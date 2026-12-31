/* Functions from 0x005EE9B4 to 0x005EEDD8 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */


#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
extern void *Memory_New(u32);
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void SeasonPictureTitle_SetLeaving(void *, int);
void SeasonPictureTitle_SetKind(u8 *arg0, s32 arg1);
#pragma cplusplus on
struct VObj5EECA8 {
    virtual void vf08(f32, f32, f32);
};
struct VObj5EEB28 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5EEA74a { virtual void vf08(int); };
struct V5EEA74b { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(int); virtual void vf18(int); };
struct V5EE6E4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(); };

struct V5EE9B4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern f32 TimedValue_GetCurrentValue(void);
extern f32 TimedValue_GetProgress(void *);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_153980[16];
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_SetScaleY(void *, f32);
extern void Node_SetAlphaTree(void *, f32);
extern f32 lbl_1_data_153978[];
extern const s32 gSeasonPictureTitles[];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))


#pragma cplusplus on
extern "C" void *SeasonPictureTitle_New(void *context);
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
extern "C" void *TimedValue_New(void);
#pragma inline_depth(8)
#pragma dont_inline off
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern int SeasonPictureTitle_UpdateOpen(u8 *p);
extern void SeasonPictureTitle_StartOpen(u8 *p, s32 v);


extern void *Memory_New(u32);
extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling on
#pragma scheduling reset


#pragma cplusplus on

const s32 gSeasonPictureTitles[18] = {
    0x40000804, 0x40000870, 0x40000870, 0x400008dc, 0x400008dc, 0x40000948, 0x400009b4, 0x40000a20, 0x40000a8c,
    0x40000d80, 0x40000af8, 0x40000dec, 0x40000b64, 0x40000bd0, 0x40000c3c, 0, 0x40000ca8, 0x40000d14
};


extern "C" void *SeasonPictureTitle_New(void *context) {
    u8 *object = (u8 *)Memory_New(0x110);
    if (object != 0) {
        Pane_Create(object);
        *(void **)object = lbl_1_data_153980;
        *(u32 *)(object + 0xDC) = 0;
        *(u32 *)(object + 0xE0) = 0;
        *(u8 *)(object + 0xE4) = 0;
        *(f32 *)(object + 0xF8) = 0.0f;
        *(f32 *)(object + 0xF4) = 0.0f;
        *(f32 *)(object + 0xF0) = 0.0f;
        *(f32 *)(object + 0xFC) = 1.0f;
        *(f32 *)(object + 0x108) = 0.0f;
        *(f32 *)(object + 0x104) = 0.0f;
        *(f32 *)(object + 0x100) = 0.0f;
        *(f32 *)(object + 0x10C) = 1.0f;
    }
    if (object != 0) {
        Screen_AttachNode(object, context);
        ((V5EE9B4 *)object)->vf3C();
    }
    return object;
}

extern "C" void SeasonPictureTitle_Build(u8 *arg0) {
    V5EEA74a *n;
    V5EEA74a *old;
    V5EEA74b *n2;
    V5EEA74b *old2;
    Pane_SetRoot(arg0, 0);
    n = (V5EEA74a *)Picture_AddEmpty(arg0);
    old = *(V5EEA74a **)(arg0 + 0xDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(V5EEA74a **)(arg0 + 0xDC) = n;
    n2 = (V5EEA74b *)TimedValue_New();
    old2 = *(V5EEA74b **)(arg0 + 0xE0);
    if (old2 != 0 && old2 != n2 && old2 != 0) {
        old2->vf18(1);
    }
    *(V5EEA74b **)(arg0 + 0xE0) = n2;
}

#pragma scheduling on
extern "C" void SeasonPictureTitle_SetKind(u8 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    s32 t = gSeasonPictureTitles[arg1];
    if (t != 0) {
        Picture_Load(*(void **)(arg0 + 0xDC), 0xB80, t);
        SeasonLayout_GetPicturePosition(v, 0xB80, *(s32 *)((u8 *)lbl_1_data_153978));
        Pane_SetPos(arg0, v);
        ((VObj5EEB28 *)*(void **)(arg0 + 0xDC))->vf10(1);
    } else {
        ((VObj5EEB28 *)*(void **)(arg0 + 0xDC))->vf10(0);
    }
}

extern "C" void SeasonPictureTitle_SetLeaving(void *p, int arg1) {
    u8 *arg0 = (u8 *)p;
    arg0[0xE4] = arg1;
    if ((u8)arg1 != 0) {
        Vec4_Set(arg0 + 0xF0, 1.0f, 0.0f, 0.0f, 1.0f);
        Vec4_Set(arg0 + 0x100, 1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        Vec4_Set(arg0 + 0xF0, 0.0f, 1.0f, 0.0f, 1.0f);
        Vec4_Set(arg0 + 0x100, 0.0f, 1.0f, 0.0f, 1.0f);
    }
    Pane_SetScaleY(*(void **)(arg0 + 0xDC), *(f32 *)(arg0 + 0xF0));
    Node_SetAlphaTree(*(void **)(arg0 + 0xDC), *(f32 *)(arg0 + 0x100));
}

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPictureTitle_StartOpen(u8 *arg0, s32 arg1) {
    ((VObj5EECA8 *)*(void **)(arg0 + 0xE0))->vf08(*(f32 *)(arg0 + 0xF0), *(f32 *)(arg0 + 0xF4), (f32)arg1);
}

#pragma cplusplus on
extern "C" int SeasonPictureTitle_UpdateOpen(u8 *arg0) {
    void *p;
    if (((V5EE6E4 *)*(void **)(arg0 + 0xE0))->vf14() == 0) {
        return 0;
    }
    ((V5EE6E4 *)*(void **)(arg0 + 0xE0))->vf10();
    p = *(void **)(arg0 + 0xDC);
    ((void (*)(void *, f32))Pane_SetScaleY)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(*(void **)(arg0 + 0xE0)));
    if (arg0[0xE4] != 0) {
        p = *(void **)(arg0 + 0xDC);
        Node_SetAlphaTree(p, 1.0f - TimedValue_GetProgress(*(void **)(arg0 + 0xE0)));
    } else {
        p = *(void **)(arg0 + 0xDC);
        Node_SetAlphaTree(p, TimedValue_GetProgress(*(void **)(arg0 + 0xE0)));
    }
    return ((V5EE6E4 *)*(void **)(arg0 + 0xE0))->vf14();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

f32 lbl_1_data_153978[2] = { 2.0000763f, 0.0f };
extern void SeasonPictureTitle_Destroy(void);
extern void Pane_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void Pane_GetLocalRect(void);
void *lbl_1_data_153980[16] = {
    0, 0, (void *)SeasonPictureTitle_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureTitle_Build
};
