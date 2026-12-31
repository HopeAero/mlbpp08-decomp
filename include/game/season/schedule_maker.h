/* Functions of src/game/season/schedule_maker.c and src/game/season/schedule_maker_2.c that other files use. */
#ifndef GAME_SEASON_SCHEDULE_MAKER_H
#define GAME_SEASON_SCHEDULE_MAKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StandingsHeading_New(void *);
void *ScheduleMaker_New(void);
void ScheduleMaker_Free(void *);
void *ScheduleMaker_Create(void *);
void *GameList_Destroy(void *, s32);
void GameList_GetFirst(void *, void *);
void GameList_InitPlace(s32 *, s32);
void GameList_GetEnd(void *, void *);
s32 GameList_AreDifferent(void *, void *);
s32 TeamList_CountTeams(void *);
s32 GameList_IsEmpty(void *);
void *GameList_GetEntry(void *);
void *GameList_MoveNext(void *);
void *TeamList_CreateCopy(void *, void *);
void *TeamList_GetFront(void *);
void TeamList_GetLastPosition(s32 *, void *);
void *SeasonFileLoader_New(void *);
void SeasonFileLoader_Load(void *);
void SeasonFileLoader_Unload(void *);
void *SeasonMatch_Create(void *);
void *SeasonMatch_Destroy(void *, s32);
void *SeasonMatch_RefreshTeamCards(void *, void *);
void SeasonMatch_StoreScore(void *, void *, void *);
s32 SeasonMatch_CountsForStats(void);
void fn_1_60AAE4(void);
void SeasonMatch_StoreTie(void *, void *, void *);
void SeasonMatch_StoreTeams(void *, void *, void *, void *);
void SeasonMatch_Store(void *, void *, void *, void *);
s32 SeasonMatch_GetSeriesGame(void *, s32);
s32 SeasonMatch_GetKind(s32, s32, s32);
s32 SeasonMatch_ShowsMilestones(s32, void *);
s32 SeasonMatch_IsOwnClub(s32, u32);
void Season_ClearTeamsPlayed(void);
s32 Season_IsRegularSeasonDay(void);
s32 Season_IsAllStarGame(void);
void Season_IsFirstRoundGame(void);
void Season_IsChampionshipGame(void);
void Season_IsWorldSeriesGame(void);
void Season_IsSpringGame(void);
void Season_IsTiebreakerGame(void);
void Season_RefreshCardStats(void);
void Season_ClearAllCards(void);
void *LeaderBoard_New(void);
void *LeaderBoard_Get(void);
void LeaderBoard_Fill(s32, s32);
s32 *LeaderBoard_GetEntry(void *, s32, s32);
s32 LeaderBoard_GetCount(void *, s32);
s32 LeaderBoard_CountPlayers(s32, s32, s32);
void LeaderBoard_ListTeamPlayers(s32, s32, void *);
void SalaryCurve_SetStretch(s32 *, s32, s32, s32, s32);
s32 Contract_CalcSalaryByValue(void *, s32);
void LeaderBoard_Free(void);

#ifdef __cplusplus
}
#endif

#endif
