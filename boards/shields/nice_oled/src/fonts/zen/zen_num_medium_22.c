/*******************************************************************************
 * Size: 22 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Medium.ttf --size 22 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_medium_22 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_medium_22.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_MEDIUM_22
#define ZEN_NUM_MEDIUM_22 1
#endif

#if ZEN_NUM_MEDIUM_22

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x38, 0x8, 0xf8, 0x33, 0x18, 0x46, 0x31, 0x8c,
    0x66, 0x18, 0xc8, 0x1f, 0x20, 0x1c, 0xc0, 0x3,
    0x38, 0x4, 0xf8, 0x1b, 0x18, 0x66, 0x30, 0x8c,
    0x62, 0x18, 0xcc, 0x1f, 0x10, 0x1c,

    /* U+0030 "0" */
    0x3e, 0x3f, 0x98, 0xd8, 0x3c, 0x1e, 0xf, 0x7,
    0x83, 0xc1, 0xe0, 0xf0, 0x78, 0x3c, 0x3b, 0x19,
    0xfc, 0x7c,

    /* U+0031 "1" */
    0xc, 0xf7, 0xd3, 0xc, 0x30, 0xc3, 0xc, 0x30,
    0xc3, 0xc, 0x30, 0xc3,

    /* U+0032 "2" */
    0x1e, 0x3f, 0x98, 0xec, 0x34, 0x18, 0xc, 0xe,
    0x6, 0x6, 0x6, 0x6, 0x6, 0x3, 0x3, 0x1,
    0xfe, 0xff,

    /* U+0033 "3" */
    0x1e, 0x1f, 0x98, 0xe8, 0x30, 0x18, 0xc, 0xc,
    0x1c, 0xf, 0x1, 0x80, 0x60, 0x3c, 0x1f, 0x1d,
    0xfc, 0x7c,

    /* U+0034 "4" */
    0x3, 0x1, 0xc0, 0x70, 0x3c, 0xb, 0x6, 0xc1,
    0x30, 0xcc, 0x23, 0x18, 0xcc, 0x33, 0xff, 0xff,
    0xc0, 0xc0, 0x30, 0xc,

    /* U+0035 "5" */
    0x7f, 0x3f, 0x98, 0xc, 0x6, 0x3, 0x1, 0xf8,
    0xfe, 0x63, 0x80, 0xc0, 0x60, 0x30, 0x1e, 0x19,
    0xfc, 0x7c,

    /* U+0036 "6" */
    0x1e, 0x1f, 0x9c, 0x6c, 0xc, 0x6, 0x3, 0x79,
    0xfe, 0xe3, 0xe0, 0xf0, 0x78, 0x3c, 0x1b, 0x19,
    0xfc, 0x3c,

    /* U+0037 "7" */
    0xff, 0xff, 0x3, 0x6, 0x6, 0x6, 0xc, 0xc,
    0xc, 0xc, 0x18, 0x18, 0x18, 0x18, 0x30, 0x30,

    /* U+0038 "8" */
    0x3e, 0x3f, 0xb8, 0xf8, 0x3c, 0x1e, 0xd, 0x8c,
    0xfe, 0x7f, 0x71, 0xb0, 0x78, 0x3c, 0x1f, 0x1d,
    0xfc, 0x7c,

    /* U+0039 "9" */
    0x3c, 0x3f, 0xb8, 0xd8, 0x3c, 0x1e, 0xf, 0x8e,
    0xff, 0x3d, 0x80, 0xc0, 0x60, 0x70, 0x36, 0x39,
    0xf8, 0x78,

    /* U+003A ":" */
    0xff, 0x80, 0x0, 0xff, 0x80
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 271, .box_w = 15, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 30, .adv_w = 177, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 48, .adv_w = 140, .box_w = 6, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 60, .adv_w = 157, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 78, .adv_w = 170, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 174, .box_w = 10, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 116, .adv_w = 165, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 134, .adv_w = 174, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 146, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 168, .adv_w = 179, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 186, .adv_w = 168, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 204, .adv_w = 88, .box_w = 3, .box_h = 11, .ofs_x = 1, .ofs_y = 0}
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
const lv_font_t zen_num_medium_22 = {
#else
lv_font_t zen_num_medium_22 = {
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



#endif /*#if ZEN_NUM_MEDIUM_22*/

