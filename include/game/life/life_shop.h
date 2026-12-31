/* Functions of src/game/life/life_shop.c that other files use. */
#ifndef GAME_LIFE_LIFE_SHOP_H
#define GAME_LIFE_LIFE_SHOP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LifeShop_CanBuyItem(s32);
void LifeShop_RefillMedicine(void);
void LifeShop_TakeMedicine(s32);
void LifeShop_FillStock(void *);

#ifdef __cplusplus
}
#endif

#endif
