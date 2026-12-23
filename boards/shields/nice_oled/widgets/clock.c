#include <zephyr/kernel.h>
#include <zephyr/sys/atomic.h>
#include <zephyr/drivers/display.h>
#include <zephyr/logging/log.h>
#include <lvgl.h>
#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST)
#include <zephyr/settings/settings.h>
#endif

#include <zmk/display.h>
#include <zmk/event_manager.h>
#include <zmk/events/activity_state_changed.h>

#include "clock.h"

LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);

#define DAY_S 86400
#define DAY_MS (DAY_S * 1000)
#define START_MS                                                                                   \
    (((CONFIG_NICE_OLED_WIDGET_CLOCK_START_HOUR * 3600 +                                           \
       CONFIG_NICE_OLED_WIDGET_CLOCK_START_MINUTE * 60) %                                          \
      DAY_S) *                                                                                     \
     1000)

/* Colon blink: lit for COLON_ON_MS at the start of each (clock) second, dark for the rest. */
#define COLON_ON_MS CONFIG_NICE_OLED_WIDGET_CLOCK_COLON_ON_MS
#define BLINK_MARGIN_MS 10 /* wake just after a boundary, never just before it */
#define BLINK_ACTIVE                                                                               \
    (IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_SHOW_ACTIVE) &&                                      \
     IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_COLON_BLINK) &&                               \
     IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_COLON_ENABLE) && COLON_ON_MS < 1000)
#define BLINK_IDLE                                                                                 \
    (IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_COLON_BLINK) &&                                 \
     IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_COLON_ENABLE) && COLON_ON_MS < 1000)
/* The cheap colon-only repaint cannot restore what was behind a colon that has no black box. */
#define PARTIAL_OK_ACTIVE (CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_COLON_BG_PAD >= 0)
#define PARTIAL_OK_IDLE (CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_COLON_BG_PAD >= 0)

#define IDLE_EXTRA_MS CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_EXTRA_MS

/*
 * ZMK (BLANK_ON_IDLE=y) submits its "blank display" work to the display queue
 * the moment the idle event fires. We wait this long so that our "show the
 * clock" work always runs *after* it and wins. (Short: the panel is dark for
 * about this long when the clock screen replaces the full screen.)
 */
#define IDLE_SHOW_DELAY_MS 30

static const struct device *const disp_dev = DEVICE_DT_GET(DT_CHOSEN(zephyr_display));

/* Milliseconds added to uptime to get the time of day, always kept in [0, DAY_MS). */
static atomic_t offset_ms = ATOMIC_INIT(START_MS);
static atomic_t force_full = ATOMIC_INIT(1);
static atomic_t mode = ATOMIC_INIT(NICE_CLOCK_ACTIVE);
static atomic_t blanked_by_clock = ATOMIC_INIT(0);
static nice_clock_redraw_cb_t redraw_cb;
static nice_clock_redraw_cb_t blink_cb;
static int last_minute = -1;
static int last_visible = -1;
static struct k_work_delayable tick_work;
static struct k_work_delayable idle_show_work;
static struct k_work_delayable idle_end_work;
static bool started;
#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST)
static struct k_work_delayable save_work;
#endif

static int64_t wall_ms(void) {
    return (k_uptime_get() + (int64_t)atomic_get(&offset_ms)) % DAY_MS;
}

static int32_t seconds_of_day(void) { return (int32_t)(wall_ms() / 1000); }

static void set_offset_ms(int64_t value) {
    int64_t v = value % DAY_MS;
    if (v < 0) {
        v += DAY_MS;
    }
    atomic_set(&offset_ms, (atomic_val_t)v);
}

static bool blink_for(bool idle_phase) { return idle_phase ? BLINK_IDLE : BLINK_ACTIVE; }

bool nice_clock_colon_visible(bool idle_phase) {
    if (!blink_for(idle_phase)) {
        return true;
    }
    return (wall_ms() % 1000) < COLON_ON_MS;
}

