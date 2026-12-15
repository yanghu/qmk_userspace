#include QMK_KEYBOARD_H
#include "yanghu.h"

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SFT_SPACE:
            return TAPPING_TERM - 20; // 170ms
        case HOME_F:
            return TAPPING_TERM; // 190ms
        case HOME_A:
        case HOME_S:
            return TAPPING_TERM + 20; // 210ms
        case HOME_K:
            return TAPPING_TERM + 60; // 250ms: tap-first, require deliberate hold
        default:
            return TAPPING_TERM;
    }
}

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Force-Hold on left-hand Home Row Mods (0 disables tap-then-hold key repeat)
        case HOME_A:
        case HOME_S:
        case HOME_F:
            return 0;
        // Allow quick tap-then-hold on HOME_K to repeat 'k' instead of triggering Ctrl
        case HOME_K:
            return 120;
        case SFT_SPACE:
            return QUICK_TAP_TERM - 20;
        default:
            return QUICK_TAP_TERM;
    }
}

bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Keep Home Row Mods and SFT_SPACE conservative (require full TAPPING_TERM)
        // to avoid accidental triggers during fast English/Pinyin rolling.
        case NAV_ENT:
            return true;
        default:
            return false;
    }
}

bool get_chordal_hold(uint16_t tap_hold_keycode, keyrecord_t *tap_hold_record,
                      uint16_t other_keycode, keyrecord_t *other_record) {
    switch (tap_hold_keycode) {
        // Settle HOME_K immediately as tap on same-hand right-side rolls (e.g. k+l)
        case HOME_K:
            return get_chordal_hold_default(tap_hold_record, other_record);
        // Exempt left-hand HRMs & thumb keys (preserves same-hand Ctrl+Shift+V)
        default:
            return true;
    }
}

uint16_t get_flow_tap_term(uint16_t keycode, keyrecord_t *record, uint16_t prev_keycode) {
    if (is_flow_tap_key(keycode) && is_flow_tap_key(prev_keycode)) {
        switch (keycode) {
            case HOME_K:
                return FLOW_TAP_TERM + 20; // 170ms: extra tap-first during typing flow
            case HOME_A:
            case HOME_S:
                return FLOW_TAP_TERM; // 150ms
            default:
                return 0; // Keep thumb/layer-tap keys (SFT_SPACE, NAV_ENT, HOME_F) unaffected
        }
    }
    return 0;
}
