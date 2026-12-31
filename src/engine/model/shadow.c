/* Functions from 0x8000EA88 to 0x8000F7C4. */
#include "common.h"
#include "draw_passes.h"

#pragma cplusplus on
struct VObj_80010A50 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct VObj_8000F6C0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(s32);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Obj8000EA88 {
    virtual void release();
};
extern "C" {
    void **ProjectedShadowShader_Create();
    s32 Shadow_CreateRenderStates();
    s32 ModelNode_SetModel(void *);
    void ModelNode_SetRenderState(void *, void **);
    void ModelNode_SetShader(void *, void **);
    void **DefaultRender_Get();
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    extern void **gProjectedShadowShader;
}
extern "C" s32 Shadow_AttachModel(void *arg0) {
    if (ModelNode_SetModel(arg0) == 0) {
        return 0;
    }
    if (gProjectedShadowShader == 0) {
        gProjectedShadowShader = ProjectedShadowShader_Create();
    }
    Shadow_CreateRenderStates();
    if ((M2C_FIELD(arg0, u8 *, 0x148) >> 7U) & 1) {
        ModelNode_SetShader(arg0, gProjectedShadowShader);
        ModelNode_SetRenderState(arg0, gProjectedShadowRenderState);
    } else {
        Obj8000EA88 *obj = (Obj8000EA88 *)DefaultRender_Get();
        ModelNode_SetShader(arg0, (void **)obj);
        if (obj != 0) {
            obj->release();
        }
        ModelNode_SetRenderState(arg0, gShadowRenderState);
    }
    return 1;
}
#pragma cplusplus reset

void Shadow_SetModel(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
}

void ModelNode_SetRenderState(void *, void **);
void ModelNode_SetShader(void *, void **);
void **DefaultRender_Get(void);

#pragma cplusplus on
extern "C" void Shadow_SetProjected(void *arg0, s32 arg1) {
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    extern void **gProjectedShadowShader;
    struct S_8000EB54 { u8 pad[0x148]; u8 a : 1; u8 b : 7; } *p = (struct S_8000EB54 *)arg0;
    VObj_80010A50 *temp_r3;

    p->a = arg1;
    if (p->a) {
        ModelNode_SetShader(arg0, gProjectedShadowShader);
        ModelNode_SetRenderState(arg0, gProjectedShadowRenderState);
    } else {
        temp_r3 = (VObj_80010A50 *)DefaultRender_Get();
        ModelNode_SetShader(arg0, (void **)temp_r3);
        if (temp_r3 != NULL) {
            temp_r3->vf08();
        }
        ModelNode_SetRenderState(arg0, gShadowRenderState);
    }
}
#pragma cplusplus reset

void Shadow_SetFlatten(void *arg0, s32 arg1) {
    struct { u8 pad[0x148]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = arg0;
    p->b = arg1;
}

void Shadow_SetLightDir(void *arg0, f32 *__restrict arg1) {
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    x = arg1[0];
    z = arg1[2];
    y = arg1[1];
    w = arg1[3];
    M2C_FIELD(arg0, f32 *, 0x150) = x;
    M2C_FIELD(arg0, f32 *, 0x154) = y;
    M2C_FIELD(arg0, f32 *, 0x158) = z;
    M2C_FIELD(arg0, f32 *, 0x15C) = w;
    M2C_FIELD(arg0, f32 *, 0x194) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x198) = -x / y;
    M2C_FIELD(arg0, f32 *, 0x1A8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = -z / y;
    M2C_FIELD(arg0, f32 *, 0x19C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C0) = 0.0f;
}

extern void *lbl_80146308[];
extern s32 gShadowCount;
void Shadow_SetGroundHeight(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14C) = farg0;
}

void *SkinModel_Init(void *);
void Node_SetColor(void *, f32 *);
void Node_SetAlpha(void *, f32);
void *Mtx_SetIdentity(void *);
void Vec4_Set(void *, f32, f32, f32, f32);

