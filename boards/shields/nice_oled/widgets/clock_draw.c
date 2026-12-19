#include <stdio.h>
#include <string.h>
#include <zephyr/kernel.h>
#include <lvgl.h>

#include "clock.h"
#include "clock_draw.h"
#include "util.h"

#include <zephyr/logging/log.h>
#include "nice_fonts.h"

LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);

/* Any size works: each size is its own generated font and only these two get compiled in. */
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_FONT);
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_FONT);

struct clock_style {
    const lv_font_t *font;
    int spacing;
    int rotation; /* 0, 90, 180, 270 (clockwise) */
    bool center;
    int x;
    int y;
};

static const struct clock_style active_style = {
    .font = NICE_FONT(NICE_FONT_W_CLOCK, num, CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_FONT),
    .spacing = CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_LETTER_SPACE,
    .rotation = CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION,
    .center = false,
    .x = CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_X,
    .y = CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_Y,
};

static const struct clock_style idle_style = {
    .font = NICE_FONT(NICE_FONT_W_CLOCK, num, CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_FONT),
    .spacing = CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_LETTER_SPACE,
    .rotation = CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION,
    .center = IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_CENTER),
    .x = CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_X,
    .y = CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_Y,
};

/* Geometry of the visible digits, relative to the text origin used by LVGL. */
struct ink {
    int adv_total; /* advance width of the whole string incl. letter spacing */
    int lead;      /* blank columns left of the first digit */
    int w, h;      /* size of the visible digits */
    int top;       /* blank rows above the digits inside the font's line box */
};

static void measure(const lv_font_t *f, const char *txt, int spacing, struct ink *k) {
    const int n = (int)strlen(txt);
    lv_font_glyph_dsc_t g;
    int adv_total = 0;
    int lead = 0;
    int trail = 0;

    for (int i = 0; i < n; i++) {
        lv_font_get_glyph_dsc(f, &g, (uint32_t)txt[i], 0);
        adv_total += g.adv_w + (i < n - 1 ? spacing : 0);
        if (i == 0) {
            lead = g.ofs_x;
        }
        if (i == n - 1) {
            trail = g.adv_w - (g.ofs_x + g.box_w);
        }
    }
    lead = lead < 0 ? 0 : lead;
    trail = trail < 0 ? 0 : trail;

    lv_font_get_glyph_dsc(f, &g, '0', 0);
    k->adv_total = adv_total;
    k->lead = lead;
    k->w = adv_total - lead - trail;
    k->h = g.box_h;
    k->top = f->line_height - f->base_line - g.ofs_y - g.box_h;
    if (k->top < 0) {
        k->top = 0;
    }
}

BUILD_ASSERT(CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION % 90 == 0,
             "NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION must be 0, 90, 180 or 270");
BUILD_ASSERT(CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION % 90 == 0,
             "NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION must be 0, 90, 180 or 270");

#define TMP_W 160
#define TMP_H 48
#define ANY_ROTATION                                                                               \
    (CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION != 0 ||                                         \
     CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION != 0)

#if ANY_ROTATION
static lv_color_t tmp_buf[TMP_W * TMP_H];
static lv_obj_t *tmp_canvas;
#endif

static void draw_unrotated(lv_obj_t *canvas, const lv_font_t *f, const char *txt,
                           const struct ink *k, int x0, int y0, int spacing) {
    lv_draw_rect_dsc_t bg;
    init_rect_dsc(&bg, LVGL_BACKGROUND);
    lv_canvas_draw_rect(canvas, x0, y0, k->w, k->h, &bg);

    lv_draw_label_dsc_t dsc;
    init_label_dsc(&dsc, LVGL_FOREGROUND, f, LV_TEXT_ALIGN_LEFT);
    dsc.letter_space = spacing;
    lv_canvas_draw_text(canvas, x0 - k->lead, y0 - k->top, k->adv_total + 16, &dsc, txt);
}

