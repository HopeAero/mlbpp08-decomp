/* Functions of src/game/season/roster_and_period_stats.c that other files use. */
#ifndef GAME_SEASON_ROSTER_AND_PERIOD_STATS_H
#define GAME_SEASON_ROSTER_AND_PERIOD_STATS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonInjury_AnnounceHealed(s32, s32, u8 *);
void SeasonInjury_AnnounceListEnd(s32, s32, u8 *);
s32 SeasonInjury_IsOn(void);
void fn_1_60CCE8(s32, s32, s32, s32);
s32 SeasonInjury_CanHappen(s32, s32);
s32 SeasonInjury_IsSeasonTime(void);
s32 SeasonInjury_RollChance(s32, s32);
s32 fn_1_60CDCC(void);
void SeasonInjury_AnnounceLong(s32, s32, void *, s32);
void SeasonInjury_AnnounceVeryLong(s32, s32, void *, s32);
u8 *Record_GetSeasonBatting(s32, s32);
u8 *Record_GetSeasonPitching(s32, s32);
u8 *Record_GetCareerBatting(s32, s32);
u8 *Record_GetCareerPitching(s32, s32);
void *Record_GetMatchFeatBatter(void *, s32);
void *Record_GetMatchFeatPitcher(void *, s32);
u8 *Record_GetYearFeatBatter(s32, s32);
u8 *Record_GetYearFeatPitcher(s32, s32);
void Season_ForgetPlayer(void *, void *);
void Record_ForgetPlayer(void *, s32, void *, s32, s32);
s32 Roster_IsNumberFree(void *, u16);
s32 Roster_PickFreeNumber(s32);
void Roster_RenumberTeam(s32);
void Season_AddProYears(void);
void Season_UpdateRookies(void);
u32 LastSeason_GetAtBats(s32);
u32 LastSeason_GetHits(s32);
u32 LastSeason_GetHomeRuns(s32);
u32 LastSeason_GetRunsBattedIn(s32);
u32 LastSeason_GetSteals(s32);
s32 LastSeason_GetAverage(s32);
u32 fn_1_60E1E8(s32);
u32 LastSeason_GetWins(s32);
u32 LastSeason_GetLosses(s32);
u32 LastSeason_GetEra(u32);
f32 LastSeason_GetEraFloat(s32);
u32 LastSeason_GetGamesPitched(s32);
u32 LastSeason_GetStarts(s32);
u32 LastSeason_GetSaves(s32);
u32 fn_1_60E3D8(s32);
u32 fn_1_60E410(s32);
u32 fn_1_60E448(u32);
u32 LastSeason_GetStrikeouts(s32);
s32 LastSeason_GetWinRate(s32);
s32 fn_1_60E4F8(s32);
s32 fn_1_60E538(s32);
u32 LastSeason_GetOuts(s32);
s32 fn_1_60E5B0(s32);
u32 fn_1_60E5EC(s32);
u32 LastSeason_GetStrikeoutsPerNine(s32);
u32 fn_1_60E73C(s32);
u32 fn_1_60E7E8(s32);
u32 fn_1_60E830(s32);
u32 fn_1_60E868(u32);
u32 fn_1_60E8A0(s32);
s32 fn_1_60E8D8(s32);
u32 MonthStats_GetAtBats(s32);
u32 WeekStats_GetAtBats(s32);
u32 MonthStats_GetHits(s32);
u32 WeekStats_GetHits(s32);
u32 MonthStats_GetRunsBattedIn(s32);
u32 WeekStats_GetRunsBattedIn(s32);
u32 MonthStats_GetHomeRuns(s32);
u32 WeekStats_GetHomeRuns(s32);
u32 MonthStats_GetSteals(s32);
u32 WeekStats_GetSteals(s32);
f32 MonthStats_GetOnBasePct(void);
f32 WeekStats_GetOnBasePct(void);
s32 MonthStats_GetAverage(s32);
s32 WeekStats_GetAverage(s32);
u32 fn_1_60F04C(s32);
u32 fn_1_60F084(s32);
u32 MonthStats_GetWalks(s32);
u32 WeekStats_GetWalks(s32);
u32 MonthStats_GetEarnedRuns(s32);
u32 WeekStats_GetEarnedRuns(s32);
u32 WeekStats_GetWins(s32);
u32 WeekStats_GetLosses(s32);
u32 WeekStats_GetSaves(s32);
u32 MonthStats_GetStarts(s32);
u32 WeekStats_GetStarts(s32);
s32 MonthStats_GetEra(s32);
u32 MonthStats_GetReliefGames(s32);
u32 WeekStats_GetReliefGames(s32);
u32 WeekStats_GetStrikeouts(s32);
u32 fn_1_60FDB0(s32);
u32 fn_1_60FDE8(s32);
u32 fn_1_60FEC8(s32);
u32 fn_1_60FF00(s32);
u32 fn_1_60FFE0(s32);
u32 fn_1_610018(s32);
u32 MonthStats_GetSaveChances(s32);
u32 WeekStats_GetSaveChances(s32);
void *Leaders_NewRanker(void);
void *Leaders_GetRanker(void);
void Leaders_FreeRanker(void);
void *PlayerTables_Create(void *);
void *PlayerTables_Destroy(void *, s32);
void Season_SetupPlayerTables(u32 *);
void Roster_SetSlotPlayerId(u16 *, u16);
void PlayerTables_CopyAllRosters(void *);
void PlayerTables_CopyPlayers(void *);
void PlayerTables_FindFreeIds(void *);
void PlayerTables_CopyClubRosters(void *);
s32 NumberMap_IsEmpty(void);
void *TodayParkPicture_New(void *);
void TodayParkPicture_Show(void *, s32, s32);
s32 TodayParkPicture_AddFile(s32);
void TodayParkPicture_AddTodaysFiles(void *);
s32 TodayParkPicture_FreeOthers(void *);
void TodayParkPicture_ListToday(void *);
void *BracketLines_Create(void *);
void *BracketLines_Destroy(void *, s32);
void BracketLines_SetPath(u8 *, s32, s32, s32);
void BracketLines_Hide(void *);
void BracketLine_SetLastStretch(void *, s32);
s32 BracketLine_IsTeam(void *, s32);
void *BracketPiece_New(void *);
s32 *Postseason_GetSeries(s32);
s32 Postseason_GetWinsOfYear(u8, s32, s32);
void Postseason_SetQualifier(s32, s32);
s32 Postseason_GetQualifierNow(s32);
void Postseason_PlaceTiebreaker(s32, s32, s32);
void *Postseason_GetTiebreaker(s32);
void Postseason_ResetTiebreakerState(void);
u8 Postseason_GetFilledPlaces(void);
s32 Postseason_IsSeriesClosed(s32);
void Postseason_MarkDivisionSeriesSetUp(s32, s32);
s32 Postseason_IsDivisionSeriesSetUp(s32);
void Postseason_SetRound(s32);
void *Postseason_GetRound(void);
s32 Postseason_GetQualifier(u8, s32);
s32 Postseason_GetWins(s32, s32);
void Postseason_SetWinner(s32, s32);
s32 fn_1_61336C(s32);
u32 Postseason_GetSeriesEndDay(s32);
s32 Postseason_GetSeriesWinner(s32);
s32 Postseason_GetSeriesLoser(s32);
s32 Postseason_GetSeriesTeam(void *, s32);
s32 Postseason_GetSeriesTeamOfYear(u8, s32, s32);
void Postseason_StoreMvp(void *);
void *Postseason_GetMvp(void);

#ifdef __cplusplus
}
#endif

#endif
