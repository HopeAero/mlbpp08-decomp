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
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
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
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Pane_Create(void *);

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

extern void *LifePrizeRow_Create(void *arg0);
extern void LifePrizeRow_Build(u8 *, u32, s32);

void *LifePrizeRow_New(void *arg0, void *arg1, void *arg2) {
    void *p;
    if (arg0 == NULL) return NULL;
    p = Memory_New(0x5E0);
    if (p != NULL) p = LifePrizeRow_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, arg0);
    LifePrizeRow_Build(p, (u32)arg1, (s32)arg2);
    return p;
}

extern void *lbl_1_data_13CD08[];
extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);
void *LifePrizeRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13CD08);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    __construct_array((u8 *)arg0 + 0x2E0, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((u8 *)arg0 + 0x4E0);
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *LifePrizeRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13CD08);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Screen_DetachNode((void *)((u32)arg0 + 0xE0));
        Screen_DetachNode((void *)((u32)arg0 + 0x1E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x4E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x2E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x3E0));
        Picture_Destroy((void *)((u32)arg0 + 0x4E0), -1);
        __destroy_arr((void *)((u32)arg0 + 0x2E0), (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy((void *)((u32)arg0 + 0x1E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0xE0), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
class O49A780 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V49A780;
s32 lbl_1_data_13CC78[2] = { 0x1054, 0x0 };
s32 lbl_1_data_13CC80[18] = { 0x4000131C, 0x4000128C, 0x400014CC, 0x40001484, 0x40001364, 0x400013F4, 0x400012D4, 0x40001634, 0x4000167C, 0x400016C4, 0x4000170C, 0x400015A4, 0x40001514, 0x4000155C, 0x400015EC, 0x400013AC, 0x4000143C, 0x40001754 };
s32 lbl_1_data_13CCC8[11] = { 0x40001804, 0x4000184C, 0x40001894, 0x400018DC, 0x40001924, 0x4000196C, 0x400019B4, 0x400019FC, 0x40001A44, 0x40001A8C, 0x40001B1C };
s32 lbl_1_data_13CCF4[1] = { 0x40001E18 };
s32 lbl_1_data_13CCF8[2] = { 0x400000DC, 0x400000D8 };
s32 lbl_1_data_13CD00[1] = { 0x400000D4 };
s32 lbl_1_data_13CD04[1] = { 0x400000D0 };
extern "C" void LifePrizeRow_Build(u8 *self, u32 kind, s32 n)
{
    V49A780 a;
    V49A780 b;
    V49A780 c;
    V49A780 d;
    V49A780 e;

    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    *(void **)(self + 0xDC) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0xDC), lbl_1_data_13CC78[0], lbl_1_data_13CCF4[0]);
    Pane_SetRoot(self + 0xE0, 0);
    Screen_AttachNode(self + 0xE0, self);
    Picture_SetData(self + 0xE0, SurfBuilder_Build(*(void **)(self + 0xDC), 1));
    ((O49A780 *)(self + 0xE0))->v10(1);
    SurfBuilder_Clear(*(void **)(self + 0xDC));
    Layout_LoadPoint(&b.x, lbl_1_data_13CC78[0], lbl_1_data_13CD04[0]);
    Pane_SetRoot(self + 0x1E0, 0);
    Screen_AttachNode(self + 0x1E0, self);
    Picture_Load(self + 0x1E0, lbl_1_data_13CC78[0], lbl_1_data_13CC80[(u8)kind]);
    Pane_SetPos(self + 0x1E0, &b);
    ((O49A780 *)(self + 0x1E0))->v10(1);
    Layout_LoadPoint(&c.x, lbl_1_data_13CC78[0], lbl_1_data_13CCF8[0]);
    Layout_LoadPoint(&d.x, lbl_1_data_13CC78[0], lbl_1_data_13CCF8[1]);
    Layout_LoadPoint(&e.x, lbl_1_data_13CC78[0], lbl_1_data_13CD00[0]);
    if ((u32)n <= 9) {
        Pane_SetRoot(self + 0x2E0, 0);
        Screen_AttachNode(self + 0x2E0, self);
        Picture_Load(self + 0x2E0, lbl_1_data_13CC78[0], lbl_1_data_13CCC8[(u8)n]);
        Pane_SetPos(self + 0x2E0, &c);
        ((O49A780 *)(self + 0x2E0))->v10(1);
        Pane_SetRoot(self + 0x4E0, 0);
        Screen_AttachNode(self + 0x4E0, self);
        Picture_Load(self + 0x4E0, lbl_1_data_13CC78[0], lbl_1_data_13CCC8[10]);
        Pane_SetPos(self + 0x4E0, &e);
        ((O49A780 *)(self + 0x4E0))->v10(1);
    } else {
        Pane_SetRoot(self + 0x2E0, 0);
        Screen_AttachNode(self + 0x2E0, self);
        Picture_Load(self + 0x2E0, lbl_1_data_13CC78[0], lbl_1_data_13CCC8[n % 10]);
        Pane_SetPos(self + 0x2E0, &c);
        ((O49A780 *)(self + 0x2E0))->v10(1);
        Pane_SetRoot(self + 0x3E0, 0);
        Screen_AttachNode(self + 0x3E0, self);
        Picture_Load(self + 0x3E0, lbl_1_data_13CC78[0], lbl_1_data_13CCC8[n / 10]);
        Pane_SetPos(self + 0x3E0, &d);
        ((O49A780 *)(self + 0x3E0))->v10(1);
        Pane_SetRoot(self + 0x4E0, 0);
        Screen_AttachNode(self + 0x4E0, self);
        Picture_Load(self + 0x4E0, lbl_1_data_13CC78[0], lbl_1_data_13CCC8[10]);
        Pane_SetPos(self + 0x4E0, &e);
        ((O49A780 *)(self + 0x4E0))->v10(1);
    }
}
#pragma cplusplus reset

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
void *lbl_1_data_13CD08[16] = {
    0, 0, (void *)LifePrizeRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
