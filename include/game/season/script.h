/* Functions of src/game/season/script.c that other files use. */
#ifndef GAME_SEASON_SCRIPT_H
#define GAME_SEASON_SCRIPT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FilledRosterPanel_New(void *, s32, s32);
void *Script_Create(void *);
s32 Script_GetCommand(void *);
s32 Script_IsTimerOver(u8 *);
void Script_SetWindow(void *, s32);
s32 Script_GetWindow(void *);
s32 Script_GetPosition(void *);
void fn_1_5E6D10(void *, u8);
void *DayTasks_Create(void *);
void fn_1_5E6E0C(void);
void fn_1_5E6E10(void);
void fn_1_5E6E14(void);
void fn_1_5E6810(void *, s32);
void Script_GetBankText(void *, s32);
void Script_Update(void *);
s32 Script_ReadCommand(void *);
s32 Script_GetArg(void *, s32);
void Script_StartTimer(void *, f32);
void Script_Jump(void *, s32);
void Script_Advance(void *, s32);
void Season_RunNightEvents(void *);
void Season_RunDayEvents(void *);
s32 DayTasks_IsBusy(void *);
void fn_1_5E6984(void *);
void fn_1_5E69E0(void *);
void Script_SetWaiting(void *, s32);
void Script_SetCalling(void *, s32);
void Script_SetLeaving(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
