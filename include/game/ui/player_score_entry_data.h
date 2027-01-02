/* PlayerScoreEntry: the structure of the objects. */
#ifndef GAME_UI_PLAYER_SCORE_ENTRY_DATA_H
#define GAME_UI_PLAYER_SCORE_ENTRY_DATA_H

#include "common.h"

typedef struct PlayerScoreEntry {
    /* 00 */ s32 unk0;
    /* 04 */ void *score;
    /* 08 */ u16 playerId;
    /* 0C */ s32 tieBreak;
    /* 10 */ u8 qualified;
} PlayerScoreEntry;

#endif
