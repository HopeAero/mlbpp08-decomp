/* Functions of src/game/season/day_simulator.c that other files use. */
#ifndef GAME_SEASON_DAY_SIMULATOR_H
#define GAME_SEASON_DAY_SIMULATOR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonDatePanel_SetGauge(void *, f32);
void *DaySimulator_Create(void *);
void *DaySimulator_Destroy(void *, s32);
void *Postseason_CreateSimulator(void *);
void fn_1_62EBE4(void *);
s32 DaySimulator_FindNextGame(void *, s32 *, s32 *);
void DaySimulator_SetupTeams(void *, s32, s32);
void fn_1_62F084(void);
void *SortTable_New(void);
void *RosterCheck_New(void *);
void fn_1_62FAE4(void);
void fn_1_62FCA0(void);
void fn_1_62FE80(void);
void fn_1_630164(void);
void fn_1_63016C(void);
void fn_1_630170(void);
void fn_1_630174(void);
void Schedule_StoreMatchScore(void *, u8 *, u8 *, s32);
s32 PlaceRecord_GetCampSite(void *);
void Season_SetArrangeFlag(s32, s32);
void Season_HasLineupFlags(s32, s32);
void Season_SetArrangeRecord(void *, s32);
s32 Season_GetArrangeRecord(void *);
s32 Season_GetArrangeRecord_631078(void *);
void Season_SetCampSite(s32, s32);
void Season_SetUserTeam(void *);
void *Season_GetUserTeam(void);
s32 Season_IsUserTeam(void *);
void Season_SetUserLeague(s32);
s32 Season_GetUserLeague(void);
void Season_SetUserDivision(s32);
s32 Season_GetUserDivision(void);
void Season_GetUserPlace(s32 *, s32 *);
void Season_AddSeriesGame(void *);
u8 Season_GetSeriesGamesPlayed(void *);
void Player_SetConditionCounter(void *, s32, u8);
void Season_LowerConditionCounters(void);
void Season_ClearConditionCounters(void);
s32 *Season_GetUserInfo(void);
s32 Season_IsTeamCountChanged(void);
void DaySimulator_Update(void *);
void DaySimulator_Start(void *);
void DaySimulator_StepStart(void *);
void DaySimulator_AdvanceGameIndex(void *);
void DaySimulator_UpdateStandings(void *);
void SortTable_Delete(void *);
void SortTable_Sort(void *, s32);
void SeasonStats_LoadTeam(void *, void *, s32);
void SeasonStats_StoreMatch(void *, void *, void *, void *);
void SeasonStats_StoreTie(void *, void *, void *);
void fn_1_62EB1C(void *);
s32 SortTable_Init(void *, u32, s32);
void SeasonStats_StoreRoster(void *, void *, void *, void *);
void Season_AddLineupFlags(void *, s32);
s32 Season_HasArrangeUniform(void *);
void SpringCamp_GetSite_631194(s32);
void SortTable_SetEntry(void *, u32, s32, void *);

#ifdef __cplusplus
}
#endif

#endif
