#pragma once
#include QMK_KEYBOARD_H
#include "layers.h"

// Home Row Mods
#define HOME_A LCTL_T(KC_A)
#define HOME_S LSFT_T(KC_S)
#define HOME_F LT(_NUMPAD, KC_F)
#define HOME_K LCTL_T(KC_K)

// Thumb / Bottom-row Tap-Hold keys
#define SFT_SPACE LSFT_T(KC_SPACE)
#define NAV_ENT   LT(_NAV, KC_ENT)
#define OPT_LEFT  LALT_T(KC_LEFT)

enum custom_keys {
    ENC_SWITCH = SAFE_RANGE,
    KC_ATAB,
    KC_GTAB,
    KC_GTILDE,
    KC_IME,
};
