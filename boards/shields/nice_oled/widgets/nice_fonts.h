#pragma once

#include <lvgl.h>

/*
 * Zen Maru Gothic bitmap fonts (SIL Open Font License, see src/fonts/zen/OFL.txt).
 *
 * Every weight and size is its own generated file in src/fonts/zen/, named
 *   zen_<set>_<weight>_<size>.c        set: num (0-9 : %)   sizes 8..48
 *                                           txt (ASCII)      sizes 8..32
 * CMakeLists.txt compiles ONLY the files that the Kconfig sizes and the chosen
 * weight ask for, so unused sizes and weights take no flash at all.
 *
 * Usage (size must be a Kconfig/compile-time constant):
 *   NICE_FONT_DECLARE(txt, CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE);   // file scope
 *   ... NICE_FONT(txt, CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE) ...    // lv_font_t *
 */
#if IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_LIGHT)
#define NICE_FONT_W light
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_REGULAR)
#define NICE_FONT_W regular
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_BOLD)
#define NICE_FONT_W bold
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_BLACK)
#define NICE_FONT_W black
#else
#define NICE_FONT_W medium
#endif

#define NICE_FONT_CAT_(set, w, sz) zen_##set##_##w##_##sz
#define NICE_FONT_CAT(set, w, sz) NICE_FONT_CAT_(set, w, sz)
#define NICE_FONT_SYM(set, sz) NICE_FONT_CAT(set, NICE_FONT_W, sz)

#define NICE_FONT_DECLARE(set, sz) extern const lv_font_t NICE_FONT_SYM(set, sz)
#define NICE_FONT(set, sz) (&NICE_FONT_SYM(set, sz))
