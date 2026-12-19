/*******************************************************************************
 * Size: 26 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Regular.ttf --size 26 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_regular_26 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_regular_26.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_REGULAR_26
#define ZEN_NUM_REGULAR_26 1
#endif

#if ZEN_NUM_REGULAR_26

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x3c, 0x1, 0x33, 0x1, 0x30, 0xc1, 0x98, 0x60,
    0x8c, 0x30, 0x86, 0x18, 0xc3, 0xc, 0xc0, 0xcc,
    0x40, 0x3c, 0x40, 0x0, 0x60, 0x0, 0x27, 0x80,
    0x26, 0x60, 0x36, 0x18, 0x13, 0xc, 0x11, 0x86,
    0x18, 0xc3, 0x18, 0x61, 0x88, 0x19, 0x88, 0x7,
    0x80,

    /* U+0030 "0" */
    0x1e, 0xc, 0xc6, 0x19, 0x86, 0xc0, 0xf0, 0x3c,
    0xf, 0x3, 0xc0, 0xf0, 0x3c, 0xf, 0x3, 0xc0,
    0xf0, 0x3c, 0xd, 0x86, 0x61, 0x8c, 0xc1, 0xe0,

    /* U+0031 "1" */
    0x6, 0x3d, 0xdb, 0x30, 0x60, 0xc1, 0x83, 0x6,
    0xc, 0x18, 0x30, 0x60, 0xc1, 0x83, 0x6, 0xc,
    0x18,

    /* U+0032 "2" */
    0x3e, 0x18, 0x6c, 0x1b, 0x3, 0x80, 0xc0, 0x30,
    0xc, 0x7, 0x3, 0x81, 0xc0, 0xe0, 0x70, 0x18,
    0xc, 0x7, 0x1, 0x80, 0xc0, 0x30, 0xf, 0xfc,

    /* U+0033 "3" */
    0x1f, 0x6, 0x39, 0x81, 0xa0, 0x30, 0x6, 0x0,
    0xc0, 0x30, 0xe, 0xf, 0x0, 0x30, 0x3, 0x0,
    0x30, 0x6, 0x0, 0xc0, 0x1a, 0x3, 0x40, 0xcc,
    0x30, 0x7c, 0x0,

    /* U+0034 "4" */
    0x1, 0x80, 0x18, 0x3, 0x80, 0x38, 0x5, 0x80,
    0xd8, 0x9, 0x81, 0x98, 0x11, 0x82, 0x18, 0x61,
    0x84, 0x18, 0xc1, 0x8f, 0xff, 0x1, 0x80, 0x18,
    0x1, 0x80, 0x18, 0x1, 0x80,

    /* U+0035 "5" */
    0x3f, 0xe6, 0x0, 0xc0, 0x18, 0x3, 0x0, 0x60,
    0xc, 0x1, 0x80, 0x3f, 0x86, 0x38, 0x83, 0x0,
    0x30, 0x6, 0x0, 0xc0, 0x18, 0x3, 0xc0, 0xcc,
    0x30, 0xfc, 0x0,

    /* U+0036 "6" */
    0xf, 0x84, 0x32, 0x1, 0x80, 0x60, 0x30, 0xc,
    0x3, 0x0, 0xde, 0x38, 0xec, 0x1b, 0x3, 0x80,
    0xe0, 0x38, 0xd, 0x3, 0x41, 0x88, 0xe1, 0xe0,

    /* U+0037 "7" */
    0xff, 0xc0, 0x30, 0x8, 0x6, 0x1, 0x80, 0x40,
    0x30, 0xc, 0x2, 0x1, 0x80, 0x60, 0x18, 0x4,
    0x3, 0x0, 0xc0, 0x30, 0x8, 0x2, 0x0, 0x80,

    /* U+0038 "8" */
    0x1e, 0xc, 0x33, 0x3, 0x60, 0x6c, 0xd, 0x81,
    0xb0, 0x33, 0xc, 0x1e, 0xe, 0x31, 0x83, 0x60,
    0x3c, 0x7, 0x80, 0xf0, 0x1e, 0x3, 0x60, 0xc6,
    0x30, 0x7c, 0x0,

    /* U+0039 "9" */
    0x1e, 0x1c, 0x46, 0xb, 0x2, 0xc0, 0x70, 0x1c,
    0x7, 0x3, 0x60, 0xdc, 0x73, 0xec, 0x3, 0x0,
    0xc0, 0x30, 0x18, 0x6, 0x3, 0x31, 0x87, 0xc0,

    /* U+003A ":" */
    0xff, 0x80, 0x0, 0x3, 0xfe
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 319, .box_w = 17, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 41, .adv_w = 210, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 65, .adv_w = 159, .box_w = 7, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 82, .adv_w = 185, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 106, .adv_w = 201, .box_w = 11, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 133, .adv_w = 205, .box_w = 12, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 162, .adv_w = 195, .box_w = 11, .box_h = 19, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 189, .adv_w = 205, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 213, .adv_w = 171, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 237, .adv_w = 212, .box_w = 11, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 264, .adv_w = 198, .box_w = 10, .box_h = 19, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 288, .adv_w = 101, .box_w = 3, .box_h = 13, .ofs_x = 2, .ofs_y = 0}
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
const lv_font_t zen_num_regular_26 = {
#else
lv_font_t zen_num_regular_26 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 19,          /*The maximum line height required by the font*/
    .base_line = 0,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -3,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if ZEN_NUM_REGULAR_26*/

