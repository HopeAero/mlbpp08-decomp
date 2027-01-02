/* DayAdvance: the object of the functions DayAdvance_... */
#ifndef GAME_SEASON_DAY_ADVANCE_DATA_H
#define GAME_SEASON_DAY_ADVANCE_DATA_H

#include "common.h"

typedef struct DayAdvance {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u32 unk38;
    /* 003C */ u32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0x4];
    /* 004C */ u8 unk4C;
    /* 004D */ u8 obj4D[0x4];
    /* 0051 */ u8 unk51;
    /* 0052 */ u8 unk52;
    /* 0053 */ u8 pad53[0xD];
    /* 0060 */ u8 obj60[0x10];
    /* 0070 */ s32 unk70;
    /* 0074 */ u8 unk74;
} DayAdvance;

#endif
