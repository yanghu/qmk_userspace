#pragma once
#include QMK_KEYBOARD_H

// Weak keymap-level hooks
bool          process_record_keymap(uint16_t keycode, keyrecord_t *record);
layer_state_t layer_state_set_keymap(layer_state_t state);
bool          led_update_keymap(led_t led_state);
