/* Functions of src/game/ui/credits_screen.c that other files use. */
#ifndef GAME_UI_CREDITS_SCREEN_H
#define GAME_UI_CREDITS_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CreditsScreen_Create(void *);
void CreditsScreen_LoadFiles(u8 *);
s32 CreditsScreen_AreFilesReady(u8 *);
u32 CreditsDaylight_GetDay(void *);
s32 CreditsScreen_StartLeaving(u8 *);
u8 *CreditsScreen_FindFreeModel(u8 *);
void *CreditsScreen_Destroy(void *, s32);
void CreditsScreen_Update(void *);
void fn_1_2BDF98(void *);

#ifdef __cplusplus
}
#endif

#endif
