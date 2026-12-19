/*******************************************************************************
 * Size: 17 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 17 --bpp 1 --no-compress --no-kerning --range 0x20-0x7E --format lvgl --lv-include lvgl.h --lv-font-name zen_txt_light_17 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_txt_light_17.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_TXT_LIGHT_17
#define ZEN_TXT_LIGHT_17 1
#endif

#if ZEN_TXT_LIGHT_17

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xaa, 0xaa, 0xc,

    /* U+0022 "\"" */
    0xb6, 0xd0,

    /* U+0023 "#" */
    0x22, 0x22, 0x24, 0x7f, 0x24, 0x24, 0xff, 0x44,
    0x44, 0x48, 0x48,

    /* U+0024 "$" */
    0x8, 0x4, 0xf, 0x89, 0x4, 0x82, 0x40, 0xa0,
    0x38, 0xb, 0x4, 0x42, 0x21, 0x27, 0xe0, 0x40,

    /* U+0025 "%" */
    0x0, 0x4e, 0x12, 0x22, 0x44, 0x88, 0xa0, 0xe8,
    0x1, 0x70, 0x52, 0x12, 0x24, 0x44, 0x88, 0xa0,
    0xe0,

    /* U+0026 "&" */
    0x3c, 0x10, 0x84, 0x21, 0x10, 0x28, 0xc, 0x4,
    0x8a, 0x14, 0x83, 0x20, 0xc7, 0xc8,

    /* U+0027 "'" */
    0xf0,

    /* U+0028 "(" */
    0x25, 0x29, 0x24, 0x92, 0x44, 0x88,

    /* U+0029 ")" */
    0x91, 0x24, 0x49, 0x24, 0xa4, 0xa0,

    /* U+002A "*" */
    0x10, 0x21, 0xf1, 0x82, 0x80, 0x0,

    /* U+002B "+" */
    0x4, 0x0, 0x80, 0x10, 0x2, 0x0, 0x41, 0xff,
    0xc1, 0x0, 0x20, 0x4, 0x0, 0x80, 0x10, 0x0,

    /* U+002C "," */
    0xd8,

    /* U+002D "-" */
    0xf8,

    /* U+002E "." */
    0x30,

    /* U+002F "/" */
    0x2, 0x4, 0x10, 0x40, 0x82, 0x4, 0x10, 0x20,
    0x81, 0x4, 0x8, 0x0,

    /* U+0030 "0" */
    0x38, 0x8a, 0x14, 0x18, 0x30, 0x60, 0xc1, 0x84,
    0x88, 0xe0,

    /* U+0031 "1" */
    0x35, 0x11, 0x11, 0x11, 0x11, 0x10,

    /* U+0032 "2" */
    0x7a, 0x20, 0x41, 0x8, 0x42, 0x10, 0x82, 0xf,
    0x80,

    /* U+0033 "3" */
    0x3c, 0x84, 0x8, 0x21, 0x80, 0x80, 0x81, 0x83,
    0x9, 0xe0,

    /* U+0034 "4" */
    0x4, 0xc, 0x14, 0x14, 0x24, 0x44, 0x84, 0xff,
    0x4, 0x4, 0x4,

    /* U+0035 "5" */
    0x7c, 0x81, 0x2, 0x5, 0x8c, 0x80, 0x81, 0x3,
    0x9, 0xe0,

    /* U+0036 "6" */
    0x3c, 0x82, 0x4, 0x9, 0x98, 0xa0, 0xc1, 0x82,
    0x88, 0xe0,

    /* U+0037 "7" */
    0x7e, 0x8, 0x10, 0x40, 0x81, 0x4, 0x8, 0x10,
    0x20, 0x80,

    /* U+0038 "8" */
    0x7d, 0x6, 0xc, 0x27, 0x88, 0xa0, 0xc1, 0x83,
    0x9, 0xe0,

    /* U+0039 "9" */
    0x39, 0x8a, 0x14, 0x18, 0x6f, 0x40, 0x81, 0x4,
    0x9, 0xe0,

    /* U+003A ":" */
    0x80, 0x3,

    /* U+003B ";" */
    0x80, 0x3, 0x60,

    /* U+003C "<" */
    0x0, 0x83, 0x86, 0xc, 0x4, 0x1, 0x80, 0x30,
    0x7,

    /* U+003D "=" */
    0x7f, 0xf0, 0x0, 0x0, 0x0, 0x0, 0x0, 0xf,
    0xff,

    /* U+003E ">" */
    0xc0, 0x18, 0x3, 0x0, 0x60, 0x18, 0x30, 0x60,
    0xc0,

    /* U+003F "?" */
    0x79, 0x8, 0x8, 0x10, 0x43, 0x4, 0x8, 0x0,
    0x0, 0x60,

    /* U+0040 "@" */
    0xf, 0x81, 0x83, 0x10, 0x5, 0xf, 0x18, 0x88,
    0xc8, 0x46, 0x44, 0x51, 0xdc, 0x40, 0x1, 0x1,
    0x7, 0xf0,

    /* U+0041 "A" */
    0x4, 0x1, 0x80, 0x28, 0x9, 0x1, 0x10, 0x42,
    0xf, 0xe2, 0x4, 0x40, 0x48, 0xa, 0x1, 0x0,

    /* U+0042 "B" */
    0xfe, 0x81, 0x81, 0x82, 0xfc, 0x82, 0x81, 0x81,
    0x81, 0x82, 0xfe,

    /* U+0043 "C" */
    0x1f, 0x8, 0x24, 0x2, 0x0, 0x80, 0x20, 0x8,
    0x2, 0x0, 0x40, 0x8, 0x21, 0xf0,

    /* U+0044 "D" */
    0xfc, 0x41, 0x20, 0x50, 0x28, 0xc, 0x6, 0x3,
    0x2, 0x81, 0x41, 0x3f, 0x0,

    /* U+0045 "E" */
    0xfe, 0x80, 0x80, 0x80, 0x80, 0xfe, 0x80, 0x80,
    0x80, 0x80, 0xfe,

    /* U+0046 "F" */
    0xff, 0x2, 0x4, 0x8, 0x1f, 0xe0, 0x40, 0x81,
    0x2, 0x0,

    /* U+0047 "G" */
    0x1f, 0x8, 0x24, 0x2, 0x0, 0x80, 0x20, 0xf8,
    0x6, 0x1, 0x40, 0x48, 0x11, 0xf8,

    /* U+0048 "H" */
    0x80, 0xc0, 0x60, 0x30, 0x18, 0xf, 0xfe, 0x3,
    0x1, 0x80, 0xc0, 0x60, 0x20,

    /* U+0049 "I" */
    0xff, 0xe0,

    /* U+004A "J" */
    0x2, 0x4, 0x8, 0x10, 0x20, 0x40, 0x81, 0x83,
    0x9, 0xe0,

    /* U+004B "K" */
    0x82, 0x84, 0x88, 0xb0, 0xc0, 0xc0, 0xa0, 0x90,
    0x88, 0x86, 0x81,

    /* U+004C "L" */
    0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80,
    0x80, 0x80, 0xfe,

    /* U+004D "M" */
    0x80, 0x70, 0x3a, 0x16, 0x89, 0x92, 0x63, 0x18,
    0x6, 0x1, 0x80, 0x60, 0x18, 0x4,

    /* U+004E "N" */
    0x80, 0xe0, 0x68, 0x34, 0x19, 0xc, 0x46, 0x13,
    0x9, 0x82, 0xc0, 0xe0, 0x20,

    /* U+004F "O" */
    0x1f, 0x4, 0x11, 0x1, 0x40, 0x28, 0x3, 0x0,
    0x60, 0xc, 0x2, 0x40, 0x44, 0x10, 0x7c, 0x0,

    /* U+0050 "P" */
    0xff, 0x40, 0x60, 0x30, 0x1f, 0xf4, 0x2, 0x1,
    0x0, 0x80, 0x40, 0x20, 0x0,

    /* U+0051 "Q" */
    0x1f, 0x2, 0x8, 0x40, 0x48, 0x4, 0x80, 0x28,
    0x2, 0x80, 0x28, 0x14, 0x40, 0xc2, 0xa, 0x1f,
    0x10,

    /* U+0052 "R" */
    0xff, 0x40, 0x60, 0x30, 0x1f, 0xf4, 0x22, 0x11,
    0x4, 0x82, 0x40, 0xa0, 0x20,

    /* U+0053 "S" */
    0x3c, 0xc2, 0x80, 0x80, 0x40, 0x18, 0x6, 0x1,
    0x1, 0x82, 0x7c,

    /* U+0054 "T" */
    0xff, 0x84, 0x2, 0x1, 0x0, 0x80, 0x40, 0x20,
    0x10, 0x8, 0x4, 0x2, 0x0,

    /* U+0055 "U" */
    0x80, 0xc0, 0x60, 0x30, 0x18, 0xc, 0x6, 0x3,
    0x1, 0x80, 0xa0, 0x8f, 0x80,

    /* U+0056 "V" */
    0x80, 0x50, 0x24, 0x9, 0x2, 0x21, 0x8, 0x41,
    0x20, 0x48, 0xc, 0x3, 0x0, 0x40,

    /* U+0057 "W" */
    0x82, 0xc, 0x10, 0xa1, 0x85, 0x12, 0x28, 0x91,
    0x24, 0x91, 0x24, 0x8a, 0x14, 0x50, 0xa1, 0x86,
    0x8, 0x10,

    /* U+0058 "X" */
    0x81, 0x42, 0x44, 0x28, 0x18, 0x18, 0x28, 0x24,
    0x42, 0x82, 0x81,

    /* U+0059 "Y" */
    0x81, 0x20, 0x88, 0x84, 0x41, 0x40, 0xc0, 0x20,
    0x10, 0x8, 0x4, 0x2, 0x0,

    /* U+005A "Z" */
    0xfe, 0x4, 0x10, 0x40, 0x82, 0x8, 0x10, 0x41,
    0x3, 0xf8,

    /* U+005B "[" */
    0x72, 0x49, 0x24, 0x92, 0x49, 0x18,

    /* U+005C "\\" */
    0x81, 0x1, 0x1, 0x2, 0x2, 0x4, 0x4, 0x8,
    0x8, 0x10, 0x10, 0x0,

    /* U+005D "]" */
    0xc4, 0x92, 0x49, 0x24, 0x92, 0x70,

    /* U+005E "^" */
    0x0, 0x18, 0x28, 0x24, 0x44, 0x42, 0x82, 0x81,

    /* U+005F "_" */
    0xff, 0x80,

    /* U+0060 "`" */
    0x84, 0x30,

    /* U+0061 "a" */
    0x7c, 0x2, 0x2, 0x1e, 0x42, 0x82, 0x82, 0x7f,

    /* U+0062 "b" */
    0x80, 0x80, 0x80, 0x80, 0xbc, 0xc2, 0x81, 0x81,
    0x81, 0x81, 0xc2, 0xbc,

    /* U+0063 "c" */
    0x3c, 0x82, 0x4, 0x8, 0x10, 0x10, 0x1e,

    /* U+0064 "d" */
    0x1, 0x1, 0x1, 0x1, 0x3d, 0x43, 0x81, 0x81,
    0x81, 0x81, 0x43, 0x3d,

    /* U+0065 "e" */
    0x3c, 0x86, 0xf, 0xf8, 0x10, 0x10, 0x9e,

    /* U+0066 "f" */
    0x18, 0x82, 0x8, 0x78, 0x82, 0x8, 0x20, 0x82,
    0x8,

    /* U+0067 "g" */
    0x3a, 0x8e, 0xc, 0x18, 0x30, 0x51, 0x99, 0x2,
    0x6, 0x13, 0xc0,

    /* U+0068 "h" */
    0x81, 0x2, 0x4, 0xb, 0xd8, 0xa0, 0xc1, 0x83,
    0x6, 0xc, 0x10,

    /* U+0069 "i" */
    0x82, 0xaa, 0xa8,

    /* U+006A "j" */
    0x20, 0x12, 0x49, 0x24, 0x92, 0x70,

    /* U+006B "k" */
    0x82, 0x8, 0x20, 0x8a, 0x4a, 0x30, 0xc2, 0x89,
    0x23,

    /* U+006C "l" */
    0xff, 0xf0,

    /* U+006D "m" */
    0xb9, 0xd8, 0xc6, 0x10, 0xc2, 0x18, 0x43, 0x8,
    0x61, 0xc, 0x21,

    /* U+006E "n" */
    0xbd, 0x8a, 0xc, 0x18, 0x30, 0x60, 0xc1,

    /* U+006F "o" */
    0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x42, 0x3c,

    /* U+0070 "p" */
    0xbc, 0xc2, 0x81, 0x81, 0x81, 0x81, 0xc2, 0xbc,
    0x80, 0x80, 0x80, 0x80,

    /* U+0071 "q" */
    0x3d, 0x43, 0x81, 0x81, 0x81, 0x81, 0x43, 0x3d,
    0x1, 0x1, 0x1, 0x1,

    /* U+0072 "r" */
    0xb6, 0x21, 0x8, 0x42, 0x10,

    /* U+0073 "s" */
    0x3c, 0x85, 0x1, 0x80, 0xc0, 0x40, 0xbe,

    /* U+0074 "t" */
    0x21, 0x8, 0xf2, 0x10, 0x84, 0x21, 0x6,

    /* U+0075 "u" */
    0x83, 0x6, 0xc, 0x18, 0x30, 0x60, 0xbf,

    /* U+0076 "v" */
    0x86, 0x18, 0x92, 0x49, 0x43, 0x8,

    /* U+0077 "w" */
    0x88, 0x62, 0x19, 0x4a, 0x52, 0x54, 0x98, 0xc6,
    0x30, 0x84,

    /* U+0078 "x" */
    0x84, 0x90, 0xc0, 0x83, 0x9, 0x21, 0x42,

    /* U+0079 "y" */
    0x82, 0x85, 0x9, 0x22, 0x45, 0x6, 0x4, 0x10,
    0x20, 0x47, 0x0,

    /* U+007A "z" */
    0xfc, 0x21, 0x4, 0x21, 0x8, 0x3f,

    /* U+007B "{" */
    0x34, 0x44, 0x44, 0x48, 0x44, 0x44, 0x44, 0x30,

    /* U+007C "|" */
    0xff, 0xf0,

    /* U+007D "}" */
    0xc2, 0x22, 0x22, 0x21, 0x22, 0x22, 0x22, 0xc0,

    /* U+007E "~" */
    0x70, 0x8f
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 76, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 74, .box_w = 2, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 4, .adv_w = 79, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 8},
    {.bitmap_index = 6, .adv_w = 162, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 17, .adv_w = 163, .box_w = 9, .box_h = 14, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 33, .adv_w = 207, .box_w = 11, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 50, .adv_w = 176, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 45, .box_w = 1, .box_h = 4, .ofs_x = 1, .ofs_y = 8},
    {.bitmap_index = 65, .adv_w = 81, .box_w = 3, .box_h = 16, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 71, .adv_w = 81, .box_w = 3, .box_h = 15, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 77, .adv_w = 137, .box_w = 7, .box_h = 6, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 83, .adv_w = 261, .box_w = 11, .box_h = 11, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 99, .adv_w = 72, .box_w = 2, .box_h = 3, .ofs_x = 2, .ofs_y = -2},
    {.bitmap_index = 100, .adv_w = 115, .box_w = 5, .box_h = 1, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 101, .adv_w = 64, .box_w = 2, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 102, .adv_w = 149, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 114, .adv_w = 137, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 101, .box_w = 4, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 130, .adv_w = 120, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 132, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 149, .adv_w = 134, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 160, .adv_w = 127, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 170, .adv_w = 134, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 180, .adv_w = 112, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 190, .adv_w = 139, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 200, .adv_w = 129, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 210, .adv_w = 64, .box_w = 2, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 212, .adv_w = 68, .box_w = 2, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 215, .adv_w = 178, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 224, .adv_w = 261, .box_w = 12, .box_h = 6, .ofs_x = 2, .ofs_y = 2},
    {.bitmap_index = 233, .adv_w = 178, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 242, .adv_w = 140, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 252, .adv_w = 225, .box_w = 13, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 270, .adv_w = 177, .box_w = 11, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 286, .adv_w = 170, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 297, .adv_w = 182, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 311, .adv_w = 183, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 324, .adv_w = 156, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 335, .adv_w = 148, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 345, .adv_w = 184, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 359, .adv_w = 185, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 372, .adv_w = 59, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 374, .adv_w = 142, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 384, .adv_w = 164, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 395, .adv_w = 151, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 406, .adv_w = 210, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 420, .adv_w = 184, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 433, .adv_w = 200, .box_w = 11, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 449, .adv_w = 171, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 462, .adv_w = 200, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 479, .adv_w = 174, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 492, .adv_w = 163, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 503, .adv_w = 163, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 516, .adv_w = 176, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 529, .adv_w = 166, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 543, .adv_w = 231, .box_w = 13, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 561, .adv_w = 159, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 572, .adv_w = 154, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 585, .adv_w = 148, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 595, .adv_w = 79, .box_w = 3, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 601, .adv_w = 149, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 613, .adv_w = 79, .box_w = 3, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 619, .adv_w = 160, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 627, .adv_w = 172, .box_w = 9, .box_h = 1, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 629, .adv_w = 93, .box_w = 4, .box_h = 3, .ofs_x = 1, .ofs_y = 9},
    {.bitmap_index = 631, .adv_w = 146, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 639, .adv_w = 154, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 651, .adv_w = 131, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 658, .adv_w = 154, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 670, .adv_w = 143, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 677, .adv_w = 97, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 686, .adv_w = 150, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 697, .adv_w = 143, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 708, .adv_w = 63, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 711, .adv_w = 61, .box_w = 3, .box_h = 15, .ofs_x = -1, .ofs_y = -4},
    {.bitmap_index = 717, .adv_w = 126, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 726, .adv_w = 54, .box_w = 1, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 728, .adv_w = 219, .box_w = 11, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 739, .adv_w = 143, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 746, .adv_w = 147, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 754, .adv_w = 154, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 766, .adv_w = 154, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 778, .adv_w = 101, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 783, .adv_w = 124, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 790, .adv_w = 101, .box_w = 5, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 797, .adv_w = 141, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 804, .adv_w = 127, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 810, .adv_w = 185, .box_w = 10, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 820, .adv_w = 134, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 827, .adv_w = 129, .box_w = 7, .box_h = 12, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 838, .adv_w = 120, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 844, .adv_w = 93, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 852, .adv_w = 58, .box_w = 1, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 854, .adv_w = 93, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 862, .adv_w = 168, .box_w = 8, .box_h = 2, .ofs_x = 1, .ofs_y = 4}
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
const lv_font_t zen_txt_light_17 = {
#else
lv_font_t zen_txt_light_17 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 17,          /*The maximum line height required by the font*/
    .base_line = 4,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -2,
    .underline_thickness = 0,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if ZEN_TXT_LIGHT_17*/

