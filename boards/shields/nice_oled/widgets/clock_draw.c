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

#define CFG(P, W) CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##W

/* Each size is its own generated font; only the ones named here are compiled in. */
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CFG(ACTIVE, DIGITS_FONT));
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CFG(ACTIVE, COLON_FONT));
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CFG(IDLE, DIGITS_FONT));
NICE_FONT_DECLARE(NICE_FONT_W_CLOCK, num, CFG(IDLE, COLON_FONT));

/* ------------------------------------------------------------------------------------------ */
/* Configuration of the two phases: typing ("active") and clock-only ("idle")                  */
/* ------------------------------------------------------------------------------------------ */

struct part_cfg {
    bool enable;
    int x, y;  /* top-left corner of the visible part, panel coordinates */
    int rot;   /* 0, 90, 180, 270 clockwise, turns only this part */
    int pad;   /* black box: -1 none, 0 exactly behind the part, N grown by N px */
};

struct phase_cfg {
    const lv_font_t *digits; /* hours and minutes */
    const lv_font_t *colon;
    int spacing;             /* between the two digits of hours / of minutes */
    struct part_cfg hours, colon_part, minutes;
};

#define PART(P, PT)                                                                                \
    {                                                                                              \
        .enable = IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_ENABLE),                   \
        .x = CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_X,                                         \
        .y = CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_Y,                                         \
        .rot = CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_ROTATION,                                \
        .pad = CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_BG_PAD,                                  \
    }

#define PHASE(P)                                                                                   \
    {                                                                                              \
        .digits = NICE_FONT(NICE_FONT_W_CLOCK, num, CFG(P, DIGITS_FONT)),                          \
        .colon = NICE_FONT(NICE_FONT_W_CLOCK, num, CFG(P, COLON_FONT)),                            \
        .spacing = CFG(P, DIGITS_LETTER_SPACE),                                                    \
        .hours = PART(P, HOURS),                                                                   \
        .colon_part = PART(P, COLON),                                                              \
        .minutes = PART(P, MINUTES),                                                               \
    }

static const struct phase_cfg phases[2] = {PHASE(ACTIVE), PHASE(IDLE)};

#define ROT_CHECK(P, PT)                                                                           \
    BUILD_ASSERT(CONFIG_NICE_OLED_WIDGET_CLOCK_##P##_##PT##_ROTATION % 90 == 0,                    \
                 "clock part ROTATION must be 0, 90, 180 or 270")
ROT_CHECK(ACTIVE, HOURS);
ROT_CHECK(ACTIVE, COLON);
ROT_CHECK(ACTIVE, MINUTES);
ROT_CHECK(IDLE, HOURS);
ROT_CHECK(IDLE, COLON);
ROT_CHECK(IDLE, MINUTES);

#define ANY_ROTATION                                                                               \
    (CFG(ACTIVE, HOURS_ROTATION) != 0 || CFG(ACTIVE, COLON_ROTATION) != 0 ||                       \
     CFG(ACTIVE, MINUTES_ROTATION) != 0 || CFG(IDLE, HOURS_ROTATION) != 0 ||                       \
     CFG(IDLE, COLON_ROTATION) != 0 || CFG(IDLE, MINUTES_ROTATION) != 0)

/* Scratch buffer for rotated parts, sized from the chosen fonts (RAM only if something rotates). */
#define NMAX(a, b) ((a) > (b) ? (a) : (b))
#define BIGGEST_FONT                                                                               \
    NMAX(NMAX(CFG(ACTIVE, DIGITS_FONT), CFG(ACTIVE, COLON_FONT)),                                  \
         NMAX(CFG(IDLE, DIGITS_FONT), CFG(IDLE, COLON_FONT)))
#define TMP_W (2 * BIGGEST_FONT + 36)
#define TMP_H (BIGGEST_FONT + 8)

#if ANY_ROTATION
static lv_color_t tmp_buf[TMP_W * TMP_H];
static lv_obj_t *tmp_canvas;
#endif

/* ------------------------------------------------------------------------------------------ */
/* Geometry                                                                                    */
/* ------------------------------------------------------------------------------------------ */

struct gi { /* one glyph */
    int ofs_x;  /* blank columns left of the ink */
    int w, h;   /* ink size */
    int top;    /* blank rows above the ink inside the font's line box */
    int adv;
};

static void glyph_info(const lv_font_t *f, char ch, struct gi *g) {
    lv_font_glyph_dsc_t d;
    memset(&d, 0, sizeof(d));
    lv_font_get_glyph_dsc(f, &d, (uint32_t)ch, 0);
    g->ofs_x = d.ofs_x;
    g->w = d.box_w;
    g->h = d.box_h;
    g->top = f->line_height - f->base_line - d.ofs_y - d.box_h;
    g->adv = d.adv_w;
}

