/* Functions of src/game/match/at_bat/cpu_pitch.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_CPU_PITCH_H
#define GAME_MATCH_AT_BAT_CPU_PITCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuPitch_PrepareQuickPlay(void);
void CpuPitch_WaitToThrow(void);
void CpuPitch_PressButtons(void);
s32 CpuPitch_PickPickoffBase(void);
void CpuPitch_ChoosePitch(void);
void CpuPitch_UpdateAim(void);
void fn_1_72EFB4(void);
void CpuPitch_PickTarget(void);
void CpuPitch_PrepareEasy(void);
void CpuPitch_ChooseEasyPitch(void);
void CpuRun_UpdateStealPlan(void);

#ifdef __cplusplus
}
#endif

#endif
