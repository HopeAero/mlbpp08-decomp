/* Functions of src/game/season/ui/season_own_part_panel.c and src/game/season/ui/season_own_part_panel_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_OWN_PART_PANEL_H
#define GAME_SEASON_UI_SEASON_OWN_PART_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonOwnPartPanel_New(void *, void *);
void SeasonTrophies_AddWildCard(void);
u32 SeasonTrophies_GetWildCards(void);
void SeasonTrophies_AddDivisionTitle(void);
u32 SeasonTrophies_GetDivisionTitles(void);
void SeasonTrophies_AddDivisionSeries(void);
u32 SeasonTrophies_GetDivisionSeries(void);
void SeasonTrophies_AddPennant(void);
u32 SeasonTrophies_GetPennants(void);
void SeasonTrophies_AddWorldSeries(void);
u32 SeasonTrophies_GetWorldSeries(void);
void SeasonTrophies_AddMonthlyBatter(void);
u32 SeasonTrophies_GetMonthlyBatters(void);
void SeasonTrophies_AddMonthlyPitcher(void);
u32 SeasonTrophies_GetMonthlyPitchers(void);
void SeasonTrophies_AddMonthlyReliever(void);
u32 SeasonTrophies_GetMonthlyRelievers(void);
void SeasonTrophies_AddMonthlyRookie(void);
u32 SeasonTrophies_GetMonthlyRookies(void);
void SeasonTrophies_AddAllStarMvp(void);
u32 SeasonTrophies_GetAllStarMvps(void);
void SeasonTrophies_AddPostseasonMvp(void);
s32 SeasonTrophies_GetPostseasonMvps(void);
void SeasonTrophies_AddLeagueMvp(void);
s32 SeasonTrophies_GetLeagueMvps(void);
void SeasonTrophies_AddBattingTitle(void);
u32 SeasonTrophies_GetBattingTitles(void);
void SeasonTrophies_AddHomeRunTitle(void);
u32 SeasonTrophies_GetHomeRunTitles(void);
void SeasonTrophies_AddRbiTitle(void);
u32 SeasonTrophies_GetRbiTitles(void);
void SeasonTrophies_AddStealTitle(void);
u32 SeasonTrophies_GetStealTitles(void);
void SeasonTrophies_AddWinsTitle(void);
u32 SeasonTrophies_GetWinsTitles(void);
void SeasonTrophies_AddEraTitle(void);
u32 SeasonTrophies_GetEraTitles(void);
void SeasonTrophies_AddStrikeoutTitle(void);
s32 SeasonTrophies_GetStrikeoutTitles(void);
void SeasonTrophies_AddSavesTitle(void);
s32 SeasonTrophies_GetSavesTitles(void);
void SeasonTrophies_AddPitcherAward(void);
u32 SeasonTrophies_GetPitcherAwards(void);
void SeasonTrophies_AddRookieAward(void);
u32 SeasonTrophies_GetRookieAwards(void);
void SeasonTrophies_AddFieldingAwards(s32);
s32 SeasonTrophies_GetFieldingAwards(void);
void SeasonTrophies_AddPositionBatterAwards(s32);
u32 SeasonTrophies_GetPositionBatterAwards(void);
void SeasonTrophies_AddBatterAward(void);
u32 SeasonTrophies_GetBatterAwards(void);
void SeasonTrophies_AddRelieverAward(void);
u32 SeasonTrophies_GetRelieverAwards(void);
void Finance_PayDailySalaries(void);
s32 Finance_CalcPayroll(void);
s32 Finance_GetTaxLimit(s32);
void Finance_PayLuxuryTax(void);
void Finance_AddStandingsIncome(void);
s32 Finance_IsInDebt(void *);
void SeasonTrophies_AddYearAwards(void);
s32 SeasonOwnPartPanel_GetHelpTextId(void *);
u16 SeasonOwnPartPanel_GetPlayerUnderCursor(void *);
s32 SeasonOwnPartPanel_IsUnchanged(void *);
void SeasonOwnPartPanel_LoadOptions(void *);
void SeasonOwnPartPanel_SaveOptions(void *);
void SeasonOwnPartPanel_Enter(void *, s32);
void SeasonTrophies_AddMonthlyAwards(void *);

#ifdef __cplusplus
}
#endif

#endif
