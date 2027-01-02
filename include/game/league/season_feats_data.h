/* SeasonFeats: the object of the functions SeasonFeats_... */
#ifndef GAME_LEAGUE_SEASON_FEATS_DATA_H
#define GAME_LEAGUE_SEASON_FEATS_DATA_H

#include "common.h"

typedef struct SeasonFeats {
    /* 0000 */ u8 pad0[0x10C];
    /* 010C */ u8 obj10C[0x68];
    /* 0174 */ u8 obj174[0xF8];
    /* 026C */ u8 obj26C[0xBB0];
    /* 0E1C */ u8 objE1C[0x770];
    /* 158C */ u8 obj158C[0x158C];
    /* 2B18 */ u8 obj2B18[0x4];
} SeasonFeats;

#endif
