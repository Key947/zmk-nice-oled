/*******************************************************************************
 * Size: 24 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Regular.ttf --size 24 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_regular_24 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_regular_24.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_REGULAR_24
#define ZEN_NUM_REGULAR_24 1
#endif

#if ZEN_NUM_REGULAR_24

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x0, 0x0, 0x38, 0x4, 0x44, 0xc, 0x82, 0x8,
    0x82, 0x10, 0x82, 0x30, 0x82, 0x20, 0x44, 0x40,
    0x38, 0x80, 0x1, 0x80, 0x1, 0x1c, 0x2, 0x22,
    0x6, 0x41, 0x4, 0x41, 0x8, 0x41, 0x18, 0x41,
    0x10, 0x22, 0x20, 0x1c,

    /* U+0030 "0" */
    0x3e, 0x31, 0x90, 0x50, 0x28, 0xc, 0x6, 0x3,
    0x1, 0x80, 0xc0, 0x60, 0x30, 0x18, 0xe, 0xd,
    0x4, 0xc6, 0x3e, 0x0,

    /* U+0031 "1" */
    0x19, 0xfb, 0x10, 0x84, 0x21, 0x8, 0x42, 0x10,
    0x84, 0x21, 0x8,

    /* U+0032 "2" */
    0x1e, 0x10, 0x90, 0x28, 0x14, 0x8, 0x4, 0x6,
    0x6, 0x6, 0x6, 0x7, 0x7, 0x3, 0x3, 0x3,
    0x1, 0x80, 0xff, 0x80,

    /* U+0033 "3" */
    0x3c, 0x61, 0x20, 0x40, 0x20, 0x10, 0x8, 0x8,
    0x38, 0x3, 0x0, 0x80, 0x20, 0x10, 0x8, 0x7,
    0x6, 0xc6, 0x3e, 0x0,

    /* U+0034 "4" */
    0x1, 0x0, 0x60, 0x1c, 0x3, 0x80, 0xd0, 0x12,
    0x6, 0x40, 0x88, 0x31, 0xc, 0x21, 0x4, 0x60,
    0x8f, 0xfe, 0x2, 0x0, 0x40, 0x8, 0x1, 0x0,

    /* U+0035 "5" */
    0x7f, 0xa0, 0x10, 0x8, 0x4, 0x2, 0x1, 0x0,
    0xfc, 0x61, 0x20, 0xc0, 0x20, 0x10, 0x8, 0x6,
    0x7, 0xc6, 0x3e, 0x0,

    /* U+0036 "6" */
    0x1e, 0x10, 0xd0, 0x8, 0x8, 0x4, 0x2, 0x1,
    0x7c, 0xe1, 0x60, 0xf0, 0x38, 0x1c, 0xa, 0x5,
    0x4, 0xc6, 0x1e, 0x0,

    /* U+0037 "7" */
    0xff, 0x80, 0xc0, 0x40, 0x60, 0x30, 0x10, 0x18,
    0xc, 0x4, 0x2, 0x3, 0x1, 0x80, 0x80, 0x40,
    0x60, 0x30, 0x10, 0x0,

    /* U+0038 "8" */
    0x1e, 0x10, 0x90, 0x28, 0x14, 0xa, 0x4, 0x84,
    0x3c, 0x63, 0x20, 0xe0, 0x30, 0x18, 0xc, 0x5,
    0x4, 0xc6, 0x3e, 0x0,

    /* U+0039 "9" */
    0x3c, 0x21, 0x30, 0x50, 0x28, 0x1c, 0xe, 0x6,
    0x87, 0x3e, 0x80, 0x40, 0x20, 0x10, 0x18, 0x8,
    0x5, 0x84, 0x3c, 0x0,

    /* U+003A ":" */
    0xfc, 0x0, 0x0, 0x3, 0xf0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 294, .box_w = 16, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 36, .adv_w = 194, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 56, .adv_w = 147, .box_w = 5, .box_h = 17, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 67, .adv_w = 171, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 87, .adv_w = 186, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 107, .adv_w = 189, .box_w = 11, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 131, .adv_w = 180, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 151, .adv_w = 189, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 158, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 191, .adv_w = 195, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 211, .adv_w = 182, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 231, .adv_w = 93, .box_w = 3, .box_h = 12, .ofs_x = 2, .ofs_y = 0}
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
const lv_font_t zen_num_regular_24 = {
#else
lv_font_t zen_num_regular_24 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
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



#endif /*#if ZEN_NUM_REGULAR_24*/

