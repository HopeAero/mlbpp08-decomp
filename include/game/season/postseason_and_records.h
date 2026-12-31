/* Functions of src/game/season/postseason_and_records.c and src/game/season/postseason_and_records_2.c that other files use. */
#ifndef GAME_SEASON_POSTSEASON_AND_RECORDS_H
#define GAME_SEASON_POSTSEASON_AND_RECORDS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BracketScreen_Destroy(void *, s32);
s32 fn_1_614E90(void);
void BracketScreen_BlinkTeam(void *, s32);
void BracketScreen_ShowNextBox(void *);
void BracketScreen_StartMoves(void *);
void BracketScreen_Update(void *);
u32 DaySimulator_AreGamesDone(u8 *);
void BracketScreen_ShowWholeBracket(u8 *);
void Roster_ClearSeptemberMarks(void);
void Roster_MarkBeforeSeptember(void);
void Roster_UndoSeptember(void);
s32 Postseason_GetTeamResult(s32, s32);
void fn_1_617C0C(void);
void fn_1_618044(void);
void *Postseason_IsDivisionWinner(void *, s32, u32);
void *Postseason_BreakTie(void *);
void TieList_End(void *, void *);
s32 Postseason_IsQualifierAt(void *, void *, s32);
void PostseasonSeed_Copy(void *, void *);
s32 Postseason_CheckSeriesWinner(s32);
s32 Postseason_GetTeamWins(u8, s32, s32);
void Postseason_GetTeamWinsNow(s32, s32);
s32 Postseason_FindSeriesGame(s32, s32);
void Postseason_PrepareTiebreakers(s32);
s32 Postseason_CheckClinches(s32);
void *fn_1_61A6E8(void *);
void Standings_Update(void);
void Standings_SetQualifiedMark(s32 *);
void Standings_UpdateLeague(s32);
void Standings_UpdateDivision(s32, s32);
s32 Team_GetDivisionPlace(s32);
f32 Team_CalcGamesBehind(void *);
s32 Team_IsLastInDivision(void *);
s32 Standings_CalcMostWins(void *, u8 *);
s32 fn_1_61B1B0(void);
s32 fn_1_61B1B8(void);
s32 fn_1_61B1C0(s32, s32);
s32 Record_IsRetired(void *);
s32 Record_IsEmpty(void *);
s32 Record_IsActive(void *);
u16 Record_GetYear(u8 *);
s32 fn_1_61B3A8(void *);
void Awards_RemovePlayer(s32, s32);
void Leaders_Update(void);
void Record_AddYearFeats(void);
void Record_LinkPlayers(void);
void Record_UpdateCareerBatting(s32);
void Record_UpdateCareerPitching(s32);
void Record_UpdateSeasonBatting(s32);
void Record_UpdateSeasonPitching(s32);
void *AwardEntry_Clear(void *);
s32 AwardEntry_IsPlayer(void *, u16);
void fn_1_61F0A0(void *);
s32 WeeklyAward_GetToday(s32, s32);
void MonthlyAward_GiveRookie(u16, s32);
void MonthlyAward_GiveReliever(u16);
s32 Postseason_WonDivision(s32, s32, s32);
s32 Postseason_WonPennant(s32, s32);
s32 Postseason_GetChampion(void);
s32 Postseason_IsChampion(s32);
void fn_1_61FB30();
void Roster_ResetFreeIds(void);
void Roster_FindFreeIds(void *, u8 *, u32);
u16 Roster_AddArrangePlayer(void *, u16 *, void *);
void Roster_DeletePlayer(void *, u16);
void Roster_SendToFreeAgents(void *, s32, s32);
s32 Roster_MovePlayerToTeam(void *, s32, u16);
s32 Trade_SwapTwoPlayers(void *, void *, void *);
void Roster_SetPlayerTeam(void *, s32, void *);
void Roster_AfterMove(void *, s32, u16);
void Roster_CompactPlace(void *, s32);
void Player_RefreshConditionList(void *);
void DayEvents_Create(void *);
s32 *DayEvents_Destroy(s32 *, s32);
void DayEvents_Clear(void *);
void DayEvents_AddUserFlag(u32 *, u32);
void DayEvents_AddLeagueFlag(u32 *, u32);
void *Retirement_CreateTask(void *);
void BracketScreen_Release(void *);
void BracketScreen_Build(void *, void *);
s32 BracketScreen_AreMovesRunning(void *);
void BracketScreen_StartFades(void *);
s32 BracketScreen_IsFirstFadeDone(void *);
s32 BracketScreen_IsSecondFadeDone(void *);
void BracketScreen_BeginDay(void *);
void BracketScreen_Refresh(void *, s32);
u32 BracketScreen_AreSimulatedGamesDone(void *);
void BracketScreen_SkipSimulation(void *);
void BracketScreen_ShowStopMark(void *);
void *PostseasonCheck_Create(void *);
void Postseason_CloseTiebreaker(void *);
void Postseason_CheckDivisionSeries(void *);
void Postseason_CheckChampionships(void *);
void Postseason_CheckWorldSeries(void *);
void fn_1_61A828(void *, s32);
s32 fn_1_61B2EC(void *);
s32 Record_GetTeam(void *);
void Record_GetDate(void *, u16 *, u8 *, u8 *);
s32 Roster_FillEmptySlot(void *, s32, void *);
void Standings_SortAllTeams(void *, s32);
s32 Roster_ToSeasonPlayerId(void *, s32);
void fn_1_61FB24(void *);
s32 DayEvents_HasAnyUser(void *);
s32 fn_1_621B04(void *);
s32 BracketScreen_IsSimulatorIdle(void *);
void Postseason_IsWildCard(void *, s32);
void Postseason_StartFirstRound(void *);
void Postseason_StartChampionships(void *);
void Postseason_StartWorldSeries(void *);
void BracketScreen_AddSimulatorMarks(void *, void *);
s32 PostseasonCheck_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
