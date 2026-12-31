/* Functions of src/engine/system/scene.c that other files use. */
#ifndef ENGINE_SYSTEM_SCENE_H
#define ENGINE_SYSTEM_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Scene_Init(void *);
void *Scene_Destroy(void *, s32);
void *Scene_GetCamera(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
