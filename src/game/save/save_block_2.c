/* Functions from 0x0005EC88 to 0x000622AC of ovl_main. */
#include "common.h"
extern void Pane_SetRoot(void *, s32);


extern void *Memory_NewInHeap(s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern u32 lbl_1_data_6538[21];
extern void *Picture_ResolveData(s32, void *);
extern void ButtonBar_AddPicture(void *, void *, void *);
extern void ButtonBar_AddImage(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj59BB0 {
public:
    virtual ~Obj59BB0();
};
#pragma cplusplus reset
extern void *Picture_Create(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
class L59A28_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void TeamGrid_Show(u8 *arg0);
class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
extern "C" {
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Layout_LoadPoint(void *, s32, u32);
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset

extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on
class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, u32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Screen_AttachNode(void *, void *);
void TeamGrid_Show(u8 *arg0);
void Input_GetButtonPicture(void* arg0, void* arg1);
void *SurfBuilder_Create(s32);
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);
#pragma scheduling on

#pragma scheduling reset

extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus on


extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma scheduling reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);

#pragma cplusplus on

extern "C" s32 Pane_Draw(...);

#pragma cplusplus reset

#pragma scheduling on


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_Create(void *);


#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on


#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
void *Memory_NewInHeap(s32, s32);
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract reset
#pragma cplusplus reset


#pragma scheduling on
/* Gives the picture of one of the ready made helps, such as OK or BACK. */
extern "C" void *ButtonBar_GetHelpPicture(s32 arg0);

extern void *lbl_1_data_658C[];
extern "C" void ButtonBar_Build(void *, void *);
/* Makes the help bar at the foot of a screen. */
extern "C" void *ButtonBar_New(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x510, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_658C);
        Pane_Create((u8 *)p + 0xE0);
        Picture_Create((u8 *)p + 0x1C0);
        Picture_Create((u8 *)p + 0x2D0);
        Picture_Create((u8 *)p + 0x3E0);
        *(f32 *)((u8 *)p + 0x4F8) = 0.0f;
        *(f32 *)((u8 *)p + 0x4F4) = 0.0f;
        *(f32 *)((u8 *)p + 0x4F0) = 0.0f;
        *(f32 *)((u8 *)p + 0x4FC) = 1.0f;
        *(s32 *)((u8 *)p + 0x2C0) = 0;
        *(s32 *)((u8 *)p + 0x3D0) = 0;
        *(s32 *)((u8 *)p + 0x4E0) = 0;
        *(f32 *)((u8 *)p + 0x500) = 0.0f;
        *(u8 *)((u8 *)p + 0x4E4) = 0;
    }
    Screen_AttachNode(p, arg0);
    ButtonBar_Build(p, arg1);
    return p;
}

/* Puts away the help bar. */
extern "C" void *ButtonBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        Obj59BB0 *a = *(Obj59BB0 **)(p + 0x2C0);
        *(void **)arg0 = ((u8 *)lbl_1_data_658C);
        if (a != 0) {
            delete a;
            *(void **)(p + 0x2C0) = 0;
        }
        Obj59BB0 *b = *(Obj59BB0 **)(p + 0x3D0);
        if (b != 0) {
            delete b;
            *(void **)(p + 0x3D0) = 0;
        }
        Obj59BB0 *c = *(Obj59BB0 **)(p + 0x4E0);
        if (c != 0) {
            delete c;
            *(void **)(p + 0x4E0) = 0;
        }
        Picture_Destroy(p + 0x3E0, -1);
        Picture_Destroy(p + 0x2D0, -1);
        Picture_Destroy(p + 0x1C0, -1);
        Pane_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *SurfBuilder_Create(s32);
