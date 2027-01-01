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
void Gfx_SetFrameMode(void *, s32);
s32 Gfx_GetFrameMode(void *);
s32 Gfx_GetMtxStack(s32);
void Gfx_ResetTexMaps(void *);
s32 Gfx_IsLightingOn(void *);
void Gfx_SetVertexColor(void *, s32);
u8 Gfx_IsVertexColorOn(void *);
void Gfx_ResetLights(void *);
s32 Gfx_GetAmbientColor(s32);
s32 Gfx_GetKeyLightColor(s32);
void Gfx_SetViewportOffset(void *, f32, f32);
s32 Gfx_GetViewport(s32);
s32 Gfx_GetScissor(s32);
void Gfx_CheckFrameLate(void *);
void Gfx_ClearFrameLate(void *);
void fn_80046854(void);
u8 Gfx_IsFrameLate(void *);
void Gfx_InitDisplayCopy(void *);
void Gfx_FinishDrawing(void *);
void Gfx_WaitDrawDone(s32);
void Gfx_WaitRetrace(void *);
s32 Gfx_UpdateRetraceCount(void *);
void Gfx_WaitRetraceIfBusy(void);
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
void DisplayListBuffer_Create(void *);
void *DisplayListBuffer_Destroy(void *, s32);
void DisplayListBuffer_Release(void *);
void DisplayListBuffer_Flush(void *);
void Gfx_SetOrthoScale(void *, f32 *);
void Gfx_SetPixelAspect(void *, f32 *);
void Gfx_SetColorChannels(void *, s32);
void Gfx_ResetTevStages(void *);
s32 Gfx_AddTevStage(void *);
s32 Gfx_GetLastTexMap(void *);
s32 Gfx_AddTexMap(void *);
void Gfx_ResetTexCoords(void *);
s32 Gfx_GetLastTexCoord(void *);
s32 Gfx_AddTexCoord(void *);
void Gfx_ClearTevMode(void *);
void Gfx_SetLighting(void *, s32);
void Gfx_SetAmbientColor(void *, f32 *);
void Gfx_SetLight(void *, s32, f32 *, void *);
void *Gfx_GetLightDir(u8 *, s32);
void Gfx_SetKeyLightColor(void *, void *);
void Gfx_SetViewport(void *, void *);
void Gfx_SetViewMatrix(void *, void *);
void Gfx_SetProjection(void *, void *);
void Gfx_SetModelMatrix(void *, void *);
s32 Gfx_GetBoneMatrices(void *, void *, s32 *);
void Gfx_LoadMatrixList(void *, u8 *);
void Gfx_SetScissor(void *, void *);
void Gfx_EndFrame(void *);
void Gfx_SetVirtualScreenCamera(void *);
void Gfx_SetScreenCamera(void *);
void Gfx_SetTevColor(void *, f32 *);
void Gfx_ResetState(void *);
void Gfx_SetTextureWrap(void *, s32, s32);
s32 Gfx_GetTextureWrapS(void *);
s32 Gfx_GetTextureWrapT(void *);
void Gfx_DrawTexturedRect(void *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_DrawTexturedQuad(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_SetCopyAntiAlias(void *, u8);
void Gfx_SetCopyVertFilter(void *, u8);
u8 Gfx_GetCopyAntiAlias(void *);
void Gfx_SetAlphaUpdate(void *, u8);
void Gfx_SetZMode(void *, u8, s32, u8);
void Gfx_SetZCompare(void *, u8);
void Gfx_SetZUpdate(void *, u8);
u8 Gfx_GetZUpdate(void *);
void Gfx_SetZCompLoc(void *, u8);
void Gfx_SetFogEnable(void *, s32);
void Gfx_SetBlendMode(void *, s32, s32, s32, s32);
void Gfx_SetBlendType(void *, s32);
s32 Gfx_GetAlphaComp0(void *);
u8 Gfx_GetAlphaRef0(void *);
s32 Gfx_GetAlphaOp(void *);
s32 Gfx_GetAlphaComp1(void *);
u8 Gfx_GetAlphaRef1(void *);
void Gfx_SetClipMode(void *, s32);
s32 Gfx_GetClipMode(void *);
s32 Gfx_GetZTextureOp(void *);
s32 Gfx_GetZTextureFormat(void *);
s32 Gfx_GetZTextureBias(void *);
void Gfx_AddTextureStage(void *);
void Gfx_AddVertexColorStage(void *);
void Gfx_AddTevColorStage(void *);
s32 Gfx_Init(void *, s32);
f32 Gfx_GetMaxDepth(s32);
void Gfx_SetTextured(void *, s32);
s32 Gfx_IsTextured(void *);
void Gfx_SetLightColor(void *, u32, void *);
void *Gfx_GetLightColor(u8 *, u32);
s32 Gfx_GetLinearFilter(void *);
s32 Remote_GetDeviceKind(void *);
void Gfx_ClearBuffers(void *, s32, s32, f32 *, s32, f32);
u8 Gfx_GetCopyVertFilter(void *);
void DisplayListBuffer_EndWrite(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
