/* Functions from 0x8000E198 to 0x8000EA7C, found by decomp-toolkit. */
#include "common.h"
#include "VObj80060B68.h"

extern void** gCurrentModelRender;
extern void* lbl_8031AFC4;
extern s32 gGraphics;
extern s32 lbl_8031A060;
typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    void* unk8;
    u8 unkC[28];
} Unk8000E2B4Texture;
extern Unk8000E2B4Texture lbl_801462A0[1];
typedef struct {
    s16 unk0;
    u8 pad2[0x1A];
    s16 unk1C;
    s16 unk1E;
    u8 pad20[0x2C];
} Unk8000E3E8Entry;
typedef struct {
    u8 pad0[0x14];
    Unk8000E3E8Entry* unk14;
} Unk8031AFC8;
typedef struct {
    u16 unk0;
    s16 unk2;
} Unk8000E3E8Item;
extern Unk8031AFC8* gModelRenderModel;
extern s32 lbl_8031A064;

extern void DefaultRender_Destroy(void*, int);
extern void Memory_Delete(void*);
void fn_8000E650(void**);
void Gfx_SetLighting(s32, s32);
s32 Gfx_IsLightingOn(s32);
void Texture_SetCacheRegion(s32, void*);
void GXInitTexObj(void*, void*, u16, u16, s32, s32, s32, u8);
void GXLoadTexObj(void*, s32);
extern u8 lbl_8031AA90[8];
int DefaultRender_QueryType(int, void*, int*);
extern void *Memory_New(s32);
extern void DefaultRender_Init(void *);
extern f32 *Vec_NegateSelf(f32 *);
extern void *lbl_801462C8[];
extern f32 lbl_802B59B0[4];
extern const f32 lbl_8031B9C8;
extern const f32 lbl_8031B9CC;
void *fn_8000E198(void) {
    u8 *obj = Memory_New(0x60);
    if (obj != 0) {
        f32 v[4] __attribute__((aligned(16)));
        f32 *r;
        DefaultRender_Init(obj);
        *(u8 **)obj = ((u8 *)lbl_801462C8);
        ((f32 *)(obj + 0x20))[0] = ((f32 *)(obj + 0x20))[1] = ((f32 *)(obj + 0x20))[2] = 0.0f;
        ((f32 *)(obj + 0x20))[3] = 1.0f;
        ((f32 *)(obj + 0x40))[0] = ((f32 *)(obj + 0x40))[1] = ((f32 *)(obj + 0x40))[2] = ((f32 *)(obj + 0x40))[3] = 1.0f;
        *(s32 *)(obj + 0x10) = 0;
        *(s32 *)(obj + 0x14) = 0;
        v[0] = lbl_802B59B0[0];
        v[1] = lbl_802B59B0[1];
        v[2] = lbl_802B59B0[2];
        v[3] = lbl_802B59B0[3];
        r = Vec_NegateSelf(v);
        ((f32 *)(obj + 0x20))[0] = r[0];
        ((f32 *)(obj + 0x20))[1] = r[1];
        ((f32 *)(obj + 0x20))[2] = r[2];
        ((f32 *)(obj + 0x20))[3] = r[3];
    }
    if (obj != 0) {
        obj[4] = 1;
        *(s32 *)(obj + 8) += 1;
    }
    return obj;
}

int fn_8000E294(int arg0, void *arg1, int *arg2) {
    if (arg1 == lbl_8031AA90) {
        *arg2 = arg0;
        return 1;
    }
    return DefaultRender_QueryType(arg0, arg1, arg2);
}

