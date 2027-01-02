/* LifePrizeRow. Code from 0x49A564 to 0x49AAC0 of ovl_main. */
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
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_day_plan.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"

/* 0x5E0 bytes */
typedef struct LifePrizeRow {
    /* 000 */ Pane pane;
    /* 0DC */ void *surfBuilder;
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ Picture picture2E0;
    /* 3D4 */ u8 pad3D4[0xC];
    /* 3E0 */ Picture picture3E0;
    /* 4D4 */ u8 pad4D4[0xC];
    /* 4E0 */ Picture picture4E0;
    /* 5D4 */ u8 pad5D4[0xC];
} LifePrizeRow;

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
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_SetPos(void *, void *);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset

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
extern void __destroy_arr(void *, void *, s32, s32);
void *LifePrizeRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13CD08);
    *(s32 *)((u8 *)&((LifePrizeRow *)arg0)->surfBuilder) = 0;
    Picture_Create(&((LifePrizeRow *)arg0)->pictureE0);
    Picture_Create(&((LifePrizeRow *)arg0)->picture1E0);
    __construct_array(&((LifePrizeRow *)arg0)->picture2E0, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(&((LifePrizeRow *)arg0)->picture4E0);
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *LifePrizeRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = ((fn_1_49E8A0_child *)((LifePrizeRow *)arg0)->surfBuilder);
        *(void **)arg0 = ((u8 *)lbl_1_data_13CD08);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifePrizeRow *)arg0)->surfBuilder = 0;
        }
        Screen_DetachNode((void *)&((LifePrizeRow *)arg0)->pictureE0);
        Screen_DetachNode((void *)&((LifePrizeRow *)arg0)->picture1E0);
        Screen_DetachNode((void *)&((LifePrizeRow *)arg0)->picture4E0);
        Screen_DetachNode((void *)&((LifePrizeRow *)arg0)->picture2E0);
        Screen_DetachNode((void *)&((LifePrizeRow *)arg0)->picture3E0);
        Picture_Destroy((void *)&((LifePrizeRow *)arg0)->picture4E0, -1);
        __destroy_arr((void *)&((LifePrizeRow *)arg0)->picture2E0, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy((void *)&((LifePrizeRow *)arg0)->picture1E0, -1);
        Picture_Destroy((void *)&((LifePrizeRow *)arg0)->pictureE0, -1);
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
s32 lbl_1_data_13CC78[2] = { FILE_mylife_mydata_profile_cell, 0x0 };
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
    ((LifePrizeRow *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifePrizeRow *)self)->surfBuilder, lbl_1_data_13CC78[0], lbl_1_data_13CCF4[0]);
    Pane_SetRoot(&((LifePrizeRow *)self)->pictureE0, 0);
    Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, pictureE0), self);
    Picture_SetData(self + OFFSET_OF(LifePrizeRow, pictureE0), SurfBuilder_Build(((LifePrizeRow *)self)->surfBuilder, 1));
    ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, pictureE0)))->v10(1);
    SurfBuilder_Clear(((LifePrizeRow *)self)->surfBuilder);
    Layout_LoadPoint(&b.x, lbl_1_data_13CC78[0], lbl_1_data_13CD04[0]);
    Pane_SetRoot(&((LifePrizeRow *)self)->picture1E0, 0);
    Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture1E0), self);
    Picture_Load(self + OFFSET_OF(LifePrizeRow, picture1E0), lbl_1_data_13CC78[0], lbl_1_data_13CC80[(u8)kind]);
    Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture1E0), &b);
    ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture1E0)))->v10(1);
    Layout_LoadPoint(&c.x, lbl_1_data_13CC78[0], lbl_1_data_13CCF8[0]);
    Layout_LoadPoint(&d.x, lbl_1_data_13CC78[0], lbl_1_data_13CCF8[1]);
    Layout_LoadPoint(&e.x, lbl_1_data_13CC78[0], lbl_1_data_13CD00[0]);
    if ((u32)n <= 9) {
        Pane_SetRoot(&((LifePrizeRow *)self)->picture2E0, 0);
        Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture2E0), self);
        Picture_Load(self + OFFSET_OF(LifePrizeRow, picture2E0), lbl_1_data_13CC78[0], lbl_1_data_13CCC8[(u8)n]);
        Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture2E0), &c);
        ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture2E0)))->v10(1);
        Pane_SetRoot(&((LifePrizeRow *)self)->picture4E0, 0);
        Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture4E0), self);
        Picture_Load(self + OFFSET_OF(LifePrizeRow, picture4E0), lbl_1_data_13CC78[0], lbl_1_data_13CCC8[10]);
        Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture4E0), &e);
        ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture4E0)))->v10(1);
    } else {
        Pane_SetRoot(&((LifePrizeRow *)self)->picture2E0, 0);
        Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture2E0), self);
        Picture_Load(self + OFFSET_OF(LifePrizeRow, picture2E0), lbl_1_data_13CC78[0], lbl_1_data_13CCC8[n % 10]);
        Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture2E0), &c);
        ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture2E0)))->v10(1);
        Pane_SetRoot(&((LifePrizeRow *)self)->picture3E0, 0);
        Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture3E0), self);
        Picture_Load(self + OFFSET_OF(LifePrizeRow, picture3E0), lbl_1_data_13CC78[0], lbl_1_data_13CCC8[n / 10]);
        Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture3E0), &d);
        ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture3E0)))->v10(1);
        Pane_SetRoot(&((LifePrizeRow *)self)->picture4E0, 0);
        Screen_AttachNode(self + OFFSET_OF(LifePrizeRow, picture4E0), self);
        Picture_Load(self + OFFSET_OF(LifePrizeRow, picture4E0), lbl_1_data_13CC78[0], lbl_1_data_13CCC8[10]);
        Pane_SetPos(self + OFFSET_OF(LifePrizeRow, picture4E0), &e);
        ((O49A780 *)(self + OFFSET_OF(LifePrizeRow, picture4E0)))->v10(1);
    }
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_13CD08[16] = {
    0, 0, (void *)LifePrizeRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
