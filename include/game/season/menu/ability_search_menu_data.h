/* What a AbilitySearchMenu has. */
#ifndef GAME_SEASON_MENU_ABILITY_SEARCH_MENU_DATA_H
#define GAME_SEASON_MENU_ABILITY_SEARCH_MENU_DATA_H

#include "common.h"

/* Ability Search Menu: 0x3670 bytes. */
typedef struct AbilitySearchMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98[3];
    /* 2BA4 */ u8 obj2BA4[0x144];
    /* 2CE8 */ u8 obj2CE8[0x258];
    /* 2F40 */ u8 obj2F40[0x240];
    /* 3180 */ s32 unk3180;
    /* 3184 */ u8 obj3184[0x6C];
    /* 31F0 */ u8 obj31F0[0x6C];
    /* 325C */ u8 unk325C;
    u8 pad325D[0x3];
    /* 3260 */ s32 unk3260;
    /* 3264 */ void *unk3264;
    /* 3268 */ void *unk3268[1];
    /* 326C */ void *unk326C;
    /* 3270 */ void *unk3270;
    /* 3274 */ void *unk3274;
    /* 3278 */ u8 obj3278[0x1F4];
    /* 346C */ u8 obj346C[0x1F4];
    /* 3660 */ void *unk3660;
    /* 3664 */ void *unk3664[3];
} AbilitySearchMenu;

#endif
