/* Functions of src/engine/2d/palette_anim.c that other files use. */
#ifndef ENGINE_2D_UPDATE_TASK_H
#define ENGINE_2D_UPDATE_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 UpdateTask_TryCast(s32, void *, s32 *);
s32 UpdateTask_OnMessage(void *, void *);
void *UpdateTask_Create(void *);
void *UpdateTask_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