#pragma cplusplus on
typedef struct { s32 a; s32 b; } Arg8000E2B4;
static inline s32 get8000E2B4(const Arg8000E2B4 *p) { return p->b; }
#pragma cplusplus on
extern "C" void fn_8000E2B4(VObj80060B68 *arg0, const Arg8000E2B4 &arg1) {
    u8 texObj[32];
    s32 previous;

    gCurrentModelRender = (void **)arg0;
    lbl_8031AFC4 = (void *)&arg1;
    previous = Gfx_IsLightingOn(gGraphics);
    Gfx_SetLighting(gGraphics, 0);
    GXInitTexObj(texObj, lbl_801462A0[0].unk8, lbl_801462A0[0].unk2, lbl_801462A0[0].unk0, lbl_801462A0[0].unk4, 0, 0, 0);
    Texture_SetCacheRegion(1, texObj);
    GXLoadTexObj(texObj, 1);
    fn_8000E650((void **)arg0);
    lbl_8031A060 = -1;
    arg0->vf24(arg1.b);
    Gfx_SetLighting(gGraphics, previous);
    gCurrentModelRender = 0;
}
#pragma cplusplus reset
#pragma cplusplus reset
void* fn_8000E390(void* arg0, int arg1) {
 if (arg0 != 0) { DefaultRender_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void Gfx_SetTextureWrap(s32, s32, s32);
extern void Gfx_ResetTexCoords(s32);
extern void Gfx_ResetTexMaps(s32);
extern s32 Gfx_GetTextures(s32);
extern void TexSet_Reload(s32, s32);
extern void Gfx_AddTexMap(s32);
extern void Gfx_SetTextured(s32, s32);
extern void fn_800451D8(s32);
extern void Gfx_ResetTevStages(s32);
extern void Gfx_AddTextureStage(s32);
extern void Gfx_AddVertexColorStage(s32);
extern s32 Gfx_AddTexCoord(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern s32 Gfx_AddTevStage(s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
extern void Gfx_AddTevColorStage(s32);
#pragma cplusplus on
extern "C" void fn_8000E3E8(void* self, const Unk8000E3E8Item* item) {
    if (item->unk2 >= 0) {
        Unk8000E3E8Entry* entry = &gModelRenderModel->unk14[item->unk2];
        s32 first = 0;
        s32 second = 0;
        s32 id = entry->unk0;
        s32 stage;

        if (entry->unk1C > 1) {
            first = 1;
        }
        if (entry->unk1E > 1) {
            second = 1;
        }
        Gfx_SetTextureWrap(gGraphics, first, second);
        Gfx_ResetTexCoords(gGraphics);
        Gfx_ResetTexMaps(gGraphics);
        TexSet_Reload(Gfx_GetTextures(gGraphics), id);
        Gfx_AddTexMap(gGraphics);
        Gfx_SetTextured(gGraphics, 1);
        if (lbl_8031A060 != 0) {
            fn_800451D8(gGraphics);
            Gfx_ResetTevStages(gGraphics);
            Gfx_AddTextureStage(gGraphics);
            GXSetTexCoordGen2(Gfx_AddTexCoord(gGraphics), 1, 1, lbl_8031A064, 0, 0x7D);
            stage = Gfx_AddTevStage(gGraphics);
            GXSetTevOrder(stage, 1, 1, 0xFF);
            GXSetTevColorOp(stage, 1, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 8, 0xC, 0);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 7, 7, 0);
            Gfx_AddTevColorStage(gGraphics);
            lbl_8031A060 = 0;
        }
    } else {
        Gfx_SetTextured(gGraphics, 0);
        if (lbl_8031A060 != 1) {
            s32 stage;

            fn_800451D8(gGraphics);
            Gfx_ResetTevStages(gGraphics);
            Gfx_AddVertexColorStage(gGraphics);
            GXSetTexCoordGen2(Gfx_AddTexCoord(gGraphics), 1, 1, lbl_8031A064, 0, 0x7D);
            stage = Gfx_AddTevStage(gGraphics);
            GXSetTevOrder(stage, 1, 1, 0xFF);
            GXSetTevColorOp(stage, 1, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 8, 0xC, 0);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 7, 7, 0);
            Gfx_AddTevColorStage(gGraphics);
            lbl_8031A060 = 1;
        }
    }
}
#pragma cplusplus reset
typedef struct Vec4_8000E650 { f32 x, y, z, w; } Vec4_8000E650;
typedef struct Mtx34_8000E650 { f32 m[3][4]; } Mtx34_8000E650;
typedef struct Mtx24_8000E650 { f32 m[2][4]; } Mtx24_8000E650;
typedef struct Renderer_8000E650 {
    u8 pad0[0x1F5C];
    Mtx34_8000E650 modelView;
} Renderer_8000E650;
/* handler that shades a model with a light ramp texture looked up by the angle to the light */
typedef struct ToonHandler_8000E650 {
    void *vtbl;
    u8 pad4[0x1C];
    Vec4_8000E650 lightDir;
} ToonHandler_8000E650;
extern Vec4_8000E650 gColorBlack;
extern void *Gfx_GetLightDir(s32, s32);
extern void Gfx_GetBoneMatrices(s32, Mtx34_8000E650 **, s32 *);
extern void Mtx_Concat3(Mtx34_8000E650 *, Mtx34_8000E650 *, Mtx34_8000E650 *);
extern void Mtx_Invert(Mtx34_8000E650 *, Mtx34_8000E650 *);
extern void Mtx_MakeRotationY(Mtx34_8000E650 *, f32);
extern void Mtx_MakeFromDir(Mtx34_8000E650 *, f32, f32, f32);
extern Mtx24_8000E650 *FrameHeap_Alloc(s32);
extern void Vec_Scale(Vec4_8000E650 *, Vec4_8000E650 *, f32);
extern void Vec_Subtract(Vec4_8000E650 *, Vec4_8000E650 *, void *);
extern void Vec_GetNormalized(Vec4_8000E650 *, Vec4_8000E650 *);
extern void GXSetArray(s32, void *, s32);
extern void GXLoadTexMtxImm(Mtx24_8000E650 *, s32, s32);
extern void DCFlushRange(void *, u32);

void fn_8000E650(void **arg0) {
    ToonHandler_8000E650 *self = (ToonHandler_8000E650 *)arg0;
    Mtx34_8000E650 texture __attribute__((aligned(16)));
    Mtx34_8000E650 bone __attribute__((aligned(16)));
    Mtx34_8000E650 view __attribute__((aligned(16)));
    Mtx34_8000E650 light __attribute__((aligned(16)));
    Mtx34_8000E650 turn __attribute__((aligned(16)));
    Mtx34_8000E650 viewInverse __attribute__((aligned(16)));
    Mtx34_8000E650 lightInverse __attribute__((aligned(16)));
    Mtx34_8000E650 product __attribute__((aligned(16)));
    Mtx34_8000E650 turned __attribute__((aligned(16)));
    Mtx34_8000E650 boneProduct __attribute__((aligned(16)));
    Mtx24_8000E650 single __attribute__((aligned(16)));
    Vec4_8000E650 dir __attribute__((aligned(16)));
    Vec4_8000E650 unit __attribute__((aligned(16)));
    Vec4_8000E650 back __attribute__((aligned(16)));
    Mtx34_8000E650 *palette;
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
    view = ((Renderer_8000E650 *)gGraphics)->modelView;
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
        Mtx24_8000E650 *out;
        Mtx24_8000E650 *matrices = FrameHeap_Alloc(bones * sizeof(Mtx24_8000E650));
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
        GXSetArray(0x17, matrices, sizeof(Mtx24_8000E650));
        DCFlushRange(matrices, bones * sizeof(Mtx24_8000E650));
    }
}

void fn_8000EA78(void) {

}


extern void RefObject_Release(void);
extern void fn_8000E184(void);
extern void ModelRender_BeginPass(void);
extern void ModelRender_EndPass(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_LoadMatrixList(void);
extern void ModelRender_EndModel(void);
extern void ModelRender_DrawModel(void);
extern u8 lbl_801460A0[];
Unk8000E2B4Texture lbl_801462A0[1] = {
    { 4, 128, 0, (void *)&lbl_801460A0, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } }
};
void *lbl_801462C8[16] = {
    0, 0, (void *)RefObject_Release, (void *)fn_8000E294, (void *)fn_8000E390, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)fn_8000E2B4, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)fn_8000E3E8, (void *)fn_8000EA78, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
s32 lbl_8031A060 = -1;
s32 lbl_8031A064 = 33;
s32 lbl_8031A068[1] = { 20 };
s32 lbl_8031A06C[1] = { 8 };
f32 lbl_8031A070[2] = { 0.546875f, 0.0f };
