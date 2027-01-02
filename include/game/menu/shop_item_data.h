/* ShopItem: the structure of the objects. */
#ifndef GAME_MENU_SHOP_ITEM_DATA_H
#define GAME_MENU_SHOP_ITEM_DATA_H

#include "common.h"

typedef struct ShopItem {
    /* 00 */ int id;
    /* 04 */ int group;
    /* 08 */ s32 nameIndex;
    /* 0C */ s32 price;
    /* 10 */ s32 talkLine;
    /* 14 */ s8 kind;
    /* 15 */ s8 unk15;
} ShopItem;

#endif
