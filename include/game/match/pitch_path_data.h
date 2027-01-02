/* What a PitchPath has. */
#ifndef GAME_MATCH_PITCH_PATH_DATA_H
#define GAME_MATCH_PITCH_PATH_DATA_H

#include "common.h"

/* 0x10 bytes or more */
typedef struct PitchPath {
    /* 00 */ f32 unk0;
    /* 04 */ f32 unk4;
    /* 08 */ u8 unk8;
    /* 09 */ u8 unk9;
    /* 0A */ u8 unkA;
    u8 padB[0x1];
    /* 0C */ u16 unkC;
    u8 padE[0x2];
} PitchPath;

#endif
