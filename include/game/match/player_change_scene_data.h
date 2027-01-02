/* What a PlayerChangeScene has. */
#ifndef GAME_MATCH_PLAYER_CHANGE_SCENE_DATA_H
#define GAME_MATCH_PLAYER_CHANGE_SCENE_DATA_H

#include "common.h"

/* Player Change Scene: 0x1BD0 bytes. */
typedef struct PlayerChangeScene {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    u8 pad3C[0x8];
    /* 0044 */ void *unk44;
    /* 0048 */ void *unk48;
    /* 004C */ void *unk4C;
    u8 pad50[0x4];
    /* 0054 */ void *scene;
    u8 pad58[0x18];
    /* 0070 */ u8 modelSet[0x199C];
    /* 1A0C */ s32 kind;
    /* 1A10 */ u8 view[0x80];
    /* 1A90 */ void *models[10];
    /* 1AB8 */ s32 startFrames[10];
    /* 1AE0 */ u8 shown[12];
    /* 1AEC */ void *player;
    /* 1AF0 */ void *batModel;
    /* 1AF4 */ void *unk1AF4;
    /* 1AF8 */ s32 frame;
    /* 1AFC */ s32 step;
    /* 1B00 */ void *ball;
    /* 1B04 */ void *shadow;
    /* 1B08 */ void *unk1B08;
    /* 1B0C */ s32 throws;
    /* 1B10 */ u8 runnersOn;
    u8 pad1B11[0x3];
    /* 1B14 */ u8 benchPlayers[0x10];
    /* 1B24 */ s32 unk1B24;
    /* 1B28 */ u8 changes[0xa4]; /* Changes */
    /* 1BCC */ s32 unk1BCC;
} PlayerChangeScene;

#endif
