/* LifeStoreItemListNode: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STORE_ITEM_LIST_NODE_DATA_H
#define GAME_LIFE_LIFE_STORE_ITEM_LIST_NODE_DATA_H

#include "common.h"

/* 0x10 bytes */
typedef struct LifeStoreItemListNode {
    /* 00 */ void *vtbl;
    /* 04 */ void *previous;
    /* 08 */ void *next;
    /* 0C */ void *unkC;
} LifeStoreItemListNode;

#endif
