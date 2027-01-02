/* GrowthRowGroup: the object of the functions GrowthRowGroup_... */
#ifndef GAME_SEASON_GROWTH_ROW_GROUP_DATA_H
#define GAME_SEASON_GROWTH_ROW_GROUP_DATA_H

#include "common.h"

typedef struct GrowthRowGroup {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *unkF8;
    /* 00FC */ u8 padFC[0x100];
    /* 01FC */ void *unk1FC;
    /* 0200 */ f32 unk200[4];
    /* 0210 */ f32 unk210[4];
    /* 0220 */ s32 unk220;
} GrowthRowGroup;

#endif
