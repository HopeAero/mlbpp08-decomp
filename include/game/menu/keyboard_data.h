/* Keyboard: the structure of the objects. */
#ifndef GAME_MENU_KEYBOARD_DATA_H
#define GAME_MENU_KEYBOARD_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x2E0 bytes */
typedef struct Keyboard {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ s32 unkEC;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ struct { void *unk0; u8 unk4; u8 pad5[0x3]; s32 unk8; s32 unkC; void *unk10; } items[11];
    /* 1D0 */ void *scrollBar;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture;
    /* 2D4 */ u8 pad2D4[0xC];
} Keyboard;

#endif
