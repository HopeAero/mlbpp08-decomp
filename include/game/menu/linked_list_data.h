/* LinkedList: the structure of the objects. */
#ifndef GAME_MENU_LINKED_LIST_DATA_H
#define GAME_MENU_LINKED_LIST_DATA_H

#include "common.h"
#include "game/menu/linked_list_node_data.h"

/* 0x18 bytes */
typedef struct LinkedList {
    /* 00 */ void *vtbl;
    /* 04 */ LinkedListNode linkedListNode;
    /* 14 */ int count;
} LinkedList;

#endif
