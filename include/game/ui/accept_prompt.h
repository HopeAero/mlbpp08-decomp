/* Functions of src/game/ui/accept_prompt.c that other files use. */
#ifndef GAME_UI_ACCEPT_PROMPT_H
#define GAME_UI_ACCEPT_PROMPT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AcceptPrompt_New(void *, void *);
void AcceptPrompt_SetVisible(void *, s32);
s32 AcceptPrompt_IsVisible(void *);

#ifdef __cplusplus
}
#endif

#endif
