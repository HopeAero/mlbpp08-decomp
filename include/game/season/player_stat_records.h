/* Functions of src/game/season/player_stat_records.c that other files use. */
#ifndef GAME_SEASON_PLAYER_STAT_RECORDS_H
#define GAME_SEASON_PLAYER_STAT_RECORDS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void StatText_Get(s32, s32);
s32 Stats_CalcRate(s32, s32);
s32 Stats_CalcCappedRate(s32, s32);
s32 Stats_CalcPerNine(s32, s32);
f32 Stats_CalcRateFloat(s32, s32);
void SeasonStats_StoreTeam(void *);
void SeasonStats_StorePlayer(void *, void *);
void TeamRecord_StoreMatch(u8 *, u8 *, void *);
void SeasonStats_LoadRegular(u8 *);
void Match_LoadRunStreaks(void);
void SeasonStats_FillBattingLine(u16, s32);
void SeasonStats_FillPitchingLine(u16, s32);
u32 SeasonPitching_GetHits(void *);
void PackedPlayer_ClearSeasonFigures(void *);
void StatKind_IsLowerBetter(s32);
s32 StatKind_IsQualified(s32, s32, void *);
s32 Player_IsSeasonBattingQualified(void *);
s32 Player_IsMonthBattingQualified(void *);
s32 Player_IsWeekBattingQualified(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s32 Player_IsMonthPitchingQualified(void *);
s32 Player_CalcSeasonFieldingPercentage(u32);
u32 Player_SumSeasonGamesAtPositions(s32);
s32 Player_CalcCareerWinRate(s32);
s32 Player_CalcSeasonWinRate(s32);
u32 Player_GetCareerWalksAllowed(s32);
u32 Player_GetCareerHitBatters(s32);
u32 Player_GetCareerHomeRunsAllowed(s32);
u32 Player_GetCareerRunsAllowed(s32);
u32 Player_GetCareerHitsAllowed(s32);
u32 Player_GetCareerOuts(s32);
u32 Player_GetCareerSaves(s32);
u32 Player_GetCareerShutouts(s32);
u32 Player_GetCareerCompleteGames(s32);
u32 Player_GetCareerPitchingGames(s32);
s32 Player_CalcCareerEra(s32);
u32 Player_GetCareerLosses(s32);
u32 Player_GetCareerSacrificeFlies(s32);
s32 Player_CalcCareerAverage(s32);
s32 Player_CalcCareerSlugging(u32);
s32 Player_CalcSeasonSlugging(u32);
s32 Player_CalcCareerOnBase(u32);
s32 Player_CalcSeasonOnBase(u32);
u32 Player_GetCareerSteals(s32);
u32 Player_GetCareerRuns(s32);
u32 Player_GetSeasonRuns(s32);
u32 Player_GetCareerGames(s32);
void *RowWidgetList_Create(void *);
void TabbedRowList_Release(u8 *);
s32 RowWidgetListIter_NotEqual(void *, void *);
void RowWidgetList_Begin(void *, s32);
s32 *RowWidgetListIter_Deref(s32 *);
void RowWidgetListIter_Next(s32 *);
void RowWidgetList_End(void *, void *);
s32 RowWidgetList_GetCount(s32 *);
void ScrollRangeListIter_Copy(s32 *, const s32 *);
s32 *RowWidgetList_GetAt(void *, u32);
void *StatsListDisplay_Copy(void *, void *);
s32 StatKind_GetSeasonValue(s32, void *);
s32 StatKind_GetCareerValue(s32, void *);
s32 StatKind_GetLastSeasonValue(s32, void *);
s32 Player_IsCareerBattingQualified(void *);
s32 Player_IsCareerPitchingQualified(void *);
s32 Player_IsCareerWinRateQualified(void *);
s32 Player_IsSeasonWinRateQualified(void *);
s32 StatKind_GetCurrentValue(s32, void *);
u8 *TabbedRowList_Create(void *);
u8 *TabbedRowList_Destroy(void *, s32);
u32 SeasonPitching_GetWalks(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);

#ifdef __cplusplus
}
#endif

#endif
