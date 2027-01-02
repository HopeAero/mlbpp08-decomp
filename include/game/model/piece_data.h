/* Piece: the structure of the objects. */
#ifndef GAME_MODEL_PIECE_DATA_H
#define GAME_MODEL_PIECE_DATA_H

#include "common.h"

/* 0x14 bytes */
typedef struct Piece {
    /* 00 */ void *vtbl;
    /* 04 */ s32 pack;
    /* 08 */ s32 model;
    /* 0C */ s32 style;
    /* 10 */ s32 unk10;
} Piece;

#endif
