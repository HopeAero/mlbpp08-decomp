/* Functions of src/game/season/day_work.c that other files use. */
#ifndef GAME_SEASON_DAY_WORK_H
#define GAME_SEASON_DAY_WORK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void DayWork_Create(void *);
void *DayWork_Destroy(void *, s32);
void DayWork_SetPostseason(void *, s32);
void DayWork_EndRegularDay(void *);
void DayWork_EndSpringDay(void *);
void DayWork_FinishDay(void);
s32 DayWork_ProcessWeekEnd(void);
s32 Season_ProcessMonthEnd(void *);
s32 Season_CloseYear(void);
s32 Season_OpenSeason(void);
s32 Season_ProcessMonthStart(void);
void fn_1_5D8FBC(void);
void fn_1_5D91DC(void);
void *DayAdvance_CreateLong(void *);
void DayAdvanceLong_Setup(void);
void DayAdvanceLong_Update(void *);
void DayAdvanceLong_Release(void *);
void DayAdvance_StartJumpTo(u8 *, s32);
void DayAdvance_MoveDate(u8 *);
void ModeData_CopyToGame(void *);
u8 *ModeData_GetDefaultContract(s32);
void Season_ListTeamsAndFree(void *, void *);
s32 ModeData_IsPlayerCopied(void);
s32 ModeData_GetPlayerIndex(void *, void *);
s32 ModeData_GetSourceIndex(void *, void *);
u8 *ModeData_GetFileCareerStats(void);
void ModeData_CopyPlayerContract(void *, u16, void *);
void *fn_1_5D98F8(void *);
void CpuTeam_ReleaseExtra(void *);
void *fn_1_5D9D88(s32);
void DayWork_ProcessDay(void *);
void *DayWork_ClosePeriods(void *, s32);
void DayWork_ProcessPeriodStart(void *, s32);
void DayWork_StartSeason(void *);
void **ModeData_Create(void *);
void fn_1_5D9854(void *, void *, void *);
void fn_1_5D98F4(s32);

#ifdef __cplusplus
}
#endif

#endif
