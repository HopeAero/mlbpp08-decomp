/* Functions of src/game/match/at_bat/at_bat_input.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_INPUT_H
#define GAME_MATCH_AT_BAT_AT_BAT_INPUT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Input_ReadAtBat(void);
s32 Input_IsStickChosen(u32);
void AtBat_NextState(void);
void AtBat_LeaveForNext(void);
void AtBat_SetState(s32);
void AtBat_LeaveForState(u8);
void AtBat_RestoreCamera(void);
f32 Pitch_GetZoneLeft(void);
f32 Pitch_GetZoneRight(void);
void SuccessMatch_MarkOwnCharge(u8 *, s32);
s32 AtBat_Allocate(void);
void AtBat_Free(void);

#ifdef __cplusplus
}
#endif

#endif
