/* LifeShopItemList: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_SHOP_ITEM_LIST_DATA_H
#define GAME_LIFE_LIFE_SHOP_ITEM_LIST_DATA_H

#include "common.h"
#include "game/life/life_shop_item_chunk_data.h"

/* 0x120 bytes */
typedef struct LifeShopItemList {
    /* 000 */ void *vtbl;
    /* 004 */ s32 count;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 010 */ LifeShopItemChunk lifeShopItemChunk;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} LifeShopItemList;

#endif
