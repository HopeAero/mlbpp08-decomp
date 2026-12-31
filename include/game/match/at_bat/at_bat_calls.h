/* Functions of src/game/match/at_bat/at_bat_calls.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_CALLS_H
#define GAME_MATCH_AT_BAT_AT_BAT_CALLS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s8 Pitch_IsTakenStrike(void);
void Pitcher_SpendStamina(void);
s32 Pitch_GetStrength(s32);
void AtBat_LogPitch(u8);
u8 Pitcher_IsFielderPitching(void);
s32 Pitch_FindBestBreakingSlot(void);
void Batter_SetStandingSide(void);
void Batter_PlaceInBox(void);
void Batter_UpdateSmallSteps(void);
void Batter_HideAtPlate(void);
void BattingPractice_PlacePlayers(void);
void AtBat_CloseScene(void);
void AtBat_NotifyBatter(void *);
u8 Batter_IsDodging(void);
void Batter_StartGameSwing(void);
void Batter_StartPracticeSwing(void);
u8 Batter_IsSwingDone(void);
u8 Batter_IsReturnDone(void);
u8 Batter_IsBuntRaised(void);
u8 Batter_IsBuntPullBackDone(void);

#ifdef __cplusplus
}
#endif

#endif
