/* Functions of src/engine/gfx/gfx.c and src/engine/gfx/gfx_2.c that other files use. */
#ifndef ENGINE_GFX_GFX_H
#define ENGINE_GFX_GFX_H

#include "common.h"
#include "engine/gfx/gfx_state.h"

#ifdef __cplusplus
extern "C" {
#endif

extern GfxState *gGraphics;

s32 DisplayListBuffer_GetSize(void *);
void *DiscErrorScreen_Create(void *);
s32 Gfx_LayoutToScreenX(s32);
s32 Gfx_LayoutToScreenY(s32);
void *Gfx_GetTextures(GfxState *);
void Gfx_SetFrameMode(GfxState *, s32);
s32 Gfx_GetFrameMode(GfxState *);
void *Gfx_GetMtxStack(GfxState *);
void Gfx_ResetTexMaps(GfxState *);
s32 Gfx_IsLightingOn(GfxState *);
void Gfx_SetVertexColor(GfxState *, s32);
u8 Gfx_IsVertexColorOn(GfxState *);
void Gfx_ResetLights(GfxState *);
GfxVec4 *Gfx_GetAmbientColor(GfxState *);
GfxVec4 *Gfx_GetKeyLightColor(GfxState *);
void Gfx_SetViewportOffset(GfxState *, f32, f32);
void *Gfx_GetFrameBuffer(GfxState *);
GfxViewport *Gfx_GetViewport(GfxState *);
GfxRect *Gfx_GetScissor(GfxState *);
void Gfx_CheckFrameLate(GfxState *);
void Gfx_ClearFrameLate(GfxState *);
void fn_80046854(GfxState *);
u8 Gfx_IsFrameLate(GfxState *);
void Gfx_InitDisplayCopy(GfxState *);
void Gfx_FinishDrawing(GfxState *);
void Gfx_WaitDrawDone(GfxState *);
void Gfx_WaitRetrace(GfxState *);
s32 Gfx_UpdateRetraceCount(GfxState *);
void Gfx_WaitRetraceIfBusy(void);
f32 *Gfx_GetTevColor(GfxState *);
void Gfx_SetColorUpdate(GfxState *, u8);
u8 Gfx_GetColorUpdate(GfxState *);
u8 Gfx_GetAlphaUpdate(GfxState *);
u8 Gfx_GetZCompare(GfxState *);
s32 Gfx_GetZFunc(GfxState *);
void Gfx_SetCullMode(GfxState *, s32);
u32 Gfx_GetCullMode(GfxState *);
u8 Gfx_GetZCompLoc(GfxState *);
u8 Gfx_IsFogEnabled(GfxState *);
s32 Gfx_GetBlendType(GfxState *);
s32 Gfx_GetBlendSrc(GfxState *);
s32 Gfx_GetBlendDst(GfxState *);
s32 Gfx_GetBlendOp(GfxState *);
void Gfx_ApplyViewport(GfxState *);
void Gfx_ApplyScissor(GfxState *);
void DisplayListBuffer_Create(void *);
void *DisplayListBuffer_Destroy(void *, s32);
void DisplayListBuffer_Release(void *);
void DisplayListBuffer_Flush(void *);
void Gfx_SetOrthoScale(GfxState *, f32 *);
void Gfx_SetPixelAspect(GfxState *, f32 *);
void Gfx_SetColorChannels(GfxState *, s32);
void Gfx_ResetTevStages(GfxState *);
s32 Gfx_AddTevStage(GfxState *);
s32 Gfx_GetLastTexMap(GfxState *);
s32 Gfx_AddTexMap(GfxState *);
void Gfx_ResetTexCoords(GfxState *);
s32 Gfx_GetLastTexCoord(GfxState *);
s32 Gfx_AddTexCoord(GfxState *);
void Gfx_ClearTevMode(GfxState *);
void Gfx_SetLighting(GfxState *, s32);
void Gfx_SetAmbientColor(GfxState *, f32 *);
void Gfx_SetLight(GfxState *, s32, f32 *, f32 *);
GfxVec4 *Gfx_GetLightDir(GfxState *, s32);
void Gfx_SetKeyLightColor(GfxState *, f32 *);
void Gfx_SetViewport(GfxState *, GfxViewport *);
void Gfx_SetViewMatrix(GfxState *, GfxMtx34 *);
void Gfx_SetProjection(GfxState *, GfxMtx44 *);
void Gfx_SetModelMatrix(GfxState *, GfxMtx34 *);
s32 Gfx_GetBoneMatrices(GfxState *, GfxMtx34 **, s32 *);
void Gfx_LoadMatrixList(GfxState *, u8 *);
void Gfx_SetScissor(GfxState *, const GfxRect *);
void Gfx_EndFrame(GfxState *);
void Gfx_SetVirtualScreenCamera(GfxState *);
void Gfx_SetScreenCamera(GfxState *);
void Gfx_SetTevColor(GfxState *, f32 *);
void Gfx_ResetState(GfxState *);
void Gfx_SetTextureWrap(GfxState *, s32, s32);
s32 Gfx_GetTextureWrapS(GfxState *);
s32 Gfx_GetTextureWrapT(GfxState *);
void Gfx_DrawTexturedRect(GfxState *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_DrawTexturedQuad(GfxState *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_SetCopyAntiAlias(GfxState *, u8);
void Gfx_SetCopyVertFilter(GfxState *, u8);
u8 Gfx_GetCopyAntiAlias(GfxState *);
void Gfx_SetAlphaUpdate(GfxState *, u8);
void Gfx_SetZMode(GfxState *, u8, s32, u8);
void Gfx_SetZCompare(GfxState *, u8);
void Gfx_SetZUpdate(GfxState *, u8);
u8 Gfx_GetZUpdate(GfxState *);
void Gfx_SetZCompLoc(GfxState *, u8);
void Gfx_SetFogEnable(GfxState *, s32);
void Gfx_SetBlendMode(GfxState *, s32, s32, s32, s32);
void Gfx_SetBlendType(GfxState *, s32);
s32 Gfx_GetAlphaComp0(GfxState *);
u8 Gfx_GetAlphaRef0(GfxState *);
s32 Gfx_GetAlphaOp(GfxState *);
s32 Gfx_GetAlphaComp1(GfxState *);
u8 Gfx_GetAlphaRef1(GfxState *);
void Gfx_SetClipMode(GfxState *, s32);
s32 Gfx_GetClipMode(GfxState *);
s32 Gfx_GetZTextureOp(GfxState *);
s32 Gfx_GetZTextureFormat(GfxState *);
s32 Gfx_GetZTextureBias(GfxState *);
void Gfx_AddTextureStage(GfxState *);
void Gfx_AddVertexColorStage(GfxState *);
void Gfx_AddTevColorStage(GfxState *);
s32 Gfx_Init(GfxState *, s32);
f32 Gfx_GetMaxDepth(GfxState *);
void Gfx_SetTextured(GfxState *, s32);
s32 Gfx_IsTextured(GfxState *);
void Gfx_SetLightColor(GfxState *, u32, f32 *);
GfxVec4 *Gfx_GetLightColor(GfxState *, u32);
s32 Gfx_GetLinearFilter(GfxState *);
s32 Remote_GetDeviceKind(void *);
void Gfx_ClearBuffers(GfxState *, s32, s32, f32 *, s32, f32);
u8 Gfx_GetCopyVertFilter(GfxState *);
void DisplayListBuffer_EndWrite(void *, void *);

void Gfx_SetMatrixArray(GfxState *, GfxMtx34 *, s32);
void Gfx_SetAlphaCompare(GfxState *, s32, s32, s32, s32, s32);
void Gfx_SetZTexture(GfxState *, s32, s32, s32);
void Gfx_SetLinearFilter(GfxState *, s32);
void Gfx_SetMovieTev(GfxState *);
void Gfx_DrawTexelRect(GfxState *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_RedrawScreenCopy(GfxState *);
void Gfx_CopyDisplay(GfxState *);
void Gfx_FinishAndCopy(GfxState *);

#ifdef __cplusplus
}
#endif

#endif
