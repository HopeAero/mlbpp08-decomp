/* What a SeasonNumberSpinner has. */
#ifndef GAME_SEASON_UI_SEASON_NUMBER_SPINNER_DATA_H
#define GAME_SEASON_UI_SEASON_NUMBER_SPINNER_DATA_H

#include "common.h"

/* Season Number Spinner: 0x100 bytes. */
typedef struct SeasonNumberSpinner {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
    /* 044 */ s32 unk44;
    /* 0048 */ u8 obj48[0x6C];
    /* 0B4 */ s32 unkB4;
    /* 0B8 */ s32 unkB8;
    /* 0BC */ s32 unkBC;
    /* 0C0 */ s32 unkC0;
    /* 00C4 */ s32 unkC4;
    /* 0C8 */ s32 unkC8;
    /* 0CC */ s32 unkCC;
    /* 00D0 */ s32 unkD0;
    /* 00D4 */ s32 unkD4;
    /* 00D8 */ s32 unkD8;
    /* 00DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 00E8 */ void *unkE8;
    /* 0EC */ void *unkEC;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *unkF8[2];
} SeasonNumberSpinner;

#endif
