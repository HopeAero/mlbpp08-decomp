/* SuccessMatch: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_MATCH_DATA_H
#define GAME_SUCCESS_SUCCESS_MATCH_DATA_H

#include "common.h"

typedef struct SuccessMatch {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x4];
    /* 008 */ void *unk8;
    /* 00C */ u8 padC[0x144];
    /* 150 */ u8 unk150;
    /* 154 */ void *unk154;
    /* 158 */ u8 pad158[0x228];
    /* 380 */ u8 obj380[0xE0];
    /* 460 */ u8 obj460[0x590];
    /* 9F0 */ void *successStage;
    /* 9F4 */ u8 pad9F4[0x10];
    /* A04 */ s32 unkA04;
} SuccessMatch;

#endif
