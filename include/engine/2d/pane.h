/* Functions of src/engine/2d/pane.c that other files use. */
#ifndef ENGINE_2D_PANE_H
#define ENGINE_2D_PANE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
f32 Layout_GetDepthOffset(void);
s32 Pane_TryCast(s32, void *, s32 *);
void *Pane_GetPos(void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetZ(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
f32 Pane_GetZ(void *);
void Pane_AddPos(void *, void *);
void Pane_AddPosXY(void *, f32, f32);
void Pane_AddX(void *, f32);
void Pane_AddY(void *, f32);
void Pane_GetWorldPos(f32 *, void *);
f32 Pane_GetWorldX(void *);
f32 Pane_GetWorldY(void *);
void Pane_SetRotZ(void *, f32);
void Pane_AddRotZ(void *, f32);
void Pane_SetScaleXY(void *, f32, f32);
void Pane_SetScaleX(void *, f32);
void Pane_SetScaleY(void *, f32);
f32 Pane_GetScaleX(void *);
f32 Pane_GetScaleY(void *);
void Pane_AddScaleXY(void *, f32, f32);
void Pane_AddScaleX(void *, f32);
void Pane_AddScaleY(void *, f32);
void Pane_SetChanged(void *, s32);
void Pane_SetRoot(void *, s32);
s32 Pane_IsRoot(void *);
void Pane_GetLocalRect(f32 *);
void Pane_SetClipping(void *, s32);
s32 Pane_IsClipping(void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_ResetRect(void *);
void Pane_MoveRect(void *, f32, f32);
void *Pane_GetRect(void *);
void Pane_ShowIfOnScreen(void *, f32);
void Pane_SetTreeRect(void *, void *);
void *Pane_Create(void *);
void *Pane_Destroy(void *, s32);
void Pane_ClearChanged(void *);
void Pane_StartClip(void *);
void Pane_EndClip(void *);
void Pane_SetScissor(void *);
void Pane_AddRotX(void *, f32);
void Pane_AddRect(void *, void *);
void Pane_SetRotX(void *, f32);
void Pane_SetScale(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
