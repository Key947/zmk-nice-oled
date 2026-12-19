# Standalone clock for nice!oled: how to apply

Two repos, two branches. Nothing here needs a ZMK fork: stay on `zmkfirmware/zmk` `v0.3.0`.
Do **not** change `CONFIG_ZMK_DISPLAY_BLANK_ON_IDLE=y`; leave it as it is.

## 1. zmk-nice-oled  (branch `feature/standalone-clock`)

### 1a. Copy the new files (same paths as in this zip's `zmk-nice-oled-new-files/`)
```
boards/shields/nice_oled/widgets/clock.c
boards/shields/nice_oled/widgets/clock.h
boards/shields/nice_oled/widgets/clock_draw.c
boards/shields/nice_oled/widgets/clock_draw.h
boards/shields/nice_oled/widgets/behavior_clock.c
boards/shields/nice_oled/src/fonts/pixel_operator_mono_32.c   (digits + ":" only)
boards/shields/nice_oled/src/fonts/pixel_operator_mono_48.c   (digits + ":" only)
dts/bindings/behaviors/zmk,behavior-nice-clock.yaml
```
The fonts need no CMake edit: your `CMakeLists.txt` already globs `src/fonts/*.c`.

### 1b. `zephyr/module.yml`: add one line under `settings:`
```yaml
build:
  settings:
    board_root: .
    dts_root: .        # <-- add (lets the module ship the &nclk devicetree binding)
```

### 1c. `boards/shields/nice_oled/nice_oled.overlay`: add under the license header
```dts
/* &nclk <0..4>: hour+, hour-, minute+, minute-, zero seconds. */
/ {
    behaviors {
        nclk: nice_clock {
            compatible = "zmk,behavior-nice-clock";
            #binding-cells = <1>;
        };
    };
};
```

### 1d. `boards/shields/nice_oled/CMakeLists.txt`: add right after the `CONNECTION_STATUS` block
```cmake
      if(CONFIG_NICE_OLED_WIDGET_CLOCK)
        zephyr_library_sources(widgets/clock.c)
        zephyr_library_sources(widgets/clock_draw.c)
        zephyr_library_sources(widgets/behavior_clock.c)
      endif()
```

### 1e. `boards/shields/nice_oled/Kconfig.defconfig`
Insert this block directly **before** the line `### NICE OLED WIDGET HID INDICATORS {{{` (and after the `##}}}` that closes the previous section):
```kconfig
### NICE OLED WIDGET CLOCK (standalone, no host / Raw HID needed) {{{
config NICE_OLED_WIDGET_CLOCK
    bool "Standalone clock widget (counts from boot, set with the &nclk behavior)"
    default n

if NICE_OLED_WIDGET_CLOCK

config NICE_OLED_WIDGET_CLOCK_START_HOUR
    int "Hour shown right after power-up (0-23)"
    range 0 23
    default 12

config NICE_OLED_WIDGET_CLOCK_START_MINUTE
    int "Minute shown right after power-up (0-59)"
    range 0 59
    default 0

# ---- while typing (full screen) ----
config NICE_OLED_WIDGET_CLOCK_SHOW_ACTIVE
    bool "Show the clock on the normal screen while typing"
    default y

config NICE_OLED_WIDGET_CLOCK_ACTIVE_X
    int "Clock X (top-left of the digits, 0 = left edge of the panel)"
    default 40

config NICE_OLED_WIDGET_CLOCK_ACTIVE_Y
    int "Clock Y (top-left of the digits, 0 = top edge of the panel)"
    default 0

config NICE_OLED_WIDGET_CLOCK_ACTIVE_FONT
    int "Clock size: 8, 12, 16, 22, 32 or 48 (other values round down)"
    range 8 48
    default 22

config NICE_OLED_WIDGET_CLOCK_ACTIVE_LETTER_SPACE
    int "Extra pixels between characters (negative = tighter)"
    range -16 32
    default 0

config NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION
    int "Clock rotation in degrees clockwise: 0, 90, 180 or 270"
    range 0 270
    default 0

# ---- after ZMK's idle timeout (clock only) ----
config NICE_OLED_WIDGET_CLOCK_IDLE_EXTRA_MS
    int "How long the clock-only screen stays on after ZMK goes idle (ms, 0 = off)"
    range 0 3600000
    default 60000

config NICE_OLED_WIDGET_CLOCK_IDLE_CENTER
    bool "Center the idle clock on the panel (X/Y then act as an offset from center)"
    default y

config NICE_OLED_WIDGET_CLOCK_IDLE_X
    int "Idle clock X (offset from center, or absolute if CENTER is off)"
    default 0

config NICE_OLED_WIDGET_CLOCK_IDLE_Y
    int "Idle clock Y (offset from center, or absolute if CENTER is off)"
    default 0

config NICE_OLED_WIDGET_CLOCK_IDLE_FONT
    int "Idle clock size: 8, 12, 16, 22, 32 or 48 (other values round down)"
    range 8 48
    default 48

config NICE_OLED_WIDGET_CLOCK_IDLE_LETTER_SPACE
    int "Idle clock extra pixels between characters (negative = tighter)"
    range -16 32
    default 0

config NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION
    int "Idle clock rotation in degrees clockwise: 0, 90, 180 or 270"
    range 0 270
    default 0

# ---- &nclk hold-to-repeat ----
config NICE_OLED_WIDGET_CLOCK_REPEAT_DELAY_MS
    int "Hold time before an &nclk hour/minute key starts repeating (ms)"
    default 400

config NICE_OLED_WIDGET_CLOCK_REPEAT_RATE_MS
    int "Time between repeats while the key is held (ms)"
    default 100

endif # NICE_OLED_WIDGET_CLOCK
##}}}
```
(If you paste it as-is, keep exactly one `##}}}` between this block and the HID INDICATORS header.)

