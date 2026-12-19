/*******************************************************************************
 * Size: 8 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 8 --bpp 1 --no-compress --no-kerning --range 0x20-0x7E --format lvgl --lv-include lvgl.h --lv-font-name zen_txt_light_8 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_txt_light_8.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_TXT_LIGHT_8
#define ZEN_TXT_LIGHT_8 1
#endif

#if ZEN_TXT_LIGHT_8

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xf0,

    /* U+0022 "\"" */
    0xf0,

    /* U+0023 "#" */
    0x16, 0x6f, 0x60,

    /* U+0024 "$" */
    0x27, 0xaa, 0x63, 0x62,

    /* U+0025 "%" */
    0xc2, 0xe5, 0xa, 0x55, 0x60,

    /* U+0026 "&" */
    0x62, 0x89, 0xc9, 0x70,

    /* U+0027 "'" */
    0xc0,

    /* U+0028 "(" */
    0x2a, 0xa4,

    /* U+0029 ")" */
    0x25, 0x68,

    /* U+002A "*" */
    0x48, 0x0,

    /* U+002B "+" */
    0x21, 0x9, 0xf2, 0x10,

    /* U+002C "," */
    0x80,

    /* U+002D "-" */
    0xc0,

    /* U+002E "." */
    0x0,

    /* U+002F "/" */
    0x12, 0x24, 0x40,

    /* U+0030 "0" */
    0xe9, 0x99, 0x9e,

    /* U+0031 "1" */
    0x55, 0x50,

    /* U+0032 "2" */
    0xc5, 0x29, 0x80,

    /* U+0033 "3" */
    0xc5, 0x12, 0x80,

    /* U+0034 "4" */
    0x22, 0xea, 0xf2,

    /* U+0035 "5" */
    0x64, 0x61, 0x12,

    /* U+0036 "6" */
    0x48, 0xa9, 0x96,

    /* U+0037 "7" */
    0x65, 0x24, 0x80,

    /* U+0038 "8" */
    0xe9, 0x69, 0x9e,

    /* U+0039 "9" */
    0xea, 0x95, 0x22,

    /* U+003A ":" */
    0x0,

    /* U+003B ";" */
    0x10,

    /* U+003C "<" */
    0x2c, 0x86,

    /* U+003D "=" */
    0x78, 0xf, 0xc0,

    /* U+003E ">" */
    0x86, 0x2c,

    /* U+003F "?" */
    0x61, 0x24, 0x0,

    /* U+0040 "@" */
    0x39, 0xaa, 0xae, 0x5b, 0xf, 0x0,

    /* U+0041 "A" */
    0x23, 0x14, 0xe9, 0x40,

    /* U+0042 "B" */
    0xe4, 0xb9, 0x28, 0xf8,

    /* U+0043 "C" */
    0x74, 0x21, 0x8, 0x38,

    /* U+0044 "D" */
    0xf4, 0xa3, 0x19, 0x78,

    /* U+0045 "E" */
    0xe8, 0x8e, 0x8e,

    /* U+0046 "F" */
    0xe8, 0x8e, 0x88,

    /* U+0047 "G" */
    0x74, 0x21, 0x38, 0xbc,

    /* U+0048 "H" */
    0x8c, 0x63, 0xf8, 0xc4,

    /* U+0049 "I" */
    0xfc,

    /* U+004A "J" */
    0x11, 0x11, 0x9e,

    /* U+004B "K" */
    0x8e, 0x8c, 0xa9,

    /* U+004C "L" */
    0x88, 0x88, 0x8e,

    /* U+004D "M" */
    0x8e, 0xfb, 0x58, 0xc4,

    /* U+004E "N" */
    0x8e, 0x73, 0x59, 0xc4,

    /* U+004F "O" */
    0x7a, 0x28, 0x61, 0x89, 0xe0,

    /* U+0050 "P" */
    0xf4, 0x79, 0x8, 0x40,

    /* U+0051 "Q" */
    0x7a, 0x28, 0x61, 0x89, 0xf0,

    /* U+0052 "R" */
    0xf4, 0x7d, 0x49, 0x40,

    /* U+0053 "S" */
    0xf8, 0x86, 0x1e,

    /* U+0054 "T" */
    0x71, 0x8, 0x42, 0x10,

    /* U+0055 "U" */
    0x8c, 0x63, 0x18, 0xb8,

    /* U+0056 "V" */
    0x8c, 0xa4, 0xc6, 0x10,

    /* U+0057 "W" */
    0x91, 0x6a, 0xd5, 0xa4, 0x89, 0x0,

    /* U+0058 "X" */
    0x7, 0x26, 0x50,

    /* U+0059 "Y" */
    0x17, 0x24, 0x80,

    /* U+005A "Z" */
    0x32, 0x24, 0x86,

    /* U+005B "[" */
    0x6a, 0xa9,

    /* U+005C "\\" */
    0x4, 0x42, 0x21,

    /* U+005D "]" */
    0x95, 0x56,

    /* U+005E "^" */
    0x6, 0x50,

    /* U+005F "_" */
    0xf0,

    /* U+0060 "`" */
    0x90,

    /* U+0061 "a" */
    0x23, 0xdf,

    /* U+0062 "b" */
    0x88, 0xe9, 0x9e,

    /* U+0063 "c" */
    0xd2, 0x60,

    /* U+0064 "d" */
    0x11, 0xf9, 0x9f,

    /* U+0065 "e" */
    0xfe, 0x70,

    /* U+0066 "f" */
    0x2a, 0xa0,

    /* U+0067 "g" */
    0xf9, 0x97, 0x12,

    /* U+0068 "h" */
    0x88, 0xe9, 0x99,

    /* U+0069 "i" */
    0x3c,

    /* U+006A "j" */
    0x15, 0x50,

    /* U+006B "k" */
    0x92, 0x6d, 0x40,

    /* U+006C "l" */
    0xfc,

    /* U+006D "m" */
    0xf5, 0x6b, 0x50,

    /* U+006E "n" */
    0xe9, 0x99,

    /* U+006F "o" */
    0xe9, 0x9e,

    /* U+0070 "p" */
    0xe9, 0x9a, 0xc8,

    /* U+0071 "q" */
    0xf9, 0x99, 0x71,

    /* U+0072 "r" */
    0xaa,

    /* U+0073 "s" */
    0xf1, 0xf0,

    /* U+0074 "t" */
    0x49, 0x24, 0x80,

    /* U+0075 "u" */
    0x99, 0x9f,

    /* U+0076 "v" */
    0x95, 0xa0,

    /* U+0077 "w" */
    0xa7, 0x74, 0xa0,

    /* U+0078 "x" */
    0x6, 0x60,

    /* U+0079 "y" */
    0x8a, 0xa4, 0x44,

    /* U+007A "z" */
    0x2d, 0x60,

    /* U+007B "{" */
    0x6a, 0xa9,

    /* U+007C "|" */
    0xfc,

    /* U+007D "}" */
    0x95, 0x56,

    /* U+007E "~" */
    0x43
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 36, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 35, .box_w = 1, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2, .adv_w = 37, .box_w = 2, .box_h = 2, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 3, .adv_w = 76, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 6, .adv_w = 77, .box_w = 4, .box_h = 8, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 10, .adv_w = 98, .box_w = 6, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 15, .adv_w = 83, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 19, .adv_w = 21, .box_w = 1, .box_h = 2, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 20, .adv_w = 38, .box_w = 2, .box_h = 7, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 22, .adv_w = 38, .box_w = 2, .box_h = 7, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 24, .adv_w = 64, .box_w = 3, .box_h = 3, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 26, .adv_w = 123, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 30, .adv_w = 34, .box_w = 1, .box_h = 2, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 31, .adv_w = 54, .box_w = 2, .box_h = 1, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 32, .adv_w = 30, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 33, .adv_w = 70, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 36, .adv_w = 65, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 39, .adv_w = 47, .box_w = 2, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 41, .adv_w = 57, .box_w = 3, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 44, .adv_w = 62, .box_w = 3, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 47, .adv_w = 63, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 50, .adv_w = 60, .box_w = 4, .box_h = 6, .ofs_x = -1, .ofs_y = 0},
    {.bitmap_index = 53, .adv_w = 63, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 56, .adv_w = 52, .box_w = 3, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 59, .adv_w = 65, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 62, .adv_w = 61, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 65, .adv_w = 30, .box_w = 1, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 66, .adv_w = 32, .box_w = 1, .box_h = 5, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 67, .adv_w = 84, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 69, .adv_w = 123, .box_w = 6, .box_h = 3, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 72, .adv_w = 84, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 74, .adv_w = 66, .box_w = 4, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 77, .adv_w = 106, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 83, .adv_w = 83, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 87, .adv_w = 80, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 91, .adv_w = 86, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 95, .adv_w = 86, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 99, .adv_w = 74, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 102, .adv_w = 70, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 105, .adv_w = 87, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 109, .adv_w = 87, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 113, .adv_w = 28, .box_w = 1, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 114, .adv_w = 67, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 117, .adv_w = 77, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 120, .adv_w = 71, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 123, .adv_w = 99, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 127, .adv_w = 87, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 131, .adv_w = 94, .box_w = 6, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 136, .adv_w = 80, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 140, .adv_w = 94, .box_w = 6, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 145, .adv_w = 82, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 149, .adv_w = 77, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 152, .adv_w = 77, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 156, .adv_w = 83, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 160, .adv_w = 78, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 164, .adv_w = 109, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 170, .adv_w = 75, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 173, .adv_w = 72, .box_w = 3, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 176, .adv_w = 70, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 179, .adv_w = 37, .box_w = 2, .box_h = 8, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 181, .adv_w = 70, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 184, .adv_w = 37, .box_w = 2, .box_h = 8, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 186, .adv_w = 75, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 188, .adv_w = 81, .box_w = 4, .box_h = 1, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 189, .adv_w = 44, .box_w = 2, .box_h = 2, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 190, .adv_w = 69, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 192, .adv_w = 73, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 195, .adv_w = 62, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 197, .adv_w = 73, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 200, .adv_w = 67, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 202, .adv_w = 45, .box_w = 2, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 204, .adv_w = 70, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 207, .adv_w = 67, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 210, .adv_w = 29, .box_w = 1, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 211, .adv_w = 29, .box_w = 2, .box_h = 7, .ofs_x = -1, .ofs_y = -2},
    {.bitmap_index = 213, .adv_w = 59, .box_w = 3, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 216, .adv_w = 25, .box_w = 1, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 217, .adv_w = 103, .box_w = 5, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 220, .adv_w = 67, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 222, .adv_w = 69, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 224, .adv_w = 73, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 227, .adv_w = 73, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 230, .adv_w = 48, .box_w = 2, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 231, .adv_w = 58, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 233, .adv_w = 48, .box_w = 3, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 236, .adv_w = 66, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 238, .adv_w = 60, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 240, .adv_w = 87, .box_w = 5, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 63, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 245, .adv_w = 61, .box_w = 4, .box_h = 6, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 248, .adv_w = 56, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 250, .adv_w = 44, .box_w = 2, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 252, .adv_w = 28, .box_w = 1, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 253, .adv_w = 44, .box_w = 2, .box_h = 8, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 255, .adv_w = 79, .box_w = 4, .box_h = 2, .ofs_x = 0, .ofs_y = 2}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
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
    .cmap_num = 1,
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
const lv_font_t zen_txt_light_8 = {
#else
lv_font_t zen_txt_light_8 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 9,          /*The maximum line height required by the font*/
    .base_line = 2,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 0,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if ZEN_TXT_LIGHT_8*/

