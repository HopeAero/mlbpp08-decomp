/* Functions from 0x800155E8 to 0x80015DBC, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/model/model_render.h"
#include "engine/model/default_render.h"
#include "engine/file/file_data.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"

#include "engine/model/types.h"

extern s32 gModelNodeType;
int Node3D_QueryType(int, void *, int *);
void *FileData_LoadModel(s32 file, s32 offset) {
    u32 i;
    ModelData *p = FileData_GetAddress(file, offset);
    if (p != NULL) {
        p->name = FileData_GetAddress(file, (intptr_t)p->name);
        p->shape = FileData_LoadShape(file, (intptr_t)p->shape);
        p->unk10 = FileData_GetAddress(file, (intptr_t)p->unk10);
        for (i = 1; i < p->unk14; i++) {
            p->unk10[i] = FileData_GetAddress(file, (intptr_t)p->unk10[i]);
        }
    }
    return p;
}

int ModelNode_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gModelNodeType) {
        *arg2 = arg0;
        return 1;
    }
    return Node3D_QueryType(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" void ModelNode_SetModel(ModelNode *arg0, void *arg1_) {
    ModelData *arg1 = (ModelData *)arg1_;
    arg0->model = arg1;
    ((Node3DMethods *)arg0)->fillDefaults();
}
#pragma cplusplus reset
intptr_t ModelNode_GetModel(void *arg0) {
    return (intptr_t)((ModelNode *)arg0)->model;
}

#pragma cplusplus on
extern "C" void ModelNode_SetShaderMode(ModelNode *arg0, s32 arg1) {
    void **ToonShader_Create();
    ModelShader *value;
    arg0->shaderMode = arg1;
    if (arg1 == 2) {
        value = (ModelShader *)ToonShader_Create();
        if (value != 0) {
            value->refCount += 1;
        }
        if (arg0->shader != 0) {
            arg0->shader->release();
            arg0->shader = 0;
        }
        arg0->shader = value;
        if (value != 0) {
            value->release();
        }
    } else {
        value = (ModelShader *)DefaultRender_Get();
        if (value != 0) {
            value->refCount += 1;
        }
        if (arg0->shader != 0) {
            arg0->shader->release();
            arg0->shader = 0;
        }
        arg0->shader = value;
        if (value != 0) {
            value->release();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ModelNode_SetRenderState(ModelNode *arg0, RefCounted *arg1) {
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    if (arg0->renderState != 0) {
        arg0->renderState->release();
        arg0->renderState = 0;
    }
    arg0->renderState = arg1;
}
#pragma cplusplus reset
intptr_t ModelNode_GetRenderState(void *arg0) {
    return (intptr_t)((ModelNode *)arg0)->renderState;
}

#pragma cplusplus on
extern "C" void ModelNode_SetShader(void *arg0, ModelShader *arg1) {
    ModelShader *old;
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    old = ((ModelNode *)arg0)->shader;
    if (old != 0) {
        old->release();
        ((ModelNode *)arg0)->shader = 0;
    }
    ((ModelNode *)arg0)->shader = arg1;
}
extern "C" void ModelNode_SetTextureSet(void *arg0, TextureSourceObject *arg1) {
    TextureSourceObject *old;
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    old = ((ModelNode *)arg0)->textures;
    if (old != 0) {
        old->release();
        ((ModelNode *)arg0)->textures = 0;
    }
    ((ModelNode *)arg0)->textures = arg1;
}
#pragma cplusplus reset
intptr_t ModelNode_GetTextureSet(void *arg0) {
    return (intptr_t)((ModelNode *)arg0)->textures;
}

extern void *Node3D_Init(void *);
extern void *gModelNodeVtable[];
extern s32 gModelNodeCount;
#pragma cplusplus on
extern "C" void *ModelNode_Init(void *arg0) {
    Node3D_Init(arg0);
    ((ModelNode *)arg0)->node.node.vtbl = gModelNodeVtable;
    gModelNodeCount++;
    ((ModelNode *)arg0)->model = 0;
    ((ModelNode *)arg0)->shaderMode = 0;
    ((ModelNode *)arg0)->renderState = 0;
    ((ModelNode *)arg0)->textures = 0;
    ((ModelNode *)arg0)->shader = 0;
    ((Node3DMethods *)arg0)->fillDefaults();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Node3D_Destroy(void *, s32);
extern "C" void *ModelNode_Destroy(void *arg0, s32 arg1) {
    RefCounted *p;
    if (arg0 != 0) {
        p = ((ModelNode *)arg0)->textures;
        ((ModelNode *)arg0)->node.node.vtbl = gModelNodeVtable;
        if (p != 0) {
            p->release();
            ((ModelNode *)arg0)->textures = 0;
        }
        p = ((ModelNode *)arg0)->shader;
        if (p != 0) {
            p->release();
            ((ModelNode *)arg0)->shader = 0;
        }
        p = ((ModelNode *)arg0)->renderState;
        if (p != 0) {
            p->release();
            ((ModelNode *)arg0)->renderState = 0;
        }
        --gModelNodeCount;
        Node3D_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ModelNode_FillDefaults(ModelNode *arg0) {
    void **RenderState_GetLit();
    void **DefaultTextures_Get();
    RefCounted *value;

    if (arg0->renderState == 0) {
        value = (RefCounted *)RenderState_GetLit();
        if (value != 0) {
            value->refCount += 1;
        }
        if (arg0->renderState != 0) {
            arg0->renderState->release();
            arg0->renderState = 0;
        }
        arg0->renderState = value;
        if (value != 0) {
            value->release();
        }
    }
    if (arg0->shader == 0) {
        value = (RefCounted *)DefaultRender_Get();
        if (value != 0) {
            value->refCount += 1;
        }
        if (arg0->shader != 0) {
            arg0->shader->release();
            arg0->shader = 0;
        }
        arg0->shader = (ModelShader *)value;
        if (value != 0) {
            value->release();
        }
    }
    if (arg0->textures == 0) {
        value = (RefCounted *)DefaultTextures_Get();
        if (value != 0) {
            value->refCount += 1;
        }
        if (arg0->textures != 0) {
            arg0->textures->release();
            arg0->textures = 0;
        }
        arg0->textures = (TextureSourceObject *)value;
        if (value != 0) {
            value->release();
        }
    }
    return 1;
}
extern "C" void Node3D_TurnToCamera(void *);
extern "C" intptr_t Node_GetColor(void *);
extern "C" intptr_t Node3D_GetWorldMatrix(void *);
extern "C" void ModelNode_Draw(void *arg0) {
    intptr_t arg = 0;
    ModelData *info = ((ModelNode *)arg0)->model;
    u32 i;
    u32 count;

    if (info != 0) {
        arg = (intptr_t)info->shape;
    }
    Node3D_TurnToCamera(arg0);
    Gfx_SetTevColor(gGraphics, (f32 *)Node_GetColor(arg0));
    RenderState_Use((void * *)((ModelNode *)arg0)->renderState);
    ((ModelNode *)arg0)->textures->apply(arg);
    ((ModelNode *)arg0)->textures->setMatrix(Node3D_GetWorldMatrix(arg0));
    if (((ModelNode *)arg0)->shaderMode == 1) {
        ModelRender_SetSurfaceLighting(1);
    }
    count = ((ModelNode *)arg0)->shader->getPassCount();
    for (i = 0; i < count; i++) {
        ((ModelNode *)arg0)->shader->beginPass(i);
        ((ModelNode *)arg0)->shader->drawPass(arg);
        ((ModelNode *)arg0)->shader->endPass();
    }
    ModelRender_SetSurfaceLighting(0);
    ((ModelNode *)arg0)->textures->afterDraw();
}
#pragma cplusplus reset

void ModelNode_LoadMatrix(void *arg0) {
    s32 Model_GetMatrixCount(intptr_t);
    void Node3D_LoadMatrix(void *);
    s32 var_r5;
    ModelData *model;
    intptr_t value;

    Node3D_LoadMatrix(arg0);
    model = ((ModelNode *)arg0)->model;
    var_r5 = 0;
    if ((intptr_t)model != 0) {
        value = (intptr_t)model->shape;
        if (value != 0) {
            var_r5 = Model_GetMatrixCount(value);
        }
    }
    Gfx_SetMatrixArray(gGraphics, 0, var_r5);
}


extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);
extern void Node3D_CalcMatrix(void *);
extern void Node3D_ClearChanged(void *);
void *gModelNodeVtable[16] = {
    0, 0, (void *)ModelNode_Destroy, (void *)ModelNode_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)ModelNode_Draw, (void *)Node_EndDraw, (void *)ModelNode_LoadMatrix, (void *)ModelNode_FillDefaults
};

u32 gTextureTableType[2];
u32 gTextureSetType[2];
s32 gModelNodeCount;
s32 gModelNodeType;
