/* What a LeagueNumberInput has. */
#ifndef GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H
#define GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H

#include "common.h"

/* League Number Input: 0x70 bytes. */
typedef struct LeagueNumberInput {
    u8 pad0[0x44];
    /* 44 */ s32 unk44;
    /* 48 */ s32 answer;
    u8 pad4C[0x14];
    /* 60 */ void *pane;
    /* 64 */ void *numberText;
    /* 68 */ void *buttonIcon68;
    /* 6C */ void *buttonIcon6C;
} LeagueNumberInput;

#endif
