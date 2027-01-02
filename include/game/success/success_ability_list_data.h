/* What a SuccessAbilityList has. */
#ifndef GAME_SUCCESS_SUCCESS_ABILITY_LIST_DATA_H
#define GAME_SUCCESS_SUCCESS_ABILITY_LIST_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* Success Ability List: 0x24C bytes. */
/* 0x24C bytes */
typedef struct SuccessAbilityList {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ u8 padF0[0x4];
    /* 0F4 */ s8 unkF4;
    /* 0F5 */ u8 padF5[0x7];
    /* 0FC */ void *unkFC;
    /* 100 */ s32 unk100[18];
    /* 148 */ u8 obj148[12];
    /* 154 */ void *unk154[0x20];
    /* 1D4 */ void *surfBuilder;
    /* 1D8 */ void *unk1D8;
    /* 1DC */ void *unk1DC;
    /* 1E0 */ void *unk1E0;
    /* 1E4 */ u8 pad1E4[0x4];
    /* 1E8 */ u8 obj1E8[0x50];
    /* 238 */ u8 unk238;
    /* 239 */ u8 unk239;
    /* 23A */ u8 unk23A;
    /* 23B */ u8 unk23B;
    /* 23C */ u8 unk23C;
    /* 240 */ u16 *unk240;
    /* 244 */ s32 unk244;
    /* 248 */ u8 unk248;
    /* 249 */ s8 unk249;
    /* 24A */ u8 unk24A;
} SuccessAbilityList;

#endif
