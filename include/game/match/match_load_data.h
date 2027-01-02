/* Match Load: 0x8F4 bytes. */
#ifndef GAME_MATCH_MATCH_LOAD_DATA_H
#define GAME_MATCH_MATCH_LOAD_DATA_H

#include "common.h"

typedef struct MatchLoad {
    /* 000 */ s32 unk0;
    u8 pad4[0xD];
    /* 0011 */ u8 obj11[0x2];
    /* 0013 */ u8 obj13[0x25];
    /* 038 */ u32 unk38;
    /* 03C */ void *unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ u8 matchFiles[0x4];
    /* 0048 */ s32 unk48;
    /* 004C */ u8 matchCrew[0x1E3];
    /* 022F */ u8 obj22F[0x669];
    /* 0898 */ s32 unk898;
    /* 89C */ void *node89C;
    /* 8A0 */ void *node8A0;
    /* 8A4 */ void *node8A4;
    /* 08A8 */ void *unk8A8;
    /* 8AC */ s32 unk8AC;
    /* 8B0 */ s32 unk8B0;
    /* 8B4 */ s32 unk8B4;
    /* 8B8 */ s32 unk8B8;
    /* 08BC */ u8 steps[0x4];
    /* 08C0 */ u8 pad8C0[0x34];
} MatchLoad;

#endif
