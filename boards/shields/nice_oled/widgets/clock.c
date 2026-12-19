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
#define START_S                                                                                    \
    ((CONFIG_NICE_OLED_WIDGET_CLOCK_START_HOUR * 3600 +                                            \
      CONFIG_NICE_OLED_WIDGET_CLOCK_START_MINUTE * 60) %                                           \
     DAY_S)

#define IDLE_EXTRA_MS CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_EXTRA_MS

/*
 * ZMK (BLANK_ON_IDLE=y) submits its "blank display" work to the display queue
 * the moment the idle event fires. We wait this long so that our "show the
 * clock" work always runs *after* it and wins. (Short: the panel is dark for
 * about this long when the clock screen replaces the full screen.)
 */
#define IDLE_SHOW_DELAY_MS 30

static const struct device *const disp_dev = DEVICE_DT_GET(DT_CHOSEN(zephyr_display));

/* Seconds added to uptime to get the time of day, always kept in [0, DAY_S). */
static atomic_t offset_s = ATOMIC_INIT(START_S);
static atomic_t mode = ATOMIC_INIT(NICE_CLOCK_ACTIVE);
static atomic_t blanked_by_clock = ATOMIC_INIT(0);

static nice_clock_redraw_cb_t redraw_cb;
static struct k_work_delayable tick_work;
static struct k_work_delayable idle_show_work;
static struct k_work_delayable idle_end_work;
static bool started;
#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST)
static struct k_work_delayable save_work;
#endif

static int32_t seconds_of_day(void) {
    int64_t up_s = k_uptime_get() / 1000;
    return (int32_t)((up_s + (int64_t)atomic_get(&offset_s)) % DAY_S);
}

static void set_offset(int64_t value) {
    int32_t v = (int32_t)(value % DAY_S);
    if (v < 0) {
        v += DAY_S;
    }
    atomic_set(&offset_s, v);
}

/* Re-arm the tick so it fires right after the next minute boundary. */
static void schedule_next_minute(void) {
    int64_t ms = k_uptime_get() + (int64_t)atomic_get(&offset_s) * 1000;
    int32_t into_minute = (int32_t)(ms % 60000);

    /* +50 ms so we wake just after the boundary, never just before it. */
    k_work_reschedule_for_queue(zmk_display_work_q(), &tick_work,
                                K_MSEC(60000 - into_minute + 50));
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

static void tick_handler(struct k_work *work) {
    switch ((enum nice_clock_mode)atomic_get(&mode)) {
    case NICE_CLOCK_ACTIVE:
        if (atomic_set(&blanked_by_clock, 0)) {
            /* Only needed when ZMK is not doing the (un)blanking itself. */
            display_blanking_off(disp_dev);
        }
        redraw_now(false);
        break;
    case NICE_CLOCK_IDLE_SHOW:
        redraw_now(true);
        break;
    case NICE_CLOCK_IDLE_OFF:
    default:
        return; /* display is off: no redraw and no re-arm */
    }

    schedule_next_minute();
}

static void idle_show_handler(struct k_work *work) {
    if (atomic_get(&mode) != NICE_CLOCK_IDLE_SHOW) {
        return;
    }

    redraw_now(true); /* update the panel RAM while it may still be blanked */
    display_blanking_off(disp_dev);

    k_work_reschedule_for_queue(zmk_display_work_q(), &idle_end_work, K_MSEC(IDLE_EXTRA_MS));
    schedule_next_minute();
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
            set_offset((int64_t)s - (k_uptime_get() / 1000));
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
    schedule_next_minute();
}

enum nice_clock_mode nice_clock_mode(void) { return (enum nice_clock_mode)atomic_get(&mode); }

void nice_clock_get(struct nice_clock_time *t) {
    int32_t s = seconds_of_day();

    t->hour = (uint8_t)(s / 3600);
    t->minute = (uint8_t)((s % 3600) / 60);
    t->second = (uint8_t)(s % 60);
}

void nice_clock_adjust_minutes(int delta) {
    set_offset((int64_t)atomic_get(&offset_s) + (int64_t)delta * 60);
    autosave_after_change();
}

void nice_clock_zero_seconds(void) {
    set_offset((int64_t)atomic_get(&offset_s) - (seconds_of_day() % 60));
    autosave_after_change();
}

void nice_clock_request_redraw(void) {
    if (!started) {
        return;
    }
    k_work_reschedule_for_queue(zmk_display_work_q(), &tick_work, K_NO_WAIT);
}
