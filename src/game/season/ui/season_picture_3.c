/* Functions from 0x005EB2E4 to 0x005EBED8 of ovl_main. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel5EBDCC { virtual ~VObjDel5EBDCC(); };
class Ptr5EBDCC {
public:
    VObjDel5EBDCC *p;
    inline ~Ptr5EBDCC() { if (p != 0) delete p; }
};
struct V5EBDCCDel { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EBDCCDel(); };
class PtrEC2 {
public:
    V5EBDCCDel *p;
    inline ~PtrEC2() { if (p != 0) delete p; }
};
class Unk5EBDCCc {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    PtrEC2 m_EC;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5EBCA8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_5ED0E4(s32);
extern "C" void fn_1_5ED0E8(s32, s32);
extern "C" s32 fn_1_5ED0EC(s32);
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
struct V5EB6F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EB6F0(); };
struct Obj5EB660 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14();
};
struct Del5ED0F4 { virtual ~Del5ED0F4(); };
class Obj5E6988 {
public:
    u8 pad0[0x44];
    int state;
    u8 pad48[0x10];
    f32 f58;
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern void *lbl_1_data_152DA8[];
extern s32 SeasonPictureBand_UpdateMove(s32);
extern void *SeasonPictureBand_New(void *);
#pragma cplusplus on
struct VObjV08 { virtual void vf08(int); };
#pragma cplusplus reset
extern void SeasonPictureBand_SetPlace(void *, s32);
extern void SeasonPictureFigure_SetLeaving(void *, u8);
extern void *SeasonPictureBandHolder_Destroy(void *, int);
extern void *SeasonPictureLightsHolder_Destroy(void *, int);
extern void TimedValue_GetCurrentValue(void *);
void SeasonPictureLightsHolder_InitNull(s32 *arg0);
void SeasonPictureBandHolder_InitNull(s32 *arg0);
extern void Node_SetAlphaTree(void *, f32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void *Node_AddChild(void *);
extern void Picture_Load(void *, s32, s32);

extern void *Memory_New(u32);
extern void Memory_Delete(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonPictureFigure_SetKind(void *);
extern void Picture_Load(void *, s32, s32);
u32 SeasonPictureKind_GetFile(s32 arg0);
u32 SeasonPictureKind_GetFrontPicture(void *arg0, s32 arg1);
extern void SeasonPictureFigure_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_152D60[];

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


extern void UpdateTask_Create(void *);

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);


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
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Memory_Delete();

extern void SeasonPictureFigure_SetKind(void *);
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


#pragma cplusplus on
extern "C" void *SeasonPicturePanel_Destroy(u8 *arg0, s32 arg1);
#pragma cplusplus reset

extern void SeasonPictureFigure_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_152D60[];
#pragma cplusplus on
#pragma cplusplus on
struct V5EB2E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct Unk5EB2E4b {
    u32 *vtbl; u8 pad4[0x150]; s32 f154, f158, f15C, f160; u8 pad164[0xC]; f32 f170, f174, f178, f17C; u8 f180;
};

extern "C" void *SeasonPicturePanel_New(void *arg0) {
    Unk5EB2E4b *p = (Unk5EB2E4b *)Memory_New(0x190);
    if (p != 0) {
        SeasonPictureFigure_Create(p);
        p->vtbl = ((u32 *)lbl_1_data_152D60);
        p->f154 = 0;
        p->f158 = 0;
        p->f15C = 0;
        p->f160 = 0;
        p->f170 = p->f174 = p->f178 = 0.0f;
        p->f17C = 1.0f;
        p->f180 = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5EB2E4 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern "C" void SeasonPictureFigure_Build(void *);
extern "C" void SeasonPicturePanel_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    n = (Obj5ED3 *)Node_AddChild(arg0);
    old = *(Obj5ED3 **)(arg0 + 0x154);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0x154) = n;
    n = (Obj5ED3 *)Node_AddChild(n);
    old = *(Obj5ED3 **)(arg0 + 0x158);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0x158) = n;
    n = (Obj5ED3 *)Picture_AddEmpty(n);
    old = *(Obj5ED3 **)(arg0 + 0x15C);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)(arg0 + 0x15C) = n;
    n = (Obj5ED3 *)TimedValue_New();
    old = *(Obj5ED3 **)(arg0 + 0x160);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)(arg0 + 0x160) = n;
    SeasonPictureFigure_Build(arg0);
}

#pragma cplusplus reset
s32 fn_1_5EB4CC(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x154);
}

#pragma cplusplus on
extern "C" void SeasonPicturePanel_SetKind(u8 *arg0, int arg1) {
    void *r;
    Obj5ED3 *o;
    SeasonPictureFigure_SetKind(arg0);
    if (SeasonPictureKind_GetFile(arg1) == 0) {
        ((Obj5ED3 *)*(void **)(arg0 + 0x15C))->vf10(0);
    } else {
        ((Obj5ED3 *)*(void **)(arg0 + 0x15C))->vf10(1);
        o = *(Obj5ED3 **)(arg0 + 0x15C);
        r = (void *)SeasonPictureKind_GetFrontPicture(arg0, arg1);
        Picture_Load(o, SeasonPictureKind_GetFile(arg1), (s32)r);
    }
}
#pragma cplusplus reset
void SeasonPicturePanel_SetLeaving(u8 *arg0, s32 arg1) {
    *(u8 *)(arg0 + 0x180) = arg1;
    SeasonPictureFigure_SetLeaving(arg0, arg1);
    if (*(u8 *)(arg0 + 0x180) != 0) {
        *(f32 *)(arg0 + 0x170) = 1.0f; *(f32 *)(arg0 + 0x174) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x170) = 0.0f; *(f32 *)(arg0 + 0x174) = 1.0f;
    }
    Node_SetAlphaTree(*(void **)(arg0 + 0x158), *(f32 *)(arg0 + 0x170));
}

#pragma cplusplus on
extern "C" void SeasonPicturePanel_StartFade(u8 *arg0, s32 arg1) {
    ((Obj5ED4 *)*(void **)(arg0 + 0x160))->vf08(*(f32 *)(arg0 + 0x170), *(f32 *)(arg0 + 0x174), (f32)arg1);
}

#pragma cplusplus on
extern "C" int SeasonPicturePanel_UpdateFade(u8 *arg0) {
    Obj5EB660 *o = *(Obj5EB660 **)(arg0 + 0x160);
    void *p;
    if (o->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)*(void **)(arg0 + 0x160))->vf10();
    p = *(void **)(arg0 + 0x158);
    TimedValue_GetCurrentValue(*(void **)(arg0 + 0x160));
    ((void (*)(void *))Node_SetAlphaTree)(p);
    return ((Obj5EB660 *)*(void **)(arg0 + 0x160))->vf14();
}

#pragma cplusplus on
extern "C" void *TimedValueHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5EB6F0 *obj = *(V5EB6F0 **)arg0;
        if (obj != 0) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureFrame_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152DA8);
    __construct_array((u8 *)arg0 + 0x38, SeasonPictureBandHolder_InitNull, SeasonPictureBandHolder_Destroy, 4, 3);
    __construct_array((u8 *)arg0 + 0x44, SeasonPictureLightsHolder_InitNull, SeasonPictureLightsHolder_Destroy, 4, 2);
    return arg0;
}

void SeasonPictureLightsHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

void SeasonPictureBandHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

void *SeasonPictureFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x44, SeasonPictureLightsHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0x38, SeasonPictureBandHolder_Destroy, 4, 3);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_1_5EB884(u8 *arg0, void *arg1) {
    VObjV08 *new_obj = (VObjV08 *)SeasonPictureBand_New(arg1);
    VObjV08 *old = *(VObjV08 **)(arg0 + 0x40);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x40) = new_obj;
    SeasonPictureBand_SetPlace(new_obj, 2);
}

#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *);
extern "C" void SeasonPictureLights_SetPlace(void *, s32);
extern "C" void SeasonPictureFrame_BuildSides(u8 *arg0, void *arg1) {
    VObjV08 *n;
    VObjV08 *old;
    n = (VObjV08 *)SeasonPictureBand_New(arg1);
    old = *(VObjV08 **)(arg0 + 0x38);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x38) = n;
    SeasonPictureBand_SetPlace(n, 0);
    n = (VObjV08 *)SeasonPictureLights_New(arg1);
    old = *(VObjV08 **)(arg0 + 0x44);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x44) = n;
    SeasonPictureLights_SetPlace(n, 0);
    n = (VObjV08 *)SeasonPictureBand_New(arg1);
    old = *(VObjV08 **)(arg0 + 0x3C);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x3C) = n;
    SeasonPictureBand_SetPlace(n, 1);
    n = (VObjV08 *)SeasonPictureLights_New(arg1);
    old = *(VObjV08 **)(arg0 + 0x48);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x48) = n;
    SeasonPictureLights_SetPlace(n, 1);
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_1_5EBA6C(void) {
}

void fn_1_5EBA70(void) {
}

void SeasonPictureFrame_SetLeaving(void *arg0, s32 arg1) {
    extern void SeasonPictureBand_SetLeaving(s32, s32);
    s32 *p = (s32 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        SeasonPictureBand_SetLeaving(p[0x38 / 4], arg1);
        p++;
    }
}

extern void SeasonPictureBand_StartMove(s32, s32);

void SeasonPictureFrame_StartSides(void *arg0, s32 arg1) {
    SeasonPictureBand_StartMove(*(s32 *)((u8 *)arg0 + 0x38), arg1);
    SeasonPictureBand_StartMove(*(s32 *)((u8 *)arg0 + 0x3c), arg1);
}

s32 SeasonPictureFrame_UpdateSides(u8 *arg0) {
    s32 a = SeasonPictureBand_UpdateMove(*(s32 *)(arg0 + 0x38));
    s32 b = SeasonPictureBand_UpdateMove(*(s32 *)(arg0 + 0x3C));
    return a != 0 || b != 0;
}

void SeasonPictureFrame_StartLine(void *arg0) {
    ((void (*)(s32))SeasonPictureBand_StartMove)(*(s32 *)((u8 *)arg0 + 0x40));
}

void SeasonPictureFrame_UpdateLine(void *arg0) {
    SeasonPictureBand_UpdateMove(*(s32 *)((u8 *)arg0 + 0x40));
}

void fn_1_5EBB88(s32 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        fn_1_5ED0E4(arg0[i + 0x11]);
    }
}

void SeasonPictureFrame_StartLights(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (((*(u8 **)(p + 0x38))[0x24] >> 6) & 1) {
            fn_1_5ED0E8(*(s32 *)(p + 0x44), arg1);
        }
        p += 4;
    }
}

s32 SeasonPictureFrame_UpdateLights(s32 *arg0) {
    s32 result = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (fn_1_5ED0EC(arg0[i + 0x11])) {
            result = 1;
        }
    }
    return result;
}

#pragma cplusplus on
extern "C" void fn_1_5EBCA8(u8 *arg0, u32 arg1) {
    if (arg1 - 0x10 <= 1) {
        (*(V5EBCA8 **)(arg0 + 0x38))->vf10(0);
    } else {
        (*(V5EBCA8 **)(arg0 + 0x38))->vf10(1);
    }
}

#pragma cplusplus on
extern "C" void *SeasonPictureLightsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Del5ED0F4 *p = *(Del5ED0F4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPictureBandHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Del5ED0F4 *p = *(Del5ED0F4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *SeasonPictureBand_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk5EBDCCc *q = (Unk5EBDCCc *)arg0;
        if (&q->m_EC != 0) {
            if (q->m_EC.p != 0) delete q->m_EC.p;
        }
        if (&q->m_E8 != 0) {
            if (q->m_E8.p != 0) delete q->m_E8.p;
        }
        if (&q->m_E4 != 0) {
            if (q->m_E4.p != 0) delete q->m_E4.p;
        }
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureBand_New(void *arg0);


extern "C" void SeasonPictureBand_SetPlace(void *p, s32 arg1);
#pragma opt_optimizecontrolflow off
extern "C" void SeasonPictureBand_SetLeaving(u8 *self, u8 flag);
#pragma opt_optimizecontrolflow reset


void SeasonPictureBand_StartMove(s32 arg0, s32 arg1);

extern "C" s32 SeasonPictureBand_UpdateMove(s32 a0);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
u32 SeasonPictureKind_GetFile(s32 arg0);


u32 SeasonPictureKind_GetFrontPicture(void *arg0, s32 arg1);


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *arg0);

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
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

extern "C" void SeasonPictureLights_SetPlace(void *p, s32 arg1);
#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_5ED0E4(s32 arg0);

void fn_1_5ED0E8(s32 arg0, s32 arg1);

s32 fn_1_5ED0EC(s32 arg0);


extern s32 lbl_1_data_152CD0[12];
void *lbl_1_data_152D60[18] = {
    0, 0, (void *)SeasonPicturePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPicturePanel_Build, (void *)SeasonPicturePanel_SetLeaving, 0
};
void *lbl_1_data_152DA8[8] = {
    0, 0, (void *)SeasonPictureFrame_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5EBA6C, (void *)fn_1_5EBA70, 0
};
