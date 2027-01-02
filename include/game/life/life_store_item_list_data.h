/* LifeStoreItemList: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STORE_ITEM_LIST_DATA_H
#define GAME_LIFE_LIFE_STORE_ITEM_LIST_DATA_H

#include "common.h"
#include "game/life/life_store_item_list_node_data.h"

/* 0x18 bytes */
typedef struct LifeStoreItemList {
    /* 00 */ void *vtbl;
    /* 04 */ LifeStoreItemListNode lifeStoreItemListNode;
    /* 14 */ u32 count;
} LifeStoreItemList;

#endif
