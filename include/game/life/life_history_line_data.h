/* LifeHistoryLine: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_HISTORY_LINE_DATA_H
#define GAME_LIFE_LIFE_HISTORY_LINE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x1F0 bytes */
typedef struct LifeHistoryLine {
    /* 000 */ Picture picture;
    /* 0F4 */ u8 padF4[0xC];
    /* 100 */ Pane pane;
    /* 1DC */ u8 pad1DC[0x4];
    /* 1E0 */ s32 unk1E0;
    /* 1E4 */ void *unk1E4;
    /* 1E8 */ u8 lineCount;
    /* 1E9 */ u8 pad1E9[0x7];
} LifeHistoryLine;

#endif
