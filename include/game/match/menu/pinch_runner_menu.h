/* Functions of src/game/match/menu/pinch_runner_menu.c that other files use. */
#ifndef GAME_MATCH_MENU_PINCH_RUNNER_MENU_H
#define GAME_MATCH_MENU_PINCH_RUNNER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PinchRunnerMenu_New(void *);
void *PitchingSubMenu_New(void *);
void *PitchingSubMenu_Destroy(void *, s32);
void PitchingSubMenu_Init(void *);
void PitchingSubMenu_SetupFlags(void *);
void PitchingSubMenu_Release(void *);
void PitchingSubMenu_Update(void *);
void PitchingSubMenu_Build(void *);
void PitchingSubMenu_EnterFromBottom(void *);
void PitchingSubMenu_EnterFromTop(void *);
s32 PitchingSubMenu_SelectOption(void *, s32);
void PitchingSubMenu_AfterEnter(void *);
void PitchingSubMenu_OnLeave(void *);

#ifdef __cplusplus
}
#endif

#endif
