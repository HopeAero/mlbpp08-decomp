/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Picture_Create(void *);
extern s32 Pane_SetRoot();
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void *LifePortrait_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Task_Start(void*, void*, s32);
extern void Picture_Destroy(void *, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 Pane_SetPos();
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct Obj49B08C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Pane_Create(void *);
#pragma cplusplus on
struct V499050 { virtual void vf08(s32 flag); };
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct Obj49AB64 { u8 pad0[0xE0]; u8 blk1[0xA0]; u8 blk2[0xA0]; s32 unk220; u8 pad224[0xC]; u8 unk230[0x100]; s32 a[10]; s32 b[10]; } Obj49AB64;
extern void *LifeYearRow_Create(void *);
extern void LifeYearRow_Build(u8 *, u32, u32 *);

extern void Screen_DetachNode(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

void *LifeYearRow_New(void *arg0, void *arg1, void *arg2) {
    void *p;
    if (arg0 == NULL) return NULL;
    p = Memory_New(0x380);
    if (p != NULL) p = LifeYearRow_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, arg0);
    LifeYearRow_Build(p, (u32)arg1, (u32 *)arg2);
    return p;
}

extern void *lbl_1_data_13CD60[];
#pragma ppc_iro_level 0
void *LifeYearRow_Create(void *arg0) {
    s32 zero;
    u8 *p;
    u8 *mid;
    u8 *end;
    int i;
    s32 *a;
    s32 *b;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13CD60);
    p = (u8 *)arg0 + 0xE0;
    mid = (u8 *)arg0 + 0x180;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < mid);
    end = (u8 *)arg0 + 0x220;
    do {
        Math_ClearVec4(mid);
        mid += 0x10;
    } while (mid < end);
    zero = 0;
    ((Obj49AB64 *)arg0)->unk220 = zero;
    Picture_Create((u8 *)arg0 + 0x230);
    a = (s32 *)((u8 *)arg0 + 0x330);
    b = (s32 *)((u8 *)arg0 + 0x358);
    for (i = 0; i < 10; i++) {
        a[i] = zero;
        b[i] = zero;
    }
    return arg0;
}
#pragma ppc_iro_level reset
#pragma cplusplus on
extern "C" void *LifeYearRow_Destroy(Obj49AB64 *arg0, s32 arg1) {
    s32 off;
    u8 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        V499050 *obj = *(V499050 **)&arg0->unk220;
        *(void **)arg0 = ((u8 *)lbl_1_data_13CD60);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            arg0->unk220 = 0;
        }
        for (i = 0; i < 10; i++) {
            u8 *p;
            off = i * 4;
            p = self + off;
            V499050 *a = *(V499050 **)(p + 0x330);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                p = self + (u32)off;
                *(s32 *)(p + 0x330) = 0;
            }
            V499050 *b = *(V499050 **)(p + 0x358);
            if (b != 0) {
                if (b != 0) b->vf08(1);
                *(s32 *)(self + (u32)off + 0x358) = 0;
            }
        }
        Screen_DetachNode(arg0->unk230);
        Picture_Destroy(arg0->unk230, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void NumberText_SetPlaces(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma opt_propagation off
#pragma opt_common_subs off
class O49AD5C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V49AD5C;
s32 lbl_1_data_13CD48[2] = { 0x1054, 0x104A };
s32 frame49AD5C[1] = { 0x40001E18 };
s32 lbl_1_data_13CD54[3] = { 0x400000E0, 0x400000EC, 0x400000E8 };
extern "C" void LifeYearRow_Build(u8 *self, u32 n, u32 *values)
{
    V49AD5C a;
    V49AD5C b;
    V49AD5C c;
    V49AD5C d;
    V49AD5C e;
    V49AD5C f;
    V49AD5C g;
    u32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    Math_ClearVec4(&f);
    Math_ClearVec4(&g);
    *(void **)(self + 0x220) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x220), lbl_1_data_13CD48[0], frame49AD5C[0]);
    Pane_SetRoot(self + 0x230, 0);
    Screen_AttachNode(self + 0x230, self);
    Picture_SetData(self + 0x230, SurfBuilder_Build(*(void **)(self + 0x220), 1));
    ((O49AD5C *)(self + 0x230))->v10(1);
    SurfBuilder_Clear(*(void **)(self + 0x220));
    Layout_LoadPoint(&e.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[0]);
    Layout_LoadPoint(&f.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[1]);
    Layout_LoadPoint(&g.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[2]);
    b.x = e.x - f.x;
    a.x = (e.x - g.x) + (g.x - f.x);
    Math_CopyVec4_F118(&c, &e);
    Math_CopyVec4_F118(&d, &g);
    for (i = 0; (u8)i < n; i++) {
        Math_CopyVec4_F118(self + (u8)i * 0x10 + 0x180, &c);
        Math_CopyVec4_F118(self + (u8)i * 0x10 + 0xE0, &d);
        c.x -= b.x;
        d.x -= a.x;
    }
    for (i = 0; (u8)i < n; i++) {
        *(void **)(self + (u8)i * 4 + 0x358) = NumberText_Create(self, 0xC, 0x10);
        Pane_SetRoot(*(void **)(self + (u8)i * 4 + 0x358), 0);
        NumberText_SetAlign(*(void **)(self + (u8)i * 4 + 0x358), 1);
        ((void (*)(void *, s32))NumberText_SetPlaces)(*(void **)(self + (u8)i * 4 + 0x358), 1);
        ((void (*)(void *, s32))NumberText_SetSymbol)(*(void **)(self + (u8)i * 4 + 0x358), 0xA);
        Pane_SetPos(*(void **)(self + (u8)i * 4 + 0x358), self + (u8)i * 0x10 + 0xE0);
        (*(O49AD5C **)(self + (u8)i * 4 + 0x358))->v10(1);
        *(void **)(self + (u8)i * 4 + 0x330) = NumberText_Create(self, 0xC, 0x10);
        Pane_SetRoot(*(void **)(self + (u8)i * 4 + 0x330), 0);
        NumberText_SetAlign(*(void **)(self + (u8)i * 4 + 0x330), 1);
        ((void (*)(void *, s32))NumberText_SetPlaces)(*(void **)(self + (u8)i * 4 + 0x330), 2);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(*(void **)(self + (u8)i * 4 + 0x330), values[(u8)i] % 100, 2, 0);
        Pane_SetPos(*(void **)(self + (u8)i * 4 + 0x330), self + (u8)i * 0x10 + 0x180);
        (*(O49AD5C **)(self + (u8)i * 4 + 0x330))->v10(1);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the portrait with the name of the player. */
extern "C" void *LifePortrait_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x170);
    if (obj != 0) {
        obj = LifePortrait_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    ((Obj49B08C *)obj)->vf3C(arg1);
    return obj;
}

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_13CD60[16] = {
    0, 0, (void *)LifeYearRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