### 1f. `boards/shields/nice_oled/widgets/screen.c`: four small edits
Unified diff, `+` lines are what you add (context lines show where):
```diff
diff --git a/boards/shields/nice_oled/widgets/screen.c b/boards/shields/nice_oled/widgets/screen.c
index 988e624..67ec87b 100644
--- a/boards/shields/nice_oled/widgets/screen.c
+++ b/boards/shields/nice_oled/widgets/screen.c
@@ -28,6 +28,11 @@ LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);
 #include "profile.h"
 #include "screen.h"
 
+#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK)
+#include "clock.h"
+#include "clock_draw.h"
+#endif
+
 #ifdef CONFIG_NICE_OLED_WIDGET_RAW_HID
 #include <lvgl.h>
 #include <raw_hid/hid.h>
@@ -857,6 +862,15 @@ static struct zmk_widget_hid_indicators hid_indicators_widget;
 static void draw_canvas(lv_obj_t *widget, lv_color_t cbuf[], const struct status_state *state) {
     lv_obj_t *canvas = lv_obj_get_child(widget, 0);
 
+#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK)
+    // Idle phase: only the clock. No rotate step, the clock is drawn in screen coordinates.
+    if (nice_clock_mode() != NICE_CLOCK_ACTIVE) {
+        lv_canvas_fill_bg(canvas, LVGL_BACKGROUND, LV_OPA_COVER);
+        nice_clock_draw(canvas, true);
+        return;
+    }
+#endif
+
     // Draw widgets
     draw_background(canvas);
     draw_output_status(canvas, state);
@@ -892,8 +906,23 @@ static void draw_canvas(lv_obj_t *widget, lv_color_t cbuf[], const struct status
 
     // Rotate for horizontal display
     rotate_canvas(canvas, cbuf);
+
+#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK) && IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_SHOW_ACTIVE)
+    // After the rotation, so X/Y are physical screen coordinates
+    nice_clock_draw(canvas, false);
+#endif
 }
 
+#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK)
+// Called once a minute, after every &nclk step and on idle/active changes (display work queue).
+static void clock_tick_cb(void) {
+    struct zmk_widget_screen *w;
+    SYS_SLIST_FOR_EACH_CONTAINER(&widgets, w, node) {
+        draw_canvas(w->obj, w->cbuf, &w->state);
+    }
+}
+#endif
+
 /**
  * Battery status
  **/
@@ -1119,6 +1148,10 @@ int zmk_widget_screen_init(struct zmk_widget_screen *widget, lv_obj_t *parent) {
 
     sys_slist_append(&widgets, &widget->node);
 
+#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK)
+    nice_clock_start(clock_tick_cb);
+#endif
+
     widget_battery_status_init();
 
 #if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER)
```

