/* A list that grows by blocks: the first one is inside the list and the next ones are made when it is full.
 * Many classes are one of these, each with its own item and its own number of items in a block. */
#ifndef GAME_ROSTER_BLOCK_LIST_H
#define GAME_ROSTER_BLOCK_LIST_H

#include "common.h"

typedef struct ListBlock {
    /* 0 */ void *vtable;
    /* 4 */ struct ListBlock *next;
    /* 8 */ struct ListBlock *prev; /* in the first block: the last one */
    /* C */ u8 items[4]; /* as many as the block holds */
} ListBlock;

typedef struct BlockList {
    /* 00 */ void *vtable;
    /* 04 */ s32 count;
    /* 08 */ s32 blockCount;
    /* 0C */ s32 lastCount; /* items in the last block */
    /* 10 */ ListBlock first;
} BlockList;

#endif
