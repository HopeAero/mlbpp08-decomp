/* Functions of src/game/season/season_match_bonus.c and src/game/season/season_match_bonus_2.c and src/game/season/season_match_bonus_3.c that other files use. */
#ifndef GAME_SEASON_SEASON_MATCH_BONUS_H
#define GAME_SEASON_SEASON_MATCH_BONUS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PostMatchIncome_GetBreakdown(void);
s32 PostMatchIncome_GetCategoryEntry(void *, s32);
s32 PostMatchIncome_GetBonusEntry(void *, s32);
void *FinanceReportPage_New(void *);
s32 FinanceReportPage_GetSectionNode(s32 *, s32);
void *SeasonMatchBonusManager_Get(void);
void SeasonMatchBonusManager_ResetLevelBonuses(void);
void SeasonMatchBonusManager_ClearLevelBonuses(void);
void SeasonMatchBonusManager_ResetDailyResults(void);
void *FinanceReportTitle_New(void *, s32);
s32 Finance_GetBalanceTier(void *);
s32 Finance_CalcMonthIncome(void *);
s32 Finance_CalcMonthExpenses(void *);
s32 Finance_CalcYearIncome(void *);
s32 Finance_CalcYearExpenses(void *);
void *SeasonMatchBonus_Init(void *);
void PostMatchIncome_CalcMatchRewards(void *, s32, s32, s32);
void SeasonSetup_Close(void);
void SeasonSetup_Create(void);
void *SeasonSetup_Get(void);
void fn_1_69E4A8(u8 *);
void SeasonSetup_RankSetupTeams(u8 *);
void SeasonSetup_SortTeamsByPayroll(u8 *);
void SeasonSetup_RestoreDefaultTeamList(u8 *);
void SeasonSetup_WriteTeamEntry(u8 *, s32, s32, s32, s32);
void SeasonSetup_SetArrangeTeam(void *, void *, s32, s32, s32, s32, u8);
void *OptionRow_New(void *);
void *OptionsRow_Init(void *);
void OptionsRow_Build(void *);
s32 OptionsRow_NextValue(void *);
s32 OptionsRow_PreviousValue(void *);
void OptionsRow_SetLockIndicator(void *, s32);
void *OptionsMenu_CountChoices(void *);
void FinanceDisplay_ShowMonthlyReports(void *, s32, s32);
void FinanceDisplay_ShowYearlyReports(void *, s32);
void MonthTitle_Show(void *, s32);
s32 Finance_CalcMonthProfit(void *);
s32 Finance_CalcYearProfit(void *);
void SeasonSetup_LoadSavedTeamList(void *);
void SeasonSetup_SaveWorkingTeamList(void *);
void *SeasonSetup_GetShownTeam(void *, void *);
void *SeasonSetup_FindTeamEntryByCode(void *, s32);
void *SeasonSetup_GetUserTeamEntry(void *);
void Season_PlaceTeams(void *);
void OptionRow_SetOption(void *, s32, void *, s32);
void OptionRow_SetValue(void *, void *);
void SeasonSetup_GetTeam(void *, s32);
void PostMatchIncome_RecordGameEarnings(void *, s32, s32, u8);
void YearTitle_Show(void *, s32);
void *PostMatchIncome_SummarizeMatchEvents(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
