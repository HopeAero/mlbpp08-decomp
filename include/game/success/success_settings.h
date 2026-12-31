/* Functions of src/game/success/success_settings.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_SETTINGS_H
#define GAME_SUCCESS_SUCCESS_SETTINGS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessSettings_Create(void *, void *);
void SuccessSettings_DrawValues(u8 *);
u8 VoiceMenu_IsOpen(void *);
void *SuccessTraining_Open(void *);
void *SuccessTraining_Get(void);
s8 Player_GetInjuryTrait(void *);

#ifdef __cplusplus
}
#endif

#endif
