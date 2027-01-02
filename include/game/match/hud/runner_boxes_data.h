/* Runner Boxes: 0xC1C0 bytes. */
#ifndef GAME_MATCH_HUD_RUNNER_BOXES_DATA_H
#define GAME_MATCH_HUD_RUNNER_BOXES_DATA_H

#include "common.h"

typedef struct RunnerBoxes {
    /* 0000 */ void *unk0;
    u8 pad4[0x38];
    /* 003C */ void *unk3C;
    /* 0040 */ u8 obj40[0x40];
    /* 0080 */ u8 obj80[0x40];
    /* 00C0 */ u8 unkC0;
    /* 00C1 */ u8 unkC1;
    u8 padC2[0x1E];
    /* 00E0 */ u8 objE0[0x300];
    /* 03E0 */ void *unk3E0;
    /* 03E4 */ void *unk3E4;
    /* 03E8 */ void *unk3E8;
    u8 pad3EC[0x4];
    /* 03F0 */ u8 obj3F0[0xBDD0];
} RunnerBoxes;

#endif
