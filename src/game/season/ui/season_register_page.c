/* SeasonRegisterPage. Code from 0x6C08EC to 0x6C0EC0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/league/league_stats_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/season/season_practice.h"
#include "game/season/ui/season_register_page.h"
#include "game/season/ui/season_register_panel.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_trait_panel.h"
static inline void clearFlags6C0F58(void *p) {
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->hi = 0;
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->b = 0;
}
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_161E88[];
#pragma cplusplus on
static inline void fn_vcall44(s32 o) { ((VObjD *)o)->f44(); }
static inline void fn_vcall48(s32 o) { ((VObjD *)o)->f48(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct Vec6B69B0 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B69B0;

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BB9A8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void PlayerPlate_SetNumberVisible(void *, void *);
#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_lifetimes off
#pragma dont_inline off
static inline E6BDD38 *at6BDD38(E6BDD38 *b, s32 i) { return &b[i]; }
static inline E6BDD38 *at1_6BDD38(E6BDD38 *b, u8 i) { return &b[i - 1]; }

#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma optimization_level 0

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

/* A list of s32: constructor, destructor, append, begin, end, compare, value and next. */

#pragma cplusplus reset

void PlayerPlate_SetMarkVisible();
#pragma cplusplus on
class VObj6C0C24 {
public:
    virtual ~VObj6C0C24();
    virtual void v0C(); virtual void v10(void *); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(s32);
    virtual void v48(); virtual void v4C(s32, s32, s32);
};
#pragma cplusplus reset

typedef struct SeasonRegisterPage {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ u16 unkE0;
    /* 00E2 */ u16 unkE2;
    /* 00E4 */ u16 unkE4;
    /* 00E6 */ u16 unkE6;
    /* 00E8 */ u16 unkE8;
    /* 00EA */ u16 unkEA;
    /* 00EC */ u16 unkEC;
    /* 00EE */ u16 unkEE;
    /* 00F0 */ u16 unkF0;
    /* 00F2 */ u8 padF2[0x2];
    /* 00F4 */ u8 objF4[0x48C];
    /* 0580 */ u8 obj580[0x18];
    /* 0598 */ u16 unk598;
    /* 059A */ u8 unk59A;
    /* 059B */ u8 pad59B[0x1];
    /* 059C */ u16 unk59C;
    /* 059E */ u16 unk59E;
} SeasonRegisterPage;
void *SeasonRegisterPage_Create(void *arg0) {
    int i, j;
    char *p = arg0;
    Pane_Create(p);
    fn_1_6BF854((void **)((u8 *)&((SeasonRegisterPage *)p)->vtable + OFFSET_OF(SeasonRegisterPage, unkDC)));
    ((SeasonRegisterPage *)p)->vtable = ((u8 *)lbl_1_data_161E88);
    ((SeasonRegisterPage *)p)->unkDC = ((u8 *)lbl_1_data_161E88) + 0x3C;
    Math_ClearVec4(((SeasonRegisterPage *)p)->obj580);
    ((SeasonRegisterPage *)p)->unk598 = 0;
    ((SeasonRegisterPage *)p)->unk59A = 0;
    ((SeasonRegisterPage *)p)->unk59C = 0;
    ((SeasonRegisterPage *)p)->unk59E = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            *(s32 *)((u8 *)&((SeasonRegisterPage *)p)->vtable + (u16)i * 0x18 + (u16)j * 4 + OFFSET_OF(SeasonRegisterPage, objF4)) = 0;
            memset(p + 0x13C + (u16)i * 0x168 + (u16)j * 0x3C, 0, 0x3C);
        }
    }
    ((SeasonRegisterPage *)p)->unkE0 = 0;
    ((SeasonRegisterPage *)p)->unkE2 = 0;
    ((SeasonRegisterPage *)p)->unkE4 = 0;
    ((SeasonRegisterPage *)p)->unkE6 = 0;
    ((SeasonRegisterPage *)p)->unkE8 = 0;
    ((SeasonRegisterPage *)p)->unkEA = 0;
    ((SeasonRegisterPage *)p)->unkEC = 0;
    ((SeasonRegisterPage *)p)->unkEE = 0;
    ((SeasonRegisterPage *)p)->unkF0 = 0;
    return p;
}

