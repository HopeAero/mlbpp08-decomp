/* Functions from 0x005ECD84 to 0x005ED1A8 of ovl_main. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct Obj5E850C {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_1_5ED0E4(s32);
extern "C" void fn_1_5ED0E8(s32, s32);
extern "C" s32 fn_1_5ED0EC(s32);
struct Obj5ED3 {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
    virtual void vf14(int);
    virtual void vf18(int);
};
struct V5EB6F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EB6F0(); };
struct Del5ED0F4 { virtual ~Del5ED0F4(); };
struct V5ED1A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct PtrDC5ED0F4 {
    Del5ED0F4 *p;
    ~PtrDC5ED0F4() { if (p != 0) delete p; }
};
struct PtrE05ED0F4 {
    V5EB6F0 *p;
    ~PtrE05ED0F4() { if (p != 0) delete p; }
};
struct Obj5ED0F4 {
    char pad[0xDC];
    PtrDC5ED0F4 m_DC;
    PtrE05ED0F4 m_E0;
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
extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void *Node_AddChild(void *);
extern void Picture_Load(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);

extern void *Memory_New(u32);
extern void Memory_Delete(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void PictureHolder_Destroy();
extern void PictureHolder_InitNull();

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


extern void Memory_Delete(void *);


extern void PictureHolder_Destroy();
extern void PictureHolder_InitNull();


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


extern void Memory_Delete();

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

#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *);
extern "C" void SeasonPictureLights_SetPlace(void *, s32);
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on


#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


extern "C" void NodeHolder_InitNull();
extern "C" void Memory_DestroyHolder();


extern "C" void Memory_DestroyHolder();


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" void *SeasonPictureLights_Destroy(u8 *arg0, s32 arg1);

extern u32 lbl_1_data_1537D8[2];
extern "C" void *RenderState_GetAdditive(void);
extern "C" void Picture_SetRenderState(void *, void *);
struct Obj5ECE70 {
    u8 pad0[0xDC];
    Obj5ED3 *icons[10];  /* 0xDC */
    Obj5ED3 *labels[10]; /* 0x104 */
    Obj5ED3 *anim;       /* 0x12C */
};
/* Put a new object in the slot, deleting the one it held. */
static inline void ResetSlot(Obj5ED3 *&slot, Obj5ED3 *n) {
    if (slot != 0 && slot != n && slot != 0) {
        slot->vf08(1);
    }
    slot = n;
}
static inline void ResetAnimSlot(Obj5ED3 *&slot, Obj5ED3 *n) {
    if (slot != 0 && slot != n && slot != 0) {
        slot->vf18(1);
    }
    slot = n;
}
extern void *lbl_1_data_1537E8[];
extern const f32 lbl_1_rodata_3DCC8;
extern const f32 lbl_1_rodata_3DCCC;
#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *arg0) {
    void *p = Memory_New(0x150);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_1537E8);
        __construct_array((u8 *)p + 0xDC, (void *)NodeHolder_InitNull, (void *)Memory_DestroyHolder, 4, 0xA);
        __construct_array((u8 *)p + 0x104, (void *)PictureHolder_InitNull, (void *)PictureHolder_Destroy, 4, 0xA);
        *(s32 *)((u8 *)p + 0x12C) = 0;
        *(s32 *)((u8 *)p + 0x130) = 0;
        *(f32 *)((u8 *)p + 0x140) = *(f32 *)((u8 *)p + 0x144) = *(f32 *)((u8 *)p + 0x148) = 0.0f;
        *(f32 *)((u8 *)p + 0x14C) = 1.0f;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5ED1A8 *)p)->vf3C();
    }
    return p;
}

#pragma use_lmw_stmw on
extern "C" void SeasonPictureLights_Build(Obj5ECE70 *arg0) {
    Pane_SetRoot(arg0, 0);
    for (s32 i = 9; i >= 0; i--) {
        ResetSlot(arg0->icons[i], (Obj5ED3 *)Node_AddChild(arg0));
    }
    for (s32 i = 9; i >= 0; i--) {
        ResetSlot(arg0->labels[i], (Obj5ED3 *)Picture_AddEmpty(arg0->icons[i]));
        Picture_Load(arg0->labels[i], 0xB80, lbl_1_data_1537D8[0]);
        arg0->labels[i]->vf10(0);
        Obj5E850C *ref = (Obj5E850C *)RenderState_GetAdditive();
        Picture_SetRenderState(arg0->labels[i], ref);
        if (ref != 0) {
            ref->vf08();
        }
    }
    ResetAnimSlot(arg0->anim, (Obj5ED3 *)TimedValue_New());
}

extern "C" s32 lbl_1_data_1537E0[];
extern "C" void *Picture_GetData(void *);
extern "C" s32 SeasonLayout_MeasurePictureStripWidth(void *);
extern "C" s32 SeasonLayout_MeasureFirstPictureHeight(void *);
extern "C" void Pane_AddX(void *, f32);
extern "C" void Pane_AddY(void *, f32);
static inline f32 Scale5ECFE0(f32 v, f32 s) { return v * s; }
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
extern const f32 lbl_1_rodata_3DCC8;
extern const f32 lbl_1_rodata_3DCCC;

extern "C" void SeasonPictureLights_SetPlace(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    f32 v[4] __attribute__((aligned(16)));
    *(s32 *)(arg0 + 0x130) = arg1;
    SeasonLayout_GetPicturePosition(v, 0xB80, lbl_1_data_1537E0[arg1]);
    Pane_SetPos(arg0, v);
    Pane_AddX(arg0, Scale5ECFE0(-SeasonLayout_MeasurePictureStripWidth(Picture_GetData(*(void **)(arg0 + 0x104))), 0.5f));
    Pane_AddY(arg0, 14.0f + Scale5ECFE0(-SeasonLayout_MeasureFirstPictureHeight(Picture_GetData(*(void **)(arg0 + 0x104))), 0.5f));
}
#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_5ED0E4(s32 arg0) {
}

void fn_1_5ED0E8(s32 arg0, s32 arg1) {
}

s32 fn_1_5ED0EC(s32 arg0) { return 0; }

#pragma cplusplus on
extern "C" void *SeasonPictureLogo_Destroy(Obj5ED0F4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->m_E0.~PtrE05ED0F4();
        arg0->m_DC.~PtrDC5ED0F4();
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset


extern s32 lbl_1_data_152CD0[12];
u32 lbl_1_data_1537D8[2] = { 0x4000108c, 0 };
s32 lbl_1_data_1537E0[2] = { 0x40000150, 0x40000154 };
void *lbl_1_data_1537E8[16] = {
    0, 0, (void *)SeasonPictureLights_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureLights_Build
};
