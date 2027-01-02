/* MenuBall, GEAR and Model. Code from 0x166758 to 0x166D88 of ovl_main. */
#include "common.h"
#include "engine/model/types.h"
#include "game/model/bat_model_data.h"
#include "game/model/model_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "engine/model/model_node.h"
#include "engine/model/shadow.h"
#include "game/model/piece_textures.h"
#include "engine/gfx/render_state.h"
#include "game/screen.h"

typedef struct Obj16693C {
    u8 pad0[0x2f0];
    f32 v2f0[4];
    f32 v300[4];
} Obj16693C;

extern void Node3D_SetLocalMatrix(void *, void *);
extern void Node3D_SetChanged(void *, int);
extern void *ModelNode_Init(void *);
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
struct VObj166C44 {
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
    virtual void vf40(int, int);
};
struct Obj166C44 : VObj16683C {
    u8 pad[0x110 - 4];
    VObj166C44 m;
};
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" const f32 lbl_1_rodata_12E18[];
#pragma cplusplus reset

/* 0x310 bytes */
typedef struct MenuBall {
    /* 000 */ ModelNode model;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ u8 shadow[0x1D0];
    /* 2E0 */ u8 unk2E0;
    /* 2E1 */ u8 pad2E1[0x2F];
} MenuBall;

extern int Node3D_GetRotation(void *);
extern int Node3D_GetPosition(void *);
#pragma cplusplus on
/* Shows or hides the ball of the menus, with its shadow if it has one. */
extern "C" void MenuBall_SetVisible(VObj16683C *arg0, int arg1) {
    arg0->vf10(arg1);
    if (((MenuBall *)arg0)->unk2E0 != 0) {
        ((VObj16683C *)(((MenuBall *)arg0)->shadow))->vf10(arg1);
    } else {
        ((VObj16683C *)(((MenuBall *)arg0)->shadow))->vf10(0);
    }
}
#pragma cplusplus reset
/* Puts the ball of the menus where a hand is. */
void MenuBall_SetTransform(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    Node3D_SetLocalMatrix(arg0, (void *)arg1);
    Node3D_SetChanged(arg0, 0);
    Node3D_SetLocalMatrix(((MenuBall *)arg0)->shadow, (void *)arg1);
}

/* Tells at which height the shadow of the ball of the menus is put. */
void MenuBall_SetShadowHeight(void *arg0, f32 height) {
    Shadow_SetGroundHeight(((MenuBall *)arg0)->shadow, height);
}

extern void Shadow_SetLightDir(void *);
/* Tells which way the light comes from for the shadow of the ball of the menus. */
void MenuBall_SetShadowDirection(void *arg0, void *arg1) {
    Shadow_SetLightDir(((MenuBall *)arg0)->shadow);
}

#pragma cplusplus on
/* Turns on or off the shadow of the ball of the menus. */
extern "C" void MenuBall_SetShadowOn(VObj16683C *arg0, s32 arg1) {
    int flag;
    ((MenuBall *)arg0)->unk2E0 = arg1;
    flag = (*(u8 *)((u8 *)((MenuBall *)arg0) + 0x24) >> 6) & 1;
    arg0->vf10(flag);
    if (((MenuBall *)arg0)->unk2E0 != 0) {
        ((VObj16683C *)(((MenuBall *)arg0)->shadow))->vf10(flag);
    } else {
        ((VObj16683C *)(((MenuBall *)arg0)->shadow))->vf10(0);
    }
}
#pragma cplusplus reset
/* A lit model with no turn set yet. */
void *Model_CreateBall(void *arg0) {
    ModelNode_Init(arg0);
    Shadow_Init((u8 *)arg0 + 0x110);
    M2C_FIELD(arg0, u8 *, 0x2E0) = 1;
    M2C_FIELD(arg0, f32 *, 0x2F8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2F4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2F0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2FC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x304) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x300) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30C) = 1.0f;
    return arg0;
}
#pragma dont_inline on
/* Moves the ball of the menus and its shadow to a place. */
void MenuBall_SetPosition(Obj16693C *arg0, void *arg1) {
    f32 *p;
    u8 mtx[0x30];
    Node3D_SetPosition(arg0);
    p = (f32 *)Node3D_GetPosition(arg0);
    arg0->v2f0[0] = p[0];
    arg0->v2f0[1] = p[1];
    arg0->v2f0[2] = p[2];
    arg0->v2f0[3] = p[3];
    p = (f32 *)Node3D_GetRotation(arg0);
    arg0->v300[0] = p[0];
    arg0->v300[1] = p[1];
    arg0->v300[2] = p[2];
    arg0->v300[3] = p[3];
    Mtx_SetIdentity(mtx);
    Mtx_RotateZYXVec(mtx, &arg0->v300);
    Mtx_SetTranslation(mtx, &arg0->v2f0);
    Node3D_SetLocalMatrix(((MenuBall *)arg0)->shadow, (void *)((int)mtx));
}

