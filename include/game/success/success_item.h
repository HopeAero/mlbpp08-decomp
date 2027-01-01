/* Functions of src/game/success/success_item.c and src/game/success/success_equip_list.c and src/game/success/success_item_3.c and src/game/success/success_item_4.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_ITEM_H
#define GAME_SUCCESS_SUCCESS_ITEM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessMate_SetCondition(void *, u8);
void *ShortBag_Create(void *);
void *ShortBag_Destroy(void *, s32);
void ShortBag_Clear(void *);
void ShortBag_GetFirst(void *, void *);
void ShortBag_InitPlace(s32 *, s32);
void ShortBag_GetEnd(void *, void *);
s32 ShortBag_IsOtherPlace(void *, void *);
void ShortBag_Add(void *, void *);
void *ShortBag_CreateCopy(void *, void *);
void *ShortBag_GetValue(void *);
void *ShortBag_MoveNext(void *);
void *ShortBag_Assign(void *, void *);
s32 ShortBag_IsEmpty(void *);
s32 ShortBag_GetCount(void *);
void SuccessMates_CreateSecondTeam(void);
s32 SuccessItem_IsOwned(void *, s32);
s32 SuccessItem_FindFreeSlot(void *, s32);
s32 SuccessItem_AddGearToSlot(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 SuccessItem_FindGearSlot(void *, s32, s32);
s32 SuccessItem_CountGear(void *, s32);
s32 SuccessItem_Add(void *, s32);
s32 SuccessItem_Remove(void *, s32, s32);
void SuccessItem_RemoveBagPlace(void *, s32);
s32 SuccessItem_RemoveFromBag(void *, s32);
s32 SuccessItem_CountBag(void *);
s32 SuccessItem_CountInBag(void *, s32);
s32 SuccessItem_CanAdd(void *, s32);
s32 SuccessItem_Count(void *, s32);
s32 SuccessItem_GetEquippedBonus(void *, s32);
void SuccessItem_Equip(void *, s32, s32);
s32 SuccessItem_GetPrice(void *, s32, s32);
void SuccessItem_CountDownEffects(void *);
void *SuccessEquipMenu_Get(void);
void *SuccessEquipList_Open(void *, void *, s32, s32);
void *SuccessEquipList_Get(void);
void SuccessEquipList_RefreshOthers(void);
void SuccessEquipList_Fill(u8 *);
u32 SuccessEquipList_Slide(void *, s32);
s32 SuccessEquipList_FadeBackground(void *);
void SuccessEquipList_DrawEntries(void *);
void SuccessEquipList_DrawSelected(void *);
void SuccessEquipList_DrawPicture(u8 *, s32, s32, s16, s16);
void SuccessEquipList_DrawCursor(u8 *);
void SuccessEquipList_BuildDiscardWindow(u8 *);
void SuccessEquipList_AskDiscard(u8 *);
void SuccessEquipList_UpdateDiscard(void *);
void *SuccessItemMenu_Open(void *, void *, s32);
void *SuccessItemMenu_Get(void);
s32 SuccessItem_TestUse(void *, s32);
s32 SuccessItem_IsPresent(void *, s32);
u32 SuccessItemMenu_Slide(void *, s32);
void SuccessItemMenu_Refresh(void *);
void SuccessItemMenu_StartIconJump(void *);
void SuccessItemMenu_UpdateIconJump(void *);
void SuccessItemMenu_DrawDescription(void *);
void SuccessItemMenu_DrawCursor(u8 *);
void SuccessItemMenu_BuildDiscardWindow(u8 *);
void SuccessItemMenu_AskDiscard(u8 *);
void SuccessItemMenu_UpdateDiscard(void *);
void SuccessItemMenu_BuildMessage(u8 *);
void SuccessItemMenu_ShowMessage(void *, s32);
void SuccessItemMenu_UpdateMessage(void *);
void *SuccessBlinkWindow_Create(void *);
void *SuccessBlinkWindow_Destroy(void *, s32);
void SuccessBlinkWindow_SetState(void *, u8);
void SuccessBlinkWindow_CreateCursor(void *, void *, u8);
void SuccessBlinkWindow_BlinkCursor(void *);
void fn_1_1EF9B0(void);
void SuccessBlinkWindow_DestroyCursor(u8 *);
void SuccessBlinkWindow_StartSlide(u8 *, s32, s16, s16, s16);
s32 SuccessBlinkWindow_UpdateSlides(void *);
void *SuccessEquipMenu_Open(void *, void *);
void *SuccessItemMenu_Create(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
