/* PlayerPool: the object of the functions PlayerPool_... */
#ifndef GAME_SEASON_PLAYER_POOL_DATA_H
#define GAME_SEASON_PLAYER_POOL_DATA_H

#include "common.h"

typedef struct PlayerPool {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x2];
    /* 0006 */ u8 obj6[0xA];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ u8 obj18[0x4];
} PlayerPool;

#endif
