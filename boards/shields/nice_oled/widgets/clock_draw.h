#pragma once

#include <stdbool.h>
#include <lvgl.h>

/*
 * Draw the standalone clock onto `canvas` in *physical screen coordinates*
 * ((0,0) = top-left corner of the panel, after the module's own rotation).
 *
 * The clock is three independent parts: hours "HH", the colon, minutes "MM" (24 h, always two
 * digits). Each part has its own X/Y (top-left of the visible part), rotation, on/off and black-box
 * margin: CONFIG_NICE_OLED_WIDGET_CLOCK_<ACTIVE|IDLE>_<HOURS|COLON|MINUTES>_*.
 * Hours and minutes share size and letter spacing per phase; the colon has its own size.
 *
 * idle_phase == false : settings CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_* (while typing)
 * idle_phase == true  : settings CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_*   (clock-only screen)
 *
 * Digits are drawn in fixed-width cells, so nothing shifts when the digits change.
 */
void nice_clock_draw(lv_obj_t *canvas, bool idle_phase);

/*
 * Repaint only the colon's own box (lit or dark, depending on the blink phase) on a canvas that
 * already holds a finished clock frame. Much cheaper than a full redraw.
 */
void nice_clock_draw_colon(lv_obj_t *canvas, bool idle_phase);
