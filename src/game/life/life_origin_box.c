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
extern void *LifeOriginBox_New(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Picture_Destroy(void *, s32);
extern void *LifeOriginBox_Create(void *);
extern void LifeOriginBox_Build(void *);
extern void *lbl_1_data_13D330[];
extern void Picture_Load(void *, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
extern s32 Pane_SetPos();
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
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
class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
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

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);
#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

/* ids of the condition panel: packs, then textures and positions inside a pack */
s32 layoutPack_49E95C = 0x1054;
s32 textPack_49E95C = 0xF95;
s32 noneTexture_49E95C = 0x40004D9C;
s32 moodTextures_49E95C[6] = { 0x400036D0, 0x40003718, 0x40003760, 0x400037A8, 0x400037F0, 0x40003838 };
s32 stateTextures_49E95C[3] = { 0x40004584, 0x400045CC, 0x40004614 };
s32 labelTextures_49E95C[2] = { 0x40002308, 0x40002350 };
s32 frameTexture_49E95C = 0x400022CC;
s32 places_49E95C[2] = { 0x400000F8, 0x400000FC };
/* makes the condition panel and hangs it from its parent */
void *LifeOriginBox_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x3E0);
    if (p != 0) {
        p = LifeOriginBox_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeOriginBox_Build(p);
    return p;
}

void *LifeOriginBox_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D330);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    Picture_Create((u8 *)arg0 + 0x2E0);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeOriginBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13D330);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Picture_Destroy((char *)arg0 + 0x2E0, -1);
        Picture_Destroy((char *)arg0 + 0x1E0, -1);
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 LifeCareer_IsFromNewPlayer(void);
u8 Life_GetDraftRound(void);
u8 Life_GetSchool(void);
}
struct Sprite_49E95C : public VObj49D7B0 {
    u8 pad4[0xFC];
};
struct Panel_49E95C {
    u8 pad0[0xDC];
    void *frameImage;           /* 0xDC */
    Sprite_49E95C frame;        /* 0xE0 */
    Sprite_49E95C mood;         /* 0x1E0 */
    Sprite_49E95C state;        /* 0x2E0 */
};
struct Point_49E95C { f32 x, y, z, w; } __attribute__((aligned(16)));
/* fills the condition panel: its frame and the two texts, or dashes outside the season */
extern "C" void LifeOriginBox_Build(void *arg0) {
    Panel_49E95C *self = (Panel_49E95C *)arg0;
    Point_49E95C pos;
    Math_ClearVec4(&pos);

    self->frameImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->frameImage, layoutPack_49E95C, frameTexture_49E95C);
    SurfBuilder_AddFromFile(self->frameImage, layoutPack_49E95C, labelTextures_49E95C[0]);
    SurfBuilder_AddFromFile(self->frameImage, layoutPack_49E95C, labelTextures_49E95C[1]);
    Layout_LoadPoint(&pos.x, layoutPack_49E95C, places_49E95C[0]);
    Pane_SetRoot(&self->frame, 0);
    Screen_AttachNode(&self->frame, self);
    Pane_SetPos(&self->frame, &pos);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->frameImage, 1));
    self->frame.vf10(1);
    SurfBuilder_Clear(self->frameImage);

    Layout_LoadPoint(&pos.x, layoutPack_49E95C, places_49E95C[0]);
    if (LifeCareer_IsFromNewPlayer() != 0) {
        Pane_SetRoot(&self->state, 0);
        Screen_AttachNode(&self->state, self);
        Picture_Load(&self->state, textPack_49E95C, stateTextures_49E95C[Life_GetSchool()]);
        Pane_SetPos(&self->state, &pos);
        self->state.vf10(1);
    } else {
        Pane_SetRoot(&self->state, 0);
        Screen_AttachNode(&self->state, self);
        Picture_Load(&self->state, textPack_49E95C, noneTexture_49E95C);
        Pane_SetPos(&self->state, &pos);
        self->state.vf10(1);
    }

    Layout_LoadPoint(&pos.x, layoutPack_49E95C, places_49E95C[1]);
    if (LifeCareer_IsFromNewPlayer() != 0) {
        Pane_SetRoot(&self->mood, 0);
        Screen_AttachNode(&self->mood, self);
        Picture_Load(&self->mood, textPack_49E95C, moodTextures_49E95C[Life_GetDraftRound()]);
        Pane_SetPos(&self->mood, &pos);
        self->mood.vf10(1);
    } else {
        Pane_SetRoot(&self->mood, 0);
        Screen_AttachNode(&self->mood, self);
        Picture_Load(&self->mood, textPack_49E95C, noneTexture_49E95C);
        Pane_SetPos(&self->mood, &pos);
        self->mood.vf10(1);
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
void *lbl_1_data_13D330[16] = {
    0, 0, (void *)LifeOriginBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
