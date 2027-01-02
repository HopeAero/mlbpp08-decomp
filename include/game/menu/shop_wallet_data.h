/* ShopWallet: the structure of the objects. */
#ifndef GAME_MENU_SHOP_WALLET_DATA_H
#define GAME_MENU_SHOP_WALLET_DATA_H

#include "common.h"

/* 0x10 bytes */
typedef struct ShopWallet {
    /* 00 */ u8 pad0[0x4];
    /* 04 */ s32 points;
    /* 08 */ s32 cost;
    /* 0C */ s32 unkC;
} ShopWallet;

#endif
