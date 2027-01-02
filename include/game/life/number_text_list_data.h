/* NumberTextList: the structure of the objects. */
#ifndef GAME_LIFE_NUMBER_TEXT_LIST_DATA_H
#define GAME_LIFE_NUMBER_TEXT_LIST_DATA_H

#include "common.h"
#include "game/ui/list_types.h"

typedef struct NumberTextList {
    /* 000 */ void *vtbl;
    /* 004 */ void *count;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ PointerBlock numberTextChunk;
} NumberTextList;

#endif
