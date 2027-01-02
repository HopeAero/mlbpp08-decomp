/* SeasonPracticeRoster: the object of the functions SeasonPracticeRoster_... */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_ROSTER_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_ROSTER_DATA_H

#include "common.h"

typedef struct SeasonPracticeRoster {
    /* 0000 */ void *vtable;
    /* 0004 */ u16 unk4;
    /* 0006 */ u8 pad6[0x2];
    /* 0008 */ u8 obj8[0x120];
    /* 0128 */ u8 obj128[0x420];
    /* 0548 */ u8 obj548[0x120];
    /* 0668 */ u8 obj668[0xC];
    /* 0674 */ u8 obj674[0x4];
    /* 0678 */ u8 obj678[0x580];
    /* 0BF8 */ u8 objBF8[0x4];
} SeasonPracticeRoster;

#endif
