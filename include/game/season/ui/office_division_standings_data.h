/* OfficeDivisionStandings: the object of the functions OfficeDivisionStandings_... */
#ifndef GAME_SEASON_UI_OFFICE_DIVISION_STANDINGS_DATA_H
#define GAME_SEASON_UI_OFFICE_DIVISION_STANDINGS_DATA_H

#include "common.h"

typedef struct OfficeDivisionStandings {
    /* 000 */ void *vtable;
    u8 pad4[0xD8];
    /* 0DC */ void *unkDC;
    /* 0E0 */ void *unkE0;
    /* 0E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 00EC */ u8 objEC[0x320];
    /* 040C */ u8 obj40C[0x520];
    /* 92C */ void *unk92C;
    /* 930 */ s32 unk930;
    u8 pad934[0xC];
} OfficeDivisionStandings;

#endif
