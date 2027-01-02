/* What a ResultScene has. */
#ifndef GAME_MATCH_RESULT_SCENE_DATA_H
#define GAME_MATCH_RESULT_SCENE_DATA_H

#include "common.h"

/* Result Scene: 0x1B30 bytes. */
typedef struct ResultScene {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    u8 pad3C[0xC];
    /* 0048 */ s32 unk48;
    u8 pad4C[0x8];
    /* 0054 */ void *unk54;
    /* 0058 */ void *unk58;
    u8 pad5C[0x14];
    /* 0070 */ u8 modelSet[0x199C];
    /* 1A0C */ u8 *unk1A0C;
    /* 1A10 */ u8 *unk1A10;
    /* 1A14 */ s32 unk1A14;
    /* 1A18 */ s32 unk1A18;
    /* 1A1C */ s32 unk1A1C;
    /* 1A20 */ s32 unk1A20;
    /* 1A24 */ s32 unk1A24;
    /* 1A28 */ s32 unk1A28;
    /* 1A2C */ u8 unk1A2C;
    /* 1A2D */ u8 unk1A2D;
    u8 pad1A2E[0x2];
    /* 1A30 */ u8 obj1A30[0xE0];
    /* 1B10 */ void *unk1B10;
    /* 1B14 */ s32 featBanner;
    /* 1B18 */ u8 *unk1B18;
    /* 1B1C */ s32 unk1B1C;
    /* 1B20 */ void *unk1B20;
    /* 1B24 */ s32 unk1B24;
    /* 1B28 */ s32 unk1B28;
    /* 1B2C */ s32 unk1B2C;
} ResultScene;

#endif