/* Re-arm the tick for the next thing that has to change on screen. */
static void schedule_next(void) {
    const bool idle = (atomic_get(&mode) == NICE_CLOCK_IDLE_SHOW);
    const int64_t w = wall_ms();
    int64_t wait;

    if (!blink_for(idle)) {
        /* Only the minute changes. +50 ms so we wake just after the boundary. */
        wait = 60000 - (w % 60000) + 50;
    } else {
        const int32_t ph = (int32_t)(w % 1000);
        wait = (ph < COLON_ON_MS ? COLON_ON_MS - ph : 1000 - ph) + BLINK_MARGIN_MS;
    }
    k_work_reschedule_for_queue(zmk_display_work_q(), &tick_work, K_MSEC(wait));
}

/* LVGL's own refresh timer is stopped by ZMK while idle, so push the frame ourselves. */
static void redraw_now(bool force_flush) {
    if (redraw_cb != NULL) {
        redraw_cb();
    }
    if (force_flush) {
        lv_refr_now(NULL);
    }
}

/* One frame: a full redraw when the minute changed (or was forced), otherwise just the colon. */
static void do_frame(bool idle) {
    const int64_t w = wall_ms();
    const int minute = (int)((w / 60000) % 1440);
    const int visible = nice_clock_colon_visible(idle) ? 1 : 0;
    const bool forced = atomic_set(&force_full, 0) != 0;
    const bool partial_ok = idle ? PARTIAL_OK_IDLE : PARTIAL_OK_ACTIVE;
    const bool can_partial = blink_for(idle) && blink_cb != NULL && partial_ok;

    if (forced || minute != last_minute || !blink_for(idle)) {
        redraw_now(idle);
    } else if (visible != last_visible) {
        if (can_partial) {
            blink_cb();
            if (idle) {
                lv_refr_now(NULL);
            }
        } else {
            redraw_now(idle);
        }
    }
    last_minute = minute;
    last_visible = visible;
}

static void tick_handler(struct k_work *work) {
    switch ((enum nice_clock_mode)atomic_get(&mode)) {
    case NICE_CLOCK_ACTIVE:
        if (atomic_set(&blanked_by_clock, 0)) {
            /* Only needed when ZMK is not doing the (un)blanking itself. */
            display_blanking_off(disp_dev);
        }
        do_frame(false);
        break;
    case NICE_CLOCK_IDLE_SHOW:
        do_frame(true);
        break;
    case NICE_CLOCK_IDLE_OFF:
    default:
        return; /* display is off: no redraw and no re-arm */
    }
    schedule_next();
}

static void idle_show_handler(struct k_work *work) {
    if (atomic_get(&mode) != NICE_CLOCK_IDLE_SHOW) {
        return;
    }

    atomic_set(&force_full, 1);
    do_frame(true); /* update the panel RAM while it may still be blanked */
    lv_refr_now(NULL);
    display_blanking_off(disp_dev);

    k_work_reschedule_for_queue(zmk_display_work_q(), &idle_end_work, K_MSEC(IDLE_EXTRA_MS));
    schedule_next();
}

static void idle_end_handler(struct k_work *work) {
    if (atomic_get(&mode) != NICE_CLOCK_IDLE_SHOW) {
        return;
    }

    atomic_set(&mode, NICE_CLOCK_IDLE_OFF);
    atomic_set(&blanked_by_clock, 1);
    k_work_cancel_delayable(&tick_work);
    display_blanking_on(disp_dev);
}

static int clock_activity_listener(const zmk_event_t *eh) {
    struct zmk_activity_state_changed *ev = as_zmk_activity_state_changed(eh);
    if (ev == NULL || !started) {
        return ZMK_EV_EVENT_BUBBLE;
    }

    switch (ev->state) {
    case ZMK_ACTIVITY_ACTIVE:
        atomic_set(&mode, NICE_CLOCK_ACTIVE);
        atomic_set(&force_full, 1);
        k_work_cancel_delayable(&idle_show_work);
        k_work_cancel_delayable(&idle_end_work);
        k_work_reschedule_for_queue(zmk_display_work_q(), &tick_work, K_NO_WAIT);
        break;
    case ZMK_ACTIVITY_IDLE:
        if (IDLE_EXTRA_MS > 0) {
            atomic_set(&mode, NICE_CLOCK_IDLE_SHOW);
            k_work_reschedule_for_queue(zmk_display_work_q(), &idle_show_work,
                                        K_MSEC(IDLE_SHOW_DELAY_MS));
        }
        /* IDLE_EXTRA_MS == 0: feature off, ZMK blanks as it always did. */
        break;
    case ZMK_ACTIVITY_SLEEP:
        atomic_set(&mode, NICE_CLOCK_IDLE_OFF);
        k_work_cancel_delayable(&idle_show_work);
        k_work_cancel_delayable(&idle_end_work);
        k_work_cancel_delayable(&tick_work);
        break;
    default:
        break;
    }

    return ZMK_EV_EVENT_BUBBLE;
}

