# Caon repo: what to change for per-widget font weight

Only `config/boards/shields/Caon/caon.conf` changes. Keymap and `west.yml` stay as they are.

## 1. Pick where the module change lives

Your `west.yml` points at `revision: v0.2.0`. If you push the module update to that
same branch, nothing to change. If you put it on a new branch or tag, set that name here
instead (`config/west.yml`, the `zmk-nice-oled` entry):

    revision: <your new branch or tag>

## 2. `caon.conf`: add three lines

Find your font weight block (currently `CONFIG_NICE_OLED_FONT_WEIGHT_BOLD=y`, around
line 139-143) and add this right below it:

    # Per-widget weight (optional). One =y per widget. A widget left out uses the global weight above.
    CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_BOLD=y
    CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_MEDIUM=y
    CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_BLACK=y

Keep your existing `CONFIG_NICE_OLED_FONT_WEIGHT_BOLD=y`. It is now only the fallback for
any widget without its own line.

## 3. Weight names

`LIGHT`, `REGULAR`, `MEDIUM`, `BOLD`, `BLACK`. To change one, swap the word in the line.
Do not put two `=y` lines for the same widget.

## 4. Nothing else

- Sizes and spacing (`..._FONT_SIZE`, `..._LETTER_SPACE`) are unchanged.
- No keymap change.
- If you skip step 2, everything looks exactly as it does now.
