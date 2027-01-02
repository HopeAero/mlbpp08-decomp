/* What a Celebration has. */
#ifndef GAME_MATCH_CELEBRATION_DATA_H
#define GAME_MATCH_CELEBRATION_DATA_H

#include "common.h"

/* Celebration: 0x1B50 bytes. */
typedef struct Celebration {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    u8 pad3C[0xC];
    /* 0048 */ void *unk48;
    u8 pad4C[0x8];
    /* 0054 */ void *unk54;
    u8 pad58[0x18];
    /* 0070 */ u8 obj70[0x199C];
    /* 1A0C */ s32 unk1A0C;
    /* 1A10 */ s32 unk1A10;
    /* 1A14 */ s32 unk1A14;
    /* 1A18 */ s32 unk1A18;
    /* 1A1C */ s32 unk1A1C;
    /* 1A20 */ s32 unk1A20;
    u8 pad1A24[0xC];
    /* 1A30 */ u8 obj1A30[0x3C];
    /* 1A6C */ u8 unk1A6C;
    u8 pad1A6D[0x3B];
    /* 1AA8 */ f32 unk1AA8;
    u8 pad1AAC[0x4];
    /* 1AB0 */ u8 obj1AB0[0x38];
    /* 1AE8 */ u8 unk1AE8;
    u8 pad1AE9[0x7];
    /* 1AF0 */ s32 unk1AF0;
    u8 pad1AF4[0x14];
    /* 1B08 */ s32 unk1B08;
    /* 1B0C */ u8 *unk1B0C;
    /* 1B10 */ void *unk1B10;
    /* 1B14 */ s32 unk1B14;
    /* 1B18 */ s32 unk1B18;
    /* 1B1C */ s32 unk1B1C;
    /* 1B20 */ s32 unk1B20;
    /* 1B24 */ s32 unk1B24;
    /* 1B28 */ s32 unk1B28;
    /* 1B2C */ s32 unk1B2C;
    /* 1B30 */ u8 unk1B30;
    u8 pad1B31[0x3];
    /* 1B34 */ s32 unk1B34;
    /* 1B38 */ u8 obj1B38[0x18];
} Celebration;

#endif