/* Moves the ball of the menus and its shadow a little from where it is. */
void MenuBall_Move(Obj16693C *arg0, s32 arg1) {
    f32 *p;
    u8 mtx[0x30];
    Node3D_AddPosition(arg0);
    p = (f32 *)Node3D_GetPosition(arg0);
    arg0->v2f0[0] = p[0];
    arg0->v2f0[1] = p[1];
    arg0->v2f0[2] = p[2];
    arg0->v2f0[3] = p[3];
    p = (f32 *)Node3D_GetRotation(arg0);
    arg0->v300[0] = p[0];
    arg0->v300[1] = p[1];
    arg0->v300[2] = p[2];
    arg0->v300[3] = p[3];
    Mtx_SetIdentity(mtx);
    Mtx_RotateZYXVec(mtx, &arg0->v300);
    Mtx_SetTranslation(mtx, &arg0->v2f0);
    Node3D_SetLocalMatrix(((MenuBall *)arg0)->shadow, (void *)((int)mtx));
}

/* Turns the ball of the menus and its shadow. */
void MenuBall_SetRotation(Obj16693C *arg0, s32 arg1) {
    f32 *p;
    u8 mtx[0x30];
    Node3D_SetRotation(arg0);
    p = (f32 *)Node3D_GetPosition(arg0);
    arg0->v2f0[0] = p[0];
    arg0->v2f0[1] = p[1];
    arg0->v2f0[2] = p[2];
    arg0->v2f0[3] = p[3];
    p = (f32 *)Node3D_GetRotation(arg0);
    arg0->v300[0] = p[0];
    arg0->v300[1] = p[1];
    arg0->v300[2] = p[2];
    arg0->v300[3] = p[3];
    Mtx_SetIdentity(mtx);
    Mtx_RotateZYXVec(mtx, &arg0->v300);
    Mtx_SetTranslation(mtx, &arg0->v2f0);
    Node3D_SetLocalMatrix(((MenuBall *)arg0)->shadow, (void *)((int)mtx));
}

/* Turns the ball of the menus a little more from how it is. */
void MenuBall_Rotate(Obj16693C *arg0, s32 arg1) {
    f32 *p;
    u8 mtx[0x30];
    Node3D_AddRotation(arg0);
    p = (f32 *)Node3D_GetPosition(arg0);
    arg0->v2f0[0] = p[0];
    arg0->v2f0[1] = p[1];
    arg0->v2f0[2] = p[2];
    arg0->v2f0[3] = p[3];
    p = (f32 *)Node3D_GetRotation(arg0);
    arg0->v300[0] = p[0];
    arg0->v300[1] = p[1];
    arg0->v300[2] = p[2];
    arg0->v300[3] = p[3];
    Mtx_SetIdentity(mtx);
    Mtx_RotateZYXVec(mtx, &arg0->v300);
    Mtx_SetTranslation(mtx, &arg0->v2f0);
    Node3D_SetLocalMatrix(((MenuBall *)arg0)->shadow, (void *)((int)mtx));
}

#pragma dont_inline reset

extern void **Shadow_Destroy(void *, s32);
/* Destroys the ball of the menus and its shadow. */
void *MenuBall_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Shadow_Destroy(((MenuBall *)arg0)->shadow, -1);
        ModelNode_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Loads the ball of the menus and its shadow. */
