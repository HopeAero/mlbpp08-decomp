/* Functions of src/game/menu/shop_menu.c that other files use. */
#ifndef GAME_MENU_SHOP_MENU_H
#define GAME_MENU_SHOP_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ShopMenu_Create(void *);
void *CardList_Create(void *);
void ShopCardDraw_Clear(void *);
void CardList_Clear(void *);
void *CardList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