#if ANY_ROTATION
static void draw_rotated(lv_obj_t *canvas, const lv_font_t *f, const char *txt,
                         const struct ink *k, int x0, int y0, int spacing, int rotation) {
    if (k->w > TMP_W || k->h > TMP_H) {
        return; /* too big for the scratch buffer: draw nothing rather than garbage */
    }
    if (tmp_canvas == NULL) {
        tmp_canvas = lv_canvas_create(lv_obj_get_parent(canvas));
        lv_canvas_set_buffer(tmp_canvas, tmp_buf, TMP_W, TMP_H, LV_IMG_CF_TRUE_COLOR);
        lv_obj_add_flag(tmp_canvas, LV_OBJ_FLAG_HIDDEN);
    }

    lv_canvas_fill_bg(tmp_canvas, LVGL_BACKGROUND, LV_OPA_COVER);
    lv_draw_label_dsc_t dsc;
    init_label_dsc(&dsc, LVGL_FOREGROUND, f, LV_TEXT_ALIGN_LEFT);
    dsc.letter_space = spacing;
    lv_canvas_draw_text(tmp_canvas, -k->lead, -k->top, k->adv_total + 16, &dsc, txt);

    /* Buffer size from the image descriptor: lv_obj_get_width() is 0 before the first layout pass. */
    const lv_img_dsc_t *img = lv_canvas_get_img(canvas);
    const int cw = img->header.w;
    const int ch = img->header.h;

    for (int sy = 0; sy < k->h; sy++) {
        for (int sx = 0; sx < k->w; sx++) {
            int dx, dy;
            switch (rotation) {
            case 90:
                dx = k->h - 1 - sy;
                dy = sx;
                break;
            case 180:
                dx = k->w - 1 - sx;
                dy = k->h - 1 - sy;
                break;
            default: /* 270 */
                dx = sy;
                dy = k->w - 1 - sx;
                break;
            }
            dx += x0;
            dy += y0;
            if (dx >= 0 && dy >= 0 && dx < cw && dy < ch) {
                lv_canvas_set_px_color(canvas, dx, dy, lv_canvas_get_px(tmp_canvas, sx, sy));
            }
        }
    }
}
#endif /* ANY_ROTATION */

void nice_clock_draw(lv_obj_t *canvas, bool idle_phase) {
    const struct clock_style *s = idle_phase ? &idle_style : &active_style;
    struct nice_clock_time t;
    char txt[8];

    nice_clock_get(&t);
    snprintf(txt, sizeof(txt), "%u:%02u", t.hour, t.minute);

    const lv_font_t *f = s->font;
    struct ink k;
    measure(f, txt, s->spacing, &k);

    const bool quarter = (s->rotation == 90 || s->rotation == 270);
    const int rw = quarter ? k.h : k.w; /* size of the digits as they appear on screen */
    const int rh = quarter ? k.w : k.h;

    int disp_w = lv_disp_get_hor_res(NULL);
    int disp_h = lv_disp_get_ver_res(NULL);
    if (disp_w <= 0 || disp_h <= 0) {
        disp_w = lv_canvas_get_img(canvas)->header.w;
        disp_h = lv_canvas_get_img(canvas)->header.h;
    }

    int x0 = s->x;
    int y0 = s->y;

    /* Say so in the log (once per phase) when the digits cannot fit the panel. */
    static bool warned[2];
    if ((rw > disp_w || rh > disp_h) && !warned[idle_phase]) {
        warned[idle_phase] = true;
        LOG_WRN("nice clock (%s): digits are %dx%d px but the panel is %dx%d - lower the size or spacing",
                idle_phase ? "idle" : "active", rw, rh, disp_w, disp_h);
    }

    if (s->center) {
        x0 += (disp_w - rw) / 2;
        y0 += (disp_h - rh) / 2;
    }

#if ANY_ROTATION
    if (s->rotation != 0) {
        draw_rotated(canvas, f, txt, &k, x0, y0, s->spacing, s->rotation);
        return;
    }
#endif
    draw_unrotated(canvas, f, txt, &k, x0, y0, s->spacing);
}
