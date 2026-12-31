/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Memory_Delete(void*);
extern void Math_ClearVec4(void *);

extern void *lbl_1_data_65398[18];
extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern s32 Font_GetLetterWidth();
#pragma cplusplus on
struct Obj25E1B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *BatterStatsPanel_Create(void *);
/* Allocates, attaches, and builds the bottom batter game-stats panel for the lineup overview screen. */
extern "C" void *BatterStatsPanel_New(void *arg0) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        p = BatterStatsPanel_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((Obj25E1B4 *)p)->vf44();
    return p;
}

/* Initializes the bottom batter game-stats panel object. */
extern "C" void *BatterStatsPanel_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = lbl_1_data_65398;
    Picture_Create(p + 0xE0);
    *(s32 *)(p + 0x1E0) = 0;
    *(s32 *)(p + 0x1E4) = 0;
    *(s32 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s32 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F8) = 0;
    *(s32 *)(p + 0x1FC) = 0;
    return arg0;
}

struct VObj25E364 { virtual void vf08(int); };

/* Destroys the bottom batter game-stats panel. */
extern "C" Obj25E1B4 *BatterStatsPanel_Destroy(Obj25E1B4 *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_65398;
        arg0->vf3C();
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Deletes all child widgets and textures owned by the bottom batter game-stats panel. */
extern "C" void BatterStatsPanel_Release(char *arg0) {
    VObj25E364 *p;
    char *q;
    s32 i;
    p = *(VObj25E364 **)(arg0 + 0x1E0);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1E0) = 0;
    }
    p = *(VObj25E364 **)(arg0 + 0x1E4);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1E4) = 0;
    }
    p = *(VObj25E364 **)(arg0 + 0x1E8);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1E8) = 0;
    }
    q = arg0;
    for (i = 0; i < 4; i++) {
        p = *(VObj25E364 **)(q + 0x1EC);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x1EC) = 0;
        }
        q += 4;
    }
    p = *(VObj25E364 **)(arg0 + 0x1FC);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1FC) = 0;
    }
}

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
extern "C" void *Label_Add(void *, void *, void *);
#pragma opt_propagation off
#pragma opt_strength_reduction off
class V25E49C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec25E49C;
typedef struct { s32 a[4]; } Ids25E49C;
extern "C" s32 lbl_1_data_65370[10];
/* Loads background graphics and creates the player plate, ability widget, four stat counters, and at-bat label. */
extern "C" void BatterStatsPanel_Build(u8 *self) {
    extern void *SurfBuilder_Create(s32);
    extern void SurfBuilder_AddGroup(void *, s32, s32);
    extern void SurfBuilder_AddFromFile(void *, s32, s32);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    extern void Layout_LoadPoint(void *, s32, s32);
    extern void *PlayerPlate_New(void *, s32);
    extern void *BatterGradeRow_New(void *, s32);
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetColor(void *, s32);
    Vec25E49C v1;
    Vec25E49C v2;
    Ids25E49C ids;
    Vec25E49C v3;
    Vec25E49C v4;

    void *o;
    s32 *t = lbl_1_data_65370;
    f32 ofs = 0.0f;
    s32 i;
    *(void **)(self + 0x1e8) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x1e8), 0x64c, t[0]);
    SurfBuilder_AddGroup(*(void **)(self + 0x1e8), 0x64c, t[1]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x1e8), 0x64c, t[2]);
    Screen_AttachNode(self + 0xe0, self);
    Pane_SetRoot(self + 0xe0, 0);
    Picture_SetData(self + 0xe0, SurfBuilder_Build(*(void **)(self + 0x1e8), 1));
    Math_ClearVec4(&v1);
    Layout_LoadPoint(&v1, 0x64c, t[3]);
    *(void **)(self + 0x1e0) = PlayerPlate_New(self, 1);
    Pane_SetRoot(*(void **)(self + 0x1e0), 0);
    Pane_SetPosXY(*(void **)(self + 0x1e0), v1.v[0], v1.v[1]);
    Math_ClearVec4(&v2);
    Layout_LoadPoint(&v2, 0x64c, t[4]);
    *(void **)(self + 0x1e4) = BatterGradeRow_New(self, 1);
    Pane_SetRoot(*(void **)(self + 0x1e4), 0);
    Pane_SetPosXY(*(void **)(self + 0x1e4), v2.v[0] + ofs, v2.v[1] + ofs);
    ids = *(Ids25E49C *)&t[5];
    for (i = 0; i < 4; i++) {
        Math_ClearVec4(&v3);
        Layout_LoadPoint(&v3, 0x64c, ids.a[i]);
        o = NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(o, 0);
        NumberText_SetAlign(o, 0);
        NumberText_SetColor(o, 3);
        Pane_SetPosXY(o, v3.v[0], v3.v[1]);
        ((void **)(self + 0x1ec))[i] = o;
    }
    Math_ClearVec4(&v4);
    Layout_LoadPoint(&v4, 0x64c, 0x40000128);
    *(void **)(self + 0x1fc) = Label_Add(self, (void *)0x80, (void *)0x80);
    Pane_SetRoot(*(void **)(self + 0x1fc), 0);
    Pane_SetPosXY(*(void **)(self + 0x1fc), v4.v[0], v4.v[1]);
    (*(V25E49C **)(self + 0x1fc))->v10(0);
}
extern "C" s32 Text_MeasureWidth(u16 *arg0);
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u16 a[2]; } Sep25E6F0;
typedef struct { u16 a[256]; } Buf25E6F0;
extern "C" const u16 lbl_1_rodata_20804[];
extern "C" const Buf25E6F0 lbl_1_rodata_20808;
class V25E6F0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u16 *); virtual void v44();
};
/* Populates the batter game-stats panel with AB/H/HR/RBI numbers and up to eight plate-appearance results. */
extern "C" void BatterStatsPanel_Fill(u8 *self, s32 a1, u8 *rec, s32 a3) {
    extern void BatterGradeRow_SetPlayer(void *, s32, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern u16 *Text_GetPlateResultWord(s32);
    extern void Text_Append(u16 *, u16 *);
    s32 len;
    s32 total;
    s32 i;
    u16 *name;
    (*(V25E6F0 **)(self + 0x1e0))->v44();
    BatterGradeRow_SetPlayer(*(void **)(self + 0x1e4), a1, a3);
    NumberText_SetValue(*(void **)(self + 0x1ec), rec[0xb], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x1f0), rec[0xc], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x1f4), rec[0x16], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x1f8), rec[0x1a], 1, 0);
    Sep25E6F0 sep = (*(const Sep25E6F0 *)lbl_1_rodata_20804);
    total = 0;
    Buf25E6F0 buf __attribute__((aligned(8))) = lbl_1_rodata_20808;
    (*(V25E6F0 **)(self + 0x1fc))->v10(0);
    for (i = 0; i < 8; i++) {
        if (((u8 *)(rec + i))[0x42] == 0xFF) break;
        name = Text_GetPlateResultWord(((u8 *)(rec + i))[0x42]);
        len = Text_MeasureWidth(name);
        if (total + len > 0x190) break;
        Text_Append(buf.a, name);
        Text_Append(buf.a, sep.a);
        total += len;
    }
    if (total > 0) {
        (*(V25E6F0 **)(self + 0x1fc))->v10(1);
        (*(V25E6F0 **)(self + 0x1fc))->v40(buf.a);
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma function_align reset


typedef void (P25E::*P25EFn)(int);


s32 lbl_1_data_65370[10] = {
    0x40000b68, 0x400007e4, 0x400005cc, 0x400000d8, 0x400000e0, 0x40000118, 0x4000011c, 0x40000120, 0x40000124, 0
};
extern "C" void Pane_TryCast(void);
extern "C" void Node_SetVisible(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Pane_GetLocalRect(void);
void *lbl_1_data_65398[18] = {
    0, 0, (void *)BatterStatsPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)BatterStatsPanel_Release, (void *)BatterStatsPanel_Fill, (void *)BatterStatsPanel_Build
};

struct X25E8D4 {
    char pad0[0x38];
    void (X25E8D4::*m38)(int);
    s32 f44;
    s32 f48;
    s32 f4c;
    void StepInitialize(int);
};
typedef void (X25E8D4::*F25E8D4)(int);

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


/* Measures the pixel width of a game-encoded text string in font zero. */
s32 Text_MeasureWidth(u16 *arg0) {
    u16 *p = arg0;
    s32 n = 0;
    while (*p != 0xFFFF) {
        n += Font_GetLetterWidth(0, *p);
        p++;
    }
    return n;
}


#pragma cplusplus on


extern "C" void *Label_Add(void *, void *, void *);


extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
const u16 lbl_1_rodata_20804[2] = { 0, 0xFFFF };
const Buf25E6F0 lbl_1_rodata_20808 = {
    { 65535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};


#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma opt_lifetimes reset


#pragma dont_inline on