extern "C" int MenuBall_Init(Obj166C44 *arg0, s32 arg1, s32 arg2) {
    VObj16683C *p;
    ((void (*)(void *))Screen_AttachNode)(arg0);
    ModelNode_SetModel(arg0, (void *)FileData_LoadModel(FILE_PWM_season, 0x40001A68));
    p = (VObj16683C *)RenderState_Create();
    RenderState_SetLighting(p, 1);
    RenderState_SetCulling(p, 1);
    ModelNode_SetRenderState(arg0, p);
    if (p != 0) {
        p->vf08();
    }
    ModelNode_SetShaderMode(arg0, 1);
    arg0->vf10(1);
    Node3D_SetChanged(arg0, 0);
    Screen_AttachNode(&arg0->m, (void *)arg2);
    arg0->m.vf40(FILE_PWM_season, 0x40004E90);
    Node_SetAlpha(&arg0->m, (*(f32 *)lbl_1_rodata_12E18));
    Shadow_SetProjected(&arg0->m, 1);
    ((void (*)(void *, f32))Shadow_SetGroundHeight)(&arg0->m, 0.0f);
    Shadow_SetFlatten(&arg0->m, 1);
    Node3D_SetChanged(&arg0->m, 0);
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on
const f32 lbl_1_rodata_12E18[2] = { 0.5f, 0.0f };

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

/* The same setters as above, expanded in place. */
#define GEAR_SETTER(name, at) \
    static inline void name(u8 *p, s32 value) { \
        *(s32 *)(p + at) = value; \
        p[0x1BC4] = 1; \
    }
GEAR_SETTER(setSide, 0x1B78)
GEAR_SETTER(setGear88, 0x1B88)
GEAR_SETTER(setGear8C, 0x1B8C)
GEAR_SETTER(setGear90, 0x1B90)
GEAR_SETTER(setHairColor, 0x1B94)
GEAR_SETTER(setBeardColor, 0x1B98)
GEAR_SETTER(setGlassesColor, 0x1B9C)
GEAR_SETTER(setEarringSide, 0x1BA0)
GEAR_SETTER(setEarringColor, 0x1BA4)
GEAR_SETTER(setHairStyle, 0x1BA8)
GEAR_SETTER(setBeard, 0x1BAC)
GEAR_SETTER(setGlasses, 0x1BB0)
static inline void setCatcherGear(u8 *p, s32 value) {
    s32 role = ((Model *)p)->unk1B74;
    if (role == 0 || role == 3 || role == 6) {
        ((Model *)p)->unk1B84 = value;
        ((Model *)p)->unk1BC4 = 1;
    }
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

static void BatModel_SetType();

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern u32 lbl_1_data_267F8[14];
extern void AdditiveShader_SetTexture(void *, void *);
extern void AdditiveShader_SetPalette(void *, void *);
void BatModel_SetType(arg0, arg1)
u8 *arg0;
int arg1;
{
    void *p, *q;
    u32 a, b;
    *(int *)(arg0 + 0x28C) = arg1;
    *(void **)(arg0 + 0x280) = FileData_LoadPalette(FILE_PWM_mdl_main_Common, lbl_1_data_267F8[arg1]);
    TextureSwap_SetPalettes(arg0 + 0x260, (s32)(arg0 + 0x280), 1);
    if (*(void **)(arg0 + 0x644) != 0) {
        if ((u32)(arg1 - 7) <= 3) {
            a = 0x400586E0;
            b = 0x40058704;
        } else {
            a = 0x400576A0;
            b = 0x400576C4;
        }
        p = FileData_LoadTexture(FILE_PWM_mdl_main_Common, a);
        q = FileData_LoadPalette(FILE_PWM_mdl_main_Common, b);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x644), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x644), q);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x648), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x648), q);
    }
}

/* Gets which of the 13 bats it is. */
static s32 BatModel_GetType(void *arg0) {
    return ((BatModel *)arg0)->type;
}

#pragma auto_inline off
#pragma dont_inline on
#pragma dont_inline reset
#pragma auto_inline reset

#pragma cplusplus on

#define BAT(at) ((BatPart *)(self + (at)))

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

extern u32 lbl_1_data_267F8[14];
