// Copyright 2024 Epomaker (@Epomaker)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "rgb_record/rgb_record.h"

enum layers {
    _BL = 0,
    _FL,
    _MBL,
    _MFL,
};

#define _______ KC_TRNS

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BL] = LAYOUT(
        KC_MUTE,  QK_GESC,  KC_1,    KC_2,     KC_3,     KC_4,     KC_5,   KC_6,                 KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_GRV,   KC_BSPC,
        C(KC_Z),  KC_TAB,   KC_Q,    KC_W,     KC_E,     KC_R,     KC_T,                         KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,
        C(KC_X),  KC_CAPS,  KC_A,    KC_S,     KC_D,     KC_F,     KC_G,                         KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
        C(KC_C),  KC_LSFT,  KC_Z,    KC_X,     KC_C,     KC_V,     KC_B,                         KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_DEL,
        C(KC_V),  KC_LCTL,  KC_LGUI, KC_LALT,            KC_SPC,                                 KC_SPC,             KC_RALT,  MO(_FL),            KC_LEFT,  KC_DOWN,  KC_RGHT),

    [_FL] = LAYOUT(
        _______, _______,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,  KC_F6,                KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   QK_BOOT,   EE_CLR,
        _______, RM_NEXT,  KC_BT1,   KC_BT2,   KC_BT3,   KC_2G4,   KC_USB,                       KC_PSCR,  KC_SCRL,  KC_PAUSE, _______,  _______,  RM_HUED,  RM_HUEU,   RL_MOD,
        _______, _______,  KC_NO,    TO(_MBL), _______,  _______,  _______,                      KC_HOME,  KC_END,   KC_PGUP,  KC_PGDN,  RM_SATD,  RM_SATU,             KC_END,
        _______, _______,  _______,  RM_TOGG,  _______,  NK_TOGG,  HS_BATQ,                      HS_BATQ,  _______,  _______,  _______,  _______,  _______,  _______,   RM_VALU,  KC_INS,
        _______, KC_FILP,  _______,  _______,            KC_BATQ,                                KC_BATQ,            _______,  _______,            RM_SPDD,  RM_VALD,   RM_SPDU),

    [_MBL] = LAYOUT(
        KC_MUTE, QK_GESC,  KC_1,     KC_2,     KC_3,     KC_4,     KC_5,   KC_6,                 KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_GRV,   KC_BSPC,
        G(KC_Z), KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,                         KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,
        G(KC_X), KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,                         KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
        G(KC_C), KC_LSFT,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,                         KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_DEL,
        G(KC_V), KC_LCTL,  KC_LALT,  KC_LGUI,            KC_SPC,                                 KC_SPC,             KC_RALT,  MO(_MFL),           KC_LEFT,  KC_DOWN,  KC_RGHT),

    [_MFL] = LAYOUT(
        _______, _______,  KC_F1,    KC_F2,     KC_F3,    KC_F4,    KC_F5,  KC_F6,                KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   QK_BOOT,   EE_CLR,
        _______, RM_NEXT,  KC_BT1,   KC_BT2,    KC_BT3,   KC_2G4,   KC_USB,                       KC_PSCR,  KC_SCRL,  KC_PAUSE, _______,  _______,  RM_HUED,  RM_HUEU,   RL_MOD,
        _______, _______,  TO(_BL),   _______,  _______,  _______,  _______,                      KC_HOME,  KC_END,   KC_PGUP,  KC_PGDN,  RM_SATD,  RM_SATU,             KC_END,
        _______, _______,  RM_TOGG,   _______,  _______,  _______,  HS_BATQ,                      HS_BATQ,  _______,  _______,  _______,  _______,  _______,  _______,   RM_VALU,  KC_INS,
        _______, KC_FILP,  _______,   _______,            KC_BATQ,                                KC_BATQ,            _______,  _______,            RM_SPDD,   RM_VALD,  RM_SPDU),

};


#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [1] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [2] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [3] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
};
#endif
// clang-format on

/* ------------------------------------------------------------------------
 * レイヤーごとのLED色
 *
 * override = false のレイヤーは、VIA / キーボードで設定した通常の
 * エフェクトをそのまま表示します。
 * override = true のレイヤーは、キー全体をその色で塗ります。
 * 明るさは現在の明るさ設定 (Fn + ↑/↓) に従います。
 *
 * hue (色相) の目安: 0=赤 21=オレンジ 43=黄 85=緑 128=シアン
 *                    170=青 191=紫 213=マゼンタ 234=ピンク
 * sat (彩度): 255=鮮やか、0=白
 * ---------------------------------------------------------------------- */
typedef struct {
    bool    override;
    uint8_t hue;
    uint8_t sat;
} layer_color_t;

static const layer_color_t layer_colors[] = {
    [_BL]  = {false,   0,   0}, // Windows 通常: いつものエフェクト
    [_FL]  = {true,    0, 255}, // レイヤー1 (Windows Fn): 赤
    [_MBL] = {true,   85, 255}, // レイヤー2 (Mac 通常)  : 緑
    [_MFL] = {true,  170, 255}, // レイヤー3 (Mac Fn)    : 青
};

// 明るさを最低にしていても色が見えるようにする下限 (0 で無効)
#define LAYER_RGB_MIN_VAL 40

// 注意: このキーボードの rgb_matrix_indicators_advanced_kb() は RGBLIGHT_ENABLE が
// 無効だと *_advanced_user を呼ばないため、必ず呼ばれる rgb_matrix_indicators_user を使う。
// (QMK本体が描画完了時に呼び、その後でキーボード側の Caps/バッテリー表示が重なる)
bool rgb_matrix_indicators_user(void) {
    // 一時的に押しているレイヤー (MO) と、Win/Mac の既定レイヤーの両方を見る
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);

    if (layer >= ARRAY_SIZE(layer_colors) || !layer_colors[layer].override) {
        return true; // 通常のエフェクトのまま
    }

    uint8_t val = rgb_matrix_get_val();
    if (val < LAYER_RGB_MIN_VAL) {
        val = LAYER_RGB_MIN_VAL;
    }

    RGB rgb = hsv_to_rgb((HSV){.h = layer_colors[layer].hue, .s = layer_colors[layer].sat, .v = val});
    rgb_matrix_set_color_all(rgb.r, rgb.g, rgb.b);

    // true を返すと、この後に Caps Lock / バッテリー / 接続状態の表示が上書きされる
    return true;
}

/* ------------------------------------------------------------------------
 * USB ケーブルが挿さっていたら、自動で有線 (USB) モードに戻す
 *
 * BT / 2.4GHz の切り替えキーを押してしまうと、ケーブルを挿していても
 * USB 通信が止まって文字が打てなくなる。Fn キーがないと戻せないので、
 * ケーブルを検出したら必ず有線モードにする。
 * (ケーブルで充電しながら無線で使うことはできなくなる)
 * ---------------------------------------------------------------------- */
#ifdef WIRELESS_ENABLE
#    include "wireless.h"

void housekeeping_task_user(void) {
    static uint32_t last_check = 0;

    // 起動直後は無線モジュールの初期化を待つ / 判定は 0.5 秒ごと
    if (timer_read32() < 2000 || timer_elapsed32(last_check) < 500) {
        return;
    }
    last_check = timer_read32();

    if (!is_keyboard_master()) {
        return;
    }

    if (gpio_read_pin(HS_BAT_CABLE_PIN) && wireless_get_current_devs() != DEVS_USB) {
        // wireless_devs_change_kb() が confinfo.devs を更新して保存する
        wireless_devs_change(wireless_get_current_devs(), DEVS_USB, false);
    }
}
#endif
