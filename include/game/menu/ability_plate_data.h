/* AbilityPlate: the structure of the objects. */
#ifndef GAME_MENU_ABILITY_PLATE_DATA_H
#define GAME_MENU_ABILITY_PLATE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x6E0 bytes */
typedef struct AbilityPlate {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ u8 padE4[0xC];
    /* 0F0 */ u8 objF0[0x1C0];
    /* 2B0 */ Picture picture2B0;
    /* 3A4 */ u8 pad3A4[0xC];
    /* 3B0 */ Picture picture3B0;
    /* 4A4 */ u8 pad4A4[0xC];
    /* 4B0 */ Picture picture4B0;
    /* 5A4 */ u8 pad5A4[0xC];
    /* 5B0 */ s32 unk5B0;
    /* 5B4 */ u8 pad5B4[0x4];
    /* 5B8 */ s32 unk5B8;
    /* 5BC */ u8 pad5BC[0x4];
    /* 5C0 */ s32 unk5C0;
    /* 5C4 */ s32 unk5C4;
    /* 5C8 */ u8 pad5C8[0x8];
    /* 5D0 */ Picture picture5D0;
    /* 6C4 */ u8 pad6C4[0xC];
    /* 6D0 */ u8 unk6D0;
    /* 6D1 */ u8 unk6D1;
    /* 6D2 */ u8 unk6D2;
    /* 6D3 */ u8 unk6D3;
} AbilityPlate;

#endif
