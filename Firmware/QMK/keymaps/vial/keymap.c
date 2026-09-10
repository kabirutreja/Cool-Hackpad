#include QMK_KEYBOARD_H

enum layers {
    _BASE = 0,
    _MEDIA
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * BASE
     * ┌──────┬───────┬──────┐
     * │ Copy │ Paste │ Undo │
     * ├──────┼───────┼──────┤
     * │  Cut │  Save │ Layer│
     * └──────┴───────┴──────┘
     *   Encoder turn: Volume down / up
     */
    [_BASE] = LAYOUT_ortho_2x3(
        LCTL(KC_C), LCTL(KC_V), LCTL(KC_Z),
        LCTL(KC_X), LCTL(KC_S), TG(_MEDIA)
    ),

    /*
     * MEDIA
     * ┌──────┬───────┬──────┐
     * │ Play │ Next  │ Prev │
     * ├──────┼───────┼──────┤
     * │ Mute │ Lock  │ Layer│
     * └──────┴───────┴──────┘
     *   Encoder turn: Brightness down / up
     */
    [_MEDIA] = LAYOUT_ortho_2x3(
        KC_MPLY, KC_MNXT, KC_MPRV,
        KC_MUTE, LGUI(KC_L), TG(_MEDIA)
    )
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]  = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_MEDIA] = { ENCODER_CCW_CW(KC_BRID, KC_BRIU) },
};
#endif

#if defined(OLED_ENABLE)
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_0;
}

static void render_spinner(void) {
    
    static const char spinner[] = {'|', '/', '-', '\\'};
    uint8_t frame = (timer_read32() / 200) % 4; // change frame every 200ms
    oled_write_char(spinner[frame], false);
}

static void render_wpm_bar(void) {
    uint8_t wpm = get_current_wpm();
   
    uint8_t filled = wpm / 10;
    if (filled > 10) filled = 10;

    oled_write_P(PSTR("WPM "), false);
    oled_write(get_u8_str(wpm, ' '), false);
    oled_write_P(PSTR(" ["), false);
    for (uint8_t i = 0; i < 10; i++) {
        oled_write_char(i < filled ? '#' : '-', false);
    }
    oled_write_char(']', false);
}

bool oled_task_user(void) {
    // --- Title bar ---
    oled_write_P(PSTR("== MACRO1 =="), false);
    render_spinner();
    oled_write_P(PSTR("\n"), false);

    
    oled_write_P(PSTR("Layer:"), false);
    switch (get_highest_layer(layer_state)) {
        case _BASE:
            oled_write_ln_P(PSTR(" BASE "), true);
            break;
        case _MEDIA:
            oled_write_ln_P(PSTR(" MEDIA"), true);
            break;
        default:
            oled_write_ln_P(PSTR(" ????"), true);
    }

    // --- WPM bar graph ---
    render_wpm_bar();
    oled_write_P(PSTR("\n"), false);

  
    led_t led_state = host_keyboard_led_state();
    if (led_state.caps_lock) {
        oled_write_ln_P(PSTR("*** CAPS LOCK ***"), true);
    } else {
        oled_write_ln_P(PSTR(""), false);
    }

    return false;
}
#endif
