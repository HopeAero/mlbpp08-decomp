/* What a Ballpark has. */
#ifndef GAME_STADIUM_BALLPARK_DATA_H
#define GAME_STADIUM_BALLPARK_DATA_H

#include "common.h"

typedef struct Ballpark {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ void *unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0x8];
    /* 0050 */ u8 unk50;
    /* 0051 */ u8 pad51[0x3];
    /* 0054 */ s32 unk54;
} Ballpark;

#endif
