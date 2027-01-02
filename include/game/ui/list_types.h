/* The lists that the objects of the game have inside. */
#ifndef GAME_UI_LIST_TYPES_H
#define GAME_UI_LIST_TYPES_H

#include "common.h"

/* A list of pointers: links in a ring that starts and ends at `end`. */
typedef struct PointerLink {
    /* 00 */ void *vtbl;
    /* 04 */ struct PointerLink *prev;
    /* 08 */ struct PointerLink *next;
    /* 0C */ void *value;
} PointerLink;

typedef struct PointerList {
    /* 00 */ void *vtbl;
    /* 04 */ PointerLink end;
    /* 14 */ s32 count;
} PointerList;

/* A list in blocks of 64 pointers; the first block is part of it. */
typedef struct PointerBlock {
    /* 000 */ void *vtbl;
    /* 004 */ struct PointerBlock *next;
    /* 008 */ struct PointerBlock *prev;
    /* 00C */ void *items[64];
} PointerBlock;

typedef struct PointerBlockList {
    /* 000 */ void *vtbl;
    /* 004 */ s32 count;
    /* 008 */ s32 blockCount;
    /* 00C */ s32 lastBlockCount;   /* items in the last block */
    /* 010 */ PointerBlock first;
} PointerBlockList;

/* The lists that the objects of the game have inside are one of those with a table of methods after it. */
typedef struct BlockList {
    /* 000 */ PointerBlockList list;
    /* 11C */ void *vtbl;
} BlockList;

/* A table of numbers in order (a red-black tree). */
typedef struct NumberMap {
    /* 00 */ void *vtbl;
    /* 04 */ void *root;
    /* 08 */ s32 count;
    /* 0C */ s32 lastCompare;
} NumberMap;

/* The list of a Fader: each link has two words. */
typedef struct FadeList {
    /* 00 */ void *vtbl;
    /* 04 */ void *endVtbl;
    /* 08 */ void *prev;
    /* 0C */ void *next;
    /* 10 */ s32 value[2];
    /* 18 */ s32 count;
} FadeList;

#endif
