/* What a SuccessAbilityList has. */
#ifndef GAME_SUCCESS_SUCCESS_ABILITY_LIST_DATA_H
#define GAME_SUCCESS_SUCCESS_ABILITY_LIST_DATA_H

#include "common.h"

/* Success Ability List: 0x24C bytes. */
typedef struct SuccessAbilityList {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0x6];
    /* 03C */ u8 unk3C;
    u8 pad3D[0x15];
    /* 052 */ s16 unk52;
    u8 pad54[0xA0];
    /* 0F4 */ s8 unkF4;
    u8 padF5[0x7];
    /* 0FC */ void *unkFC;
    u8 pad100[0xE0];
    /* 1E0 */ void *unk1E0;
    u8 pad1E4[0x54];
    /* 238 */ u8 unk238;
    /* 239 */ u8 unk239;
    /* 23A */ u8 unk23A;
    /* 23B */ u8 unk23B;
    u8 pad23C[0xC];
    /* 248 */ u8 unk248;
    /* 249 */ s8 unk249;
    /* 24A */ u8 unk24A;
    u8 pad24B[0x1];
} SuccessAbilityList;

#endif
