/* SeasonPlayerSearchMenu: the object of the functions SeasonPlayerSearchMenu_... */
#ifndef GAME_SEASON_MENU_SEASON_PLAYER_SEARCH_MENU_DATA_H
#define GAME_SEASON_MENU_SEASON_PLAYER_SEARCH_MENU_DATA_H

#include "common.h"

typedef struct SeasonPlayerSearchMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x5DC];
    /* 05E0 */ u8 obj5E0[0x2D4];
    /* 08B4 */ u8 obj8B4[0x22E4];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ u8 obj2C14[0x6C];
    /* 2C80 */ u8 obj2C80[0x4];
    /* 2C84 */ u8 obj2C84[0xD4];
    /* 2D58 */ s32 unk2D58;
    /* 2D5C */ u8 unk2D5C;
    /* 2D5D */ u8 pad2D5D[0x3];
    /* 2D60 */ void *unk2D60;
    /* 2D64 */ void *unk2D64[4];
    /* 2D74 */ void *unk2D74[2];
    /* 2D7C */ void *unk2D7C;
    /* 2D80 */ void *unk2D80[27];
    /* 2DEC */ void *unk2DEC[27];
    /* 2E58 */ void *unk2E58;
    /* 2E5C */ void *unk2E5C;
} SeasonPlayerSearchMenu;

#endif
