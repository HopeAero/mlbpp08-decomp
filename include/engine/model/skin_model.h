/* Functions of src/engine/model/skin_model.c that other files use. */
#ifndef ENGINE_MODEL_SKIN_MODEL_H
#define ENGINE_MODEL_SKIN_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Engine_CreateManagers(void);
s32 Engine_InitManagers(void);
intptr_t Engine_GetModules(void);
s32 DeferredFree_Init(s32);
s32 SkinModel_QueryType(s32, void *, s32 *);
s32 SkinModel_FillDefaults(intptr_t);
void SkinModel_LoadMatrix(void *);
s32 Clock_GetDate(void *);
s32 Motion_GetLength(void *);
void SkinModel_CalcPose(void *, void *, f32);
void DeferredFree_Add(void *);

#ifdef __cplusplus
}
#endif

#endif
