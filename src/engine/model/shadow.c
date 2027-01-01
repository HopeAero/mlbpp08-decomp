/* Functions from 0x8000EA88 to 0x8000F7C4. */
#include "common.h"
#include "engine/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "draw_passes.h"
#include "engine/file/depth_clear.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/model/default_render.h"
#include "engine/model/model_render.h"
#include "engine/model/skin_model.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
#include "engine/model/model_node.h"
#include "engine/model/projected_shadow_shader.h"

#pragma cplusplus on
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
typedef struct ShadowVec { f32 x, y, z, w; } ShadowVec;
/* flat shadow of a model on the ground: a scene node that follows the model's bones */
typedef struct Shadow {
    void **vtbl;
    u8 pad4[0x3C];
    ShadowVec position;
    ShadowVec rotation;
    ShadowVec scale;
    u8 ignoreParent : 1;
    u8 changed : 1;
    u8 pad70 : 6;
    u8 pad71[0x1F];
    GfxMtx34 local;
    GfxMtx34 world;
    void *shape;
    void *renderState;
    Unk80015C10Passes *render;
    Unk80015C10Target *textures;
    s32 surfaceLighting;
    u8 pad104[8];
    GfxMtx34 *bones;
    u8 pad110[0x38];
    u8 projected : 1;
    u8 flatten : 1;        /* press the model flat along the light instead of placing it */
    u8 pad148 : 6;
    f32 groundHeight;
    ShadowVec lightDir;
    struct Shadow *caster;    /* the model it is the shadow of */
    GfxMtx34 placement;
    GfxMtx34 flattening;
} Shadow;
#pragma cplusplus reset
#pragma cplusplus on
struct Obj8000EA88 {
    virtual void release();
};
extern "C" {
    s32 Shadow_CreateRenderStates();
    s32 ModelNode_SetModel(void *);
    void ModelNode_SetRenderState(void *, void *);
    void ModelNode_SetShader(void *, void *);
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    extern void **gProjectedShadowShader;
}
extern "C" s32 Shadow_AttachModel(Shadow *arg0) {
    if (ModelNode_SetModel(arg0) == 0) {
        return 0;
    }
    if (gProjectedShadowShader == 0) {
        gProjectedShadowShader = (void * *)ProjectedShadowShader_Create();
    }
    Shadow_CreateRenderStates();
    if (arg0->projected) {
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

void Shadow_SetModel(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((Shadow *)arg0)->caster = (Shadow *)arg1;
}

void ModelNode_SetRenderState(void *, void *);
void ModelNode_SetShader(void *, void *);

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

void Shadow_SetLightDir(Shadow *arg0, f32 *__restrict arg1) {
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    x = arg1[0];
    z = arg1[2];
    y = arg1[1];
    w = arg1[3];
    arg0->lightDir.x = x;
    arg0->lightDir.y = y;
    arg0->lightDir.z = z;
    arg0->lightDir.w = w;
    arg0->flattening.m[0][0] = 1.0f;
    arg0->flattening.m[1][0] = 0.0f;
    arg0->flattening.m[2][0] = 0.0f;
    arg0->flattening.m[0][1] = -x / y;
    arg0->flattening.m[1][1] = 0.0f;
    arg0->flattening.m[2][1] = -z / y;
    arg0->flattening.m[0][2] = 0.0f;
    arg0->flattening.m[1][2] = 0.0f;
    arg0->flattening.m[2][2] = 1.0f;
    arg0->flattening.m[0][3] = 0.0f;
    arg0->flattening.m[1][3] = 0.0f;
    arg0->flattening.m[2][3] = 0.0f;
}

extern void *lbl_80146308[];
extern s32 gShadowCount;
void Shadow_SetGroundHeight(void *arg0, f32 farg0) {
    ((Shadow *)arg0)->groundHeight = farg0;
}

void *SkinModel_Init(void *);
void Node_SetColor(void *, void *);

void *Shadow_Init(void *arg0) {
    f32 color[4] __attribute__((aligned(16)));

    SkinModel_Init(arg0);
    ((Shadow *)arg0)->vtbl = lbl_80146308;
    ((Shadow *)arg0)->lightDir.z = 0.0f;
    ((Shadow *)arg0)->lightDir.y = 0.0f;
    ((Shadow *)arg0)->lightDir.x = 0.0f;
    ((Shadow *)arg0)->lightDir.w = 1.0f;
    gShadowCount++;
    Mtx_SetIdentity(&((Shadow *)arg0)->placement);
    ((Shadow *)arg0)->caster = 0;
    ((Shadow *)arg0)->projected = 0;
    ((Shadow *)arg0)->flatten = 0;
    Vec4_Set(&((Shadow *)arg0)->lightDir, 0.0f, (-1.0f), 0.0f, 1.0f);
    ((Shadow *)arg0)->groundHeight = 0.0f;
    ((Shadow *)arg0)->flattening.m[0][0] = 1.0f;
    ((Shadow *)arg0)->flattening.m[1][0] = 0.0f;
    ((Shadow *)arg0)->flattening.m[2][0] = 0.0f;
    ((Shadow *)arg0)->flattening.m[0][1] = -((Shadow *)arg0)->lightDir.x / ((Shadow *)arg0)->lightDir.y;
    ((Shadow *)arg0)->flattening.m[1][1] = 0.0f;
    ((Shadow *)arg0)->flattening.m[2][1] = -((Shadow *)arg0)->lightDir.z / ((Shadow *)arg0)->lightDir.y;
    ((Shadow *)arg0)->flattening.m[0][2] = 0.0f;
    ((Shadow *)arg0)->flattening.m[1][2] = 0.0f;
    ((Shadow *)arg0)->flattening.m[2][2] = 1.0f;
    ((Shadow *)arg0)->flattening.m[0][3] = 0.0f;
    ((Shadow *)arg0)->flattening.m[1][3] = 0.0f;
    ((Shadow *)arg0)->flattening.m[2][3] = 0.0f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node_SetColor(arg0, color);
    Node_SetAlpha(arg0, 0.5f);
    ((Shadow *)arg0)->caster = 0;
    return arg0;
}

#pragma cplusplus on
class Unk8000EDA0Ref {
public:
    virtual void vf08();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *SkinModel_Destroy(void **, s32);
#pragma cplusplus reset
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
s32 Shadow_FillDefaults(Shadow *arg0) {
    s32 Model_GetMaxMatrixCount(s32, M2C_UNK *);
    s32 SkinModel_CreateBones(void *);
    s32 ModelNode_FillDefaults();
    extern M2C_UNK lbl_8031AAA8;
    if (ModelNode_FillDefaults() == 0) {
        return 0;
    }
    if ((Model_GetMaxMatrixCount(((s32 *)arg0->shape)[3], &lbl_8031AAA8) > 0) && (SkinModel_CreateBones(arg0) == 0)) {
        return 0;
    }
    return 1;
}
typedef struct Skeleton_8000EEF4 {
    u8 pad0[0x2C];
    s32 boneCount;
} Skeleton_8000EEF4;
typedef struct Shape_8000EEF4 {
    u8 pad0[0xC];
    Skeleton_8000EEF4 *skeleton;
} Shape_8000EEF4;
static inline void CopyBones_8000EEF4(Shadow *self) {
    if (self->caster != 0) {
        GfxMtx34 *source;
        s32 count;
        s32 i;
        Shape_8000EEF4 *shape = (Shape_8000EEF4 *)ModelNode_GetModel(self->caster);
        source = self->caster->bones;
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
    void Mtx_Concat3(GfxMtx34 *, GfxMtx34 *, GfxMtx34 *);
    void Mtx_TranslateXYZ(GfxMtx34 *, f32, f32, f32);
    void Mtx_ScaleRowsXYZ(GfxMtx34 *, f32, f32, f32);
    Shadow *self = arg0;
    if (self->changed) {
        self->world = self->placement;
        Mtx_ScaleRowsXYZ(&self->world, self->scale.x, self->scale.y, self->scale.z);
        Mtx_TranslateXYZ(&self->world, self->position.x, self->position.y, self->position.z);
        Node3D_CalcInverseScale(self);
        CopyBones_8000EEF4(self);
    } else if (self->flatten) {
        GfxMtx34 flat;
        GfxMtx34 local;
        local = self->local;
        local.m[1][3] -= self->groundHeight;
        Mtx_Concat3(&flat, &self->flattening, &local);
        self->world = flat;
        self->world.m[1][3] = self->groundHeight;
        CopyBones_8000EEF4(self);
    }
}
#pragma pop

void Shadow_ClearChanged(Shadow *arg0) {
    arg0->changed = 0;
}

#pragma cplusplus on
extern "C" s32 Node_GetColor(void *);
extern "C" s32 Node3D_GetWorldMatrix(void *);
extern "C" void Shadow_DrawSelf(Shadow *arg0) {
    s32 arg;
    void *info;
    u32 i;
    u32 count;

    if (!(arg0->projected)) {
        ModelNode_Draw(arg0);
        return;
    }
    info = arg0->shape;
    arg = 0;
    if (info != 0) {
        arg = ((s32 *)info)[3];
    }
    ((VObj_8000F6C0 *)arg0)->vf38();
    Gfx_SetTevColor(gGraphics, (f32 *)Node_GetColor(arg0));
    RenderState_Use((void **)arg0->renderState);
    arg0->textures->vf14(arg);
    arg0->textures->vf34(Node3D_GetWorldMatrix(arg0));
    if (arg0->surfaceLighting == 1) {
        ModelRender_SetSurfaceLighting(1);
    }
    count = arg0->render->vf14();
    for (i = 0; i < count; i++) {
        arg0->render->vf18(i);
        arg0->render->vf20(arg);
        arg0->render->vf1C();
    }
    ModelRender_SetSurfaceLighting(0);
    arg0->textures->vf18();
}
#pragma cplusplus reset

void fn_8000F570(void) {

}

void Shadow_LoadMatrix(Shadow *arg0) {
    s32 Model_GetMatrixCount(s32);
    M2C_UNK SkinModel_LoadBones(void *);
    M2C_UNK Node3D_LoadMatrix();
    Node3D_LoadMatrix();
    if (arg0->caster != 0) {
        SkinModel_LoadBones(arg0);
        return;
    }
    Gfx_SetMatrixArray(gGraphics, 0, Model_GetMatrixCount(((s32 *)arg0->shape)[3]));
}

s32 Shadow_CreateRenderStates(void) {
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    if (gShadowRenderState == 0) {
        s32 h = (s32)RenderState_Create();
        RenderState_SetBlend((void *)h, 1);
        RenderState_SetBlendMode((void *)h, 0); RenderState_SetDepthTest((void *)h, 0); RenderState_SetDepthWrite((void *)h, 0); RenderState_SetCulling((void *)h, 1); RenderState_SetLighting((void *)h, 0);
        gShadowRenderState = (void **)h;
    }
    if (gProjectedShadowRenderState == 0) {
        s32 h = (s32)RenderState_Create();
        RenderState_SetBlend((void *)h, 1);
        RenderState_SetBlendMode((void *)h, 0); RenderState_SetDepthTest((void *)h, 1); RenderState_SetDepthWrite((void *)h, 1); RenderState_SetDepthCompare((void *)h, 1); RenderState_SetCulling((void *)h, 1); RenderState_SetLighting((void *)h, 0);
        gProjectedShadowRenderState = (void **)h;
    }
    return 1;
}

#pragma cplusplus on
extern "C" void Shadow_LoadModel(VObj_8000F6C0 *arg0, s32 file, s32 offset) {
    arg0->vf44((s32)FileData_LoadModel(file, offset));
}
#pragma cplusplus reset

#pragma cplusplus on
struct Color_8000FA94 {
    f32 r, g, b, a;
    Color_8000FA94(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a picture on the screen; its scene node starts at 0x160 */
extern "C" {
}
namespace Pictures_8000FA94 { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FA94 *TexQuad_New(void *, void *, void *, s32,
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f),
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f));
}
#pragma push
#pragma ppc_iro_level 1
extern "C" void Node3D_Update(void *);
extern "C" void Node3D_Draw(void *);

#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct Color_8000FD3C {
    f32 r, g, b, a;
    Color_8000FD3C(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a picture on the screen; its scene node starts at 0x160 */
extern "C" {
}
namespace Pictures_8000FD3C { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FD3C *TexQuad_New(void *, void *, void *, s32, Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f));
}
#pragma cplusplus reset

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
