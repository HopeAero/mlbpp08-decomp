/* Functions of src/game/ui/credits_build.c that other files use. */
#ifndef GAME_UI_CREDITS_BUILD_H
#define GAME_UI_CREDITS_BUILD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreditsScreen_Build(u8 *);
void CreditsDaylight_SetSpeed(void *, f32);
void CreditsScreen_RemoveItem(void *, void *);
s32 CreditsScreen_GetBatterUniform(u8 *, s32);
void fn_1_2B9FB0(void *, s32, void *);
void *CreditsScreen_New(void *);
void fn_1_2B9FAC(s32);

#ifdef __cplusplus
}
#endif

#endif
