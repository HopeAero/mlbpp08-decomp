/* What a SeasonCharacter has. */
#ifndef GAME_SEASON_UI_SEASON_CHARACTER_DATA_H
#define GAME_SEASON_UI_SEASON_CHARACTER_DATA_H

#include "common.h"

/* Season Character: 0x120 bytes. */
typedef struct SeasonCharacter {
    u8 pad0[0xDC];
    /* 0DC */ void *unkDC;
    u8 padE0[0x4];
    /* 0E4 */ void *unkE4;
    u8 padE8[0x8];
    /* 0F0 */ void *unkF0;
    u8 padF4[0xC];
    /* 100 */ s32 unk100;
    u8 pad104[0x1C];
} SeasonCharacter;

#endif
