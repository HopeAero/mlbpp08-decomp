/* Functions of src/engine/gfx/render_state.c and src/engine/gfx/render_state_2.c that other files use. */
#ifndef ENGINE_GFX_RENDER_STATE_H
#define ENGINE_GFX_RENDER_STATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CaptureTexture_Init(void *);
void *CaptureTexture_Destroy(void *, s32);
void CaptureTexture_SetSize(void *, s32, s32);
void TextureReplace_Init(void *);
void *TextureReplace_Destroy(void *, s32);
void *RenderState_GetUnlit(void);
void *RenderState_GetBlended(void);
void *RenderState_GetBlendedDepthWrite(void);
void *RenderState_GetAlphaTested(void);
void *RenderState_GetAdditive(void);
void *RenderState_GetOverlay(void);
void *RenderState_GetAdditiveOverlay(void);
void *RenderState_Create(void);
void RenderState_SetColorWrite(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
s32 RenderState_GetDepthCompare(void *);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetAlphaTest(void *, s32);
void RenderState_SetAlphaCompare(void *, s32);
void RenderState_SetAlphaReference(void *, f32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetFog(void *, s32);
void RenderState_SetCulling(void *, s32);
void fn_80019FE8(void *, s32);
void CaptureTexture_SetSource(void *, s32 *);
void RenderState_Use(void **);
void fn_8001A004(void *, s32);
void CaptureTexture_SetTarget(void *, void *);
void TextureReplace_SetSource(void *, void *);
void TextureReplace_SetTarget(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
