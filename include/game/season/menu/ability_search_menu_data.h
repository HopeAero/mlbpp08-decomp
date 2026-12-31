/* What a AbilitySearchMenu has. */
#ifndef GAME_SEASON_MENU_ABILITY_SEARCH_MENU_DATA_H
#define GAME_SEASON_MENU_ABILITY_SEARCH_MENU_DATA_H

#include "common.h"

/* Ability Search Menu: 0x3670 bytes. */
typedef struct AbilitySearchMenu {
    u8 pad0[0x3180];
    /* 3180 */ s32 unk3180;
    u8 pad3184[0xD8];
    /* 325C */ u8 unk325C;
    u8 pad325D[0x3];
    /* 3260 */ s32 unk3260;
    /* 3264 */ void *unk3264;
    u8 pad3268[0x4];
    /* 326C */ void *unk326C;
    /* 3270 */ void *unk3270;
    /* 3274 */ void *unk3274;
    u8 pad3278[0x3E8];
    /* 3660 */ void *unk3660;
    u8 pad3664[0xC];
} AbilitySearchMenu;

#endif
