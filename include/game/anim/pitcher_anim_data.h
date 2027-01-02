/* What a PitcherAnim has. */
#ifndef GAME_ANIM_PITCHER_ANIM_DATA_H
#define GAME_ANIM_PITCHER_ANIM_DATA_H

#include "common.h"

/* 0x30 bytes or more */
typedef struct PitcherAnim {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
    u8 pad8[0x4];
    /* 0C */ void *unkC;
    /* 10 */ void *unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
    /* 20 */ s32 unk20;
    /* 24 */ f32 unk24;
    /* 28 */ u8 unk28;
    /* 29 */ u8 unk29;
    u8 pad2A[0x2];
    /* 2C */ void *unk2C;
} PitcherAnim;

#endif
