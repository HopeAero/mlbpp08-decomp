/* Functions of src/game/match/cpu_sub_pinch_hitter.c that other files use. */
#ifndef GAME_MATCH_CPU_SUB_PINCH_HITTER_H
#define GAME_MATCH_CPU_SUB_PINCH_HITTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuSub_ConsiderPinchHitter(void);
s32 CpuSub_WillBatAgain(s32);

#ifdef __cplusplus
}
#endif

#endif
