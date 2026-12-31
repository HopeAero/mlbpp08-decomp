/* Functions of src/game/season/roster_work.c and src/game/season/roster_work_2.c that other files use. */
#ifndef GAME_SEASON_ROSTER_WORK_H
#define GAME_SEASON_ROSTER_WORK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RosterWork_Create(void *);
void RosterWork_End(void *);
void RosterWork_CreateTrade(void);
void TeamIdList_Swap(void *, s32, s32);
s32 RosterWork_IsBusy(void *);
void fn_1_5D4AFC(void);
void FrameBudget_Create(u32 *);
s32 FrameBudget_Destroy(s32, s32);
void FrameBudget_Start(void *);
void FrameBudget_Measure(void *);
s32 FrameBudget_IsSpent(void *);
s32 Season_IsFirstDayOf(u32 *, u32);
s32 Season_IsLastDayOf(u32 *, u32);
u8 *RosterWork_Destroy(void *, s32);
void RosterWork_StartDay(void *);
void RosterWork_ResetProgress(void *);
void Roster_ReplanTeam(void *);

#ifdef __cplusplus
}
#endif

#endif
