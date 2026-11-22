#include QMK_KEYBOARD_H
#include "yanghu.h"

static bool altkey_registered = false;
static bool guikey_registered = false;

__attribute__((weak)) bool process_record_keymap(uint16_t keycode, keyrecord_t *record) {
    return true;
}

__attribute__((weak)) layer_state_t layer_state_set_keymap(layer_state_t state) {
    return state;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_ATAB:
            if (record->event.pressed) {
                if (!altkey_registered) {
                    register_mods(MOD_BIT(KC_LALT));
                    altkey_registered = true;
                }
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
            }
            return false;

        case KC_GTAB:
            if (record->event.pressed) {
                if (!guikey_registered) {
                    register_mods(MOD_BIT(KC_LGUI));
                    guikey_registered = true;
                }
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
            }
            return false;

        case KC_GTILDE:
            if (record->event.pressed) {
                if (!guikey_registered) {
                    register_mods(MOD_BIT(KC_LGUI));
                    guikey_registered = true;
                }
                register_mods(MOD_BIT(KC_LSFT));
                register_code(KC_GRV);
            } else {
                unregister_code(KC_GRV);
                unregister_mods(MOD_BIT(KC_LSFT));
            }
            return false;
    }

    return process_record_keymap(keycode, record);
}

layer_state_t layer_state_set_user(layer_state_t state) {
    // Release held switcher modifiers cleanly whenever leaving symbol layers
    if (altkey_registered && !layer_state_cmp(state, _SYMBOL)) {
        unregister_mods(MOD_BIT(KC_LALT));
        altkey_registered = false;
    }
    if (guikey_registered && !layer_state_cmp(state, _SYMBOL_MAC)) {
        unregister_mods(MOD_BIT(KC_LGUI));
        guikey_registered = false;
    }

    // Activate _FUNC tri-layer for both Windows/Linux (_SYMBOL) and macOS (_SYMBOL_MAC)
    bool func_on = layer_state_cmp(state, _NAV) &&
                   (layer_state_cmp(state, _SYMBOL) || layer_state_cmp(state, _SYMBOL_MAC));
    state = func_on ? (state | ((layer_state_t)1 << _FUNC))
                    : (state & ~((layer_state_t)1 << _FUNC));

    return layer_state_set_keymap(state);
}
