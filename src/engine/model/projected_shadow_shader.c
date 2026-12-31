/* Functions from 0x8000DCA0 to 0x8000E18C, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "VObj80060B68.h"

extern void DefaultRender_Destroy(void*, int);
extern void Memory_Delete(void*);
void *Memory_New(s32);
Unk8003E330 *DefaultRender_Init(Unk8003E330 *);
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
extern "C" M2C_UNK Gfx_ResetTevStages(s32);
extern "C" s32 Gfx_AddTevStage(s32);
extern "C" M2C_UNK Gfx_ResetTexMaps(s32);
extern "C" s32 Gfx_AddTexMap(s32);
extern "C" M2C_UNK Gfx_ResetTexCoords(s32);
extern "C" M2C_UNK fn_800451D8(s32);
extern "C" M2C_UNK Gfx_SetLighting(s32, M2C_UNK);
extern "C" M2C_UNK Gfx_SetZMode(s32, u8, s32, u8);
extern "C" u8 Gfx_GetZCompare(s32);
extern "C" s32 Gfx_GetZFunc(s32);
extern "C" u8 Gfx_GetZUpdate(s32);
extern "C" M2C_UNK Gfx_SetZCompLoc(s32, M2C_UNK);
extern "C" M2C_UNK Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
extern "C" s32 Gfx_GetAlphaComp0(s32);
extern "C" u8 Gfx_GetAlphaRef0(s32);
extern "C" s32 Gfx_GetAlphaOp(s32);
extern "C" s32 Gfx_GetAlphaComp1(s32);
extern "C" u8 Gfx_GetAlphaRef1(s32);
extern "C" M2C_UNK Gfx_SetZTexture(s32, s32, s32, s32);
extern "C" s32 Gfx_GetZTextureOp(s32);
extern "C" s32 Gfx_GetZTextureFormat(s32);
extern "C" s32 Gfx_GetZTextureBias(s32);
extern "C" M2C_UNK Texture_SetCacheRegion(s32, M2C_UNK *);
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
    fn_800451D8(gGraphics);
    Gfx_ResetTexMaps(gGraphics);
    Gfx_ResetTexCoords(gGraphics);
    Gfx_ResetTevStages(gGraphics);
    GXInitTexObj(lbl_80236620, lbl_80236640, 4, 4, 0x13, 0, 0, 0);
    GXInitTexObjLOD(lbl_80236620, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f);
    texMap = Gfx_AddTexMap(gGraphics);
    Texture_SetCacheRegion(texMap, lbl_80236620);
    GXLoadTexObj(lbl_80236620, texMap);
    zTextureOp = Gfx_GetZTextureOp(gGraphics);
    zTextureFormat = Gfx_GetZTextureFormat(gGraphics);
    zTextureBias = Gfx_GetZTextureBias(gGraphics);
    Gfx_SetZTexture(gGraphics, 2, GXGetTexObjFmt(lbl_80236620), 0xFFFE00);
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
    arg0->vf24(M2C_FIELD(arg1, s32 *, 4));
    Gfx_SetZTexture(gGraphics, zTextureOp, zTextureFormat, zTextureBias);
    Gfx_SetZMode(gGraphics, zEnable, zFunc, zUpdate);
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
extern "C" void ModelRender_DrawMesh(VObj80060B68 *, Mesh8000DFCC *);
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


extern void RefObject_Release(void);
extern void ModelRender_BeginPass(void);
extern void ModelRender_EndPass(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_LoadMatrixList(void);
extern void ModelRender_EndModel(void);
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
