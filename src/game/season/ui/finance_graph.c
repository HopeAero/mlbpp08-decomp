/* Functions from 0x00699740 to 0x00699E58 of ovl_main, found by decomp-toolkit. */
#include "common.h"

void *Memory_New(u32);
void *fn_1_699740(void *, s32);
void Screen_AttachNode(void *, void *);
void Pane_Create(void *);
void Math_ClearVec4(void *);
extern void *lbl_1_data_15F6A8[];
extern void *lbl_1_data_15F690[];
extern f32 lbl_1_rodata_421D0;
typedef struct Vec699740 { s32 x, y, z; } Vec699740;

#pragma cplusplus on
struct VObj699740 {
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
};

void *fn_1_699740(void *arg0, s32 arg1) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_15F6A8);
    M2C_FIELD(arg0, Vec699740 *, 0xDC) = *(Vec699740 *)((s32 *)lbl_1_data_15F690);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    Math_ClearVec4((char *)arg0 + 0x150);
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    M2C_FIELD(arg0, f32 *, 0x170) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct A699834 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual ~A699834(); };
struct B699834 { virtual ~B699834(); };
struct S699834 { void *vt; u8 pad[0xE4]; A699834 *xe8; B699834 *xec; B699834 *xf0; B699834 *xf4; B699834 *a[3]; B699834 *b[12]; B699834 *c[4]; };
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
extern "C" void *fn_1_699834(S699834 *s, s32 flag) {
    s32 o;
    s32 i;
    s32 j;
    s32 q;
    s32 k;
    s32 r;

    if (s != 0) {
        s->vt = ((u8 *)lbl_1_data_15F6A8);
        if (s->xe8 != 0) {
            delete s->xe8;
            s->xe8 = 0;
        }
        if (s->xf0 != 0) {
            delete s->xf0;
            s->xf0 = 0;
        }
        if (s->xec != 0) {
            delete s->xec;
            s->xec = 0;
        }
        if (s->xf4 != 0) {
            delete s->xf4;
            s->xf4 = 0;
        }
        for (i = 0, o = 0; i < 3; i++, o += 4) {
            if (*(B699834 **)((u8 *)s + o + 0xF8) != 0) {
                delete *(B699834 **)((u8 *)s + o + 0xF8);
                *(B699834 **)((u8 *)s + o + 0xF8) = 0;
            }
        }
        for (j = 0, q = 0; j < 12; j++, q += 4) {
            if (*(B699834 **)((u8 *)s + q + 0x104) != 0) {
                delete *(B699834 **)((u8 *)s + q + 0x104);
                *(B699834 **)((u8 *)s + q + 0x104) = 0;
            }
        }
        for (k = 0, r = 0; k < 4; k++, r += 4) {
            if (*(B699834 **)((u8 *)s + r + 0x134) != 0) {
                delete *(B699834 **)((u8 *)s + r + 0x134);
                *(B699834 **)((u8 *)s + r + 0x134) = 0;
            }
        }
        Pane_Destroy(s, 0);
        if (flag > 0) {
            Memory_Delete(s);
        }
    }
    return s;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


extern "C" VObj699740 *fn_1_699A2C(void *arg0, s32 arg1) {
    VObj699740 *obj = (VObj699740 *)Memory_New(0x180);
    if (obj != 0) {
        obj = (VObj699740 *)fn_1_699740(obj, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

struct Ptmf699AB4 {
    u8 pad[0xdc];
    void (Ptmf699AB4::*pmf)();
};
extern "C" void Pane_Draw(void *);
extern "C" void fn_1_699AB4(Ptmf699AB4 *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void fn_1_699AF0(void) {
}

void fn_1_699AF4(void) {
}
#pragma dont_inline off
#pragma auto_inline on
s32 lbl_1_data_15F5D0[2] = { 0x400436A0, 0x400440EC };
s32 lbl_1_data_15F5D8[2] = { 0x40044508, 0x400447D4 };
s32 lbl_1_data_15F5E0[12] = { 0x40043C58, 0x40043CC4, 0x40043D30, 0x40043D9C, 0x40043E08, 0x40043E74, 0x40043EE0, 0x40043F4C, 0x40043FB8, 0x40043B14, 0x40043B80, 0x40043BEC };
s32 lbl_1_data_15F610[10] = { 0x400436DC, 0x40043748, 0x400437B4, 0x40043820, 0x4004388C, 0x400438F8, 0x40043964, 0x400439D0, 0x40043A3C, 0x40043AA8 };
s32 lbl_1_data_15F638 = 0x40044170;
s32 lbl_1_data_15F63C = 0x40044128;
s32 lbl_1_data_15F640[2] = { 0x400424D8, 0x400424DC };
s32 lbl_1_data_15F648[2] = { 0x400424E0, 0x400424E4 };
s32 lbl_1_data_15F650[4] = { 0x400424C0, 0x400424C4, 0x00000000, 0x00000000 };
s32 lbl_1_data_15F660[4] = { 0x400424B0, 0x400424B4, 0x400424B8, 0x400424BC };
s32 lbl_1_data_15F670[2] = { 0x400424D0, 0x400424D4 };
s32 lbl_1_data_15F678[2] = { 0x400424A8, 0x400424AC };
s32 lbl_1_data_15F680[2] = { 0x400424A0, 0x400424A4 };
s32 *lbl_1_data_15F688[2] = { lbl_1_data_15F678, lbl_1_data_15F680 };
enum { eA_699AF8 = 0xA, eC_699AF8 = 0xC };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V699AF8;
#pragma cplusplus on
struct C699AF8 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void c_699AF8(void *o, int a) { ((C699AF8 *)o)->v10(a); }
#pragma cplusplus reset
#pragma opt_strength_reduction off
extern void *Window_New(void *);
extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern void Window_AddText(void *, s32, s32, s32, s32);
extern void *TimedValue_New(void *);
extern void *DriftingTeamMark_New(void *);
extern void DriftingTeamMark_PlaceMarks(void *, s32, void *);
extern void *Season_GetUserTeam(void);
extern void DriftingTeamMark_SetTeam(void *, void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void *Node_AddChild(void *);
extern void *fn_1_6993A8(void *);
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
typedef struct {
    u8 pad[0xE8]; void *xe8; void *xec; void *xf0; void *xf4; void *f8[3]; void *x104[12]; void *x134[4]; u8 pad144[0xC];
    f32 x150; f32 x154; u8 pad158[8]; s32 x160; s32 x164;
} S699AF8;

typedef struct { f32 v[4] __attribute__((aligned(16))); } VP_699AF8;
typedef struct __attribute__((aligned(16))) { f32 x, y, z, w; } VS_699AF8;
typedef f32 VT_699AF8[4] __attribute__((aligned(16)));
void fn_1_699AF8(void *arg0) {
    S699AF8 *s = (S699AF8 *)arg0;
    f32 v30[4] __attribute__((aligned(16))); f32 v20[4] __attribute__((aligned(16))); f32 v10[4] __attribute__((aligned(16)));
    void *p4;
    s32 i;
    s32 n;
    void *p5;
    void *o;
    s32 j;
    s32 k;

    s->xec = Window_New(s);
    Pane_SetRoot(s->xec, 0);
    Window_AddPanelByPair(s->xec, 0x949, lbl_1_data_15F640, 0, 0);
    Window_AddPanelByPair(s->xec, 0x949, lbl_1_data_15F648, 1, 0);
    Window_AddTextArray(s->xec, 0x949, lbl_1_data_15F5D0, 2, 0, 0);
    Window_AddText(s->xec, 0x949, lbl_1_data_15F5D8[s->x160], 0, 0);
    if (s->x160 == 0) {
        Window_AddPictureArray(s->xec, 0x949, lbl_1_data_15F5E0, 0xC, 0, 0);
    } else {
        Window_AddPictureArray(s->xec, 0x949, lbl_1_data_15F610, 0xA, 0, 0);
    }
    s->xe8 = ((void *(*)(void))TimedValue_New)();
    s->xf4 = DriftingTeamMark_New(s);
    Pane_SetRoot(s->xf4, 0);
    DriftingTeamMark_PlaceMarks(s->xf4, 0x949, lbl_1_data_15F670);
    DriftingTeamMark_SetTeam(s->xf4, Season_GetUserTeam());
    for (i = 0; i < 3; i++) {
        o = NumberText_Create(s, 2, 0x10);
        s->f8[i] = o;
        Pane_SetRoot(o, 0);
        NumberText_SetAlign(o, 1);
        NumberText_SetColor(o, 4);
        if (lbl_1_data_15F650[i] != 0) {
            SeasonLayout_GetPicturePosition(&v30, 0x949, lbl_1_data_15F650[i]);
            Pane_SetPos(o, &v30);
        }
    }
    NumberText_SetValue(s->f8[2], 0, 1, 0);
    c_699AF8(s->f8[2], 0);
    for (j = 0; j < 4; j++) {
        p4 = Picture_AddFromFile(s, 0x949, lbl_1_data_15F638, 0);
        s->x134[j] = p4;
        Picture_SetAutoPos(p4, 0);
        SeasonLayout_GetPicturePosition(&v20, 0x949, lbl_1_data_15F660[j]);
        Pane_SetPos(p4, &v20);
    }
    s->xf0 = Node_AddChild(s);
    SeasonLayout_GetPicturePosition(&v10, 0x949, lbl_1_data_15F678[0]);
    Pane_SetPos(s->xf0, &v10);
    s->x164 = s->x160 == 0 ? 12 : 10;
    for (k = 0; k < s->x164; k++) {
        p5 = fn_1_6993A8(s->xf0);
        s->x104[k] = p5;
        Pane_SetRoot(p5, 0);
        c_699AF8(p5, 0);
    }
    {
        s32 *p = lbl_1_data_15F688[s->x160];
        s->x150 = SeasonLayout_GetMarkerWidth(0x949, p[0], p[1]);
    }
    s->x154 = SeasonLayout_GetMarkerHeight(0x949, lbl_1_data_15F660[0], lbl_1_data_15F660[1]);
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset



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
void *lbl_1_data_15F690[6] = {
    0, (void *)0xffffffff, (void *)fn_1_699AF0, 0, (void *)0xffffffff, (void *)fn_1_699AF4
};
void *lbl_1_data_15F6A8[34] = {
    0, 0, (void *)fn_1_699834, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)fn_1_699AB4, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_699AF8, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
