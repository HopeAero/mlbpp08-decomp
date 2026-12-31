/* Functions of src/engine/gfx/gfx.c and src/engine/gfx/gfx_2.c that other files use. */
#ifndef ENGINE_GFX_GFX_H
#define ENGINE_GFX_GFX_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DisplayListBuffer_GetSize(void *);
void *DiscErrorScreen_Create(void *);
s32 Gfx_LayoutToScreenX(s32);
s32 Gfx_LayoutToScreenY(s32);
s32 Gfx_GetTextures(s32);
void fn_80044A08(void *, s32);
s32 fn_80044A10(void *);
s32 Gfx_GetMtxStack(s32);
void Gfx_ResetTexMaps(void *);
s32 Gfx_IsLightingOn(void *);
void Gfx_SetVertexColor(void *, s32);
u8 Gfx_IsVertexColorOn(void *);
void Gfx_ResetLights(void *);
s32 Gfx_GetAmbientColor(s32);
s32 fn_80045D08(s32);
void Gfx_SetViewportOffset(void *, f32, f32);
s32 Gfx_GetViewport(s32);
s32 Gfx_GetScissor(s32);
void Gfx_CheckFrameLate(void *);
void Gfx_ClearFrameLate(void *);
void fn_80046854(void);
u8 Gfx_IsFrameLate(void *);
void Gfx_InitDisplayCopy(void *);
void fn_800472B4(void *);
void Gfx_WaitDrawDone(s32);
void Gfx_WaitRetrace(void *);
s32 Gfx_UpdateRetraceCount(void *);
void fn_800477A8(void);
s32 Gfx_GetTevColor(s32);
void Gfx_SetColorUpdate(void *, u8);
u8 Gfx_GetColorUpdate(void *);
u8 Gfx_GetAlphaUpdate(void *);
u8 Gfx_GetZCompare(void *);
s32 Gfx_GetZFunc(void *);
void Gfx_SetCullMode(void *, s32);
u32 Gfx_GetCullMode(void *);
u8 Gfx_GetZCompLoc(void *);
u8 Gfx_IsFogEnabled(void *);
s32 Gfx_GetBlendType(void *);
s32 Gfx_GetBlendSrc(void *);
s32 Gfx_GetBlendDst(void *);
s32 Gfx_GetBlendOp(void *);
void Gfx_ApplyViewport(void *);
void Gfx_ApplyScissor(void *);

#ifdef __cplusplus
}
#endif

#endif
