/* TeamGrowth: the object of the functions TeamGrowth_... */
#ifndef GAME_SEASON_TEAM_GROWTH_DATA_H
#define GAME_SEASON_TEAM_GROWTH_DATA_H

#include "common.h"

typedef struct TeamGrowth {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x10];
    /* 0014 */ u8 obj14[0x10];
    /* 0024 */ u8 obj24[0x2C30];
    /* 2C54 */ void *unk2C54;
    /* 2C58 */ void *unk2C58;
    /* 2C5C */ void *unk2C5C;
    /* 2C60 */ s32 unk2C60;
    /* 2C64 */ u8 obj2C64[0x1BD80];
    /* 1E9E4 */ u8 obj1E9E4[0x10];
    /* 1E9F4 */ void *unk1E9F4;
    /* 1E9F8 */ s32 unk1E9F8;
    /* 1E9FC */ s32 unk1E9FC;
    /* 1EA00 */ u16 unk1EA00;
    /* 1EA02 */ u8 pad1EA02[0x2];
    /* 1EA04 */ s32 unk1EA04;
    /* 1EA08 */ s32 unk1EA08;
    /* 1EA0C */ s32 unk1EA0C;
    /* 1EA10 */ s32 unk1EA10;
    /* 1EA14 */ s32 unk1EA14;
    /* 1EA18 */ s32 unk1EA18;
    /* 1EA1C */ s32 unk1EA1C;
    /* 1EA20 */ s32 unk1EA20;
    /* 1EA24 */ s32 unk1EA24;
    /* 1EA28 */ s32 unk1EA28;
    /* 1EA2C */ s32 unk1EA2C;
    /* 1EA30 */ void *unk1EA30;
    /* 1EA34 */ u8 obj1EA34[0xA0];
    /* 1EAD4 */ u8 unk1EAD4;
    /* 1EAD5 */ u8 pad1EAD5[0x3];
} TeamGrowth;

#endif
