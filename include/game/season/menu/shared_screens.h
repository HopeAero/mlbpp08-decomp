/* Functions of src/game/season/menu/shared_screens.c that other files use. */
#ifndef GAME_SEASON_MENU_SHARED_SCREENS_H
#define GAME_SEASON_MENU_SHARED_SCREENS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void AllStarTeamMenu_RequestFiles(void);
void AllStarTeamMenu_Build(void *);
void AllStarTeamMenu_Update(u8 *);
s32 AllStarTeamMenu_GetVoteStage(void);
s32 AllStarTeamMenu_GetVotePhase(void);
s32 AllStarTeamMenu_HasExtraText(void);
void AllStarTeamMenu_CreatePanel(void);
void *AllStarVoteMenu_Destroy(void *, s32);
void *AllStarVoteMenu_New(s32);
void *AllStarVoteMenu_Release(void *);
void *TalkScreen_Create(void *);
void TalkScreen_Init(void *);
void TalkScreen_StartEnter(u8 *);
s32 TalkScreen_StepNone(void);
s32 TalkScreen_IsShowingMessage(void *);
void TalkScreen_FadeIn(void *, void *, f32);
void TalkScreen_FadeOut(void *, void *, f32);
void TalkScreen_StartCall(void *);
void TalkScreen_EndCall(void *);
void TalkScreen_IsCallDone(void *);
void TalkScreen_PushInsert(void *);
void TalkScreen_CloseInsert(void *);
void TalkScreen_TurnInsertPage(void *);
void TalkScreen_IsInsertIdle(void *);
void TalkScreen_NeedsInsertAccept(void *);
void TalkScreen_HasMoreInsertPages(void *);
void TalkScreen_RemoveInsertNow(void *);
void TalkScreen_SetPlace(void);
void fn_1_5DB1B4(void);
void TalkScreen_SetSpeaker(void);
void TalkScreen_ShowSpeaker(void);
void *DayEventScreen_New(void *);
void SeasonOptions_IsDraftOn(void);
void SeasonOptions_AreFreeAgentsOn(void);
void *DayGamesMenu_Create(void *);
void DayGamesMenu_Release(void *);
void DayGamesMenu_RequestFiles(void *);
void DayGamesMenu_Build(void *);
void DayGamesMenu_FinishPictureBuild(void *);
void fn_1_5DBCA4(void *);
void DayGamesMenu_Finish(void *, u32);
s32 fn_1_5DBD80(void);
void *DayGamesMenu_GetGameList(void *);
void *CalendarBaseMenu_Create(void *);
s32 CalendarBaseMenu_Destroy(s32, s32);
void CalendarBaseMenu_Release(void *);
void CalendarBaseMenu_RequestFiles(void *);
void CalendarBaseMenu_Build(void *);
void CalendarBaseMenu_FillDayGames(void *);
void CalendarBaseMenu_ShowGamesHelp(void *);
void CalendarBaseMenu_ShowGamesPane(void *, s32);
void CalendarBaseMenu_Update(void *);
void *LeagueStandingsMenu_New(s32);
void CalendarBaseMenu_ShowGamesPicture(void *, s32);
void *BracketMenu_Create(void *);
void *IntList_Create(void *);
void *BracketMenu_Destroy(void *, s32);
void BracketMenu_Release(void *);
void BracketMenu_RequestFiles(void *);
void BracketMenu_Update(void *);
s32 fn_1_5DCC40(void);
s32 IntList_Clear(void *);
void *IntList_InitBlock(void *);
void PlayoffDayMenu_Release(void *);
void PlayoffDayMenu_RequestFiles(void *);
void PlayoffDayMenu_Build(u8 *);
s32 fn_1_5DCFB4(void);
void PlayoffDayMenu_StepWaitAccept(void *);
void PlayoffDayMenu_StartFades(void *);
void *BracketMenu_GetBracket(void *);
void *PlayoffSkipMenu_Create(void *);
void *PlayoffSkipMenu_Destroy(void *, s32);
void PlayoffSkipMenu_Release(void *);
void PlayoffSkipMenu_RequestFiles(void *);
void PlayoffSkipMenu_Build(u8 *);
void PlayoffSkipMenu_Refresh(void *);
void PlayoffSkipMenu_StartFades(void *);
void PlayoffSkipMenu_StartDay(void *);
void PlayoffSkipMenu_StepAdvanceDay(void *);
s32 IntList_GetSize(s32 *);
void IntList_Last(void *, void *);
s32 IntList_IsEmpty(void *);
void IntList_End(void *, void *);
void IntListIter_Set(void *, s32, s32);
s32 *IntListIter_Get(void **);
s32 IntList_PopBack(void *);
s32 fn_1_5DE0BC(void);
s32 PlayoffSkipMenu_IsTodayUnplayed(void);
s32 *IntList_GetAt(void *, u32);
void *AllStarVoteMenu_Create(void *);
void AllStarVoteMenu_Init(void *);
void TalkScreen_Release(void *);
void TalkScreen_Build(void *);
void TalkScreen_Update(void *);
void DayGamesMenu_Refresh(void *);
void DayGamesMenu_Update(void *);
void BracketMenu_Build(void *);
void *PlayoffDayMenu_Create(void *);
void PlayoffSkipMenu_Update(void *);
void PlayoffDayMenu_StartDay(void *);
void DayGamesMenu_SetAutoLeave(void *, s32);
void DayGamesMenu_SetWaitAccept(void *, s32);
void PlayoffDayMenu_Finish(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