void *SeasonRegisterPage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_6BF864((s32)&((SeasonRegisterPage *)arg0)->unkDC, 0);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma ppc_iro_level 1
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V6C0A40;
typedef struct { void *obj; u8 pad[0x3C - 4]; } Item6C0A40;
typedef struct {
    u8 pad0[0xF4];
    void *obj[3][6];
    u8 pad13c[0x144 - 0x13C];
    Item6C0A40 item[3][6];
    u8 pad[0x580 - 0x144 - 0x438];
    f32 x, y;
    u8 pad588[8];
    u32 dy, dx;
} S6C0A40;
s32 iconSprite6C0A40 = 0x400000DC;
s32 columnSprite6C0A40 = 0x400000E0;
s32 rowSprite6C0A40 = 0x400000E8;
void SeasonLayout_GetPictureSpan(V6C0A40 *, s32, s32, s32);
void *SeasonRosterNameRow_New(void *, s32);
#pragma cplusplus on
class O6C0A40 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void SeasonRegisterPage_Build(void *arg0) {
    V6C0A40 b;
    V6C0A40 a;
    s32 i;
    s32 j;
    S6C0A40 *self = (S6C0A40 *)arg0;

    Layout_LoadPoint(((SeasonRegisterPage *)self)->obj580, FILE_season_register, iconSprite6C0A40);
    SeasonLayout_GetPictureSpan(&b, FILE_season_register, iconSprite6C0A40, rowSprite6C0A40);
    self->dy = b.y;
    SeasonLayout_GetPictureSpan(&a, FILE_season_register, iconSprite6C0A40, columnSprite6C0A40);
    self->dx = a.x;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            void *t = SeasonRosterNameRow_New(self, 1);
            self->obj[(u16)i][(u16)j] = t;
            Pane_SetRoot(t, 0);
            Pane_SetPosXY(self->obj[(u16)i][(u16)j], self->x + (f32)(self->dx * (u16)i), self->y + (f32)(self->dy * (u16)j));
            ((O6C0A40 *)self->obj[(u16)i][(u16)j])->v10(0);
            self->item[(u16)i][(u16)j].obj = self->obj[(u16)i][(u16)j];
        }
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma ppc_iro_level reset

u32 SeasonRegisterPage_GetColumn(void *arg0, u32 arg1) {
    return arg1 / 6;
}

u32 SeasonRegisterPage_GetRow(void *arg0, u32 arg1) {
    return arg1 - SeasonRegisterPage_GetColumn(arg0, arg1) * 6;
}

#pragma cplusplus on
extern "C" void SeasonRegisterPage_DestroyNames(u8 *arg0) {
    VObj6C0C24 **slot;
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            slot = (VObj6C0C24 **)((u8 *)&((SeasonRegisterPage *)arg0)->vtable + (u16)i * 0x18 + (u16)j * 4) + 0x3D;
            if (*slot != 0) {
                delete *slot;
                *slot = 0;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void SeasonRegisterPage_SetPlayer(u8 *arg0, u16 arg1, s32 arg2, s32 arg3) {
    u32 i = ((u32 (*)(void *, u16))SeasonRegisterPage_GetColumn)(arg0, arg1);
    u32 j = ((u32 (*)(void *, u16))SeasonRegisterPage_GetRow)(arg0, arg1);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])(((SeasonRegisterPage *)arg0)->objF4))[i][j];
    (*slot)->v44(arg2);
    ((void (*)(void *, s32))PlayerPlate_SetMarkVisible)(*slot, arg3);
    PlayerPlate_SetNumberVisible(*slot, 0);
}

extern "C" void SeasonRegisterPage_ShowRoom(void *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    void *self = arg0;
    u16 idx = arg1;
    u32 i = ((u32 (*)(void *, u16))SeasonRegisterPage_GetColumn)(self, idx);
    u32 j = ((u32 (*)(void *, u16))SeasonRegisterPage_GetRow)(self, idx);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])(((SeasonRegisterPage *)self)->objF4))[i][j];
    (*slot)->v4C(arg2, arg3, 6);
    ((void (*)(void *, s32))PlayerPlate_SetMarkVisible)(*slot, arg4);
    ((void (*)(void *, s32))PlayerPlate_SetNumberVisible)(*slot, 1);
    PlayerPlate_SetNumber(*slot, (s32)arg5);
}

extern "C" void SeasonRegisterPage_SetNameVisible(void *arg0, u32 arg1, void *arg2) {
    u32 i = SeasonRegisterPage_GetColumn(arg0, arg1);
    u32 j = SeasonRegisterPage_GetRow(arg0, arg1);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])(((SeasonRegisterPage *)arg0)->objF4))[i][j];
    (*slot)->v10(arg2);
}

extern "C" void *SeasonRegisterPage_GetName(void *arg0, u32 arg1) {
    u32 i = SeasonRegisterPage_GetColumn(arg0, arg1);
    u32 j = SeasonRegisterPage_GetRow(arg0, arg1);
    return ((void *(*)[6])(((SeasonRegisterPage *)arg0)->objF4))[i][j];
}

#pragma cplusplus reset

#pragma cplusplus reset

/* used by the page of 6C0EC0, defined before it */

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_161E88[18] = {
    0, 0, (void *)SeasonRegisterPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, (void *)SeasonRegisterPage_DestroyThunk
};
