/* PieceTextures: the structure of the objects. */
#ifndef GAME_MODEL_PIECE_TEXTURES_DATA_H
#define GAME_MODEL_PIECE_TEXTURES_DATA_H

#include "common.h"

/* 0x1C bytes */
typedef struct PieceTextures {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ s32 unkC;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
} PieceTextures;

#endif
