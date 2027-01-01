/* Functions from 0x8000E198 to 0x8000EA7C, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"
#include "engine/scene/types.h"
#include "engine/memory.h"
#include "engine/model/types.h"
#include "engine/math/mtx.h"
#include "engine/model/model_render.h"
#include "engine/model/projected_shadow_shader.h"
#include "engine/file/disc_queue.h"
#include "engine/math/vec.h"
#include "engine/system/task.h"
#include "engine/gfx/gfx.h"
#include "engine/system/frame_heap.h"
#include "engine/system/tex_set.h"

extern void** gCurrentModelRender;
extern void* gModelRenderShape;
extern s32 gToonTevMode;
/* Shades a model in two tones: the turn of each vertex to the light picks a column of gToonRampTexture. */
typedef struct ToonShader {
    /* 00 */ RefObject ref;
    /* 0C */ u8 unkC[4];
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ u8 pad18[8];
    /* 20 */ NodeVec lightDir;
    /* 30 */ u8 pad30[0x10];
    /* 40 */ f32 unk40[4];
    /* 50 */ u8 pad50[0x10];
} ToonShader;

typedef struct ToonRamp { TextureImage image; u8 pad24[4]; } ToonRamp;
extern ToonRamp gToonRampTexture[1];
extern GeometryData* gModelRenderModel;
extern s32 gToonTexMtxId;

extern void *DefaultRender_Destroy(void *, s32);
void ToonShader_LoadLightMatrices(void**);
void GXInitTexObj(void*, void*, u16, u16, s32, s32, s32, u8);
void GXLoadTexObj(void*, s32);
extern u8 gToonShaderTypeTag[8];
int DefaultRender_QueryType(int, void*, int*);
extern void *DefaultRender_Init(void *);
extern f32 *Vec_NegateSelf(f32 *);
extern void *gToonShaderVtable[];
extern f32 gColorGreen[4];
/* Shader with shadows of a single step: the angle between each normal and the light picks a column of gToonRampTexture, which is
   either 0 or a fixed amount, and that amount is taken from the colour. ModelNode_SetShaderMode(2) chooses it. */
void *ToonShader_Create(void) {
    ToonShader *obj = Memory_New(sizeof(ToonShader));
    if (obj != 0) {
        f32 v[4] __attribute__((aligned(16)));
        f32 *r;
        DefaultRender_Init(obj);
        obj->ref.vtbl = gToonShaderVtable;
        obj->lightDir.x = obj->lightDir.y = obj->lightDir.z = 0.0f;
        obj->lightDir.w = 1.0f;
        obj->unk40[0] = obj->unk40[1] = obj->unk40[2] = obj->unk40[3] = 1.0f;
        obj->unk10 = 0;
        obj->unk14 = 0;
        v[0] = gColorGreen[0];
        v[1] = gColorGreen[1];
        v[2] = gColorGreen[2];
        v[3] = gColorGreen[3];
        r = Vec_NegateSelf(v);
        obj->lightDir.x = r[0];
        obj->lightDir.y = r[1];
        obj->lightDir.z = r[2];
        obj->lightDir.w = r[3];
    }
    if (obj != 0) {
        obj->ref.counted = 1;
        obj->ref.refCount += 1;
    }
    return obj;
}

