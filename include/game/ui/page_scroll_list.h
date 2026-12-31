/* Functions of src/game/ui/page_scroll_list.c and src/game/ui/page_scroll_list_2.c that other files use. */
#ifndef GAME_UI_PAGE_SCROLL_LIST_H
#define GAME_UI_PAGE_SCROLL_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PageScrollList_Create(void *, void *);
void PageScrollList_InitClip(u8 *);
void PageScrollList_ClearCustomSteps(void *);
s32 PageScrollList_ScrollBackward(u8 *);
s32 PageScrollList_ScrollForward(void *, s32);
void PageScrollList_IsSliding(u8 *);
void PageScrollList_SetTopIndex(void *, s32);
s32 PageScrollList_CalcScrollDistance(u8 *, s32);
void PageScrollList_SetEdgeFade(void *, s32);
void PageScrollList_SetInputEnabled(void *, s32);
s32 PageScrollList_IsInputEnabled(u8 *);
s32 PageScrollList_DidScroll(u8 *);
void PageScrollList_Update(void *);
void *ScrollListBase_Create(void *, void *);
void *ScrollNodeList_Init(void *);
void *ScrollListBase_Destroy(void *, s32);
void ScrollListBase_Init(u8 *, void *, s32);
void *ScrollListBase_GetLayerNode(void *, s32);
void ScrollListBase_Build(u8 *, void *);
void ScrollListBase_SetClipMask(void *, void *);
void ScrollListBase_GetClipRect(void *);
void *ScrollListBase_GetExtraRows(void *);
void ScrollListBase_AddScrollBar(void *, void *);
void ScrollListBase_AddRowNode(void *, void *, s32);
void ScrollNodeList_Push(void);
void ScrollListBase_InitClip(u8 *, s32);
void fn_1_59AE78(void);
void ScrollListBase_SetPageCounterColor(u8 *, void *);
void ScrollListBase_UpdateBase(void *);
void fn_1_59AF60(void);
void ScrollListBase_SetPosition(void *, void *);
void ScrollListBase_SetVisible(void *, void *);
s32 ScrollListBase_GetSlideConst(u8 *);
void ScrollListBase_GetRootNode(void *);
void ScrollListBase_GetBackNode(void *);
void *ScrollListBase_GetClipNode(void *);
void *ScrollListBase_GetContentNode(void *);
void *ScrollListBase_GetScrollBarNode(void *);
void ScrollListBase_GetPageCounter(void *);
void ScrollListBase_SetPerLine(void *, s32);
void ScrollListBase_GetCrossPos(void *);
void ScrollListBase_GetScrollPos(void *);
s32 ScrollListBase_CountLines(void *, s32);
void *ScrollListBase_GetPerLine(void *);
void ScrollListBase_MovePrevLine(void *);
void ScrollListBase_MovePrevCross(void *);
void ScrollListBase_MoveNextCross(void *);
void ScrollListBase_MoveNextLine(void *);
s32 ScrollListBase_MapDirection(u8 *, s32);
void *ScrollListBase_GetIndex(void *);
void *ScrollListBase_GetPrevIndex(void *);
s32 ScrollListBase_GetVisibleItems(u8 *);
s32 ScrollListBase_GetTotalLines(u8 *);
void ScrollListBase_ClearCustomSteps(void *);
void ScrollListBase_ResetCustomSteps(void *);
void ScrollListBase_LayoutRows(u8 *);
void ScrollListBase_CalcOffset(void *, s32, void *);
void ScrollListBase_GetStepAt(u8 *, void *, void *);
s32 ScrollListBase_IsInputBlocked(u8 *);
void ScrollListBase_UpdateHoldSpeed(void *);
void ScrollListBase_SetSoundEnabled(u8 *, u8);
void ScrollListBase_PlaySound(u8 *, s32);
void ScrollListBase_SetActive(void *, s32);
u8 ScrollListBase_IsActive(void *);
void ScrollListBase_SetCullAxes(void *, s32);
s32 ScrollListBase_GetCullAxes(void *);
s32 PlayerSearch_GetFilterGroup(s32);
s32 PlayerSearch_GetGroupStart(s32);
s32 PlayerSearch_GetGroupSize(s32);
void PageScrollList_SetCount(void *, s32);
void PageScrollList_StepBackward(void *);
void PageScrollList_StepForward(void *);
f32 Slide_GetProgress(void *);
void PageScrollList_SetInputActive(void *, void *);
void PageScrollList_SetWrapFade(void *, s32);
void ScrollListBase_ClearRows(void *);
s32 ScrollListBase_GetCount(void *);
s32 ScrollListBase_GetMaxTopLine(void *);
s32 ScrollListBase_GetVisibleLines(void *);
void ScrollListBase_SetScrollBarVisible(void *, void *);
void ScrollListBase_SetAllowTrigger(void *, s32);
void ScrollListBase_SetBlockShoulder(void *, s32);
void PlayerScoreEntry_Init(void *, u16, void *);
void *PageScrollList_Destroy(void *, s32);
void ScrollListBase_SetClipRect(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
