/* ScrollRangeList: the structure of the objects. */
#ifndef GAME_UI_SCROLL_RANGE_LIST_DATA_H
#define GAME_UI_SCROLL_RANGE_LIST_DATA_H

#include "common.h"
#include "game/ui/scroll_range_chunk_data.h"

typedef struct ScrollRangeList {
    /* 000 */ void *vtbl;
    /* 004 */ void *size;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ ScrollRangeChunk scrollRangeChunk;
} ScrollRangeList;

#endif
