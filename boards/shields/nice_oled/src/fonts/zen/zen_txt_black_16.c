/*******************************************************************************
 * Size: 16 px
 * Bpp: 1
 * Opts: --font /home/claude/work/ttf/ZenMaruGothic-Black.ttf --size 16 --bpp 1 --no-compress --no-kerning --range 0x20-0x7E --format lvgl --lv-include lvgl.h --lv-font-name zen_txt_black_16 -o /home/claude/test-oled/boards/shields/nice_oled/src/fonts/zen/zen_txt_black_16.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl.h"
#endif

#ifndef ZEN_TXT_BLACK_16
#define ZEN_TXT_BLACK_16 1
#endif

#if ZEN_TXT_BLACK_16

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xff, 0xff, 0x3c,

    /* U+0022 "\"" */
    0xde, 0xf7, 0xbd, 0xec,

    /* U+0023 "#" */
    0x32, 0x36, 0x36, 0xff, 0xff, 0x66, 0xff, 0xff,
    0x6c, 0x6c, 0x4c,

    /* U+0024 "$" */
    0x8, 0x1f, 0x1f, 0xcd, 0x66, 0x83, 0xc0, 0xfc,
    0x1f, 0x9, 0xe4, 0xdf, 0xe7, 0xe0, 0x80,

    /* U+0025 "%" */
    0x0, 0xe, 0x13, 0xe6, 0x6c, 0x8d, 0xa1, 0xfc,
    0x1f, 0x70, 0x5f, 0x13, 0x66, 0x6c, 0x8f, 0xa0,
    0xe0,

    /* U+0026 "&" */
    0x3c, 0x3f, 0x19, 0x8c, 0xc3, 0xc1, 0xc5, 0xf7,
    0x9e, 0xc7, 0x7f, 0x9e, 0x60,

    /* U+0027 "'" */
    0xff, 0xf0,

    /* U+0028 "(" */
    0x13, 0x36, 0x6c, 0xcc, 0xcc, 0xcc, 0x66, 0x73,
    0x10,

    /* U+0029 ")" */
    0x8c, 0xc6, 0x63, 0x33, 0x33, 0x33, 0x66, 0xec,
    0x80,

    /* U+002A "*" */
    0x18, 0x18, 0x7e, 0x3c, 0x3c, 0x24,

    /* U+002B "+" */
    0xc, 0x1, 0x80, 0x30, 0x6, 0xf, 0xff, 0xff,
    0xc3, 0x0, 0x60, 0xc, 0x1, 0x80,

    /* U+002C "," */
    0xee, 0x26, 0x0,

    /* U+002D "-" */
    0xff, 0xf0,

    /* U+002E "." */
    0xf0,

    /* U+002F "/" */
    0x2, 0x8, 0x10, 0x40, 0x82, 0x4, 0x10, 0x20,
    0x81, 0x4, 0x8, 0x0,

    /* U+0030 "0" */
    0x38, 0xfb, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc6,
    0xf8, 0xe0,

    /* U+0031 "1" */
    0x1b, 0xfe, 0x31, 0x8c, 0x63, 0x18, 0xc6,

    /* U+0032 "2" */
    0x7b, 0xfc, 0xe3, 0xc, 0x63, 0x18, 0xc3, 0xff,
    0xc0,

    /* U+0033 "3" */
    0x3c, 0xfd, 0x98, 0x31, 0xc3, 0x81, 0x83, 0x46,
    0xfc, 0xe0,

    /* U+0034 "4" */
    0xc, 0x1c, 0x1c, 0x3c, 0x2c, 0x6c, 0x4c, 0xff,
    0xff, 0xc, 0xc,

    /* U+0035 "5" */
    0x7c, 0xf9, 0x83, 0x7, 0xcf, 0xc1, 0x83, 0x47,
    0xf8, 0xe0,

    /* U+0036 "6" */
    0x3c, 0xff, 0x96, 0xf, 0xdf, 0xf1, 0xe3, 0xc6,
    0xf8, 0xf0,

    /* U+0037 "7" */
    0xff, 0xf0, 0xc6, 0x18, 0x63, 0xc, 0x30, 0xc2,
    0x0,

    /* U+0038 "8" */
    0x7d, 0xff, 0x1e, 0x37, 0xcf, 0xb1, 0xe3, 0xc6,
    0xf8, 0xe0,

    /* U+0039 "9" */
    0x79, 0xfb, 0x1e, 0x3f, 0xef, 0xc1, 0x83, 0x4f,
    0xf9, 0xe0,

    /* U+003A ":" */
    0xf0, 0xf,

    /* U+003B ";" */
    0xcc, 0x0, 0x0, 0xee, 0x66, 0x80,

    /* U+003C "<" */
    0x1, 0xf, 0x7c, 0xe0, 0xe0, 0x7c, 0xf, 0x3,

    /* U+003D "=" */
    0xff, 0xff, 0xf0, 0x0, 0x0, 0xff, 0xff, 0xf0,

    /* U+003E ">" */
    0x80, 0xf0, 0x3e, 0x7, 0x7, 0x1e, 0xf0, 0xc0,

    /* U+003F "?" */
    0x3c, 0xfd, 0x98, 0x30, 0xe3, 0x86, 0xc, 0x0,
    0x70, 0xe0,

    /* U+0040 "@" */
    0xf, 0x83, 0xfc, 0x7e, 0xee, 0xfb, 0xd9, 0x3d,
    0x93, 0xdf, 0xfe, 0xfe, 0x70, 0x63, 0xfc, 0xf,
    0x80,

    /* U+0041 "A" */
    0xc, 0x3, 0x81, 0xe0, 0x7c, 0x1b, 0xc, 0xc3,
    0x39, 0xfe, 0x7f, 0x98, 0x76, 0xc,

    /* U+0042 "B" */
    0xfe, 0xff, 0xc3, 0xc3, 0xfe, 0xfe, 0xc3, 0xc3,
    0xc3, 0xff, 0xfe,

    /* U+0043 "C" */
    0x1e, 0x3f, 0xd8, 0x78, 0xc, 0x6, 0x3, 0x1,
    0x80, 0x61, 0xbf, 0xc7, 0x80,

    /* U+0044 "D" */
    0xfc, 0x7f, 0xb0, 0xd8, 0x3c, 0x1e, 0xf, 0x7,
    0x83, 0xc3, 0x7f, 0xbf, 0x0,

    /* U+0045 "E" */
    0xfe, 0xfe, 0xc0, 0xc0, 0xfe, 0xfe, 0xc0, 0xc0,
    0xc0, 0xfe, 0xfe,

    /* U+0046 "F" */
    0xff, 0xff, 0xc0, 0xc0, 0xfe, 0xfe, 0xc0, 0xc0,
    0xc0, 0xc0, 0xc0,

    /* U+0047 "G" */
    0x1f, 0x3f, 0xd8, 0x18, 0xc, 0x7e, 0x3f, 0x7,
    0x83, 0x61, 0xbf, 0xc7, 0xc0,

    /* U+0048 "H" */
    0xc1, 0xe0, 0xf0, 0x78, 0x3f, 0xff, 0xff, 0x7,
    0x83, 0xc1, 0xe0, 0xf0, 0x60,

    /* U+0049 "I" */
    0xff, 0xff, 0xfc,

    /* U+004A "J" */
    0x6, 0xc, 0x18, 0x30, 0x60, 0xc1, 0xe3, 0xc7,
    0xfd, 0xf0,

    /* U+004B "K" */
    0xc7, 0xc6, 0xcc, 0xdc, 0xf8, 0xf8, 0xd8, 0xdc,
    0xce, 0xc6, 0xc3,

    /* U+004C "L" */
    0xc0, 0xc0, 0xc0, 0xc0, 0xc0, 0xc0, 0xc0, 0xc0,
    0xc0, 0xff, 0xff,

    /* U+004D "M" */
    0xc0, 0xf8, 0x7e, 0x1f, 0xcf, 0xde, 0xf7, 0xbc,
    0xcf, 0x33, 0xc0, 0xf0, 0x3c, 0xc,

    /* U+004E "N" */
    0xc1, 0xf0, 0xfc, 0x7e, 0x3d, 0x9e, 0xef, 0x37,
    0x8f, 0xc7, 0xe1, 0xf0, 0x60,

    /* U+004F "O" */
    0x1e, 0x1f, 0xe6, 0x1b, 0x3, 0xc0, 0xf0, 0x3c,
    0xf, 0x3, 0x61, 0x9f, 0xe1, 0xe0,

    /* U+0050 "P" */
    0xff, 0x7f, 0xf0, 0x78, 0x3f, 0xff, 0xfb, 0x1,
    0x80, 0xc0, 0x60, 0x30, 0x0,

    /* U+0051 "Q" */
    0x1e, 0xf, 0xf1, 0x86, 0x60, 0x6c, 0xd, 0x81,
    0xb0, 0xb6, 0x1e, 0x61, 0xcf, 0xfc, 0x79, 0x0,

    /* U+0052 "R" */
    0xff, 0x7f, 0xf0, 0x78, 0x3f, 0xff, 0xfb, 0x19,
    0x8c, 0xc7, 0x61, 0xb0, 0xe0,

    /* U+0053 "S" */
    0x3c, 0xfe, 0xc7, 0xc0, 0xf0, 0x7e, 0x7, 0x3,
    0xc3, 0xff, 0x3e,

    /* U+0054 "T" */
    0xff, 0xff, 0xc6, 0x3, 0x1, 0x80, 0xc0, 0x60,
    0x30, 0x18, 0xc, 0x6, 0x0,

    /* U+0055 "U" */
    0xc1, 0xe0, 0xf0, 0x78, 0x3c, 0x1e, 0xf, 0x7,
    0x83, 0xe3, 0xbf, 0x8f, 0x80,

    /* U+0056 "V" */
    0xc0, 0xd8, 0x76, 0x19, 0xc6, 0x33, 0xc, 0xc3,
    0xb0, 0x78, 0x1e, 0x3, 0x80, 0xc0,

    /* U+0057 "W" */
    0x43, 0x1b, 0x38, 0xd9, 0xcc, 0xce, 0x66, 0x5b,
    0x36, 0xd8, 0xf2, 0xc7, 0x9c, 0x38, 0xe1, 0xc7,
    0x6, 0x18,

    /* U+0058 "X" */
    0xc3, 0xe7, 0x76, 0x3c, 0x3c, 0x18, 0x3c, 0x3e,
    0x66, 0xe7, 0xc3,

    /* U+0059 "Y" */
    0xc3, 0xe7, 0x66, 0x7e, 0x3c, 0x3c, 0x18, 0x18,
    0x18, 0x18, 0x18,

    /* U+005A "Z" */
    0xff, 0xff, 0x7, 0xe, 0xc, 0x18, 0x30, 0x70,
    0xe0, 0xff, 0xff,

    /* U+005B "[" */
    0x77, 0xb1, 0x8c, 0x63, 0x18, 0xc6, 0x31, 0x8c,
    0x63, 0xce,

    /* U+005C "\\" */
    0x81, 0x81, 0x3, 0x2, 0x6, 0x4, 0xc, 0x8,
    0x18, 0x10, 0x30, 0x20,

    /* U+005D "]" */
    0x73, 0xc6, 0x31, 0x8c, 0x63, 0x18, 0xc6, 0x31,
    0x8d, 0xee,

    /* U+005E "^" */
    0x0, 0x70, 0xe3, 0x44, 0xd9, 0xb1, 0x80,

    /* U+005F "_" */
    0xff, 0xc0,

    /* U+0060 "`" */
    0xc, 0x63,

    /* U+0061 "a" */
    0x3c, 0x7e, 0x46, 0x7e, 0xfe, 0xc6, 0xfe, 0x7f,

    /* U+0062 "b" */
    0xc0, 0xc0, 0xc0, 0xfc, 0xfe, 0xe7, 0xc3, 0xc3,
    0xe7, 0xfe, 0xfc,

    /* U+0063 "c" */
    0x3d, 0xfe, 0x70, 0xc3, 0x17, 0xcf,

    /* U+0064 "d" */
    0x3, 0x3, 0x3, 0x3f, 0x7f, 0xe7, 0xc3, 0xc3,
    0xe7, 0x7f, 0x3f,

    /* U+0065 "e" */
    0x38, 0xfb, 0x1f, 0xff, 0xf8, 0xdf, 0x9e,

    /* U+0066 "f" */
    0x3d, 0xf6, 0x3f, 0xfd, 0x86, 0x18, 0x61, 0x86,
    0x0,

    /* U+0067 "g" */
    0x7f, 0xff, 0x1e, 0x3c, 0x7f, 0xdf, 0x83, 0xcf,
    0xf9, 0xe0,

    /* U+0068 "h" */
    0xc1, 0x83, 0x6, 0xef, 0xf8, 0xf1, 0xe3, 0xc7,
    0x8f, 0x18,

    /* U+0069 "i" */
    0xf3, 0xff, 0xfc,

    /* U+006A "j" */
    0x33, 0x3, 0x33, 0x33, 0x33, 0x33, 0xfe,

    /* U+006B "k" */
    0xc3, 0xc, 0x33, 0xdf, 0x6f, 0x3e, 0xdb, 0x3c,
    0xc0,

    /* U+006C "l" */
    0xff, 0xff, 0xfc,

    /* U+006D "m" */
    0xfb, 0xbf, 0xfc, 0xcf, 0x33, 0xcc, 0xf3, 0x3c,
    0xcf, 0x33,

    /* U+006E "n" */
    0xdd, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3,

    /* U+006F "o" */
    0x3c, 0x7e, 0xe7, 0xc3, 0xc3, 0xe7, 0x7e, 0x3c,

    /* U+0070 "p" */
    0xfc, 0xfe, 0xe7, 0xc3, 0xc3, 0xe7, 0xfe, 0xfc,
    0xc0, 0xc0, 0xc0,

    /* U+0071 "q" */
    0x3f, 0x7f, 0xe7, 0xc3, 0xc3, 0xe7, 0x7f, 0x3f,
    0x3, 0x3, 0x3,

    /* U+0072 "r" */
    0xdf, 0xf9, 0x8c, 0x63, 0x18,

    /* U+0073 "s" */
    0x7b, 0xec, 0x3c, 0x3c, 0x3f, 0xde,

    /* U+0074 "t" */
    0x1, 0x86, 0x3f, 0xfd, 0x86, 0x18, 0x61, 0xe7,
    0x80,

    /* U+0075 "u" */
    0xc7, 0x8f, 0x1e, 0x3c, 0x78, 0xff, 0xbb,

    /* U+0076 "v" */
    0x87, 0x9b, 0x33, 0x67, 0x8f, 0xe, 0x18,

    /* U+0077 "w" */
    0x44, 0x4d, 0xd9, 0xbb, 0x35, 0x62, 0xac, 0x77,
    0xe, 0xe1, 0x8c,

    /* U+0078 "x" */
    0xcc, 0xd9, 0xe1, 0xc3, 0x8f, 0xbb, 0x63,

    /* U+0079 "y" */
    0xc7, 0x8f, 0x33, 0x66, 0xc7, 0xe, 0x1c, 0x31,
    0xe3, 0x80,

    /* U+007A "z" */
    0xff, 0xf1, 0x8c, 0x31, 0x8f, 0xff,

    /* U+007B "{" */
    0x1c, 0x78, 0xc1, 0x83, 0x6, 0xc, 0x70, 0xf0,
    0x60, 0xc1, 0x83, 0x6, 0xf, 0xe,

    /* U+007C "|" */
    0xff, 0xff, 0xfc,

    /* U+007D "}" */
    0x70, 0xf0, 0x60, 0xc1, 0x83, 0x6, 0xf, 0x1e,
    0x30, 0x60, 0xc1, 0x83, 0x1e, 0x38,

    /* U+007E "~" */
    0x70, 0xff, 0xe
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 72, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 76, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 4, .adv_w = 123, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 8, .adv_w = 153, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 19, .adv_w = 161, .box_w = 9, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 34, .adv_w = 199, .box_w = 11, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 51, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 67, .box_w = 2, .box_h = 6, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 66, .adv_w = 104, .box_w = 4, .box_h = 17, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 75, .adv_w = 104, .box_w = 4, .box_h = 17, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 84, .adv_w = 133, .box_w = 8, .box_h = 6, .ofs_x = 0, .ofs_y = 5},
    {.bitmap_index = 90, .adv_w = 213, .box_w = 11, .box_h = 10, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 104, .adv_w = 78, .box_w = 4, .box_h = 5, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 107, .adv_w = 128, .box_w = 6, .box_h = 2, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 109, .adv_w = 67, .box_w = 2, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 110, .adv_w = 139, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 122, .adv_w = 129, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 132, .adv_w = 106, .box_w = 5, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 115, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 148, .adv_w = 123, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 158, .adv_w = 126, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 169, .adv_w = 121, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 179, .adv_w = 127, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 189, .adv_w = 107, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 198, .adv_w = 130, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 208, .adv_w = 123, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 218, .adv_w = 67, .box_w = 2, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 220, .adv_w = 74, .box_w = 4, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 226, .adv_w = 154, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 234, .adv_w = 213, .box_w = 10, .box_h = 6, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 242, .adv_w = 154, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 250, .adv_w = 126, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 260, .adv_w = 203, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 277, .adv_w = 168, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 291, .adv_w = 164, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 302, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 315, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 328, .adv_w = 151, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 339, .adv_w = 146, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 350, .adv_w = 170, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 363, .adv_w = 177, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 376, .adv_w = 68, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 379, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 389, .adv_w = 156, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 400, .adv_w = 146, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 411, .adv_w = 198, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 425, .adv_w = 181, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 438, .adv_w = 186, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 452, .adv_w = 162, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 465, .adv_w = 186, .box_w = 11, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 481, .adv_w = 164, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 494, .adv_w = 161, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 505, .adv_w = 152, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 518, .adv_w = 169, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 531, .adv_w = 164, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 545, .adv_w = 213, .box_w = 13, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 563, .adv_w = 162, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 574, .adv_w = 163, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 585, .adv_w = 147, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 596, .adv_w = 101, .box_w = 5, .box_h = 16, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 606, .adv_w = 139, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 618, .adv_w = 101, .box_w = 5, .box_h = 16, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 628, .adv_w = 137, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 635, .adv_w = 196, .box_w = 10, .box_h = 1, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 637, .adv_w = 98, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 9},
    {.bitmap_index = 639, .adv_w = 137, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 647, .adv_w = 145, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 658, .adv_w = 126, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 664, .adv_w = 145, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 675, .adv_w = 133, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 682, .adv_w = 95, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 691, .adv_w = 140, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 701, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 711, .adv_w = 69, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 714, .adv_w = 67, .box_w = 4, .box_h = 14, .ofs_x = -1, .ofs_y = -3},
    {.bitmap_index = 721, .adv_w = 132, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 730, .adv_w = 62, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 733, .adv_w = 200, .box_w = 10, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 743, .adv_w = 136, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 750, .adv_w = 137, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 758, .adv_w = 145, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 769, .adv_w = 145, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 780, .adv_w = 98, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 785, .adv_w = 118, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 791, .adv_w = 99, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 800, .adv_w = 134, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 807, .adv_w = 131, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 814, .adv_w = 176, .box_w = 11, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 825, .adv_w = 139, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 832, .adv_w = 129, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 842, .adv_w = 111, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 848, .adv_w = 134, .box_w = 7, .box_h = 16, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 862, .adv_w = 61, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 865, .adv_w = 134, .box_w = 7, .box_h = 16, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 879, .adv_w = 153, .box_w = 8, .box_h = 3, .ofs_x = 1, .ofs_y = 4}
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
const lv_font_t zen_txt_black_16 = {
#else
lv_font_t zen_txt_black_16 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 17,          /*The maximum line height required by the font*/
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



#endif /*#if ZEN_TXT_BLACK_16*/

