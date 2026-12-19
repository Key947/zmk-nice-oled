/*******************************************************************************
 * Size: 23 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 23 --bpp 1 --no-compress --no-kerning --range 0x30-0x3A,0x25 --format lvgl --lv-include lvgl.h --lv-font-name zen_num_light_23 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_num_light_23.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_NUM_LIGHT_23
#define ZEN_NUM_LIGHT_23 1
#endif

#if ZEN_NUM_LIGHT_23

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0025 "%" */
    0x78, 0x5, 0x98, 0x12, 0x10, 0x44, 0x20, 0x88,
    0x42, 0x19, 0x88, 0x1e, 0x20, 0x0, 0x40, 0x1,
    0x38, 0x4, 0x88, 0x12, 0x8, 0x24, 0x10, 0x88,
    0x22, 0x10, 0x44, 0x11, 0x10, 0x1c,

    /* U+0030 "0" */
    0x3e, 0x31, 0x90, 0x50, 0x38, 0xc, 0x6, 0x3,
    0x1, 0x80, 0xc0, 0x60, 0x30, 0x18, 0x1a, 0x9,
    0x8c, 0x7c,

    /* U+0031 "1" */
    0x19, 0x72, 0x10, 0x84, 0x21, 0x8, 0x42, 0x10,
    0x84, 0x21,

    /* U+0032 "2" */
    0x1e, 0x30, 0x90, 0x30, 0x10, 0x8, 0x4, 0x4,
    0x4, 0x4, 0x4, 0x4, 0x4, 0x2, 0x2, 0x2,
    0x1, 0xff,

    /* U+0033 "3" */
    0x1e, 0x10, 0x90, 0x20, 0x10, 0x8, 0x4, 0xc,
    0x18, 0x3, 0x0, 0x40, 0x20, 0x18, 0xc, 0xd,
    0xc, 0x7c,

    /* U+0034 "4" */
    0x1, 0x0, 0x60, 0x14, 0x2, 0x80, 0x90, 0x12,
    0x4, 0x41, 0x8, 0x21, 0x8, 0x22, 0x4, 0x7f,
    0xf0, 0x10, 0x2, 0x0, 0x40, 0x8,

    /* U+0035 "5" */
    0x7f, 0xa0, 0x10, 0x8, 0x4, 0x2, 0x1, 0x78,
    0xc6, 0x41, 0x80, 0x40, 0x20, 0x10, 0xc, 0x9,
    0xc, 0x78,

    /* U+0036 "6" */
    0x1e, 0x10, 0x90, 0x8, 0x8, 0x4, 0x2, 0x1,
    0x3c, 0xa1, 0x60, 0x60, 0x30, 0x18, 0xa, 0xd,
    0x8c, 0x3c,

    /* U+0037 "7" */
    0xff, 0x2, 0x2, 0x2, 0x4, 0x4, 0x4, 0x8,
    0x8, 0x8, 0x8, 0x10, 0x10, 0x10, 0x10, 0x20,

    /* U+0038 "8" */
    0x3e, 0x20, 0xa0, 0x30, 0x18, 0xc, 0x5, 0x4,
    0x7c, 0x63, 0x60, 0xe0, 0x30, 0x18, 0xe, 0xd,
    0x8c, 0x7c,

    /* U+0039 "9" */
    0x3c, 0x31, 0xb0, 0x50, 0x18, 0xc, 0x7, 0x6,
    0x85, 0x3c, 0x80, 0x40, 0x20, 0x30, 0x10, 0x9,
    0x8, 0x78,

    /* U+003A ":" */
    0xf0, 0x0, 0x3c
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 280, .box_w = 15, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 30, .adv_w = 186, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 48, .adv_w = 136, .box_w = 5, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 58, .adv_w = 163, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 76, .adv_w = 178, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 94, .adv_w = 181, .box_w = 11, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 116, .adv_w = 172, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 134, .adv_w = 181, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 151, .box_w = 8, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 168, .adv_w = 188, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 186, .adv_w = 174, .box_w = 9, .box_h = 16, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 204, .adv_w = 86, .box_w = 2, .box_h = 11, .ofs_x = 2, .ofs_y = 0}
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
const lv_font_t zen_num_light_23 = {
#else
lv_font_t zen_num_light_23 = {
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



#endif /*#if ZEN_NUM_LIGHT_23*/

