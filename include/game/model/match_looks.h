/* Functions of src/game/model/match_looks.c that other files use. */
#ifndef GAME_MODEL_MATCH_LOOKS_H
#define GAME_MODEL_MATCH_LOOKS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchLooks_Get(void);
void MatchLooks_StartAll(void *);
s32 MatchLooks_IsAllDone(void *);
void MatchLooks_StartForScene(void *, s32, s32, s32, s32);
s32 MatchLooks_IsSceneDone(void *);
s32 MatchLooks_IsMatchEndDone(void *);
void *ModelDetail_Create(void *);
void ModelDetail_SetCamera(void *, s32);
void fn_1_156788(void);
void fn_1_15678C(void);
void ModelDetail_UpdateAll(u8 *);
void *ModelDetail_Destroy(void *, s32);
void ModelDetail_RunStep(void *);

#ifdef __cplusplus
}
#endif

#endif
