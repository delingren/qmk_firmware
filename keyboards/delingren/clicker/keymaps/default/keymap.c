#include QMK_KEYBOARD_H

enum custom_keycodes {
    M_COFFEE_MACRO = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {[0] = LAYOUT(M_COFFEE_MACRO)};

static const char *const phrases[]    = {"Refilling caffeine...\n", "Have you tried turning it off and on again?\n", "Meow...\n"};
static const size_t      phrase_count = sizeof(phrases) / sizeof(phrases[0]);
static size_t            phrase_idx   = 0;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }

    switch (keycode) {
        case M_COFFEE_MACRO:
            SEND_STRING(phrases[phrase_idx]);
            phrase_idx = (phrase_idx + 1) % phrase_count;
            return false;
    }

    return true;
}