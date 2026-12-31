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
extern u8 lbl_8031AA88[8];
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

int fn_8000DD08(int arg0, void *arg1, int *arg2) {
    if (arg1 == lbl_8031AA88) {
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
extern "C" M2C_UNK lbl_80236620[8];
extern "C" M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK lbl_80236640[8];
extern "C" s32 gGraphics;
extern "C" void **gCurrentModelRender;
extern "C" void *lbl_8031AFC4;
extern "C" void fn_8000DD28(VObj80060B68 *arg0, void *arg1) {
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
    lbl_8031AFC4 = arg1;
    fn_800451D8((void *)gGraphics);
    Gfx_ResetTexMaps((void *)gGraphics);
    Gfx_ResetTexCoords((void *)gGraphics);
    Gfx_ResetTevStages((void *)gGraphics);
    GXInitTexObj(lbl_80236620, lbl_80236640, 4, 4, 0x13, 0, 0, 0);
    GXInitTexObjLOD(lbl_80236620, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f);
    texMap = Gfx_AddTexMap((void *)gGraphics);
    Texture_SetCacheRegion(texMap, lbl_80236620);
    GXLoadTexObj(lbl_80236620, texMap);
    zTextureOp = Gfx_GetZTextureOp((void *)gGraphics);
    zTextureFormat = Gfx_GetZTextureFormat((void *)gGraphics);
    zTextureBias = Gfx_GetZTextureBias((void *)gGraphics);
    Gfx_SetZTexture(gGraphics, 2, GXGetTexObjFmt(lbl_80236620), 0xFFFE00);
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
extern "C" void fn_8000DFCC(VObj80060B68 *arg0, const Model8000DFCC *model) {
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
void fn_8000E124(void) {}

void fn_8000E128(void) {}

void* fn_8000E12C(void* arg0, int arg1) {
 if (arg0 != 0) { DefaultRender_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int fn_8000E184(void) { return 1; }


void *lbl_80146058[18] = {
    0, 0, (void *)RefObject_Release, (void *)fn_8000DD08, (void *)fn_8000E12C, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)fn_8000DD28, (void *)fn_8000DFCC, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)fn_8000E124, (void *)fn_8000E128, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList, 0, 0
};
u8 lbl_801460A0[512] = {
#include "assets/lbl_801460A0.inc"
};
M2C_UNK lbl_80236640[8];
M2C_UNK lbl_80236620[8];