int ToonShader_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gToonShaderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return DefaultRender_QueryType(arg0, arg1, arg2);
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void ToonShader_DrawPass(ModelShader *arg0, const ShapeData &arg1) {
    u8 texObj[32];
    s32 previous;

    gCurrentModelRender = (void **)arg0;
    gModelRenderShape = (void *)&arg1;
    previous = Gfx_IsLightingOn(gGraphics);
    Gfx_SetLighting(gGraphics, 0);
    GXInitTexObj(texObj, gToonRampTexture[0].image.data, gToonRampTexture[0].image.width, gToonRampTexture[0].image.height, gToonRampTexture[0].image.format, 0, 0, 0);
    Texture_SetCacheRegion(1, texObj);
    GXLoadTexObj(texObj, 1);
    ToonShader_LoadLightMatrices((void **)arg0);
    gToonTevMode = -1;
    arg0->drawModel((intptr_t)arg1.geometry);
    Gfx_SetLighting(gGraphics, previous);
    gCurrentModelRender = 0;
}
#pragma cplusplus reset
#pragma cplusplus reset
void* ToonShader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DefaultRender_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
#pragma cplusplus on
extern "C" void ToonShader_SetSurface(void* self, const MaterialData *material) {
    if (material->textureUse >= 0) {
        TextureUse *use = &gModelRenderModel->textureUses[material->textureUse];
        s32 first = 0;
        s32 second = 0;
        s32 id = use->texture;
        s32 stage;

        if (use->wrapS > 1) {
            first = 1;
        }
        if (use->wrapT > 1) {
            second = 1;
        }
        Gfx_SetTextureWrap(gGraphics, first, second);
        Gfx_ResetTexCoords(gGraphics);
        Gfx_ResetTexMaps(gGraphics);
        TexSet_Reload(Gfx_GetTextures(gGraphics), id);
        Gfx_AddTexMap(gGraphics);
        Gfx_SetTextured(gGraphics, 1);
        if (gToonTevMode != 0) {
            Gfx_ClearTevMode(gGraphics);
            Gfx_ResetTevStages(gGraphics);
            Gfx_AddTextureStage(gGraphics);
            GXSetTexCoordGen2(Gfx_AddTexCoord(gGraphics), 1, 1, gToonTexMtxId, 0, 0x7D);
            stage = Gfx_AddTevStage(gGraphics);
            GXSetTevOrder(stage, 1, 1, 0xFF);
            GXSetTevColorOp(stage, 1, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 8, 0xC, 0);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 7, 7, 0);
            Gfx_AddTevColorStage(gGraphics);
            gToonTevMode = 0;
        }
    } else {
        Gfx_SetTextured(gGraphics, 0);
        if (gToonTevMode != 1) {
            s32 stage;

            Gfx_ClearTevMode(gGraphics);
            Gfx_ResetTevStages(gGraphics);
            Gfx_AddVertexColorStage(gGraphics);
            GXSetTexCoordGen2(Gfx_AddTexCoord(gGraphics), 1, 1, gToonTexMtxId, 0, 0x7D);
            stage = Gfx_AddTevStage(gGraphics);
            GXSetTevOrder(stage, 1, 1, 0xFF);
            GXSetTevColorOp(stage, 1, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 8, 0xC, 0);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 7, 7, 0);
            Gfx_AddTevColorStage(gGraphics);
            gToonTevMode = 1;
        }
    }
}
#pragma cplusplus reset
typedef struct TexMtx24 { f32 m[2][4]; } TexMtx24;
extern NodeVec gColorBlack;
extern void Mtx_Concat3(GfxMtx34 *, GfxMtx34 *, GfxMtx34 *);
extern void Mtx_Invert(GfxMtx34 *, GfxMtx34 *);
extern void *Mtx_MakeRotationY(void *, f32);
extern void Vec_Scale(void *, void *, f32);
extern void Vec_Subtract(void *, void *, void *);
extern void GXSetArray(s32, void *, s32);
extern void GXLoadTexMtxImm(TexMtx24 *, s32, s32);
extern void DCFlushRange(void *, u32);

