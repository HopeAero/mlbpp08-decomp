/* LifeYearRow and LifePortrait. Code from 0x49AAC0 to 0x49B120 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_portrait.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"

/* 0x380 bytes */
typedef struct LifeYearRow {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ PaneVec unkE0[10];
    /* 180 */ PaneVec unk180[10];
    /* 220 */ void *surfBuilder;
    /* 224 */ u8 pad224[0xC];
    /* 230 */ Picture picture;
    /* 324 */ u8 pad324[0xC];
    /* 330 */ void *numberTexts330[10];
    /* 358 */ void *numberTexts358[10];
} LifeYearRow;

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
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void NumberText_SetAlign(void *, s32);
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Pane_SetPos(void *, void *);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
    p = (u8 *)((LifeYearRow *)arg0)->unkE0;
    mid = (u8 *)((LifeYearRow *)arg0)->unk180;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < mid);
    end = (u8 *)&((LifeYearRow *)arg0)->surfBuilder;
    do {
        Math_ClearVec4(mid);
        mid += 0x10;
    } while (mid < end);
    zero = 0;
    ((Obj49AB64 *)arg0)->unk220 = zero;
    Picture_Create(&((LifeYearRow *)arg0)->picture);
    a = (s32 *)(((LifeYearRow *)arg0)->numberTexts330);
    b = (s32 *)(((LifeYearRow *)arg0)->numberTexts358);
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
            V499050 *a = *(V499050 **)(p + OFFSET_OF(LifeYearRow, numberTexts330));
            if (a != 0) {
                if (a != 0) a->vf08(1);
                p = self + (u32)off;
                *(s32 *)(p + OFFSET_OF(LifeYearRow, numberTexts330)) = 0;
            }
            V499050 *b = *(V499050 **)(p + OFFSET_OF(LifeYearRow, numberTexts358));
            if (b != 0) {
                if (b != 0) b->vf08(1);
                *(s32 *)(self + (u32)off + OFFSET_OF(LifeYearRow, numberTexts358)) = 0;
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
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma opt_propagation off
#pragma opt_common_subs off
class O49AD5C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V49AD5C;
s32 lbl_1_data_13CD48[2] = { FILE_mylife_mydata_profile_cell, 0x104A };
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
    ((LifeYearRow *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeYearRow *)self)->surfBuilder, lbl_1_data_13CD48[0], frame49AD5C[0]);
    Pane_SetRoot(&((LifeYearRow *)self)->picture, 0);
    Screen_AttachNode(&((LifeYearRow *)self)->picture, self);
    Picture_SetData(&((LifeYearRow *)self)->picture, SurfBuilder_Build(((LifeYearRow *)self)->surfBuilder, 1));
    ((O49AD5C *)(&((LifeYearRow *)self)->picture))->v10(1);
    SurfBuilder_Clear(((LifeYearRow *)self)->surfBuilder);
    Layout_LoadPoint(&e.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[0]);
    Layout_LoadPoint(&f.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[1]);
    Layout_LoadPoint(&g.x, lbl_1_data_13CD48[0], lbl_1_data_13CD54[2]);
    b.x = e.x - f.x;
    a.x = (e.x - g.x) + (g.x - f.x);
    Math_CopyVec4_F118(&c, &e);
    Math_CopyVec4_F118(&d, &g);
    for (i = 0; (u8)i < n; i++) {
        Math_CopyVec4_F118(self + (u8)i * 0x10 + OFFSET_OF(LifeYearRow, unk180), &c);
        Math_CopyVec4_F118(self + (u8)i * 0x10 + OFFSET_OF(LifeYearRow, unkE0), &d);
        c.x -= b.x;
        d.x -= a.x;
    }
    for (i = 0; (u8)i < n; i++) {
        ((LifeYearRow *)self)->numberTexts358[(u8)i] = NumberText_Create(self, 0xC, 0x10);
        Pane_SetRoot(((LifeYearRow *)self)->numberTexts358[(u8)i], 0);
        NumberText_SetAlign(((LifeYearRow *)self)->numberTexts358[(u8)i], 1);
        ((void (*)(void *, s32))NumberText_SetPlaces)(((LifeYearRow *)self)->numberTexts358[(u8)i], 1);
        ((void (*)(void *, s32))NumberText_SetSymbol)(((LifeYearRow *)self)->numberTexts358[(u8)i], 0xA);
        Pane_SetPos(((LifeYearRow *)self)->numberTexts358[(u8)i], self + (u8)i * 0x10 + OFFSET_OF(LifeYearRow, unkE0));
        (((O49AD5C *)((LifeYearRow *)self)->numberTexts358[(u8)i]))->v10(1);
        ((LifeYearRow *)self)->numberTexts330[(u8)i] = NumberText_Create(self, 0xC, 0x10);
        Pane_SetRoot(((LifeYearRow *)self)->numberTexts330[(u8)i], 0);
        NumberText_SetAlign(((LifeYearRow *)self)->numberTexts330[(u8)i], 1);
        ((void (*)(void *, s32))NumberText_SetPlaces)(((LifeYearRow *)self)->numberTexts330[(u8)i], 2);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((LifeYearRow *)self)->numberTexts330[(u8)i], values[(u8)i] % 100, 2, 0);
        Pane_SetPos(((LifeYearRow *)self)->numberTexts330[(u8)i], self + (u8)i * 0x10 + OFFSET_OF(LifeYearRow, unk180));
        (((O49AD5C *)((LifeYearRow *)self)->numberTexts330[(u8)i]))->v10(1);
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

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_13CD60[16] = {
    0, 0, (void *)LifeYearRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
