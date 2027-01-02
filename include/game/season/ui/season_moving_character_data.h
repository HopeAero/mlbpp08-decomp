/* SeasonMovingCharacter: the object of the functions SeasonMovingCharacter_... */
#ifndef GAME_SEASON_UI_SEASON_MOVING_CHARACTER_DATA_H
#define GAME_SEASON_UI_SEASON_MOVING_CHARACTER_DATA_H

#include "common.h"

typedef struct SeasonMovingCharacter {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xFC];
    /* 0100 */ s32 unk100;
    /* 0104 */ u8 pad104[0x14];
    /* 0118 */ void *unk118;
    /* 011C */ void *unk11C;
} SeasonMovingCharacter;

#endif
