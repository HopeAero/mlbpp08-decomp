/* Functions of src/game/season/condition.c that other files use. */
#ifndef GAME_SEASON_CONDITION_H
#define GAME_SEASON_CONDITION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Condition_GetEnergy(void *);
void fn_1_5C1694(void *, s32);
void Condition_SetForm(void *, s32);
u32 Condition_GetAbsence(u32 *);
void Condition_Init(void *);
void Condition_SetEnergy(void *, s32);
void Condition_AddEnergy(void *, s32);
s32 Condition_GetFatigue(void *);
s32 Condition_GetFatigue_5C15BC(void *);
void Condition_LowerFatigue(void *, s32);
void fn_1_5C1668(void *, s32);
s32 Condition_GetForm(void *);
void Condition_AddForm(void *, s32);
void Condition_SetFatigue(void *, s32, s32);
s32 fn_1_5C1688(void *);

#ifdef __cplusplus
}
#endif

#endif