void *Shadow_Init(void *arg0) {
    struct { u8 pad[0x148]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = arg0;
    f32 color[4] __attribute__((aligned(16)));

    SkinModel_Init(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80146308);
    M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 1.0f;
    gShadowCount++;
    Mtx_SetIdentity((u8 *)arg0 + 0x164);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    p->a = 0;
    p->b = 0;
    Vec4_Set((u8 *)arg0 + 0x150, 0.0f, (-1.0f), 0.0f, 1.0f);
    M2C_FIELD(arg0, f32 *, 0x14C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x194) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x198) = -M2C_FIELD(arg0, f32 *, 0x150) / M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(arg0, f32 *, 0x1A8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = -M2C_FIELD(arg0, f32 *, 0x158) / M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(arg0, f32 *, 0x19C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C0) = 0.0f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node_SetColor(arg0, color);
    Node_SetAlpha(arg0, 0.5f);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    return arg0;
}

#pragma cplusplus on
class Unk8000EDA0Ref {
public:
    virtual void vf08();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SkinModel_Destroy(void **, s32);
extern "C" void Memory_Delete(void **);
#pragma cplusplus reset
extern void *lbl_80146308[];
extern s32 gShadowCount;
extern void **gShadowRenderState;
extern void **gProjectedShadowRenderState;
extern void **gProjectedShadowShader;
#pragma cplusplus on
extern "C" void **Shadow_Destroy(void **arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = ((u8 *)lbl_80146308);
        if (--gShadowCount == 0) {
            if (gProjectedShadowShader != 0) {
                ((Unk8000EDA0Ref *)gProjectedShadowShader)->vf08();
                gProjectedShadowShader = 0;
            }
            if (gShadowRenderState != 0) {
                ((Unk8000EDA0Ref *)gShadowRenderState)->vf08();
                gShadowRenderState = 0;
            }
            if (gProjectedShadowRenderState != 0) {
                ((Unk8000EDA0Ref *)gProjectedShadowRenderState)->vf08();
                gProjectedShadowRenderState = 0;
            }
        }
        SkinModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
s32 Shadow_FillDefaults(void *arg0) {
    s32 Model_GetMaxMatrixCount(s32, M2C_UNK *);
    s32 SkinModel_CreateBones(void *);
    s32 ModelNode_FillDefaults();
    extern M2C_UNK lbl_8031AAA8;
    if (ModelNode_FillDefaults() == 0) {
        return 0;
    }
    if ((Model_GetMaxMatrixCount(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0xC), &lbl_8031AAA8) > 0) && (SkinModel_CreateBones(arg0) == 0)) {
        return 0;
    }
    return 1;
}
typedef struct Mtx34_8000EEF4 { f32 m[3][4]; } Mtx34_8000EEF4;
typedef struct Vec4_8000EEF4 { f32 x, y, z, w; } Vec4_8000EEF4;
typedef struct Skeleton_8000EEF4 {
    u8 pad0[0x2C];
    s32 boneCount;
} Skeleton_8000EEF4;
typedef struct Shape_8000EEF4 {
    u8 pad0[0xC];
    Skeleton_8000EEF4 *skeleton;
} Shape_8000EEF4;
/* flat shadow of a model on the ground: a scene node that follows the model's bones */
typedef struct ShadowNode_8000EEF4 {
    u8 pad0[0x40];
    Vec4_8000EEF4 position;
    Vec4_8000EEF4 rotation;
    Vec4_8000EEF4 scale;
    u8 ignoreParent : 1;
    u8 changed : 1;
    u8 pad70 : 6;
    u8 pad71[0x1F];
    Mtx34_8000EEF4 local;
    Mtx34_8000EEF4 world;
    u8 padF0[0x1C];
    Mtx34_8000EEF4 *bones;
    u8 pad110[0x38];
    u8 projected : 1;
    u8 flatten : 1;        /* press the model flat along the light instead of placing it */
    u8 pad148 : 6;
    f32 groundHeight;
    Vec4_8000EEF4 lightDir;
    struct ShadowNode_8000EEF4 *model;
    Mtx34_8000EEF4 placement;
    Mtx34_8000EEF4 flattening;
} ShadowNode_8000EEF4;
static inline void CopyBones_8000EEF4(ShadowNode_8000EEF4 *self) {
    Shape_8000EEF4 *ModelNode_GetModel(void *);
    if (self->model != 0) {
        Mtx34_8000EEF4 *source;
        s32 count;
        s32 i;
        Shape_8000EEF4 *shape = ModelNode_GetModel(self->model);
        source = self->model->bones;
        count = shape->skeleton->boneCount;
        for (i = 0; i < count; i++) {
            self->bones[i] = *source++;
        }
    }
}
#pragma push
#pragma ppc_iro_level 1
void Shadow_CalcMatrix(void *arg0) {
    void Node3D_CalcInverseScale(void *);
    void Mtx_Concat3(Mtx34_8000EEF4 *, Mtx34_8000EEF4 *, Mtx34_8000EEF4 *);
    void Mtx_TranslateXYZ(Mtx34_8000EEF4 *, f32, f32, f32);
    void Mtx_ScaleRowsXYZ(Mtx34_8000EEF4 *, f32, f32, f32);
    ShadowNode_8000EEF4 *self = arg0;
    if (self->changed) {
        self->world = self->placement;
        Mtx_ScaleRowsXYZ(&self->world, self->scale.x, self->scale.y, self->scale.z);
        Mtx_TranslateXYZ(&self->world, self->position.x, self->position.y, self->position.z);
        Node3D_CalcInverseScale(self);
        CopyBones_8000EEF4(self);
    } else if (self->flatten) {
        Mtx34_8000EEF4 flat;
        Mtx34_8000EEF4 local;
        local = self->local;
        local.m[1][3] -= self->groundHeight;
        Mtx_Concat3(&flat, &self->flattening, &local);
        self->world = flat;
        self->world.m[1][3] = self->groundHeight;
        CopyBones_8000EEF4(self);
    }
}
#pragma pop


void Shadow_ClearChanged(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x70) = (u8) (M2C_FIELD(arg0, u8 *, 0x70) & 0xFFFFFFBF);
}

#pragma cplusplus on
extern "C" s32 Node_GetColor(void *);
extern "C" void Gfx_SetTevColor(s32, s32);
extern "C" void RenderState_Use(s32);
extern "C" s32 Node3D_GetWorldMatrix(void *);
extern "C" void ModelRender_SetSurfaceLighting(s32);
extern "C" void ModelNode_Draw(void *);
extern "C" s32 gGraphics;
extern "C" void Shadow_DrawSelf(void *arg0) {
    s32 arg;
    void *info;
    u32 i;
    u32 count;

    if (!((M2C_FIELD(arg0, u8 *, 0x148) >> 7U) & 1)) {
        ModelNode_Draw(arg0);
        return;
    }
    info = M2C_FIELD(arg0, void **, 0xF0);
    arg = 0;
    if (info != 0) {
        arg = M2C_FIELD(info, s32 *, 0xC);
    }
    ((VObj_8000F6C0 *)arg0)->vf38();
    Gfx_SetTevColor(gGraphics, Node_GetColor(arg0));
    RenderState_Use(M2C_FIELD(arg0, s32 *, 0xF4));
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf14(arg);
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf34(Node3D_GetWorldMatrix(arg0));
    if (M2C_FIELD(arg0, s32 *, 0x100) == 1) {
        ModelRender_SetSurfaceLighting(1);
    }
    count = M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf14();
    for (i = 0; i < count; i++) {
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf18(i);
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf20(arg);
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf1C();
    }
    ModelRender_SetSurfaceLighting(0);
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf18();
}
#pragma cplusplus reset

void fn_8000F570(void) {

}

void Shadow_LoadMatrix(void *arg0) {
    s32 Model_GetMatrixCount(s32);
    M2C_UNK SkinModel_LoadBones(void *);
    M2C_UNK Node3D_LoadMatrix();
    M2C_UNK Gfx_SetMatrixArray(s32, M2C_UNK, s32);
    extern s32 gGraphics;
    Node3D_LoadMatrix();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        SkinModel_LoadBones(arg0);
        return;
    }
    Gfx_SetMatrixArray(gGraphics, 0, Model_GetMatrixCount(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0xC)));
}

