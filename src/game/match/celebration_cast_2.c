/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"


#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

extern void CelebrationActor_HideShadow(void *);
#pragma cplusplus on
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *FileData_LoadModel(s32, s32);
#pragma cplusplus reset
extern void Node3D_SetChanged(void *, s32);
extern void *RenderState_Create(void);
extern void RenderState_SetLighting(void *, int);
extern void RenderState_SetCulling(void *, int);
extern void *ModelNode_Init(void *);
extern void ModelNode_SetRenderState(void *, void *);
extern void *Memory_New(u32);


extern void Screen_AttachNode(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth(reset)


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma optimize_for_size off

#pragma optimize_for_size reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

extern void CelebrationActor_HideShadow(void *);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth(0)

#pragma inline_depth(smart)


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

extern void Node3D_SetChanged(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)


// x
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec7531F4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { z = c; y = b; x = a; w = d; }
} __attribute__((aligned(16)));

#pragma pop
#pragma cplusplus reset


extern void *FileData_LoadModel(s32, s32);


#pragma cplusplus on

extern "C" {
void *Memory_New(u32); void Screen_AttachNode(void *, void *); void *FileData_LoadModel(s32, s32); void ModelNode_SetModel(void *, void *);
void ModelNode_SetRenderState(void *, void *); void RenderState_SetLighting(void *, int); }
#pragma opt_common_subs off
#pragma use_lmw_stmw off
#pragma cplusplus on
#pragma function_align 4
#pragma opt_propagation off
#pragma function_align reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

#pragma inline_depth(8)

#pragma inline_depth(smart)


#pragma cplusplus reset


#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma cplusplus on
struct Model755400;
extern "C" void CelebrationActor_SetPart(Model755400 *, s32, s32, s32);
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
struct Shade755400 { virtual void remove(); virtual void v0C(); virtual void show(s32); };
struct Model755400 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setFrame(f32); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void play(s32, s32, s32);
    u8 pad4[0x1C20];
    Shade755400 *shade;
    u8 alive;
};
extern "C" void Model_SetGloveShape(void *, s32);
extern "C" void Model_DressPlayer(void *);
extern "C" void Model_SetShadowMode(void *, int);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *);
extern "C" void *FileData_LoadModel(s32, s32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void CelebrationActor_Update(void *arg0);

/* Dresses an actor for his part: helmet, mask or cap, or the one covered by a special piece. */
extern "C" void CelebrationActor_SetPart(Model755400 *self, s32 mode, s32 loop, s32 active) {
    f32 frame = 0.0f;
    if (mode == 2) {
        self->play(9, loop, active);
        self->setFrame(0.0f);
        if (self->shade == 0) {
            void *part = Memory_New(0x110);
            if (part != 0) part = ModelNode_Init(part);
            self->shade = (Shade755400 *)part;
            Screen_AttachNode(part, self);
            Shade755400 *shade = self->shade;
            ModelNode_SetModel(shade, FileData_LoadModel(0xBF8, 0x40022374));
            void *stage = RenderState_Create();
            RenderState_SetLighting(stage, 1);
            RenderState_SetCulling(stage, 1);
            ModelNode_SetRenderState(self->shade, stage);
            if (stage != 0) ((Shade755400 *)stage)->remove();
        }
        Model_DressPlayer(self);
        self->shade->show(1);
    } else {
        if (self->shade != 0) self->shade->show(0);
        if (active == 0) {
            self->play(7, loop, active);
            return;
        }
        s32 kind;
        if (self->alive != 0) {
            switch (mode) {
            case 0:
                kind = 2;
                frame = 2.0f;
                break;
            case 1:
                kind = 3;
                break;
            case 3:
                kind = 5;
                break;
            default:
                kind = 5;
                break;
            }
        } else {
            kind = 5;
            if (mode == 4) kind = 4;
        }
        self->play(kind, loop, active);
        if (mode == 5) Model_SetGloveShape(self, 0);
        Model_DressPlayer(self);
    }
    self->setFrame(frame);
    Model_SetShadowMode(self, 1);
}
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset


extern void Node3D_SetLocalMatrix(void *, void *);
/* Moves an actor of the celebration and the piece he carries. */
void CelebrationActor_Update(void *arg0) {
    void fn_1_319FC0();
    void Model_GetHeadTransform();
    f32 v[12];
    fn_1_319FC0();
    if (*(s32 *)((char *)arg0 + 0x1C1C) == 9 && *(void **)((char *)arg0 + 0x1C24) != 0) {
        Model_GetHeadTransform(v, arg0);
        Node3D_SetLocalMatrix(*(void **)((char *)arg0 + 0x1C24), v);
        Node3D_SetChanged(*(void **)((char *)arg0 + 0x1C24), 0);
    }
}

extern void Model_SetShadowMode(void *, int);
/* Takes the shadow off an actor of the celebration. */
void CelebrationActor_HideShadow(void *arg0) {
    Model_SetShadowMode(arg0, 0);
}

#pragma opt_unroll_loops off

