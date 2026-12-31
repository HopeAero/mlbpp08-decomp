/* What a MatchResult has. */
#ifndef GAME_MATCH_MATCH_RESULT_DATA_H
#define GAME_MATCH_MATCH_RESULT_DATA_H

#include "common.h"

/* Match Result: 0x3300 bytes. */
typedef struct MatchResult {
    u8 pad0[0x2B40];
    /* 2B40 */ void *panel;
    /* 2B44 */ void *cursorFrame;
    u8 pad2B48[0x688];
    /* 31D0 */ u8 unk31D0;
    u8 pad31D1[0xEF];
    /* 32C0 */ void *picture;
    u8 pad32C4[0xC];
    /* 32D0 */ u32 unk32D0;
    /* 32D4 */ u32 unk32D4;
    u8 pad32D8[0x28];
} MatchResult;

#endif
