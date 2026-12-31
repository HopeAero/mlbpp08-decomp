/* Functions of src/game/season/season_scenes.c that other files use. */
#ifndef GAME_SEASON_SEASON_SCENES_H
#define GAME_SEASON_SEASON_SCENES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonSceneFiles_AddSharedFiles(void *);
void *SeasonSceneQueue_GetOrCreateContext(void);
void *SeasonSceneQueue_GetContext(void);
void *SeasonSceneQueue_Create(void *);
void SeasonSceneQueue_Clear(void *);
void Season_PlanScenes(u8 *);
void SeasonSceneQueue_QueueOfficeReturn(u8 *);
void Season_PlanWeeklyScenes(u8 *);
void SeasonMatch_IncrementRegularGameCount(void);
u16 SeasonMatch_GetRegularGameCount(void);
void SeasonMatch_ResetDayGameCount(void);
void SeasonMatch_IncrementDayGameCount(void);
u16 SeasonMatch_GetDayGameCount(void);
u32 fn_1_697C2C(void);
s32 fn_1_697CB4(s32);
u32 Season_IsFinished(void);
void Finance_ClearMonthlyLedger(void);
void Finance_FillPastMonths(void);
s32 Finance_GetMoney(void);
s32 Finance_GetMonthlyItem(void *, s32);
void Finance_GetYearItem(void *, s32);
void Finance_StoreBalance(void);
void Finance_AddExpense(s32, s32);
void Finance_AddIncome(s32, s32);
s32 Finance_SetFundsAndRefreshLedger(s32);
void Finance_GetYearPayroll(s32);
s32 SeasonSceneQueue_PopScene(void *);
void SeasonSceneQueue_QueuePointsThenTarget(void *, void *);
void SeasonSceneQueue_QueueOfficeFollowUp(void *, void *);
void *FinanceDisplay_New(void *, void *);
void SeasonMessage_MarkDisplayed(s32, s32);
void fn_1_697C54(void *, s32);
s32 SeasonMessage_WasDisplayed(void *);

#ifdef __cplusplus
}
#endif

#endif
