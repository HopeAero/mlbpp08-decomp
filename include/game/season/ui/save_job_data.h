/* SaveJob: the object of the functions SaveJob_... */
#ifndef GAME_SEASON_UI_SAVE_JOB_DATA_H
#define GAME_SEASON_UI_SAVE_JOB_DATA_H

#include "common.h"

typedef struct SaveJob {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 38 */ void *unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ s32 unk54;
    /* 0058 */ s32 unk58;
    /* 005C */ s32 unk5C;
    /* 0060 */ s32 unk60;
    /* 0064 */ u8 obj64[0x1];
    /* 0065 */ u8 obj65[0x7];
} SaveJob;

#endif
