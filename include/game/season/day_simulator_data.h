/* What a DaySimulator has. */
#ifndef GAME_SEASON_DAY_SIMULATOR_DATA_H
#define GAME_SEASON_DAY_SIMULATOR_DATA_H

#include "common.h"

/* Day Simulator: 0x74 bytes. */
typedef struct DaySimulator {
    /* 00 */ void *vtable;
    u8 pad4[0x34];
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ s32 unk40;
    /* 44 */ s32 unk44;
    /* 48 */ void *unk48;
    /* 004C */ u8 obj4C[0x10];
    /* 5C */ s32 unk5C;
    /* 60 */ s32 unk60;
    /* 64 */ s32 unk64;
    /* 68 */ s32 unk68;
    /* 6C */ u8 unk6C;
    /* 6D */ u8 unk6D;
    /* 6E */ u8 unk6E;
    u8 pad6F[0x1];
    /* 70 */ s32 unk70;
} DaySimulator;

#endif
