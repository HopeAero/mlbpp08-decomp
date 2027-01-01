/* What a LifeCommandBar has. */
#ifndef GAME_LIFE_LIFE_COMMAND_BAR_DATA_H
#define GAME_LIFE_LIFE_COMMAND_BAR_DATA_H

#include "common.h"

/* Life Command Bar: 0x550 bytes. */
typedef struct LifeCommandBar {
    u8 pad0[0xDC];
    /* 0DC */ s32 level;
    /* 0E0 */ s32 unkE0;
    u8 padE4[0x148];
    /* 22C */ s16 unk22C;
    /* 22E */ s16 unk22E;
    /* 230 */ s16 unk230;
    /* 232 */ s16 unk232;
    u8 pad234[0x214];
    /* 448 */ void *paletteCycler;
    u8 pad44C[0x104];
} LifeCommandBar;

#endif
