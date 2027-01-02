/* ConditionPool: the object of the functions ConditionPool_... */
#ifndef GAME_SEASON_CONDITION_POOL_DATA_H
#define GAME_SEASON_CONDITION_POOL_DATA_H

#include "common.h"

typedef struct ConditionPool {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    u8 pad1C[0x15F0];
    /* 160C */ u8 pad160C[0x10];
    /* 161C */ u32 unk161C;
} ConditionPool;

#endif
