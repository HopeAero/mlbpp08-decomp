/* Functions of src/engine/gfx/camera.c that other files use. */
#ifndef ENGINE_GFX_CAMERA_H
#define ENGINE_GFX_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PolygonList_Draw(void *);
void Camera_AddToDrawList(u8 *);
void Camera_SetOffset(void *, f32, f32);
void Camera_SetOffsetPoint(void *, f32 *);
f32 Camera_GetOrthoWidth(void);
f32 Camera_GetOrthoHeight(void);
s32 Camera_TryCast(s32, void *, s32 *);
s32 Camera_IsChanged(void *);
void fn_80055610(void);
void *PolygonList_Create(void *);
void Camera_SetCenteredScissor(void *, void *);
void Camera_SetLookAt(void *, void *, void *, void *);
void Camera_SetChanged(void *, s32);
void Camera_Copy(void *, void *);
void Camera_SetClearsColor(void *, s32);
void Camera_SetClearColor(void *, f32 *);
void Camera_SetClearsDepth(void *, s32);
intptr_t Camera_GetOffset(void *);

#ifdef __cplusplus
}
#endif

#endif
