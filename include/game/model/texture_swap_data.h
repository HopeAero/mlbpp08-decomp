/* TextureSwap: the structure of the objects. */
#ifndef GAME_MODEL_TEXTURE_SWAP_DATA_H
#define GAME_MODEL_TEXTURE_SWAP_DATA_H

#include "common.h"

/* 0x20 bytes */
typedef struct TextureSwap {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ s32 unkC;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
} TextureSwap;

#endif
