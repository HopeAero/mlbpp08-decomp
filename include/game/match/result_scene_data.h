/* What a ResultScene has. */
#ifndef GAME_MATCH_RESULT_SCENE_DATA_H
#define GAME_MATCH_RESULT_SCENE_DATA_H

#include "common.h"

/* Result Scene: 0x1B30 bytes. */
typedef struct ResultScene {
    u8 pad0[0x54];
    /* 0054 */ void *unk54;
    /* 0058 */ void *unk58;
    u8 pad5C[0x19B0];
    /* 1A0C */ u8 *unk1A0C;
    /* 1A10 */ u8 *unk1A10;
    u8 pad1A14[0x10];
    /* 1A24 */ s32 unk1A24;
    /* 1A28 */ s32 unk1A28;
    u8 pad1A2C[0x1];
    /* 1A2D */ u8 unk1A2D;
    u8 pad1A2E[0xE2];
    /* 1B10 */ void *unk1B10;
    /* 1B14 */ s32 unk1B14;
    /* 1B18 */ u8 *unk1B18;
    /* 1B1C */ s32 unk1B1C;
    /* 1B20 */ void *unk1B20;
    /* 1B24 */ s32 unk1B24;
    u8 pad1B28[0x8];
} ResultScene;

#endif
