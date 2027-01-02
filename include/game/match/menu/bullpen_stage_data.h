/* What a BullpenStage has. */
#ifndef GAME_MATCH_MENU_BULLPEN_STAGE_DATA_H
#define GAME_MATCH_MENU_BULLPEN_STAGE_DATA_H

#include "common.h"

/* Bullpen Stage: 0x1B70 bytes. */
typedef struct BullpenStage {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ u8 modelSet[0x19A0];
    /* 19E0 */ u8 obj19E0[0x40];
    /* 1A20 */ u8 obj1A20[0x40];
    /* 1A60 */ u8 ambientLight[0x40];
    /* 1AA0 */ u8 obj1AA0[0xC0];
    /* 1B60 */ u8 unk1B60;
    /* 1B61 */ u8 unk1B61;
    /* 1B62 */ u8 unk1B62;
    u8 pad1B63[0x1];
    /* 1B64 */ void *unk1B64;
    /* 1B68 */ void *unk1B68;
    /* 1B6C */ s32 unk1B6C;
} BullpenStage;

#endif