/* One texture matrix for each bone: it turns a normal into a column of the ramp (how much it faces light 0). */
void ToonShader_LoadLightMatrices(void **arg0) {
    ToonShader *self = (ToonShader *)arg0;
    GfxMtx34 texture __attribute__((aligned(16)));
    GfxMtx34 bone __attribute__((aligned(16)));
    GfxMtx34 view __attribute__((aligned(16)));
    GfxMtx34 light __attribute__((aligned(16)));
    GfxMtx34 turn __attribute__((aligned(16)));
    GfxMtx34 viewInverse __attribute__((aligned(16)));
    GfxMtx34 lightInverse __attribute__((aligned(16)));
    GfxMtx34 product __attribute__((aligned(16)));
    GfxMtx34 turned __attribute__((aligned(16)));
    GfxMtx34 boneProduct __attribute__((aligned(16)));
    TexMtx24 single __attribute__((aligned(16)));
    NodeVec dir __attribute__((aligned(16)));
    NodeVec unit __attribute__((aligned(16)));
    NodeVec back __attribute__((aligned(16)));
    GfxMtx34 *palette;
    s32 bones;
    s32 i;

    Vec_Subtract(&dir, &gColorBlack, Gfx_GetLightDir(gGraphics, 0));
    self->lightDir.x = dir.x;
    self->lightDir.y = dir.y;
    self->lightDir.z = dir.z;
    self->lightDir.w = dir.w;
    Vec_GetNormalized(&unit, &self->lightDir);
    self->lightDir.x = unit.x;
    self->lightDir.y = unit.y;
    self->lightDir.z = unit.z;
    self->lightDir.w = unit.w;
    Gfx_GetBoneMatrices(gGraphics, &palette, &bones);
    view = gGraphics->viewMatrix;
    Mtx_Invert(&viewInverse, &view);
    view = viewInverse;
    Vec_Scale(&back, &self->lightDir, -1.0f);
    Mtx_MakeFromDir(&light, back.x, back.y, back.z);
    Mtx_Invert(&lightInverse, &light);
    light = lightInverse;
    Mtx_MakeRotationY(&turn, -1.5707964f);
    Mtx_Concat3(&turned, &turn, &light);
    Mtx_Concat3(&product, &turned, &view);
    texture = product;
    if (palette == 0) {
        single.m[0][0] = texture.m[0][0];
        single.m[0][1] = texture.m[0][1];
        single.m[0][2] = texture.m[0][2];
        single.m[0][3] = 0.0f;
        single.m[1][0] = 0.0f;
        single.m[1][1] = 0.0f;
        single.m[1][2] = 0.0f;
        single.m[1][3] = 0.0f;
        for (i = 0; i < 10; i++) {
            GXLoadTexMtxImm(&single, i * 3 + 30, 1);
        }
    } else {
        TexMtx24 *out;
        TexMtx24 *matrices = (TexMtx24 *)FrameHeap_Alloc(bones * sizeof(TexMtx24));
        for (i = 0; i < bones; i++) {
            out = &matrices[i];
            Mtx_Concat3(&boneProduct, &texture, &palette[i]);
            bone = boneProduct;
            out->m[0][0] = bone.m[0][0];
            out->m[0][1] = bone.m[0][1];
            out->m[0][2] = bone.m[0][2];
            out->m[0][3] = 0.0f;
            out->m[1][0] = 0.0f;
            out->m[1][1] = 0.0f;
            out->m[1][2] = 0.0f;
            out->m[1][3] = 0.0f;
        }
        GXSetArray(0x17, matrices, sizeof(TexMtx24));
        DCFlushRange(matrices, bones * sizeof(TexMtx24));
    }
}

void ToonShader_SetTexture(void) {

}

extern u8 gToonRampPixels[];
ToonRamp gToonRampTexture[1] = {
    { { 4, 128, 0, (void *)&gToonRampPixels, 0, 0, 1, 1, 0.0f, 0, 0, 0, 0 } } /* light: 128 x 4, I4 */
};
void *gToonShaderVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)ToonShader_QueryType, (void *)ToonShader_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)ToonShader_DrawPass, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ToonShader_SetSurface, (void *)ToonShader_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
s32 gToonTevMode = -1;
s32 gToonTexMtxId = 33;
s32 gPadRepeatDelay[1] = { 20 };
s32 gPadRepeatInterval[1] = { 8 };
f32 gPadStickThreshold[2] = { 0.546875f, 0.0f };
