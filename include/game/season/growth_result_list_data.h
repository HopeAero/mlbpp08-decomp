/* GrowthResultList: the object of the functions GrowthResultList_... */
#ifndef GAME_SEASON_GROWTH_RESULT_LIST_DATA_H
#define GAME_SEASON_GROWTH_RESULT_LIST_DATA_H

#include "common.h"

typedef struct GrowthResultList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 count;
    /* 0008 */ s32 blockCount;
    /* 000C */ s32 lastCount;
    /* 0010 */ u8 firstBlock[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *lastBlock;
    /* 001C */ u8 pad1C[0xA00];
    /* 0A1C */ void *unkA1C;
} GrowthResultList;

#endif
