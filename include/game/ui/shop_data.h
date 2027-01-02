/* Shop: the structure of the objects. */
#ifndef GAME_UI_SHOP_DATA_H
#define GAME_UI_SHOP_DATA_H

#include "common.h"

typedef struct Shop {
    /* 000 */ u8 pad0[0x170];
    /* 170 */ s32 points;
} Shop;

#endif
