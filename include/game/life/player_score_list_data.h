/* PlayerScoreList: the structure of the objects. */
#ifndef GAME_LIFE_PLAYER_SCORE_LIST_DATA_H
#define GAME_LIFE_PLAYER_SCORE_LIST_DATA_H

#include "common.h"

typedef struct PlayerScoreList {
    /* 000 */ void *vtable;
    /* 004 */ void *entrieCount;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 playerScoreList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x4F0];
    /* 50C */ u8 obj50C[4];
} PlayerScoreList;

#endif