## 2. Caon  (branch e.g. `feature/standalone-clock`)

### 2a. `config/west.yml`: point the module at your branch while testing
```yaml
    - name: zmk-nice-oled
      remote: Key947
      revision: feature/standalone-clock    # was: main
```
After it works: merge the module branch into `main` and put `main` back.

### 2b. `config/boards/shields/Caon/caon.conf`: add right after your commented-out `RAW_HID_TIME` lines
```
### NICE OLED standalone clock (no PC / Raw HID needed)
# Counts from power-up (no battery-backed RTC) -> set it with the &nclk keys on the Aux layer.
# X/Y are physical screen pixels, (0,0) = top-left of the 128x32 panel, and point at the
# top-left of the digits. Sizes: 8, 12, 16, 22, 32, 48. Letter space: negative = tighter.
CONFIG_NICE_OLED_WIDGET_CLOCK=y
CONFIG_NICE_OLED_WIDGET_CLOCK_START_HOUR=12
CONFIG_NICE_OLED_WIDGET_CLOCK_START_MINUTE=0

# While typing (shown together with the other widgets)
CONFIG_NICE_OLED_WIDGET_CLOCK_SHOW_ACTIVE=y
CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_X=40
CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_Y=0
CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_FONT=22
CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_LETTER_SPACE=0
CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_ROTATION=0

# After CONFIG_ZMK_IDLE_TIMEOUT: clock only, for this many ms, then the display blanks
# (total on-time = idle timeout + this). 0 = disabled.
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_EXTRA_MS=60000
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_CENTER=y
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_X=0
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_Y=0
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_FONT=48
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_LETTER_SPACE=0
CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_ROTATION=0

# &nclk hold-to-repeat
CONFIG_NICE_OLED_WIDGET_CLOCK_REPEAT_DELAY_MS=400
CONFIG_NICE_OLED_WIDGET_CLOCK_REPEAT_RATE_MS=100
```

### 2c. `config/boards/shields/Caon/Caon.keymap`: Aux layer, the first row
Replace the five `&none` right after `&bt BT_SEL 4` with `&nclk 0` ... `&nclk 4`:
```
&bt BT_CLR  &bt BT_SEL 0  &bt BT_SEL 1  &bt BT_SEL 2  &bt BT_SEL 3  &bt BT_SEL 4  &nclk 0  &nclk 1  &nclk 2  &nclk 3  &nclk 4  &none ...
```
| Key | Binding | Effect (hold to repeat, except the last) |
|---|---|---|
| 6 | `&nclk 0` | hour + |
| 7 | `&nclk 1` | hour - |
| 8 | `&nclk 2` | minute + |
| 9 | `&nclk 3` | minute - |
| 0 | `&nclk 4` | zero the seconds (press as a reference clock hits :00) |

No `#include` / behavior definition is needed in the keymap: the module's overlay defines `&nclk`.

## 3. Behaviour summary
* Typing: full screen, clock drawn at `ACTIVE_X/Y` (top-left of the digits, screen pixels, (0,0) = top-left of the panel).
* `CONFIG_ZMK_IDLE_TIMEOUT` (20 s): ZMK goes idle -> clock-only screen, centered, for `IDLE_EXTRA_MS` (60 s) -> display blanks. Total = 20 s + 60 s. Change either value independently.
* Any key: back to the full screen.
* The panel is dark for ~30 ms at the moment the full screen is replaced by the clock screen (ZMK blanks first, the clock then wakes it).
* Sizes: `8, 12, 16, 22, 32, 48` px. Letter space is in pixels and may be negative.
* Rotation is clockwise degrees, `0/90/180/270`; anything else fails the build with a message.
* Time is lost when the battery is disconnected / board reset / reflashed; it restarts at `START_HOUR:START_MINUTE`.

## 4. Optional
`*-all-in-one.patch` contain the exact same changes as `git apply`-able patches if you ever prefer that.
