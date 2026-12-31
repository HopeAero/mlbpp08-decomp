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

#ifdef __cplusplus
}
#endif

#endif
