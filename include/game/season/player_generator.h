/* Functions of src/game/season/player_generator.c that other files use. */
#ifndef GAME_SEASON_PLAYER_GENERATOR_H
#define GAME_SEASON_PLAYER_GENERATOR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ScoreLine_Create(void *);
void *ScoreLine_Destroy(u8 *, s32);
void ScoreLine_Build(void *);
void fn_1_5F6048(void *, s32);
void fn_1_5F605C(void *, s32);
void ScoreLine_SetTeams(u8 *, s32, s32, s32);
void ScoreLine_ShowPlainScore(u8 *, s32, s32);
void ScoreLine_ShowResult(u8 *, u32, u32);
void *LineupBackup_New(void);
void *LineupBackup_Get(void);
void LineupBackup_Free(void);
void Season_RestoreLineups(void *);
s32 fn_1_5F7124(void);
void MatchRoster_SetupTeam(u8 *, u8 *, s32, s32);
s32 MatchRoster_FillTeam(void *, void *, s32, s32);
s32 MatchRoster_UsesTodaysStarter(void);
s32 MatchRoster_FillSpringTeam(void *, s32, void *);
void *LifeMatchRoster_Create(void *);
void Season_PrepareMatch(void *, s32, s32, s32);
void SeasonOptions_AreInjuriesOn(void);
void SeasonOptions_IsWindOn(void);
void SeasonOptions_AreErrorsOn(void);
void SeasonOptions_IsConditionHidden(void);
void SeasonOptions_GetReplayAmount(void);
void SeasonOptions_IsMatchInfoHidden(void);
void SeasonOptions_GetPitchSpeed(void);
void Season_FindTodaysGame(void *, s32 *, s32 *, s32 *, s32 *, s32 *);
s32 ArrangeRecord_HasOwnUniform(void *);
void fn_1_5F9FC4(void);
void SeasonStats_ClearAll(void);
void AllStar_ClearVotes(void);
void MonthStats_ClearAll(void *);
void WeekStats_ClearAll(void *);
void Season_ClearClubRecords(void *, s32);
void Roster_CompactTeam(void *, s32);
void Roster_GetCreatedPlayersRoom(void);
void Roster_GetOwnPlayersRoom(void);
s32 CpuTeam_SignFreeAgents(void);
void SeasonOptions_AreTradesOn(void);
u32 SeasonOptions_CanTradeCreated(void);
void Growth_ImproveCpuTeams(void *);
void *ClubSetup_Create(void *);
s32 ClubSetup_Destroy(s32, s32);
void Season_RebuildDivisions(s32 *);
void Roster_RefreshPlayerTeams(void);
void *fn_1_5FC604(void *, s32);
void fn_1_5FC65C(void);
void fn_1_5FC6E4(void);
void fn_1_5FC7A8(void);
void fn_1_5FC830(void);
void fn_1_5FC8F4(void);
void fn_1_5FC918(void);
void fn_1_5FC9A0(void);
void DeclineTrait_SetSafePitch(void *, s32);
s32 Ability_HasSafePitchById_5FCA40(void *);
void DeclineTrait_SetHeavyBall(void *, s32);
s32 Ability_HasHeavyBallById_5FCA88(void *);
void DeclineTrait_SetQuickRelease(void *, s32);
s32 DeclineTrait_GetQuickRelease(void *);
void DeclineTrait_SetGreatCatcher(void *, s32);
s32 Ability_HasGreatCatcherById_5FCAFC(void *);
void DeclineTrait_SetGoodCatcher(void *, s32);
s32 Ability_HasGoodCatcherById_5FCB44(void *);
void DeclineTrait_SetHeadfirstSlide(void *, s32);
s32 DeclineTrait_HasHeadfirstSlide(void *);
void DeclineTrait_SetGreatInfieldHitter(void *, s32);
s32 Ability_HasGreatInfieldHitterById_5FCBD4(void *);
void DeclineTrait_SetInfieldHitter(void *, s32);
s32 Ability_HasInfieldHitterById_5FCC1C(void *);
void DeclineTrait_SetBuntMaster(void *, s32);
s32 Ability_HasBuntMasterById_5FCC64(void *);
void DeclineTrait_SetBunter(void *, s32);
s32 Ability_HasBunterById_5FCCAC(void *);
void Standings_UpdateMagicNumbers(void);
void Standings_UpdateMagicNumber(s32, s32);
u8 Standings_CalcMagicNumber(s32, s32);
u8 Team_GetMagicNumber(s32);
void *Schedule_InitGame(void *, s32, s32, s32);
u8 Schedule_GetScore(u8 *, s32);
void Schedule_SetGameState(void *, s32);
s32 Season_DateOrToday(s32);
s32 Schedule_CountGamesByTime(s32, s32);
s32 Schedule_GetUserGameTime(s32, s32);
void Travel_IsNeeded(void *, void *);
void Schedule_FindRival(u32, s32, s32 *, s32 *);
void Schedule_StoreResult(s32, s32 *, s32, s32);
s32 Schedule_GetAllStarGame(void);
s32 Schedule_GetGame(s32, s32);
u32 SeasonOptions_IsRainOn(void);
s32 Season_PickStadium(s32);
s32 Season_FindOpeningDay(s32, s32);
s32 Season_GetLastSpringDay(void);
s32 Season_GetTodaysRival(void);
s32 Season_GetClubPlaceInDivision(s32);
s32 Season_CountLeagueClubs(s32);
s32 Season_GetDivisionSize(s32, s32);
s32 *Season_GetDivisionClubs(s32, s32);
void Season_ListLeagueClubs(s32, s32 *);
s32 Season_GetClubLeague(s32);
u8 *fn_1_5FF3A0(void);
u8 *fn_1_5FF3AC(void);
void SpringCamp_PlaceTeams(void);
void SpringCamp_SetSite(void *, s32);
void *Season_GetState(void);
void Season_SetDate(s16);
void Season_AdvanceYear(void);
s32 Season_GetYearIndex(void);
s32 Season_GetShortYear(void);
u16 Season_GetToday(void);
u8 Postseason_GetGamesToday(void);
s32 Season_GetTodaysGameSlot(void);
void fn_1_5FF624(void *);
u8 Season_GetInterleagueDay(void);
void Travel_SetPlace(void *);
s32 Travel_GetPlace(void);
void PlayerGenerator_Free(void);
void *PlayerGenerator_Get(void);
void PlayerGenerator_RefillNames(void *);
void *DayAdvance_Create(void *);
void *DayAdvance_Destroy(void *, s32);
void DayAdvance_Release(void);
s32 DayAdvance_StepIdle(void);
void DayAdvance_ResetRecordSteps(s32 *);
u8 DayAdvance_HasBegun(void *);
s32 DayAdvance_StepBegin(void *);
s32 DayAdvance_StepBattingRecords(u8 *);
s32 DayAdvance_StepPitchingRecords(u8 *);
s32 DayAdvance_StepRecordsDone(u8 *);
s32 DayAdvance_StepCheckStop(u8 *);
s32 DayAdvance_StepRestPitchers(u8 *);
void fn_1_60456C(void);
s32 DayAdvance_StepFinish(u8 *);
void fn_1_6046C4(void *);
void DayAdvance_FlushMessages(u8 *, s32);
u8 DayAdvance_IsActive(void *);
void fn_1_6048F0(void *);
void *LifeMatch_Destroy_604934(void *, s32);
void Season_SetupTodaysMatch(void *);
void SeasonOptions_GetControlPreset(void);
void Season_SetupMatchBetween(void *, s32, s32, s32);
void SeasonOptions_AllowAll(void);
u8 *SeasonOptions_GetControls(void);
s32 fn_1_605760(void);
s32 fn_1_605788(void);
s32 fn_1_6057B8(void);
u32 fn_1_605814(void);
u32 fn_1_605828(void);
s32 fn_1_60586C(void);
s32 fn_1_6058D0(void);
void Lineup_BuildAllTeams(void);
void *StandingsTable_New(void *, void *);
s32 StandingsTable_GetHeading(void *);
void *StandingsTable_GetList(void *);

#ifdef __cplusplus
}
#endif

#endif
