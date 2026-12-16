#include QMK_KEYBOARD_H

#include "features/layer_lock.h"
#include "rgb/rgb_indicators.h"
#include "handlers/keycode_handler.h"
#include "init/init_user.h"
#include "combos/combos.h"
#include "keycodes/keycodes.h"
#include "combos/combos_symbols.h"
#include "combos/combos_control.h"

#define GUI_QT   LGUI_T(KC_QUOT)

#define D_HOME   KC_HOME
#define D_END    KC_END

// Navegación entre workspaces/monitores (capa 1, mano izquierda)
#define WS_PREV     LGUI(LSFT(KC_TAB))          // Workspace anterior
#define WS_NEXT     LGUI(KC_TAB)                 // Workspace siguiente
#define MON_PREV    LSFT(LCTL(LALT(KC_TAB)))     // Foco: monitor anterior
#define MON_NEXT    LCTL(LALT(KC_TAB))           // Foco: monitor siguiente
#define MOVE_MON_L  LGUI(LCTL(LSFT(KC_LEFT)))    // Mover ventana al monitor izq.
#define MOVE_MON_R  LGUI(LCTL(LSFT(KC_RIGHT)))   // Mover ventana al monitor der.

// Gestión de ventanas (capa 4)
#define CLOSE_WIN    LGUI(KC_Q)
#define FLOAT_TGL    LGUI(KC_T)
#define FULLSCREEN   LGUI(KC_F)
#define TILED_FS     LGUI(LCTL(KC_F))
#define SCRATCH_TGL  LGUI(KC_S)
#define SCRATCH_MOVE LGUI(LALT(KC_S))
#define GROUP_TGL    LGUI(KC_G)
#define GROUP_OUT    LGUI(LALT(KC_G))
#define LAYOUT_BACK  LGUI(LALT(KC_L))
#define LAYOUT_CYCLE LGUI(KC_L)
#define SPLIT_TGL    LGUI(KC_J)
#define MINIMIZE     LGUI(KC_M)
#define POPOUT       LGUI(KC_O)
#define TRANSP_TGL   LGUI(KC_BSPC)
#define FOCUS_L      LGUI(KC_LEFT)
#define FOCUS_R      LGUI(KC_RIGHT)
#define FOCUS_U      LGUI(KC_UP)
#define FOCUS_D      LGUI(KC_DOWN)
#define SWAP_L       LGUI(LSFT(KC_LEFT))
#define SWAP_R       LGUI(LSFT(KC_RIGHT))
#define SWAP_U       LGUI(LSFT(KC_UP))
#define SWAP_D       LGUI(LSFT(KC_DOWN))

combo_t key_combos[] = {

    // Modificadores izquierdos (la de 3 teclas va antes que las de 2)
    COMBO(left_ctrl_alt,  LCA(KC_NO)),
    COMBO(left_ctrl,      KC_LCTL),
    COMBO(left_alt,       KC_LALT),

    // Brackets
    COMBO(left_lbrc,      KC_LBRC),
    COMBO(left_rbrc,      KC_RBRC),
    COMBO(left_lprn,      KC_LPRN),
    COMBO(left_rprn,      KC_RPRN),

    COMBO(left_slsh,          KC_SLSH),
    COMBO(left_bsls,          KC_BSLS),
    COMBO(left_pipe,          KC_PIPE),
    COMBO(left_circ,          KC_CIRC),
    COMBO(left_lower_than,    KC_LT),
    COMBO(left_greather_than, KC_GT),
    COMBO(left_grv,           KC_GRV),
    COMBO(left_tild,          KC_TILD),
    COMBO(left_hash,          KC_HASH),
    COMBO(left_perc,          KC_PERC),
    COMBO(left_exlm,          KC_EXLM),
    COMBO(left_ques,          KC_QUES),
    COMBO(left_dlr,           KC_DLR),
    COMBO(left_at,            KC_AT),
    COMBO(left_ampr,          KC_AMPR),
    COMBO(left_astr,          KC_ASTR),
    COMBO(left_eq,            KC_EQL),
    COMBO(left_min,           KC_MINUS),
    COMBO(left_unds,          KC_UNDS),
    COMBO(left_plus,          KC_PLUS),

    COMBO(left_comma,   KC_COMMA),
    COMBO(left_dot,     KC_PDOT),
    COMBO(left_semi,    KC_SCLN),
    COMBO(left_colon,   KC_COLON),
    COMBO(left_quote,   KC_DQUO),
    COMBO(left_apos,    KC_QUOT),

    COMBO(left_enter,     KC_ENT),
    COMBO(left_bspc,      KC_BSPC),
    COMBO(t_SPC_DEL,      KC_DEL),
    COMBO(n_ENT_spc,      KC_SPC),
    COMBO(left_caps,        CW_TOGG),
    COMBO(left_expo,        KC_F15),

};

