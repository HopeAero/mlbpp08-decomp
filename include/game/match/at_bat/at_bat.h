/* Functions of src/game/match/at_bat/at_bat.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_H
#define GAME_MATCH_AT_BAT_AT_BAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void AtBat_ResetCounters(void);
void AtBat_Update(void);
void AtBat_ResetPitcherSide(void);
void AtBat_SetUpStartingPitcher(void);
void *fn_1_73BEB4(void);
void *fn_1_73BECC(void);
void AtBat_RegisterPitcher(void);
void AtBat_ClearPlans(void);
void AtBat_CenterCursors(void);
void AtBat_RefreshForPitch(void);
s32 AtBat_IsStepOffDone(void);
void AtBat_ReleasePitch(void);
void AtBat_TryStartSteal(void);
s32 Bat_CheckFoulOffBody(void);
s32 Pitch_IsPitchout(void);
s32 Bases_CountOccupied(void);

#ifdef __cplusplus
}
#endif

#endif
