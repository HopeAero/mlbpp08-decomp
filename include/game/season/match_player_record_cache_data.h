/* MatchPlayerRecordCache: the object of the functions MatchPlayerRecordCache_... */
#ifndef GAME_SEASON_MATCH_PLAYER_RECORD_CACHE_DATA_H
#define GAME_SEASON_MATCH_PLAYER_RECORD_CACHE_DATA_H

#include "common.h"

typedef struct MatchPlayerRecordCache {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x3];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ char *unk18;
} MatchPlayerRecordCache;

#endif