// Colors are palette indices (see enum led_color / led_palette in rgb/rgb_indicators.*)
#define ___off___ C_OFF
#define MG_CYAN   C_CYAN
#define MG_RED    C_RED
#define MG_BLUE   C_BLUE
#define MG_PURPLE C_PURPLE

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/* ========================================================================== */
/* LAYER 0 — BASE                                                              */
/* ========================================================================== */
[0] = LAYOUT_split_3x6_3(
  // ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮   ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
     KC_ESC,   KC_Q,      KC_W,      KC_E,      KC_R,      KC_T,           KC_Y,      KC_U,      KC_I,      KC_O,      KC_P,      KC_BSPC,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     ALGR_TAB,  KC_A,      KC_S,      KC_D,      KC_F,      KC_G,          KC_H,      KC_J,      KC_K,      KC_L,      KC_RCTL,   GUI_QT,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     KC_LSFT,   KC_Z,      KC_X,      KC_C,      KC_V,      KC_B,           KC_N,      KC_M,      KC_COMM,   KC_PDOT,   KC_RALT,   KC_RSFT,
  // ╰──────────┴──────────┴──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┴──────────┴──────────╯
                                       GUI_CTL,   MO1_ALT,   KC_SPC,               KC_ENT,   MO1_MS,   MO(2)
  //                                  ╰──────────┴──────────┴──────────╯   ╰──────────┴──────────┴──────────╯
),

/* ========================================================================== */
/* LAYER 1 — NAV + PORTAPAPELES (LEFT) + NÚMEROS (RIGHT)                     */
/* ========================================================================== */
[1] = LAYOUT_split_3x6_3(
  // ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮   ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
     MOVE_MON_L, D_HOME,   KC_UP,        D_END,     MOVE_MON_R, LLOCK,          LLOCK,     KC_7,      KC_8,      KC_9,      XXXXXXX,   _______,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     MON_PREV,  KC_LEFT,   KC_DOWN,   KC_RIGHT,  MON_NEXT,  XXXXXXX,        XXXXXXX,   KC_4,      KC_5,      KC_6,      _______,   _______,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   WS_PREV,   XXXXXXX,   WS_NEXT,   XXXXXXX,   XXXXXXX,        KC_0,      KC_1,      KC_2,      KC_3,      _______,   _______,
  // ╰──────────┴──────────┴──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┴──────────┴──────────╯
                                       _______,   _______,   _______,         _______,   _______,   _______
  //                                  ╰──────────┴──────────┴──────────╯   ╰──────────┴──────────┴──────────╯
),

/* ========================================================================== */
/* LAYER 2 — FUNCIÓN (LEFT) + MOUSE/FLECHAS (RIGHT)                           */
/* ========================================================================== */
[2] = LAYOUT_split_3x6_3(
  // ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮   ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
     _______,   KC_F1,     KC_F2,     KC_F3,     KC_F4,     LLOCK,          LLOCK,     MS_BTN1,   MS_BTN3,   KC_UP,     MS_BTN2,   QK_BOOT,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   KC_F5,     KC_F6,     KC_F7,     KC_F8,     XXXXXXX,        XXXXXXX,    XXXXXXX,   KC_LEFT,   KC_DOWN,   KC_RIGHT,  XXXXXXX,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   KC_F9,     KC_F10,    KC_F11,    KC_F12,    XXXXXXX,        KC_PAUSE,  KC_WBAK,   KC_WFWD,   XXXXXXX,   MS_WHLU,   MS_WHLD,
  // ╰──────────┴──────────┴──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┴──────────┴──────────╯
                                       KC_INS,    _______,   _______,         LLOCK,     _______,   _______
  //                                  ╰──────────┴──────────┴──────────╯   ╰──────────┴──────────┴──────────╯
),

