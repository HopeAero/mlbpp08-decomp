/* Functions from 0x00224BD0 to 0x0022B43C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
#pragma cplusplus on
class V228A_A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class V228A_D { public: virtual void vf08(s32); };
class V228A_B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class V226668 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
#pragma cplusplus reset
extern u8 lbl_1_bss_BA58[232];
extern void *lbl_1_data_5FAF0[];
extern void Memory_Delete(void*);
extern void *Memory_New(u32);
#pragma dont_inline on
extern s32 Rand_Range(s32);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Pane_Create(void *);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void TrainingCard_Build(void *);

extern "C" void *TrainingCard_New(void *arg0, u8 *arg1) {
    u8 *p;
    if (arg0 == 0) {
        return 0;
    }
    p = (u8 *)Memory_New(0x500);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_5FAF0);
        Picture_Create(p + 0xE0);
        __construct_array(p + 0x1F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
        p[0x4F8] = arg1[0];
        p[0x4F9] = arg1[1];
        p[0x4FA] = arg1[2];
        p[0x4FB] = arg1[3];
        p[0x4FC] = arg1[4];
        p[0x4FD] = arg1[5];
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0x1E0) = 0;
        *(void **)(p + 0x1E4) = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((V226668 *)p)->vf20(arg0, -1);
    TrainingCard_Build(p);
    return p;
}
#pragma cplusplus reset

extern void Screen_DetachNode(void *);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void *TrainingCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        u8 *q = p + 0x1F0;
        s32 i;
        V228A_D *a;
        V228A_D *b;
        V228A_D *c;
        *(void **)arg0 = ((u8 *)lbl_1_data_5FAF0);
        for (i = 0; i < 3; i++) {
            Screen_DetachNode(q);
            q += 0x100;
        }
        Screen_DetachNode(p + 0xE0);
        a = *(V228A_D **)(p + 0xDC);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0xDC) = 0;
        }
        b = *(V228A_D **)(p + 0x1E4);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x1E4) = 0;
        }
        c = *(V228A_D **)(p + 0x1E0);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x1E0) = 0;
        }
        __destroy_arr(p + 0x1F0, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
class Trophy3D { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(int, int, int);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern u8 lbl_1_bss_BA58[];
}
s32 trophyArchives[4] = { 0x1017, 0x10B6, 0, 0 };
static s32 trophyModels[2] = { 0x40043D78, 0x40043DE4 };
static s32 trophyMotions[2] = { 0x40054600, 0x4005466C };
static s32 trophyJoints[6] = { 0x40054170, 0x40054174, 0x40054178, 0x4005417C, 0x40054180, 0 };
static s32 capModels[5][2][2] = {
    { { 0x4002957C, 0x4002A9FC }, { 0x40029414, 0x4002A894 } },
    { { 0x400295C4, 0x4002AA44 }, { 0x4002945C, 0x4002A8DC } },
    { { 0x4002960C, 0x4002AA8C }, { 0x400294A4, 0x4002A924 } },
    { { 0x40029654, 0x4002AAD4 }, { 0x400294EC, 0x4002A96C } },
    { { 0x4002969C, 0x4002AB1C }, { 0x40029534, 0x4002A9B4 } }
};
extern "C" void TrainingCard_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 j;
    f32 pos[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));

    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Screen_AttachNode(self + 0xe0, self);
    Pane_SetRoot(self + 0xe0, 0);
    *(void **)(self + 0xdc) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(s32 *)(self + 0xdc), trophyArchives[0], 0x40043E80);
    Picture_SetData(self + 0xe0, SurfBuilder_Build(*(void **)(self + 0xdc), 1));
    for (s32 i = 0; i < 3; i++) {
        Screen_AttachNode(self + 0x1f0 + i * 0x100, self);
        Pane_SetRoot(self + 0x1f0 + i * 0x100, 0);
    }
    Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[self[0x4fb]]);
    s32 look = lbl_1_bss_BA58[0x156] % 5;
    Picture_Load(self + 0x2f0, trophyArchives[1], capModels[look][self[0x4f9]][self[0x4fa]]);
    if (self[0x4fb] != 0) {
        Picture_SetPaletteOffset(self + 0x2f0, 0x60);
    } else {
        Picture_SetPaletteOffset(self + 0x2f0, lbl_1_bss_BA58[0x56] << 4);
    }
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    *(void **)(self + 0x1e4) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[self[0x4fb]]);
    Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
    Pane_SetPos(self + 0x3f0, pos);
    if (self[0x4fb] != 0) {
        *(s32 *)(self + 0x4f4) = 1;
    } else {
        *(s32 *)(self + 0x4f4) = 0;
    }
    for (j = 0; j < 3; j++) {
        ((Trophy3D *)(self + 0x1f0 + j * 0x100))->v10(0);
    }
    *(s32 *)(self + 0x4f0) = 0;
    ((Trophy3D *)(self + 0xe0))->v10(1);
    *(s32 *)(self + 0x4f0) = 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetBackVisible(void *arg0, s32 arg1) {
    ((V228A_A *)((u8 *)arg0 + 0xE0))->vf10();
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 1;
    } else {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetFaceVisible(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0 + 0x1F0;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(arg1);
        p += 0x100;
    }
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 2;
    } else {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    }
}

extern "C" void TrainingCard_TurnFaceDown(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0 + 0x1F0;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(0);
        p += 0x100;
    }
    *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    ((V228A_B *)((u8 *)arg0 + 0xE0))->vf10(1);
    *(s32 *)((u8 *)arg0 + 0x4F0) = 1;
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void SurfBuilder_Clear(void *);
extern "C" void TrainingCard_ShowSuccess(u8 *arg0) {
    extern void Vec_Subtract(f32 *, void *, void *);
    extern void Picture_Load(void *, s32, s32);
    extern void Picture_SetPaletteOffset(void *, u8);
    extern void SurfBuilder_Clear(void *);
    extern void SurfBuilder_AddGroup(int, int, int);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    ((V228A_B *)(arg0 + 0xE0))->vf10(0);
    *(s32 *)(arg0 + 0x4F0) = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(arg0 + 0x1F0, trophyArchives[0], trophyModels[0]);
    Picture_SetPaletteOffset(arg0 + 0x2F0, lbl_1_bss_BA58[0x56] << 4);
    SurfBuilder_Clear(*(void **)(arg0 + 0x1E4));
    SurfBuilder_AddGroup(*(s32 *)(arg0 + 0x1E4), trophyArchives[0], trophyMotions[0]);
    Picture_SetData(arg0 + 0x3F0, SurfBuilder_Build(*(void **)(arg0 + 0x1E4), 1));
    Pane_SetPos(arg0 + 0x3F0, pos);
    for (i = 0; i < 3; i++) {
        ((V228A_B *)(arg0 + 0x1F0 + i * 0x100))->vf10(1);
    }
    *(s32 *)(arg0 + 0x4F0) = 2;
    *(s32 *)(arg0 + 0x4F4) = 0;
}
#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus on
extern "C" void TrainingCard_ShowFailure(u8 *self) {
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    ((Trophy3D *)(self + 0xe0))->v10(0);
    *(s32 *)(self + 0x4f0) = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[1]);
    Picture_SetPaletteOffset(self + 0x2f0, 0x60);
    SurfBuilder_Clear(*(void **)(self + 0x1e4));
    SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[1]);
    Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
    Pane_SetPos(self + 0x3f0, pos);
    for (s32 i = 0; i < 3; i++) {
        ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
    }
    *(s32 *)(self + 0x4f0) = 2;
    *(s32 *)(self + 0x4f4) = 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

s32 TrainingCard_IsShowingResult(u8 *arg0) {
    if ((arg0[0x4FB] != 0 && *(s32 *)(arg0 + 0x4F4) == 1) || (arg0[0x4FB] == 0 && *(s32 *)(arg0 + 0x4F4) == 0)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void TrainingCard_ShowResult(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (self[0x4fb] != 0) {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(self + 0xe0))->v10(0);
        *(s32 *)(self + 0x4f0) = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
        Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[1]);
        Picture_SetPaletteOffset(self + 0x2f0, 0x60);
        SurfBuilder_Clear(*(void **)(self + 0x1e4));
        SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[1]);
        Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
        Pane_SetPos(self + 0x3f0, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
        }
        *(s32 *)(self + 0x4f0) = 2;
        *(s32 *)(self + 0x4f4) = 1;
    }
    } else {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(self + 0xe0))->v10(0);
        *(s32 *)(self + 0x4f0) = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
        Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[0]);
        Picture_SetPaletteOffset(self + 0x2f0, lbl_1_bss_BA58[0x56] << 4);
        SurfBuilder_Clear(*(void **)(self + 0x1e4));
        SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[0]);
        Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
        Pane_SetPos(self + 0x3f0, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
        }
        *(s32 *)(self + 0x4f0) = 2;
        *(s32 *)(self + 0x4f4) = 0;
    }
    }
}
#pragma cplusplus reset

s32 TrainingCard_IsFaceDown(u8 *arg0) {
    return *(s32 *)(arg0 + 0x4F0) == 1;
}

s32 TrainingCard_IsSuccessShown(s32 arg0) {
    return *(s32 *)(arg0 + 0x4F4) == 0;
}
#pragma dont_inline reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_5FAF0[16] = {
    0, 0, (void *)TrainingCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
