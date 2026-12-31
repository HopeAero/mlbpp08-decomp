/* Functions of src/game/save/password.c that other files use. */
#ifndef GAME_SAVE_PASSWORD_H
#define GAME_SAVE_PASSWORD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LayerGroup_Create(void *, s32);
void *Password_Destroy(void *, s32);
s32 Password_Decode(void *);
void *PasswordGrid_New(void *);
void PasswordGrid_Clear(u8 *);
void *StaminaBar_New(void *);
void Password_Reset(void *);
void Password_SetText(void *, void *);
void Password_CopyPlayerOut(void *, void *);
void StaminaBar_SetFatigue(u8 *, s32);
void StaminaBar_SetPercent(void *, u8);
void PasswordGrid_ShowPlayer(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