/* ========================================================================== */
/* LAYER 3 — BRACKETS + BOTONES MOUSE (LEFT) + MOUSE VIRTUAL (RIGHT)          */
/* ========================================================================== */
[3] = LAYOUT_split_3x6_3(
  // ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮   ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
     _______,   KC_LBRC,   KC_RBRC,   MS_BTN1,   MS_BTN3,   MS_BTN2,        LLOCK,     MV_NW,     MV_N,      MV_NE,     XXXXXXX,   _______,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   KC_LCBR,   KC_RCBR,   KC_WBAK,   KC_WFWD,   LLOCK,          XXXXXXX,   MV_W,      XXXXXXX,   MV_E,      _______,   _______,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   KC_LPRN,   KC_RPRN,   XXXXXXX,   XXXXXXX,   XXXXXXX,        XXXXXXX,   MV_SW,     MV_S,      MV_SE,     _______,   _______,
  // ╰──────────┴──────────┴──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┴──────────┴──────────╯
                                       _______,   _______,   _______,         _______,   _______,   _______
  //                                  ╰──────────┴──────────┴──────────╯   ╰──────────┴──────────┴──────────╯
),

/* ========================================================================== */
/* LAYER 4 — GESTIÓN DE VENTANAS (reemplaza el modo Blender, nunca usado)     */
/* ========================================================================== */
[4] = LAYOUT_split_3x6_3(
  // ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮   ╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
     _______,   CLOSE_WIN, LAYOUT_BACK, TILED_FS,  GROUP_OUT, FLOAT_TGL,      SWAP_L,    SWAP_D,    SWAP_U,    SWAP_R,    POPOUT,    TRANSP_TGL,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   XXXXXXX,   SCRATCH_TGL, SCRATCH_MOVE, FULLSCREEN, GROUP_TGL,  FOCUS_L,   FOCUS_D,   FOCUS_U,   FOCUS_R,   _______,   _______,
  // ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
     _______,   XXXXXXX,   XXXXXXX,   XXXXXXX,   XXXXXXX,   XXXXXXX,        SPLIT_TGL, MINIMIZE,  LAYOUT_CYCLE, XXXXXXX, _______,   _______,
  // ╰──────────┴──────────┴──────────┼──────────┼──────────┼──────────┤   ├──────────┼──────────┼──────────┼──────────┴──────────┴──────────╯
                                       _______,   _______,   _______,         _______,   _______,   _______
  //                                  ╰──────────┴──────────┴──────────╯   ╰──────────┴──────────┴──────────╯
)

};

