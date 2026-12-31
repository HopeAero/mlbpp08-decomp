/* Functions of src/game/season/ui/shop_notices.c that other files use. */
#ifndef GAME_SEASON_UI_SHOP_NOTICES_H
#define GAME_SEASON_UI_SHOP_NOTICES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void ExtraItem_Clear(s32 *);
s32 ShopNotices_GetScreen(s32 *);
u8 Shop_WasVisited(void);
s32 CardList_HasMore(void *, void *);
s32 ShopNoticeValue_GetData(s32);
void CardList_ClearPlace(void *);
void CardList_GetFirstPlace(void *, u32);
void CardList_CopyPlace(void *, void *);
s32 *CardList_GetEntry(void *);
void CardList_GoNext(s32 *);
s32 CardList_GetCount(s32 *);
void CardList_GetEndPlace(void *, void *);
s32 Shop_GetDoubles(void *);
s32 ShopCardPool_CountFielders(void *);
s32 ShopCardPlaceList_GetCount(void *);
s32 *CardList_FindEntry(void *, u32);
void ShopNotices_Open(void *, void *);
void ShopNotices_Close(void);
void *ShopNotices_Get(void);
s32 ShopNotices_Update(u8 *);
s32 ShopNotices_HasPending(void *);
void ShopNotices_Queue(u8 *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
