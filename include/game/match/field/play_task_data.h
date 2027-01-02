/* What a PlayTask has. */
#ifndef GAME_MATCH_FIELD_PLAY_TASK_DATA_H
#define GAME_MATCH_FIELD_PLAY_TASK_DATA_H

#include "common.h"

/* 0x3c bytes or more */
typedef struct PlayTask {
    /* 00 */ u8 *unk0;
    u8 pad4[0x34];
    /* 38 */ void *unk38;
} PlayTask;

#endif
