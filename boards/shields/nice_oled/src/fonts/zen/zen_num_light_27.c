/*******************************************************************************
 * Size: 27 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 27 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_light_27 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_light_27.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_LIGHT_27
#define ZEN_NUM_LIGHT_27 1
#endif

#if ZEN_NUM_LIGHT_27

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x38, 0x2, 0x22, 0x1, 0x20, 0x81, 0x10, 0x41,
    0x8, 0x21, 0x84, 0x10, 0x82, 0x8, 0x80, 0x88,
    0x80, 0x38, 0xc0, 0x0, 0x40, 0x0, 0x43, 0x80,
    0x42, 0x20, 0x22, 0x8, 0x21, 0x4, 0x20, 0x82,
    0x30, 0x41, 0x10, 0x20, 0x90, 0x8, 0x90, 0x3,
    0x80,

    /* U+0030 "0" */
    0x1e, 0x8, 0x44, 0x9, 0x2, 0x80, 0x60, 0x18,
    0x6, 0x1, 0x80, 0x60, 0x18, 0x6, 0x1, 0x80,
    0x60, 0x18, 0x5, 0x2, 0x40, 0x88, 0x41, 0xe0,

    /* U+0031 "1" */
    0xc, 0x76, 0x41, 0x4, 0x10, 0x41, 0x4, 0x10,
    0x41, 0x4, 0x10, 0x41, 0x4, 0x10, 0x40,

    /* U+0032 "2" */
    0x1e, 0x8, 0x64, 0x9, 0x1, 0x80, 0x40, 0x10,
    0x4, 0x2, 0x1, 0x80, 0x40, 0x20, 0x10, 0x8,
    0x4, 0x2, 0x1, 0x0, 0x40, 0x10, 0xf, 0xfc,

    /* U+0033 "3" */
    0xf, 0x2, 0x18, 0x81, 0xa0, 0x10, 0x2, 0x0,
    0x40, 0x10, 0x6, 0x7, 0x0, 0x10, 0x1, 0x0,
    0x10, 0x2, 0x0, 0x40, 0xa, 0x1, 0x40, 0x44,
    0x18, 0x7c, 0x0,

    /* U+0034 "4" */
    0x0, 0x80, 0x18, 0x1, 0x80, 0x28, 0x4, 0x80,
    0x48, 0x8, 0x81, 0x88, 0x10, 0x82, 0x8, 0x20,
    0x84, 0x8, 0x80, 0x8f, 0xff, 0x0, 0x80, 0x8,
    0x0, 0x80, 0x8, 0x0, 0x80,

    /* U+0035 "5" */
    0x3f, 0xe4, 0x0, 0x80, 0x10, 0x2, 0x0, 0x40,
    0x8, 0x1, 0x0, 0x2f, 0x6, 0x18, 0x81, 0x0,
    0x10, 0x2, 0x0, 0x40, 0x8, 0x1, 0x40, 0x44,
    0x10, 0x7c, 0x0,

    /* U+0036 "6" */
    0xf, 0xc, 0x26, 0x5, 0x0, 0x40, 0x20, 0x8,
    0x2, 0x0, 0x9e, 0x28, 0x6c, 0xa, 0x1, 0x80,
    0x60, 0x18, 0x6, 0x1, 0x40, 0x88, 0x61, 0xe0,

    /* U+0037 "7" */
    0xff, 0x80, 0x40, 0x20, 0x20, 0x10, 0x8, 0x8,
    0x4, 0x2, 0x2, 0x1, 0x0, 0x80, 0xc0, 0x40,
    0x20, 0x10, 0x8, 0x8, 0x4, 0x0,

    /* U+0038 "8" */
    0x1f, 0xc, 0x66, 0xd, 0x1, 0x40, 0x50, 0x16,
    0x8, 0xc6, 0xe, 0xc, 0x64, 0xa, 0x1, 0x80,
    0x60, 0x18, 0x6, 0x1, 0x40, 0x98, 0x61, 0xe0,

    /* U+0039 "9" */
    0x1e, 0x18, 0x44, 0xa, 0x2, 0x80, 0x60, 0x18,
    0x6, 0x1, 0x40, 0xd8, 0x51, 0xe4, 0x1, 0x0,
    0x40, 0x10, 0x8, 0x2, 0x81, 0x90, 0xc3, 0xc0,

    /* U+003A ":" */
    0xf0, 0x0, 0x3, 0xc0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 329, .box_w = 17, .box_h = 19, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 41, .adv_w = 218, .box_w = 10, .box_h = 19, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 65, .adv_w = 160, .box_w = 6, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 80, .adv_w = 191, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 104, .adv_w = 210, .box_w = 11, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 131, .adv_w = 213, .box_w = 12, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 160, .adv_w = 202, .box_w = 11, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 187, .adv_w = 213, .box_w = 10, .box_h = 19, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 211, .adv_w = 177, .box_w = 9, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 233, .adv_w = 220, .box_w = 10, .box_h = 19, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 257, .adv_w = 204, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 281, .adv_w = 102, .box_w = 2, .box_h = 13, .ofs_x = 2, .ofs_y = 0}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 37, .range_length = 1, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 48, .range_length = 11, .glyph_id_start = 2,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
};



/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = NULL,
    .kern_scale = 0,
    .cmap_num = 2,
    .bpp = 1,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif
};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t zen_num_light_27 = {
#else
lv_font_t zen_num_light_27 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 19,          /*The maximum line height required by the font*/
    .base_line = 0,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -4,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if ZEN_NUM_LIGHT_27*/

