/* Functions of src/game/season/trade.c that other files use. */
#ifndef GAME_SEASON_TRADE_H
#define GAME_SEASON_TRADE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamStats_AddWinVsEast(s32);
void TeamStats_AddLossVsEast(s32);
void TeamStats_AddWinVsCentral(s32);
void TeamStats_AddLossVsCentral(s32);
void TeamStats_AddWinVsWest(s32);
void TeamStats_AddLossVsWest(s32);
void TeamStats_AddWinVsNational(s32);
void TeamStats_AddLossVsNational(s32);
void TeamStats_AddWinVsAmerican(s32);
void TeamStats_AddLossVsAmerican(s32);
void TeamWeek_AddWin(s32);
void TeamWeek_AddLoss(s32);
u32 TeamWeek_GetLosses(s32);
void TeamWeek_AddRuns(s32, s32);
void TeamWeek_AddRunsAllowed(s32, s32);
void TeamMonth_AddWin(s32, u32);
void TeamMonth_AddLoss(s32, u32);
void TeamMonth_AddRuns(s32, u32, s32);
u32 TeamMonth_GetRuns(s32, u32);
void TeamMonth_AddRunsAllowed(s32, u32, s32);
u32 TeamMonth_GetRunsAllowed(s32, u32);
s32 TeamMonth_GetWinRate(s32, u32);
s32 TeamHistory_GetTotalDivisionTitles(s32);
u32 TeamHistory_GetTotalPennants(s32);
s32 TeamHistory_GetTotalWorldSeries(s32);
s32 TeamHistory_GetTotalWildCards(s32);
u32 TeamHistory_GetTotalWins(s32);
u32 TeamHistory_GetTotalLosses(s32);
void TeamHistory_GetWinRate(s32);
void TeamHistory_AddDivisionTitle(s32);
u32 TeamHistory_GetDivisionTitles(s32);
u32 TeamHistory_GetPennants(s32);
u32 TeamHistory_GetWorldSeries(s32);
void TeamHistory_AddWildCard(s32);
u32 TeamHistory_GetWildCards(s32);
u32 TeamHistory_GetWins(s32);
u32 TeamHistory_GetLosses(s32);
u32 TeamHistory_GetHomeRuns(s32);
u32 TeamHistory_GetWinStreak(s32);
u32 TeamHistory_GetLossStreak(s32);
s32 SeasonMatch_GetChampionClincher(void);
void TradeResult_Init(void *);
s32 fn_1_633D14(void);
s32 Trade_FindStar(void *, s32, s32, u16 *);
void *CpuTrade_Create(void *);
s32 CpuTrade_Destroy(s32, s32);
void *CpuTrade_New(void);
void CpuTrade_Set(void *, void *);
void *CpuTrade_Get(void);
s32 CpuTrade_IsNeededToday(void);
u32 SeasonOptions_AreCpuTradesOn(void);
void CpuTrade_StartDay(u8 *);
s32 fn_1_635D68(void);
s32 CpuTrade_CanGivePlayer(s32, u32, s32, s32, s32);
void TradeOffer_SetPlayer(s32, void *, s32, s32);
u16 TradeOffer_GetPlayer(s32, void *, s32);
void TradeOffer_ClearPlayers(void *);
void TradeOffer_SetMoney(s32, void *, s32, s32);
s32 TradeOffer_GetMoney(s32, void *);
void TradeOffer_SetPending(void *, s32);
u8 TradeOffer_GetTradeCount(void *);
s32 TradeOffer_CountPlayers(s32, void *);
void TradeOffer_Cancel(void *);
s32 TradeOffer_GetDaysLeft(void *);
s32 TradeOffer_IsToUser(void *);
s32 TradeOffer_IsFromUser(void *);
void TradeOffer_IsUserPending(void);
s32 TradeOffer_HasAnyToUser(void);
void Trade_Make(s32);
void Trade_NoteMove(void *, s32, s32);
s32 Trade_KeepsBothTeamsLegal(void *);
s32 Trade_CalcAcceptChance(void *);
void RosterFiller_New(void);
void *RosterFiller_Get(void);
void RosterFiller_Free(void);
void Renewal_ReleaseUnsigned(void *, void *, void *);
void Renewal_ReleasePlayer(void *, s32, s32);
s32 RosterFiller_Complete(u8 *);
void *FreeAgents_Create(void *);
void *FreeAgents_Destroy(void *, s32);
void FreeAgents_ListUserPlayers(u8 *);
u32 fn_1_6391BC(void *, u8 *);
u32 fn_1_6391C4(void);
void Rotation_ResetAllTeams(void);
void fn_1_639220(void *, void *, u8 *, u8 *);
void fn_1_6392A8(s32, s32, s32, s32);
void SeasonOwnPart_SetBatterOn(s32);
void SeasonOwnPart_SetBatterMoment(s32);
void fn_1_6393CC(s32);
void Season_SetFollowedBatter(s32);
void SeasonOwnPart_SetPitcherOn(s32);
void SeasonOwnPart_SetPitcherMoment(s32);
void fn_1_6394DC(s32);
void Season_SetFollowedPitcher(s32);
s32 Rotation_GetDaysToStart(void *, u32);
void *SeasonCelebration_New(void *);
void SeasonCelebration_StepLoadPark(void *);
void Standings_FillAtStart(void);
void Draft_CalcOrder(void);
void WeeklyAward_GetWeek(s32, s32 *);
s32 WeeklyAward_IsToday(void);
s32 WeeklyAward_GetWeekNumber(void);
s32 WeeklyAward_GetLastWeek(void);
void Season_SetPlayerTables(void *, void *, void *);
void Season_ClearPlayerTables(void);
void *fn_1_63AB78(void);
void *LastSeason_GetTable(void);
void *fn_1_63AB90(void);
void *fn_1_63AB9C(void);
void TradeNotice_SetPlayers(void *, void *, s32);
s32 SeasonCelebration_IsOver(void *);
s32 TeamHistory_GetLastWorldSeries(u8);
s32 TeamHistory_CountWorldSeriesRun(u8);
s32 TeamHistory_GetLastPennant(u8);
s32 TeamHistory_CountPennantRun(u8);
s32 TeamHistory_GetLastChampionship(u8);
s32 TeamHistory_CountChampionshipRun(u8);
s32 TeamHistory_GetLastPostseason(u8);
s32 TeamHistory_CountPostseasonRun(u8);
void CpuTrade_Free(void *);
s32 TradeOffer_HasPlayer(s32);
s32 TeamStats_GetWinsVsEast(void *);
s32 TeamStats_GetLossesVsEast(void *);
s32 TeamStats_GetWinsVsCentral(void *);
s32 TeamStats_GetLossesVsCentral(void *);
s32 TeamStats_GetWinsVsWest(void *);
s32 TeamStats_GetLossesVsWest(void *);
s32 TeamStats_GetWinsVsNational(void *);
s32 TeamStats_GetLossesVsNational(void *);
s32 TeamStats_GetWinsVsAmerican(void *);
s32 TeamStats_GetLossesVsAmerican(void *);
s32 TeamWeek_GetWins(void *);
void *TeamHistory_GetMostHits(void *);
void *TeamHistory_GetMostHomeRuns(void *);
void *TeamHistory_GetMostRuns(void *);
void *TeamHistory_GetMostRunsAllowed(void *);
void *fn_1_632CD0(void *);

#ifdef __cplusplus
}
#endif

#endif
