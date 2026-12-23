#pragma once

#include <stdbool.h>
#include <stdint.h>

/*
 * Standalone software clock for nice!oled.
 *
 * Needs no host, no Raw HID and no RTC chip: it counts from boot using the
 * Zephyr uptime counter. After every power-up it starts at
 * CONFIG_NICE_OLED_WIDGET_CLOCK_START_HOUR/MINUTE and is corrected with the
 * &nclk behavior.
 *
 * Idle behaviour (all event driven, no polling):
 *   ACTIVE    typing / any key       -> full screen (+ clock if SHOW_ACTIVE)
 *   IDLE_SHOW ZMK idle timeout hit   -> clock only, for IDLE_EXTRA_MS
 *   IDLE_OFF  extra time is over     -> display blanked, nothing runs
 */

enum nice_clock_mode {
    NICE_CLOCK_ACTIVE = 0,
    NICE_CLOCK_IDLE_SHOW,
    NICE_CLOCK_IDLE_OFF,
};

struct nice_clock_time {
    uint8_t hour;   /* 0-23 */
    uint8_t minute; /* 0-59 */
    uint8_t second; /* 0-59 */
};

/* Called on the display work queue whenever the screen must be redrawn. */
typedef void (*nice_clock_redraw_cb_t)(void);

/* Start the once-a-minute tick and the idle handling. */
void nice_clock_start(nice_clock_redraw_cb_t cb);

/* Current display mode (see above). */
enum nice_clock_mode nice_clock_mode(void);

/* Read the current time. */
void nice_clock_get(struct nice_clock_time *t);

/* Move the clock by `delta` minutes (may be negative, wraps around midnight). */
void nice_clock_adjust_minutes(int delta);

/* Snap the clock down to the start of the current minute (seconds -> 0). */
void nice_clock_zero_seconds(void);

/* Ask the display work queue to redraw now (and re-align the next tick). */
void nice_clock_request_redraw(void);

/*
 * Write the current time to flash (only with CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST).
 * It is restored at the next boot, so the clock comes back at the time of the last save
 * (it does not know how long the keyboard was off). Bound to `&nclk 5`; flash is written
 * only when you ask for it, or CLOCK_AUTOSAVE_MS after the last adjustment if you set that.
 */
void nice_clock_save(void);

/*
 * Is the colon lit right now? Always true when blinking is off for that phase. Stateless: it is
 * computed from the clock, so any redraw (key press, wake-up) agrees with the blink timer.
 */
bool nice_clock_colon_visible(bool idle_phase);

/*
 * Optional. Called once per colon change instead of a full redraw; it should call
 * nice_clock_draw_colon() on every screen canvas. Without it the colon blinks through full redraws
 * (works, but redraws every widget twice a second).
 */
void nice_clock_set_blink_cb(nice_clock_redraw_cb_t cb);
