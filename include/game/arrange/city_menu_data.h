/* What a CityMenu has. */
#ifndef GAME_ARRANGE_CITY_MENU_DATA_H
#define GAME_ARRANGE_CITY_MENU_DATA_H

#include "common.h"
#include "game/arrange/city_list_data.h"

/* City Menu: 0x39B0 bytes. */
typedef struct CityMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ void *unk293C;
    /* 2940 */ void *unk2940;
    /* 2944 */ void *unk2944;
    /* 2948 */ void *scrollBar;
    /* 294C */ int unk294C;
    /* 2950 */ int unk2950;
    /* 2954 */ u8 obj2954[0x6C];
    /* 29C0 */ u8 obj29C0[0x80];
    /* 2A40 */ s32 unk2A40;
    /* 2A44 */ s32 unk2A44;
    /* 2A48 */ s32 unk2A48;
    /* 2A4C */ u8 pad2A4C[0x4];
    /* 2A50 */ CityList lists[3];
} CityMenu;

#endif
