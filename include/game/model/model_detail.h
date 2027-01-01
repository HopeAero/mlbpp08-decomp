/* Functions of src/game/model/model_detail.c that other files use. */
#ifndef GAME_MODEL_MODEL_DETAIL_H
#define GAME_MODEL_MODEL_DETAIL_H

#include "common.h"
#include "game/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ModelDetail_Create(void *);
void ModelDetail_SetCamera(void *, s32);
void fn_1_156788(void);
void fn_1_15678C(void);
void ModelDetail_UpdateAll(u8 *);

#ifdef __cplusplus
}
#endif

#endif
