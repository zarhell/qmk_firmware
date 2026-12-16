#include "combos_control.h"

const uint16_t PROGMEM left_enter[]     = { KC_B,  KC_SPC,          COMBO_END };
const uint16_t PROGMEM left_bspc[]      = { KC_G,  KC_SPC,          COMBO_END };
const uint16_t PROGMEM t_SPC_DEL[]      = { KC_T,  KC_SPC,          COMBO_END };
const uint16_t PROGMEM n_ENT_spc[]      = { KC_N,  KC_ENT,          COMBO_END };

const uint16_t PROGMEM left_comma[]     = { KC_D,  KC_V,            COMBO_END };
const uint16_t PROGMEM left_dot[]       = { KC_F,  KC_B,            COMBO_END };
const uint16_t PROGMEM left_semi[]      = { KC_E,  KC_V,            COMBO_END };
const uint16_t PROGMEM left_colon[]     = { KC_R,  KC_B,            COMBO_END };

const uint16_t PROGMEM left_apos[]         = { KC_S, KC_F, COMBO_END };
// Caps Word solo con la mano izquierda: Shift izquierdo + Z + X
const uint16_t PROGMEM left_caps[]         = { KC_LSFT, KC_Z, KC_X, COMBO_END };
// Cuadricula de workspaces (Hyprland hyprexpo, atajo F15): Z+S+C
const uint16_t PROGMEM left_expo[]         = { KC_Z, KC_S, KC_C, COMBO_END };

// Ctrl = Tab(col 0) + GUI_CTL; Alt = Shift(col 0) + GUI_CTL; Ctrl+Alt = las tres
const uint16_t PROGMEM left_ctrl[]         = { ALGR_TAB, GUI_CTL, COMBO_END };
const uint16_t PROGMEM left_alt[]          = { KC_LSFT, GUI_CTL, COMBO_END };
const uint16_t PROGMEM left_ctrl_alt[]     = { ALGR_TAB, KC_LSFT, GUI_CTL, COMBO_END };
