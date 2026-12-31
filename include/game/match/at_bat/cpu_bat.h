/* Functions of src/game/match/at_bat/cpu_bat.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_CPU_BAT_H
#define GAME_MATCH_AT_BAT_CPU_BAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuBat_Update(void);
s32 CpuBat_SteerCursor(f32, f32);
u32 Bases_GetOccupiedMask(void);
s32 Bases_HasScoringRunner(void);
u8 Match_IsLastPossibleInning(void);

#ifdef __cplusplus
}
#endif

#endif
