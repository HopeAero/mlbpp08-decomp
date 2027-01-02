/* ScrollRangeChunk: the structure of the objects. */
#ifndef GAME_UI_SCROLL_RANGE_CHUNK_DATA_H
#define GAME_UI_SCROLL_RANGE_CHUNK_DATA_H

#include "common.h"

/* 0x210 bytes */
typedef struct ScrollRangeChunk {
    /* 000 */ void *vtbl;
    /* 004 */ void *unk4;
    /* 008 */ s32 unk8;
    /* 00C */ u8 objC[0x200];
    /* 20C */ u8 obj20C[4];
} ScrollRangeChunk;

#endif
