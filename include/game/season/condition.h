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

#ifdef __cplusplus
}
#endif

#endif
