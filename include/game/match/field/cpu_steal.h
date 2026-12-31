/* Functions of src/game/match/field/cpu_steal.c that other files use. */
#ifndef GAME_MATCH_FIELD_CPU_STEAL_H
#define GAME_MATCH_FIELD_CPU_STEAL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 CpuRun_DecideSteal(void);
void CpuRun_AbandonSteal(void);
void Bases_SendAllRunners(void);

#ifdef __cplusplus
}
#endif

#endif
