/* Functions of src/game/season/finance_display.c and src/game/season/finance_display_2.c that other files use. */
#ifndef GAME_SEASON_FINANCE_DISPLAY_H
#define GAME_SEASON_FINANCE_DISPLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FinanceDisplay_Build(void *);
void *Finance_GetBonusLevelRule(s32);
s32 Finance_GetNoBonusTextId(void);
f32 Finance_GetBonusCapRate(s32);
s32 Finance_CalcLevelBonusAmount(void *, s32, s32);
s32 Finance_CalcEventBonusAmount(void *, s32);
void Finance_SetLedgerMoney(s32 *, s32);
s32 Finance_GetLedgerMoney(s32 *);
void Finance_ChangeMoney(s32 *, s32);
void Finance_SetMonthlyItem(void *, s32, s32, s32);
void Finance_AddMonthlyItem(void *, s32, s32, s32);
s32 Finance_ReadMonthlyItem(void *, void *, s32);
void Finance_SetYearlyItem(void *, s32, s32, s32);
void Finance_AddYearlyItem(void *, s32, s32, s32);
s32 Finance_ReadYearlyItem(void *, void *, s32);
void Finance_StorePayrollForYear(void *, void *, s32);
s32 Finance_ReadPayrollForYear(s32 *, s32);
void *fn_1_6992A8(void *, s32);
void FinanceDisplay_FillMonthlyLedger(void *, s32, void *);
void FinanceDisplay_FillYearlyLedger(void *, void *);
void *Finance_GetEventBonusRule(void *);

#ifdef __cplusplus
}
#endif

#endif
