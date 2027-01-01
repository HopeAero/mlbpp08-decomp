/* Functions from 0x8000EA88 to 0x8000F7C4. */
#include "common.h"
#include "engine/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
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

/* Flat shadow of a model on the ground: a node that follows the bones of the model. */
typedef struct Shadow {
    /* 000 */ SkinModel skin;
    /* 148 */ u8 projected : 1;
    u8 flatten : 1;             /* press the model flat along the light instead of placing it */
    u8 unk148_2 : 6;
    /* 14C */ f32 groundHeight;
    /* 150 */ NodeVec lightDir;
    /* 160 */ struct Shadow *caster; /* the model it is the shadow of: a SkinModel */
    /* 164 */ GfxMtx34 placement;
    /* 194 */ GfxMtx34 flattening;
} Shadow;
#pragma cplusplus on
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
        RefCounted *obj = (RefCounted *)DefaultRender_Get();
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
    Shadow *arg1 = arg1_;
    ((Shadow *)arg0)->caster = arg1;
}

void ModelNode_SetRenderState(void *, void *);
void ModelNode_SetShader(void *, void *);

#pragma cplusplus on
extern "C" void Shadow_SetProjected(void *arg0, s32 arg1) {
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    extern void **gProjectedShadowShader;
    RefCounted *shader;

    ((Shadow *)arg0)->projected = arg1;
    if (((Shadow *)arg0)->projected) {
        ModelNode_SetShader(arg0, gProjectedShadowShader);
        ModelNode_SetRenderState(arg0, gProjectedShadowRenderState);
    } else {
        shader = (RefCounted *)DefaultRender_Get();
        ModelNode_SetShader(arg0, (void **)shader);
        if (shader != NULL) {
            shader->release();
        }
        ModelNode_SetRenderState(arg0, gShadowRenderState);
    }
}
#pragma cplusplus reset

