/* Functions from 0x005ED1A8 to 0x005ED5CC of ovl_main. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct Obj5ED4 {
    virtual void vf08(f32, f32, f32);
};
struct Obj5ED3 {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
    virtual void vf14(int);
    virtual void vf18(int);
};
struct Obj5EB660 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14();
};
struct V5ED1A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
class Obj5E6988 {
public:
    u8 pad0[0x44];
    int state;
    u8 pad48[0x10];
    f32 f58;
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
typedef struct Unk5ED1A8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0;
    u8 padE4[0xC];
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5ED1A8;
extern void Pane_Create(void *);
extern u32 lbl_1_data_153888[];
extern void TimedValue_GetCurrentValue(void *);
extern void TimedValue_GetProgress(void *);
extern u32 lbl_1_data_153838[][2];
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_SetRotX(void *, f32);
extern void Node_SetAlphaTree(void *, f32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void Picture_Load(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);

extern void *Memory_New(u32);
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)


#pragma cplusplus on
#pragma use_lmw_stmw on
struct V5E9BF4 { s32 a[4]; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" {
s32 ComposedPictureHolder_Get(void *);
}
#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[];
#define DRAW_5EA834(X, D) do { void *spr = (void *)ComposedPictureHolder_Get(&self->h[a]); SurfBuilder_AddFromFileAt(spr, 0x111f, lbl_1_data_152CD0[D], (X), self->y + b * self->lh); } while (0)
#undef DRAW_5EA834
#pragma use_lmw_stmw reset


extern void Screen_AttachNode(void *, void *);


#pragma cplusplus on


#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

extern "C" void *SeasonPictureLogo_New(void *arg0) {
    Unk5ED1A8 *p = (Unk5ED1A8 *)Memory_New(0x120);
    if (p != 0) {
        Pane_Create(p);
        p->vtbl = (void **)lbl_1_data_153888;
        p->fDC = 0;
        p->fE0 = 0;
        p->fF0 = p->fF4 = p->fF8 = 0.0f;
        p->fFC = 1.0f;
        p->f100 = p->f104 = p->f108 = 0.0f;
        p->f10C = 1.0f;
        p->f110 = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5ED1A8 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPictureLogo_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    Pane_SetRoot(arg0, 0);
    n = (Obj5ED3 *)Picture_AddEmpty(arg0);
    old = *(Obj5ED3 **)(arg0 + 0xDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0xDC) = n;
    n = (Obj5ED3 *)TimedValue_New();
    old = *(Obj5ED3 **)(arg0 + 0xE0);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)(arg0 + 0xE0) = n;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPictureLogo_SetKind(u8 *arg0, u32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (arg1 <= 9) {
        u8 *t = (u8 *)lbl_1_data_153838;
        u32 off = arg1 << 3;
        Picture_Load(*(void **)(arg0 + 0xDC), 0xB81, *(s32 *)(t + off));
        SeasonLayout_GetPicturePosition(v, 0xB81, *(s32 *)(t + off + 4));
        Pane_SetPos(arg0, v);
        ((Obj5ED3 *)*(void **)(arg0 + 0xDC))->vf10(1);
    } else {
        ((Obj5ED3 *)*(void **)(arg0 + 0xDC))->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonPictureLogo_SetLeaving(u8 *arg0, s32 arg1) {
    arg0[0x110] = arg1;
    if ((u8)arg1 != 0) {
        Vec4_Set(arg0 + 0xF0, 0.0f, -1.5707964f, 0.0f, 1.0f);
        Vec4_Set(arg0 + 0x100, 1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        Vec4_Set(arg0 + 0xF0, 1.5707964f, 0.0f, 0.0f, 1.0f);
        Vec4_Set(arg0 + 0x100, 0.0f, 1.0f, 0.0f, 1.0f);
    }
    Pane_SetRotX(*(void **)(arg0 + 0xDC), *(f32 *)(arg0 + 0xF0));
    Node_SetAlphaTree(*(void **)(arg0 + 0xDC), *(f32 *)(arg0 + 0x100));
}

#pragma cplusplus on
extern "C" void SeasonPictureLogo_StartTurn(u8 *arg0, s32 arg1) {
    ((Obj5ED4 *)*(void **)(arg0 + 0xE0))->vf08(*(f32 *)(arg0 + 0xF0), *(f32 *)(arg0 + 0xF4), (f32)arg1);
}

extern "C" int SeasonPictureLogo_UpdateTurn(u8 *arg0) {
    void *p;
    if (((Obj5EB660 *)*(void **)(arg0 + 0xE0))->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)*(void **)(arg0 + 0xE0))->vf10();
    p = *(void **)(arg0 + 0xDC);
    Pane_SetRotX(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(*(void **)(arg0 + 0xE0)));
    if (arg0[0x110] != 0) {
        p = *(void **)(arg0 + 0xDC);
        Node_SetAlphaTree(p, 1.0f - ((f32 (*)(void *))TimedValue_GetProgress)(*(void **)(arg0 + 0xE0)));
    } else {
        p = *(void **)(arg0 + 0xDC);
        Node_SetAlphaTree(p, ((f32 (*)(void *))TimedValue_GetProgress)(*(void **)(arg0 + 0xE0)));
    }
    return ((Obj5EB660 *)*(void **)(arg0 + 0xE0))->vf14();
}

#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[12];
