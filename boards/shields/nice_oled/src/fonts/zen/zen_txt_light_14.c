/*******************************************************************************
 * Size: 14 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 14 --bpp 1 --no-compress --no-kerning --range 0x20-0x7E --format lvgl --lv-include lvgl.h --lv-font-name zen_txt_light_14 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_txt_light_14.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_TXT_LIGHT_14
#define ZEN_TXT_LIGHT_14 1
#endif

#if ZEN_TXT_LIGHT_14

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xaa, 0xa8, 0x30,

    /* U+0022 "\"" */
    0xb6, 0xd0,

    /* U+0023 "#" */
    0x28, 0x51, 0x27, 0xe4, 0x89, 0x3f, 0x28, 0x50,
    0x80,

    /* U+0024 "$" */
    0x10, 0x21, 0xf4, 0x89, 0x12, 0x14, 0x1e, 0x12,
    0x26, 0x4b, 0xe1, 0x0,

    /* U+0025 "%" */
    0x61, 0x49, 0x25, 0x12, 0x86, 0x80, 0x98, 0x52,
    0x49, 0x44, 0xc1, 0x80,

    /* U+0026 "&" */
    0x38, 0x44, 0x44, 0x48, 0x30, 0x71, 0x8a, 0x86,
    0x86, 0x7a,

    /* U+0027 "'" */
    0xf0,

    /* U+0028 "(" */
    0x2a, 0x49, 0x24, 0x92, 0x26,

    /* U+0029 ")" */
    0x89, 0x22, 0x49, 0x29, 0x28,

    /* U+002A "*" */
    0x21, 0x1c, 0xc1, 0x0,

    /* U+002B "+" */
    0x8, 0x4, 0x2, 0x1, 0x0, 0x87, 0xfc, 0x20,
    0x10, 0x8, 0x4, 0x0,

    /* U+002C "," */
    0xd8,

    /* U+002D "-" */
    0xf0,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x4, 0x20, 0x84, 0x10, 0x82, 0x10, 0x42, 0x8,
    0x0,

    /* U+0030 "0" */
    0x7a, 0x28, 0x61, 0x86, 0x18, 0x61, 0x89, 0xe0,

    /* U+0031 "1" */
    0x3c, 0x92, 0x49, 0x24,

    /* U+0032 "2" */
    0x74, 0x42, 0x11, 0x11, 0x10, 0x87, 0x80,

    /* U+0033 "3" */
    0x39, 0x10, 0x42, 0x10, 0x20, 0x41, 0x89, 0xe0,

    /* U+0034 "4" */
    0x8, 0x62, 0x8a, 0x49, 0x28, 0xbf, 0x8, 0x20,

    /* U+0035 "5" */
    0x79, 0x4, 0x10, 0x71, 0x20, 0x41, 0x89, 0xe0,

    /* U+0036 "6" */
    0x39, 0x8, 0x20, 0xb3, 0x28, 0x61, 0x89, 0xe0,

    /* U+0037 "7" */
    0x78, 0x42, 0x21, 0x8, 0x84, 0x21, 0x0,

    /* U+0038 "8" */
    0x7a, 0x18, 0x62, 0x73, 0x28, 0x61, 0x89, 0xe0,

    /* U+0039 "9" */
    0x72, 0x28, 0xa1, 0x8d, 0xd0, 0x42, 0x9, 0xc0,

    /* U+003A ":" */
    0x82,

    /* U+003B ";" */
    0x80, 0xd, 0x80,

    /* U+003C "<" */
    0x2, 0x18, 0xc6, 0x6, 0x3, 0x1, 0x80,

    /* U+003D "=" */
    0xff, 0x80, 0x0, 0x0, 0xf, 0xf8,

    /* U+003E ">" */
    0x80, 0xc0, 0x60, 0x30, 0x43, 0x38, 0x0,

    /* U+003F "?" */
    0x7a, 0x20, 0x41, 0x8, 0xc2, 0x0, 0x0, 0x80,

    /* U+0040 "@" */
    0x1f, 0x4, 0x11, 0x1, 0x47, 0x99, 0x13, 0x24,
    0x64, 0x94, 0x6c, 0x40, 0x87, 0xe0,

    /* U+0041 "A" */
    0x8, 0xc, 0x5, 0x2, 0x82, 0x21, 0x10, 0xf8,
    0x82, 0x41, 0x40, 0x40,

    /* U+0042 "B" */
    0xfd, 0x6, 0xc, 0x2f, 0x90, 0xa0, 0xc1, 0x83,
    0xf8,

    /* U+0043 "C" */
    0x1e, 0x61, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80,
    0x41, 0x3e,

    /* U+0044 "D" */
    0xf8, 0x86, 0x82, 0x81, 0x81, 0x81, 0x81, 0x82,
    0x82, 0xfc,

    /* U+0045 "E" */
    0xfe, 0x8, 0x20, 0xfe, 0x8, 0x20, 0x83, 0xf0,

    /* U+0046 "F" */
    0xfe, 0x8, 0x20, 0xfe, 0x8, 0x20, 0x82, 0x0,

    /* U+0047 "G" */
    0x1e, 0x61, 0x80, 0x80, 0x80, 0x87, 0x81, 0x81,
    0x41, 0x3e,

    /* U+0048 "H" */
    0x83, 0x6, 0xc, 0x1f, 0xf0, 0x60, 0xc1, 0x83,
    0x4,

    /* U+0049 "I" */
    0xff, 0xc0,

    /* U+004A "J" */
    0x4, 0x10, 0x41, 0x4, 0x10, 0x61, 0x89, 0xe0,

    /* U+004B "K" */
    0x85, 0x12, 0x45, 0xc, 0x18, 0x28, 0x48, 0x89,
    0xc,

    /* U+004C "L" */
    0x82, 0x8, 0x20, 0x82, 0x8, 0x20, 0x83, 0xf0,

    /* U+004D "M" */
    0x80, 0xe0, 0xe8, 0xb4, 0x99, 0x4c, 0x46, 0x3,
    0x1, 0x80, 0xc0, 0x40,

    /* U+004E "N" */
    0x83, 0x87, 0xd, 0x1a, 0x32, 0x62, 0xc5, 0x87,
    0x4,

    /* U+004F "O" */
    0x3e, 0x20, 0xa0, 0x50, 0x18, 0xc, 0x6, 0x3,
    0x2, 0x41, 0xe, 0x0,

    /* U+0050 "P" */
    0xfd, 0x6, 0xc, 0x1f, 0x90, 0x20, 0x40, 0x81,
    0x0,

    /* U+0051 "Q" */
    0x3e, 0x10, 0x48, 0x12, 0x2, 0x80, 0xa0, 0x28,
    0xa, 0xc, 0x41, 0x7, 0xa0,

    /* U+0052 "R" */
    0xfd, 0x6, 0xc, 0x1f, 0xd1, 0x22, 0x42, 0x85,
    0x4,

    /* U+0053 "S" */
    0x79, 0xa, 0x4, 0x4, 0x7, 0x80, 0x81, 0x82,
    0xf0,

    /* U+0054 "T" */
    0xfe, 0x20, 0x40, 0x81, 0x2, 0x4, 0x8, 0x10,
    0x20,

    /* U+0055 "U" */
    0x83, 0x6, 0xc, 0x18, 0x30, 0x60, 0xc1, 0x84,
    0xf0,

    /* U+0056 "V" */
    0x1, 0x81, 0x42, 0x42, 0x22, 0x24, 0x24, 0x18,
    0x18, 0x8,

    /* U+0057 "W" */
    0x4, 0x30, 0xc5, 0x18, 0xa5, 0x14, 0xa4, 0x92,
    0x8c, 0x51, 0x8a, 0x10, 0x82, 0x10,

    /* U+0058 "X" */
    0x85, 0x11, 0x21, 0x81, 0x6, 0x12, 0x24, 0x85,
    0x8,

    /* U+0059 "Y" */
    0x83, 0x9, 0x11, 0x43, 0x2, 0x4, 0x8, 0x10,
    0x20,

    /* U+005A "Z" */
    0xfc, 0x20, 0x84, 0x20, 0x84, 0x10, 0x83, 0xf0,

    /* U+005B "[" */
    0x72, 0x49, 0x24, 0x92, 0x48, 0xc0,

    /* U+005C "\\" */
    0x2, 0x8, 0x10, 0x40, 0x82, 0x4, 0x10, 0x20,
    0x81,

    /* U+005D "]" */
    0xc4, 0x92, 0x49, 0x24, 0x93, 0x80,

    /* U+005E "^" */
    0x0, 0xc5, 0x12, 0x8a, 0x18, 0x40,

    /* U+005F "_" */
    0xfe,

    /* U+0060 "`" */
    0x8c,

    /* U+0061 "a" */
    0x78, 0x8, 0x11, 0xec, 0x50, 0x9f, 0x0,

    /* U+0062 "b" */
    0x81, 0x2, 0x5, 0xcc, 0x50, 0x60, 0xc1, 0x85,
    0xf0,

    /* U+0063 "c" */
    0x3b, 0x8, 0x20, 0x82, 0x7, 0x80,

    /* U+0064 "d" */
    0x2, 0x4, 0x9, 0xdc, 0x70, 0x60, 0xc1, 0x82,
    0xfc,

    /* U+0065 "e" */
    0x3b, 0x1f, 0xe0, 0x82, 0x17, 0x80,

    /* U+0066 "f" */
    0x34, 0x4f, 0x44, 0x44, 0x44,

    /* U+0067 "g" */
    0x76, 0x18, 0x61, 0x85, 0xf0, 0x41, 0x89, 0xe0,

    /* U+0068 "h" */
    0x82, 0x8, 0x2e, 0xc6, 0x18, 0x61, 0x86, 0x10,

    /* U+0069 "i" */
    0xbf, 0x80,

    /* U+006A "j" */
    0x20, 0x12, 0x49, 0x24, 0x9c,

    /* U+006B "k" */
    0x84, 0x21, 0x2a, 0x62, 0x1c, 0x94, 0x40,

    /* U+006C "l" */
    0xff, 0xc0,

    /* U+006D "m" */
    0xf7, 0x44, 0x62, 0x31, 0x18, 0x8c, 0x46, 0x22,

    /* U+006E "n" */
    0xbb, 0x18, 0x61, 0x86, 0x18, 0x40,

    /* U+006F "o" */
    0x39, 0x8a, 0xc, 0x18, 0x30, 0x9e, 0x0,

    /* U+0070 "p" */
    0xb9, 0x8a, 0xc, 0x18, 0x30, 0xbe, 0x40, 0x81,
    0x0,

    /* U+0071 "q" */
    0x3b, 0x8e, 0xc, 0x18, 0x30, 0x5f, 0x81, 0x2,
    0x4,

    /* U+0072 "r" */
    0xbc, 0x88, 0x88, 0x80,

    /* U+0073 "s" */
    0x74, 0x20, 0xe0, 0x87, 0xc0,

    /* U+0074 "t" */
    0x44, 0x4f, 0x44, 0x44, 0x42,

    /* U+0075 "u" */
    0x86, 0x18, 0x61, 0x86, 0x17, 0x40,

    /* U+0076 "v" */
    0x8c, 0x65, 0x26, 0x30, 0x80,

    /* U+0077 "w" */
    0x8, 0xc4, 0x55, 0x4a, 0xa5, 0x51, 0x10, 0x88,

    /* U+0078 "x" */
    0x8a, 0x98, 0x45, 0x4a, 0x20,

    /* U+0079 "y" */
    0x85, 0x14, 0x92, 0x28, 0xc1, 0x8, 0x23, 0x0,

    /* U+007A "z" */
    0xf8, 0x88, 0x84, 0x43, 0xc0,

    /* U+007B "{" */
    0x29, 0x24, 0xa4, 0x49, 0x24, 0x40,

    /* U+007C "|" */
    0xff, 0xc0,

    /* U+007D "}" */
    0x89, 0x24, 0x92, 0x49, 0x25, 0x0,

    /* U+007E "~" */
    0x63, 0x38
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 63, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 61, .box_w = 2, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 4, .adv_w = 65, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 6, .adv_w = 133, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 15, .adv_w = 134, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 27, .adv_w = 171, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 39, .adv_w = 145, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 49, .adv_w = 37, .box_w = 1, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 50, .adv_w = 67, .box_w = 3, .box_h = 13, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 55, .adv_w = 67, .box_w = 3, .box_h = 13, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 60, .adv_w = 112, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 64, .adv_w = 215, .box_w = 9, .box_h = 10, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 76, .adv_w = 60, .box_w = 2, .box_h = 3, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 77, .adv_w = 95, .box_w = 4, .box_h = 1, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 78, .adv_w = 53, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 79, .adv_w = 123, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 88, .adv_w = 113, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 83, .box_w = 3, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 100, .adv_w = 99, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 107, .adv_w = 109, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 115, .adv_w = 110, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 123, .adv_w = 105, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 131, .adv_w = 110, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 92, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 146, .adv_w = 114, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 154, .adv_w = 106, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 162, .adv_w = 53, .box_w = 1, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 163, .adv_w = 56, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 166, .adv_w = 147, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 173, .adv_w = 215, .box_w = 9, .box_h = 5, .ofs_x = 2, .ofs_y = 2},
    {.bitmap_index = 179, .adv_w = 147, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 186, .adv_w = 115, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 194, .adv_w = 185, .box_w = 11, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 208, .adv_w = 146, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 220, .adv_w = 140, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 229, .adv_w = 150, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 239, .adv_w = 151, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 249, .adv_w = 129, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 257, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 265, .adv_w = 151, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 275, .adv_w = 152, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 284, .adv_w = 48, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 286, .adv_w = 117, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 294, .adv_w = 135, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 303, .adv_w = 125, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 311, .adv_w = 173, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 323, .adv_w = 152, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 332, .adv_w = 165, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 344, .adv_w = 140, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 353, .adv_w = 165, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 366, .adv_w = 143, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 375, .adv_w = 134, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 384, .adv_w = 135, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 393, .adv_w = 145, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 402, .adv_w = 136, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 412, .adv_w = 190, .box_w = 11, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 426, .adv_w = 131, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 435, .adv_w = 127, .box_w = 7, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 444, .adv_w = 122, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 452, .adv_w = 65, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 458, .adv_w = 123, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 467, .adv_w = 65, .box_w = 3, .box_h = 14, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 473, .adv_w = 132, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 479, .adv_w = 142, .box_w = 7, .box_h = 1, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 480, .adv_w = 76, .box_w = 3, .box_h = 2, .ofs_x = 1, .ofs_y = 8},
    {.bitmap_index = 481, .adv_w = 120, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 488, .adv_w = 127, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 497, .adv_w = 108, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 503, .adv_w = 127, .box_w = 7, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 512, .adv_w = 118, .box_w = 6, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 518, .adv_w = 80, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 523, .adv_w = 123, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 531, .adv_w = 118, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 539, .adv_w = 52, .box_w = 1, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 541, .adv_w = 50, .box_w = 3, .box_h = 13, .ofs_x = -1, .ofs_y = -3},
    {.bitmap_index = 546, .adv_w = 103, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 553, .adv_w = 44, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 555, .adv_w = 180, .box_w = 9, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 563, .adv_w = 118, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 569, .adv_w = 121, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 576, .adv_w = 127, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 585, .adv_w = 127, .box_w = 7, .box_h = 10, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 594, .adv_w = 84, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 598, .adv_w = 102, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 603, .adv_w = 84, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 608, .adv_w = 116, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 614, .adv_w = 105, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 619, .adv_w = 153, .box_w = 9, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 627, .adv_w = 111, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 632, .adv_w = 106, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 640, .adv_w = 99, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 645, .adv_w = 77, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 651, .adv_w = 48, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 653, .adv_w = 77, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 659, .adv_w = 139, .box_w = 7, .box_h = 2, .ofs_x = 1, .ofs_y = 4}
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
const lv_font_t zen_txt_light_14 = {
#else
lv_font_t zen_txt_light_14 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 15,          /*The maximum line height required by the font*/
    .base_line = 3,             /*Baseline measured from the bottom of the line*/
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



#endif /*#if ZEN_TXT_LIGHT_14*/

