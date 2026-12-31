/* Functions of src/game/system/step_stack.c that other files use. */
#ifndef GAME_SYSTEM_STEP_STACK_H
#define GAME_SYSTEM_STEP_STACK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void StepStack_Run(void *, void *, s32);
void *Scoreboard_New(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
