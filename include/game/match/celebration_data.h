/* What a Celebration has. */
#ifndef GAME_MATCH_CELEBRATION_DATA_H
#define GAME_MATCH_CELEBRATION_DATA_H

#include "common.h"

/* Celebration: 0x1B50 bytes. */
typedef struct Celebration {
    u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    u8 pad3C[0xC];
    /* 0048 */ void *unk48;
    u8 pad4C[0x19C0];
    /* 1A0C */ s32 unk1A0C;
    /* 1A10 */ s32 unk1A10;
    /* 1A14 */ s32 unk1A14;
    u8 pad1A18[0x4];
    /* 1A1C */ s32 unk1A1C;
    u8 pad1A20[0x4C];
    /* 1A6C */ u8 unk1A6C;
    u8 pad1A6D[0x7B];
    /* 1AE8 */ u8 unk1AE8;
    u8 pad1AE9[0x23];
    /* 1B0C */ u8 *unk1B0C;
    u8 pad1B10[0x24];
    /* 1B34 */ s32 unk1B34;
    u8 pad1B38[0x18];
} Celebration;

#endif
