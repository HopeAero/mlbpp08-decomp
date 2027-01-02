/* PlayerPlate: the structure of the objects. */
#ifndef GAME_LIFE_PLAYER_PLATE_DATA_H
#define GAME_LIFE_PLAYER_PLATE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x3F0 bytes */
typedef struct PlayerPlate {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ Picture picture2E0;
    /* 3D4 */ u8 pad3D4[0xC];
    /* 3E0 */ void *playerPlateName;
    /* 3E4 */ void *numberText;
    /* 3E8 */ u8 pad3E8[0x8];
} PlayerPlate;

#endif
