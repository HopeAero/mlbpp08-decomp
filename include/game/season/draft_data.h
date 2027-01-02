/* Draft: the object of the functions Draft_... */
#ifndef GAME_SEASON_DRAFT_DATA_H
#define GAME_SEASON_DRAFT_DATA_H

#include "common.h"

typedef struct Draft {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x8];
    /* 000C */ u8 objC[0x4];
    /* 0010 */ u8 obj10[0x34];
    /* 0044 */ u8 obj44[0x38];
    /* 007C */ u8 pad7C[0x4];
    /* 0080 */ u8 pad80[0x4];
    /* 0084 */ u8 pad84[0x4];
    /* 0088 */ u8 pad88[0x4];
    /* 008C */ u8 pad8C[0x4];
    /* 0090 */ u8 pad90[0x4];
    /* 0094 */ u8 pad94[0x1A8];
    /* 023C */ u16 unk23C[64];
    /* 02BC */ s32 unk2BC;
    /* 02C0 */ s32 unk2C0;
    /* 02C4 */ u16 unk2C4[2];
    /* 02C8 */ s32 unk2C8;
    /* 02CC */ u8 pad2CC[0x1854];
    /* 1B20 */ u8 obj1B20[0x1ADC];
    /* 35FC */ u8 *unk35FC;
    /* 3600 */ u8 obj3600[0x1];
    /* 3601 */ u8 obj3601[0x1];
    /* 3602 */ u8 obj3602[0x4];
} Draft;

#endif