s32 Shadow_CreateRenderStates(void) {
    s32 RenderState_Create(void);
    void RenderState_SetDepthTest(s32, s32);
    void RenderState_SetDepthCompare(s32, s32);
    void RenderState_SetDepthWrite(s32, s32);
    void RenderState_SetBlend(s32, s32);
    void RenderState_SetBlendMode(s32, s32);
    void RenderState_SetLighting(s32, s32);
    void RenderState_SetCulling(s32, s32);
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    if (gShadowRenderState == 0) {
        s32 h = RenderState_Create();
        RenderState_SetBlend(h, 1);
        RenderState_SetBlendMode(h, 0); RenderState_SetDepthTest(h, 0); RenderState_SetDepthWrite(h, 0); RenderState_SetCulling(h, 1); RenderState_SetLighting(h, 0);
        gShadowRenderState = (void **)h;
    }
    if (gProjectedShadowRenderState == 0) {
        s32 h = RenderState_Create();
        RenderState_SetBlend(h, 1);
        RenderState_SetBlendMode(h, 0); RenderState_SetDepthTest(h, 1); RenderState_SetDepthWrite(h, 1); RenderState_SetDepthCompare(h, 1); RenderState_SetCulling(h, 1); RenderState_SetLighting(h, 0);
        gProjectedShadowRenderState = (void **)h;
    }
    return 1;
}