struct dcell { /* fixed cell for the digits 0-9: every digit gets the widest ink width */
    int cw;
    int top;
    int h;
};

static void digit_cell(const lv_font_t *f, struct dcell *c) {
    int top = 1 << 20, bottom = -(1 << 20), cw = 0;
    for (char ch = '0'; ch <= '9'; ch++) {
        struct gi g;
        glyph_info(f, ch, &g);
        cw = g.w > cw ? g.w : cw;
        top = g.top < top ? g.top : top;
        bottom = g.top + g.h > bottom ? g.top + g.h : bottom;
    }
    c->cw = cw;
    c->top = top;
    c->h = bottom - top;
}

enum part_kind { PART_HOURS, PART_COLON, PART_MINUTES };

struct part_geo {
    const struct part_cfg *cfg;
    enum part_kind kind;
    const lv_font_t *font;
    struct dcell dc; /* digits only */
    int spacing;
    int uw, uh;      /* unrotated ink size */
    int rx, ry;      /* final top-left on the panel */
    int rw, rh;      /* final size on the panel (after rotation) */
};

static void geo_init(struct part_geo *p, const struct phase_cfg *ph, enum part_kind kind) {
    p->kind = kind;
    if (kind == PART_COLON) {
        struct gi g;
        p->cfg = &ph->colon_part;
        p->font = ph->colon;
        p->spacing = 0;
        glyph_info(p->font, ':', &g);
        p->uw = g.w;
        p->uh = g.h;
    } else {
        p->cfg = (kind == PART_HOURS) ? &ph->hours : &ph->minutes;
        p->font = ph->digits;
        p->spacing = ph->spacing;
        digit_cell(p->font, &p->dc);
        p->uw = 2 * p->dc.cw + p->spacing;
        p->uw = p->uw < 1 ? 1 : p->uw;
        p->uh = p->dc.h;
    }
    const bool quarter = (p->cfg->rot == 90 || p->cfg->rot == 270);
    p->rx = p->cfg->x;
    p->ry = p->cfg->y;
    p->rw = quarter ? p->uh : p->uw;
    p->rh = quarter ? p->uw : p->uh;
}

/* ------------------------------------------------------------------------------------------ */
/* Drawing                                                                                     */
/* ------------------------------------------------------------------------------------------ */

static void put_glyph(lv_obj_t *cv, const lv_font_t *f, char ch, int ink_x, int ink_y) {
    struct gi g;
    glyph_info(f, ch, &g);
    char s[2] = {ch, 0};
    lv_draw_label_dsc_t d;
    init_label_dsc(&d, LVGL_FOREGROUND, f, LV_TEXT_ALIGN_LEFT);
    lv_canvas_draw_text(cv, ink_x - g.ofs_x, ink_y - g.top, g.adv + 16, &d, s);
}

/* The part, unrotated, with the top-left corner of its ink at (ox, oy) on `cv`. */
static void draw_unrotated(lv_obj_t *cv, const struct part_geo *p, const char *two_digits, int ox,
                           int oy) {
    if (p->kind == PART_COLON) {
        put_glyph(cv, p->font, ':', ox, oy);
        return;
    }
    for (int i = 0; i < 2; i++) {
        struct gi g;
        glyph_info(p->font, two_digits[i], &g);
        const int cell_x = ox + i * (p->dc.cw + p->spacing);
        put_glyph(cv, p->font, two_digits[i], cell_x + (p->dc.cw - g.w) / 2,
                  oy + (g.top - p->dc.top));
    }
}

