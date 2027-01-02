/* What a SuccessMain has. */
#ifndef GAME_SUCCESS_SUCCESS_MAIN_DATA_H
#define GAME_SUCCESS_SUCCESS_MAIN_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success Main: 0x344 bytes. */
/* 0x344 bytes */
typedef struct SuccessMain {
    /* 000 */ SuccessWindow window;
    /* 05C */ void *unk5C;
    /* 060 */ void *unk60;
    /* 064 */ u8 pad64[0x78];
    /* 0DC */ void *unkDC[15];
    /* 118 */ u8 unk118[15];
    /* 128 */ void *surfBuilder128;
    /* 12C */ void *picture12C;
    /* 130 */ void *surfBuilder130;
    /* 134 */ void *picture134;
    /* 138 */ void *unk138[2];
    /* 140 */ void *unk140;
    /* 144 */ void *picture144;
    /* 148 */ void *picture148;
    /* 14C */ void *surfBuilder14C;
    /* 150 */ void *picture150;
    /* 154 */ void *successWindow;
    /* 158 */ void *unk158;
    /* 15C */ void *pictures[3];
    /* 168 */ void *surfBuilder168;
    /* 16C */ void *unk16C[0x38];
    /* 24C */ u8 obj24C[0xB4];
    /* 300 */ s8 unk300;
    /* 301 */ s8 unk301;
    /* 302 */ u8 unk302;
    /* 303 */ u8 unk303;
    /* 304 */ u8 unk304;
    /* 305 */ u8 unk305;
    /* 306 */ s8 unk306;
    /* 307 */ s8 unk307;
    /* 308 */ u16 unk308;
    /* 30C */ u32 unk30C;
    /* 310 */ u8 unk310;
    /* 314 */ f32 unk314;
    /* 318 */ u8 unk318;
    /* 319 */ s8 unk319;
    /* 31A */ s8 unk31A;
    /* 31B */ u8 unk31B;
    /* 31C */ u8 unk31C;
    /* 31D */ u8 unk31D;
    /* 31E */ s16 unk31E;
    /* 320 */ s16 unk320;
    /* 322 */ s16 unk322;
    /* 324 */ s16 unk324;
    /* 326 */ s16 unk326;
    /* 328 */ u8 pad328[0x2];
    /* 32A */ u16 unk32A;
    /* 32C */ u8 pad32C[0x2];
    /* 32E */ s16 unk32E;
    /* 330 */ u8 unk330;
    /* 331 */ u8 unk331;
    /* 332 */ s8 unk332;
    /* 333 */ u8 pad333[0x1];
    /* 334 */ u8 unk334;
    /* 335 */ u8 unk335;
    /* 336 */ u8 pad336[0x2];
    /* 338 */ u8 unk338;
    /* 339 */ u8 unk339;
    /* 33A */ s16 unk33A;
    /* 33C */ u8 unk33C;
    /* 33D */ u8 unk33D;
    /* 33E */ u8 pad33E[0x2];
    /* 340 */ u8 unk340;
    /* 341 */ u8 unk341;
} SuccessMain;

#endif
