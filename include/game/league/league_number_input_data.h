/* What a LeagueNumberInput has. */
#ifndef GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H
#define GAME_LEAGUE_LEAGUE_NUMBER_INPUT_DATA_H

#include "common.h"

/* League Number Input: 0x70 bytes. */
typedef struct LeagueNumberInput {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x40];
    /* 44 */ s32 unk44;
    /* 48 */ s32 answer;
    /* 004C */ s32 unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ s32 unk54;
    /* 0058 */ s32 unk58;
    /* 005C */ s32 unk5C;
    /* 60 */ void *pane;
    /* 64 */ void *numberText;
    /* 68 */ void *buttonIcon68;
    /* 6C */ void *buttonIcon6C;
} LeagueNumberInput;

#endif
