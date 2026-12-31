/* Functions of src/game/season/team_score_list.c and src/game/season/team_score_list_2.c and src/game/season/team_score_list_3.c that other files use. */
#ifndef GAME_SEASON_TEAM_SCORE_LIST_H
#define GAME_SEASON_TEAM_SCORE_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamName_Create(void *, s32, u8);
void *TeamRanking_Init(void *);
s32 TeamRanking_IsAboveAverage(u8 *, s32, s32);
s32 TeamRanking_IsNearBottom(void *, s32, s32, s32);
void *TeamRanking_GetValue(u8 *, s32, s32);
void *TeamRanking_PickFielderNeed(void *, s32);
void *TeamRecord_GetWinRate(s32);
void *TeamRecord_GetWinRateFloat(s32);
u32 TeamRecord_GetGamesPlayed(s32);
void TeamRecord_LogWin(s32);
void TeamRecord_LogLoss(s32);
void TeamRecord_ClearStreak(s32);
void TeamRecord_ExtendWinStreak(s32);
void TeamRecord_ExtendLossStreak(s32);
s32 TeamRecord_GetStreak(s32);
u32 TeamRecord_Get(s32);
void TeamRecord_AddWin(s32);
void TeamRecord_AddLoss(s32);
u32 TeamRecord_GetLosses(s32);
u32 TeamRecord_GetHomeWins(s32);
u32 TeamRecord_GetRoadWins(s32);
s32 TeamRecord_IsOnWinStreak(s32);
s32 TeamRecord_IsOnLossStreak(s32);
void TeamRecord_UpdateLongestWinStreak(s32);
void TeamRecord_UpdateLongestLossStreak(s32);
void TeamRecord_AddScoredFirstWin(s32);
void TeamRecord_AddComebackWin(s32);
void TeamRecord_AddComebackLoss(s32);
void TeamRecord_AddWalkOffWin(s32);
void TeamRecord_AddWalkOffLoss(s32);
void TeamRecord_AddShutoutWin(s32);
void TeamRecord_AddOneRunWin(s32);
void TeamRecord_AddOneRunLoss(s32);
void TeamRecord_AddExtraInningWin(s32);
void TeamRecord_AddExtraInningLoss(s32);
f32 TeamRecord_CalcGamesBehind(s32, s32);
s32 TeamFigure_IsBest(void *);
void TeamFigureRow_AddValue(u8 *, s32, s32);
s32 Team_CalcSeasonStat(s32, void *, s32);
void TeamFigureRow_SumBatting(u8 *, s32, void *);
void TeamFigureRow_SumPitching(u8 *, s32, void *);
void TirednessRules_RefillAllEnergy(void);
void *Player_GetEnergy(void *);
void TirednessRules_AddMatchFatigue(void *);
void TeamRanking_PickWeakerCategory(void *, s32, s32, s32 *, s32);
void TirednessRules_TakeMatchEnergy(void *, void *);
void Player_GetEnergyBonus(s32);
void TeamName_Show(void *, void *, s32, s32);
s32 TeamRecord_CountLast10Wins(void *);
s32 TeamRecord_CountLast10Losses(void *);
s32 TeamRecord_GetWinStreak(void *);
void TeamRecord_AddHomeWin(void *);
void TeamRecord_AddHomeLoss(void *);
s32 TeamRecord_GetHomeLosses(void *);
void TeamRecord_AddRoadWin(void *);
void TeamRecord_AddRoadLoss(void *);
s32 TeamRecord_GetRoadLosses(void *);
u32 TeamRecord_GetLossStreak(void *);
s32 TeamRecord_GetLongestWinStreak(void *);
s32 TeamRecord_GetLongestLossStreak(void *);
s32 TeamRecord_GetScoredFirstWins(void *);
u32 TeamRecord_GetComebackWins(void *);
u32 TeamRecord_GetComebackLosses(void *);
u32 TeamRecord_GetWalkOffWins(void *);
u32 TeamRecord_GetWalkOffLosses(void *);
s32 TeamRecord_GetShutoutWins(void *);
s32 TeamRecord_GetOneRunWins(void *);
s32 TeamRecord_GetOneRunLosses(void *);
s32 TeamRecord_GetExtraInningWins(void *);
s32 TeamRecord_GetExtraInningLosses(void *);

#ifdef __cplusplus
}
#endif

#endif
