/* Functions of src/game/season/season_setup_and_calendar.c that other files use. */
#ifndef GAME_SEASON_SEASON_SETUP_AND_CALENDAR_H
#define GAME_SEASON_SEASON_SETUP_AND_CALENDAR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CalendarList_Fill(u8 *);
void CalendarRowPtr_Init(s32 *, s32);
void *CalendarRowPtr_Destroy(void *, s32);
void *CalendarRowPtr_GetRow(void *);
s32 CalendarRowPtr_Get(s32 *);
void *CalendarListRow_Create(void *);
void *CalendarListRow_Destroy(void *, s32);
void CalendarListRow_BuildName(u8 *);
void CalendarListRow_BuildNote(u8 *);
void CalendarListRow_ShowNote(u8 *);
u8 CalendarListRow_IsNoteShown(u8 *);
s32 Contract_CalcReleaseCost(void *);
void Player_ClearPlayedMark(void);
void Player_SetPlayedMark(void);
s32 Player_HasPlayedThisYear(void);
void Player_KeepLastTitles(void *);
void Player_SetTitlePlace(void *, s32, s32);
u16 Contract_GetTeamDays(void);
void Contract_SetSalary(void *, u16);
void Contract_TakeYear(void *);
s32 Contract_GetYears(void *);
void AllStar_SetVotes(void *, s32);
u32 PlayerTable_GetBatterStars(void *);
u32 PlayerTable_GetPitcherStars(void *);
void Player_SetTeam(void *, s32);
s32 fn_1_62AB40(void);
void Player_SetSourceId(void *, u16);
void Player_ClearSeasonData(void *);
void Player_SetSeptemberMark(u32, s32);
s32 Player_WasUpBeforeSeptember(s32);
void Division_SetTeamCount(void *, u8);
void *League_Init(void *);
s32 League_CountTeams(void *);
s32 TeamEntry_GetClub(s32);
s32 TeamEntry_GetDivision(s32);
s32 TeamEntry_GetLeague(s32);
void *LeagueData_GetLeague(void *, s32);
s32 Season_GetTeamEntry(void *, u32);
u32 Season_AddUpTeams(void *);
void Season_FreeManagers(void);
void *Season_GetModeData(void);
void *LastSeason_GetManager(void);
void *Season_GetModeDataCopier(void);
void *Growth_GetCpuManager(void);
void *Roster_GetManager(void);
void *DayWork_GetManager(void);
void *Season_GetGameRecorder(void);
void *fn_1_62B6A4(void);
void *Season_GetCalendar(void);
void *Season_GetPlayerForgetter(void);
void *SeasonMessage_GetQueue(void);
void *Season_GetChangeFlags(void);
void *Season_GetSkipTarget(void);
void *Season_GetLeagueData(void);
void *Season_GetLeague(s32);
void *Season_GetDivision(void *, s32);
void Schedule_ClearGame(void *, s32);
void Schedule_SetGame(void *, s32, s32);
void Standings_SetMagicNumber(void *, s32, s32);
u8 Standings_GetMagicNumber(u8 *, s32);
u8 *Standings_GetLeagueRow(void *, s32);
u8 *Standings_GetDivisionRow(void *, s32, s32);
void HeadToHead_ClearAll(void);
void AllStar_RemovePlayer(void *);
u16 Leaders_GetCount(s32, s32);
void Leaders_SetCount(s32, s32, u32);
void Leaders_SetPlayer(s32, s32, void *, s32);
s32 WeeklyAward_Get(s32, s32, s32);
void MonthlyAward_StorePlayer(s32, s32, s32, void *);
void MonthlyAward_StoreRookie(s32, s32, void *);
void MonthlyAward_StoreReliever(s32, void *);
void Draft_GetOrder(void);
void Draft_SetHeld(s32);
void Draft_WasHeld(void);
s32 Season_GetClubId(u32);
s32 *Season_GetTeamList();
void Season_CollectTeams(void *, s32);
void Season_CollectLeagueTeams(void *, s32);
s32 Season_CountTeams();
void Season_CountLeagueTeams(void);
s32 Team_GetLeague(void *);
s32 Team_GetDivision(void *);
void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
void *Schedule_FindTeamGame(void *, s32);
s32 Schedule_DidTeamWin(void *, s32);
void Standings_SetLeaguePlace(s32, void *, s32, s32 *);
void Standings_SetDivisionPlace(s32, void *, s32, s32, s32 *);
void AllStar_SetHostTeam(u8, s32);
u16 AllStar_GetHostTeam(u8);
void AllStar_SetWinningLeague(s32);
u8 *AllStar_GetPlayerEntry(s32 *, s32);
s32 AllStar_CountPlayers(s32);
u8 *AllStar_GetCandidate(s32, s32, s32);
u8 *AllStar_GetMvp(void);
s32 AllStar_IsMvp(u32);
void SkipTarget_Init(void *);
s32 SkipTarget_Destroy(s32, s32);
void CalendarList_SetVisible(void *, s32);
s32 CalendarList_GetChosenDay(void *);
void CalendarRowPtr_Reset(void *, void *);
void AllStar_ClearPlayerVotes(void *);
void PlayerTable_SetBatterStars(void *, s32);
void Division_SetTeam(void *, s32, s32);
u8 Division_GetTeamCount(void *);
void Division_IncTeamCount(void *);
void Division_SetClub(void *, s32, s16);
void League_SetTeam(void *, s32, s32);
void TeamEntry_Clear(void *);
void LeagueData_SetTeam(void *, s32, u32);
void Schedule_IsNightGameAt(void *, s32);
s32 Standings_HasMagicNumber(void *, s32);
s32 Schedule_GetDayWinner(void *, s32);
void Season_RollDayWeather(void *);
s32 Schedule_GetWeather(void *, s32);
void SkipTarget_Set(void *, s32, s32);
s32 SkipTarget_IsPassed(void *);
void SkipTarget_SetDay(void *, s32);
void Player_GetProYearsById(void *);
s32 Player_GetTitlePlace(void *, s32);
s32 Player_GetLastTitlePlace(void *, s32);
s32 AllStar_GetVotes(u16);
void PlayerTable_SetPitcherStars(void *, s32);
u16 Contract_GetPastServiceTime(void *);
s32 HeadToHead_GetWins(void *, s32);
s32 HeadToHead_GetLosses(void *, s32);
s32 Awards_IsWinner(s32, s32, u16);
void Season_GetLeagueTeams(s32);
void Team_IsInLeague(s32, void *);
void Team_IsInDivision(s32, s32, s32);
void AllStar_AddPlayer(void *, void *);
void AllStar_DropPlayer(s32, u16);
s32 fn_1_62DA9C(void *);
void Season_CollectDivisionTeams(void *, void *, s32);
void AllStar_SetMvp(void *);
void Season_SetTeamInfo(void *, void *, s32, s32, s32);
void AllStar_StoreCandidate(void *, s32, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