static void draw_glyphs(lv_obj_t *canvas, const struct part_geo *p, const char *two_digits) {
#if ANY_ROTATION
    if (p->cfg->rot != 0) {
        if (p->uw > TMP_W || p->uh > TMP_H) {
            return; /* cannot happen with the sizes the buffer is built from */
        }
        if (tmp_canvas == NULL) {
            tmp_canvas = lv_canvas_create(lv_obj_get_parent(canvas));
            lv_canvas_set_buffer(tmp_canvas, tmp_buf, TMP_W, TMP_H, LV_IMG_CF_TRUE_COLOR);
            lv_obj_add_flag(tmp_canvas, LV_OBJ_FLAG_HIDDEN);
        }
        lv_canvas_fill_bg(tmp_canvas, LVGL_BACKGROUND, LV_OPA_COVER);
        draw_unrotated(tmp_canvas, p, two_digits, 0, 0);

        /* Buffer size from the image descriptor: lv_obj_get_width() is 0 before the first layout. */
        const lv_img_dsc_t *img = lv_canvas_get_img(canvas);
        const int cw = img->header.w;
        const int ch = img->header.h;
        const lv_color_t fg = LVGL_FOREGROUND;

        for (int sy = 0; sy < p->uh; sy++) {
            for (int sx = 0; sx < p->uw; sx++) {
                if (lv_canvas_get_px(tmp_canvas, sx, sy).full != fg.full) {
                    continue; /* only lit pixels: the black box (if any) was drawn before */
                }
                int dx, dy;
                switch (p->cfg->rot) {
                case 90:
                    dx = p->uh - 1 - sy;
                    dy = sx;
                    break;
                case 180:
                    dx = p->uw - 1 - sx;
                    dy = p->uh - 1 - sy;
                    break;
                default: /* 270 */
                    dx = sy;
                    dy = p->uw - 1 - sx;
                    break;
                }
                dx += p->rx;
                dy += p->ry;
                if (dx >= 0 && dy >= 0 && dx < cw && dy < ch) {
                    lv_canvas_set_px_color(canvas, dx, dy, fg);
                }
            }
        }
        return;
    }
#endif
    draw_unrotated(canvas, p, two_digits, p->rx, p->ry);
}

static void draw_box(lv_obj_t *canvas, const struct part_geo *p, int pad) {
    lv_draw_rect_dsc_t bg;
    init_rect_dsc(&bg, LVGL_BACKGROUND);
    lv_canvas_draw_rect(canvas, p->rx - pad, p->ry - pad, p->rw + 2 * pad, p->rh + 2 * pad, &bg);
}

static void warn_if_outside(const struct part_geo *p, bool idle_phase, int idx, lv_obj_t *canvas) {
    static uint8_t warned[2];
    int disp_w = lv_disp_get_hor_res(NULL);
    int disp_h = lv_disp_get_ver_res(NULL);
    if (disp_w <= 0 || disp_h <= 0) {
        disp_w = lv_canvas_get_img(canvas)->header.w;
        disp_h = lv_canvas_get_img(canvas)->header.h;
    }
    const bool outside = p->rx < 0 || p->ry < 0 || p->rx + p->rw > disp_w || p->ry + p->rh > disp_h;
    if (outside && !(warned[idle_phase] & (1U << idx))) {
        warned[idle_phase] |= (1U << idx);
        LOG_WRN("nice clock (%s): %s is %dx%d px at %d,%d - not fully inside the %dx%d panel",
                idle_phase ? "idle" : "active",
                p->kind == PART_HOURS ? "hours" : (p->kind == PART_COLON ? "colon" : "minutes"),
                p->rw, p->rh, p->rx, p->ry, disp_w, disp_h);
    }
}

void nice_clock_draw(lv_obj_t *canvas, bool idle_phase) {
    const struct phase_cfg *ph = &phases[idle_phase ? 1 : 0];
    struct nice_clock_time t;
    char hh[4], mm[4];

    nice_clock_get(&t);
    snprintf(hh, sizeof(hh), "%02u", t.hour);
    snprintf(mm, sizeof(mm), "%02u", t.minute);

    struct part_geo geo[3];
    geo_init(&geo[0], ph, PART_HOURS);
    geo_init(&geo[1], ph, PART_COLON);
    geo_init(&geo[2], ph, PART_MINUTES);

    /* Pass 1: every black box, so a grown box can never erase a neighbour's digits. */
    for (int i = 0; i < 3; i++) {
        if (geo[i].cfg->enable) {
            warn_if_outside(&geo[i], idle_phase, i, canvas);
            if (geo[i].cfg->pad >= 0) {
                draw_box(canvas, &geo[i], geo[i].cfg->pad);
            }
        }
    }
    /* Pass 2: the digits. */
    if (geo[0].cfg->enable) {
        draw_glyphs(canvas, &geo[0], hh);
    }
    if (geo[1].cfg->enable && nice_clock_colon_visible(idle_phase)) {
        draw_glyphs(canvas, &geo[1], "");
    }
    if (geo[2].cfg->enable) {
        draw_glyphs(canvas, &geo[2], mm);
    }
}

void nice_clock_draw_colon(lv_obj_t *canvas, bool idle_phase) {
    const struct phase_cfg *ph = &phases[idle_phase ? 1 : 0];
    struct part_geo colon;

    geo_init(&colon, ph, PART_COLON);
    if (!colon.cfg->enable) {
        return;
    }
    draw_box(canvas, &colon, 0); /* only the colon's own box; the grown box is a full-redraw matter */
    if (nice_clock_colon_visible(idle_phase)) {
        draw_glyphs(canvas, &colon, "");
    }
}
