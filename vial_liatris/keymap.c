// Charybdis 4x6 (Liatris) Vial keymap.
// Imported from the user's Vial backup (20261229.vil). Matrix order: rows 0-4 left, 5-9 right.
#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = {
        { KC_ESC       , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_Q         , KC_L         , KC_U         , KC_COMMA     , KC_DOT        },
        { KC_SCLN      , KC_E         , KC_I         , KC_A         , KC_O         , KC_F          },
        { KC_NO        , KC_Z         , KC_X         , KC_C         , KC_V         , KC_MINUS      },
        { KC_NO        , TO(1)        , KC_SPACE     , TO(3)        , TO(2)        , KC_LSFT       },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_LBRC      , KC_P         , KC_Y         , KC_R         , KC_W         , LSFT(KC_INT1) },
        { KC_QUOTE     , KC_H         , KC_S         , KC_N         , KC_T         , KC_K          },
        { KC_NO        , KC_B         , KC_J         , KC_M         , KC_D         , KC_G          },
        { KC_NO        , KC_LCTL      , KC_NO        , MO(6)        , KC_NO        , KC_F13        }
    },
    [1] = {
        { KC_ESC       , KC_NO        , KC_F2        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_TAB       , KC_NO        , KC_NO         },
        { KC_LALT      , KC_LCTL      , KC_LSFT      , LCTL(KC_A)   , LCTL(KC_F)   , KC_NO         },
        { KC_LSFT      , LCTL(KC_Z)   , LCTL(KC_X)   , LCTL(KC_C)   , LGUI(KC_V)   , KC_NO         },
        { KC_NO        , TO(1)        , KC_NO        , TO(3)        , TO(2)        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_DELETE    , KC_PGUP      , KC_UP        , KC_PGDN      , KC_NO         },
        { KC_NO        , KC_END       , KC_RIGHT     , KC_DOWN      , KC_LEFT      , KC_HOME       },
        { MS_BTN3      , MS_BTN5      , MS_BTN2      , QK_KB_6      , MS_BTN1      , MS_BTN4       },
        { KC_NO        , TO(0)        , KC_NO        , MO(6)        , KC_NO        , KC_F14        }
    },
    [2] = {
        { KC_ESC       , LSFT(KC_1)   , LSFT(KC_SLASH), LSFT(KC_3)   , LSFT(KC_5)   , LSFT(KC_6)    },
        { KC_NO        , KC_RBRC      , KC_NUHS      , LSFT(KC_RBRC), LSFT(KC_NUHS), KC_NO         },
        { KC_NO        , LSFT(KC_8)   , LSFT(KC_9)   , LSFT(KC_2)   , LSFT(KC_7)   , LSFT(KC_MINUS) },
        { KC_NO        , LSFT(KC_COMMA), LSFT(KC_DOT) , LSFT(KC_INT3), LSFT(KC_EQUAL), KC_EQUAL      },
        { KC_NO        , TO(1)        , KC_NO        , TO(3)        , TO(2)        , KC_NO         },
        { KC_INT3      , KC_KP_SLASH  , KC_KP_ASTERISK, KC_KP_MINUS  , KC_KP_PLUS   , KC_NO         },
        { LSFT(KC_4)   , KC_NO        , KC_9         , KC_8         , KC_7         , LSFT(KC_INT1) },
        { KC_NO        , KC_NO        , KC_6         , KC_5         , KC_4         , KC_NO         },
        { KC_NO        , KC_DOT       , KC_3         , KC_2         , KC_1         , KC_0          },
        { KC_NO        , TO(0)        , KC_NO        , MO(6)        , KC_NO        , KC_F15        }
    },
    [3] = {
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_LALT      , KC_LCTL      , KC_LSFT      , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , TO(1)        , KC_NO        , TO(3)        , TO(2)        , KC_NO         },
        { KC_NO        , KC_NO        , KC_F12       , KC_F11       , KC_F10       , KC_NO         },
        { KC_NO        , KC_NO        , KC_F9        , KC_F8        , KC_F7        , KC_NO         },
        { KC_NO        , KC_NO        , KC_F6        , KC_F5        , KC_F4        , KC_NO         },
        { KC_NO        , KC_NO        , KC_F3        , KC_F2        , KC_F1        , KC_NO         },
        { KC_NO        , TO(0)        , KC_NO        , MO(6)        , KC_NO        , KC_NO         }
    },
    [4] = {
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , TO(1)        , KC_NO        , TO(3)        , TO(2)        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , TO(0)        , KC_NO        , MO(6)        , KC_NO        , KC_NO         }
    },
    [5] = {
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , TO(1)        , KC_NO        , TO(3)        , TO(2)        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , TO(0)        , KC_NO        , MO(6)        , KC_NO        , KC_NO         }
    },
    [6] = {
        { KC_ESC       , KC_NO        , KC_F2        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_TAB       , KC_NO        , KC_NO         },
        { KC_LALT      , KC_LCTL      , KC_LSFT      , LCTL(KC_A)   , KC_NO        , LCTL(KC_F)    },
        { KC_LSFT      , LCTL(KC_Z)   , LCTL(KC_X)   , LCTL(KC_C)   , LCTL(KC_V)   , KC_NO         },
        { KC_NO        , KC_NO        , KC_ENTER     , KC_NO        , KC_NO        , KC_BSPC       },
        { KC_NO        , KC_F10       , KC_NO        , KC_F8        , KC_NO        , KC_NO         },
        { KC_NO        , KC_DELETE    , KC_PGUP      , KC_UP        , KC_PGDN      , KC_NO         },
        { KC_NO        , KC_END       , KC_RIGHT     , KC_DOWN      , KC_LEFT      , KC_HOME       },
        { KC_SLASH     , KC_NO        , KC_NO        , LALT(KC_SPACE), MS_BTN1      , KC_GRAVE      },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_F19        }
    },
    [7] = {
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         },
        { KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO        , KC_NO         }
    }
};
