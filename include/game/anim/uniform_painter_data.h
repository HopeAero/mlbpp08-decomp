/* What a UniformPainter has. */
#ifndef GAME_ANIM_UNIFORM_PAINTER_DATA_H
#define GAME_ANIM_UNIFORM_PAINTER_DATA_H

#include "common.h"

/* 0x3a08 bytes or more */
typedef struct UniformPainter {
    /* 0000 */ s32 unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8[64];
    /* 0108 */ s32 unk108[64];
    /* 0208 */ s32 unk208[64];
    /* 0308 */ s32 unk308[64];
    /* 0408 */ s32 unk408[64];
    /* 0508 */ s32 unk508[64];
    /* 0608 */ s32 unk608[64];
    /* 0708 */ s32 unk708[64];
    /* 0808 */ s32 unk808[64];
    /* 0908 */ s32 unk908[64];
    /* 0A08 */ s32 unkA08[64];
    /* 0B08 */ u8 objB08[0xA00];
    /* 1508 */ u8 obj1508[0xA00];
    /* 1F08 */ u8 obj1F08[0x1B00];
} UniformPainter;

#endif
