#include QMK_KEYBOARD_H
#include "yanghu.h"

__attribute__((weak)) bool led_update_keymap(led_t led_state) {
    return true;
}

bool led_update_user(led_t led_state) {
    return led_update_keymap(led_state);
}

#ifdef OS_DETECTION_ENABLE
bool process_detected_host_os_user(os_variant_t os) {
    switch (os) {
        case OS_MACOS:
        case OS_IOS:
            set_single_default_layer(_BASE_MAC);
            break;
        default:
            set_single_default_layer(_BASE);
            break;
    }
    return true;
}
#endif
