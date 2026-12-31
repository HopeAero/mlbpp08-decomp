/* Functions of src/game/match/at_bat/broken_bat.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_BROKEN_BAT_H
#define GAME_MATCH_AT_BAT_BROKEN_BAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Player_GetOtherPosition(u8 *, u8);
void Bat_StartLoose(void);
void Bat_UpdateLoose(void);
void Player_SetSavedName(void *, void *);
void Player_SetLastName(void *, void *);
void Player_SetFirstName(void *, void *);
void Player_SetPitchType(void *, s32, s32);
u8 Player_GetPitchLevel(void *, u8);

#ifdef __cplusplus
}
#endif

#endif
