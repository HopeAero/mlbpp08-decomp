/* Functions from 0x8000DCA0 to 0x8000E18C. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/file/file_format.h"
#include "engine/memory.h"
#include "engine/model/types.h"
#include "engine/model/model_render.h"
#include "engine/system/tex_set.h"
#include "engine/file/disc_queue.h"
#include "engine/system/task.h"
#include "engine/gfx/gfx.h"

extern void *DefaultRender_Destroy(void *, s32);
void *DefaultRender_Init(void *);
extern void *gProjectedShadowShaderVtable[];
extern u8 gProjectedShadowShaderTypeTag[8];
int DefaultRender_QueryType(int, void*, int*);
void *ProjectedShadowShader_Create(void) {
    void *p = Memory_New(0x10);
    if (p != NULL) {
        DefaultRender_Init(p);
        ((RefObject *)p)->vtbl = (void *)gProjectedShadowShaderVtable;
    }
    if (p != NULL) {
        ((RefObject *)p)->counted = 1;
        ((RefObject *)p)->refCount += 1;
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
extern "C" M2C_UNK GXInitTexObj(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXInitTexObjLOD(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
extern "C" s32 GXGetTexObjFmt(M2C_UNK *);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, s32);
extern "C" M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK gShadowDepthTexObj[8] __attribute__((aligned(32)));
extern "C" M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK gShadowDepthPixels[8];
extern "C" void **gCurrentModelRender;
extern "C" void *gModelRenderShape;
/* Draws the model in the colour of tevColor and with a depth that comes from a 4 x 4 texture, not from the model. */
extern "C" void ProjectedShadowShader_DrawPass(ModelShader *arg0, void *arg1) {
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
    gModelRenderShape = arg1;
    Gfx_ClearTevMode(gGraphics);
    Gfx_ResetTexMaps(gGraphics);
    Gfx_ResetTexCoords(gGraphics);
    Gfx_ResetTevStages(gGraphics);
    GXInitTexObj(gShadowDepthTexObj, gShadowDepthPixels, 4, 4, 0x13, 0, 0, 0);
    GXInitTexObjLOD(gShadowDepthTexObj, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f);
    texMap = Gfx_AddTexMap(gGraphics);
    Texture_SetCacheRegion(texMap, gShadowDepthTexObj);
    GXLoadTexObj(gShadowDepthTexObj, texMap);
    zTextureOp = Gfx_GetZTextureOp(gGraphics);
    zTextureFormat = Gfx_GetZTextureFormat(gGraphics);
    zTextureBias = Gfx_GetZTextureBias(gGraphics);
    Gfx_SetZTexture(gGraphics, 2, GXGetTexObjFmt(gShadowDepthTexObj), 0xFFFE00);
    zEnable = Gfx_GetZCompare(gGraphics);
    zFunc = Gfx_GetZFunc(gGraphics);
    zUpdate = Gfx_GetZUpdate(gGraphics);
    Gfx_SetZMode(gGraphics, 1U, 1, 1U);
    Gfx_SetZCompLoc(gGraphics, 0);
    comp0 = Gfx_GetAlphaComp0(gGraphics);
    ref0 = Gfx_GetAlphaRef0(gGraphics);
    alphaOp = Gfx_GetAlphaOp(gGraphics);
    comp1 = Gfx_GetAlphaComp1(gGraphics);
    ref1 = Gfx_GetAlphaRef1(gGraphics);
    Gfx_SetAlphaCompare(gGraphics, 7, 0U, 0, 7, 0U);
    Gfx_SetLighting(gGraphics, 0);
    stage = Gfx_AddTevStage(gGraphics);
    GXSetTevOrder(stage, 0, 0, 4);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 0xF, 0xF, 2);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 7, 7, 1);
    arg0->drawModel((s32)((ShapeData *)arg1)->geometry);
    Gfx_SetZTexture(gGraphics, zTextureOp, zTextureFormat, zTextureBias);
    Gfx_SetZMode(gGraphics, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, comp0, ref0, alphaOp, comp1, ref1);
    gCurrentModelRender = 0;
}

extern "C" GeometryData *gModelRenderModel;
#pragma use_lmw_stmw on
extern "C" void ProjectedShadowShader_DrawModel(ModelShader *arg0, const GeometryData *model) {
    u32 format = model->vertexFormat;
    MeshGroup *group;
    s32 groups;
    MaterialData *lastMaterial;
    TextureUse *lastTexture;

    gModelRenderModel = (GeometryData *)model;
    arg0->beginModel((void *)format);
    arg0->setVertexFormat((void *)format);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        MeshData *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            MaterialData *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                arg0->setSurface(material);
                if (format != material->vertexFormat) {
                    arg0->setVertexFormat((void *)format);
                    format = material->vertexFormat;
                }
                if (material->textureUse >= 0) {
                    TextureUse *texture = &model->textureUses[material->textureUse];
                    if (lastTexture != texture) {
                        arg0->setTexture(texture);
                        lastTexture = texture;
                    }
                }
                lastMaterial = material;
            }
            ModelRender_DrawMesh(arg0, mesh);
        }
    }
    arg0->endModel();
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void ProjectedShadowShader_SetSurface(void) {}

void ProjectedShadowShader_SetTexture(void) {}

void* ProjectedShadowShader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DefaultRender_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int ModelRender_GetPassCount(void) { return 1; }


void *gProjectedShadowShaderVtable[18] = {
    0, 0, (void *)RefObject_Release, (void *)ProjectedShadowShader_QueryType, (void *)ProjectedShadowShader_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)ProjectedShadowShader_DrawPass, (void *)ProjectedShadowShader_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ProjectedShadowShader_SetSurface, (void *)ProjectedShadowShader_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList, 0, 0
};
u8 gToonRampPixels[512] = {
#include "assets/gToonRampPixels.inc"
};
M2C_UNK gShadowDepthPixels[8];
M2C_UNK gShadowDepthTexObj[8] __attribute__((aligned(32)));
