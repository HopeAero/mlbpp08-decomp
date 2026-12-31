/* What a LeagueNumberInput has. */
#ifndef GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H
#define GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H

#include "common.h"

/* League Number Input: 0x70 bytes. */
typedef struct LeagueNumberInput {
    u8 pad0[0x44];
    /* 44 */ s32 unk44;
    /* 48 */ s32 unk48;
    u8 pad4C[0x14];
    /* 60 */ void *unk60;
    /* 64 */ void *unk64;
    /* 68 */ void *unk68;
    /* 6C */ void *unk6C;
} LeagueNumberInput;

#endif
