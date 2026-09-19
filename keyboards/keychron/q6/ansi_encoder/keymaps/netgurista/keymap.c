/* Copyright 2022 @ Keychron (https://www.keychron.com)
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
 * along with this program.  If not, see <http://www.gnu.org/licenses/>
 */

// TO COMPILE:
// - Search "QMK MSYS" in start menu, run "QMK MSYS".
// - On command line, use "qmk compile".
// TO FLASH:
// - Search "QMK Toolbox" in start menu, run "QMK Toolbox.exe".
// - Make sure Local file is set to "C:\Users\Riley\qmk_firmware\.build\keychron_q6_ansi_encoder_netgurista.bin".
// - Put keyboard in Flash mode by unplugging, holding down ESC key while plugging it back in.
// - Click "Flash".

#include QMK_KEYBOARD_H

// clang-format off

enum layers{
  MAC_BASE,
  MAC_FN,
  WIN_BASE,
  WIN_FN
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_109(
        KC_ESC,   KC_BRID,  KC_BRIU,  KC_NO,    KC_NO,    RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,    KC_MUTE,  KC_NO,    KC_NO,    RM_NEXT,  KC_F13,   KC_F14,   KC_F15,   KC_F16,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,     KC_BSPC,  KC_INS,   KC_HOME,  KC_PGUP,  KC_NUM,   KC_PSLS,  KC_PAST,  KC_PMNS,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,    KC_BSLS,  KC_DEL,   KC_END,   KC_PGDN,  KC_P7,    KC_P8,    KC_P9,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,              KC_ENT,                                 KC_P4,    KC_P5,    KC_P6,    KC_PPLS,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,              KC_RSFT,            KC_UP,              KC_P1,    KC_P2,    KC_P3,
        KC_LCTL,  KC_LOPT,  KC_LCMD,                                KC_SPC,                                 KC_RCMD,  KC_ROPT,  MO(MAC_FN), KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT,  KC_P0,              KC_PDOT,  KC_PENT),
    [MAC_FN] = LAYOUT_ansi_109(
        _______,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,     RM_TOGG,  _______,  _______,  RM_TOGG,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  RM_PREV,  RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______,  _______,  _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  NK_TOGG,  _______,  _______,  _______,  _______,              _______,            _______,            _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,            _______,  _______),
    [WIN_BASE] = LAYOUT_ansi_109(
        KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,     KC_MUTE,  KC_PSCR,  KC_NO,    RM_NEXT,  _______,  _______,  _______,  _______,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,     KC_BSPC,  KC_INS,   KC_HOME,  KC_PGUP,  KC_NUM,   KC_PSLS,  KC_PAST,  KC_PMNS,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,    KC_BSLS,  KC_DEL,   KC_END,   KC_PGDN,  KC_P7,    KC_P8,    KC_P9,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,              KC_ENT,                                 KC_P4,    KC_P5,    KC_P6,    KC_PPLS,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,              KC_RSFT,            KC_UP,              KC_P1,    KC_P2,    KC_P3,
        KC_LCTL,  KC_LWIN,  KC_LALT,                                KC_SPC,                                 KC_RALT,  KC_RWIN,  MO(WIN_FN), KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT,  KC_P0,              KC_PDOT,  KC_PENT),
    [WIN_FN] = LAYOUT_ansi_109(
        _______,  KC_BRID,  KC_BRIU,  _______,  _______,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,    RM_TOGG,  _______,  _______,  RM_TOGG,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  RM_PREV,  RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______,  _______,  _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  NK_TOGG,  _______,  _______,  _______,  _______,              _______,            _______,            _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  KC_APP,  _______,    _______,  _______,  _______,  _______,  _______,            _______,  _______),
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [MAC_BASE] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [MAC_FN]   = {ENCODER_CCW_CW(RM_VALD, RM_VALU) },
    [WIN_BASE] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [WIN_FN]   = {ENCODER_CCW_CW(RM_VALD, RM_VALU) }
};
#endif

// --------------------------------------------------------------------------
//  RGB Matrix Indicators
// --------------------------------------------------------------------------
#ifdef RGB_MATRIX_ENABLE

#define RGB_RI_BLUE     0, 128, 255
#define RGB_RI_PINK     255, 0, 128
#define RGB_RI_RED      255, 0, 0
#define RGB_RI_WHITE    255, 255, 255
#define RGB_RI_BLACK    0, 0, 0

