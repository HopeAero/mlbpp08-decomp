/* Functions from 0x00166758 to 0x00166D88 of ovl_main. */
#include "common.h"


typedef struct Obj16693C {
    u8 pad0[0x2f0];
    f32 v2f0[4];
    f32 v300[4];
} Obj16693C;


extern void Memory_Delete(void*);
extern void Shadow_SetGroundHeight(void *, f32);
extern void Shadow_Init(void *);
extern void Node3D_SetLocalMatrix(void *, int);
extern void Node3D_SetChanged(void *, int);
extern void ModelNode_Init(void *);
extern void *FileData_LoadPalette(s32, u32);
extern void TextureSwap_SetPalettes(void *, s32, s32);
#pragma cplusplus on
struct VObj16683C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void Memory_Delete(void *);
extern "C" void ModelNode_SetModel(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Screen_AttachNode(void *, s32);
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
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void *FileData_LoadModel(s32, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Shadow_SetProjected(void *, s32);
extern "C" void Shadow_SetFlatten(void *, s32);
extern "C" const f32 lbl_1_rodata_12E18[];
#pragma cplusplus reset


extern int Node3D_GetRotation(void *);
extern int Node3D_GetPosition(void *);
extern const f32 lbl_1_rodata_12E14;
#pragma cplusplus on
/* Shows or hides the ball of the menus, with its shadow if it has one. */
extern "C" void MenuBall_SetVisible(VObj16683C *arg0, int arg1) {
    arg0->vf10(arg1);
    if (M2C_FIELD(arg0, u8 *, 0x2E0) != 0) {
        ((VObj16683C *)((u8 *)arg0 + 0x110))->vf10(arg1);
    } else {
        ((VObj16683C *)((u8 *)arg0 + 0x110))->vf10(0);
    }
}
#pragma cplusplus reset
/* Puts the ball of the menus where a hand is. */
void MenuBall_SetTransform(void *arg0, int arg1) {
    Node3D_SetLocalMatrix(arg0, arg1);
    Node3D_SetChanged(arg0, 0);
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x110, arg1);
}

/* Tells at which height the shadow of the ball of the menus is put. */
void MenuBall_SetShadowHeight(void *arg0, f32 height) {
    Shadow_SetGroundHeight((u8 *)arg0 + 0x110, height);
}

extern void Shadow_SetLightDir(void *);
/* Tells which way the light comes from for the shadow of the ball of the menus. */
void MenuBall_SetShadowDirection(void *arg0) {
    Shadow_SetLightDir((u8 *)arg0 + 0x110);
}

#pragma cplusplus on
/* Turns on or off the shadow of the ball of the menus. */
extern "C" void MenuBall_SetShadowOn(VObj16683C *arg0, u8 arg1) {
    int flag;
    M2C_FIELD(arg0, u8 *, 0x2E0) = arg1;
    flag = (M2C_FIELD(arg0, u8 *, 0x24) >> 6) & 1;
    arg0->vf10(flag);
    if (M2C_FIELD(arg0, u8 *, 0x2E0) != 0) {
        ((VObj16683C *)((u8 *)arg0 + 0x110))->vf10(flag);
    } else {
        ((VObj16683C *)((u8 *)arg0 + 0x110))->vf10(0);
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
void MenuBall_SetPosition(Obj16693C *arg0) {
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
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x110, (int)mtx);
}

/* Moves the ball of the menus and its shadow a little from where it is. */
void MenuBall_Move(Obj16693C *arg0) {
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
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x110, (int)mtx);
}

/* Turns the ball of the menus and its shadow. */
void MenuBall_SetRotation(Obj16693C *arg0) {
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
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x110, (int)mtx);
}

/* Turns the ball of the menus a little more from how it is. */
void MenuBall_Rotate(Obj16693C *arg0) {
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
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x110, (int)mtx);
}

#pragma dont_inline reset

extern void Shadow_Destroy(void *, int);
extern void ModelNode_Destroy(void *, int);
/* Destroys the ball of the menus and its shadow. */
void *MenuBall_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Shadow_Destroy((u8 *)arg0 + 0x110, -1);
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
    ModelNode_SetModel(arg0, (s32)FileData_LoadModel(0xC04, 0x40001A68));
    p = RenderState_Create();
    RenderState_SetLighting(p, 1);
    RenderState_SetCulling(p, 1);
    ModelNode_SetRenderState(arg0, p);
    if (p != 0) {
        p->vf08();
    }
    ModelNode_SetShaderMode(arg0, 1);
    arg0->vf10(1);
    Node3D_SetChanged(arg0, 0);
    Screen_AttachNode(&arg0->m, arg2);
    arg0->m.vf40(0xC04, 0x40004E90);
    Node_SetAlpha(&arg0->m, (*(f32 *)lbl_1_rodata_12E18));
    Shadow_SetProjected(&arg0->m, 1);
    ((void (*)(void *, f32))Shadow_SetGroundHeight)(&arg0->m, 0.0f);
    Shadow_SetFlatten(&arg0->m, 1);
    Node3D_SetChanged(&arg0->m, 0);
    return 1;
}
#pragma cplusplus reset


#pragma dont_inline on
extern const f32 lbl_1_rodata_12E14;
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
    s32 role = *(s32 *)(p + 0x1B74);
    if (role == 0 || role == 3 || role == 6) {
        *(s32 *)(p + 0x1B84) = value;
        p[0x1BC4] = 1;
    }
}


extern void *FileData_LoadModel(s32, s32);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void *FileData_LoadModel(s32, s32);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


void BatModel_SetType();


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
extern void *FileData_LoadTexture(s32, u32);
extern void AdditiveShader_SetTexture(void *, void *);
extern void AdditiveShader_SetPalette(void *, void *);
void BatModel_SetType(arg0, arg1)
u8 *arg0;
int arg1;
{
    void *p, *q;
    u32 a, b;
    *(int *)(arg0 + 0x28C) = arg1;
    *(void **)(arg0 + 0x280) = FileData_LoadPalette(0x6A1, lbl_1_data_267F8[arg1]);
    TextureSwap_SetPalettes(arg0 + 0x260, (s32)(arg0 + 0x280), 1);
    if (*(void **)(arg0 + 0x644) != 0) {
        if ((u32)(arg1 - 7) <= 3) {
            a = 0x400586E0;
            b = 0x40058704;
        } else {
            a = 0x400576A0;
            b = 0x400576C4;
        }
        p = FileData_LoadTexture(0x6A1, a);
        q = FileData_LoadPalette(0x6A1, b);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x644), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x644), q);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x648), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x648), q);
    }
}

/* Gets which of the 13 bats it is. */
s32 BatModel_GetType(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28C);
}

#pragma auto_inline off
#pragma dont_inline on
#pragma dont_inline reset
#pragma auto_inline reset


#pragma cplusplus on
class BatPart {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void setModel(s32, s32);
};

#define BAT(at) ((BatPart *)(self + (at)))

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline on


extern void Memory_Delete(void *);

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma push
#pragma inline_depth(0)

extern u32 lbl_1_data_267F8[14];
