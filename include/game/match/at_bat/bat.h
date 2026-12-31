/* Functions of src/game/match/at_bat/bat.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_BAT_H
#define GAME_MATCH_AT_BAT_BAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Bat_CalcCursorTilt(void);
void Bat_RefreshAim(void);
void Bat_MoveCursor(void);
void *Batter_Update(void);
void Batter_UpdateAfterCall(void);
void Bat_PickBuntKind(void);
void Bat_StartRunAfterBunt(void);
void Bat_MarkOffer(void);
s32 Bat_CheckFoulTip(void);
void Bat_CountSwing(void);
void Bat_CountPitchSeen(void);
u8 Bat_HasSwung(void);
f32 Bat_RollQuickPlayAngle(f32, f32, f32, f32);
void Bat_SetHitAngles(f32, f32);
s32 Pitch_GetArrivalStep(s32);
s32 Pitch_GetFinalStep(s32);
s32 Catcher_GetPitchStep(s32);
s32 Bat_GetHitSector(void);
s32 Pitch_GetInsideOutside(void);
void Math_AddToCounter(u8 *, s32);
s32 Bat_ResolveContact(void);
void AtBat_ClearPitchList(void);

#ifdef __cplusplus
}
#endif

#endif
