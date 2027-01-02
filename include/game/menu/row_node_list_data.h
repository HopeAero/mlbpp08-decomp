/* RowNodeList: the structure of the objects. */
#ifndef GAME_MENU_ROW_NODE_LIST_DATA_H
#define GAME_MENU_ROW_NODE_LIST_DATA_H

#include "common.h"
#include "game/menu/linked_list_data.h"

typedef struct RowNodeList {
    /* 00 */ void *vtbl;
    /* 04 */ LinkedList linkeds;
} RowNodeList;

#endif
