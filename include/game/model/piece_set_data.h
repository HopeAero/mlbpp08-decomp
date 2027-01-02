/* PieceSet: the structure of the objects. */
#ifndef GAME_MODEL_PIECE_SET_DATA_H
#define GAME_MODEL_PIECE_SET_DATA_H

#include "common.h"
#include "game/model/piece_data.h"

/* 0x14E8 bytes */
typedef struct PieceSet {
    /* 0000 */ void *vtbl;
    /* 0004 */ Piece body[6];
    /* 007C */ Piece head[26];
    /* 0284 */ Piece specialHead[16];
    /* 03C4 */ Piece specialMask[1];
    /* 03D8 */ Piece rightHand[14];
    /* 04F0 */ Piece leftHand[14];
    /* 0608 */ Piece rightEarGuard[3];
    /* 0644 */ Piece leftEarGuard[3];
    /* 0680 */ Piece chest[8];
    /* 0720 */ Piece hair[21][4];
    /* 0DB0 */ Piece beard[28];
    /* 0FE0 */ Piece glasses[14];
    /* 10F8 */ Piece rightEarring[1];
    /* 110C */ Piece leftEarring[1];
    /* 1120 */ s32 unk1120[0xF1];
    /* 14E4 */ u8 obj14E4[4];
} PieceSet;

#endif
