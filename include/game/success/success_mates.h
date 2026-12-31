/* Functions of src/game/success/success_mates.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MATES_H
#define GAME_SUCCESS_SUCCESS_MATES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 PackedPlayer_GetPitchSpeed(void *);
s32 SuccessMates_Add(s32, s32);
void Success_StartWeek(void);
void SuccessMatch_RecordResult(void);
void SuccessMates_RollConditions(void);
void PackedPlayer_SetArmStrength(void *, u8);

#ifdef __cplusplus
}
#endif

#endif
