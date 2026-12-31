/* Functions of src/game/season/ui/season_practice_board.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_BOARD_H
#define GAME_SEASON_UI_SEASON_PRACTICE_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchBonusRow_New(void *, s32);
s32 MatchBonusRow_ShowLevelChange(s32);
void *MatchBonusRow_IsLevelDown(u8 *);
void *MatchBonusRow_GetLevelNumber(u8 *, s32);
void *MatchBonusTotal_New(void *);
void MatchBonusTotal_SetAmount(void *, s32);
void MatchBonusTotal_StartCount(u8 *);
void SeasonAutoPractice_Open(void);
void *SeasonAutoPractice_Get(void);
void SeasonAutoPractice_Close(void);
void *SeasonPracticeBoard_Destroy(void *, s32);
void *SeasonPracticeEntryList_MoveNext(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_InitPlace(s32 *, s32);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeBoard_FreezeCursor(void *);
void SeasonPracticeBoard_ReleaseCursor(void *);
void SeasonPracticeBoard_SetKind(u8 *, s32, s32);
s32 SeasonPracticeEntryList_GetCount(void *);
s32 SeasonPracticeEntryList_AreDifferent(void *, void *);
s32 SeasonPracticeBoard_JoinSelected(void *);
void SeasonPracticeBoard_SetCursorVisible(u8 *, s32);
void SeasonPracticePickList_GetLast(void *, void *);
s32 SeasonPracticePickList_IsEmpty(void *);
void SeasonPracticePickList_End(void *, void *);
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
s32 SeasonPracticeEntryList_IsEmpty(void *);
void *SeasonPracticeEntryList_Create(void *);
void *SeasonPracticeEntryList_Destroy(void *, s32);
void SeasonPracticeEntryList_Clear(void *);
void SeasonPracticeEntryList_Add(void *, void *);
void *SeasonPracticeEntryList_CreateLink(void *, void *);
s32 SeasonPracticeEntryList_AreSame(void *, void *);
void SeasonPracticeBoard_SetScrolling(void);
s32 SeasonPracticeBoard_HasSelectionChanged(void *);
void *SeasonPracticingPanelHolder_Access(void *);
s32 *SeasonPracticePickList_GetAt(void *, u32);
u8 *SeasonPracticePitchRow_Destroy(u8 *, s32);
void *SeasonPracticePitchRow_New(void *);
void SeasonPracticePitchRow_Build(u8 *);
void MatchBonusRow_SetAmount(void *, s32);
void *MatchBonusRow_GetVisibleMark(void *);
void *SeasonPracticeBoard_Create(void *);
void SeasonPracticeBoard_ToggleGauges(void *);
void SeasonPracticeBoard_GetSelectedGroup(void *);
void *SeasonPracticePickIter_Get(void *);
void SeasonPracticeBoard_Reset(void *);
void SeasonPracticeBoard_Update(void *);
u16 SeasonPracticeBoard_GetSelectedPlayer(void *);
void fn_1_6A7BF4(void *, s32);
void SeasonPracticeBoard_Release(void *);
void MatchBonusRow_SetText(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
