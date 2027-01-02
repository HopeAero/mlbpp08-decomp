/* LifeOriginBox. Code from 0x49E7C0 to 0x49EBE0 of ovl_main. */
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
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_origin_box.h"
#include "game/life/life_profile_menu.h"
#include "game/roster/pitch_chart.h"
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
extern void *LifeOriginBox_Create(void *);
extern void LifeOriginBox_Build(void *);
extern void *lbl_1_data_13D330[];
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

/* ids of the condition panel: packs, then textures and positions inside a pack */
s32 layoutPack_49E95C = FILE_mylife_mydata_profile_cell;
s32 textPack_49E95C = FILE_mylife_com_profile;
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

/* 0x3E0 bytes */
typedef struct LifeOriginBox {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ Picture picture2E0;
    /* 3D4 */ u8 pad3D4[0xC];
} LifeOriginBox;

void *LifeOriginBox_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D330);
    ((LifeOriginBox *)arg0)->unkDC = 0;
    Picture_Create(&((LifeOriginBox *)arg0)->pictureE0);
    Picture_Create(&((LifeOriginBox *)arg0)->picture1E0);
    Picture_Create(&((LifeOriginBox *)arg0)->picture2E0);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeOriginBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((u8 *)&((LifeOriginBox *)arg0)->unkDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13D330);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeOriginBox *)arg0)->unkDC) = 0;
        }
        Picture_Destroy(&((LifeOriginBox *)arg0)->picture2E0, -1);
        Picture_Destroy(&((LifeOriginBox *)arg0)->picture1E0, -1);
        Picture_Destroy(&((LifeOriginBox *)arg0)->pictureE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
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

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_13D330[16] = {
    0, 0, (void *)LifeOriginBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
