/* Functions of src/game/match/field/runner_before_pitch.c that other files use. */
#ifndef GAME_MATCH_FIELD_RUNNER_BEFORE_PITCH_H
#define GAME_MATCH_FIELD_RUNNER_BEFORE_PITCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Runner_UpdateBeforePitch(u32);
void Bases_PlaceRunnersBeforePitch(void);
void Runner_ClearBeforePitch(s32);
void Bases_ReadStealOrders(void);
void Runner_OrderSteal(s32);
void Bases_CountStealsDuringPickoff(void);
void Bases_RefreshRunnerMarks(void);

#ifdef __cplusplus
}
#endif

#endif
