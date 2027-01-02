/* What a MatchResult has. */
#ifndef GAME_MATCH_MATCH_RESULT_DATA_H
#define GAME_MATCH_MATCH_RESULT_DATA_H

#include "common.h"

/* Match Result: 0x3300 bytes. */
typedef struct MatchResult {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B3C];
    /* 2B40 */ void *panel;
    /* 2B44 */ void *cursorFrame;
    /* 2B48 */ u8 obj2B48[0x688];
    /* 31D0 */ u8 unk31D0;
    u8 pad31D1[0xF];
    /* 31E0 */ u8 obj31E0[0xE0];
    /* 32C0 */ void *picture;
    /* 32C4 */ void *unk32C4[2];
    /* 32CC */ u32 unk32CC;
    /* 32D0 */ u32 frames[2];
    /* 32D8 */ u8 blink[2][2][8]; /* Blink */
    u8 pad32F8[0x8];
} MatchResult;

#endif
