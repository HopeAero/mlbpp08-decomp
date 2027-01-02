/* Effect: 0x118 bytes. */
#ifndef GAME_MATCH_EFFECT_DATA_H
#define GAME_MATCH_EFFECT_DATA_H

#include "common.h"

typedef struct Effect {
    u8 pad0[0x38];
    /* 038 */ s32 archive;
    /* 03C */ u8 pooled;
    u8 pad3D[0x33];
    /* 070 */ s32 unk70;
    u8 pad74[0x54];
    /* 0C8 */ s32 sparkNext;
    u8 padCC[0x10];
    /* 0DC */ s32 burstNext;
    u8 padE0[0x10];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    u8 pad100[0x14];
    /* 114 */ s32 unk114;
} Effect;

#endif
