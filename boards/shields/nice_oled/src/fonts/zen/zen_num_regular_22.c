/*******************************************************************************
 * Size: 22 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Regular.ttf --size 22 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_regular_22 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_regular_22.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_REGULAR_22
#define ZEN_NUM_REGULAR_22 1
#endif

#if ZEN_NUM_REGULAR_22

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x78, 0xb, 0x30, 0x68, 0x41, 0x21, 0x8, 0x84,
    0x63, 0x31, 0x7, 0x88, 0x0, 0x40, 0x1, 0x78,
    0x9, 0x20, 0x48, 0x43, 0x21, 0x8, 0x84, 0x42,
    0x13, 0x4, 0x88, 0x1e,

    /* U+0030 "0" */
    0x3c, 0x66, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81,
    0x81, 0x81, 0x81, 0x81, 0x81, 0x42, 0x66, 0x3c,

    /* U+0031 "1" */
    0x19, 0xda, 0x10, 0x84, 0x21, 0x8, 0x42, 0x10,
    0x84, 0x21,

    /* U+0032 "2" */
    0x3c, 0x62, 0xc1, 0xc1, 0x1, 0x1, 0x3, 0x6,
    0xc, 0x18, 0x30, 0x20, 0x60, 0xc0, 0x80, 0xff,

    /* U+0033 "3" */
    0x3c, 0x31, 0x30, 0x40, 0x20, 0x10, 0x8, 0x8,
    0x38, 0x3, 0x0, 0x80, 0x20, 0x10, 0xa, 0x5,
    0x84, 0x7c,

    /* U+0034 "4" */
    0x3, 0x0, 0xc0, 0x70, 0x14, 0xd, 0x6, 0x41,
    0x10, 0xc4, 0x21, 0x18, 0x4c, 0x13, 0xff, 0x1,
    0x0, 0x40, 0x10, 0x4,

    /* U+0035 "5" */
    0xfe, 0x80, 0x80, 0x80, 0x80, 0x80, 0xfc, 0xc2,
    0x83, 0x1, 0x1, 0x1, 0x1, 0x83, 0xc6, 0x7c,

    /* U+0036 "6" */
    0x1e, 0x63, 0x40, 0xc0, 0x80, 0x80, 0x80, 0xbc,
    0xe2, 0xc1, 0x81, 0x81, 0x81, 0x43, 0x62, 0x3c,

    /* U+0037 "7" */
    0xff, 0x3, 0x2, 0x2, 0x6, 0x4, 0x4, 0xc,
    0xc, 0x8, 0x8, 0x18, 0x18, 0x10, 0x10, 0x10,

    /* U+0038 "8" */
    0x1c, 0x11, 0x10, 0x48, 0x24, 0x12, 0x8, 0x88,
    0x38, 0x63, 0x60, 0xe0, 0x30, 0x18, 0xc, 0xd,
    0x8c, 0x7c,

    /* U+0039 "9" */
    0x3c, 0x46, 0xc2, 0x81, 0x81, 0x81, 0x83, 0x47,
    0x3d, 0x1, 0x1, 0x1, 0x2, 0x2, 0xc6, 0x78,

    /* U+003A ":" */
    0xf0, 0x0, 0x3c
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 270, .box_w = 14, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 28, .adv_w = 177, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 44, .adv_w = 135, .box_w = 5, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 54, .adv_w = 157, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 70, .adv_w = 170, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 88, .adv_w = 174, .box_w = 10, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 108, .adv_w = 165, .box_w = 8, .box_h = 16, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 174, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 140, .adv_w = 145, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 156, .adv_w = 179, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 174, .adv_w = 167, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 190, .adv_w = 86, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0}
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
const lv_font_t zen_num_regular_22 = {
#else
lv_font_t zen_num_regular_22 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 16,          /*The maximum line height required by the font*/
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



#endif /*#if ZEN_NUM_REGULAR_22*/