ZMK_LISTENER(nice_clock, clock_activity_listener);
ZMK_SUBSCRIPTION(nice_clock, zmk_activity_state_changed);


#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST)
/*
 * Saved value: the time of day (seconds, int32) at the moment of the save. Restored at
 * boot as "now". No RTC, so the keyboard cannot know how long it was off.
 * The flash is written from the system work queue, never from the key handler.
 */
static void save_handler(struct k_work *work) {
    int32_t s = seconds_of_day();
    int err = settings_save_one("nice_oled/clock/time", &s, sizeof(s));
    if (err) {
        LOG_ERR("nice clock: saving failed (%d)", err);
    } else {
        LOG_INF("nice clock: saved %02d:%02d", s / 3600, (s % 3600) / 60);
    }
}

static int clock_settings_set(const char *name, size_t len, settings_read_cb read_cb,
                              void *cb_arg) {
    if (settings_name_steq(name, "time", NULL) && len == sizeof(int32_t)) {
        int32_t s;
        if (read_cb(cb_arg, &s, sizeof(s)) == sizeof(s) && s >= 0 && s < DAY_S) {
            set_offset_ms((int64_t)s * 1000 - k_uptime_get());
            nice_clock_request_redraw();
            LOG_INF("nice clock: restored %02d:%02d", s / 3600, (s % 3600) / 60);
        }
        return 0;
    }
    return -ENOENT;
}

SETTINGS_STATIC_HANDLER_DEFINE(nice_clock, "nice_oled/clock", NULL, clock_settings_set, NULL,
                               NULL);

static void autosave_after_change(void) {
    if (CONFIG_NICE_OLED_WIDGET_CLOCK_AUTOSAVE_MS > 0 && started) {
        k_work_reschedule(&save_work, K_MSEC(CONFIG_NICE_OLED_WIDGET_CLOCK_AUTOSAVE_MS));
    }
}

void nice_clock_save(void) {
    if (started) {
        k_work_reschedule(&save_work, K_NO_WAIT);
    }
}
#else
static void autosave_after_change(void) {}

void nice_clock_save(void) { LOG_WRN("nice clock: set CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST=y to save"); }
#endif /* CLOCK_PERSIST */

void nice_clock_start(nice_clock_redraw_cb_t cb) {
    redraw_cb = cb;
    if (!started) {
        k_work_init_delayable(&tick_work, tick_handler);
        k_work_init_delayable(&idle_show_work, idle_show_handler);
        k_work_init_delayable(&idle_end_work, idle_end_handler);
#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST)
        k_work_init_delayable(&save_work, save_handler);
#endif
        started = true;
    }
    schedule_next();
}

void nice_clock_set_blink_cb(nice_clock_redraw_cb_t cb) { blink_cb = cb; }

enum nice_clock_mode nice_clock_mode(void) { return (enum nice_clock_mode)atomic_get(&mode); }

void nice_clock_get(struct nice_clock_time *t) {
    int32_t s = seconds_of_day();

    t->hour = (uint8_t)(s / 3600);
    t->minute = (uint8_t)((s % 3600) / 60);
    t->second = (uint8_t)(s % 60);
}

void nice_clock_adjust_minutes(int delta) {
    set_offset_ms((int64_t)atomic_get(&offset_ms) + (int64_t)delta * 60000);
    autosave_after_change();
}

void nice_clock_zero_seconds(void) {
    /* This instant becomes hh:mm:00.000, so the colon blink restarts from it as well. */
    set_offset_ms((int64_t)atomic_get(&offset_ms) - (wall_ms() % 60000));
    autosave_after_change();
}

void nice_clock_request_redraw(void) {
    if (!started) {
        return;
    }
    atomic_set(&force_full, 1);
    k_work_reschedule_for_queue(zmk_display_work_q(), &tick_work, K_NO_WAIT);
}
