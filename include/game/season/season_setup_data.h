/* SeasonSetup: the object of the functions SeasonSetup_... */
#ifndef GAME_SEASON_SEASON_SETUP_DATA_H
#define GAME_SEASON_SEASON_SETUP_DATA_H

#include "common.h"

typedef struct SeasonSetup {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4[30];
    /* 007C */ u8 obj7C[0x8];
    /* 0084 */ u8 obj84[0x78];
    /* 00FC */ u8 objFC[0x8];
    /* 0104 */ s32 unk104;
    /* 0108 */ u32 unk108;
    /* 010C */ u32 unk10C;
    /* 0110 */ u8 obj110[0x1];
    /* 0111 */ u8 unk111;
    /* 0112 */ u8 obj112[0x2];
    /* 0114 */ u8 obj114[0x4];
    /* 0118 */ int unk118;
    /* 011C */ u8 obj11C[0x920];
    /* 0A3C */ u8 objA3C[0x920];
    /* 135C */ u8 obj135C[0x4];
} SeasonSetup;

#endif
