/* Functions of src/game/season/menu/skip_days_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SKIP_DAYS_MENU_H
#define GAME_SEASON_MENU_SKIP_DAYS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SkipDaysMenu_Create(void *);
void *SkipDaysMenu_Destroy(void *, s32);
void SkipDaysMenu_Release(void *);
void SkipDaysMenu_RequestFiles(void *);
void SkipDaysMenu_Build(u8 *);
void SkipDaysMenu_StartEnter(void *);
void SkipDaysMenu_StartLeave(void *);
void SkipDaysMenu_Refresh(void *);
u8 DayEvents_ListUserMessages(void *, u8 *, void *);
void IntList_Empty(void *);
void IntList_Add(void *, s32 *);
s32 SkipDaysMenu_MustStop(void);
void *SeasonCelebrationScreen_New(void *);
void *Draft_New(void *);
void *Draft_Get(void);
void Draft_Kill(void);
s32 Draft_GetBoard(void *);
s32 Draft_PickForTeam(u8 *, s32);
void *RosterPlan_GetFielderCount(void *);
s32 RosterPlan_GetPitcherCount(void *);
void Draft_RemoveProspect(u8 *, s16);
void SkipDaysMenu_Update(void *);
void Draft_Begin(void *, s32);
s32 Draft_AreProspectsReady(u8 *);
s32 Draft_IsBusy(void *);

#ifdef __cplusplus
}
#endif

#endif
