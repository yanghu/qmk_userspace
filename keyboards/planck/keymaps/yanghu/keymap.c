/* Copyright 2015-2017 Jack Humbert
 * Copyright 2024-2026 Yang Hu
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H
#include "yanghu.h"

#define LAYOUT_wrapper(...) LAYOUT_planck_1x2uR(__VA_ARGS__)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT_wrapper(
        __________QWERTY_L1__________,        __________QWERTY_R1__________,
        __________QWERTY_L2__________,        __________QWERTY_R2__________,
        __________QWERTY_L3__________,        __________QWERTY_R3__________,
        DF(_GAME),  KC_LGUI, KC_LALT, KC_LGUI, MO(_SYMBOL),     NAV_ENT, SFT_SPACE,   OPT_LEFT, KC_DOWN, KC_UP, LT(_PSCR, KC_RGHT)
    ),

    [_BASE_MAC] = LAYOUT_wrapper(
        __________QWERTY_L1__________,        __________QWERTY_R1__________,
        __________QWERTY_L2__________,        __________QWERTY_R2__________,
        __________QWERTY_L3__________,        __________QWERTY_R3__________,
        ENC_SWITCH, KC_LGUI, KC_LALT, KC_LGUI, MO(_SYMBOL_MAC), NAV_ENT, SFT_SPACE,   OPT_LEFT, KC_DOWN, KC_UP, LT(_PSCR, KC_RGHT)
    ),

    [_GAME] = LAYOUT_wrapper(
        __________GAME_L1__________,          __________GAME_R1__________,
        __________GAME_L2__________,          __________GAME_R2__________,
        __________GAME_L3__________,          __________GAME_R3__________,
        DF(_BASE),  KC_1,    KC_2,    KC_3,    KC_4,            KC_5,    KC_SPACE,    KC_LEFT,  KC_DOWN, KC_UP, KC_RIGHT
    ),

    [_BASE_SIMPLE] = LAYOUT_wrapper(
        __________QWERTY_L1__________,        __________QWERTY_R1__________,
        __________QWERTY_SIMPLE_L2__________, __________QWERTY_SIMPLE_R2__________,
        __________QWERTY_L3__________,        __________QWERTY_R3__________,
        DF(_BASE),  KC_LGUI, KC_LALT, KC_LGUI, MO(_SYMBOL_MAC), NAV_ENT, KC_SPACE,    OPT_LEFT, KC_DOWN, KC_UP, LT(_PSCR, KC_RGHT)
    ),

    [_SYMBOL] = LAYOUT_wrapper(
        __________SYMBOL_L1__________,        __________SYMBOL_R1__________,
        __________SYMBOL_L2__________,        __________SYMBOL_R2__________,
        __________SYMBOL_L3__________,        __________SYMBOL_R3__________,
        _______,    DF(_BASE_MAC), _______, _______, _______, _______, KC_0,          KC_LALT,  _______, _______, _______
    ),

    [_SYMBOL_MAC] = LAYOUT_wrapper(
        __________SYMBOL_L1_MAC______,        __________SYMBOL_R1_MAC______,
        __________SYMBOL_L2_MAC______,        __________SYMBOL_R2__________,
        __________SYMBOL_L3_MAC______,        __________SYMBOL_R3__________,
        _______,    DF(_BASE),     _______, KC_LALT, _______, _______, G(KC_SPACE),   KC_LALT,  _______, _______, _______
    ),

    [_NAV] = LAYOUT_wrapper(
        __________NAV_MAC_L1__________,       __________NAV_R1__________,
        __________NAV_MAC_L2__________,       __________NAV_R2__________,
        __________BLANK__________,            __________NAV_R3__________,
        _______,    _______, _______, _______, G(KC_LALT), _______, KC_LSFT,          KC_LALT,  _______, _______, _______
    ),

    [_NUMPAD] = LAYOUT_wrapper(
        __________NUM_L1__________,           __________NUM_R1__________,
        __________NUM_L2__________,           __________NUM_R2__________,
        __________NUM_L3__________,           __________NUM_R3__________,
        __________BLANK__________,            KC_0,           KC_P0,    KC_DOT,       KC_PENT,  KC_PENT
    ),

    [_FUNC] = LAYOUT_wrapper(
        __________FUNC_L1__________,          __________FUNC_R1__________,
        __________FUNC_L2__________,          __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            QK_BOOT,        KC_MNXT,  KC_VOLD,      KC_VOLU,  KC_MPLY
    ),

    [_LAYER_SEL] = LAYOUT_wrapper(
        __________LAYER_SEL_L1__________,     __________BLANK__________,
        __________LAYER_SEL_L2__________,     __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK5__________
    ),

    [_DEBUG_LAYER] = LAYOUT_wrapper(
        __________DEBUG_L1__________,         __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK5__________
    ),

    [_PSCR] = LAYOUT_wrapper(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, LCTL(KC_PSCR),
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, LALT(KC_PSCR),
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_PSCR,
        _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,          XXXXXXX, XXXXXXX, XXXXXXX, _______
    ),

    [_ENC_SCROLL] = LAYOUT_wrapper(
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        ENC_SWITCH, __________BLANK5__________, __________BLANK5__________
    ),

    [_ENC_VIM] = LAYOUT_wrapper(
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        __________BLANK__________,            __________BLANK__________,
        ENC_SWITCH, __________BLANK5__________, __________BLANK5__________
    ),
};

// Chordal Hold handedness map for Planck 1x2uR
// Bottom row uses '*' so thumb modifiers (e.g., SFT_SPACE, NAV_ENT) work with either hand.
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_wrapper(
    'L', 'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R', 'R',
    '*', '*', '*', '*', '*', '*',  '*',      '*', '*', '*', '*'
);
// clang-format on

// Key Overrides: Shift + Backspace -> Delete
const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);

const key_override_t *key_overrides[] = {
    &delete_key_override,
};

// Combos: J + K -> ESC
const uint16_t PROGMEM jk_esc_combo[] = {KC_J, HOME_K, COMBO_END};

combo_t key_combos[] = {
    COMBO(jk_esc_combo, KC_ESC),
};

// Rotary encoder
bool encoder_update_user(uint8_t index, bool clockwise) {
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case _ENC_SCROLL:
            if (clockwise) {
#ifdef MOUSEKEY_ENABLE
                tap_code(KC_MS_WH_DOWN);
#else
                tap_code(KC_PGDN);
#endif
            } else {
#ifdef MOUSEKEY_ENABLE
                tap_code(KC_MS_WH_UP);
#else
                tap_code(KC_PGUP);
#endif
            }
            break;
        case _ENC_VIM:
            if (clockwise) {
                tap_code16(C(KC_Y));
            } else {
                tap_code16(C(KC_E));
            }
            break;
        default:
            if (clockwise) {
                tap_code_delay(KC_VOLU, 10);
            } else {
                tap_code_delay(KC_VOLD, 10);
            }
            break;
    }
    return false;
}

// RGB lighting layers (later entries take precedence)
#ifdef RGBLIGHT_LAYERS
enum rgb_layer_indices {
    RGB_LAYER_BASE,
    RGB_LAYER_MAC,
    RGB_LAYER_NUMPAD,
    RGB_LAYER_NAV,
    RGB_LAYER_ENC_SCROLL,
    RGB_LAYER_CAPSLOCK,
    RGB_LAYER_ADJUST,
};

const rgblight_segment_t PROGMEM base_layer[]       = RGBLIGHT_LAYER_SEGMENTS({0, 9, 0, 0, 0});
const rgblight_segment_t PROGMEM mac_layer[]        = RGBLIGHT_LAYER_SEGMENTS({0, 9, HSV_GREEN});
const rgblight_segment_t PROGMEM numpad_layer[]     = RGBLIGHT_LAYER_SEGMENTS({0, 9, HSV_BLUE});
const rgblight_segment_t PROGMEM nav_layer[]        = RGBLIGHT_LAYER_SEGMENTS({0, 9, HSV_CYAN});
const rgblight_segment_t PROGMEM enc_scroll_layer[] = RGBLIGHT_LAYER_SEGMENTS({0, 9, HSV_YELLOW});
const rgblight_segment_t PROGMEM capslock_layer[]   = RGBLIGHT_LAYER_SEGMENTS({3, 4, HSV_WHITE});
const rgblight_segment_t PROGMEM adjust_layer[]     = RGBLIGHT_LAYER_SEGMENTS({0, 9, HSV_RED});

const rgblight_segment_t *const PROGMEM rgb_layers[] = RGBLIGHT_LAYERS_LIST(
    base_layer,
    mac_layer,
    numpad_layer,
    nav_layer,
    enc_scroll_layer,
    capslock_layer,
    adjust_layer
);

void keyboard_post_init_user(void) {
    rgblight_layers = rgb_layers;
    rgblight_set_layer_state(RGB_LAYER_BASE, true);
}

layer_state_t default_layer_state_set_user(layer_state_t state) {
    rgblight_set_layer_state(RGB_LAYER_BASE, layer_state_cmp(state, _BASE));
    rgblight_set_layer_state(RGB_LAYER_MAC, layer_state_cmp(state, _BASE_MAC));
    return state;
}

layer_state_t layer_state_set_keymap(layer_state_t state) {
    rgblight_set_layer_state(RGB_LAYER_NUMPAD, layer_state_cmp(state, _NUMPAD));
    rgblight_set_layer_state(RGB_LAYER_NAV, layer_state_cmp(state, _NAV));
    rgblight_set_layer_state(RGB_LAYER_ENC_SCROLL, layer_state_cmp(state, _ENC_SCROLL));
    rgblight_set_layer_state(RGB_LAYER_ADJUST, layer_state_cmp(state, _DEBUG_LAYER) || layer_state_cmp(state, _ENC_VIM));
    return state;
}

bool led_update_keymap(led_t led_state) {
    rgblight_set_layer_state(RGB_LAYER_CAPSLOCK, led_state.caps_lock || is_caps_word_on());
    return true;
}

void caps_word_set_user(bool active) {
    rgblight_set_layer_state(RGB_LAYER_CAPSLOCK, active || host_keyboard_led_state().caps_lock);
}
#endif

bool process_record_keymap(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case ENC_SWITCH:
            if (record->event.pressed) {
                if (IS_LAYER_ON(_ENC_VIM)) {
                    layer_off(_ENC_SCROLL);
                    layer_off(_ENC_VIM);
                } else if (IS_LAYER_ON(_ENC_SCROLL)) {
                    layer_on(_ENC_VIM);
                } else {
                    layer_on(_ENC_SCROLL);
                }
            }
            return false;
    }
    return true;
}
