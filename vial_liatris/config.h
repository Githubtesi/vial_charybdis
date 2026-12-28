#pragma once

// --- Liatris (RP2040): PMW3360 trackball over SPI0 (Elite-C pin names, mapped by the converter)
#define SPI_DRIVER SPID0
#define SPI_SCK_PIN B1
#define SPI_MOSI_PIN B2
#define SPI_MISO_PIN B3

// --- Master/slave by USB enumeration (the TRRS-powered half must not think it has USB)
#define SPLIT_USB_DETECT
#define SPLIT_USB_TIMEOUT 2000
#define SPLIT_WATCHDOG_ENABLE

// --- Plug USB into the LEFT half (vial-qmk's v2/elitec defaults to MASTER_RIGHT)
#undef MASTER_RIGHT

// --- Vial
#define VIAL_KEYBOARD_UID {0xCF, 0x52, 0xF9, 0xFC, 0x39, 0x67, 0x9D, 0x18}
// Unlock combo: hold Esc + 1 (left half, top-left two keys)
#define VIAL_UNLOCK_COMBO_ROWS {0, 0}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}
#define DYNAMIC_KEYMAP_LAYER_COUNT 8

// Drag-scroll: same direction as a mouse wheel (reverse vertical)
#define CHARYBDIS_DRAGSCROLL_REVERSE_Y