s32 FileData_LoadModel(s32, s32);
#pragma cplusplus on
extern "C" void Shadow_LoadModel(VObj_8000F6C0 *arg0, s32 arg1, s32 arg2) {
    arg0->vf44(FileData_LoadModel(arg1, arg2));
}
#pragma cplusplus reset


void *LoadingSign_Init(void *p, s32 arg1);


#pragma cplusplus on
struct Color_8000FA94 {
    f32 r, g, b, a;
    Color_8000FA94(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a picture on the screen; its scene node starts at 0x160 */
struct Sprite_8000FA94 {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};
extern "C" {
void Node_Attach(void *, void *);
void Node_SetAlpha(void *, f32);
}
namespace Pictures_8000FA94 { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FA94 *TexQuad_New(void *, void *, void *, s32,
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f),
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f));
}
#pragma push
#pragma ppc_iro_level 1
extern "C" void Node_EndDraw(void);
extern "C" void Node_Insert(void);
extern "C" void SkinModel_QueryType(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Node3D_Update(void);
extern "C" void Node3D_Draw(void);


extern "C" void LoadingSign_Build(void *arg0);
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct Color_8000FD3C {
    f32 r, g, b, a;
    Color_8000FD3C(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a picture on the screen; its scene node starts at 0x160 */
struct Sprite_8000FD3C {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};
extern "C" {
void Node_SetAlpha(void *, f32);
void RenderState_SetBlend(s32, s32);
void RenderState_SetBlendMode(s32, s32);
}
namespace Pictures_8000FD3C { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FD3C *TexQuad_New(void *, void *, void *, s32, Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f));
}
#pragma cplusplus reset


void Node_Attach_80010A64(void *arg0, void *arg1);



M2C_UNK lbl_8031AAA8;
void ** gProjectedShadowShader;
void ** gProjectedShadowRenderState;
void ** gShadowRenderState;
s32 gShadowCount;

void *lbl_80146308[18] = {
    0, 0, (void *)Shadow_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Shadow_CalcMatrix, (void *)Shadow_ClearChanged,
    (void *)Shadow_DrawSelf, (void *)Node_EndDraw, (void *)Shadow_LoadMatrix, (void *)Shadow_FillDefaults, (void *)Shadow_LoadModel,
    (void *)Shadow_AttachModel
};
