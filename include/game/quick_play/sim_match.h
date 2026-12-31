/* Functions of src/game/quick_play/sim_match.c that other files use. */
#ifndef GAME_QUICK_PLAY_SIM_MATCH_H
#define GAME_QUICK_PLAY_SIM_MATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SimMatch_New(void);
void SimMatch_Delete(void);
void SimMatch_Start(void *);
s32 SimMatch_PlayInnings(void *);

#ifdef __cplusplus
}
#endif

#endif
