/* Functions of src/game/season/ui/season_previous_month_finance.c and src/game/season/ui/season_previous_month_finance_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PREVIOUS_MONTH_FINANCE_H
#define GAME_SEASON_UI_SEASON_PREVIOUS_MONTH_FINANCE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPreviousMonthFinance_Init(void *, s32, s32);
void *SeasonPreviousMonthFinance_Create(void *, s32, s32);
void SeasonPreviousMonthFinance_Build(void *);
void SeasonPreviousMonthFinance_SetProfitColor(void *, s32);
void *FinanceDisplayHolder_Access(void *);
s32 SeasonNoticeRule_IsInHelpTab(void *, s32);
void *SeasonNoticeRule_Get(s32);
s32 fn_1_67EEBC(void *, s32);
void *ConfettiPanel_New(void *, s32, s32);
void *SeasonMessage_PayReward(void *);

#ifdef __cplusplus
}
#endif

#endif