const uint8_t PROGMEM ledmap[4][42] = {

{   // Layer 1: flechas (L) + navegación workspaces/monitores (L) + Números (R)
    // top   L: MON_L  | D_HOME | UP    | D_END  | MON_R| LLOCK     top   R: LLOCK | 7    | 8    | 9    | ___  | BSPC
    MG_PURPLE, ___off___, MG_BLUE, ___off___, MG_PURPLE, ___off___,    ___off___, MG_RED, MG_RED, MG_RED, ___off___, ___off___,
    // home  L: MONPREV| LEFT   | DOWN  | RIGHT  | MONNEXT| ___     home  R: ___  | 4    | 5    | 6    | ___  | ___
    MG_PURPLE, MG_BLUE, MG_BLUE, MG_BLUE, MG_PURPLE, ___off___,      ___off___, MG_RED, MG_RED, MG_RED, ___off___, ___off___,
    // bot   L: ___    | WS_PREV| ___   | WS_NEXT| ___  | ___       bot   R: 0     | 1    | 2    | 3    | ___  | ___
    ___off___, MG_CYAN, ___off___, MG_CYAN, ___off___, ___off___,    MG_RED, MG_RED, MG_RED, MG_RED, ___off___, ___off___,
    // thumb L: ___  | ___  | ___                                   thumb R: ___  | ___  | ___
                               ___off___, ___off___, ___off___,                                ___off___, ___off___, ___off___
},

{   // Función (L) + Mouse/Flechas (R)
    // top   L: ___    | F1     | F2     | F3     | F4   | LLOCK     top   R: LLOCK  | BTN1 | BTN3  | UP    | BTN2 | BOOT
    ___off___, MG_PURPLE, MG_PURPLE, MG_PURPLE, MG_PURPLE, ___off___,    ___off___, ___off___, ___off___, MG_CYAN, ___off___, ___off___,
    // home  L: ___    | F5     | F6     | F7     | F8   | ___       home  R: ___    | ___  | LEFT  | DOWN  | RIGHT| ___
    ___off___, MG_PURPLE, MG_PURPLE, MG_PURPLE, MG_PURPLE, ___off___,    ___off___, ___off___, MG_CYAN, MG_CYAN, MG_CYAN, ___off___,
    // bot   L: ___    | F9     | F10    | F11    | F12  | ___       bot   R: PAUSE  | WBAK | WFWD  | ___   | WHLU | WHLD
    ___off___, MG_PURPLE, MG_PURPLE, MG_PURPLE, MG_PURPLE, ___off___,    ___off___, ___off___, ___off___, ___off___, ___off___, ___off___,
    // thumb L: INS  | ___  | ___                                   thumb R: LLOCK | ___  | ___
                               ___off___, ___off___, ___off___,                                ___off___, ___off___, ___off___
},

{   // Brackets/botones mouse (L) + Mouse virtual (R): un toque = lento, doble toque = rápido
    // top   L: ESC     | [      | ]      | BTN_IZQ | BTN_MED | BTN_DER   top   R: LLOCK | NW   | N    | NE   | ___  | BSPC
    ___off___, ___off___, ___off___, MG_CYAN, MG_CYAN, MG_CYAN,    ___off___, MG_BLUE, MG_BLUE, MG_BLUE, ___off___, ___off___,
    // home  L: ___   | {      | }      | BACK    | FWD     | LLOCK       home  R: ___  | W    | ___  | E    | ___  | ___
    ___off___, ___off___, ___off___, ___off___, ___off___, ___off___,    ___off___, MG_BLUE, ___off___, MG_BLUE, ___off___, ___off___,
    // bot   L: ___   | (      | )      | ___     | ___     | ___        bot   R: ___  | SW   | S    | SE   | ___  | ___
    ___off___, ___off___, ___off___, ___off___, ___off___, ___off___,    ___off___, MG_BLUE, MG_BLUE, MG_BLUE, ___off___, ___off___,
    // thumb L: ___  | ___  | ___                                   thumb R: ___  | ___  | ___
                               ___off___, ___off___, ___off___,                                ___off___, ___off___, ___off___
},

{   // Layer 4: gestión de ventanas (L+R) — foco/swap direccional, float/full/group/scratchpad
    // top   L: ___  | CLOSE | LBACK | TILEDFS| UNGROUP| FLOAT    top   R: SWAPL | SWAPD| SWAPU | SWAPR | POPOUT| TRANSP
    ___off___, MG_RED, MG_BLUE, MG_BLUE, MG_BLUE, MG_BLUE,         MG_PURPLE, MG_PURPLE, MG_PURPLE, MG_PURPLE, MG_BLUE, MG_BLUE,
    // home  L: ___  | ___   | SCRATCH| SCR_MOVE| FULLSC| GROUP   home  R: FOCUSL| FOCUSD| FOCUSU| FOCUSR| ___  | ___
    ___off___, ___off___, MG_BLUE, MG_BLUE, MG_BLUE, MG_BLUE,      MG_CYAN, MG_CYAN, MG_CYAN, MG_CYAN, ___off___, ___off___,
    // bot   L: ___  | ___   | ___   | ___   | ___   | ___         bot   R: SPLIT | MINIM| LAYOUT| ___  | ___  | ___
    ___off___, ___off___, ___off___, ___off___, ___off___, ___off___,    MG_BLUE, MG_BLUE, MG_BLUE, ___off___, ___off___, ___off___,
    // thumb L: ___  | ___  | ___                                   thumb R: ___  | ___  | ___
                               ___off___, ___off___, ___off___,                                ___off___, ___off___, ___off___
}
};

// Caps Word: letras en mayuscula; digitos, - _ Backspace/Delete y las teclas
// propias de capa/modificador no terminan la palabra.
bool caps_word_press_user(uint16_t keycode) {
    switch (keycode) {
        case KC_A ... KC_Z:
            add_weak_mods(MOD_BIT(KC_LSFT));
            return true;
        case KC_1 ... KC_0:
        case KC_MINS:
        case KC_UNDS:
        case KC_BSPC:
        case KC_DEL:
        case GUI_CTL:
        case MO1_ALT:
        case MO1_MS:
        case MV_NW ... MV_SE:
            return true;
        default:
            return false;
    }
}

// Los combos de modificadores toleran 50 ms (pulgar + meñique no llegan siempre a la vez)
uint16_t get_combo_term(uint16_t index, combo_t *combo) {
    if (combo->keycode == KC_LCTL || combo->keycode == KC_LALT || combo->keycode == LCA(KC_NO)) return 50;
    return COMBO_TERM;
}

uint16_t get_combo_len(void) {
    return sizeof(key_combos) / sizeof(combo_t);
}

void matrix_scan_user(void) {
    layer_lock_task();
    gui_ctl_task();
}

bool process_record_user(uint16_t keycode, keyrecord_t* record) {
    return handle_keycode(keycode, record);
}

#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}
#endif // OLED_ENABLE   