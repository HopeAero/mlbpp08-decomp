/* Functions of src/game/stadium/chase_field.c that other files use. */
#ifndef GAME_STADIUM_CHASE_FIELD_H
#define GAME_STADIUM_CHASE_FIELD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ChaseField_Open(s32, s32, s32);
s32 fn_1_6E5AC4(void);
void fn_1_6E5ACC(void);
s32 TurnerField_Open(s32, s32, s32);
void fn_1_6E5CE8(void);
void fn_1_6E5CEC(void);
void *CrowdPiece_Destroy(void *, s32);
s32 Crowd_Open(s32, s32, s32, s32);
void Crowd_SetMood(s32, s32);
s32 CamdenYards_Open(s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
