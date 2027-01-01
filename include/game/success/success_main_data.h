/* What a SuccessMain has. */
#ifndef GAME_SUCCESS_SUCCESS_MAIN_DATA_H
#define GAME_SUCCESS_SUCCESS_MAIN_DATA_H

#include "common.h"

/* Success Main: 0x344 bytes. */
typedef struct SuccessMain {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0x2];
    /* 038 */ void *surfBuilder38;
    /* 03C */ void *child;
    /* 040 */ u8 unk40;
    /* 041 */ u8 unk41;
    /* 042 */ u8 unk42;
    u8 pad43[0x19];
    /* 05C */ void *unk5C;
    /* 060 */ void *unk60;
    u8 pad64[0x78];
    /* 0DC */ s32 unkDC;
    u8 padE0[0x4C];
    /* 12C */ void *unk12C;
    u8 pad130[0x24];
    /* 154 */ void *successWindow;
    u8 pad158[0x8];
    /* 160 */ void *unk160;
    u8 pad164[0x4];
    /* 168 */ void *surfBuilder168;
    /* 16C */ void *unk16C;
    u8 pad170[0x8];
    /* 178 */ void *unk178;
    u8 pad17C[0x184];
    /* 300 */ s8 unk300;
    /* 301 */ s8 unk301;
    u8 pad302[0x1];
    /* 303 */ u8 unk303;
    /* 304 */ u8 unk304;
    /* 305 */ u8 unk305;
    /* 306 */ s8 unk306;
    /* 307 */ s8 unk307;
    u8 pad308[0x4];
    /* 30C */ u32 unk30C;
    u8 pad310[0x8];
    /* 318 */ u8 unk318;
    /* 319 */ s8 unk319;
    /* 31A */ s8 unk31A;
    /* 31B */ u8 unk31B;
    u8 pad31C[0x1];
    /* 31D */ u8 unk31D;
    u8 pad31E[0x2];
    /* 320 */ s16 unk320;
    /* 322 */ s16 unk322;
    u8 pad324[0x6];
    /* 32A */ u16 unk32A;
    u8 pad32C[0x2];
    /* 32E */ s16 unk32E;
    /* 330 */ u8 unk330;
    /* 331 */ u8 unk331;
    /* 332 */ s8 unk332;
    u8 pad333[0x1];
    /* 334 */ u8 unk334;
    /* 335 */ u8 unk335;
    u8 pad336[0x2];
    /* 338 */ u8 unk338;
    /* 339 */ u8 unk339;
    /* 33A */ s16 unk33A;
    u8 pad33C[0x4];
    /* 340 */ u8 unk340;
    /* 341 */ u8 unk341;
    u8 pad342[0x2];
} SuccessMain;

#endif
