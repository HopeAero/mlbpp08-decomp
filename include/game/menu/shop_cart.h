/* Functions of src/game/menu/shop_wallet.c and src/game/menu/shop_card_pool.c and src/game/menu/shop_cart_3.c and src/game/menu/sound_menu.c that other files use. */
#ifndef GAME_MENU_SHOP_CART_H
#define GAME_MENU_SHOP_CART_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void ShopWallet_Free(void);
void ShopCardPool_Close(void);
void *ShopCardPool_Get(void);
void ShopCardPool_Clear(u8 *);
void ShopCart_Close(void);
void *ShopCart_Get(void);
void ShopCart_Buy(void *);
s32 ShopCart_IsGroupOwned(void *, s32);
void *ShopCart_GetEntry(void *, s32);
void SoundOptions_Reset(void);
void SoundOptions_ApplyLevels(u8 *);
void SoundOptions_Load(void *);
void *SoundMenu_New(s32);
void *SoundMenu_NewInMatch(s32);
void *SoundMenu_Create(void *, s32);
void ShopWallet_AddCost(void *, s32);
s32 ShopWallet_CanAfford(void *, s32);
void ShopWallet_Pay(void *);
void ShopWallet_SetDoubles(void *, s32);
void ShopWallet_AddDoubles(void *, s32);
void ShopCardPool_DrawCards(void *, void *, s32, s32, s32, s32, s32);
void ShopCardPool_FillMissing(void *);
void SoundOptions_ApplyFrom(void *);
void *ShopWallet_Get(void *);
void ShopWallet_Save(void *);

#ifdef __cplusplus
}
#endif

#endif
