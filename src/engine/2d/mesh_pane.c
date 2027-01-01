/* Functions from 0x8001C924 to 0x8001CE40, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
#include "engine/system/engine.h"

/* A model drawn flat on the layout. */
typedef struct MeshPane {
    /* 00 */ Pane pane;
    /* DC */ ModelData *model;
    /* E0 */ struct RefCounted *renderState;
    /* E4 */ struct ModelShader *shader;
    /* E8 */ struct TextureSourceObject *textures;
} MeshPane;
extern void *gMeshPaneVtable[];
extern s32 gMeshPaneCount;

extern u8 gMeshPaneTypeId[4];
int MeshPane_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gMeshPaneTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, (s32 *)arg2);
}

#pragma cplusplus on
extern "C" void MeshPane_SetRenderState(MeshPane *arg0, RefCounted *arg1) {
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    if (arg0->renderState != 0) {
        arg0->renderState->release();
        arg0->renderState = 0;
    }
    arg0->renderState = arg1;
}
#pragma cplusplus on
extern "C" void MeshPane_SetMesh(MeshPane *arg0, ModelShader *arg1) {
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    if (arg0->shader != 0) {
        arg0->shader->release();
        arg0->shader = 0;
    }
    arg0->shader = arg1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MeshPane_SetTextureSet(MeshPane *arg0, TextureSourceObject *arg1) {
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    if (arg0->textures != 0) {
        arg0->textures->release();
        arg0->textures = 0;
    }
    arg0->textures = arg1;
}
#pragma cplusplus reset

#pragma push
#pragma push
extern "C" void *MeshPane_Create(void *arg0) {
    extern s32 gMeshPaneCount;
    MeshPane *self = (MeshPane *)arg0;
    Pane_Create(self);
    self->pane.node.vtbl = gMeshPaneVtable;
    gMeshPaneCount++;
    self->model = 0;
    self->renderState = 0;
    self->textures = 0;
    self->shader = 0;
    return self;
}
#pragma pop

#pragma cplusplus on
extern "C" void *MeshPane_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((MeshPane *)arg0)->pane.node.vtbl = gMeshPaneVtable;
        if (((MeshPane *)arg0)->textures != 0) {
            ((MeshPane *)arg0)->textures->release();
            ((MeshPane *)arg0)->textures = 0;
        }
        if (((MeshPane *)arg0)->shader != 0) {
            ((MeshPane *)arg0)->shader->release();
            ((MeshPane *)arg0)->shader = 0;
        }
        if (((MeshPane *)arg0)->renderState != 0) {
            ((MeshPane *)arg0)->renderState->release();
            ((MeshPane *)arg0)->renderState = 0;
        }
        gMeshPaneCount--;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
static inline GfxMtx44 *GetProjection(GfxState *gfx) { return &gfx->projection; }
extern "C" void MeshPane_Draw(MeshPane *self) {
    extern s32 Model_GetMatrixCount(void *);
    extern intptr_t Node_GetColor(void *);
    extern void *memcpy(void *, const void *, u32);
    GfxMtx34 modelView;
    GfxMtx44 projection;
    GfxMtx34 view;
    intptr_t shape = 0;
    u32 n;
    u32 i;
    s32 handle;

    if (self->model != 0) {
        shape = (intptr_t)self->model->shape;
    }
    Pane_StartClip(self);
    modelView = gGraphics->viewMatrix;
    memcpy(&projection, GetProjection(gGraphics), 0x40);
    view = gGraphics->modelMatrix;
    Gfx_SetVirtualScreenCamera(gGraphics);
    Gfx_SetModelMatrix(gGraphics, (GfxMtx34 *)self->pane.matrix);
    handle = 0;
    if (self->model != 0 && self->model->shape != 0) {
        handle = Model_GetMatrixCount(self->model->shape);
    }
    Gfx_SetMatrixArray(gGraphics, 0, handle);
    Gfx_SetTevColor(Engine_GetGraphics(), (f32 *)((void *)Node_GetColor(self)));
    RenderState_Use((void * *)self->renderState);
    self->textures->apply(shape);
    self->textures->setMatrix((intptr_t)self->pane.matrix);
    n = self->shader->getPassCount();
    for (i = 0; i < n; i++) {
        self->shader->beginPass(i);
        self->shader->drawPass(shape);
        self->shader->endPass();
    }
    self->textures->afterDraw();
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetProjection(gGraphics, &projection);
}
#pragma pop



extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *gMeshPaneVtable[16] = {
    0, 0, (void *)MeshPane_Destroy, (void *)MeshPane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)MeshPane_Draw, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
u8 gMeshPaneTypeId[4];
s32 gMeshPaneCount;
