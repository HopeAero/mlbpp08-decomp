/* LifePastFile: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_PAST_FILE_DATA_H
#define GAME_LIFE_LIFE_PAST_FILE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x1DB10 bytes */
typedef struct LifePastFile {
    /* 0000 */ UpdateTask task;
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0xC];
    /* 0048 */ void *pastSavePort;
    /* 004C */ s32 unk4C;
    /* 0050 */ u8 unk50[3][0x9E38];
    /* 1DAF8 */ u8 pad1DAF8[0x4];
    /* 1DAFC */ s32 unk1DAFC;
    /* 1DB00 */ s32 unk1DB00;
    /* 1DB04 */ u8 unk1DB04;
    /* 1DB05 */ u8 unk1DB05;
    /* 1DB06 */ u8 hasSucceeded;
    /* 1DB07 */ u8 unk1DB07;
    /* 1DB08 */ u8 hasCareers;
    /* 1DB09 */ u8 unk1DB09;
    /* 1DB0A */ u8 unk1DB0A;
    /* 1DB0B */ u8 unk1DB0B;
    /* 1DB0C */ u8 unk1DB0C;
} LifePastFile;

#endif
