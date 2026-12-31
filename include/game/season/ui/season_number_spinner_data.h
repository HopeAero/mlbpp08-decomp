/* What a SeasonNumberSpinner has. */
#ifndef GAME_SEASON_UI_SEASON_NUMBER_SPINNER_DATA_H
#define GAME_SEASON_UI_SEASON_NUMBER_SPINNER_DATA_H

#include "common.h"

/* Season Number Spinner: 0x100 bytes. */
typedef struct SeasonNumberSpinner {
    u8 pad0[0x44];
    /* 044 */ s32 unk44;
    u8 pad48[0x6C];
    /* 0B4 */ s32 unkB4;
    /* 0B8 */ s32 unkB8;
    /* 0BC */ s32 unkBC;
    /* 0C0 */ s32 unkC0;
    u8 padC4[0x4];
    /* 0C8 */ s32 unkC8;
    /* 0CC */ s32 unkCC;
    u8 padD0[0x10];
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    u8 padE8[0x4];
    /* 0EC */ void *unkEC;
    u8 padF0[0x10];
} SeasonNumberSpinner;

#endif
