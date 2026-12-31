/* Functions of src/game/match/at_bat/before_pitch.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_BEFORE_PITCH_H
#define GAME_MATCH_AT_BAT_BEFORE_PITCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_1_73594C(void);
u8 fn_1_735994(void);
u8 fn_1_735A00(void);
u8 fn_1_735A4C(void);
u8 Batter_IsRecentering(void);
void Batter_ReleaseBat(void);
u8 Pitcher_IsInDelivery(void);
u8 Pitcher_GetDeliveryStage(void);
void Pitch_SetStartAtHand(void);
u8 Pitcher_GetReleaseStage(void);
s32 fn_1_7360A8(void *);
s32 Pitcher_IsNotSteppingOff(void *);
void AtBat_NotifyPitcher(void *);
void AtBat_StartDelivery(void);
void fn_1_736410(void);
void AtBat_NotifyCatcher(void *);
void AtBat_NotifyUmpire(void *);
void Defense_UpdateBeforePitch(void);
void Fielder_StartShiftMove(void);
void Fielder_TurnToShiftPlace(void);
void Fielder_StartShiftRun(void);

#ifdef __cplusplus
}
#endif

#endif
