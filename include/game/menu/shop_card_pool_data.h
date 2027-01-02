/* ShopCardPool: the structure of the objects. */
#ifndef GAME_MENU_SHOP_CARD_POOL_DATA_H
#define GAME_MENU_SHOP_CARD_POOL_DATA_H

#include "common.h"
#include "game/menu/card_list_data.h"
#include "game/menu/shop_card_place_list_data.h"

/* 0x268 bytes */
typedef struct ShopCardPool {
    /* 000 */ void *vtbl;
    /* 004 */ CardList cards;
    /* 214 */ u8 pad214[0x10];
    /* 224 */ ShopCardPlaceList shopCardPlaces224;
    /* 23C */ ShopCardPlaceList shopCardPlaces23C;
    /* 254 */ s32 fielderTotal;
    /* 258 */ s32 pitcherTotal;
    /* 25C */ s32 mixedCards;
    /* 260 */ s32 fielderCards;
    /* 264 */ s32 pitcherCards;
} ShopCardPool;

#endif
