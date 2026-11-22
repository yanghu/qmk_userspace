/* Borrowed from drashna's userspace. */

#pragma once

// clang-format off

// QWERTY base blocks
#define __________QWERTY_BASE_L1__________       KC_Q,    KC_W,    KC_E,    KC_R,    KC_T
#define __________QWERTY_BASE_L2__________       HOME_A,  KC_S,    KC_D,    HOME_F,  KC_G
#define __________QWERTY_BASE_L3__________       KC_Z,    KC_X,    KC_C,    KC_V,    KC_B

#define __________QWERTY_BASE_R1__________       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P
#define __________QWERTY_BASE_R2__________       KC_H,    KC_J,    HOME_K,  KC_L,    KC_SCLN
#define __________QWERTY_BASE_R3__________       KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH

#define __________QWERTY_L1__________            KC_TAB,  __________QWERTY_BASE_L1__________
#define __________QWERTY_L2__________            KC_LSFT, __________QWERTY_BASE_L2__________
#define __________QWERTY_L3__________            KC_LALT, __________QWERTY_BASE_L3__________

#define __________QWERTY_SIMPLE_L2__________     KC_LSFT, KC_A,    KC_S,    KC_D,    KC_F,    KC_G

#define __________QWERTY_R1__________            __________QWERTY_BASE_R1__________, KC_BSPC
#define __________QWERTY_R2__________            __________QWERTY_BASE_R2__________, KC_QUOT
#define __________QWERTY_R3__________            __________QWERTY_BASE_R3__________, LT(_PSCR, KC_ENT)

#define __________QWERTY_SIMPLE_R2__________     KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT

// Game layer
#define __________GAME_L1__________              KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_F5
#define __________GAME_L2__________              KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G
#define __________GAME_L3__________              KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B

#define __________GAME_R1__________              KC_F6,   KC_F7,   KC_F8,   KC_O,    KC_P,    KC_DEL
#define __________GAME_R2__________              KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT
#define __________GAME_R3__________              KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_ENT

// Symbol layer
// ______________________________________________________________________________
// | C-W |  !  |  @  |  #  |  $  |  %  |----|  ^  |  &  |  *  |  (  |  )  |C-BS |
// ------------------------------------------------------------------------------
// |A-Tab|  [  |  ]  |  {  |  }  | G-␣ |----| C-^ |  -  |  =  |  _  |  :  |  "  |
// ------------------------------------------------------------------------------
// |     |  |  |  `  |  \  |  ~  | C-␣ |----|     |  +  |  <  |  >  |  ?  |L_SEL|
// ------------------------------------------------------------------------------
#define __________SYMBOL_L1__________            C(KC_W),   KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC
#define __________SYMBOL_L2__________            KC_ATAB,   KC_LBRC, KC_RBRC, KC_LCBR, KC_RCBR, G(KC_SPACE)
#define __________SYMBOL_L3__________            _______,   KC_PIPE, KC_GRV,  KC_BSLS, KC_TILD, C(KC_SPACE)

#define __________SYMBOL_L1_MAC______            G(KC_W),   KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC
#define __________SYMBOL_L2_MAC______            KC_GTAB,   KC_LBRC, KC_RBRC, KC_LCBR, KC_RCBR, G(KC_T)
#define __________SYMBOL_L3_MAC______            KC_GTILDE, KC_PIPE, KC_GRV,  KC_BSLS, KC_TILD, C(KC_SPACE)

#define __________SYMBOL_R1__________            KC_CIRC,    KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, C(KC_BSPC)
#define __________SYMBOL_R1_MAC______            KC_CIRC,    KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, A(KC_BSPC)
#define __________SYMBOL_R2__________            C(KC_CIRC), KC_MINS, KC_EQL,  KC_UNDS, KC_COLN, KC_DQUO
#define __________SYMBOL_R3__________            XXXXXXX,    KC_PLUS, KC_LT,   KC_GT,   KC_QUES, TO(_LAYER_SEL)

// Helpers
#define __________BLANK__________                _______, _______, _______, _______, _______, _______
#define __________BLANK5__________               _______, _______, _______, _______, _______

// Navigation layer
#define __________NAV_MAC_L1__________           KC_TAB,  G(KC_1), G(KC_2), G(KC_3), G(KC_4), G(KC_5)
#define __________NAV_MAC_L2__________           XXXXXXX, KC_LCTL, KC_LSFT, KC_LGUI, KC_LALT, KC_LCTL

#define __________NAV_R1__________               KC_HOME, KC_PGUP, KC_END,  XXXXXXX, XXXXXXX, _______
#define __________NAV_R2__________               KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, XXXXXXX, XXXXXXX
#define __________NAV_R3__________               XXXXXXX, KC_MINS, KC_EQL,  XXXXXXX, XXXXXXX, XXXXXXX

// Numpad layer
#define __________NUM_L1__________               KC_ESC,  KC_TAB,  KC_DEL,  C(A(KC_LGUI)), KC_2,    KC_3
#define __________NUM_L2__________               KC_LALT, KC_LCTL, KC_LSFT, KC_LGUI,       XXXXXXX, XXXXXXX
#define __________NUM_L3__________               _______, KC_LGUI, XXXXXXX, XXXXXXX,       XXXXXXX, TO(_BASE)

#define __________NUM_R1__________               KC_6,    KC_7,    KC_8,    KC_9,    KC_PPLS, _______
#define __________NUM_R2__________               XXXXXXX, KC_4,    KC_5,    KC_6,    KC_PMNS, KC_PAST
#define __________NUM_R3__________               XXXXXXX, KC_1,    KC_2,    KC_3,    KC_PSLS, KC_PEQL

// Function / Debug / Layer select
#define __________FUNC_L1__________              QK_BOOT, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5
#define __________FUNC_L2__________              KC_LCTL, KC_F11,  KC_F12,  XXXXXXX, XXXXXXX, XXXXXXX
#define __________FUNC_R1__________              KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  TO(_DEBUG_LAYER)

#define __________DEBUG_L1__________             TO(_BASE), DB_TOGG, _______, _______, _______, _______

#define __________LAYER_SEL_L1__________         TO(_BASE), TO(_BASE_SIMPLE), DF(_GAME), _______, _______, _______
#define __________LAYER_SEL_L2__________         _______,   _______,          _______,   _______, TO(_NUMPAD), _______

// clang-format on
