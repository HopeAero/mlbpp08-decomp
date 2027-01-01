/* Functions from 0x8000DCA0 to 0x8000E18C, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "VObj80060B68.h"
#include "engine/model/model_render.h"
#include "engine/system/tex_set.h"
#include "engine/file/disc_queue.h"
#include "engine/system/task.h"
#include "engine/gfx/gfx.h"

extern void *DefaultRender_Destroy(void *, s32);
void *DefaultRender_Init(void *);
extern void *lbl_80146058[];
extern u8 gProjectedShadowShaderTypeTag[8];
int DefaultRender_QueryType(int, void*, int*);
void *ProjectedShadowShader_Create(void) {
    void *p = Memory_New(0x10);
    if (p != NULL) {
        DefaultRender_Init(p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_80146058);
    }
    if (p != NULL) {
        M2C_FIELD(p, s8 *, 4) = 1;
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    return p;
}

int ProjectedShadowShader_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gProjectedShadowShaderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return DefaultRender_QueryType(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" M2C_UNK Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
extern "C" M2C_UNK Gfx_SetZTexture(s32, s32, s32, s32);
extern "C" M2C_UNK GXInitTexObj(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXInitTexObjLOD(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
extern "C" s32 GXGetTexObjFmt(M2C_UNK *);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, s32);
extern "C" M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK gShadowDepthTexObj[8];
extern "C" M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK gShadowDepthPixels[8];
extern "C" s32 gGraphics;
extern "C" void **gCurrentModelRender;
extern "C" void *gModelRenderPassArgs;
extern "C" void ProjectedShadowShader_DrawPass(VObj80060B68 *arg0, void *arg1) {
    s32 texMap;
    s32 zTextureOp;
    s32 zTextureFormat;
    s32 zTextureBias;
    u8 zEnable;
    s32 zFunc;
    u8 zUpdate;
    s32 comp0;
    u8 ref0;
    s32 alphaOp;
    s32 comp1;
    u8 ref1;
    s32 stage;

    gCurrentModelRender = (void **)arg0;
    gModelRenderPassArgs = arg1;
    Gfx_ClearTevMode((void *)gGraphics);
    Gfx_ResetTexMaps((void *)gGraphics);
    Gfx_ResetTexCoords((void *)gGraphics);
    Gfx_ResetTevStages((void *)gGraphics);
    GXInitTexObj(gShadowDepthTexObj, gShadowDepthPixels, 4, 4, 0x13, 0, 0, 0);
    GXInitTexObjLOD(gShadowDepthTexObj, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f);
    texMap = Gfx_AddTexMap((void *)gGraphics);
    Texture_SetCacheRegion(texMap, gShadowDepthTexObj);
    GXLoadTexObj(gShadowDepthTexObj, texMap);
    zTextureOp = Gfx_GetZTextureOp((void *)gGraphics);
    zTextureFormat = Gfx_GetZTextureFormat((void *)gGraphics);
    zTextureBias = Gfx_GetZTextureBias((void *)gGraphics);
    Gfx_SetZTexture(gGraphics, 2, GXGetTexObjFmt(gShadowDepthTexObj), 0xFFFE00);
    zEnable = Gfx_GetZCompare((void *)gGraphics);
    zFunc = Gfx_GetZFunc((void *)gGraphics);
    zUpdate = Gfx_GetZUpdate((void *)gGraphics);
    Gfx_SetZMode((void *)gGraphics, 1U, 1, 1U);
    Gfx_SetZCompLoc((void *)gGraphics, 0);
    comp0 = Gfx_GetAlphaComp0((void *)gGraphics);
    ref0 = Gfx_GetAlphaRef0((void *)gGraphics);
    alphaOp = Gfx_GetAlphaOp((void *)gGraphics);
    comp1 = Gfx_GetAlphaComp1((void *)gGraphics);
    ref1 = Gfx_GetAlphaRef1((void *)gGraphics);
    Gfx_SetAlphaCompare(gGraphics, 7, 0U, 0, 7, 0U);
    Gfx_SetLighting((void *)gGraphics, 0);
    stage = Gfx_AddTevStage((void *)gGraphics);
    GXSetTevOrder(stage, 0, 0, 4);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 0xF, 0xF, 2);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 7, 7, 1);
    arg0->vf24(M2C_FIELD(arg1, s32 *, 4));
    Gfx_SetZTexture(gGraphics, zTextureOp, zTextureFormat, zTextureBias);
    Gfx_SetZMode((void *)gGraphics, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, comp0, ref0, alphaOp, comp1, ref1);
    gCurrentModelRender = 0;
}

struct Mesh8000DFCC {
    s16 material;
    s16 count;
    void *packets;
};
struct Group8000DFCC {
    s16 count;
    Mesh8000DFCC *meshes;
    s32 unk8;
};
struct Texture8000DFCC {
    u8 pad0[0x4C];
};
struct Material8000DFCC {
    s16 unk0;
    s16 texture;
    u8 pad4[0x14];
    void *state;
    u8 pad1C[0x18];
};
struct Model8000DFCC {
    s32 count;
    Group8000DFCC *groups;
    u8 pad8[0xC];
    Texture8000DFCC *textures;
    s32 unk18;
    Material8000DFCC *materials;
    void *state;
};
extern "C" Model8000DFCC *gModelRenderModel;
#pragma use_lmw_stmw on
extern "C" void ProjectedShadowShader_DrawModel(VObj80060B68 *arg0, const Model8000DFCC *model) {
    void *state = model->state;
    Group8000DFCC *group;
    s32 groups;
    Material8000DFCC *lastMaterial;
    Texture8000DFCC *lastTexture;

    gModelRenderModel = (Model8000DFCC *)model;
    arg0->vf28(state);
    arg0->vf2C(state);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->count; groups > 0; groups--, group++) {
        Mesh8000DFCC *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            Material8000DFCC *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                arg0->vf30(material);
                if (state != material->state) {
                    arg0->vf2C(state);
                    state = material->state;
                }
                if (material->texture >= 0) {
                    Texture8000DFCC *texture = &model->textures[material->texture];
                    if (lastTexture != texture) {
                        arg0->vf34(texture);
                        lastTexture = texture;
                    }
                }
                lastMaterial = material;
            }
            ModelRender_DrawMesh(arg0, mesh);
        }
    }
    arg0->vf38();
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void ProjectedShadowShader_SetSurface(void) {}

void ProjectedShadowShader_SetTexture(void) {}

void* ProjectedShadowShader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DefaultRender_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int ModelRender_GetPassCount(void) { return 1; }


void *lbl_80146058[18] = {
    0, 0, (void *)RefObject_Release, (void *)ProjectedShadowShader_QueryType, (void *)ProjectedShadowShader_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)ProjectedShadowShader_DrawPass, (void *)ProjectedShadowShader_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ProjectedShadowShader_SetSurface, (void *)ProjectedShadowShader_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList, 0, 0
};
u8 gToonRampPixels[512] = {
#include "assets/gToonRampPixels.inc"
};
M2C_UNK gShadowDepthPixels[8];
M2C_UNK gShadowDepthTexObj[8];
