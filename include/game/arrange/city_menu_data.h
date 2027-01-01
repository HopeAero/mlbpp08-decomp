/* What a CityMenu has. */
#ifndef GAME_ARRANGE_CITY_MENU_DATA_H
#define GAME_ARRANGE_CITY_MENU_DATA_H

#include "common.h"

/* City Menu: 0x39B0 bytes. */
typedef struct CityMenu {
    u8 pad0[0x2938];
    /* 2938 */ void *unk2938;
    /* 293C */ void *unk293C;
    /* 2940 */ void *unk2940;
    /* 2944 */ void *unk2944;
    /* 2948 */ void *scrollBar;
    u8 pad294C[0xF4];
    /* 2A40 */ s32 unk2A40;
    /* 2A44 */ s32 unk2A44;
    /* 2A48 */ s32 unk2A48;
    u8 pad2A4C[0xF64];
} CityMenu;

#endif
