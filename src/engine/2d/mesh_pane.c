/* Functions from 0x8001C924 to 0x8001CE40, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
#include "engine/system/engine.h"

/* Mesh Pane: 0xF0 bytes. */
typedef struct MeshPane {
    /* 00 */ void *vtable;
    u8 pad4[0xDC];
    /* E0 */ void *render;
    /* E4 */ void *textures;
    /* E8 */ void *renderState;
    u8 padEC[4];
} MeshPane;
extern void *lbl_801469D0[];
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
class Unk8001C944Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};
struct Unk8001C944Owner { char pad[0xE0]; Unk8001C944Ref *slot; };
struct Unk8001C9B4Owner { char pad[0xE4]; Unk8001C944Ref *slot; };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MeshPane_SetRenderState(Unk8001C944Owner *arg0, Unk8001C944Ref *arg1) {
    if (arg1 != 0) {
        arg1->refs += 1;
    }
    if (arg0->slot != 0) {
        arg0->slot->vf08();
        arg0->slot = 0;
    }
    arg0->slot = arg1;
}
#pragma cplusplus on
extern "C" void MeshPane_SetMesh(Unk8001C9B4Owner *arg0, Unk8001C944Ref *arg1) {
    if (arg1 != 0) {
        arg1->refs += 1;
    }
    if (arg0->slot != 0) {
        arg0->slot->vf08();
        arg0->slot = 0;
    }
    arg0->slot = arg1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MeshPane_SetMaterial(Unk8001CA24Owner *arg0, Unk8001CA24Ref *arg1) {
    if (arg1 != 0) {
        arg1->refs += 1;
    }
    if (arg0->slot != 0) {
        arg0->slot->vf08();
        arg0->slot = 0;
    }
    arg0->slot = arg1;
}
#pragma cplusplus reset

#pragma push
struct Sprite8001CA94 { void *vtable; u8 pad[0xD8]; void *texture; void *renderState; void *mesh; void *material; };
#pragma push
extern "C" void *MeshPane_Create(void *arg0) {
    extern s32 gMeshPaneCount;
    struct Sprite8001CA94 *self = (struct Sprite8001CA94 *)arg0;
    Pane_Create(self);
    self->vtable = ((u8 *)lbl_801469D0);
    gMeshPaneCount++;
    self->texture = 0;
    self->renderState = 0;
    self->material = 0;
    self->mesh = 0;
    return self;
}
#pragma pop

#pragma cplusplus on
extern "C" void *MeshPane_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((MeshPane *)arg0)->vtable = ((u8 *)lbl_801469D0);
        if (((Unk8001CA24Ref *)((MeshPane *)arg0)->renderState) != 0) {
            ((Unk8001CA24Ref *)((MeshPane *)arg0)->renderState)->vf08();
            ((MeshPane *)arg0)->renderState = 0;
        }
        if (((Unk8001CA24Ref *)((MeshPane *)arg0)->textures) != 0) {
            ((Unk8001CA24Ref *)((MeshPane *)arg0)->textures)->vf08();
            ((MeshPane *)arg0)->textures = 0;
        }
        if (((Unk8001CA24Ref *)((MeshPane *)arg0)->render) != 0) {
            ((Unk8001CA24Ref *)((MeshPane *)arg0)->render)->vf08();
            ((MeshPane *)arg0)->render = 0;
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
class Material8001CBD4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void begin(s32 texture);
    virtual void end();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void setMatrix(void *matrix);
};
class Parts8001CBD4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual u32 count();
    virtual void select(u32 index);
    virtual void draw();
    virtual void setTexture(s32 texture);
};
struct Texture8001CBD4 { u8 pad[0xC]; void *image; };
struct Model8001CBD4 {
    u8 pad[0xAC];
    u8 matrix[0x30];
    Texture8001CBD4 *texture;
    void *renderState;
    Parts8001CBD4 *mesh;
    Material8001CBD4 *material;
};
static inline GfxMtx44 *Projection_8001CBD4(GfxState *gfx) { return &gfx->projection; }
extern "C" void MeshPane_Draw(Model8001CBD4 *self) {
    extern s32 Model_GetMatrixCount(void *);
    extern s32 Node_GetColor(void *);
    extern void *memcpy(void *, const void *, u32);
    GfxMtx34 modelView;
    GfxMtx44 projection;
    GfxMtx34 view;
    s32 texture = 0;
    u32 n;
    u32 i;
    s32 handle;

    if (self->texture != 0) {
        texture = (s32)self->texture->image;
    }
    Pane_StartClip(self);
    modelView = gGraphics->viewMatrix;
    memcpy(&projection, Projection_8001CBD4(gGraphics), 0x40);
    view = gGraphics->modelMatrix;
    Gfx_SetVirtualScreenCamera(gGraphics);
    Gfx_SetModelMatrix(gGraphics, (GfxMtx34 *)self->matrix);
    handle = 0;
    if (self->texture != 0 && self->texture->image != 0) {
        handle = Model_GetMatrixCount(self->texture->image);
    }
    Gfx_SetMatrixArray(gGraphics, 0, handle);
    Gfx_SetTevColor(Engine_GetGraphics(), (f32 *)((void *)Node_GetColor(self)));
    RenderState_Use((void * *)self->renderState);
    self->material->begin(texture);
    self->material->setMatrix(self->matrix);
    n = self->mesh->count();
    for (i = 0; i < n; i++) {
        self->mesh->select(i);
        self->mesh->setTexture(texture);
        self->mesh->draw();
    }
    self->material->end();
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetProjection(gGraphics, &projection);
}
#pragma pop



extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_801469D0[16] = {
    0, 0, (void *)MeshPane_Destroy, (void *)MeshPane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)MeshPane_Draw, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
u8 gMeshPaneTypeId[4];
s32 gMeshPaneCount;
