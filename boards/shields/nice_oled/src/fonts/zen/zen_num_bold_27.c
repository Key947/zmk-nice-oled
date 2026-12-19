/*******************************************************************************
 * Size: 27 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Bold.ttf --size 27 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_bold_27 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_bold_27.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_BOLD_27
#define ZEN_NUM_BOLD_27 1
#endif

#if ZEN_NUM_BOLD_27

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x0, 0x1, 0xf, 0x0, 0xe7, 0xe0, 0x33, 0x9c,
    0x18, 0xc3, 0xc, 0x30, 0xc3, 0xe, 0x71, 0x81,
    0xf8, 0xc0, 0x3c, 0x60, 0x0, 0x18, 0x0, 0xc,
    0xf0, 0x6, 0x7e, 0x3, 0xb9, 0xc0, 0xcc, 0x30,
    0x63, 0xc, 0x30, 0xc3, 0x1c, 0x39, 0xc6, 0x7,
    0xe3, 0x0, 0xf0, 0x0, 0x0,

    /* U+0030 "0" */
    0x1f, 0x7, 0xf1, 0xc7, 0x38, 0xee, 0xf, 0xc1,
    0xf8, 0x3f, 0x7, 0xe0, 0xfc, 0x1f, 0x83, 0xf0,
    0x7e, 0xf, 0xc1, 0xdc, 0x73, 0x8e, 0x3f, 0x83,
    0xe0,

    /* U+0031 "1" */
    0x7, 0x1f, 0x7f, 0x7f, 0x67, 0x7, 0x7, 0x7,
    0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7,
    0x7, 0x7,

    /* U+0032 "2" */
    0x1f, 0x7, 0xf9, 0xc7, 0x30, 0x7e, 0xe, 0x1,
    0xc0, 0x78, 0x1f, 0x7, 0xc1, 0xf0, 0x7c, 0x1f,
    0x3, 0xc0, 0xf0, 0x3c, 0x7, 0x0, 0xff, 0xdf,
    0xf8,

    /* U+0033 "3" */
    0x1f, 0xf, 0xf9, 0xc7, 0x90, 0x70, 0xe, 0x1,
    0xc0, 0x70, 0x7c, 0xf, 0x80, 0x38, 0x3, 0x80,
    0x70, 0xe, 0x1, 0xd0, 0x3f, 0x8e, 0x7f, 0x87,
    0xe0,

    /* U+0034 "4" */
    0x1, 0xc0, 0x1e, 0x0, 0xf0, 0xf, 0x80, 0x7c,
    0x6, 0xe0, 0x77, 0x3, 0x38, 0x39, 0xc3, 0x8e,
    0x1c, 0x71, 0xc3, 0x8f, 0xff, 0xff, 0xfc, 0x7,
    0x0, 0x38, 0x1, 0xc0, 0xe, 0x0,

    /* U+0035 "5" */
    0x7f, 0xcf, 0xf9, 0xc0, 0x38, 0x7, 0x0, 0xe0,
    0x1f, 0xc3, 0xfe, 0x71, 0xc4, 0x1c, 0x3, 0x80,
    0x70, 0xe, 0x1, 0xc0, 0x7f, 0xe, 0xff, 0x87,
    0xe0,

    /* U+0036 "6" */
    0xf, 0x87, 0xfc, 0xe3, 0xb8, 0x6, 0x1, 0xc0,
    0x38, 0x7, 0x78, 0xff, 0xde, 0x3b, 0xc3, 0xf0,
    0x7e, 0xf, 0xc1, 0xdc, 0x3b, 0x8e, 0x3f, 0xc3,
    0xe0,

    /* U+0037 "7" */
    0xff, 0xff, 0xfc, 0x3, 0x80, 0xe0, 0x1c, 0x7,
    0x80, 0xe0, 0x1c, 0x7, 0x80, 0xe0, 0x1c, 0x3,
    0x80, 0xe0, 0x1c, 0x3, 0x80, 0x70, 0x1c, 0x1,
    0x80,

    /* U+0038 "8" */
    0x1f, 0xf, 0xf9, 0xc7, 0x70, 0x7e, 0xf, 0xc1,
    0xdc, 0x71, 0xfc, 0x3f, 0x8e, 0x3b, 0x83, 0xf0,
    0x7e, 0xf, 0xc1, 0xf8, 0x3b, 0x8e, 0x3f, 0x83,
    0xe0,

    /* U+0039 "9" */
    0x1f, 0xf, 0xf1, 0xc7, 0x70, 0xee, 0xf, 0xc1,
    0xf8, 0x7b, 0x8f, 0x7f, 0xe3, 0xdc, 0x3, 0x80,
    0x70, 0xe, 0x3, 0x80, 0x77, 0x1c, 0xff, 0x7,
    0xc0,

    /* U+003A ":" */
    0x6f, 0xf6, 0x0, 0x0, 0x6, 0xff, 0x60
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 335, .box_w = 18, .box_h = 20, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 45, .adv_w = 217, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 70, .adv_w = 177, .box_w = 8, .box_h = 18, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 88, .adv_w = 194, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 113, .adv_w = 208, .box_w = 11, .box_h = 18, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 138, .adv_w = 213, .box_w = 13, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 168, .adv_w = 203, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 193, .adv_w = 214, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 218, .adv_w = 180, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 219, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 268, .adv_w = 207, .box_w = 11, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 293, .adv_w = 111, .box_w = 4, .box_h = 13, .ofs_x = 1, .ofs_y = 0}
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
const lv_font_t zen_num_bold_27 = {
#else
lv_font_t zen_num_bold_27 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 20,          /*The maximum line height required by the font*/
    .base_line = 1,             /*Baseline measured from the bottom of the line*/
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



#endif /*#if ZEN_NUM_BOLD_27*/

