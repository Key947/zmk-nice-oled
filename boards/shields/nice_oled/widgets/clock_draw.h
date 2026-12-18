#pragma once

#include <stdbool.h>
#include <lvgl.h>

/*
 * Draw the standalone clock onto `canvas` in *physical screen coordinates*
 * ((0,0) = top-left corner of the panel, after the module's own rotation).
 *
 * idle_phase == false : style from CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_*
 * idle_phase == true  : style from CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_*
 *
 * Text is "H:MM" in 24 h format, hour without a leading zero (9:01, 19:12).
 * X/Y always refer to the top-left corner of the visible digits.
 */
void nice_clock_draw(lv_obj_t *canvas, bool idle_phase);
