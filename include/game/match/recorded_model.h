/* Functions of src/game/match/recorded_model.c that other files use. */
#ifndef GAME_MATCH_RECORDED_MODEL_H
#define GAME_MATCH_RECORDED_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RecordedModel_Destroy(void *, s32);
s32 RecordedModel_Advance(void *);

#ifdef __cplusplus
}
#endif

#endif
