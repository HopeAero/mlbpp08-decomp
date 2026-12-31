/* Functions from 0x005EBED8 to 0x005EC5C8 of ovl_main. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct V5EC404Obj { virtual void vf08(f32, f32, f32); };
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
typedef struct Unk5EBED8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0, fE4, fE8, fEC;
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5EBED8;
extern void *lbl_1_data_152E00[];
extern void Pane_Create(void *);
extern s32 SeasonPictureBand_UpdateMove(s32);
extern void *SeasonPictureBand_New(void *);
extern void SeasonPictureBand_SetPlace(void *, s32);
extern void TimedValue_GetCurrentValue(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void TimedValue_GetProgress(void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Node_SetAlphaTree(void *, f32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void *Window_New(void *);
extern void *Node_AddChild(void *);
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
extern "C" void *Window_New(void *);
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


extern void SeasonPictureBand_StartMove(s32, s32);


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

extern "C" void *SeasonPictureBand_Destroy(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureBand_New(void *arg0) {
    Unk5EBED8 *p = (Unk5EBED8 *)Memory_New(0x120);
    if (p != 0) {
        Pane_Create(p);
        p->vtbl = (void **)((u32 *)lbl_1_data_152E00);
        p->fDC = 3;
        p->fE0 = 0;
        p->fE4 = 0;
        p->fE8 = 0;
        p->fEC = 0;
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

#pragma cplusplus on
extern "C" void SeasonPictureBand_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    Pane_SetRoot(arg0, 0);
    n = (Obj5ED3 *)Node_AddChild(arg0);
    old = *(Obj5ED3 **)(arg0 + 0xE0);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0xE0) = n;
    n = (Obj5ED3 *)Window_New(n);
    old = *(Obj5ED3 **)(arg0 + 0xE4);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0xE4) = n;
    Pane_SetRoot(n, 0);
    ((Obj5ED3 *)*(void **)(arg0 + 0xE4))->vf10(0);
    n = (Obj5ED3 *)Picture_AddEmpty(*(void **)(arg0 + 0xE0));
    old = *(Obj5ED3 **)(arg0 + 0xE8);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0xE8) = n;
    n->vf10(0);
    n = (Obj5ED3 *)TimedValue_New();
    old = *(Obj5ED3 **)(arg0 + 0xEC);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)(arg0 + 0xEC) = n;
}
#pragma cplusplus reset

extern "C" u32 lbl_1_data_152DC8[];
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void SeasonPictureBand_SetPlace(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    f32 v[4] __attribute__((aligned(16)));
    *(s32 *)(arg0 + 0xDC) = arg1;
    if (arg1 == 2) {
        Picture_Load(*(void **)(arg0 + 0xE8), 0xB80, *(s32 *)(((u8 *)lbl_1_data_152DC8) + arg1 * 16));
        ((Obj5ED3 *)*(void **)(arg0 + 0xE8))->vf10(1);
    } else {
        Window_AddPictureArray(*(void **)(arg0 + 0xE4), 0xB80, ((u8 *)lbl_1_data_152DC8) + arg1 * 16, 3, 0, 0);
        ((Obj5ED3 *)*(void **)(arg0 + 0xE4))->vf10(1);
    }
    {
        void *o = *(void **)(arg0 + 0xE0);
        SeasonLayout_GetPicturePosition(v, 0xB80, *(s32 *)(((u8 *)lbl_1_data_152DC8) + *(s32 *)(arg0 + 0xDC) * 16 + 0xC));
        Pane_SetPos(o, v);
    }
}
#pragma opt_optimizecontrolflow off
extern f32 lbl_1_data_152DF8[];
extern "C" void SeasonPictureBand_SetLeaving(u8 *self, u8 flag) {
    s32 Layout_GetWidth(void);
    f32 y;
    self[0x110] = flag;
    y = (*(f32 *)lbl_1_data_152DF8) + Layout_GetWidth();
    switch (*(s32 *)(self + 0xDC)) {
    case 0:
        if (self[0x110] != 0) {
            Vec4_Set(self + 0xF0, 0.0f, y, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + 0xF0, -y, 0.0f, 0.0f, 1.0f);
        }
        Pane_SetX(*(void **)(self + 0xE0), *(f32 *)(self + 0xF0));
        break;
    case 1:
        if (self[0x110] != 0) {
            Vec4_Set(self + 0xF0, 0.0f, -y, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + 0xF0, y, 0.0f, 0.0f, 1.0f);
        }
        Pane_SetX(*(void **)(self + 0xE0), *(f32 *)(self + 0xF0));
        break;
    case 2:
        if (self[0x110] != 0) {
            Vec4_Set(self + 0xF0, 1.0f, 0.0f, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + 0xF0, 0.0f, 1.0f, 0.0f, 1.0f);
        }
        Pane_SetScaleY(*(void **)(self + 0xE8), *(f32 *)(self + 0xF0));
        break;
    }
    if (self[0x110] != 0) {
        Vec4_Set(self + 0x100, 1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        Vec4_Set(self + 0x100, 0.0f, 1.0f, 0.0f, 1.0f);
    }
    Node_SetAlphaTree(*(void **)(self + 0xE0), *(f32 *)(self + 0x100));
}
#pragma opt_optimizecontrolflow reset


void SeasonPictureBand_StartMove(s32 arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 state = *(s32 *)(p + 0xdc);
    if (!state || state == 1) {
        (*(V5EC404Obj **)(p + 0xec))->vf08(*(f32 *)(p + 0xf0), *(f32 *)(p + 0xf4), (f32)arg1);
    } else if (state == 2) {
        (*(V5EC404Obj **)(p + 0xec))->vf08(*(f32 *)(p + 0xf0), *(f32 *)(p + 0xf4), (f32)arg1);
    }
}

extern "C" s32 SeasonPictureBand_UpdateMove(s32 a0) {
    u8 *arg0 = (u8 *)a0;
    void *p;
    s32 st;
    if (((Obj5EB660 *)*(void **)(arg0 + 0xEC))->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)*(void **)(arg0 + 0xEC))->vf10();
    st = *(s32 *)(arg0 + 0xDC);
    if ((u32)st <= 1) {
        if (arg0[0x110] == 0) {
            p = *(void **)(arg0 + 0xE0);
            ((void (*)(void *, f32))Pane_SetX)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(*(void **)(arg0 + 0xEC)));
        }
    } else if (st == 2) {
        p = *(void **)(arg0 + 0xE8);
        ((void (*)(void *, f32))Pane_SetScaleY)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(*(void **)(arg0 + 0xEC)));
    }
    if (arg0[0x110] != 0) {
        p = *(void **)(arg0 + 0xE0);
        Node_SetAlphaTree(p, 1.0f - ((f32 (*)(void *))TimedValue_GetProgress)(*(void **)(arg0 + 0xEC)));
    } else {
        p = *(void **)(arg0 + 0xE0);
        Node_SetAlphaTree(p, ((f32 (*)(void *))TimedValue_GetProgress)(*(void **)(arg0 + 0xEC)));
    }
    return ((Obj5EB660 *)*(void **)(arg0 + 0xEC))->vf14();
}


#pragma cplusplus on
extern "C" void *Window_New(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


extern s32 Layout_GetWidth(void);
extern void Pane_SetX(void *, f32);


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma fp_contract off
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const u32 lbl_1_rodata_3DAB0[10] = {
    0x40000848, 0x40000698, 0x40000704, 0x400008B4, 0x40000920, 0x4000098C, 0x400009F8, 0x40000770,
    0x400007DC, 0x40000A94
};
const u32 lbl_1_rodata_3DAD8[10] = {
    0x400009EC, 0x4000083C, 0x400008A8, 0x40000A58, 0x40000AC4, 0x40000B30, 0x40000B9C, 0x40000914,
    0x40000980, 0x40000E4C
};
const u32 lbl_1_rodata_3DB00[10] = {
    0x4000093C, 0x4000078C, 0x400007F8, 0x400009A8, 0x40000A14, 0x40000A80, 0x40000AEC, 0x40000864,
    0x400008D0, 0x40000B88
};
const u32 lbl_1_rodata_3DB28[10] = {
    0x40000848, 0x40000698, 0x40000704, 0x400008B4, 0x40000920, 0x4000098C, 0x400009F8, 0x40000770,
    0x400007DC, 0x40000A94
};

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset


extern s32 lbl_1_data_152CD0[12];
u32 lbl_1_data_152DC8[12] = {
    0x40000F78, 0x40000FC0, 0x40001008, 0x40000150, 0x40000EA0, 0x40000EE8, 0x40000F30, 0x40000154,
    0x40000E58, 0, 0, 0x40000148
};
f32 lbl_1_data_152DF8[2] = { 20.0f, 0.0f };
void *lbl_1_data_152E00[16] = {
    0, 0, (void *)SeasonPictureBand_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureBand_Build
};