/* Makes the pieces of the help bar and reads from the file where the buttons begin. */
extern "C" void ButtonBar_Build(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    Screen_AttachNode(p + 0xE0, p);
    Pane_SetRoot(p + 0xE0, 0);
    if (arg1 != 0) {
        Screen_AttachNode(p + 0x3E0, p + 0xE0);
        Pane_SetRoot(p + 0x3E0, 0);
        *(void **)(p + 0x4E0) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(void **)(p + 0x4E0), 0x647, 0x40079A38);
        Picture_SetData(p + 0x3E0, SurfBuilder_Build(*(void **)(p + 0x4E0), 1));
    }
    Screen_AttachNode(p + 0x1C0, p + 0xE0);
    Pane_SetRoot(p + 0x1C0, 0);
    Screen_AttachNode(p + 0x2D0, p + 0xE0);
    Pane_SetRoot(p + 0x2D0, 0);
    Layout_LoadPoint(p + 0x4F0, 0x647, 0x40079884);
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(a, 0x647, 0x40079888);
    *(f32 *)(p + 0x500) = a[1] - *(f32 *)(p + 0x4F4);
}

extern "C" void SurfBuilder_AddSurfAt(void *, void *, s16, s16);
#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma opt_generateconditionalassignments off
/* Adds an image to the help bar and moves the place of the next one. */
extern "C" void ButtonBar_AddImage(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 flag;
    if (arg1 != 0) {
        flag = 0;
        if (arg1 != 0) {
            if (*(u16 *)((u8 *)arg1 + 0x14) & 1) {
                flag = 1;
            } else {
                flag = 0;
            }
        }
        if (flag && *(void **)(p + 0x3D0) == 0) {
            *(void **)(p + 0x3D0) = SurfBuilder_Create(0x40);
        }
        if (*(void **)(p + 0x2C0) == 0) {
            *(void **)(p + 0x2C0) = SurfBuilder_Create(0x40);
        }
        SurfBuilder_AddSurfAt(*(void **)(p + 0x2C0), arg1, (s16)*(f32 *)(p + 0x4F0), (s16)*(f32 *)(p + 0x4F4));
        s16 *r = *(s16 **)((u8 *)arg1 + 0x18);
        *(f32 *)(p + 0x4F0) += r[4] - r[2];
    }
}
#pragma opt_generateconditionalassignments reset
#pragma pop

/* Adds an image of a file to the help bar, without a button. */
extern "C" void ButtonBar_AddImageFromFile(void *arg0, s32 arg1, void *arg2) {
    void *p = Picture_ResolveData(arg1, arg2);
    if (p != 0) {
        ButtonBar_AddImage(arg0, p);
    }
}
extern "C" void Input_GetButtonPicture(void* arg0, void* arg1);
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct R5F100 { s32 x0; s16 a; s16 pad; s16 b; };
struct P5F100 { u8 p0[0x14]; u16 flags; u8 p16[2]; R5F100 *rect; };
struct S5F100 { u8 p0[0x2C0]; void *g1; u8 p2C4[0x10C]; void *g0; u8 p3D4[0x11C]; f32 x, y; u8 p4F8[8]; f32 dy; };
/* Adds a button and its label to the help bar at the foot of the screen. */
extern "C" void ButtonBar_AddPicture(void *arg0, void *a, void *p_) {
    P5F100 *p = (P5F100 *)p_;
    S5F100 *self = (S5F100 *)arg0;
    extern void ButtonBar_AddImage(void *, void *);
    void *q = ((void *(*)(void *, s32))Input_GetButtonPicture)(a, 1);
    s32 flag;
    if (q) {
        ButtonBar_AddImage(self, q);
        flag = 0;
        if (p) {
            if (p->flags & 1) flag = 1;
            else flag = 0;
        }
        if (p) {
            if (flag) SurfBuilder_AddSurfAt(self->g0, p, self->x, self->y + self->dy);
            else SurfBuilder_AddSurfAt(self->g1, p, self->x, self->y + self->dy);
            self->x += p->rect->b - p->rect->a;
        }
        if (p) self->x += 5.0f;
    }
}
#pragma pop
#pragma cplusplus reset


