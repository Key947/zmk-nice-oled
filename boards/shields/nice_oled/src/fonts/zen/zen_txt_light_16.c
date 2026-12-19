/*******************************************************************************
 * Size: 16 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Light.ttf --size 16 --bpp 1 --no-compress --no-kerning --range 0x20-0x7E --format lvgl --lv-include lvgl.h --lv-font-name zen_txt_light_16 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_txt_light_16.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_TXT_LIGHT_16
#define ZEN_TXT_LIGHT_16 1
#endif

#if ZEN_TXT_LIGHT_16

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xff, 0x20,

    /* U+0022 "\"" */
    0xb6, 0xd0,

    /* U+0023 "#" */
    0x24, 0x24, 0x24, 0x7e, 0x24, 0x48, 0xfe, 0x48,
    0x48, 0x48, 0x48,

    /* U+0024 "$" */
    0x10, 0x10, 0x7c, 0x92, 0x90, 0x90, 0x50, 0x38,
    0x16, 0x11, 0x11, 0x92, 0x7c, 0x10,

    /* U+0025 "%" */
    0x0, 0xe, 0x12, 0x24, 0x45, 0x8, 0xa0, 0xe8,
    0x2, 0x70, 0x52, 0x12, 0x24, 0x45, 0x8, 0xa0,
    0xe0,

    /* U+0026 "&" */
    0x3c, 0x21, 0x10, 0x88, 0x82, 0x81, 0x81, 0x23,
    0xa, 0x83, 0x41, 0x9f, 0x20,

    /* U+0027 "'" */
    0xf0,

    /* U+0028 "(" */
    0x29, 0x29, 0x24, 0x92, 0x44, 0x88,

    /* U+0029 ")" */
    0x91, 0x24, 0x49, 0x24, 0xa4, 0xa0,

    /* U+002A "*" */
    0x21, 0x3e, 0xc5, 0x0,

    /* U+002B "+" */
    0x4, 0x0, 0x80, 0x10, 0x2, 0x0, 0x41, 0xff,
    0xc1, 0x0, 0x20, 0x4, 0x0, 0x80, 0x10, 0x0,

    /* U+002C "," */
    0xd8,

    /* U+002D "-" */
    0xf8,

    /* U+002E "." */
    0x40,

    /* U+002F "/" */
    0x2, 0x8, 0x10, 0x40, 0x82, 0x4, 0x10, 0x20,
    0x81, 0x4, 0x8, 0x0,

    /* U+0030 "0" */
    0x38, 0x8a, 0x14, 0x18, 0x30, 0x60, 0xc1, 0x84,
    0x88, 0xe0,

    /* U+0031 "1" */
    0x17, 0x11, 0x11, 0x11, 0x11, 0x10,

    /* U+0032 "2" */
    0x7a, 0x18, 0x41, 0x8, 0x21, 0x8, 0x42, 0xf,
    0xc0,

    /* U+0033 "3" */
    0x7a, 0x10, 0x42, 0x30, 0x20, 0x41, 0x6, 0x27,
    0x0,

    /* U+0034 "4" */
    0x4, 0xc, 0x14, 0x14, 0x24, 0x44, 0x44, 0xff,
    0x4, 0x4, 0x4,

    /* U+0035 "5" */
    0xfa, 0x8, 0x20, 0xb3, 0x20, 0x41, 0x4, 0x2f,
    0x0,

    /* U+0036 "6" */
    0x39, 0x18, 0x20, 0xb3, 0x28, 0x61, 0x86, 0x27,
    0x80,

    /* U+0037 "7" */
    0x7c, 0x10, 0x82, 0x8, 0x41, 0x4, 0x10, 0x82,
    0x0,

    /* U+0038 "8" */
    0x79, 0xa, 0x14, 0x47, 0x9, 0xa0, 0xc1, 0x83,
    0x9, 0xe0,

    /* U+0039 "9" */
    0x72, 0x28, 0xa1, 0x85, 0xf0, 0x41, 0x8, 0x2f,
    0x0,

    /* U+003A ":" */
    0x81,

    /* U+003B ";" */
    0x80, 0x3, 0x60,

    /* U+003C "<" */
    0x1, 0x6, 0x18, 0x60, 0xc0, 0x30, 0xc, 0x3,

    /* U+003D "=" */
    0x7f, 0xe0, 0x0, 0x0, 0x0, 0x0, 0x1, 0xff,
    0xc0,

    /* U+003E ">" */
    0x80, 0x70, 0xc, 0x3, 0x1, 0x6, 0x18, 0x60,

    /* U+003F "?" */
    0x39, 0x88, 0x8, 0x10, 0x43, 0x4, 0x8, 0x0,
    0x0, 0x40,

    /* U+0040 "@" */
    0xf, 0x83, 0x4, 0x40, 0x28, 0x79, 0x99, 0x19,
    0x11, 0x91, 0x28, 0xec, 0x40, 0x2, 0x4, 0xf,
    0x80,

    /* U+0041 "A" */
    0x4, 0x3, 0x1, 0x60, 0x48, 0x12, 0x8, 0x43,
    0xf1, 0x2, 0x40, 0x90, 0x28, 0x4,

    /* U+0042 "B" */
    0xfc, 0x82, 0x82, 0x84, 0xf8, 0x86, 0x81, 0x81,
    0x81, 0x82, 0xfc,

    /* U+0043 "C" */
    0x1e, 0x30, 0xd0, 0x10, 0x8, 0x4, 0x2, 0x1,
    0x0, 0x40, 0x20, 0x4f, 0xc0,

    /* U+0044 "D" */
    0xfc, 0x41, 0x20, 0x50, 0x28, 0xc, 0x6, 0x3,
    0x2, 0x81, 0x41, 0x3f, 0x0,

    /* U+0045 "E" */
    0xff, 0x2, 0x4, 0x8, 0x1f, 0xa0, 0x40, 0x81,
    0x3, 0xf8,

    /* U+0046 "F" */
    0xff, 0x2, 0x4, 0x8, 0x1f, 0xa0, 0x40, 0x81,
    0x2, 0x0,

    /* U+0047 "G" */
    0x1f, 0x10, 0x50, 0x10, 0x8, 0x4, 0x1e, 0x3,
    0x1, 0x40, 0x90, 0x47, 0xc0,

    /* U+0048 "H" */
    0x81, 0x81, 0x81, 0x81, 0x81, 0xff, 0x81, 0x81,
    0x81, 0x81, 0x81,

    /* U+0049 "I" */
    0xff, 0xe0,

    /* U+004A "J" */
    0x2, 0x4, 0x8, 0x10, 0x20, 0x40, 0x81, 0x83,
    0x9, 0xe0,

    /* U+004B "K" */
    0x82, 0x84, 0x88, 0xb0, 0xc0, 0xc0, 0xa0, 0x90,
    0x88, 0x84, 0x82,

    /* U+004C "L" */
    0x81, 0x2, 0x4, 0x8, 0x10, 0x20, 0x40, 0x81,
    0x3, 0xf8,

    /* U+004D "M" */
    0x80, 0x70, 0x3a, 0x16, 0x89, 0x92, 0x63, 0x18,
    0x6, 0x1, 0x80, 0x60, 0x18, 0x4,

    /* U+004E "N" */
    0x81, 0xc1, 0xc1, 0xa1, 0x91, 0x91, 0x89, 0x85,
    0x85, 0x83, 0x81,

    /* U+004F "O" */
    0x1f, 0x4, 0x11, 0x1, 0x40, 0x28, 0x3, 0x0,
    0x60, 0xc, 0x2, 0x40, 0x44, 0x10, 0x7c, 0x0,

    /* U+0050 "P" */
    0xfe, 0x81, 0x81, 0x81, 0xfe, 0x80, 0x80, 0x80,
    0x80, 0x80, 0x80,

    /* U+0051 "Q" */
    0x1f, 0x2, 0x8, 0x40, 0x48, 0x4, 0x80, 0x28,
    0x2, 0x80, 0x28, 0x14, 0x40, 0xc2, 0xa, 0x1f,
    0x10,

    /* U+0052 "R" */
    0xfe, 0x81, 0x81, 0x81, 0xfc, 0x88, 0x84, 0x84,
    0x82, 0x82, 0x81,

    /* U+0053 "S" */
    0x3c, 0xc2, 0x80, 0x80, 0x40, 0x38, 0x6, 0x1,
    0x1, 0x82, 0x7c,

    /* U+0054 "T" */
    0x7f, 0x4, 0x2, 0x1, 0x0, 0x80, 0x40, 0x20,
    0x10, 0x8, 0x4, 0x2, 0x0,

    /* U+0055 "U" */
    0x81, 0x81, 0x81, 0x81, 0x81, 0x81, 0x81, 0x81,
    0x81, 0x42, 0x3c,

    /* U+0056 "V" */
    0x80, 0xa0, 0x50, 0x48, 0x22, 0x11, 0x10, 0x88,
    0x28, 0x14, 0x6, 0x2, 0x0,

    /* U+0057 "W" */
    0x84, 0x18, 0x41, 0x8a, 0x28, 0xa2, 0x8a, 0x24,
    0x92, 0x51, 0x45, 0x14, 0x51, 0x42, 0xc, 0x20,
    0x80,

    /* U+0058 "X" */
    0x82, 0x44, 0x44, 0x28, 0x10, 0x10, 0x28, 0x44,
    0x44, 0x82, 0x82,

    /* U+0059 "Y" */
    0x83, 0x5, 0x12, 0x42, 0x86, 0x4, 0x8, 0x10,
    0x20, 0x40,

    /* U+005A "Z" */
    0xfe, 0x8, 0x10, 0x41, 0x2, 0x8, 0x20, 0x41,
    0x3, 0xf8,

    /* U+005B "[" */
    0x72, 0x49, 0x24, 0x92, 0x49, 0x18,

    /* U+005C "\\" */
    0x81, 0x1, 0x2, 0x2, 0x4, 0x4, 0x8, 0x8,
    0x10, 0x10, 0x20, 0x20,

    /* U+005D "]" */
    0xc4, 0x92, 0x49, 0x24, 0x92, 0x70,

    /* U+005E "^" */
    0x0, 0x20, 0xa1, 0x44, 0x48, 0xa0, 0xc1,

    /* U+005F "_" */
    0xff,

    /* U+0060 "`" */
    0x84, 0x30,

    /* U+0061 "a" */
    0x3c, 0x2, 0x2, 0x1e, 0x42, 0x82, 0x82, 0x7f,

    /* U+0062 "b" */
    0x81, 0x2, 0x4, 0xb, 0x98, 0xa0, 0xc1, 0x83,
    0x7, 0x15, 0xc0,

    /* U+0063 "c" */
    0x39, 0x18, 0x20, 0x82, 0x4, 0xf,

    /* U+0064 "d" */
    0x2, 0x4, 0x8, 0x13, 0xa8, 0xe0, 0xc1, 0x83,
    0x5, 0x19, 0xd0,

    /* U+0065 "e" */
    0x38, 0x8a, 0xf, 0xf8, 0x10, 0x10, 0x9e,

    /* U+0066 "f" */
    0x34, 0x44, 0xf4, 0x44, 0x44, 0x44,

    /* U+0067 "g" */
    0x3a, 0x8e, 0xc, 0x18, 0x30, 0x51, 0x99, 0x2,
    0x4, 0x13, 0xc0,

    /* U+0068 "h" */
    0x82, 0x8, 0x20, 0xbb, 0x28, 0x61, 0x86, 0x18,
    0x61,

    /* U+0069 "i" */
    0x9f, 0xe0,

    /* U+006A "j" */
    0x20, 0x12, 0x49, 0x24, 0x92, 0x70,

    /* U+006B "k" */
    0x82, 0x8, 0x20, 0x8a, 0x4a, 0x30, 0xc2, 0x89,
    0x22,

    /* U+006C "l" */
    0xff, 0xf0,

    /* U+006D "m" */
    0xb9, 0xd8, 0xc6, 0x10, 0xc2, 0x18, 0x43, 0x8,
    0x61, 0xc, 0x21,

    /* U+006E "n" */
    0xbb, 0x28, 0x61, 0x86, 0x18, 0x61,

    /* U+006F "o" */
    0x38, 0x8a, 0xc, 0x18, 0x30, 0x51, 0x1c,

    /* U+0070 "p" */
    0xb9, 0x8a, 0xc, 0x18, 0x30, 0x71, 0x5c, 0x81,
    0x2, 0x4, 0x0,

    /* U+0071 "q" */
    0x3a, 0x8e, 0xc, 0x18, 0x30, 0x51, 0x9d, 0x2,
    0x4, 0x8, 0x10,

    /* U+0072 "r" */
    0xbc, 0x88, 0x88, 0x88,

    /* U+0073 "s" */
    0x7a, 0x8, 0x18, 0x18, 0x18, 0x5e,

    /* U+0074 "t" */
    0x21, 0x8, 0xf2, 0x10, 0x84, 0x21, 0x6,

    /* U+0075 "u" */
    0x86, 0x18, 0x61, 0x86, 0x18, 0x5f,

    /* U+0076 "v" */
    0x86, 0x28, 0xa2, 0x51, 0x43, 0x8,

    /* U+0077 "w" */
    0x88, 0xcc, 0x66, 0x32, 0xaa, 0x53, 0x28, 0x88,
    0x44,

    /* U+0078 "x" */
    0x85, 0x25, 0x8, 0x31, 0x28, 0xa1,

    /* U+0079 "y" */
    0x82, 0x85, 0x12, 0x22, 0x85, 0x6, 0x8, 0x10,
    0x20, 0x87, 0x0,

    /* U+007A "z" */
    0xf8, 0x44, 0x42, 0x22, 0x1f,

    /* U+007B "{" */
    0x34, 0x44, 0x44, 0x48, 0x44, 0x44, 0x44, 0x30,

    /* U+007C "|" */
    0xff, 0xf0,

    /* U+007D "}" */
    0xc2, 0x22, 0x22, 0x21, 0x22, 0x22, 0x22, 0xc0,

    /* U+007E "~" */
    0x61, 0x9e
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 72, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 70, .box_w = 1, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 3, .adv_w = 74, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 8},
    {.bitmap_index = 5, .adv_w = 152, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 16, .adv_w = 154, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 30, .adv_w = 195, .box_w = 11, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 47, .adv_w = 165, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 60, .adv_w = 42, .box_w = 1, .box_h = 4, .ofs_x = 1, .ofs_y = 8},
    {.bitmap_index = 61, .adv_w = 76, .box_w = 3, .box_h = 16, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 67, .adv_w = 76, .box_w = 3, .box_h = 15, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 73, .adv_w = 129, .box_w = 5, .box_h = 6, .ofs_x = 2, .ofs_y = 5},
    {.bitmap_index = 77, .adv_w = 245, .box_w = 11, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 93, .adv_w = 68, .box_w = 2, .box_h = 3, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 94, .adv_w = 108, .box_w = 5, .box_h = 1, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 95, .adv_w = 60, .box_w = 1, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 96, .adv_w = 140, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 108, .adv_w = 129, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 118, .adv_w = 95, .box_w = 4, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 113, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 133, .adv_w = 124, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 142, .adv_w = 126, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 153, .adv_w = 120, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 162, .adv_w = 126, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 105, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 180, .adv_w = 131, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 190, .adv_w = 121, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 199, .adv_w = 60, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 200, .adv_w = 64, .box_w = 2, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 203, .adv_w = 168, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 211, .adv_w = 245, .box_w = 11, .box_h = 6, .ofs_x = 2, .ofs_y = 2},
    {.bitmap_index = 220, .adv_w = 168, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 228, .adv_w = 131, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 238, .adv_w = 212, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 255, .adv_w = 167, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 269, .adv_w = 160, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 280, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 293, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 306, .adv_w = 147, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 316, .adv_w = 139, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 326, .adv_w = 173, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 339, .adv_w = 174, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 350, .adv_w = 55, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 352, .adv_w = 134, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 362, .adv_w = 154, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 373, .adv_w = 142, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 383, .adv_w = 197, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 397, .adv_w = 174, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 408, .adv_w = 188, .box_w = 11, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 424, .adv_w = 161, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 435, .adv_w = 188, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 452, .adv_w = 164, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 463, .adv_w = 154, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 474, .adv_w = 154, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 487, .adv_w = 165, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 498, .adv_w = 156, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 511, .adv_w = 217, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 528, .adv_w = 149, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 539, .adv_w = 145, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 549, .adv_w = 139, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 559, .adv_w = 74, .box_w = 3, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 565, .adv_w = 140, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 577, .adv_w = 74, .box_w = 3, .box_h = 15, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 583, .adv_w = 151, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 590, .adv_w = 162, .box_w = 8, .box_h = 1, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 591, .adv_w = 87, .box_w = 4, .box_h = 3, .ofs_x = 1, .ofs_y = 9},
    {.bitmap_index = 593, .adv_w = 137, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 601, .adv_w = 145, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 612, .adv_w = 123, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 618, .adv_w = 145, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 629, .adv_w = 135, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 636, .adv_w = 91, .box_w = 4, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 642, .adv_w = 141, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 653, .adv_w = 135, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 662, .adv_w = 59, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 664, .adv_w = 58, .box_w = 3, .box_h = 15, .ofs_x = -1, .ofs_y = -4},
    {.bitmap_index = 670, .adv_w = 118, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 679, .adv_w = 50, .box_w = 1, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 681, .adv_w = 206, .box_w = 11, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 692, .adv_w = 135, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 698, .adv_w = 138, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 705, .adv_w = 145, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 716, .adv_w = 145, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 727, .adv_w = 95, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 731, .adv_w = 117, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 737, .adv_w = 95, .box_w = 5, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 744, .adv_w = 132, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 750, .adv_w = 120, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 756, .adv_w = 174, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 765, .adv_w = 126, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 771, .adv_w = 121, .box_w = 7, .box_h = 12, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 782, .adv_w = 113, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 787, .adv_w = 88, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 795, .adv_w = 55, .box_w = 1, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 797, .adv_w = 88, .box_w = 4, .box_h = 15, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 805, .adv_w = 158, .box_w = 8, .box_h = 2, .ofs_x = 1, .ofs_y = 4}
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
const lv_font_t zen_txt_light_16 = {
#else
lv_font_t zen_txt_light_16 = {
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



#endif /*#if ZEN_TXT_LIGHT_16*/

