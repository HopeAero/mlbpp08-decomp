/* Functions of src/game/life/life_shop_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_SHOP_MENU_H
#define GAME_LIFE_LIFE_SHOP_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeShop_New(void *);
void *LifeShopItemList_Create(void *);
void *NumberTextList_Create(void *);
void NumberTextIter_Clear(void *);
void LifeShopItemList_Clear(void *);
void NumberTextList_Begin(void *, u32);
void NumberTextIter_Copy(s32 *, const s32 *);
s32 NumberTextIter_NotEqual(void);
void *NumberTextIter_Get(void *);
void NumberTextIter_Next(s32 *);
void NumberTextList_End(void *, void *);
s32 LifeText_FormatDollars(s32);
void *NumberTextList_GetSlot(void *, void *);
void NumberTextChunk_Create(void *);
s32 NumberTextList_GetSize(void *);
void *LifeShopItemList_Destroy(void *, s32);
void *NumberTextList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
