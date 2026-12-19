#include "layer.h"
#include <fonts.h>
#include <zephyr/kernel.h>
#include "nice_fonts.h"

#define LAYER_FONT_SIZE CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE
NICE_FONT_DECLARE(NICE_FONT_W_LAYER, txt, LAYER_FONT_SIZE); /* printable ASCII */

void draw_layer_status(lv_obj_t *canvas, const struct status_state *state) {
    lv_draw_label_dsc_t label_dsc;
#if IS_ENABLED(CONFIG_NICE_EPAPER_ON)
    init_label_dsc(&label_dsc, LVGL_FOREGROUND, NICE_FONT(NICE_FONT_W_LAYER, txt, LAYER_FONT_SIZE), LV_TEXT_ALIGN_CENTER);
#else
    init_label_dsc(&label_dsc, LVGL_FOREGROUND, NICE_FONT(NICE_FONT_W_LAYER, txt, LAYER_FONT_SIZE), LV_TEXT_ALIGN_LEFT);
#endif // CONFIG_NICE_EPAPER_ON
    label_dsc.letter_space = CONFIG_NICE_OLED_WIDGET_LAYER_LETTER_SPACE;

    char text[10] = {};

    if (state->layer_label == NULL) {
        sprintf(text, "Layer %i", state->layer_index);
    } else {
        strncpy(text, state->layer_label, 9);
        to_uppercase(text);
    }

#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_RESPONSIVE_BONGO_CAT)
    lv_canvas_fill_bg(canvas, LVGL_BACKGROUND, LV_OPA_COVER);
#endif
#if IS_ENABLED(CONFIG_NICE_EPAPER_ON)
    const int box_w = 68;
#else
    /* Rest of the canvas, so a bigger font does not wrap onto a second line. */
    int box_w = lv_canvas_get_img(canvas)->header.w - CONFIG_NICE_OLED_WIDGET_LAYER_CUSTOM_X;
    if (box_w < 1) {
        box_w = 68;
    }
#endif
    lv_canvas_draw_text(canvas, CONFIG_NICE_OLED_WIDGET_LAYER_CUSTOM_X, CONFIG_NICE_OLED_WIDGET_LAYER_CUSTOM_Y, box_w, &label_dsc, text);
}
