/* LeagueTeamCards. Code from 0x3B2E20 to 0x3B31E8 of ovl_main. */
#include "common.h"
#include "game/league/league_team_cards_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/league/league_team_entry_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#pragma cplusplus on
struct Obj3B2E20 {
    void *vt;
    char pad[0xE0 - 4];
    VObjDel44E4D4 *a;
    VObjDel44E4D4 *arr[6];
    VObjDel44E4D4 *b;
};
#pragma cplusplus reset
extern void *lbl_1_data_12D218[];
extern void Vec_Add(void *, void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);

extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

void CursorFrame_SetKind(void *, s32);

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on

#pragma cplusplus on
extern "C" {
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus  on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset

#pragma cplusplus on
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma function_align 4
#pragma function_align reset
#pragma opt_propagation reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

#pragma cplusplus off
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void *LeagueTeamCards_Destroy(Obj3B2E20 *self, s32 flags) {
    if (self != 0) {
        s32 off;
        s32 i;
        ((LeagueTeamCards *)self)->vtable = ((u8 *)lbl_1_data_12D218);
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)((LeagueTeamCards *)self)->unkE4 + off) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)((LeagueTeamCards *)self)->unkE4 + off);
                *(VObjDel44E4D4 **)((char *)self->arr + off) = 0;
            }
        }
        if (self->a != 0) {
            delete self->a;
            self->a = 0;
        }
        if (self->b != 0) {
            delete self->b;
            self->b = 0;
        }
        Pane_Destroy(self, 0);
        if (flags > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
class Obj3B2F24 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
    virtual Obj3B2F24 *v20(void *, s32);
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C();
};
class Obj3B2F24b {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern void *lbl_1_data_12D218[];
extern "C" void *LeagueTeamCards_New(void *arg0, s32 arg1) {
    Obj3B2F24 *obj = (Obj3B2F24 *)Memory_New(0x110);
    if (obj != 0) {
        Pane_Create(obj);
        ((LeagueTeamCards *)obj)->vtable = ((u8 *)lbl_1_data_12D218);
        ((LeagueTeamCards *)obj)->unkDC = arg1;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE0 = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkFC = 0;
        ((LeagueTeamCards *)obj)->unk100 = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[0] = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[1] = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[2] = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[3] = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[4] = 0;
        *(s32 *)&((LeagueTeamCards *)obj)->unkE4[5] = 0;
    }
    if (obj != 0) {
        if (arg0 != 0) {
            obj = obj->v20(arg0, -1);
        }
    }
    ((Obj3B2F24b *)obj)->v3C();
    return obj;
}

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LeagueTeamCards_Build(u8 *arg0) {
    extern void Vec_Add(void *, void *, void *);
    extern u32 lbl_1_data_12D210[2];
    extern u32 lbl_1_data_12D1F8[6];
    extern const f32 lbl_1_rodata_287A8[];
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 q[4] __attribute__((aligned(16)));
    const f32 *c = lbl_1_rodata_287A8;
    s32 i;
    u32 *tab;
    Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(arg0, 0);
    ((Obj3A09 *)((LeagueTeamCards *)arg0)->unkE0) = o;
    o->v3C(c[0], c[1]);
    Pane_SetRoot(((LeagueTeamCards *)arg0)->unkE0, 0);
    LeagueTeamCards_BuildCards(arg0);
    ((LeagueTeamCards *)arg0)->unkFC = CursorFrame_New(arg0, 0);
    Pane_SetRoot(((LeagueTeamCards *)arg0)->unkFC, 0);
    CursorFrame_SetSize(((LeagueTeamCards *)arg0)->unkFC, c[2], c[3]);
    CursorFrame_SetKind(((LeagueTeamCards *)arg0)->unkFC, 0);
    ((LeagueTeamCards *)arg0)->unk100 = 0;
    q[2] = c[4];
    q[1] = c[4];
    q[0] = c[4];
    q[3] = c[5];
    SeasonLayout_GetPicturePosition(a, FILE_league_com, lbl_1_data_12D210[0]);
    tab = lbl_1_data_12D1F8;
    SeasonLayout_GetPicturePosition(b, FILE_league_teamentry, *tab);
    Vec_Add(r, b, a);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    ((s32 (*)(void *, void *))Pane_SetPos)(((LeagueTeamCards *)arg0)->unkFC, q);
    for (i = 0; i < 6; i++) {
        LeagueTeamCard_SetShaded(((LeagueTeamCards *)arg0)->unkE4[i], 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_ShowTeam(((LeagueTeamCards *)arg0)->unkE4[arg1], arg2);
}

void LeagueTeamCards_ShowLeagueTeam(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_ShowLeagueTeam(((LeagueTeamCards *)arg0)->unkE4[arg1], arg2);
}

#pragma dont_inline on
void LeagueTeamCards_SetName(void *arg0, s32 arg1, s32 arg2) {
    if (((LeagueTeamCards *)arg0)->unkDC != 0) {
        return;
    }
    LeagueTeamCard_SetName(((LeagueTeamCards *)arg0)->unkE4[arg1], arg2);
}
#pragma dont_inline reset

void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_SetShaded(((LeagueTeamCards *)arg0)->unkE4[arg1], arg2);
}

s32 LeagueTeamCards_IsChosenShaded(void *arg0) {
    return LeagueTeamCard_IsShaded(((LeagueTeamCards *)arg0)->unkE4[((LeagueTeamCards *)arg0)->unk100]);
}

s32 LeagueTeamCards_GetIndex(void *arg0) {
    return ((LeagueTeamCards *)arg0)->unk100;
}

extern u32 lbl_1_data_12D210[2];
extern u32 lbl_1_data_12D1F8[6];
const f32 lbl_1_rodata_287A8[4] = { 407.0f, 120.0f, 62.0f, 106.0f };

extern u32 lbl_1_data_12D1F8[];

#pragma dont_inline on
#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma function_align reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma optimize_for_size off
#pragma dont_inline off
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

u32 lbl_1_data_12D1F8[6] = { 0x40004394, 0x40004398, 0x4000439c, 0x400043a0, 0x400043a4, 0x400043a8 };
u32 lbl_1_data_12D210[2] = { 0x4003365c, 0 };

void *lbl_1_data_12D218[16] = {
    0, 0, (void *)LeagueTeamCards_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTeamCards_Build
};

