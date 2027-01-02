/* LinkedListNode: the structure of the objects. */
#ifndef GAME_MENU_LINKED_LIST_NODE_DATA_H
#define GAME_MENU_LINKED_LIST_NODE_DATA_H

#include "common.h"

/* 0x10 bytes */
typedef struct LinkedListNode {
    /* 00 */ void *vtbl;
    /* 04 */ void *prev;
    /* 08 */ void *next;
    /* 0C */ void *unkC;
} LinkedListNode;

#endif
