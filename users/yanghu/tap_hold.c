#include QMK_KEYBOARD_H
#include "yanghu.h"

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SFT_SPACE:
        case HOME_K:
        case HOME_F:
            return TAPPING_TERM - 20;
        case HOME_S:
            return TAPPING_TERM + 50;
        case HOME_A:
            return TAPPING_TERM + 10;
        default:
            return TAPPING_TERM;
    }
}

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Restore Force-Hold on Home Row Mods (0 disables tap-then-hold key repeat)
        case HOME_A:
        case HOME_S:
        case HOME_F:
        case HOME_K:
            return 0;
        case SFT_SPACE:
            return QUICK_TAP_TERM - 20;
        default:
            return QUICK_TAP_TERM;
    }
}

bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Paired with CHORDAL_HOLD: opposite-hand chords resolve crisply as hold,
        // while same-hand rolls settle as tap
        case HOME_A:
        case HOME_S:
        case HOME_F:
        case HOME_K:
        case NAV_ENT:
        case SFT_SPACE:
            return true;
        default:
            return false;
    }
}