void set_esc(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(0, r, g, b);
}

void set_wasd(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(43, r, g, b);
    rgb_matrix_set_color(62, r, g, b);
    rgb_matrix_set_color(63, r, g, b);
    rgb_matrix_set_color(64, r, g, b);
}

void set_windows(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(95, r, g, b);
}

void set_space(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(97, r, g, b);
}

void set_backspace(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(33, r, g, b);
}

void set_enter(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(73, r, g, b);
}

void set_arrows(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(90, r, g, b);
    rgb_matrix_set_color(102, r, g, b);
    rgb_matrix_set_color(103, r, g, b);
    rgb_matrix_set_color(104, r, g, b);
}

void set_capslock(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(CAPS_LOCK_LED_INDEX, r, g, b);
}

void set_numlock(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(NUM_LOCK_LED_INDEX, r, g, b);
}

void set_insert(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(INSERT_LED_INDEX, r, g, b);
}

void set_numpad_enter(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(107, r, g, b);
}

void set_numbers(uint8_t r, uint8_t g, uint8_t b) {
    for (uint8_t i = 21; i <= 30; i++)
    {
        rgb_matrix_set_color(i, r, g, b);
    }
}

void set_numbers_in_sets_of_2(uint8_t r1, uint8_t g1, uint8_t b1, uint8_t r2, uint8_t g2, uint8_t b2) {
    rgb_matrix_set_color(21, r1, g1, b1); // 1
    rgb_matrix_set_color(22, r1, g1, b1); // 2
    rgb_matrix_set_color(23, r2, g2, b2); // 3
    rgb_matrix_set_color(24, r2, g2, b2); // 4
    rgb_matrix_set_color(25, r1, g1, b1); // 5
    rgb_matrix_set_color(26, r1, g1, b1); // 6
    rgb_matrix_set_color(27, r2, g2, b2); // 7
    rgb_matrix_set_color(28, r2, g2, b2); // 8
    rgb_matrix_set_color(29, r1, g1, b1); // 9
    rgb_matrix_set_color(30, r1, g1, b1); // 0
}

void set_numpad_numbers(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color(91, r, g, b);
    rgb_matrix_set_color(92, r, g, b);
    rgb_matrix_set_color(93, r, g, b);
    rgb_matrix_set_color(74, r, g, b);
    rgb_matrix_set_color(75, r, g, b);
    rgb_matrix_set_color(76, r, g, b);
    rgb_matrix_set_color(58, r, g, b);
    rgb_matrix_set_color(59, r, g, b);
    rgb_matrix_set_color(60, r, g, b);
}

void set_letters(uint8_t r, uint8_t g, uint8_t b) {
    for (uint8_t i = 42; i <= 53; i++)
    {
        rgb_matrix_set_color(i, r, g, b);
    }
    for (uint8_t i = 62; i <= 72; i++)
    {
        rgb_matrix_set_color(i, r, g, b);
    }
    for (uint8_t i = 79; i <= 88; i++)
    {
        rgb_matrix_set_color(i, r, g, b);
    }
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {

    // set base color
    rgb_matrix_set_color_all(RGB_RI_BLUE);

    set_esc(RGB_RI_WHITE);
    set_wasd(RGB_RI_WHITE);
    set_space(RGB_RI_WHITE);
    set_backspace(RGB_RI_WHITE);
    set_arrows(RGB_RI_WHITE);
    set_numpad_enter(RGB_RI_WHITE);

    set_windows(RGB_RI_PINK);
    set_enter(RGB_RI_PINK);
    // set_numbers(RGB_RI_PINK);
    set_numbers_in_sets_of_2(RGB_RI_PINK, RGB_RI_WHITE);

    led_t key_states = host_keyboard_led_state();

    if (key_states.caps_lock) {
        set_capslock(RGB_RI_RED);
        set_letters(RGB_RI_RED);
    }

    if (key_states.num_lock) {
        set_numlock(RGB_RI_PINK);
        set_numpad_numbers(RGB_RI_PINK);
    }

    // if (key_states.insert) { // how to check insert status?
    //     set_insert(RGB_RI_PINK);
    // }

    return false;
}

#endif  // RGB_MATRIX_ENABLE