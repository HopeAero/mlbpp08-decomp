/* Functions of src/game/menu/shop_item_rows.c and src/game/menu/shop_item_rows_2.c that other files use. */
#ifndef GAME_MENU_SHOP_ITEM_ROWS_H
#define GAME_MENU_SHOP_ITEM_ROWS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ShopCardList_New(s32);
void ShopCardList_Clear(s32);
void ShopCardList_AddCard(s32, s32, s32);
void ShopCardList_ScrollDown(void *);
void ShopCardList_ScrollUp(void *);
s32 ShopCardList_IsScrolling(void *);
s32 ShopCardList_ShowNextTeam(void *);
s32 ShopCardList_ShowPreviousTeam(void *);
s32 ShopCardList_IsTeamMoving(void *);
s32 ShopItem_FindByPitchingForm(s32);
s32 ShopItem_FindByBattingForm(s32);
void *ShopItemRow_New(s32);
void *ShopItemRow_Create(void *);
s32 ShopItem_GetPrice(void *);
void ShopCart_IsOwned(void);
void ShopCartEntry_IsOwned(void *);
void ShopCart_IsUnavailable(void);
s32 ShopCardPool_CountPitchers(u8 *);
void ShopCart_GetAmount(void);
u8 ShopCartEntry_GetAmount(u8 *);
void *ShopSubitemRow_New(s32);
void *ShopMenu_New(void *);
void ShopCardList_ShowTeam(void *);

#ifdef __cplusplus
}
#endif

#endif
