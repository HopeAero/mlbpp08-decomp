/* Functions of src/game/ui/scroll_window.c and src/game/ui/scroll_window_2.c and src/game/ui/scroll_window_3.c and src/game/ui/scroll_window_4.c that other files use. */
#ifndef GAME_UI_SCROLL_WINDOW_H
#define GAME_UI_SCROLL_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RosterScrollList_New(void *, s32, void *);
void PlayerRowCellHolder_InitNull(void *);
void NodeHolder_InitNull(void *);
s32 RosterScrollList_IsAtTop(void *);
s32 RosterScrollList_IsAtBottom(void *);
void RosterScrollList_GoToBottom(void *);
s32 RosterScrollList_FitsOnPage(void *);
void RosterScrollList_AddEntry(u8 *, void *);
s32 RosterScrollList_GetSelectedEntry(u8 *);
void RosterScrollList_RefreshRows(u8 *, s32, u8);
void *PlayerRowCellHolder_Destroy(void *, s32);
s32 PlayerRowCellHolder_Access(s32 *);
s32 PlayerRowCellHolder_Get(s32 *);
void *Window_Create(void *);
void *Window_Destroy(void *, s32);
void *Window_New(void *);
void Window_Clear(void *);
void Window_ClearDrawLists(void *);
void Window_AddPlacedPicture(void *, void *, s32, s32, void *, s32);
void Window_AddImageAtXY(void *, void *, s32, s32);
void Window_FlushBatch(void *);
void *Window_GetPictureList(void *);
void *ScrollPageCounter_New(void *);
void ScrollPageCounter_SetAlign(void *, s32, s32);
void ScrollPageCounter_SetCurrent(void *, u8 *);
void ScrollPageCounter_SetTotal(void *, s32);
void ScrollPageCounter_SetColor(void *, s32);
void Trade_InitChanceParams(s32 *, s32, s32, s32, s32, s32, s32);
void *fn_1_544330(void *);
void *fn_1_5443BC(void *, s32);
void Roster_RefreshCurrentTeam(s32);
s32 Roster_CheckValidity(void *);
void *TabbedScrollList_Create(void *);
void *TabbedScrollList_Destroy(void *, s32);
void fn_1_5449E4(void *);
void TabbedScrollList_Update(void *);
void TabbedScrollList_EnterHeader(void *);
void TabbedScrollList_WaitEnterHeader(void *);
void TabbedScrollList_ShowHeaderCursor(u8 *);
void TabbedScrollList_UpdateHeaderPos(void *);
s32 TabbedScrollList_GetHeaderIndex(void *);
void TabbedScrollList_SetHeaderActive(void *, s32);
void TabbedScrollList_SetEnabled(void *, s32);
s32 TabbedScrollList_IsHeaderActive(void *);
void fn_1_5451E8(void *);
s32 TabbedScrollList_HasHeader(void *);
s32 TabbedScrollList_GetEvent(void *);
s32 TabbedScrollList_IsInList(void *);
s32 TabbedScrollList_IsBusy(void *);
void *ScrollList_Destroy(void *, s32);
void *ScrollList_Create(void *);
void ScrollList_Build(void *);
void fn_1_54566C(void *);
void ScrollList_UpdateScrollBar(void *);
void ScrollList_UpdateVisibleNodes(void *, s32);
s32 ScrollNodeListIter_NotEqual(void *, void *);
void *ScrollNodeListIter_Deref(void *);
void ScrollNodeList_End(void *, void *);
void ScrollRangeListIter_Init(void *, s32, s32);
void ScrollRangeList_End(void *, void *);
s32 ScrollRangeListIter_NotEqual(void *, void *);
void *ScrollRangeListIter_Deref(void *);
void *ScrollList_BuildVisibleRange(void *);
void ScrollList_Relayout(void *);
s32 ScrollNodeList_IsEmpty(void *);
void ScrollList_DisableEntry(void *, s32);
void *ScrollList_ResetDisabledEntries(void *);
s32 ScrollList_NeedsScroll(void *);
void ScrollList_SelectLast(void *);
s32 ScrollList_ResetToTop(void *, s32);
s32 ScrollList_GetVisibleSlot(s32 *);
void ScrollList_SetVisibleSlot(u8 *, s32, s32);
void ScrollList_SetIndex(void *, s32, s32, s32);
s32 ScrollList_IsSliding(void *);
s32 ScrollBar_IsAnimating(void *);
void ScrollList_SetCursorActive(void *, s32, s32);
void ScrollList_ShowScrollBar(void *);
s32 ScrollList_IsCursorActive(const void *);
void ScrollList_IsCursorVisible(void *);
s32 ScrollList_NeedsRefresh(void *);
void fn_1_546FE4(void *);
void ScrollList_SetPageCurrent(void *, u8 *);
void ScrollList_SetPageTotal(s32, s32);
void ScrollList_Update(void *);
void fn_1_547984(void);
s32 ScrollList_GetMovedFlag(void *);
void ScrollList_SetScrollingFlag(void *, s32);
s32 ScrollList_JustFinishedScroll(void *);
s32 ScrollList_DidSelectionChange(void *);
void ScrollList_SetWrapTop(u8 *, s32);
void ScrollList_SetWrapBottom(u8 *, s32);
s32 ScrollList_DidPlayMoveSound(u8 *);
void ScrollList_SetInputEnabled(void *, s32);
u32 ScrollList_IsInputEnabled(void *);
void *ScrollRangeList_Create(void *);
void *ScrollRangeList_GetAt(void *, void *);
s32 ScrollRangeList_GetSize(s32 *);
void *ScrollNodeList_GetSlot(void *, void *);
void *ScrollNodeList_At(void *, void *);
s32 ScrollNodeList_GetSize(s32 *);
void *LevelsMenu_New(void *);
u32 Condition_IsMoveLocked(void *);
void PlayerRowCellHolder_Set(void *, void *);
void ScrollPageCounter_SetPositions(void *, void *, s32 *);
void Roster_FixIfInvalid(void *);
void TabbedScrollList_Build(void *);
void ScrollList_InitByIds(void *, s32, void *, s32 *, s32, s32, s32);
void ScrollNodeListIter_Next(void *);
void ScrollList_RefreshVisibleRange(void *);
void *ScrollNodeList_GetAt(void *, void *);
void ScrollRangeListIter_Next(void *);
void ScrollList_AttachRowWidget(void *, void *, void *);
s32 ScrollList_IsBusy(void *);
void ScrollList_SetInputActive(void *, void *);
s32 ScrollList_IsFocusedObject(void *, void *);
void ScrollList_SetAutoRefresh(void *, s32);
void Roster_RefreshTeam(s32, void *);
void TabbedScrollList_SetHeaderIndex(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
