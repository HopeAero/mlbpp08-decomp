/* What a SeasonRegisterEntry has. */
#ifndef GAME_SEASON_SEASON_REGISTER_ENTRY_DATA_H
#define GAME_SEASON_SEASON_REGISTER_ENTRY_DATA_H

#include "common.h"

/* Season Register Entry: 0xF0 bytes. */
typedef struct SeasonRegisterEntry {
    u8 pad0[0xE4];
    /* E4 */ u16 isNew;
    u8 padE6[0x2];
    /* E8 */ s32 unkE8;
    /* EC */ u8 isMarked;
    /* ED */ u8 unkED;
    u8 padEE[0x2];
} SeasonRegisterEntry;

#endif
