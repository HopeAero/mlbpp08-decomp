/* LifeClubIcons and LifeMatchExp. Code from 0x49EBE0 to 0x49EFB0 of ovl_main. */
#include "common.h"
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
#include "game/league/league_flow.h"
#include "game/life/life_career.h"
#include "game/life/life_club_icons.h"
#include "game/life/life_day_plan.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_team_cell.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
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
extern void *lbl_1_data_13D388[];
extern void *SeasonTeamCellHolder_Destroy(void *, s32);
extern void *LifeClubIcons_Create(void *);
extern void LifeClubIcons_Build(void *);
extern void __construct_array(void *, void *, void *, s32, s32);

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

#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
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
s32 layoutPack_49ED94 = FILE_mylife_mydata_profile_cell;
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

/* 0x220 bytes */
typedef struct LifeClubIcons {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ Picture picture;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ u8 obj1E0[0x40];
} LifeClubIcons;

void *LifeClubIcons_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D388);
    ((LifeClubIcons *)arg0)->unkDC = 0;
    Picture_Create(&((LifeClubIcons *)arg0)->picture);
    __construct_array(((LifeClubIcons *)arg0)->obj1E0, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 0xF);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeClubIcons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((u8 *)&((LifeClubIcons *)arg0)->unkDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13D388);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeClubIcons *)arg0)->unkDC) = 0;
        }
        Screen_DetachNode((void *)&((LifeClubIcons *)arg0)->picture);
        __destroy_arr((void *)((LifeClubIcons *)arg0)->obj1E0, (void *)SeasonTeamCellHolder_Destroy, 4, 0xF);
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
void SeasonTeamCell_PlaceAt(void *, void *);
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

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_13D388[16] = {
    0, 0, (void *)LifeClubIcons_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
