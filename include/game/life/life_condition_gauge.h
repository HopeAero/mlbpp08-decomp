/* Functions of src/game/life/life_condition_gauge.c that other files use. */
#ifndef GAME_LIFE_LIFE_CONDITION_GAUGE_H
#define GAME_LIFE_LIFE_CONDITION_GAUGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeConditionGauge_Create(void *);
void LifeConditionGauge_Build(void *, void *);
void *LifePlayerFilter_Create(void *);
s32 fn_1_40A704(void);
void *LifeRosterWork_New(void *);
void fn_1_40A990(void);
void LifeMove_CallUpNow(void *);
void *LifeCalendar_Create(void *);
s32 fn_1_40AC2C(void);
s32 fn_1_40AC34(void);
void fn_1_40B160(void);
void fn_1_40B22C(void);
void LifeStatsKind_Clear(void *);
void *LifeStatsTable_GetHeight(void *);
void *LifeStatsGrid_InitSetup(u8 *);
void LifeMove_AskCallUp(void *, s32);
void *LifeDayWork_Create(void *);
void *LifeModeData_Create(void *);
void *LifeStatsTable_New(void *, void *, void *);
void *LifeStatsTable_GetLineCount(void *);
void *LifeStatsTable_GetLine(void *, s32, u32);
void *LifeCareerCard_New(void *, void *);
s32 LifeConditionGauge_SetPos(void *, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
