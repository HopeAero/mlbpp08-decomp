/* ScrollStepList: the structure of the objects. */
#ifndef GAME_LIFE_SCROLL_STEP_LIST_DATA_H
#define GAME_LIFE_SCROLL_STEP_LIST_DATA_H

#include "common.h"

/* 0x424 bytes */
typedef struct ScrollStepList {
    /* 000 */ void *vtbl;
    /* 004 */ void *size;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 scrollStepList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x3F4];
    /* 410 */ u8 obj410[16];
    /* 420 */ u32 unk420;
} ScrollStepList;

#endif
