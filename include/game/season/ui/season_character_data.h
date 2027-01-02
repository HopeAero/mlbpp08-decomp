/* What a SeasonCharacter has. */
#ifndef GAME_SEASON_UI_SEASON_CHARACTER_DATA_H
#define GAME_SEASON_UI_SEASON_CHARACTER_DATA_H

#include "common.h"

/* Season Character: 0x120 bytes. */
typedef struct SeasonCharacter {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ void *unkDC;
    /* 00E0 */ u8 objE0[0x4];
    /* 0E4 */ void *unkE4;
    u8 padE8[0x8];
    /* 0F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *unkF8;
    /* 00FC */ s32 unkFC;
    /* 100 */ s32 unk100;
    u8 pad104[0x1C];
} SeasonCharacter;

#endif
