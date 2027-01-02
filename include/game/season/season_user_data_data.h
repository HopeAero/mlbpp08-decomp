/* SeasonUserData: the object of the functions SeasonUserData_... */
#ifndef GAME_SEASON_SEASON_USER_DATA_DATA_H
#define GAME_SEASON_SEASON_USER_DATA_DATA_H

#include "common.h"

typedef struct SeasonUserData {
    /* 0000 */ u8 pad0[0xD];
    /* 000D */ u8 objD[0x22];
    /* 002F */ u8 obj2F[0x1];
    /* 0030 */ s32 unk30;
    /* 0034 */ s32 unk34;
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0x500];
    /* 053C */ u8 unk53C;
    /* 053D */ u8 pad53D[0x3];
    /* 0540 */ u8 obj540[0x3F4];
    /* 0934 */ u8 obj934[0x4];
} SeasonUserData;

#endif
