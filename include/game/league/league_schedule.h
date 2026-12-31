/* Functions of src/game/league/league_schedule.c and src/game/league/league_schedule_2.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_SCHEDULE_H
#define GAME_LEAGUE_LEAGUE_SCHEDULE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LeagueScheduleMenu_BuildCursor(void *);
void LeagueScheduleMenu_PlaceCursor(void *);
void LeagueScheduleMenu_PlayCursorSound(void *);
void LeagueScheduleMenu_RefreshCursor(u8 *);
s32 LeagueScheduleMenu_GetFirstItem(u8 *, s32);
s32 LeagueScheduleMenu_GetLastItem(u8 *, s32);
s32 LeagueScheduleMenu_GetCursorSlot(u8 *, s32);
void LeagueScheduleMenu_BuildButtons(void *);
void LeagueScheduleMenu_BuildHeading(void *);
void LeagueScheduleMenu_BuildRows(void *);
void LeagueScheduleMenu_UpdateSlide(void *);
void LeagueScheduleMenu_RefreshArrows(void *);
s32 LeagueScheduleMenu_StepDay(void *, s32);
void LeagueScheduleMenu_ShowDay(void *, s32);
void LeagueScheduleMenu_StartSlide(void *, s32, s32);
void LeagueScheduleMenu_PlaySlideSound(void *);
void LeagueScheduleMenu_PlayFastSlideSound(void *);
void LeagueScheduleMenu_BuildMessage(void *);
void LeagueScheduleMenu_UpdateMessage(void *);
void LeagueScheduleMenu_ShowMessage(void *);
void *LeagueScheduleRowStore_Create(void *);
void *LeagueScheduleRowStore_Destroy(void *, s32);
s32 *LeagueScheduleRowStore_GetRow(void *, u32);
s32 LeagueScheduleRowStore_Clear(void *);
void *LeagueSchedule_New(void);
void *TeamList_Create(void *);
void *TeamList_CreateEnd(void *);
void *TeamList_Destroy(void *, s32);
void TeamList_Add(void *, void *);
void *TeamList_CreateLink(void *, void *);
void TeamList_GetFirst(void *, void *);
void TeamList_InitPosition(s32 *, s32);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
s32 TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_Clear(void *);
void League_SetMatch(s32, s32, void *);
void League_SetStandings(s32 *, u32);
void League_SetStandingsEntry(s32, s32, s32);
void StandingsEntry_Set(void *, s32, u8);
s32 League_GetStandingsEntry(s32);
u8 League_GetTeamPlace(s32);
s32 League_GetStandings(void);
s32 League_GetGamesPerTeam(void *);
void League_SetMagicNumber(s32);
u8 League_GetMagicNumber(void *);
void League_SetChampion(s32);
s32 League_GetChampion(void *);
void League_MarkChampionDecided(void *);
s32 League_IsChampionDecided(void);
void League_SetDay(s32);
void League_AdvanceDay(void *);
s32 League_GetDay(void);
void League_SetDayCount(s32);
u8 League_GetDayCount(void *);
s32 League_IsSeasonOver(void);
s32 League_SetSkipDay(s32);
u8 League_GetSkipDay(void *);
void League_StartSkip(void);
s32 League_IsSkipping(void);
void League_StopSkip(s32);
void League_ClearPlayedMatches(void);
s32 League_IsMatchPlayed(s32);
s32 League_AreMatchesPlayed(void);
s32 League_GetMatchesPerDay(void);

#ifdef __cplusplus
}
#endif

#endif
