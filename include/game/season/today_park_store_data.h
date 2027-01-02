/* TodayParkStore: the object of the functions TodayParkStore_... */
#ifndef GAME_SEASON_TODAY_PARK_STORE_DATA_H
#define GAME_SEASON_TODAY_PARK_STORE_DATA_H

#include "common.h"

typedef struct TodayParkStore {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 count;
    /* 0008 */ s32 blockCount;
    /* 000C */ s32 lastCount;
    /* 0010 */ u8 firstBlock[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ char *lastBlock;
} TodayParkStore;

#endif
