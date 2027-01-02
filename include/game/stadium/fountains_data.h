/* What a Fountains has. */
#ifndef GAME_STADIUM_FOUNTAINS_DATA_H
#define GAME_STADIUM_FOUNTAINS_DATA_H

#include "common.h"

/* 0xa0 bytes */
typedef struct Fountains {
    /* 00 */ void *unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0x8];
    /* 10 */ u8 obj10[0x40];
    /* 50 */ u8 obj50[0x40];
    /* 90 */ s32 unk90;
    u8 pad94[0xC];
} Fountains;

#endif
