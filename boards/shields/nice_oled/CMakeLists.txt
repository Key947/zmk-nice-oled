if(CONFIG_ZMK_DISPLAY AND CONFIG_NICE_OLED_WIDGET_STATUS)

    zephyr_library()
    file(GLOB font_sources src/fonts/*.c)
    zephyr_library_sources(${ZEPHYR_BASE}/misc/empty_file.c)
    zephyr_library_include_directories(${ZEPHYR_LVGL_MODULE_DIR})
    zephyr_library_include_directories(${ZEPHYR_BASE}/lib/gui/lvgl/)
    zephyr_library_include_directories(${ZEPHYR_BASE}/drivers)
    zephyr_library_include_directories(${CMAKE_SOURCE_DIR}/include)
    zephyr_library_include_directories(${ZEPHYR_CURRENT_MODULE_DIR}/include)
    zephyr_library_include_directories(${ZEPHYR_CURRENT_CMAKE_DIR}/include)
    zephyr_library_include_directories(include)
    zephyr_library_sources(${font_sources})

    # Zen Maru Gothic: compile only the weight/sizes that were asked for.
    if(CONFIG_NICE_OLED_FONT_WEIGHT_LIGHT)
      set(nice_font_w light)
    elseif(CONFIG_NICE_OLED_FONT_WEIGHT_REGULAR)
      set(nice_font_w regular)
    elseif(CONFIG_NICE_OLED_FONT_WEIGHT_BOLD)
      set(nice_font_w bold)
    elseif(CONFIG_NICE_OLED_FONT_WEIGHT_BLACK)
      set(nice_font_w black)
    else()
      set(nice_font_w medium)
    endif()
    # Weight of one widget: its own setting, or the global one when left on GLOBAL.
    function(nice_font_weight out widget)
      foreach(w light regular medium bold black)
        string(TOUPPER ${w} W)
        if(CONFIG_NICE_OLED_WIDGET_${widget}_FONT_WEIGHT_${W})
          set(${out} ${w} PARENT_SCOPE)
          return()
        endif()
      endforeach()
      set(${out} ${nice_font_w} PARENT_SCOPE)
    endfunction()
    set(nice_font_files "")

    if (CONFIG_NICE_OLED_WIDGET_RAW_HID_DRIVER)
      zephyr_library_sources(src/raw_hid/events.c)
      zephyr_library_sources(src/raw_hid/usb_hid.c)
      zephyr_library_sources(src/raw_hid/hid.c)

      if (CONFIG_ZMK_BLE)
        zephyr_library_sources(src/raw_hid/hog.c)
      endif()

    endif()

    if(CONFIG_NICE_OLED_WIDGET_RAW_HID_DRIVER)
      zephyr_include_directories(include)
      zephyr_include_directories(${APPLICATION_SOURCE_DIR}/include)
    endif()

    zephyr_library_sources(custom_status_screen.c)
    zephyr_library_sources(assets/images.c)

    if(CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ALL OR CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ONLY OR CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_AND_CENTRAL)
      # TODO
      # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ALL app PRIVATE widgets/bolt.c)
      # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ALL app PRIVATE widgets/gear_icon.c)
      # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ALL app PRIVATE widgets/disconnected_icon.c)
      # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_CENTRAL_SHOW_BATTERY_PERIPHERAL_ALL app PRIVATE widgets/warning_animation.c)
    else()
      zephyr_library_sources(widgets/battery.c)
      nice_font_weight(nice_bw BATTERY)
      list(APPEND nice_font_files num_${nice_bw}_${CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_SIZE})
    endif()
    zephyr_library_sources(widgets/output.c)
    zephyr_library_sources(widgets/util.c)

    zephyr_library_sources(assets/vim.c)
    if(CONFIG_NICE_OLED_SHOW_SLEEP_ART_ON_IDLE OR CONFIG_NICE_OLED_SHOW_SLEEP_ART_ON_IDLE)
      zephyr_library_sources(assets/sleep_status_art.c)
      zephyr_library_sources(widgets/sleep_status.c)
    endif()

    zephyr_library_sources(assets/luna_images.c)
    zephyr_library_sources(assets/bongo_cat_images.c)


    if(NOT CONFIG_ZMK_SPLIT OR CONFIG_ZMK_SPLIT_ROLE_CENTRAL)

      if(CONFIG_NICE_OLED_WIDGET_WPM)
        zephyr_library_sources(widgets/wpm.c)
        target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_WPM_LUNA app PRIVATE widgets/luna.c)
        target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_WPM_BONGO_CAT app PRIVATE widgets/bongo_cat.c)
      endif()

      if(CONFIG_NICE_OLED_WIDGET_CONNECTION_STATUS)
        # TODO
      endif()

      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_HID_INDICATORS app PRIVATE widgets/hid_indicators.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_MODIFIERS_INDICATORS_LUNA app PRIVATE widgets/modifiers.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_MODIFIERS_INDICATORS_FIXED_SYMBOL app PRIVATE assets/modifiers_sym.c)

      if(CONFIG_NICE_OLED_WIDGET_CLOCK)
        nice_font_weight(nice_cw CLOCK)
        list(APPEND nice_font_files
             num_${nice_cw}_${CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_DIGITS_FONT}
             num_${nice_cw}_${CONFIG_NICE_OLED_WIDGET_CLOCK_ACTIVE_COLON_FONT}
             num_${nice_cw}_${CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_DIGITS_FONT}
             num_${nice_cw}_${CONFIG_NICE_OLED_WIDGET_CLOCK_IDLE_COLON_FONT})
        zephyr_library_sources(widgets/clock.c)
        zephyr_library_sources(widgets/clock_draw.c)
        zephyr_library_sources(widgets/behavior_clock.c)
      endif()
      
      if(CONFIG_NICE_OLED_WIDGET_RESPONSIVE)
        # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_RESPONSIVE_BONGO_CAT app PRIVATE assets/responsive_bongo_cat_images.c)
        target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_RESPONSIVE_BONGO_CAT app PRIVATE widgets/responsive_bongo_cat.c)
      endif()

      if(CONFIG_NICE_OLED_WIDGET_LAYER)
        zephyr_library_sources(widgets/layer.c)
        nice_font_weight(nice_lw LAYER)
        list(APPEND nice_font_files txt_${nice_lw}_${CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE})
      endif()

      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_PROFILE_BIG app PRIVATE assets/profile_active.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_PROFILE_BIG app PRIVATE assets/profile.c)
      zephyr_library_sources(widgets/profile.c)
      zephyr_library_sources(widgets/screen.c)
    else()

      if(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_WPM)
        target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_WPM app PRIVATE widgets/luna.c)
      endif()

      zephyr_library_sources(assets/crystal.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_CAT app PRIVATE assets/cat.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_SPACEMAN app PRIVATE assets/spaceman.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_HEAD app PRIVATE assets/head.c)
      # target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_STATIC_IMAGE_PERIPHERAL_VIM app PRIVATE assets/vim.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_STATIC_IMAGE_PERIPHERAL_VIP_MARCOS app PRIVATE assets/vip_marcos.c)
      target_sources_ifdef(CONFIG_NICE_OLED_WIDGET_ANIMATION_PERIPHERAL_POKEMON app PRIVATE assets/pokemon.c)
      zephyr_library_sources(widgets/animation.c)
      zephyr_library_sources(widgets/screen_peripheral.c)
    endif()
    # Only these generated font files end up in the firmware.
    list(REMOVE_DUPLICATES nice_font_files)
    foreach(name ${nice_font_files})
      set(f src/fonts/zen/zen_${name}.c)
      if(NOT EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/${f})
        message(FATAL_ERROR "nice_oled: no font file ${f} (digit fonts exist for 8-48, 64, 72, 96; layer text fonts for 8-32)")
      endif()
      zephyr_library_sources(${f})
    endforeach()
endif()