void Shadow_SetFlatten(void *arg0, s32 arg1) {
    ((Shadow *)arg0)->flatten = arg1;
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

extern void *gShadowVtable[];
extern s32 gShadowCount;
void Shadow_SetGroundHeight(void *arg0, f32 farg0) {
    ((Shadow *)arg0)->groundHeight = farg0;
}

void *SkinModel_Init(void *);
void Node_SetColor(void *, void *);

void *Shadow_Init(void *arg0) {
    f32 color[4] __attribute__((aligned(16)));

    SkinModel_Init(arg0);
    ((Shadow *)arg0)->skin.model.node.node.vtbl = gShadowVtable;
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
extern "C" void *SkinModel_Destroy(void **, s32);
#pragma cplusplus reset
extern void **gShadowRenderState;
extern void **gProjectedShadowRenderState;
extern void **gProjectedShadowShader;
#pragma cplusplus on
extern "C" void **Shadow_Destroy(void **arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = ((u8 *)gShadowVtable);
        if (--gShadowCount == 0) {
            if (gProjectedShadowShader != 0) {
                ((RefCounted *)gProjectedShadowShader)->release();
                gProjectedShadowShader = 0;
            }
            if (gShadowRenderState != 0) {
                ((RefCounted *)gShadowRenderState)->release();
                gShadowRenderState = 0;
            }
            if (gProjectedShadowRenderState != 0) {
                ((RefCounted *)gProjectedShadowRenderState)->release();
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
    s32 Model_GetMaxMatrixCount(intptr_t, M2C_UNK *);
    s32 SkinModel_CreateBones(void *);
    s32 ModelNode_FillDefaults();
    extern M2C_UNK gShadowShapeChoice;
    if (ModelNode_FillDefaults() == 0) {
        return 0;
    }
    if ((Model_GetMaxMatrixCount((intptr_t)arg0->skin.model.model->shape, &gShadowShapeChoice) > 0) && (SkinModel_CreateBones(arg0) == 0)) {
        return 0;
    }
    return 1;
}
static inline void CopyBones(Shadow *self) {
    if (self->caster != 0) {
        GfxMtx34 *source;
        s32 count;
        s32 i;
        ModelData *model = (ModelData *)ModelNode_GetModel(self->caster);
        source = self->caster->skin.bones;
        count = model->shape->boneCount;
        for (i = 0; i < count; i++) {
            self->skin.bones[i] = *source++;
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
    if (self->skin.model.node.changed) {
        self->skin.model.node.world = self->placement;
        Mtx_ScaleRowsXYZ(&self->skin.model.node.world, self->skin.model.node.scale.x, self->skin.model.node.scale.y, self->skin.model.node.scale.z);
        Mtx_TranslateXYZ(&self->skin.model.node.world, self->skin.model.node.position.x, self->skin.model.node.position.y, self->skin.model.node.position.z);
        Node3D_CalcInverseScale(self);
        CopyBones(self);
    } else if (self->flatten) {
        GfxMtx34 flat;
        GfxMtx34 local;
        local = self->skin.model.node.local;
        local.m[1][3] -= self->groundHeight;
        Mtx_Concat3(&flat, &self->flattening, &local);
        self->skin.model.node.world = flat;
        self->skin.model.node.world.m[1][3] = self->groundHeight;
        CopyBones(self);
    }
}
#pragma pop

void Shadow_ClearChanged(Shadow *arg0) {
    arg0->skin.model.node.changed = 0;
}

#pragma cplusplus on
extern "C" intptr_t Node_GetColor(void *);
extern "C" intptr_t Node3D_GetWorldMatrix(void *);
extern "C" void Shadow_DrawSelf(Shadow *arg0) {
    intptr_t arg;
    ModelData *info;
    u32 i;
    u32 count;

    if (!(arg0->projected)) {
        ModelNode_Draw(arg0);
        return;
    }
    info = arg0->skin.model.model;
    arg = 0;
    if (info != 0) {
        arg = (intptr_t)info->shape;
    }
    ((Node3DMethods *)arg0)->loadMatrix();
    Gfx_SetTevColor(gGraphics, (f32 *)Node_GetColor(arg0));
    RenderState_Use((void **)arg0->skin.model.renderState);
    arg0->skin.model.textures->apply(arg);
    arg0->skin.model.textures->setMatrix(Node3D_GetWorldMatrix(arg0));
    if (arg0->skin.model.shaderMode == 1) {
        ModelRender_SetSurfaceLighting(1);
    }
    count = arg0->skin.model.shader->getPassCount();
    for (i = 0; i < count; i++) {
        arg0->skin.model.shader->beginPass(i);
        arg0->skin.model.shader->drawPass(arg);
        arg0->skin.model.shader->endPass();
    }
    ModelRender_SetSurfaceLighting(0);
    arg0->skin.model.textures->afterDraw();
}
#pragma cplusplus reset

void TextureSource_SetMatrix(void) {

}

void Shadow_LoadMatrix(Shadow *arg0) {
    s32 Model_GetMatrixCount(intptr_t);
    M2C_UNK SkinModel_LoadBones(void *);
    M2C_UNK Node3D_LoadMatrix();
    Node3D_LoadMatrix();
    if (arg0->caster != 0) {
        SkinModel_LoadBones(arg0);
        return;
    }
    Gfx_SetMatrixArray(gGraphics, 0, Model_GetMatrixCount((intptr_t)arg0->skin.model.model->shape));
}

s32 Shadow_CreateRenderStates(void) {
    extern void **gShadowRenderState;
    extern void **gProjectedShadowRenderState;
    if (gShadowRenderState == 0) {
        intptr_t h = (intptr_t)RenderState_Create();
        RenderState_SetBlend((void *)h, 1);
        RenderState_SetBlendMode((void *)h, 0); RenderState_SetDepthTest((void *)h, 0); RenderState_SetDepthWrite((void *)h, 0); RenderState_SetCulling((void *)h, 1); RenderState_SetLighting((void *)h, 0);
        gShadowRenderState = (void **)h;
    }
    if (gProjectedShadowRenderState == 0) {
        intptr_t h = (intptr_t)RenderState_Create();
        RenderState_SetBlend((void *)h, 1);
        RenderState_SetBlendMode((void *)h, 0); RenderState_SetDepthTest((void *)h, 1); RenderState_SetDepthWrite((void *)h, 1); RenderState_SetDepthCompare((void *)h, 1); RenderState_SetCulling((void *)h, 1); RenderState_SetLighting((void *)h, 0);
        gProjectedShadowRenderState = (void **)h;
    }
    return 1;
}

#pragma cplusplus on
extern "C" void Shadow_LoadModel(Node3DMethods *arg0, s32 file, s32 offset) {
    arg0->attachModel((intptr_t)FileData_LoadModel(file, offset));
}
#pragma cplusplus reset

extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);

M2C_UNK gShadowShapeChoice;
void ** gProjectedShadowShader;
void ** gProjectedShadowRenderState;
void ** gShadowRenderState;
s32 gShadowCount;

void *gShadowVtable[18] = {
    0, 0, (void *)Shadow_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Shadow_CalcMatrix, (void *)Shadow_ClearChanged,
    (void *)Shadow_DrawSelf, (void *)Node_EndDraw, (void *)Shadow_LoadMatrix, (void *)Shadow_FillDefaults, (void *)Shadow_LoadModel,
    (void *)Shadow_AttachModel
};