/* Adds a button with a label taken from a picture file. */
extern "C" void ButtonBar_AddLabel(void *arg0, void *arg1, s32 arg2, void *arg3) {
    ButtonBar_AddPicture(arg0, arg1, Picture_ResolveData(arg2, arg3));
}

#pragma dont_inline on
/* Adds a button to the help bar with one of the ready made helps. */
extern "C" void ButtonBar_AddButton(void *arg0, void *arg1, s32 arg2) {
    ButtonBar_AddPicture(arg0, arg1, ButtonBar_GetHelpPicture(arg2));
}
#pragma dont_inline on
#pragma function_align 4
/* Adds one of the ready made helps with its usual button. */
extern "C" void ButtonBar_AddItem(void *arg0, s32 arg1) {
    struct L5F2F8_Tbl { u32 v[21]; };
    struct L5F2F8_Tbl tbl = *(struct L5F2F8_Tbl *)lbl_1_data_6538;
    ButtonBar_AddPicture(arg0, (void *)tbl.v[arg1], ButtonBar_GetHelpPicture(arg1));
}
#pragma function_align reset
#pragma dont_inline reset
/* Empties the help bar. */
extern "C" void ButtonBar_Clear(u8 *arg0) {
    if (*(Obj59BB0 **)(arg0 + 0x2C0) != 0) {
        delete *(Obj59BB0 **)(arg0 + 0x2C0);
        *(Obj59BB0 **)(arg0 + 0x2C0) = 0;
    }
    Picture_SetData(arg0 + 0x1C0, 0);
    if (*(Obj59BB0 **)(arg0 + 0x3D0) != 0) {
        delete *(Obj59BB0 **)(arg0 + 0x3D0);
        *(Obj59BB0 **)(arg0 + 0x3D0) = 0;
    }
    Picture_SetData(arg0 + 0x2D0, 0);
    Layout_LoadPoint(arg0 + 0x4F0, 0x647, 0x40079884);
    *(arg0 + 0x4E4) = 0;
}

#pragma scheduling on
/* Draws the help bar with the buttons added. */
extern "C" void ButtonBar_Finish(u8 *arg0) {
    if (*(arg0 + 0x4E4) == 0) {
        if (*(void **)(arg0 + 0x2C0) != 0) {
            Picture_SetData(arg0 + 0x1C0, SurfBuilder_Build(*(void **)(arg0 + 0x2C0), 1));
        } else {
            ((L59A28_VObj *)(arg0 + 0x1C0))->vf10(0);
        }
        if (*(void **)(arg0 + 0x3D0) != 0) {
            Picture_SetData(arg0 + 0x2D0, SurfBuilder_Build(*(void **)(arg0 + 0x3D0), 1));
        } else {
            ((L59A28_VObj *)(arg0 + 0x2D0))->vf10(0);
        }
        *(arg0 + 0x4E4) = 1;
    }
}

/* Puts the help bar at another place of the screen. */
extern "C" void ButtonBar_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(a, 0x647, 0x40079884);
    Pane_SetPosXY(arg0 + 0xE0, arg1 - a[0], arg2 - a[1]);
}

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset


extern void Picture_Destroy(void*, int);

#pragma scheduling on

/* Gives the picture of a button for the controller in use. */
void Input_GetButtonPicture(void* arg0, void* arg1);

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
u32 lbl_1_data_6538[21] = { 0, 1, 0, 18, 14, 0, 12, 2, 12, 2, 12, 1, 2, 2, 2, 2, 14, 12, 2, 2, 2 };
void *lbl_1_data_658C[15] = {
    0, 0, (void *)ButtonBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
extern void *Picture_ResolveData(s32, void *);


#pragma scheduling reset
#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma scheduling on


#pragma scheduling reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on


#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling 750
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling reset

#pragma scheduling reset


#pragma scheduling on


#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);

