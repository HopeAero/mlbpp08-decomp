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
extern void *LifeClubIcons_New(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_13D388[];
extern void SeasonTeamCellHolder_InitNull(void);
extern void SeasonTeamCellHolder_Destroy(void);
extern void *LifeClubIcons_Create(void *);
extern void LifeClubIcons_Build(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u8 Life_GetCareerClubCount(void);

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

extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);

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
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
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

/* ids of the skill icons panel: packs, then textures and positions inside a pack */
s32 layoutPack_49ED94 = 0x1054;
s32 lbl_1_data_13D374 = 0x687;
s32 lbl_1_data_13D378 = 0xBDD;
s32 frameTexture_49ED94 = 0x400020E4;
s32 places_49ED94[2] = { 0x400000F0, 0x400000F4 };
/* makes the skill icons panel and hangs it from its parent */
void *LifeClubIcons_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x220);
    if (p != 0) {
        p = LifeClubIcons_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeClubIcons_Build(p);
    return p;
}

void *LifeClubIcons_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D388);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    __construct_array((u8 *)arg0 + 0x1E0, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 0xF);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeClubIcons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13D388);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Screen_DetachNode((void *)((u32)arg0 + 0xE0));
        __destroy_arr((void *)((u32)arg0 + 0x1E0), (void *)SeasonTeamCellHolder_Destroy, 4, 0xF);
        Picture_Destroy(&((s32 *)arg0)[0x38], -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
void *SeasonTeamCellHolder_Access(void *);
void SeasonTeamCellHolder_Set(void *, void *);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_PlaceAt(void *, void *);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
s32 Life_GetCareerClub(s32);
}
struct Sprite_49ED94 : public VObj49D7B0 {
    u8 pad4[0xFC];
};
struct Panel_49ED94 {
    u8 pad0[0xDC];
    void *frameImage;           /* 0xDC */
    Sprite_49ED94 frame;        /* 0xE0 */
    void *icon[15];             /* 0x1E0 */
    void *unk21C;
};
struct Point_49ED94 { f32 x, y, z, w; } __attribute__((aligned(16)));
/* fills the skill icons panel: the frame and one icon for each skill, in a row */
extern "C" void LifeClubIcons_Build(void *arg0) {
    Point_49ED94 step;
    Point_49ED94 pos;
    Point_49ED94 first;
    Point_49ED94 second;
    u16 i;
    Panel_49ED94 *self = (Panel_49ED94 *)arg0;
    Math_ClearVec4(&step);
    Math_ClearVec4(&pos);
    Math_ClearVec4(&first);
    Math_ClearVec4(&second);

    self->frameImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->frameImage, layoutPack_49ED94, frameTexture_49ED94);
    Pane_SetRoot(&self->frame, 0);
    Screen_AttachNode(&self->frame, self);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->frameImage, 1));
    self->frame.vf10(1);

    Layout_LoadPoint(&first.x, layoutPack_49ED94, places_49ED94[0]);
    Layout_LoadPoint(&second.x, layoutPack_49ED94, places_49ED94[1]);
    step.x = second.x - first.x;
    pos.x = first.x - 7.0f;
    pos.y = first.y - 4.0f;
    for (i = 0; i < Life_GetCareerClubCount(); i++) {
        if (i > 15) break;
        SeasonTeamCellHolder_Set(&self->icon[i], SeasonTeamCell_New(self, 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(&self->icon[i]), 0);
        SeasonTeamCell_PlaceAt(SeasonTeamCellHolder_Access(&self->icon[i]), &pos);
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&self->icon[i]), Life_GetCareerClub(i), 2, 0);
        pos.x += step.x;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

extern void LifeClubIcons_Build(void *);
s32 LifeMatchExp_IsInfieldPlay(u32 arg0) {
    if (arg0 <= 5 || (u8)(arg0 + 0xF7) <= 5 || (u8)(arg0 + 0xEE) <= 5) {
        return 1;
    }
    return 0;
}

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
void *lbl_1_data_13D388[16] = {
    0, 0, (void *)LifeClubIcons_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
