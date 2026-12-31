/* What a PlayerChangeScene has. */
#ifndef GAME_MATCH_PLAYER_CHANGE_SCENE_DATA_H
#define GAME_MATCH_PLAYER_CHANGE_SCENE_DATA_H

#include "common.h"

/* Player Change Scene: 0x1BD0 bytes. */
typedef struct PlayerChangeScene {
    u8 pad0[0x48];
    /* 0048 */ void *unk48;
    u8 pad4C[0x8];
    /* 0054 */ void *unk54;
    u8 pad58[0x19B4];
    /* 1A0C */ s32 unk1A0C;
    u8 pad1A10[0x1C0];
} PlayerChangeScene;

#endif
