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

#ifdef __cplusplus
}
#endif

#endif
