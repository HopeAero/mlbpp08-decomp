/* SeasonMatch: the object of the functions SeasonMatch_... */
#ifndef GAME_SEASON_SEASON_MATCH_DATA_H
#define GAME_SEASON_SEASON_MATCH_DATA_H

#include "common.h"

typedef struct SeasonMatch {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x18];
    /* 001C */ void *unk1C;
} SeasonMatch;

#endif
