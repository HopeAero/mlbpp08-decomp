/* Functions of src/engine/2d/picture.c that other files use. */
#ifndef ENGINE_2D_PICTURE_H
#define ENGINE_2D_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Picture_Create(void *);
void *Picture_Destroy(void *, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);
void Picture_SetAutoPos(void *, s32);
void Picture_SetLinearFilter(void *, s32);
s32 Picture_TryCast(s32, void *, s32 *);
void Picture_Draw(void *);
s32 Picture_IsAutoPos(void *);
s16 *Layout_GetPlace(s32, s32);
s16 *Layout_GetArea(s32, s32);
u8 Picture_GetPaletteOffset(void *);
void Picture_SetOwnTextures(void *, s32);
void Picture_SetOwnPalettes(void *, s32);
void Picture_SetInset(void *, f32);
void Picture_SetTextures(void *, intptr_t);
void Picture_SetRenderState(void *, void *);
void Picture_SetPaletteOffset(void *, u8);
void *Picture_ResolveTextures(s32, u32);
void *Picture_ResolvePalettes(s32, u32);

#ifdef __cplusplus
}
#endif

#endif
