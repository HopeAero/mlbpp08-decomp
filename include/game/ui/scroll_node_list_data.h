/* ScrollNodeList: the structure of the objects. */
#ifndef GAME_UI_SCROLL_NODE_LIST_DATA_H
#define GAME_UI_SCROLL_NODE_LIST_DATA_H

#include "common.h"
#include "game/ui/list_types.h"

typedef struct ScrollNodeList {
    /* 000 */ s32 vtbl;
    /* 004 */ void *size;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ PointerBlock scrollNodeChunk;
} ScrollNodeList;

#endif
