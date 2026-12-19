/*******************************************************************************
 * Size: 29 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 29 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_light_29 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_light_29.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_LIGHT_29
#define ZEN_NUM_LIGHT_29 1
#endif

#if ZEN_NUM_LIGHT_29

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x0, 0x0, 0xf, 0x0, 0x44, 0x20, 0x32, 0x4,
    0x8, 0x81, 0x4, 0x20, 0x43, 0x8, 0x10, 0x82,
    0x4, 0x40, 0x42, 0x20, 0xf, 0x18, 0x0, 0x4,
    0x0, 0x2, 0x1c, 0x1, 0x8, 0x80, 0x44, 0x10,
    0x21, 0x4, 0x10, 0x41, 0xc, 0x10, 0x42, 0x4,
    0x11, 0x1, 0x4, 0x80, 0x22, 0x60, 0x7, 0x0,

    /* U+0030 "0" */
    0x1f, 0x6, 0x31, 0x1, 0x20, 0x2c, 0x5, 0x0,
    0x60, 0xc, 0x1, 0x80, 0x30, 0x6, 0x0, 0xc0,
    0x18, 0x3, 0x0, 0x60, 0xe, 0x2, 0x40, 0x48,
    0x8, 0xc2, 0xf, 0x80,

    /* U+0031 "1" */
    0xc, 0x76, 0x61, 0x4, 0x10, 0x41, 0x4, 0x10,
    0x41, 0x4, 0x10, 0x41, 0x4, 0x10, 0x41,

    /* U+0032 "2" */
    0x1f, 0x6, 0x19, 0x1, 0x20, 0x14, 0x2, 0x0,
    0x40, 0x8, 0x2, 0x0, 0x40, 0x10, 0x4, 0x1,
    0x0, 0x40, 0x10, 0x4, 0x1, 0x0, 0x60, 0x8,
    0x1, 0x0, 0x7f, 0xf0,

    /* U+0033 "3" */
    0xf, 0x3, 0xc, 0x60, 0x44, 0x2, 0x0, 0x20,
    0x2, 0x0, 0x20, 0x4, 0x0, 0x80, 0x70, 0x0,
    0xc0, 0x6, 0x0, 0x30, 0x1, 0x0, 0x14, 0x1,
    0x40, 0x12, 0x2, 0x30, 0x60, 0xf8,

    /* U+0034 "4" */
    0x0, 0x40, 0x6, 0x0, 0x30, 0x2, 0x80, 0x34,
    0x1, 0x20, 0x11, 0x1, 0x88, 0x8, 0x40, 0x82,
    0x4, 0x10, 0x40, 0x86, 0x4, 0x20, 0x23, 0xff,
    0xe0, 0x8, 0x0, 0x40, 0x2, 0x0, 0x10, 0x0,
    0x80,

    /* U+0035 "5" */
    0x7f, 0xc8, 0x1, 0x0, 0x20, 0x4, 0x0, 0x80,
    0x10, 0x2, 0x0, 0x5f, 0xe, 0x11, 0x1, 0x0,
    0x30, 0x2, 0x0, 0x40, 0x8, 0x1, 0x0, 0x70,
    0x9, 0x86, 0xf, 0x80,

    /* U+0036 "6" */
    0xf, 0x86, 0x18, 0x80, 0x20, 0x4, 0x1, 0x0,
    0x20, 0x4, 0x0, 0x9f, 0x16, 0x13, 0x81, 0x60,
    0x1c, 0x3, 0x0, 0x60, 0xa, 0x1, 0x40, 0x6c,
    0x8, 0xc2, 0xf, 0x80,

    /* U+0037 "7" */
    0xff, 0xc0, 0x10, 0x4, 0x2, 0x0, 0x80, 0x20,
    0x10, 0x4, 0x1, 0x0, 0x80, 0x20, 0x8, 0x4,
    0x1, 0x0, 0x40, 0x10, 0x8, 0x2, 0x0, 0x80,
    0x20,

    /* U+0038 "8" */
    0xf, 0x6, 0x18, 0x81, 0x20, 0x14, 0x2, 0x80,
    0x50, 0x9, 0x2, 0x30, 0x81, 0xe0, 0xc3, 0x20,
    0x28, 0x3, 0x0, 0x60, 0xc, 0x1, 0x80, 0x28,
    0x8, 0x82, 0xf, 0x80,

    /* U+0039 "9" */
    0x1f, 0x4, 0x31, 0x1, 0x40, 0x28, 0x5, 0x0,
    0x60, 0xc, 0x3, 0x40, 0x6c, 0x34, 0x7c, 0x80,
    0x10, 0x2, 0x0, 0x40, 0x18, 0x2, 0x0, 0x40,
    0x11, 0x86, 0x1f, 0x0,

    /* U+003A ":" */
    0xfc, 0x0, 0x0, 0x0, 0xf, 0xc0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 354, .box_w = 18, .box_h = 21, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 48, .adv_w = 234, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 76, .adv_w = 172, .box_w = 6, .box_h = 20, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 91, .adv_w = 206, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 119, .adv_w = 225, .box_w = 12, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 149, .adv_w = 229, .box_w = 13, .box_h = 20, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 182, .adv_w = 217, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 210, .adv_w = 228, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 238, .adv_w = 190, .box_w = 10, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 263, .adv_w = 237, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 291, .adv_w = 219, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 319, .adv_w = 109, .box_w = 3, .box_h = 14, .ofs_x = 2, .ofs_y = 0}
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
const lv_font_t zen_num_light_29 = {
#else
lv_font_t zen_num_light_29 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 21,          /*The maximum line height required by the font*/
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



#endif /*#if ZEN_NUM_LIGHT_29*/

