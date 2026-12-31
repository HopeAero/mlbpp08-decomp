/* Functions from 0x8001C924 to 0x8001CE40, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_801469D0[];
extern s32 gMeshPaneCount;
void Pane_Destroy(void *, s32);
void Memory_Delete(void *);

extern u8 gMeshPaneTypeId[4];
int Pane_TryCast(int, void *, int *);
int MeshPane_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gMeshPaneTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, arg2);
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
class Unk8001CA24Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};
struct Unk8001CA24Owner { char pad[0xE8]; Unk8001CA24Ref *slot; };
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
    void Pane_Create(void *);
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
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_801469D0);
        if (M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE8) != 0) {
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE8)->vf08();
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE8) = 0;
        }
        if (M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE4) != 0) {
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE4)->vf08();
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE4) = 0;
        }
        if (M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE0) != 0) {
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE0)->vf08();
            M2C_FIELD(arg0, Unk8001CA24Ref **, 0xE0) = 0;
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
struct Mtx34_8001CBD4 { f32 m[3][4]; };
struct Mtx44_8001CBD4 { f32 m[4][4]; };
struct Renderer8001CBD4 {
    u8 pad0[0x1F5C];
    Mtx34_8001CBD4 modelView;
    Mtx44_8001CBD4 projection;
    Mtx34_8001CBD4 view;
};
static inline Mtx44_8001CBD4 *Projection_8001CBD4(Renderer8001CBD4 *r) { return &r->projection; }
extern "C" void MeshPane_Draw(Model8001CBD4 *self) {
    extern s32 gGraphics;
    extern void Pane_StartClip(void *);
    extern void Gfx_SetVirtualScreenCamera(s32);
    extern void fn_80046030(s32, void *);
    extern void fn_80045DF8(s32, Mtx34_8001CBD4 *);
    extern void Gfx_SetProjection(s32, Mtx44_8001CBD4 *);
    extern s32 Model_GetMatrixCount(void *);
    extern void Gfx_SetMatrixArray(s32, void *, s32);
    extern void *Node_GetColor(void *);
    extern s32 Engine_GetGraphics(void);
    extern void Gfx_SetTevColor(s32, void *);
    extern void RenderState_Use(void *);
    extern void *memcpy(void *, const void *, u32);
    Mtx34_8001CBD4 modelView;
    Mtx44_8001CBD4 projection;
    Mtx34_8001CBD4 view;
    s32 texture = 0;
    u32 n;
    u32 i;
    s32 handle;

    if (self->texture != 0) {
        texture = (s32)self->texture->image;
    }
    Pane_StartClip(self);
    modelView = ((Renderer8001CBD4 *)gGraphics)->modelView;
    memcpy(&projection, Projection_8001CBD4((Renderer8001CBD4 *)gGraphics), 0x40);
    view = ((Renderer8001CBD4 *)gGraphics)->view;
    Gfx_SetVirtualScreenCamera(gGraphics);
    fn_80046030(gGraphics, self->matrix);
    handle = 0;
    if (self->texture != 0 && self->texture->image != 0) {
        handle = Model_GetMatrixCount(self->texture->image);
    }
    Gfx_SetMatrixArray(gGraphics, 0, handle);
    Gfx_SetTevColor(Engine_GetGraphics(), Node_GetColor(self));
    RenderState_Use(self->renderState);
    self->material->begin(texture);
    self->material->setMatrix(self->matrix);
    n = self->mesh->count();
    for (i = 0; i < n; i++) {
        self->mesh->select(i);
        self->mesh->setTexture(texture);
        self->mesh->draw();
    }
    self->material->end();
    fn_80046030(gGraphics, &view);
    fn_80045DF8(gGraphics, &modelView);
    Gfx_SetProjection(gGraphics, &projection);
}
#pragma pop



extern "C" void Node_Insert(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
void *lbl_801469D0[16] = {
    0, 0, (void *)MeshPane_Destroy, (void *)MeshPane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)MeshPane_Draw, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
u8 gMeshPaneTypeId[4];
s32 gMeshPaneCount;
