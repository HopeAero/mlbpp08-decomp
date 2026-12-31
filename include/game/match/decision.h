/* Functions of src/game/match/decision.c that other files use. */
#ifndef GAME_MATCH_DECISION_H
#define GAME_MATCH_DECISION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Pitcher_CountOut(void);
void Decision_CheckStarterWin(void);
void Decision_UpdateReliefWin(void);
void Decision_Finish(void);
void Bases_UpdateBeforePitch(void);

#ifdef __cplusplus
}
#endif

#endif
