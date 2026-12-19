/*******************************************************************************
 * Size: 21 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Regular.ttf --size 21 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_regular_21 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_regular_21.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_REGULAR_21
#define ZEN_NUM_REGULAR_21 1
#endif

#if ZEN_NUM_REGULAR_21

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x0, 0x1, 0xe0, 0x4c, 0xc3, 0x21, 0x8, 0x84,
    0x43, 0x32, 0x7, 0x98, 0x0, 0x40, 0x2, 0x78,
    0x13, 0x30, 0xc8, 0x42, 0x21, 0x10, 0x84, 0x83,
    0x32, 0x7, 0x80,

    /* U+0030 "0" */
    0x3c, 0x42, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81,
    0x81, 0x81, 0x81, 0x42, 0x42, 0x3c,

    /* U+0031 "1" */
    0x19, 0xd2, 0x10, 0x84, 0x21, 0x8, 0x42, 0x10,
    0x84,

    /* U+0032 "2" */
    0x3c, 0x62, 0x41, 0x41, 0x1, 0x3, 0x6, 0xc,
    0x18, 0x30, 0x60, 0x40, 0xc0, 0xff,

    /* U+0033 "3" */
    0x78, 0xc6, 0x82, 0x2, 0x2, 0x4, 0x38, 0x6,
    0x1, 0x1, 0x1, 0x81, 0x42, 0x3c,

    /* U+0034 "4" */
    0x2, 0x1, 0x80, 0xe0, 0x28, 0x12, 0xc, 0x82,
    0x21, 0x8, 0xc2, 0x3f, 0xf0, 0x20, 0x8, 0x2,
    0x0, 0x80,

    /* U+0035 "5" */
    0x7f, 0x40, 0x40, 0x40, 0x40, 0x7c, 0x62, 0x1,
    0x1, 0x1, 0x1, 0x1, 0xc2, 0x3c,

    /* U+0036 "6" */
    0x3e, 0x63, 0x40, 0x80, 0x80, 0x80, 0xbc, 0xe2,
    0xc1, 0xc1, 0xc1, 0x41, 0x62, 0x3c,

    /* U+0037 "7" */
    0xff, 0x3, 0x2, 0x2, 0x6, 0x4, 0x4, 0xc,
    0x8, 0x8, 0x18, 0x18, 0x10, 0x10,

    /* U+0038 "8" */
    0x1c, 0x22, 0x41, 0x41, 0x41, 0x22, 0x1c, 0x62,
    0x81, 0x81, 0x81, 0x81, 0x42, 0x3c,

    /* U+0039 "9" */
    0x3c, 0x46, 0x82, 0x83, 0x83, 0x83, 0x47, 0x3d,
    0x1, 0x1, 0x3, 0x2, 0xc6, 0x7c,

    /* U+003A ":" */
    0xf0, 0x0, 0xf0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 257, .box_w = 14, .box_h = 15, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 27, .adv_w = 169, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 41, .adv_w = 129, .box_w = 5, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 50, .adv_w = 150, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 163, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 78, .adv_w = 166, .box_w = 10, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 157, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 110, .adv_w = 166, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 138, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 138, .adv_w = 171, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 160, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 166, .adv_w = 82, .box_w = 2, .box_h = 10, .ofs_x = 1, .ofs_y = 0}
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
const lv_font_t zen_num_regular_21 = {
#else
lv_font_t zen_num_regular_21 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 15,          /*The maximum line height required by the font*/
    .base_line = 0,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -3,
    .underline_thickness = 0,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if ZEN_NUM_REGULAR_21*/

