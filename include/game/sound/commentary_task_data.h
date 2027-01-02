/* Commentary Task: 0x324 bytes. */
#ifndef GAME_SOUND_COMMENTARY_TASK_DATA_H
#define GAME_SOUND_COMMENTARY_TASK_DATA_H

#include "common.h"

typedef struct CommentaryTask {
    /* 000 */ void *unk0;
    u8 pad4[0x30];
    /* 034 */ s32 unk34;
    /* 038 */ s32 items[8];
    /* 058 */ u32 count;
    /* 05C */ s32 unk5C;
    /* 060 */ s32 unk60;
    /* 064 */ s32 unk64;
    /* 068 */ s32 unk68;
    /* 06C */ s32 unk6C;
    /* 070 */ s32 unk70;
    /* 074 */ s32 unk74;
    /* 078 */ s32 unk78;
    /* 07C */ s32 unk7C;
    /* 080 */ s32 unk80;
    /* 084 */ s32 unk84;
    /* 088 */ s32 unk88;
    /* 08C */ s32 unk8C;
    /* 090 */ s32 unk90;
    /* 094 */ s32 unk94;
    /* 098 */ s32 unk98;
    /* 09C */ s32 unk9C;
    /* 0A0 */ s32 unkA0;
    /* 0A4 */ s32 unkA4;
    /* 0A8 */ u32 unkA8;
    /* 0AC */ u32 unkAC;
    /* 00B0 */ s32 unkB0;
    /* 00B4 */ u8 padB4[0x26C];
    /* 320 */ u8 unk320;
    /* 321 */ u8 unk321;
    /* 322 */ u8 unk322;
    u8 pad323[0x1];
} CommentaryTask;

#endif
