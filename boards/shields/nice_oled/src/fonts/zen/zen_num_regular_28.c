/*******************************************************************************
 * Size: 28 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Regular.ttf --size 28 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_regular_28 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_regular_28.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_REGULAR_28
#define ZEN_NUM_REGULAR_28 1
#endif

#if ZEN_NUM_REGULAR_28

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x0, 0x0, 0x7, 0x80, 0x21, 0x98, 0x8, 0x61,
    0x83, 0xc, 0x30, 0xc1, 0x86, 0x10, 0x30, 0xc6,
    0x6, 0x19, 0x80, 0x66, 0x20, 0x7, 0x88, 0x0,
    0x3, 0x0, 0x0, 0x47, 0xc0, 0x11, 0x8c, 0x6,
    0x60, 0xc1, 0x8c, 0x18, 0x21, 0x83, 0xc, 0x30,
    0x63, 0x6, 0xc, 0x40, 0xc1, 0x90, 0xc, 0x66,
    0x0, 0xf8,

    /* U+0030 "0" */
    0x1f, 0x6, 0x31, 0x83, 0x30, 0x6c, 0x5, 0x80,
    0xf0, 0x1e, 0x3, 0xc0, 0x78, 0xf, 0x1, 0xe0,
    0x3c, 0x7, 0x80, 0xf0, 0x1a, 0x2, 0x60, 0xcc,
    0x18, 0xc6, 0xf, 0x80,

    /* U+0031 "1" */
    0x6, 0x3d, 0xff, 0x30, 0x60, 0xc1, 0x83, 0x6,
    0xc, 0x18, 0x30, 0x60, 0xc1, 0x83, 0x6, 0xc,
    0x18, 0x30,

    /* U+0032 "2" */
    0x1f, 0x6, 0x31, 0x83, 0x20, 0x3c, 0x6, 0x0,
    0xc0, 0x18, 0x7, 0x1, 0xc0, 0x70, 0x1e, 0x7,
    0x80, 0xe0, 0x38, 0xe, 0x3, 0x80, 0x60, 0x18,
    0x3, 0x0, 0x7f, 0xf0,

    /* U+0033 "3" */
    0x1f, 0xe, 0x39, 0x83, 0x20, 0x30, 0x6, 0x0,
    0xc0, 0x18, 0x6, 0x1, 0x81, 0xe0, 0x6, 0x0,
    0x60, 0x6, 0x0, 0xc0, 0x18, 0x3, 0x80, 0x78,
    0x19, 0x86, 0x1f, 0x80,

    /* U+0034 "4" */
    0x0, 0xc0, 0x6, 0x0, 0x70, 0x7, 0x80, 0x2c,
    0x3, 0x60, 0x33, 0x1, 0x98, 0x18, 0xc0, 0x86,
    0xc, 0x30, 0xc1, 0x86, 0xc, 0x60, 0x63, 0xff,
    0xe0, 0x18, 0x0, 0xc0, 0x6, 0x0, 0x30, 0x1,
    0x80,

    /* U+0035 "5" */
    0x7f, 0xcc, 0x1, 0x80, 0x30, 0x6, 0x0, 0xc0,
    0x18, 0x3, 0x0, 0x6f, 0xe, 0x31, 0x83, 0x0,
    0x30, 0x6, 0x0, 0xc0, 0x18, 0x3, 0x0, 0x70,
    0x1b, 0x86, 0x1f, 0x80,

    /* U+0036 "6" */
    0xf, 0x83, 0x1c, 0xc0, 0x30, 0x6, 0x1, 0x80,
    0x30, 0x6, 0x0, 0xc0, 0x19, 0xe3, 0xc7, 0x70,
    0x6c, 0x7, 0x80, 0xf0, 0x1a, 0x3, 0x40, 0x6c,
    0x18, 0xc7, 0xf, 0x80,

    /* U+0037 "7" */
    0xff, 0xc0, 0x30, 0xc, 0x6, 0x1, 0x80, 0x40,
    0x30, 0xc, 0x3, 0x1, 0x80, 0x60, 0x18, 0x4,
    0x3, 0x0, 0xc0, 0x30, 0x8, 0x6, 0x1, 0x80,
    0x60,

    /* U+0038 "8" */
    0x1f, 0xe, 0x39, 0x83, 0x60, 0x3c, 0x7, 0x80,
    0xf0, 0x1b, 0x6, 0x71, 0x83, 0xe0, 0xc6, 0x30,
    0x6c, 0x7, 0x80, 0xf0, 0x1e, 0x3, 0xc0, 0x6c,
    0x18, 0xc6, 0xf, 0x80,

    /* U+0039 "9" */
    0x1f, 0x6, 0x31, 0x83, 0x60, 0x2c, 0x5, 0x80,
    0xf0, 0x1e, 0x3, 0x60, 0xee, 0x3c, 0x79, 0x80,
    0x30, 0x6, 0x0, 0xc0, 0x18, 0x6, 0x0, 0xc0,
    0x33, 0x8c, 0x1f, 0x0,

    /* U+003A ":" */
    0xff, 0x80, 0x0, 0x0, 0x7f, 0xc0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 343, .box_w = 19, .box_h = 21, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 50, .adv_w = 226, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 78, .adv_w = 172, .box_w = 7, .box_h = 20, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 199, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 217, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 221, .box_w = 13, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 185, .adv_w = 210, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 213, .adv_w = 221, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 241, .adv_w = 185, .box_w = 10, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 266, .adv_w = 228, .box_w = 11, .box_h = 20, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 294, .adv_w = 213, .box_w = 11, .box_h = 20, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 322, .adv_w = 109, .box_w = 3, .box_h = 14, .ofs_x = 2, .ofs_y = 0}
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
const lv_font_t zen_num_regular_28 = {
#else
lv_font_t zen_num_regular_28 = {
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



#endif /*#if ZEN_NUM_REGULAR_28*/

