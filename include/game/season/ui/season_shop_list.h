/* Functions of src/game/season/ui/season_shop_list.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_SHOP_LIST_H
#define GAME_SEASON_UI_SEASON_SHOP_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonShopList_New(void *, void *);
void SeasonShopList_Reset(u8 *);
void SeasonShopList_IsHeaderActive(void *);
void SeasonShopList_RefreshResetButton(u8 *);
s32 SeasonShopList_HasPurchases(u8 *);
void *SeasonDayGames_New(void *, void *);
void *fn_1_6C72F8(void *);
void *FieldViews_Get(void);
void *FieldViews_AddView(void *, s32);
u8 *FieldViews_GetView(u32, s32);
void *FieldViews_NewScene(s32);
void *FieldViews_GetAmbientLight(void *, u8);
u32 FieldViews_NewFlatCamera(void *);
s32 SeasonShopList_GetSelectedItem(void *);
s32 SeasonShopList_IsSelectedLocked(void *);
s32 SeasonShopList_BuySelected(void *);
s32 SeasonShopList_GetMoney(void *);
void SeasonShopList_SavePurchases(void *);
void *SeasonSkipTarget_Create(void *);
void FieldViews_SetCameraScissor(void *, void *);
void FieldViews_Close(void *);
void *FieldViews_GetDirectionalLight(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
