/* Functions of src/game/success/success_place_steps.c and src/game/success/success_place_steps_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_PLACE_STEPS_H
#define GAME_SUCCESS_SUCCESS_PLACE_STEPS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 SuccessLovePage_Slide(void *, s32);
void SuccessLovePage_Build(void *);
void *SuccessSaveTask_Create(void *);
void *SuccessQuitTask_Create(void *);
void *SuccessPlaceMenu_Open(void *);
void *SuccessPlaceMenu_Get(void);
s32 SuccessPlaceMenu_GetSelected(void *);

#ifdef __cplusplus
}
#endif

#endif
