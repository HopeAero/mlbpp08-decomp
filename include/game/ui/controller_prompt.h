/* Functions of src/game/ui/controller_prompt.c that other files use. */
#ifndef GAME_UI_CONTROLLER_PROMPT_H
#define GAME_UI_CONTROLLER_PROMPT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ControllerPrompt_New(void *);
void ControllerPrompt_Show(void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
