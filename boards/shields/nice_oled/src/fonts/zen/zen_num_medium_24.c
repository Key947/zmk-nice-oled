/*******************************************************************************
 * Size: 24 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Medium.ttf --size 24 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_medium_24 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_medium_24.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_MEDIUM_24
#define ZEN_NUM_MEDIUM_24 1
#endif

#if ZEN_NUM_MEDIUM_24

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x38, 0x6, 0x7c, 0xc, 0xc6, 0x8, 0xc6, 0x18,
    0xc6, 0x30, 0xc6, 0x60, 0x7c, 0x40, 0x38, 0xc0,
    0x1, 0x9c, 0x1, 0x3e, 0x3, 0x77, 0x6, 0x63,
    0x4, 0x63, 0x8, 0x63, 0x18, 0x77, 0x30, 0x3e,
    0x20, 0x1c,

    /* U+0030 "0" */
    0x1e, 0x1f, 0xe6, 0x19, 0x86, 0xc0, 0xf0, 0x3c,
    0xf, 0x3, 0xc0, 0xf0, 0x3c, 0xf, 0x3, 0xc0,
    0xd8, 0x66, 0x19, 0xfe, 0x1e, 0x0,

    /* U+0031 "1" */
    0xc, 0xf7, 0xfb, 0xc, 0x30, 0xc3, 0xc, 0x30,
    0xc3, 0xc, 0x30, 0xc3, 0xc,

    /* U+0032 "2" */
    0x3e, 0x3f, 0xb8, 0xf8, 0x3c, 0x18, 0xc, 0xe,
    0x6, 0x6, 0x6, 0x7, 0x7, 0x7, 0x3, 0x3,
    0x1, 0xff, 0xff, 0x80,

    /* U+0033 "3" */
    0x1f, 0xf, 0xe7, 0x1d, 0x83, 0x0, 0xc0, 0x30,
    0x18, 0x3c, 0xf, 0x0, 0x60, 0xc, 0x3, 0x0,
    0xd8, 0x36, 0x1c, 0xfe, 0x1f, 0x0,

    /* U+0034 "4" */
    0x1, 0x80, 0x70, 0x1e, 0x3, 0xc0, 0xd8, 0x1b,
    0x6, 0x61, 0x8c, 0x31, 0x8c, 0x31, 0x86, 0x7f,
    0xff, 0xfe, 0x3, 0x0, 0x60, 0xc, 0x1, 0x80,

    /* U+0035 "5" */
    0x7f, 0x9f, 0xe6, 0x1, 0x80, 0x60, 0x18, 0x7,
    0xe1, 0xfe, 0x71, 0x80, 0x30, 0xc, 0x3, 0x0,
    0xc0, 0x36, 0x19, 0xfe, 0x1e, 0x0,

    /* U+0036 "6" */
    0x1f, 0xf, 0xe7, 0x1d, 0x80, 0xe0, 0x30, 0xc,
    0x3, 0x78, 0xff, 0xbc, 0x6e, 0xf, 0x83, 0xe0,
    0xd8, 0x37, 0x18, 0xfe, 0x1e, 0x0,

    /* U+0037 "7" */
    0xff, 0xff, 0xc0, 0x60, 0x60, 0x30, 0x38, 0x18,
    0xc, 0x6, 0x6, 0x3, 0x1, 0x81, 0xc0, 0xc0,
    0x60, 0x30, 0x18, 0x0,

    /* U+0038 "8" */
    0x3e, 0x1f, 0xce, 0x3b, 0x6, 0xc1, 0xb0, 0x66,
    0x31, 0xfc, 0x7f, 0x18, 0x6c, 0xf, 0x3, 0xc0,
    0xf0, 0x36, 0x19, 0xfe, 0x1e, 0x0,

    /* U+0039 "9" */
    0x1e, 0x1f, 0xc6, 0x3b, 0x6, 0xc1, 0xf0, 0x7c,
    0x1f, 0x8f, 0x7f, 0xcf, 0xb0, 0xc, 0x3, 0x1,
    0xc0, 0x6e, 0x39, 0xfc, 0x3e, 0x0,

    /* U+003A ":" */
    0xff, 0x80, 0x0, 0x1f, 0xf0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 296, .box_w = 16, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 34, .adv_w = 193, .box_w = 10, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 56, .adv_w = 153, .box_w = 6, .box_h = 17, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 69, .adv_w = 172, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 89, .adv_w = 185, .box_w = 10, .box_h = 17, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 111, .adv_w = 190, .box_w = 11, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 135, .adv_w = 180, .box_w = 10, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 157, .adv_w = 190, .box_w = 10, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 179, .adv_w = 159, .box_w = 9, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 199, .adv_w = 195, .box_w = 10, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 221, .adv_w = 183, .box_w = 10, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 96, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = 0}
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
const lv_font_t zen_num_medium_24 = {
#else
lv_font_t zen_num_medium_24 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 17,          /*The maximum line height required by the font*/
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



#endif /*#if ZEN_NUM_MEDIUM_24*/

