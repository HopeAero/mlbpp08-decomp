/* Functions of src/game/success/success_shop.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_SHOP_H
#define GAME_SUCCESS_SUCCESS_SHOP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessShop_Build(void *);
u32 SuccessShop_Slide(void *, s32);
s32 SuccessShop_FadeBackground(void *);
void SuccessShop_Refresh(void *, s32);
void SuccessShop_DrawDescription(void *);
void SuccessItem_ShowIcon(void *, s32, s32, s32);
void SuccessShop_BlinkArrows(void *);
void SuccessShop_UpdateScrollBar(void *);
void SuccessShop_DrawCursor(void *);
void SuccessShop_Ask(u8 *, s32);
void SuccessShop_UpdateQuestion(u8 *);
void SuccessShop_Pay(void *);
s32 SuccessShop_GetBuyPrice(void *, s32);
s32 SuccessShop_GetSellPrice(void *, s32);
void SuccessStart_ForgetChild(void *, void *);
void *SuccessStart_Destroy(void *, s32);
void SuccessStart_Release(void *);
void SuccessStart_LoadFiles(u8 *);
void SuccessStart_StepWaitFiles(u8 *);
void SuccessShop_Reset(void *, s32);
s32 SuccessShop_GetEntrySlot(void *, s32);
s32 SuccessShop_CheckBuy(void *, s32);
s32 SuccessShop_CheckSell(void *, s32, s32);
void SuccessStart_SetStep(u8 *, void *);

#ifdef __cplusplus
}
#endif

#endif
