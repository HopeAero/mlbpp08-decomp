/* What a BullpenStage has. */
#ifndef GAME_MATCH_MENU_BULLPEN_STAGE_DATA_H
#define GAME_MATCH_MENU_BULLPEN_STAGE_DATA_H

#include "common.h"

/* Bullpen Stage: 0x1B70 bytes. */
typedef struct BullpenStage {
    u8 pad0[0x1B64];
    /* 1B64 */ void *unk1B64;
    /* 1B68 */ void *unk1B68;
    /* 1B6C */ s32 unk1B6C;
} BullpenStage;

#endif
