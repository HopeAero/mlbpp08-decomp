/* What a CrowdPiece has. */
#ifndef GAME_STADIUM_CROWD_PIECE_DATA_H
#define GAME_STADIUM_CROWD_PIECE_DATA_H

#include "common.h"

/* 0x10 bytes or more */
typedef struct CrowdPiece {
    u8 pad0[0xC];
    /* 0C */ u8 objC[0x4];
} CrowdPiece;

#endif
