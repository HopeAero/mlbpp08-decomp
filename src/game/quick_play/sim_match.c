/* SimMatch. Code from 0x766534 to 0x771C44 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/memory.h"
#include "game/match/at_bat/bat.h"
#include "game/match/celebration_cast.h"
#include "game/match/recorded_camera.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/model/plate_group.h"
#include "game/profile/profile_record.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_list.h"
#include "game/ui/points_screen.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/match_setup.h"
#include "game/profile/profile_table.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/celebration_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void SimMatch_Delete(void);
void SimMatch_New(void);
void SimMatch_Start(void *);
#ifdef __cplusplus
}
#endif
/* Packs this screen loads (0 ends each list). */
/* Uniform lists by team (-1 ends each), then the tables that point at them. */
typedef struct F770 { u8 pad0; u8 a0 : 1; u8 a1 : 1; u8 f20 : 1; u8 f10 : 1; u8 f08 : 1; u8 a5 : 3; u8 c0 : 1; u8 c1 : 1; u8 c2 : 6; } F770;
typedef struct H770 { u8 pad[0x18]; F770 *f; } H770;
typedef struct G770 { u8 pad0; u8 hi : 5; u8 b5 : 1; u8 lo : 2; } G770;
typedef struct L770 { u8 pad[4]; u8 hi : 7; u8 lo : 1; } L770;
typedef struct S76F4 { u8 pad0[4]; u8 top : 1; u8 rest : 7; u8 pad5; u8 v6; u8 pad7[0x2C]; u8 u0 : 3; u8 f10 : 1; u8 f08 : 1; u8 f04 : 1; u8 u1 : 2; } S76F4;
typedef struct B7707 { u8 pad0; u8 x0 : 4; u8 f08 : 1; u8 f04 : 1; u8 x1 : 2; u8 f80 : 1; u8 f40 : 1; u8 x2 : 6; u8 v3; } B7707;
#include "FCE6CWidget.h"
typedef struct C7606_Color { f32 c[4]; } __attribute__((aligned(16))) C7606_Color;
typedef struct Vec7606 { f32 v[4]; } __attribute__((aligned(16))) Vec7606;
#pragma cplusplus on
static inline void *Scr7606_vfD0(void *p) { return ((V7606Scr *)p)->vfD0(); }
static inline void Scr7606_vf18(void *p) { ((V7606Scr *)p)->vf18(); }
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
static inline void V7606Obj_show(void *obj, s32 on) { ((V7606Obj *)obj)->vf10(on); }
static inline void V7606Obj_vf50(void *obj, s32 arg) { ((V7606Obj *)obj)->vf50(arg); }
static inline void V7606Obj_vf58(void *obj, s32 arg, void *p) { ((V7606Obj *)obj)->vf58(arg, p); }
}
#pragma cplusplus reset
extern s8 Player_GetTeamMoraleTrait(void *);
extern u16 Life_GetPlayerId(void);
extern u8 Life_GetEnergy(void);
extern u8 Player_GetFielding(void *);
extern void SimMatch_CountAtBatAgainstLeft(u8 *);
s8 Player_HasPickoffTrait(void *arg0);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1);
extern void SimMatch_CountAtBatWithScoring(u8 *);
extern void SimMatch_CountAtBatBasesFull(u8 *);
extern void SimMatch_MarkPinchAtBat(u8 *);
extern void SimMatch_CountBatterFaced(u8 *);
extern u8 Player_GetPitchType(void *, u8);
extern void Stats_AddOne(void *);
extern void *SimMatch_Create(void *);
extern void *lbl_1_data_16A738[];
void SimMatch_SeedRandom(void *arg0, u32 arg1);
void SimMatch_CountAtBatAgainst(u8 *arg0);
extern void SimMatch_RunInnings();
extern s32 SimMatch_IsOver(void *);
typedef struct Flags76DE2C {
    u8 pad[4];
    u8 hi : 1;
    u8 mid : 6;
    u8 lo : 1;
} Flags76DE2C;
extern s32 SimMatch_TryFinish(void *);
extern void SimMatch_StoreWinner(void *);
extern void SimMatch_StoreScore(void *);
extern void SimMatch_Clamp(void *, s32 *, s32, s32);
extern void SimMatch_RateBatters(void *);
extern void SimMatch_ApplyForm(void *, s32, void *, s32 *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetRunSpeed(void *);
extern s8 Player_GetStealTacticTrait(void *);
extern s8 Player_GetStealingTrait(void *);
void SimMatch_LoadTeams(u8 *arg0);
extern void SimMatch_StoreResults(void *);
extern void SimMatch_CopyTeam(void *, u8 *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
#pragma cplusplus on
struct V766570 {
    virtual ~V766570();
};
extern V766570 *gSimMatch;
#pragma cplusplus reset
extern s8 lbl_1_bss_25A18;

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}

void SimMatch_CountPitcherOuts();
#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
extern u8 *gMatch;
extern u8 *gGameState;
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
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


extern u8 Player_GetControl(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset


extern u8 Player_GetMainPosition(void *);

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

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

extern void Stats_AddOne(void *);

#pragma dont_inline reset

extern void Stats_AddOne(void *);

extern s32 Player_HasBarehandTrait(void *);

#pragma cplusplus on
extern "C" void Stats_AddOne(void *);

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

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
extern void SimMatch_SetPosition(void *, s32, s32, s32);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (((GameState *)gGameState)->optionPresets[i] < 4) {
        self->f294C[i] = ((GameState *)gGameState)->optionPresets[i];
    } else {
        self->f294C[i] = 1;
    }
    if ((void *)ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed((void *)ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot((void *)ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset
extern void *memset(void *, int, u32);
extern void *memcpy(void *, const void *, u32);

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
static s32 s_75AEF4_icon[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[3];
#pragma cplusplus on
#pragma fp_contract off

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma fp_contract off

#pragma fp_contract on

#pragma inline_depth(smart)
static inline void Attach7606Child(u8 *child, u8 *screen, s32 side) {
    Screen_AttachNode(child, side == 0 ? screen + 0x5B90 : screen + 0x5C70);
}

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void SimMatch_StoreScore(void *);
extern void SimMatch_StoreWinner(void *);
extern void SimMatch_StoreResults(void *);
extern void SimMatch_CopyTeam(void *, u8 *);

static const s32 moodTable766[151][3] = {
    { 15, 20, 25 },
    { 15, 0, 0 },
    { 10, 0, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 15, 0, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 20, 0, 0 },
    { 20, 0, 0 },
    { 0, -10, 0 },
    { 0, -15, 0 },
    { 10, 5, 0 },
    { 10, 0, 0 },
    { 20, 0, 0 },
    { 30, -30, 0 },
    { -20, 0, 0 },
    { 10, 0, 0 },
    { 20, -20, 0 },
    { 20, -20, 0 },
    { 20, -20, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 10, -10, 0 },
    { -20, 20, 0 },
    { 20, -20, 0 },
    { -10, 10, 0 },
    { 20, -20, 0 },
    { -20, 20, 0 },
    { 15, -15, 0 },
    { 20, -20, 0 },
    { 25, -25, 0 },
    { 5, -5, 0 },
    { 10, -10, 0 },
    { 15, -15, 0 },
    { 30, -10, 0 },
    { 30, -30, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -15, 0, 0 },
    { -10, 10, 0 },
    { -5, 5, 0 },
    { -10, 0, 0 },
    { 30, -30, 0 },
    { 0, -70, 0 },
    { 15, -15, 0 },
    { -15, 15, 0 },
    { -20, 20, 0 },
    { 40, -40, 0 },
    { -20, 20, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { 15, 0, 0 },
    { 20, -20, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -10, 0, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -15, 0, 0 },
    { -20, 0, 0 },
    { -15, 15, 0 },
    { 100, -100, 0 },
    { 0, 0, 0 },
    { -3, -3, -2 },
    { 3, 3, 2 },
    { 0, -2, -5 },
    { 0, 2, 5 },
    { 0, -2, -5 },
    { 0, 2, 5 },
    { 1, 2, 3 },
    { 3, 2, 1 },
    { 3, 3, 4 },
    { 0, 2, 5 },
    { 5, 3, 3 },
    { 1, 2, 4 },
    { 2, 3, 6 },
    { 3, 4, 7 },
    { 3, 5, 9 },
    { 4, 6, 12 },
    { 5, 7, 15 },
    { 0, 5, 15 },
    { 5, 0, 5 },
    { 7, 9, 20 },
    { -7, -6, -5 },
    { -1, -3, -5 },
    { -2, -4, -6 },
    { 2, 3, 4 },
    { -1, -3, -4 },
    { 8, 4, 5 },
    { 6, 3, 4 },
    { 4, 2, 3 },
    { 2, 1, 2 },
    { 0, 0, 0 },
    { -2, -1, -2 },
    { -4, -2, -3 },
    { -6, -3, -4 },
    { -8, -4, -5 },
    { 0, 3, 6 },
    { 0, 1, 2 },
    { 0, -1, -2 },
    { 0, -3, -6 },
    { 3, 3, -3 },
    { -3, -3, 3 },
    { -3, -6, 3 },
    { 3, 3, -3 },
    { -3, -3, 3 },
    { 3, 0, 3 },
    { 2, 4, -3 },
    { -2, -4, 3 },
    { -2, -4, 2 },
    { -3, -6, 3 },
    { -2, 2, 0 },
    { 2, -2, 0 },
    { -4, 4, 6 },
    { -3, 3, 5 },
    { -2, 2, 4 },
    { -1, 1, 3 },
    { 0, 0, 2 },
    { 1, -1, 1 },
    { 2, -2, 0 },
    { 3, -3, 0 },
    { 4, -4, 0 },
    { -4, -6, 0 },
    { -4, -10, 0 },
    { 0, 8, 0 },
    { 5, 10, 0 },
    { 5, 10, 0 },
    { 2, 10, 0 },
    { 5, 10, 0 },
    { -5, -10, 0 },
    { 5, 10, 0 },
    { 1, 3, 0 },
    { 0, 10, 0 },
    { -5, -10, 0 },
    { -5, -10, 0 },
    { 3, 8, 0 },
    { 2, 5, 0 },
    { -2, -5, 0 },
    { 3, -8, 0 },
    { 3, 17, 0 },
    { 2, 14, 0 },
    { 1, 10, 0 },
    { 1, 6, 0 },
    { 0, -4, 0 },
    { -1, -8, 0 },
    { -1, -12, 0 },
    { -2, -16, 0 },
    { -3, -20, 0 },
};
static const s32 pitchTable766[29][8] = {
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 3, 4, 5, 7, 8, 9, 11 },
    { 1, 3, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 10 },
    { 1, 2, 3, 5, 6, 7, 9, 10 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 10 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 5, 6, 8, 10, 12 },
    { 2, 3, 5, 7, 9, 11, 13, 15 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 3, 5, 6, 8, 9, 10 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 2, 3, 4, 6, 7, 9, 11, 13 }
};
/* Match worked out only with numbers: creates the match that is only worked out with numbers, for the clubs nobody
   watches. */
void SimMatch_New(void) {
    void *p = Memory_New(0x10000 - 0x5130);
    if (p != 0) {
        p = SimMatch_Create(p);
    }
    gSimMatch = p;
}

#pragma cplusplus on
/* Match worked out only with numbers: frees that match. */
extern "C" void SimMatch_Delete(void) {
    lbl_1_bss_25A18 = 0;
    if (gSimMatch != 0) {
        delete gSimMatch;
        gSimMatch = 0;
    }
}

/* Match worked out only with numbers: prepares it with its own random numbers. */
void *SimMatch_Create(void *arg0) {
    *(void **)arg0 = ((u32 *)lbl_1_data_16A738);
    lbl_1_bss_25A18 = 1;
    SimMatch_SeedRandom(arg0, Rand_GetUpTo(0x7FFFFFFF));
    return arg0;
}

#pragma cplusplus on
/* Match worked out only with numbers: destroys that match. */
extern "C" void *SimMatch_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSimMatch = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void SimMatch_BuildLineups(void *);
extern "C" void SimMatch_Clear(void *);
extern "C" void SimMatch_RatePitchers(void *);
extern "C" void SimMatch_NotePitcherUsed(void *, s32);
/* Match worked out only with numbers: gets both teams, their batters, pitchers and line-ups ready. */
extern "C" s32 Season_IsSpringTraining(void *);
void SimMatch_Start(void *arg0) {

    extern void SimMatch_RateBatters(void *);

    Match_Start();
    ((MatchState *)gMatch)->unk88 = 2;
    *(s32 *)&((MatchState *)gMatch)->winner = 0;
    ((MatchState *)gMatch)->unk9B = 0;
    Match_RefreshFielders();
    SimMatch_Clear(arg0);
    SimMatch_LoadTeams((u8 *)arg0);
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar()) || Season_IsSpringTraining(Season_GetCalendar())) {
            ((u8 *)arg0)[0x1144] = 1;
        }
    }
    SimMatch_RateBatters(arg0);
    SimMatch_RatePitchers(arg0);
    SimMatch_BuildLineups(arg0);
    SimMatch_NotePitcherUsed(arg0, 1);
}

typedef struct SimMatch {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x7D8];
    /* 07DC */ u8 obj7DC[0xB4];
    /* 0890 */ s32 unk890;
    /* 0894 */ s32 unk894;
    u8 pad898[0x80B];
    /* 10A3 */ u8 unk10A3;
    /* 10A4 */ u8 unk10A4;
    /* 10A5 */ u8 unk10A5;
    u8 pad10A6[0x96];
    /* 113C */ s32 unk113C;
    /* 1140 */ s32 unk1140;
    /* 1144 */ u8 changed;
    u8 pad1145[0x3];
    /* 1148 */ u8 obj1148[0x8];
    /* 1150 */ s32 unk1150;
    /* 1154 */ u8 pad1154[0x4];
    /* 1158 */ u8 *unk1158;
    /* 115C */ u8 pad115C[0x7A6C];
    /* 8BC8 */ u8 items[2][40][0x34]; /* I */
    /* 9C08 */ void *byPosition[2][9];
    /* 9C50 */ void *chosen[2][9];
    /* 9C98 */ u8 *unk9C98;
    /* 9C9C */ void *unk9C9C;
    /* 9CA0 */ u8 pad9CA0[0x8];
    /* 9CA8 */ u8 *unk9CA8;
    /* 9CAC */ u8 obj9CAC[0x8];
    /* 9CB4 */ u8 obj9CB4[0x8];
    /* 9CBC */ s32 idx[2];
    /* 9CC4 */ s32 usedCount[2];
    /* 9CCC */ s32 index[2];
    /* 9CD4 */ s32 score[2];
    /* 9CDC */ s32 unk9CDC;
    /* 9CE0 */ s32 unk9CE0;
    /* 9CE4 */ s32 unk9CE4;
    /* 9CE8 */ s32 unk9CE8;
    /* 9CEC */ s32 runs[2];
    /* 9CF4 */ u8 obj9CF4[0xC];
    /* 9D00 */ u8 buf[0x578];
    /* A278 */ u8 objA278[0xC20];
    /* AE98 */ s32 num[2];
    /* AEA0 */ s32 unkAEA0;
    /* AEA4 */ s32 lastInning;
    /* AEA8 */ s32 unkAEA8;
    /* AEAC */ s32 unkAEAC;
    /* AEB0 */ s32 unkAEB0;
    /* AEB4 */ s32 bside;
    /* AEB8 */ s32 unkAEB8;
    /* AEBC */ u8 unkAEBC;
    /* AEBD */ u8 result;
    /* AEBE */ u8 pitches;
    u8 padAEBF[0x1];
    /* AEC0 */ u32 unkAEC0;
    /* AEC4 */ u32 unkAEC4;
    /* AEC8 */ u32 unkAEC8;
    /* AECC */ u32 unkAECC;
    u8 padAED0[0x5130];
    /* 10000 */ u8 obj10000[0x4];
} SimMatch;
#pragma cplusplus reset
#pragma cplusplus reset
/* Match worked out only with numbers: plays the next group of innings and tells whether the match is over. */
s32 SimMatch_PlayInnings(u8 *arg0) {
    s32 ret = 0;
    s32 a = ((SimMatch *)arg0)->unk113C;
    SimMatch_RunInnings(arg0, a, a + ((SimMatch *)arg0)->unk1140 - 1);
    if (SimMatch_IsOver(arg0) != 0) {
        ret = SimMatch_TryFinish(arg0);
    }
    ((SimMatch *)arg0)->unk113C += ((SimMatch *)arg0)->unk1140;
    return ret;
}

/* Match worked out only with numbers: closes the match, or plays it again from the start if it is tied and that is
   not allowed. */
s32 SimMatch_TryFinish(void *arg0) {
    s32 ret = 0;
    SimMatch_StoreScore(arg0);
    SimMatch_StoreWinner(arg0);
    if (((MatchState *)gMatch)->winner == 0 && ((((GameState *)gGameState)->rules >> 13) & 7) != 0) {
        ModeMatch_StoreResult(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064, 2);
        SimMatch_Start(arg0);
    } else {
        SimMatch_StoreResults(arg0);
        ret = 1;
    }
    return ret;
}
#pragma cplusplus off
#pragma dont_inline on
#pragma legacy_struct_alignment on
typedef struct { u8 v[4]; } T766854;
typedef struct { u8 v[5]; } U766854;
__declspec(section ".rodata") static T766854 callHours766 = { { 9, 1, 3, 6 } };
__declspec(section ".rodata") static U766854 nightHours766 = { { 0, 0xC, 0xF, 0x14, 0x14 } };
typedef struct { u32 p0 : 3, a : 2, p1 : 11, b : 3, p2 : 13; } F766854;

void SimMatch_ClearHomeRunKind(u8 *arg0);
void SimMatch_ClearDecidingHit(u8 *arg0);
void SimMatch_ClearBestPitcher(u8 *arg0);
#pragma ppc_iro_level 1
/* Match worked out only with numbers: empties everything the match keeps. */
void SimMatch_Clear(void *self) {
    u8 *p = (u8 *)self;
    s32 i;
    s32 off = 0;

    memset(((SimMatch *)p)->obj4, 0, 0x1138);
    ((SimMatch *)p)->unk113C = 1;
    ((SimMatch *)p)->unk1140 = 0x14;
    p[0x1144] = 0;
    memset(((SimMatch *)p)->obj1148, 0, 0x7a80);
    memset(((SimMatch *)p)->items[0][0], 0, 0x1040);
    memset(((SimMatch *)p)->byPosition, 0, 0x48);
    memset(((SimMatch *)p)->chosen, 0, 0x48);
    memset((u8 *)&((SimMatch *)p)->unk9C98, 0, 0x10);
    *(s32 *)((u8 *)&((SimMatch *)p)->unk9CA8) = 0;
    memset(((SimMatch *)p)->obj9CAC, 0, 8);
    memset(((SimMatch *)p)->obj9CB4, 0, 8);
    memset(((SimMatch *)p)->idx, 0, 8);
    memset(((SimMatch *)p)->usedCount, 0, 8);
    memset(((SimMatch *)p)->index, 0, 8);
    memset((u8 *)&((SimMatch *)p)->score[0], 0, 8);
    memset((u8 *)&((SimMatch *)p)->unk9CDC, 0, 8);
    memset((u8 *)&((SimMatch *)p)->unk9CE4, 0, 8);
    memset((u8 *)&((SimMatch *)p)->runs[0], 0, 8);
    memset(((SimMatch *)p)->obj9CF4, 0, 2);
    SimMatch_ClearHomeRunKind(p);
    memset(((SimMatch *)p)->buf, 0, 0x578);
    memset(((SimMatch *)p)->objA278, 0, 0xc00);
    SimMatch_ClearDecidingHit(p);
    SimMatch_ClearBestPitcher(p);
    memset(((SimMatch *)p)->num, 0, 8);
    ((SimMatch *)p)->unkAEA0 = 0;
    ((SimMatch *)p)->unkAEAC = 0;
    ((SimMatch *)p)->unkAEB8 = 0;
    p[0xaebc] = 0;
    ((SimMatch *)p)->unkAEB0 = 0;
    ((SimMatch *)p)->bside = 0;
    p[0xaebd] = 0x8d;
    p[0xaebe] = 0x8d;
    ((MatchState *)gMatch)->unk1A122 = 0xff;
    ((MatchState *)gMatch)->unk1A123 = 0xff;
    ((MatchState *)gMatch)->unk1A124 = 0xff;
    for (i = 0, off = 0; i < 100; i++, off += 7) {
        u8 *q = p + off;
        q[0x9d05] = 0xff;
        q[0x9fc1] = 0xff;
    }
    {
        T766854 a = callHours766;
        U766854 b;
        ((SimMatch *)p)->lastInning = a.v[((F766854 *)((u8 *)&((GameState *)gGameState)->rules))->a];
        b = nightHours766;
        b.v[0] = ((SimMatch *)p)->lastInning;
        ((SimMatch *)p)->unkAEA8 = b.v[((F766854 *)((u8 *)&((GameState *)gGameState)->rules))->b];
    }
}
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Match worked out only with numbers: copies both teams from the match to work on them. */
void SimMatch_LoadTeams(u8 *arg0) {
    s32 off = 0;
    u8 *p = ((SimMatch *)arg0)->obj4;
    s32 i;
    for (i = 0; i < 2; i++, off += 0x89C, p += 0x89C) {
        SimMatch_CopyTeam(p, gMatch + off + 0x6D8);
    }
}
#pragma function_align 4
#pragma legacy_struct_alignment on
#define P(o) { u8 x = S[o]; u8 y = S[(o)+1]; D[(o)+1] = y; D[o] = x; }
typedef struct { u8 v[0x78][2]; } A766;
typedef struct { s32 v[0x1b8]; } B766;
/* Match worked out only with numbers: copies one whole team of the match. */
void SimMatch_CopyTeam(void * D_, u8 * S_) {
    u8 * D = (u8 *)D_;
    const u8 * S = (const u8 *)S_;
    ((MatchTeam *)D)->team = S[0];
    ((MatchTeam *)D)->recordTeam = S[1];
    D[2] = S[2];
    ((MatchTeam *)D)->seasonTeam = S[3];
    D[4] = S[4];
    ((MatchTeam *)D)->current = S[5];
    ((MatchTeam *)D)->unk6 = S[6];
    *(A766 *)((u8 *)&((MatchTeam *)D)->rows[0]) = *(const A766 *)(S + 7);
    *(B766 *)((u8 *)&((MatchTeam *)D)->players[0]) = *(const B766 *)(S + 0xf8);
    P(2008);
    P(2010);
    P(2012);
    P(2014);
    P(2016);
    P(2018);
    P(2020);
    P(2022);
    P(2024);
    P(2026);
    P(2028);
    P(2030);
    P(2032);
    P(2034);
    P(2036);
    P(2038);
    P(2040);
    P(2042);
    P(2044);
    P(2046);
    ((MatchTeam *)D)->pitchersUsed[40] = S[2048];
    ((MatchTeam *)D)->warmUps[0] = S[2049];
    ((MatchTeam *)D)->warmUps[1] = S[2050];
    ((MatchTeam *)D)->runs = S[2051];
    ((MatchTeam *)D)->hits = S[2052];
    ((MatchTeam *)D)->errors = S[2053];
    P(2054);
    P(2056);
    P(2058);
    P(2060);
    P(2062);
    P(2064);
    P(2066);
    P(2068);
    ((MatchTeam *)D)->inningRuns[16] = S[2070];
    ((MatchTeam *)D)->inningRuns[17] = S[2071];
    ((MatchTeam *)D)->inningRuns[18] = S[2072];
    ((MatchTeam *)D)->inningRuns[19] = S[2073];
    ((MatchTeam *)D)->inningRuns[20] = S[2074];
    P(2075);
    P(2077);
    P(2079);
    P(2081);
    P(2083);
    P(2085);
    P(2087);
    P(2089);
    ((MatchTeam *)D)->inningHits[16] = S[2091];
    ((MatchTeam *)D)->inningHits[17] = S[2092];
    ((MatchTeam *)D)->inningHits[18] = S[2093];
    ((MatchTeam *)D)->inningHits[19] = S[2094];
    ((MatchTeam *)D)->inningHits[20] = S[2095];
    P(2096);
    P(2098);
    P(2100);
    P(2102);
    P(2104);
    P(2106);
    P(2108);
    P(2110);
    ((MatchTeam *)D)->inningErrors[16] = S[2112];
    ((MatchTeam *)D)->inningErrors[17] = S[2113];
    ((MatchTeam *)D)->inningErrors[18] = S[2114];
    ((MatchTeam *)D)->inningErrors[19] = S[2115];
    ((MatchTeam *)D)->inningErrors[20] = S[2116];
    P(2117);
    P(2119);
    P(2121);
    P(2123);
    P(2125);
    P(2127);
    P(2129);
    P(2131);
    ((MatchTeam *)D)->cleanInnings[16] = S[2133];
    ((MatchTeam *)D)->cleanInnings[17] = S[2134];
    ((MatchTeam *)D)->cleanInnings[18] = S[2135];
    ((MatchTeam *)D)->cleanInnings[19] = S[2136];
    ((MatchTeam *)D)->cleanInnings[20] = S[2137];
    P(2138);
    P(2140);
    P(2142);
    P(2144);
    P(2146);
    P(2148);
    P(2150);
    P(2152);
    ((MatchTeam *)D)->inningHomeRuns[16] = S[2154];
    ((MatchTeam *)D)->inningHomeRuns[17] = S[2155];
    ((MatchTeam *)D)->inningHomeRuns[18] = S[2156];
    ((MatchTeam *)D)->inningHomeRuns[19] = S[2157];
    ((MatchTeam *)D)->inningHomeRuns[20] = S[2158];
    P(2159);
    P(2161);
    P(2163);
    P(2165);
    P(2167);
    P(2169);
    P(2171);
    P(2173);
    ((MatchTeam *)D)->unk86F[16] = S[2175];
    ((MatchTeam *)D)->unk86F[17] = S[2176];
    ((MatchTeam *)D)->unk86F[18] = S[2177];
    ((MatchTeam *)D)->unk86F[19] = S[2178];
    ((MatchTeam *)D)->unk86F[20] = S[2179];
    ((MatchTeam *)D)->unk884 = S[2180];
    ((MatchTeam *)D)->newPitcher = S[2181];
    ((MatchTeam *)D)->reachedBase = S[2182];
    ((MatchTeam *)D)->unk887 = S[2183];
    P(2184);
    P(2186);
    P(2188);
    P(2190);
    *(s32 *)&((MatchTeam *)D)->options = *(const s32 *)(S + 2192);
    *(s32 *)&((MatchTeam *)D)->arrangeTeam = *(const s32 *)(S + 2196);
    D[2200] = S[2200];
}
#pragma legacy_struct_alignment reset
#pragma function_align reset

typedef struct E7672B0 { u8 b0; u8 unk1; u8 b2; u8 unk3[3]; u16 h6; u8 unk8[8]; } E7672B0;
typedef struct T7672B0 { E7672B0 e[300]; u8 unk12C0[4]; } T7672B0;
typedef struct I7672B0 { s32 x, y, z; } I7672B0;
typedef struct S7672B0 { u8 unk0[0x9d00]; u8 buf[0x578]; I7672B0 it[256]; u8 pad[0xae98 - 0x9d00 - 0x578 - 256 * 12]; s32 num[2]; } S7672B0;
typedef struct G7672B0 { u8 pad[0x34fe0]; T7672B0 t[2]; } G7672B0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: gives the teams, the log and the pitches back to the match. */
void SimMatch_StoreResults(void * self_) {
    S7672B0 * self = (S7672B0 *)self_;
    s32 i;
    s32 j;
    s32 side;
    for (i = 0; i < 2; i++) {
        SimMatch_CopyTeam((u8 *)&((MatchState *)gMatch)->teamData[i], (u8 *)self + 4 + i * 0x89c);
    }
    memcpy((u8 *)((AtBatState *)gAtBat[0])->plateAppearances, self->buf, 0x578);
    side = ((MatchState *)gMatch)->firstTeamHome;
    for (j = 0; j < ((SimMatch *)self)->num[side]; j++) {
        ((AtBatState *)*(G7672B0 **)gAtBat)->log[side].rec[j].pitcher = self->it[j].z;
        ((AtBatState *)*(G7672B0 **)gAtBat)->log[side].rec[j].slot = self->it[j].x;
        ((AtBatState *)*(G7672B0 **)gAtBat)->log[side].rec[j].result = self->it[j].y;
    }
}
#pragma use_lmw_stmw reset

/* Match worked out only with numbers: writes runs, hits and errors of both teams. */
void SimMatch_StoreScore(void *arg0) {
    u8 *p = arg0;
    p[0x807] = ((SimMatch *)p)->score[0];
    ((MatchState *)gMatch)->teamData[0].runs = ((SimMatch *)p)->score[0];
    ((SimMatch *)p)->unk10A3 = ((SimMatch *)p)->score[1];
    ((MatchState *)gMatch)->teamData[1].runs = ((SimMatch *)p)->score[1];
    p[0x808] = ((SimMatch *)p)->unk9CE4;
    ((MatchState *)gMatch)->teamData[0].hits = ((SimMatch *)p)->unk9CE4;
    ((SimMatch *)p)->unk10A4 = ((SimMatch *)p)->unk9CE8;
    ((MatchState *)gMatch)->teamData[1].hits = ((SimMatch *)p)->unk9CE8;
    p[0x809] = ((SimMatch *)p)->unk9CDC;
    ((MatchState *)gMatch)->teamData[0].errors = ((SimMatch *)p)->unk9CDC;
    ((SimMatch *)p)->unk10A5 = ((SimMatch *)p)->unk9CE0;
    ((MatchState *)gMatch)->teamData[1].errors = ((SimMatch *)p)->unk9CE0;
}

#pragma cplusplus reset

/* Match worked out only with numbers: writes who won and who lost. */
void SimMatch_StoreWinner(void *arg0) {
    if (((MatchState *)gMatch)->teamData[0].runs == ((MatchState *)gMatch)->teamData[1].runs) {
        ((MatchState *)gMatch)->loser = 0;
        ((MatchState *)gMatch)->winner = 0;
    } else if (((MatchState *)gMatch)->teamData[0].runs > ((MatchState *)gMatch)->teamData[1].runs) {
        ((MatchState *)gMatch)->winner = (u8 *)&((MatchState *)gMatch)->teamData[0];
        ((MatchState *)gMatch)->loser = (u8 *)&((MatchState *)gMatch)->teamData[1];
    } else {
        ((MatchState *)gMatch)->winner = (u8 *)&((MatchState *)gMatch)->teamData[1];
        ((MatchState *)gMatch)->loser = (u8 *)&((MatchState *)gMatch)->teamData[0];
    }
}

void SimMatch_StartHalfInning(u8 *, s32);
void SimMatch_MakeChanges(void *);
extern s32 SimMatch_PrepareBatter(u8 *);
void SimMatch_RollPlateAppearance(u8 *);
extern void SimMatch_ApplyResult(u8 *);
extern s32 SimMatch_FinishPlateAppearance(u8 *);
extern void SimMatch_FinishMatch(u8 *);
#pragma use_lmw_stmw on
/* Match worked out only with numbers: plays from one inning to another, batter by batter. */
void SimMatch_RunInnings(u8 *arg0, s32 arg1, s32 arg2) {
    s32 done = 0;
    s32 i;
    for (((SimMatch *)arg0)->unkAEA0 = arg1; ((SimMatch *)arg0)->unkAEA0 <= arg2; (((SimMatch *)arg0)->unkAEA0)++) {
        for (i = 0; i < 2; i++) {
            SimMatch_StartHalfInning(arg0, i);
            while (((SimMatch *)arg0)->unkAEAC < 3) {
                SimMatch_MakeChanges(arg0);
                if (SimMatch_PrepareBatter(arg0) != 0) {
                    break;
                }
                SimMatch_RollPlateAppearance(arg0);
                SimMatch_ApplyResult(arg0);
                if (SimMatch_FinishPlateAppearance(arg0) != 0) {
                    i = 1;
                    done = 1;
                    break;
                }
            }
        }
        if (done != 0 || SimMatch_IsOver(arg0) != 0) {
            SimMatch_FinishMatch(arg0);
            break;
        }
    }
}
#pragma use_lmw_stmw reset
/* Match worked out only with numbers: begins a half inning with nobody on base and no outs. */
void SimMatch_StartHalfInning(u8 *p, s32 a) {
    s32 *q = (s32 *)((u8 *)&((SimMatch *)p)->unk9C98);
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    ((SimMatch *)p)->unkAEAC = 0;
    ((SimMatch *)p)->unkAEB0 = a;
    ((SimMatch *)p)->bside = (a == 0);
    ((SimMatch *)p)->result = 0x8D;
    ((SimMatch *)p)->pitches = 0x8D;
}

extern void SimMatch_ChangePitcher(void *);
extern void SimMatch_ChangeBatter(void *);
extern void SimMatch_ChangeRunners(void *);
extern void SimMatch_ChangeFielders(void *);
void SimMatch_CalcBatterRating(void *a, void *b, s32 *c, s32 d);
void SimMatch_CalcStealRate(void *a, void *b, s32 *c);
void SimMatch_ApplyForm(void *arg0, s32 arg1, void *arg2, s32 *arg3);
s32 SimMatch_SumMorale(u8 *arg0, s32 arg1);
/* Match worked out only with numbers: lets both teams change pitcher, batter, runners and fielders. */
void SimMatch_MakeChanges(void *arg0) {
    SimMatch_ChangePitcher(arg0);
    SimMatch_ChangeBatter(arg0);
    SimMatch_ChangeRunners(arg0);
    SimMatch_ChangeFielders(arg0);
}

void SimMatch_LogPitcher(u8 *);
void SimMatch_MarkPitched(u8 *);
void fn_1_770158(u8 *);
void SimMatch_MarkRunnerPlayed(void *, s32);
void fn_1_76DE2C(u8 *);
void SimMatch_TryPickoff(u8 *);
extern void SimMatch_TrySteal(void *);
extern void SimMatch_TryWildPitch(void *);
extern void SimMatch_TrySteal(void *);
extern void SimMatch_TryWildPitch(void *);
/* Match worked out only with numbers: brings the next batter and tries steals, pickoffs and wild pitches. */
s32 SimMatch_PrepareBatter(u8 *arg0) {
    typedef struct { u8 pad0[0x10]; u8 *player; u8 pad14[0x174]; } Pitcher;
    typedef struct { u8 pad0[0x30]; Pitcher *pitcher; } Batter;
    typedef struct {
        u8 pad0[0x1148];
        Pitcher pitchers[2][40];
        u8 pad8BC8[0x9C08 - 0x8BC8];
        Batter *lineup[2][9];
        u8 pad9C50[0x9C98 - 0x9C50];
        Batter *batter;
        u8 pad9C9C[0xC];
        Pitcher *pitcher;
        u8 pad9CAC[0x10];
        s32 order[4];
        s32 pitcherIndex[2];
        u8 pad9CD4[0x20];
        u8 closer[2];
        u8 pad9CF6[0xAEAC - 0x9CF6];
        s32 outs;
        s32 offense;
        s32 defense;
    } Game;
    Game *game = (Game *)arg0;
    s32 offset = game->order[game->offense] * sizeof(Batter *);
    game->pitcher = &game->pitchers[game->defense][game->pitcherIndex[game->defense]];
    if ((u8)Player_GetPitcherRole(*(void **)(game->pitcher->player + 0xC)) == 7) {
        game->closer[game->defense] = 1;
    }
    game->batter = *(Batter **)((u8 *)game->lineup[game->offense] + offset);
    game->batter->pitcher = game->pitcher;
    SimMatch_LogPitcher(arg0);
    SimMatch_MarkPitched(arg0);
    fn_1_770158(arg0);
    SimMatch_MarkRunnerPlayed(arg0, 0);
    fn_1_76DE2C(arg0);
    SimMatch_TrySteal(arg0);
    SimMatch_TryPickoff(arg0);
    SimMatch_TryWildPitch(arg0);
    if (game->outs >= 3) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: rolls what the batter does: a hit, an out or a base without a hit. */
void SimMatch_RollPlateAppearance(u8 *arg0) {
    extern s32 SimMatch_CalcEdge(u8 *);
    extern s32 SimMatch_RandBelow(void *, s32);
    extern void SimMatch_ApplyTraits();
    extern void SimMatch_RollHit(u8 *, void *);
    extern void SimMatch_RollOut();
    extern void SimMatch_RollFreeBase(u8 *, void *);
    extern void SimMatch_CountPlateAppearance(u8 *);
    extern void SimMatch_RollPitchCount(u8 *);
    extern void SimMatch_CheckAtBatAgainst(u8 *);
    extern void SimMatch_LogResult(u8 *);
    extern void SimMatch_UpdateHitlessRun(u8 *);
    extern void SimMatch_UpdateHomeRunRun(u8 *);
    void *p = *(void **)(((SimMatch *)arg0)->unk9C98 + 0x10);
    s32 value = SimMatch_CalcEdge(arg0);
    s32 roll = SimMatch_RandBelow(arg0, 0x47E);
    s32 high = (value >> 1) + 200;
    s32 low = ((value - 128) >> 1) + 1000;

    SimMatch_ApplyTraits(arg0, value, &high, &low);
    if (roll < high) {
        SimMatch_RollHit(arg0, p);
    } else if (roll < low) {
        SimMatch_RollOut(arg0, p);
    } else {
        SimMatch_RollFreeBase(arg0, p);
    }
    SimMatch_CountPlateAppearance(arg0);
    SimMatch_RollPitchCount(arg0);
    SimMatch_CheckAtBatAgainst(arg0);
    SimMatch_LogResult(arg0);
    SimMatch_UpdateHitlessRun(arg0);
    SimMatch_UpdateHomeRunRun(arg0);
}
s32 SimMatch_HasRunner(void *, s32);
void SimMatch_ScoreRunner();
void SimMatch_MoveRunner(void *, s32, s32);
void SimMatch_ClearBase(u8 *, s32);
void SimMatch_MarkUnearned(void *, s32);
s32 SimMatch_TryExtraBase();
void SimMatch_AddOuts(void *, s32, s32);
s32 SimMatch_GetOuts(void *);
void SimMatch_CountRunsBattedIn(u8 *, u8);
void SimMatch_CountHit(u8 *); void SimMatch_CountDouble(u8 *); void SimMatch_CountTriple(u8 *); void SimMatch_CountHomeRun(u8 *); void SimMatch_CountStrikeout(u8 *); void SimMatch_CountDoublePlay(u8 *); void SimMatch_CountGrounder(u8 *); void SimMatch_CountFly(u8 *); void SimMatch_CountSacrificeBunt(u8 *); void SimMatch_CountSacrificeFly(u8 *); void SimMatch_CountWalk(u8 *); void SimMatch_CountHitByPitch(u8 *); void SimMatch_CountIntentionalWalk(u8 *); void SimMatch_CountPutout(u8 *); void SimMatch_CountAssist(u8 *); void SimMatch_CountError(u8 *);
typedef struct { u8 pad[0xAEBC]; u8 count; u8 state; } S767810;
/* Match worked out only with numbers: moves the runners, counts the runs and writes the statistics of the result. */
void SimMatch_ApplyResult(u8 *self) {
    s32 n;
    ((SimMatch *)self)->unkAEBC = 0;
    switch (((SimMatch *)self)->result) {
    case 0x0 ... 0x8:
        SimMatch_CountHit(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        n = SimMatch_TryExtraBase(self, 2);
        if (n == 0) {
            n = SimMatch_TryExtraBase(self, 1);
        } else {
            SimMatch_MoveRunner(self, 1, 2);
        }
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        if (n == 0) {
            SimMatch_TryExtraBase(self, 0);
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x9 ... 0x11:
        SimMatch_CountDouble(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        n = SimMatch_TryExtraBase(self, 1);
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        if (n) {
            SimMatch_TryExtraBase(self, 0);
        } else {
            SimMatch_MoveRunner(self, 0, 2);
        }
        break;
    case 0x12 ... 0x1a:
        SimMatch_CountTriple(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        if (SimMatch_HasRunner(self, 1)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 1);
        }
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        SimMatch_MoveRunner(self, 0, 3);
        break;
    case 0x1b ... 0x1e:
        SimMatch_CountHomeRun(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        if (SimMatch_HasRunner(self, 1)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 1);
        }
        SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
        SimMatch_ScoreRunner(self, 0);
        break;
    case 0x1f:
        SimMatch_CountWalk(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x20:
        SimMatch_CountHitByPitch(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x23:
        SimMatch_CountIntentionalWalk(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x24 ... 0x2d:
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x2e ... 0x36:
        SimMatch_CountSacrificeBunt(self);
        SimMatch_AddOuts(self, 1, 0);
        if (SimMatch_HasRunner(self, 2)) {
            SimMatch_MoveRunner(self, 2, 3);
        }
        if (SimMatch_HasRunner(self, 1)) {
            SimMatch_MoveRunner(self, 1, 2);
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x37 ... 0x3f:
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
            SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
            SimMatch_MoveRunner(self, 2, 3);
            SimMatch_MoveRunner(self, 1, 2);
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x40 ... 0x48:
        SimMatch_CountGrounder(self);
        SimMatch_AddOuts(self, 1, 0);
        if (SimMatch_GetOuts(self) < 3) {
            if (SimMatch_HasRunner(self, 3)) {
                SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                SimMatch_ScoreRunner(self, 3);
            }
            if (SimMatch_HasRunner(self, 2)) {
                SimMatch_MoveRunner(self, 2, 3);
            }
            if (SimMatch_HasRunner(self, 1)) {
                SimMatch_MoveRunner(self, 1, 2);
            }
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x49 ... 0x51:
        SimMatch_CountDoublePlay(self);
        SimMatch_AddOuts(self, 2, 0);
        if (SimMatch_HasRunner(self, 3)) {
            SimMatch_ClearBase(self, 3);
        } else if (SimMatch_HasRunner(self, 2)) {
            SimMatch_ClearBase(self, 2);
        } else if (SimMatch_HasRunner(self, 1)) {
            SimMatch_ClearBase(self, 1);
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x52 ... 0x5a:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x5b ... 0x63:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x64 ... 0x6c:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x6d ... 0x6e:
        SimMatch_CountStrikeout(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x6f ... 0x78:
        SimMatch_CountError(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MarkUnearned(self, 0);
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x79 ... 0x82:
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_CountSacrificeFly(self);
        if (SimMatch_GetOuts(self) < 3) {
            if (SimMatch_HasRunner(self, 3)) {
                SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                SimMatch_ScoreRunner(self, 3);
            }
        }
        SimMatch_ClearBase(self, 0);
        break;
    }
    SimMatch_CountPutout(self);
    SimMatch_CountAssist(self);
}

/* Match worked out only with numbers: writes the plate appearance down, goes to the next batter and sees whether
   the home team has won. */
s32 SimMatch_FinishPlateAppearance(u8 *arg0) {
    void SimMatch_UpdateStrikeoutRun(u8 *arg0);
    void SimMatch_StoreHomeRunKind(u8 *arg0);
    void SimMatch_MarkWinningHomeRun(u8 *arg0);
    void SimMatch_MarkWinningHit(u8 *arg0);
    extern void (SimMatch_LogPlateAppearance)(u8 *);
    extern void (SimMatch_MarkFieldersPlayed)(u8 *);
    extern void SimMatch_NoteDecidingHit();
    s32 flag = 0;
    if (((SimMatch *)arg0)->unkAEA0 >= ((SimMatch *)arg0)->lastInning) {
        if (((SimMatch *)arg0)->unkAEB0 == 0 && ((SimMatch *)arg0)->unkAEAC == 3) {
            if (((SimMatch *)arg0)->score[0] < ((SimMatch *)arg0)->score[1]) {
                flag = 1;
            }
        } else if (((SimMatch *)arg0)->unkAEB0 == 1) {
            if (((SimMatch *)arg0)->score[0] < ((SimMatch *)arg0)->score[1]) {
                SimMatch_MarkWinningHit(arg0);
                SimMatch_MarkWinningHomeRun(arg0);
                flag = 1;
                ((MatchState *)gMatch)->walkOff = 1;
            }
        }
    }
    SimMatch_LogPlateAppearance(arg0);
    SimMatch_StoreHomeRunKind(arg0);
    ((SimMatch *)arg0)->unkAEB8 = 0;
    SimMatch_MarkFieldersPlayed(arg0);
    SimMatch_NoteDecidingHit(arg0);
    SimMatch_UpdateStrikeoutRun(arg0);
    ((SimMatch *)arg0)->pitches = ((SimMatch *)arg0)->result;
    ((SimMatch *)arg0)->runs[0] = ((SimMatch *)arg0)->score[0];
    ((SimMatch *)arg0)->runs[1] = ((SimMatch *)arg0)->score[1];
    if (flag) {
        return 1;
    }
    ((s32 *)(((SimMatch *)arg0)->idx))[((SimMatch *)arg0)->unkAEB0]++;
    if (((s32 *)(arg0 + 0x9CBC))[((SimMatch *)arg0)->unkAEB0] > 8) {
        ((s32 *)(arg0 + 0x9CBC))[((SimMatch *)arg0)->unkAEB0] = 0;
    }
    ((s32 *)(((SimMatch *)arg0)->num))[*(s32 *)(arg0 + 0xAEB0)]++;
    if (((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] > 100) {
        ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] = 0;
    }
    return 0;
}

extern void SimMatch_MarkCompleteGame(void *, H770 *);
extern void SimMatch_MarkShutout(void *, H770 *);
extern void SimMatch_MarkLastPitcher(void *, H770 *);
extern void SimMatch_StoreLastPositions(u8 *, s32);
extern void SimMatch_SumChances(u8 *, s32);
extern void SimMatch_GiveSave();
extern void SimMatch_PickBestPitcher(u8 *, s32);
extern void SimMatch_GiveHolds(u8 *, s32);
extern void SimMatch_StoreDecisions(u8 *, s32);
extern void SimMatch_AddMerit(u8 *, s32);
extern void SimMatch_CalcPitcherFatigue(u8 *, s32);
extern void SimMatch_StoreAllStarMvp(u8 *);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Match worked out only with numbers: gives out wins, saves and marks at the end and works out how tired the
   pitchers are. */
void SimMatch_FinishMatch(u8 *arg0) {
    typedef struct { H770 *unk0; u8 pad4[0x184]; } Entry;
    typedef struct { u8 pad0[0x1158]; Entry entries[28]; u8 pad3C38[0x108]; } Side;
    typedef struct {
        Side side[2];
        u8 pad7A80[0x224C];
        s32 state[2];
        s32 count[2];
        u8 pad9CDC[0x11C4];
        u32 unkAEA0;
        u8 padAEA4[0xC];
        u32 unkAEB0;
    } Obj;
    s32 i;
    Obj *self = (Obj *)arg0;

    for (i = 0; i < 2; i++) {
        s32 other = !i;
        if (self->state[i] == 0) {
            SimMatch_MarkCompleteGame(self, self->side[i].entries[0].unk0);
            if (self->count[other] == 0) {
                SimMatch_MarkShutout(self, self->side[i].entries[0].unk0);
            }
        } else {
            SimMatch_MarkLastPitcher(self, self->side[i].entries[self->state[i]].unk0);
        }
        SimMatch_StoreLastPositions((u8 *)self, i);
        SimMatch_SumChances((u8 *)self, i);
        if (self->count[i] > self->count[other]) {
            SimMatch_GiveSave((u8 *)self, i);
            SimMatch_PickBestPitcher((u8 *)self, i);
        }
        SimMatch_GiveHolds((u8 *)self, i);
        SimMatch_StoreDecisions((u8 *)self, i);
        SimMatch_AddMerit((u8 *)self, i);
        SimMatch_CalcPitcherFatigue((u8 *)self, i);
    }
    SimMatch_StoreAllStarMvp((u8 *)self);
    ((MatchState *)gMatch)->inning = self->unkAEA0;
    ((MatchState *)gMatch)->bottom = self->unkAEB0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Match worked out only with numbers: works out how good each batter is today. */
void SimMatch_RateBatters(void *arg0) {
    s32 total;
    s32 i;
    s32 j;
    u8 *self = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        total = SimMatch_SumMorale(self, i);
        for (j = 0; j < 40; j++) {
            u8 *p = self + 0xFC + i * 0x89C + j * 0x2C;
            u8 *e;
            u8 *q;
            void *player;
            s32 a;
            s32 b;
            if (p[2] == 0xFF) {
                break;
            }
            player = *(void **)(p + 0xC);
            SimMatch_CalcBatterRating(self, player, &a, total);
            SimMatch_CalcStealRate(self, player, &b);
            SimMatch_ApplyForm(self, 0, p, &a);
            e = self + i * 0x820 + j * 0x34 + 0x10000;
            q = self + 0xB + i * 0x89C + j * 6;
            *(s32 *)(e - 0x7438) = j;
            *(s32 *)(e - 0x7434) = a;
            *(s32 *)(e - 0x7430) = b;
            *(u8 **)(e - 0x742C) = q;
            q[3] = 0;
            *(u8 **)(e - 0x7428) = p;
            (*(s32 *)(self + i * 4 + 0x10000 - 0x6354))++;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma optimize_for_size off
#pragma use_lmw_stmw on
/* Match worked out only with numbers: joins contact, power, speed and the mood of the team in one number for a
   batter. */
void SimMatch_CalcBatterRating(void *a, void *b, s32 *c, s32 d) {
    s32 x = (u8)Player_GetPower(b);
    s32 y = (u8)Player_GetContact(b);
    u8 z = Player_GetRunSpeed(b);
    s32 sum = (y + 14) * 16 + x;
    s32 t = z * 16 + sum;
    *c = (t >> 2) + d * 8;
    SimMatch_Clamp(a, c, 0, 0xFF);
}

/* Match worked out only with numbers: works out how often a runner tries to steal. */
void SimMatch_CalcStealRate(void *a, void *b, s32 *c) {
    s8 x = Player_GetStealTacticTrait(b);
    s8 y = Player_GetStealingTrait(b);
    u8 z = Player_GetRunSpeed(b);
    switch (x) {
    case -1:
        *c = 10;
        break;
    case 1:
        *c = 30;
        break;
    default:
        *c = 20;
        break;
    }
    *c += y * 8;
    *c += z - 8;
    SimMatch_Clamp(a, c, 1, 100);
}
#pragma cplusplus off
void SimMatch_CalcPitcherRating(void *a, void *b, s32 *c, s32 *d, s32 *e, s32 *f, s32 g);
s8 Player_GetPitchMixTrait(void *);
void SimMatch_ApplyLifeStamina(void *arg0, u16 *arg1, s32 *arg2);
/* The match that is played without being watched: the two teams, the hitters and the pitchers that can be used, and the state of the play. */
typedef struct { u8 b0; u8 b1; u8 use; u8 done; u8 b4; u8 b5; } Post768878;
typedef struct { u8 b0; u8 b1; u8 no; u8 condition; u8 pad4[8]; void *player; u8 pad10[4]; u8 *x14; u8 *tired; u8 pad1C[8]; u32 bits; u8 pad28[4]; } Man768878;
typedef struct { u8 pad0[0xB]; Post768878 post[40]; u8 padFB; Man768878 man[40]; u8 used[0xC0]; } Team768878;
typedef struct { s32 no; s32 hit; s32 stamina; Post768878 *post; Man768878 *man; u8 pad14[4]; s32 pitch[91]; s32 pitchCount; } Pitcher768878;
typedef struct { s32 no; s32 a; s32 b; Post768878 *post; Man768878 *man; u8 pad14[0x20]; } Batter768878;
typedef struct {
    Team768878 team[2];
    u8 pad1138[0xC];
    u8 changed;
    u8 pad1145[3];
    Pitcher768878 pitcher[2][40];
    Batter768878 batter[2][40];
    Batter768878 *order[2][9];
    u8 pad9C50[0x48];
    Batter768878 *batterNow;
    u8 pad9C9C[0xC];
    Pitcher768878 *pitcherNow;
    s32 batterCount[2];
    s32 pitcherCount[2];
    s32 turn[2];
    s32 usedCount[2];
    s32 onMound[2];
    s32 score[2];
    u8 pad9CDC[0x18];
    u8 closerUsed[2];
    u8 pad9CF6[0xAEA0 - 0x9CF6];
    s32 inning;
    u8 padAEA4[0xC];
    s32 attack;
    s32 defense;
    u8 padAEB8[5];
    u8 result;
    u8 pitches;
    u8 padAEBF;
    u32 seed[4];
} Match768878;
/* The match from the row of a pitcher on. */
typedef struct { u8 pad0[0x1148]; Pitcher768878 x; } Row768878;
#pragma use_lmw_stmw on
/* The pitchers of both teams: how good, how tired, and the pitches they throw. The one who starts goes first. */
void SimMatch_RatePitchers(void *arg0) {
    Post768878 *post;
    Man768878 *man;
    Row768878 *p;
    s32 count;
    s32 total;
    s32 side;
    s32 i;
    Match768878 *self = (Match768878 *)arg0;
    s32 extra;
    s32 slot;
    void *player;
    s32 k;
    for (side = 0; side < 2; side++) {
        count = 1;
        total = SimMatch_SumMorale((u8 *)self, side);
        for (i = 0; i < 40; i++) {
            post = (Post768878 *)((u8 *)self + 0xB + side * 0x89C + i * 6);
            man = (Man768878 *)((u8 *)self + 0xFC + side * 0x89C + i * 0x2C);
            if (man->no == 0xFF) {
                break;
            }
            player = man->player;
            if ((u8)Player_GetMainPosition(player) == 1) {
                s32 hit;
                s32 stamina;
                s32 pitchCount;
                s32 pitch[91];
                pitchCount = 0;
                memset(pitch, 0, sizeof(pitch));
                SimMatch_CalcPitcherRating(self, player, &hit, &stamina, pitch, &pitchCount, total);
                SimMatch_ApplyForm(self, 1, man, &hit);
                if (man->condition == 5) {
                    stamina = 0;
                }
                SimMatch_ApplyLifeStamina(self, (u16 *)man, &stamina);
                if (post->use == 1) {
                    slot = 0;
                    extra = 70;
                } else if (post->use == 0) {
                    slot = count++;
                    extra = 10;
                } else {
                    continue;
                }
                p = (Row768878 *)((u8 *)self + side * 0x3D40 + slot * 0x188);
                p->x.no = i;
                p->x.hit = hit;
                p->x.post = post;
                p->x.man = man;
                for (k = 0; k < 91; k++) {
                    p->x.pitch[k] = pitch[k];
                }
                p->x.pitchCount = pitchCount;
                stamina += extra;
                SimMatch_Clamp(self, &stamina, 0, 120);
                p->x.stamina = stamina;
            }
        }
        ((SimMatch *)self)->idx[side - 2] = count;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s8 Player_GetPitchMixTrait(void *);
/* How good a pitcher is: the pitches he throws, how hard he is to hit and how long he lasts. */
s8 Player_GetPitchMixTrait(void *);
/* How good a pitcher is: the pitches he throws, how hard he is to hit and how long he lasts. */
void SimMatch_CalcPitcherRating(void *a, void *b, s32 *c, s32 *d, s32 *e, s32 *f, s32 g)
{
    s32 j;
    s32 count;
    s32 base;
    s32 n = 0;
    s32 i;
    s32 t; s32 v;
    s32 x; u8 y; s32 z;
    for (i = 2; i < 13; i++) {
        count = Player_GetPitchLevel(b, i);
        base = pitchTable766[Player_GetPitchType(b, i)][count];
        for (j = 0; j < count; j++, n++) {
            e[n] = i;
        }
    }
    *f = n;
    x = (u8)Player_GetPitchSpeed(b);
    y = (u8)Player_GetStamina(b);
    z = (u8)Player_GetControl((void *)b);
    switch ((s8)Player_GetPitchMixTrait(b)) {
    case -1:
        x -= 3;
        base += 3;
        break;
    case 1:
        x += 3;
        base -= 3;
        break;
    }
    x += x >> 1;
    v = (base << 5) + x;
    *d = y >> 2;
    t = z - 30 + v;
    *c = (t >> 2) + g * 4;
    SimMatch_Clamp(a, c, 0, 0xFF);
}

/* Match worked out only with numbers: adds or takes away by the form of the player and how steady he is. */
void SimMatch_ApplyForm(void *arg0, s32 arg1, void *arg2, s32 *arg3) {
    extern s32 Player_GetPitcherConsistencyTrait(void *);
    extern s32 Player_GetConsistencyTrait(void *);
    void *player = *(void **)((u8 *)arg2 + 0xC);
    u8 cond = ((u8 *)arg2)[3];
    s8 type;
    s32 range;
    if (arg1 != 0) {
        type = Player_GetPitcherConsistencyTrait(player);
    } else {
        type = Player_GetConsistencyTrait(player);
    }
    switch (type) {
    case -1:
        range = 50;
        break;
    default:
        range = 30;
        break;
    case 1:
        range = 10;
        break;
    }
    switch (cond) {
    case 5:
        *arg3 -= 200;
        break;
    case 4:
        *arg3 -= SimMatch_RandBelow(arg0, range) + 80;
        break;
    case 3:
        *arg3 -= SimMatch_RandBelow(arg0, range) + 40;
        break;
    case 1:
        *arg3 += SimMatch_RandBelow(arg0, range) + 40;
        break;
    case 0:
        *arg3 += SimMatch_RandBelow(arg0, range) + 80;
        break;
    default:
        *arg3 += SimMatch_RandBelow(arg0, range) + (range >> 1);
        break;
    }
    SimMatch_Clamp(arg0, arg3, 0, 0xFF);
}

#pragma use_lmw_stmw reset
/* Match worked out only with numbers: adds up the players of a team who lift or lower the others. */
s32 SimMatch_SumMorale(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    arg0 += arg1 * 0x89C;
    for (i = 0; i < 40; i++) {
        u8 *p = arg0 + 0xFC + i * 0x2C;
        if (p[2] == 0xFF) {
            break;
        }
        sum += Player_GetTeamMoraleTrait(*(void **)(p + 0xC));
    }
    return sum;
}

/* Match worked out only with numbers: lowers the stamina of the own player of MLB Life by how he is. */
void SimMatch_ApplyLifeStamina(void *arg0, u16 *arg1, s32 *arg2) {
    if (Match_IsLifeMode() != 0 && (s32)*arg1 == (s32)Life_GetPlayerId()) {
        u8 v = Life_GetEnergy();
        *arg2 = (s32)((f32)*arg2 * ((f32)v / 100.0f));
    }
}
#pragma ppc_iro_level 1
#pragma use_lmw_stmw on
typedef struct { u8 b[0x820]; } R768F64;
/* Match worked out only with numbers: puts the nine batters and the nine fielders of each team in order. */
void SimMatch_BuildLineups(void *self_) {
    u8 *hi = ((SimMatch *)self_)->obj10000;
    u8 *row;
    s32 side;
    s32 i;

    for (side = 0; side < 2; side++) {
        row = ((R768F64 *)(hi - 0x742c))[side].b;
        for (i = 0; i < *(s32 *)(hi + side * 4 - 0x6354); i++) {
            u8 *o = *(u8 **)(row + i * 0x34);
            if (o[4] != 0) {
                u8 a = o[5] - 1;
                u8 b = o[2] - 1;
                if (((MatchState *)gMatch)->hasDesignatedHitter == 0 || b != 0) {
                    *(u8 **)&((SimMatch *)self_)->byPosition[side][a] = ((SimMatch *)self_)->items[side][i];
                }
                *(u8 **)&((SimMatch *)self_)->chosen[side][b] = ((SimMatch *)self_)->items[side][i];
                SimMatch_SetPosition(self_, side, i, b + 1);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

#pragma opt_propagation off
/* Match worked out only with numbers: decides whether the team in the field changes its pitcher and for whom. */
void SimMatch_ChangePitcher(void *arg) {
    s32 SimMatch_FindMarkedReliever();
    s32 SimMatch_PickAnyReliever(u8 *arg0);
    s32 SimMatch_PickRelieverAhead(u8 *arg0);
    s32 SimMatch_PickRelieverBehind(u8 *arg0);
    s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
    extern void (SimMatch_BringInPitcher)(u8 *, s32);
    extern s32 (SimMatch_NeedsReliever)(u8 *);
    s32 flag = 0;
    u8 *arg0 = (u8 *)arg;
    u8 *q = arg0 + ((SimMatch *)arg0)->bside * 0x3D40;
    u8 *p = q + ((s32 *)(((SimMatch *)arg0)->index))[((SimMatch *)arg0)->bside] * 0x188;
    s32 next = -1;
    if (Match_IsLifeMode() != 0 && SimMatch_FindMarkedReliever(arg0, *(s32 *)(arg0 + 0xAEB4)) != -1) {
        flag = 1;
    }
    if (**(u8 **)(p + 0x1154) & 1) {
        flag = 1;
    }
    if (flag == 0) {
        if (SimMatch_MustKeepStarter(arg0) != 0) {
            return;
        }
    }
    if (SimMatch_IsCloserTime(arg0) != 0) {
        next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
        if (next == -1) {
            next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 8, 0, 0);
        }
    } else if (SimMatch_MustReplaceCloser(arg0) != 0) {
        next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 8, 0, 0);
    }
    if (next != -1) {
        SimMatch_BringInPitcher(arg0, next);
    }
    if (flag == 0) {
        if (next != -1) {
            return;
        }
        if (SimMatch_NeedsReliever(arg0) == 0) {
            return;
        }
    }
    next = SimMatch_PickRelieverBehind(arg0);
    if (next == -1) {
        next = SimMatch_PickRelieverAhead(arg0);
    }
    if (next == -1) {
        next = SimMatch_PickAnyReliever(arg0);
    }
    if (next != -1) {
        SimMatch_BringInPitcher(arg0, next);
    }
}
#pragma opt_propagation reset

/* Match worked out only with numbers: tells whether the starter goes on because he has not allowed runs and is not
   worn out. */
int SimMatch_MustKeepStarter(u8 *arg0) {
    s32 i = ((SimMatch *)arg0)->bside;
    s32 j = ((s32 *)(((SimMatch *)arg0)->index))[i];
    u8 *p = arg0;
    p += i * 0x3D40;
    p += j * 0x188;
    if (*(u16 *)(*(u8 **)(((SimMatch *)p)->unk1158 + 0x18) + 4) > ((SimMatch *)p)->unk1150 + 0x1E) {
        return 0;
    }
    if (((SimMatch *)arg0)->changed != 0) {
        return 0;
    }
    if (j == 0 && ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->unkAEB0] == 0) {
        return 1;
    }
    return 0;
}

s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
/* Is it the turn of the pitcher who closes the match? From the ninth inning on, once, and up to three runs ahead. */
/* Is it the turn of the pitcher who closes the match? From the ninth inning on, once, and up to three runs ahead. */
int SimMatch_IsCloserTime(u8 *arg0) {
    if (((SimMatch *)arg0)->unkAEA0 >= 9 && arg0[*(s32 *)(arg0 + 0xAEB4) + 0x9CF4] == 0) {
        s32 theirs = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->unkAEB0];
        s32 ours = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
        if (ours <= theirs + 3 && ours > theirs) {
            return 1;
        }
    }
    return 0;
}

typedef struct { s32 x0; u8 pad4[0x4]; u8 *x8; u8 padC[0x17C]; } L769348_Slot;
typedef struct { u8 pad0[0x1150]; L769348_Slot slots[2][40]; } L769348_Game;
/* Match worked out only with numbers: tells whether the closer has to leave, tired and no longer ahead. */
int SimMatch_MustReplaceCloser(u8 *arg0) {
    L769348_Game *game = (L769348_Game *)arg0;
    s32 i = ((SimMatch *)arg0)->bside;
    s32 a = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[i];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->unkAEB0];
    L769348_Slot *slot = &game->slots[i][((s32 *)(((SimMatch *)arg0)->index))[i]];
    if (a <= b) {
        if ((u8)Player_GetPitcherRole(*(void **)(slot->x8 + 0xC)) == 7) {
            if (*(u16 *)(*(u8 **)(slot->x8 + 0x18) + 4) > slot->x0) {
                return 1;
            }
        }
    }
    return 0;
}
/* Match worked out only with numbers: tells whether the pitcher has to be changed: tired, behind, or against a
   batter who does not suit him. */
s32 SimMatch_NeedsReliever(u8 *self) {
    u8 Player_GetBattingSide(void *);
    s32 side = ((SimMatch *)self)->bside;
    s32 other = ((SimMatch *)self)->unkAEB0;
    s32 sel = *(s32 *)(self + 0x10000 + side * 4 - 0x6334);
    u8 *bat = *(u8 **)&((SimMatch *)self)->byPosition[other][*(s32 *)(self + 0x10000 + other * 4 - 0x6344)];
    Pitcher768878 *m = &((Match768878 *)self)->pitcher[side][sel];
    s32 first = !sel;
    u8 *r = (u8 *)m->man;
    u8 *t = *(u8 **)(r + 0x18);
    u8 *q = *(u8 **)(r + 0xc);
    u8 *p = *(u8 **)(*(u8 **)(bat + 0x10) + 0xc);
    if (((SimMatch *)self)->changed != 0 && *(u16 *)(t + 4) > m->stamina) {
        return 1;
    }
    if (*(u16 *)(t + 4) > m->stamina && (u8)Player_GetPitcherRole(q) != 7) {
        return 1;
    }
    if (first) {
        s32 a = ((s32 *)(self + 0x10000 - 0x632c))[*(s32 *)(self + 0x10000 - 0x5150)];
        s32 diff = ((s32 *)(self + 0x10000 - 0x632c))[*(s32 *)(self + 0x10000 - 0x514c)] - a;
        s32 n = ((SimMatch *)self)->unkAEA0;
        if (n >= 7 && diff >= 1 && diff <= 3 && a >= 1) return 1;
        if (n >= 6 && diff >= 1 && diff <= 3 && a >= 4) return 1;
        if (n >= 7 && diff <= -3) return 1;
        if (n >= 4 && diff <= -6) return 1;
    } else if ((u8)Player_GetPitcherRole(q) == 4 && (u8)((s32 (*)())Player_GetBattingSide)(p) != 1) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: chooses the reliever when the team is behind by up to six. */
s32 SimMatch_PickRelieverBehind(u8 *arg0) {
    s32 r = -1;
    s32 b = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->unkAEB0];
    s32 a = ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->bside];
    if (a + 6 >= b && a < b) {
        r = SimMatch_FindReliever(arg0, ((SimMatch *)arg0)->bside, 5, 1, 8, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
    }
    return r;
}

/* Match worked out only with numbers: chooses the reliever when the team is ahead. */
s32 SimMatch_PickRelieverAhead(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    s32 r = -1;
    s32 a = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->bside];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->unkAEB0];
    if (a > b) {
        u8 *p = ((SimMatch *)arg0)->unk9C98;
        if (p != 0 && Player_GetBattingSide(*(u8 **)(*(u8 **)(p + 0x10) + 0xC)) == 1) {
            r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 4, 1, 8, 0, 0);
        }
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 6, 1, 8, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
    }
    return r;
}

extern void SimMatch_MarkBatterUsed(void *, void *);
typedef struct Item769 {
    s32 unk0;
    u8 pad4[8];
    u8 *unkC;
    /* 10 */ u8 *unk10;
    u8 pad14[0x20];
} Item769;
typedef struct Screen769 {
    u8 pad0[0x8BC8];
    Item769 items[2][40];
    Item769 *byPosition[2][9];
    Item769 *chosen[2][9];
    Item769 *slots[9];
    s32 current[2];
    u8 pad9CC4[0x11EC];
    s32 page;
    s32 side;
} Screen769;
extern s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
/* Match worked out only with numbers: chooses the reliever in the other cases. */
s32 SimMatch_PickAnyReliever(u8 *arg0) {
    s32 r;
    r = SimMatch_FindReliever(arg0, ((SimMatch *)arg0)->bside, 3, 1, 8, 0, 0);
    if (r != -1) return r;
    r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 2, 1, 8, 0, 0);
    if (r != -1) return r;
    r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
    if (r != -1) return r;
    return SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
}
extern void SimMatch_NoteLeadOnEntry(u8 *);
extern void SimMatch_CheckSaveChance();
typedef struct P7698C0 { s32 unk0; u8 pad4[8]; u8 *unkC; u8 pad10[0x178]; } P7698C0;
typedef struct I7698C0 { u8 b[0x34]; } I7698C0;
typedef struct G7698C0 {
    u8 pad0[0x1148];
    P7698C0 pitchers[2][40];
    I7698C0 items[2][40];
    I7698C0 *byPosition[2][9];
    I7698C0 *chosen[2][9];
    u8 pad9C98[0x34];
    s32 index[2];
} G7698C0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: puts a new pitcher on the mound. */
void SimMatch_BringInPitcher(u8 *arg0, s32 idx) {
    void SimMatch_StoreLeadOnEntry(void *arg0);
    void SimMatch_MarkPitcherUsed(void *arg0, void *arg1);
    void SimMatch_NotePitcherUsed(void *p, s32 arg1);
    G7698C0 *g = (G7698C0 *)arg0;
    s32 side = ((SimMatch *)arg0)->bside;
    P7698C0 *old = &g->pitchers[side][g->index[side]];
    u8 n = old->unkC[5];
    P7698C0 *p;
    s32 id;
    g->index[side] = idx;
    p = &g->pitchers[((SimMatch *)arg0)->bside][idx];
    id = p->unk0;
    SimMatch_NotePitcherUsed(arg0, 0);
    SimMatch_NoteLeadOnEntry(arg0);
    SimMatch_CheckSaveChance(arg0);
    SimMatch_StoreLeadOnEntry(arg0);
    SimMatch_SetPosition(arg0, *(s32 *)(arg0 + 0xAEB4), p->unk0, 1);
    SimMatch_MarkPitcherUsed(arg0, old);
    *(I7698C0 **)&((SimMatch *)g)->chosen[((SimMatch *)arg0)->unkAEB0][0] = (I7698C0 *)((SimMatch *)g)->items[*(s32 *)(arg0 + 0xAEB4)][id];
    if (((MatchState *)gMatch)->hasDesignatedHitter == 0) {
        g->byPosition[*(s32 *)(arg0 + 0xAEB4)][n - 1] = &g->items[*(s32 *)(arg0 + 0xAEB4)][id];
    }
    ((SimMatch *)arg0)->result = 0x8D;
    ((SimMatch *)arg0)->pitches = 0x8D;
}
#pragma use_lmw_stmw reset
typedef struct { u8 pad0[4]; s32 x4; u8 pad1[8]; u8 *x10; } P7699F4;
typedef struct {
    u8 pad0[0x9C08];
    P7699F4 *list[2][9];
    u8 pad1[0x9CBC - 0x9C08 - 0x48];
    s32 idx[2];
    u8 pad2[0x9CD4 - 0x9CC4];
    s32 score[2];
    u8 pad3[0xAEA0 - 0x9CDC];
    s32 inning;
    u8 pad4[0xAEB0 - 0xAEA4];
    s32 side;
    s32 bside;
} S7699F4;
/* Match worked out only with numbers: decides whether a pinch hitter bats, from the sixth or the ninth inning when
   behind. */
void SimMatch_ChangeBatter(void *self_) {
    s32 SimMatch_FindBenchPlayer();
    void SimMatch_BringInPinchHitter(Screen769 *screen, s32 arg1);
    s8 Player_HasPopularPitcherTrait(void *);
    s8 Player_HasDefensiveLiabilityTrait(void *);
    s32 r = -1;
    P7699F4 *p;
    S7699F4 *self = (S7699F4 *)self_;
    p = *(P7699F4 **)&((SimMatch *)self)->byPosition[((SimMatch *)self)->unkAEB0][self->idx[self->side]];
    if (self->inning >= 9 && self->score[((SimMatch *)self)->bside] > self->score[self->side]) {
        s32 a = Player_GetMainPosition(*(void **)(p->x10 + 0xC));
        s32 n = p->x4;
        if (a == 1) {
            if (SimMatch_FindReliever(self, self->side, 8, 0, 8, 0, 0) != -1) {
                r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 1, 0xB, 0, 0);
                if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 2, 0xB, 0, 0);
                if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, 0);
            }
        } else {
            if (((s8 (*)(void *))Player_HasDefensiveLiabilityTrait)(*(void **)(p->x10 + 0xC))) n -= 100;
            if (((s8 (*)(void *))Player_HasPopularBatterTrait)(*(void **)(p->x10 + 0xC))) n += 100;
            r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, n);
        }
    } else if (self->inning >= 6 && self->score[((SimMatch *)self)->bside] <= self->score[self->side] + 3 && self->score[((SimMatch *)self)->bside] > self->score[self->side]) {
        s32 a = Player_GetMainPosition(*(void **)(p->x10 + 0xC));
        if (a == 1) {
            if (!((s8 (*)(void *))Player_HasPopularPitcherTrait)(*(void **)(p->x10 + 0xC))) {
                if (SimMatch_FindReliever(self, self->side, 8, 0, 8, 0, 0) != -1) {
                    r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 1, 0xB, 0, 0);
                    if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 2, 0xB, 0, 0);
                    if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, 0);
                }
            }
        } else {
            r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, a, 1, 0);
        }
    }
    if (r != -1) ((void (*)(void *, s32))SimMatch_BringInPinchHitter)(self, r);
}

/* Match worked out only with numbers: puts a pinch hitter in the place of the batter. */
void SimMatch_BringInPinchHitter(Screen769 *screen, s32 arg1) {
    s32 index = screen->current[screen->page];
    Item769 *old = screen->byPosition[screen->page][index];
    u8 n = old->unkC[2];
    Item769 *item = &screen->items[screen->page][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->byPosition[screen->page][index] = item;
    screen->chosen[screen->page][n - 1] = item;
    SimMatch_SetPosition(screen, screen->page, item->unk0, 0xB);
}
typedef struct G769D7C {
    u8 pad0[0x9C08];
    u8 *byPosition[2][9];
    u8 pad9C50[0x9CBC - 0x9C50];
    s32 current[2];
} G769D7C;
extern s32 SimMatch_FindBenchPlayer();
/* Match worked out only with numbers: decides whether a pinch runner comes in, from the ninth inning when behind. */
void SimMatch_ChangeRunners(void *arg0) {
    void SimMatch_BringInPinchRunner(Screen769 *screen, s32 arg1, s32 arg2);
    u8 *self = (u8 *)arg0;
    G769D7C *g = (G769D7C *)arg0;
    s32 i;
    if (((SimMatch *)self)->unkAEA0 < 6) return;
    if (((SimMatch *)self)->unkAEA0 < 9) return;
    if (((s32 *)((u8 *)&((SimMatch *)self)->score[0]))[((SimMatch *)self)->bside] <= ((s32 *)(self + 0x9CD4))[((SimMatch *)self)->unkAEB0]) return;
    for (i = 1; i < 4; i++) {
        if (SimMatch_HasRunner(arg0, i) != 0) {
            s32 r = -1;
            s32 pos = Player_GetMainPosition(*(void **)(*(u8 **)((u8 *)((SimMatch *)g)->byPosition[*(s32 *)(self + 0xAEB0)][((SimMatch *)g)->idx[*(s32 *)(self + 0xAEB0)]] + 0x10) + 0xC));
            if (pos == 1) {
                if (SimMatch_FindReliever(arg0, *(s32 *)(self + 0xAEB0), 8, 0, 8, 0, 0) != -1) {
                    r = SimMatch_FindBenchPlayer(arg0, 4, 1, 0, 0);
                }
            } else {
                r = SimMatch_FindBenchPlayer(arg0, 4, 1, 0, 0);
            }
            if (r != -1) {
                SimMatch_BringInPinchRunner((Screen769 *)arg0, r, i);
                SimMatch_MarkRunnerPlayed(arg0, i);
            }
        }
    }
}

#pragma use_lmw_stmw on
/* Match worked out only with numbers: puts a pinch runner in the place of a runner. */
void SimMatch_BringInPinchRunner(Screen769 *screen, s32 arg1, s32 arg2) {
    Item769 *old = screen->slots[arg2];
    u8 n = old->unkC[2];
    Item769 *item = &screen->items[screen->page][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->slots[arg2] = item;
    screen->chosen[screen->page][n - 1] = item;
    SimMatch_SetPosition(screen, screen->page, item->unk0, 0xC);
}
/* Match worked out only with numbers: from the eighth inning, when ahead, brings in fielders to defend. */
void SimMatch_ChangeFielders(void *arg0) {
    void SimMatch_BringInFielder(Screen769 *screen, s32 arg1, s32 arg2);
    u8 *self = (u8 *)arg0;
    Screen769 *s = (Screen769 *)arg0;
    s32 pos;
    s32 i;
    if (((SimMatch *)self)->unkAEA0 >= 8 && ((s32 *)((u8 *)&((SimMatch *)self)->score[0]))[((SimMatch *)s)->bside] > ((s32 *)(self + 0x9CD4))[((SimMatch *)s)->unkAEB0]) {
        for (i = 1; i < 9; i++) {
            pos = Player_GetMainPosition(*(void **)(((Item769 *)((SimMatch *)s)->chosen[((SimMatch *)s)->bside][i])->unk10 + 0xC));
            if (pos != 1) {
                s32 r = SimMatch_FindBenchPlayer(arg0, 8, pos, 1, 0);
                if (r != -1) {
                    SimMatch_BringInFielder(s, r, pos);
                }
            }
        }
    }
}

/* Match worked out only with numbers: puts a fielder from the bench in a position. */
void SimMatch_BringInFielder(Screen769 *screen, s32 arg1, s32 arg2) {
    s32 index = arg2 - 1;
    Item769 *old = screen->chosen[screen->side][index];
    u8 n = old->unkC[5];
    Item769 *item = &screen->items[screen->side][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->byPosition[screen->side][n - 1] = item;
    screen->chosen[screen->side][index] = item;
    SimMatch_SetPosition(screen, screen->side, item->unk0, arg2);
}
typedef struct P76A12C { u8 pad0[4]; s32 unk4; u8 pad8[8]; u8 *unk10; u8 pad14[0x174]; } P76A12C;
typedef struct G76A12C { u8 pad0[0x1148]; P76A12C list[2][40]; } G76A12C;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: looks in the bullpen for a free pitcher with a role, the best first. */
s32 SimMatch_FindReliever(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 SimMatch_FindMarkedReliever();
    s32 SimMatch_HasPitched(void *arg0, H770 *arg1);
    P76A12C *p;
    s32 i;
    s32 v;
    s32 r;
    r = SimMatch_FindMarkedReliever((u8 *)arg0, arg1);
    if (r != -1) {
        return r;
    }
    for (v = 0xFF; v >= arg6; v -= 15) {
        p = ((G76A12C *)arg0)->list[arg1];
        for (i = 0; i < ((SimMatch *)arg0)->idx[arg1 - 2]; p++, i++) {
            s32 c = Player_GetPitcherRole(*(void **)(p->unk10 + 0xC));
            if (((H770 *)p->unk10)->f->pad0 == 0 && SimMatch_HasPitched(arg0, (H770 *)p->unk10) == 0
                && p->unk4 >= v && (u32)arg3 == ((u8)c == arg2) && (u32)arg5 == ((u8)c == arg4)) {
                return i;
            }
        }
    }
    return -1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 SimMatch_HasPitched(void *, H770 *);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
/* The best pitcher of a team for a special moment, or -1: a free one, marked with 2 for this and with an inning that has come. */
s32 SimMatch_FindMarkedReliever(Match768878 *self, s32 side) {
    Pitcher768878 *p;
    Man768878 *man;
    s32 r;
    s32 i;
    r = -1;
    p = self->pitcher[side];
    for (i = 0; i < ((SimMatch *)self)->idx[side - 2]; i++) {
        man = p[i].man;
        Player_GetPitcherRole(man->player);
        if (p[i].man->tired[0] == 0 && SimMatch_HasPitched(self, (H770 *)p[i].man) == 0) {
            if (((man->bits >> 10) & 7) == 2 && ((man->bits >> 5) & 31) <= (u32)self->inning) {
                r = i;
                break;
            }
        }
    }
    return r;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
s32 SimMatch_FindMarkedBatter(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
#pragma function_align 4
/* A man of the bench to send in, or -1. `flags`: 1 and 2 to hit, 4 to run, 8 to field, 0 anyone; `pos` the position he must
   (or, with `same` 0, must not) have; `limit` how bad he can be. */
s32 SimMatch_FindBenchPlayer(Match768878 *self, s32 flags, s32 pos, s32 same, s32 limit) {
    s8 Player_HasPinchRunnerTrait(void *);
    s8 Player_HasDefensiveSubTrait(void *);
    void *player;
    s32 any;
    s32 left;
    s32 i;
    s32 right;
    s32 run;
    s32 field;
    Post768878 *post;
    s32 least;
    Batter768878 *b;
    any = flags == 0;
    left = flags & 1;
    right = (flags >> 1) & 1;
    run = (flags >> 2) & 1;
    field = (flags >> 3) & 1;
    if (left || right) {
        i = SimMatch_FindMarkedBatter((u8 *)self, self->attack);
        if (i != -1) {
            return i;
        }
        for (least = 255; least >= limit; least -= 15) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                player = b->man->player;
                post = b->post;
                if (b->a >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchHitterTrait(player) || !left) && (Player_HasPinchHitterRole(player) || !right)
                    && (Player_HasPinchRunnerTrait(player) || !run) && (Player_HasDefensiveSubTrait(player) || !field) && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (run) {
        Post768878 *post;
        void *player;
        s32 least;
        s32 i;
        Batter768878 *b;
        for (least = 15; least >= limit; least--) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                player = b->man->player;
                post = b->post;
                if ((u8)Player_GetRunSpeed(player) >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchRunnerTrait(player) || !run)
                    && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (field) {
        Post768878 *post;
        s32 least;
        Batter768878 *b;
        void *player;
        s32 i;
        for (least = 15; least >= limit; least--) {
            for (i = 0; i < self->batterCount[self->defense]; i++) {
                b = &self->batter[self->defense][i];
                player = b->man->player;
                post = b->post;
                if ((u8)Player_GetFielding(player) >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchRunnerTrait(player) || !field)
                    && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (any) {
        Post768878 *post;
        s32 least;
        Batter768878 *b;
        s32 i;
        for (least = 255; least >= limit; least -= 15) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                post = b->post;
                if (b->a >= least && post->b0 == 0 && post->done == 0) {
                    return i;
                }
            }
        }
    }
    return -1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma function_align 4
/* Match worked out only with numbers: looks for the bench player that must be used. */
s32 SimMatch_FindMarkedBatter(u8 *arg0, s32 arg1) {
    s32 r = -1;
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + arg1 * 4 + 0x9CAC); i++) {
        if (((*(u32 *)(*(u8 **)(arg0 + arg1 * 0x820 + i * 0x34 + 0x8BD8) + 0x24) >> 10) & 7) == 1) {
            r = i;
            break;
        }
    }
    return r;
}
#pragma function_align reset
s32 SimMatch_HasPitched(void *arg0, H770 *arg1);
/* Match worked out only with numbers: adds to three numbers one of the rows of the table of effects. */
void SimMatch_AddEffect(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg2 += moodTable766[arg1][0];
    *arg3 += moodTable766[arg1][1];
    *arg4 += moodTable766[arg1][2];
}

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
s8 Player_GetPinchPitchingTrait(void *);
s8 Player_HasPoorSetPositionTrait(void *);
s8 Player_HasSlowStarterTrait(void *);
s8 Player_HasPoorCloserTrait(void *);
s8 Player_GetHeavyBallTrait(void *);
s8 Player_GetLuckTrait(void *);
s8 Player_HasGyroballTrait(void *);
s8 Player_HasStrongFinisherTrait(void *);
s8 Player_HasReflexesTrait(void *);
s8 Player_HasWildTrait(void *);
s8 Player_GetVersusLeftyBatterTrait(void *);
s8 Player_HasIntimidatingPitcherTrait(void *);
s8 Player_GetSafePitchTrait(void *);
s8 Player_GetQuickReleaseTrait(void *);
s8 Player_HasNaturalCutTrait(void *);
s8 Player_HasCarelessTrait(void *);
s8 Player_HasLowPitchTrait(void *);
s8 Player_HasSameDeliveryTrait(void *);
s8 Player_HasDrKTrait(void *);
s8 Player_HasTrashTalkTrait(void *);
extern s8 Player_GetClutchTrait(void *);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);
int Player_HasGoodEyeTrait(void *);
s32 SimMatch_HasRunner(void *, s32);
void SimMatch_Clamp(void *, s32 *, s32, s32);
#define effect76A76C(n) SimMatch_AddEffect(self, n, hit, out, &other)
/* What the special abilities of the batter, the pitcher and the catcher add to or take from the chances of a hit and of an out. */
void SimMatch_ApplyTraits(Match768878 *self, s32 power, s32 *hit, s32 *out) {
    u8 *form = ((Batter768878 *)((SimMatch *)self)->unk9C98)->man->x14;
    void *batter = ((Batter768878 *)((SimMatch *)self)->unk9C98)->man->player;
    u8 *tired = ((Pitcher768878 *)((SimMatch *)self)->unk9CA8)->man->tired;
    void *pitcher = ((Pitcher768878 *)((SimMatch *)self)->unk9CA8)->man->player;
    void *catcher = (*(Batter768878 **)&((SimMatch *)self)->chosen[((SimMatch *)self)->bside][1])->man->player;
    s32 other = 0;
    s32 first;
    s32 second;
    s32 third;
    s32 sum;
    s32 kind;
    s32 side;
    SimMatch_AddEffect(self, 0, &first, &second, &third);
    sum = SimMatch_HasRunner(self, 1) != 0 ? first : 0;
    sum += SimMatch_HasRunner(self, 2) != 0 ? second : 0;
    sum += SimMatch_HasRunner(self, 3) != 0 ? third : 0;
    if (sum != 0) {
        switch ((s8)Player_GetClutchTrait(batter)) {
        case -2:
            *hit -= sum;
            *out += sum;
            break;
        case -1:
            *hit -= sum >> 1;
            *out += sum >> 1;
            break;
        case 1:
            *hit += sum >> 1;
            *out -= sum >> 1;
            break;
        case 2:
            *hit += sum;
            *out -= sum;
            break;
        }
    }
    if (Player_HasHotHitterTrait(batter) != 0 && form[7] > 1) {
        effect76A76C(0x1);
    }
    if (Player_HasBackToBackTrait(batter) != 0 && ((SimMatch *)self)->pitches <= 30) {
        effect76A76C(0x2);
    }
    if (Player_HasRallyHitterTrait(batter) != 0 && ((SimMatch *)self)->unkAEA0 > 6 && self->score[((SimMatch *)self)->unkAEB0] < self->score[self->defense]) {
        effect76A76C(0x3);
    }
    if (Player_HasOppositeFieldTrait(batter) != 0) {
        effect76A76C(0x4);
    }
    if (Player_HasSprayHitterTrait(batter) != 0) {
        effect76A76C(0x5);
    }
    switch ((u8)Player_GetWalkOffTrait(batter)) {
    case 1:
        effect76A76C(0x6);
        break;
    case 2:
        effect76A76C(0x7);
        break;
    case 3:
        effect76A76C(0x8);
        break;
    }
    if ((s8)Player_HasHitForAvgTrait(batter) != 0) {
        effect76A76C(0x9);
    }
    switch (Player_GetBuntTrait(batter)) {
    case 1:
        effect76A76C(0xa);
        break;
    case 2:
        effect76A76C(0xb);
        break;
    }
    if (SimMatch_HasRunner(self, 1) != 0 && SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 3) != 0) {
        switch ((u8)Player_GetBasesLoadedTrait(batter)) {
        case 1:
            effect76A76C(0xc);
            break;
        case 2:
            effect76A76C(0xd);
            break;
        case 3:
            effect76A76C(0xe);
            break;
        }
    }
    if (Player_HasPinchHitterTrait(batter) != 0 && ((form[4] >> 7) & 1) == 0 && form[6] == 1) {
        effect76A76C(0xf);
    }
    if (Player_HasTwoStrikeWeaknessTrait(batter) != 0) {
        effect76A76C(0x10);
    }
    if ((s8)Player_HasFirstPitchTrait(batter) != 0) {
        effect76A76C(0x11);
    }
    if (Player_HasIntimidatingHitterTrait(batter) != 0) {
        effect76A76C(0x12);
    }
    if ((s8)Player_HasTableSetterTrait(batter) != 0 && SimMatch_HasRunner(self, 1) == 0 && SimMatch_HasRunner(self, 2) == 0 && SimMatch_HasRunner(self, 3) == 0) {
        effect76A76C(0x13);
    }
    if (Player_HasRefinedTrait(batter) != 0) {
        effect76A76C(0x14);
    }
    switch (Player_GetInfieldHitTrait(batter)) {
    case 1:
        effect76A76C(0x15);
        break;
    case 2:
        effect76A76C(0x16);
        break;
    }
    if (Player_HasGoodEyeTrait(batter) != 0) {
        effect76A76C(0x17);
    }
    if (Player_HasBattlerTrait(pitcher) != 0) {
        effect76A76C(0x18);
    }
    if (tired[0xC] > 7) {
        switch (Player_GetAfterHitTrait(pitcher)) {
        case -1:
            effect76A76C(0x19);
            break;
        case 1:
            effect76A76C(0x1a);
            break;
        }
    }
    if (SimMatch_HasRunner(self, 2) != 0 || SimMatch_HasRunner(self, 3) != 0) {
        switch (Player_GetPinchPitchingTrait(pitcher)) {
        case -1:
            effect76A76C(0x1b);
            break;
        case 1:
            effect76A76C(0x1c);
            break;
        }
    }
    if (Player_HasPoorSetPositionTrait(pitcher) != 0) {
        if (SimMatch_HasRunner(self, 1) != 0) {
            effect76A76C(0x1d);
        }
        if (SimMatch_HasRunner(self, 2) != 0) {
            effect76A76C(0x1e);
        }
        if (SimMatch_HasRunner(self, 3) != 0) {
            effect76A76C(0x1f);
        }
    } else {
        if (SimMatch_HasRunner(self, 1) != 0) {
            effect76A76C(0x20);
        }
        if (SimMatch_HasRunner(self, 2) != 0) {
            effect76A76C(0x21);
        }
        if (SimMatch_HasRunner(self, 3) != 0) {
            effect76A76C(0x22);
        }
    }
    if (Player_HasSlowStarterTrait(pitcher) != 0 && *(u16 *)(tired + 4) < 30) {
        effect76A76C(0x23);
    }
    if (Player_HasPoorCloserTrait(pitcher) != 0 && self->score[((SimMatch *)self)->unkAEB0] < self->score[self->defense] && (((SimMatch *)self)->unkAEA0 == 5 || ((SimMatch *)self)->unkAEA0 >= 9)) {
        effect76A76C(0x24);
    }
    switch (Player_GetHeavyBallTrait(pitcher)) {
    case -1:
        effect76A76C(0x25);
        break;
    case 1:
        effect76A76C(0x26);
        break;
    }
    switch (Player_GetLuckTrait(pitcher)) {
    case -1:
        effect76A76C(0x27);
        break;
    case 1:
        effect76A76C(0x28);
        break;
    }
    if (Player_HasGyroballTrait(pitcher) != 0) {
        effect76A76C(0x29);
    }
    if (Player_HasStrongFinisherTrait(pitcher) != 0) {
        if (*(u16 *)(tired + 4) > 70) {
            effect76A76C(0x2a);
        } else if (*(u16 *)(tired + 4) > 30) {
            effect76A76C(0x2b);
        }
    }
    if (Player_HasReflexesTrait(pitcher) != 0) {
        effect76A76C(0x2c);
    }
    if (Player_HasShortTemperTrait(pitcher) != 0 && (SimMatch_HasRunner(self, 1) != 0 || SimMatch_HasRunner(self, 2) != 0 || SimMatch_HasRunner(self, 3) != 0) && (u32)SimMatch_RandBelow(self, 100) < 50) {
        effect76A76C(0x2d);
    }
    if (Player_HasWildTrait(pitcher) != 0) {
        effect76A76C(0x2e);
    }
    kind = Player_GetBattingSide(batter);
    side = Player_GetThrowingHand(batter);
    if (kind == 1 || (kind == 2 && side == 0)) {
        switch (Player_GetVersusLeftyBatterTrait(pitcher)) {
        case -1:
            effect76A76C(0x2f);
            break;
        case 1:
            effect76A76C(0x30);
            break;
        }
    }
    if (Player_HasIntimidatingPitcherTrait(pitcher) != 0) {
        effect76A76C(0x31);
    }
    if ((u32)SimMatch_RandBelow(self, Player_GetControl((void *)pitcher) + 1) < 15) {
        switch (Player_GetSafePitchTrait(pitcher)) {
        case -1:
            effect76A76C(0x32);
            break;
        case 1:
            effect76A76C(0x33);
            break;
        }
    }
    if (SimMatch_HasRunner(self, 1) != 0 || SimMatch_HasRunner(self, 2) != 0) {
        switch (Player_GetQuickReleaseTrait(pitcher)) {
        case -1:
            effect76A76C(0x34);
            break;
        case 1:
            effect76A76C(0x35);
            break;
        }
    }
    if (Player_HasNaturalCutTrait(pitcher) != 0) {
        effect76A76C(0x36);
    }
    if (Player_HasCarelessTrait(pitcher) != 0 && power < 80 && (u32)SimMatch_RandBelow(self, 100) < 60) {
        effect76A76C(0x37);
    }
    switch (Player_GetBreakingSpinTrait(pitcher)) {
    case -1:
        effect76A76C(0x38);
        break;
    case 1:
        effect76A76C(0x39);
        break;
    }
    if (Player_HasLowPitchTrait(pitcher) != 0) {
        effect76A76C(0x3a);
    }
    switch (Player_GetFastballLifeTrait(pitcher)) {
    case -1:
        effect76A76C(0x3b);
        break;
    case 1:
        effect76A76C(0x3c);
        break;
    }
    if (Player_HasSameDeliveryTrait(pitcher) != 0) {
        effect76A76C(0x3d);
    }
    if (Player_HasDrKTrait(pitcher) != 0) {
        effect76A76C(0x3e);
    }
    if (Player_HasTrashTalkTrait(catcher) != 0) {
        effect76A76C(0x3f);
    }
    if (*(u16 *)(self->pitcherNow->man->tired + 4) > self->pitcherNow->stamina + 10) {
        effect76A76C(0x40);
    }
    SimMatch_Clamp(self, hit, 100, 490);
    SimMatch_Clamp(self, out, 800, 1100);
}
#undef effect76A76C
#pragma use_lmw_stmw reset

extern void SimMatch_ApplyHitTraits(u8 *, s32 *, s32 *, s32 *);
/* Match worked out only with numbers: rolls which hit it is: single, double, triple or home run. */
void SimMatch_RollHit(u8 *arg0, void *p) {
    s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2);
    s32 a = 0xE;
    s32 b = 0x10;
    s32 c = 0x20;
    s32 r;
    u8 v;
    SimMatch_ApplyHitTraits(arg0, &a, &b, &c);
    r = SimMatch_RandBelow(arg0, 100);
    if (r < a) {
        v = SimMatch_RandBetween(arg0, 0x1B, 0x1D);
    } else if (r < b) {
        v = SimMatch_RandBetween(arg0, 0x18, 0x1A);
    } else if (r < c) {
        v = SimMatch_RandBetween(arg0, 0xF, 0x11);
    } else {
        s32 x = Player_GetInfieldHitTrait(*(void **)((u8 *)p + 0xC));
        if ((u32)SimMatch_RandBelow(arg0, 100) < 0x5A - (4 << x)) {
            v = SimMatch_RandBetween(arg0, 6, 8);
        } else {
            v = SimMatch_RandBetween(arg0, 0, 5);
        }
    }
    ((SimMatch *)arg0)->result = v;
}
s32 SimMatch_RollError(u8 *arg0);
void SimMatch_ApplyOutTraits(u8 *self, s32 *a, s32 *b, s32 *c);
s32 SimMatch_RandBetween(void *, s32, s32);
s32 Player_HasPivotManTrait(void *);
s8 Player_HasBreakupTrait(void *);
s32 SimMatch_GetOuts(void *);
#pragma push
#pragma dont_inline off
#pragma ppc_iro_level 1
#pragma inline_depth(8)
static inline s32 isGround76B720(s32 k) { return k >= 0x40 && k <= 0x45; }
/* Where the ball goes, a number from 0x40 to 0x6E: a ball the fielders can turn into two outs, a hit, a long one or another out. */
void SimMatch_RollOut(void *arg0, void *unused) {
    s32 ground = 35;
    s32 fly = 70;
    s32 far = 94;
    s32 second;
    s32 first;
    u8 kind;
    u32 limit;
    Match768878 *self = (Match768878 *)arg0;
    s32 roll;
    SimMatch_ApplyOutTraits((u8 *)self, &ground, &fly, &far);
    roll = SimMatch_RandBelow(self, 100);
    if (roll < ground) {
        kind = SimMatch_RandBetween(self, 0x40, 0x45);
        if (SimMatch_GetOuts(self) < 2) {
            limit = 80;
            if (SimMatch_HasRunner(self, 3) != 0 && SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 1) != 0) {
                kind = SimMatch_RandBetween(self, 0x49, 0x4E);
            } else {
                if (SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 1) != 0) {
                }
                if (SimMatch_HasRunner(self, 1) != 0) {
                    isGround76B720(kind);
                    second = Player_HasPivotManTrait((*(Batter768878 **)&((SimMatch *)self)->chosen[((SimMatch *)self)->bside][5])->man->player);
                    first = (s8)Player_HasBreakupTrait((((Batter768878 *)((SimMatch *)self)->unk9C9C))->man->player) != 0;
                    if (second != 0) {
                        limit = 90;
                    }
                    if (first) {
                        limit -= 10;
                    }
                    if ((u32)SimMatch_RandBelow(self, 100) < limit) {
                        kind = SimMatch_RandBetween(self, 0x49, 0x4E);
                    }
                }
            }
        }
    } else if (roll < fly) {
        kind = SimMatch_RandBetween(self, 0x52, 0x6C);
    } else if (roll < far) {
        kind = SimMatch_RandBetween(self, 0x6D, 0x6E);
    } else if (roll < 97) {
        kind = SimMatch_RandBetween(self, 0x5C, 0x5F);
    } else {
        kind = SimMatch_RollError((u8 *)self);
    }
    ((SimMatch *)self)->result = kind;
}
#pragma pop

/* Match worked out only with numbers: rolls a walk, a hit batter, an intentional walk, a bunt or a squeeze. */
void SimMatch_RollFreeBase(u8 * arg0, void * unused1) {
    s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2);
    s32 SimMatch_GetOuts(void *arg0);

    extern void (SimMatch_ApplyWalkTraits)(u8 *, s32 *, s32 *);
    extern s8 (Player_GetBuntTrait)(void *);
    s32 a = 7;
    s32 b = 0x42;
    s32 r;
    u8 v;
    SimMatch_ApplyWalkTraits(arg0, &a, &b);
    r = SimMatch_RandBelow(arg0, 100);
    if (r < a) {
        v = 0x20;
    } else if (r < b) {
        if (SimMatch_HasRunner(arg0, 1) == 0 && (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0)
            && (u32)SimMatch_RandBelow(arg0, 100) < 0x1E && *(s32 *)(((SimMatch *)arg0)->unk9C98 + 4) > 0xAA) {
            v = 0x23;
        } else {
            v = 0x1F;
        }
    } else if (SimMatch_GetOuts(arg0) == 0 || (SimMatch_GetOuts(arg0) == 1 && (u32)SimMatch_RandBelow(arg0, 100) < 0x1E)) {
        u32 lim = 0x32;
        if (Player_GetBuntTrait(*(void **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC)) != 0) {
            lim = 0x50;
        }
        if (SimMatch_HasRunner(arg0, 3) != 0) {
            v = SimMatch_RandBetween(arg0, 0x7F, 0x81);
        } else if ((SimMatch_HasRunner(arg0, 2) != 0 || (SimMatch_HasRunner(arg0, 2) == 0 && SimMatch_HasRunner(arg0, 1) != 0))
                   && (u32)SimMatch_RandBelow(arg0, 100) < lim) {
            v = SimMatch_RandBetween(arg0, 0x2E, 0x33);
        } else {
            v = 0x1F;
        }
    } else {
        v = SimMatch_RandBetween(arg0, 0x25, 0x2A);
    }
    ((SimMatch *)arg0)->result = v;
}
#pragma opt_loop_invariants off
typedef struct { u8 pad0[0x9C50]; u8 *chosen[2][9]; u8 pad9C98[0xAEB4 - 0x9C98]; s32 side; } G76BB5C;
/* Match worked out only with numbers: rolls which fielder makes the error, more likely the worse ones. */
s32 SimMatch_RollError(u8 *arg0) {
    extern u8 (Player_GetErrorResistance)(void *);
    extern s8 (Player_HasDefensiveSubTrait)(void *);
    extern s8 (Player_HasGoldGloverTrait)(void *);
    extern s8 (Player_HasAggressiveFieldingTrait)(void *);
    extern s8 (Player_HasErrorProneTrait)(void *);
    s32 w[9];
    s32 idx;
    s32 f1;
    s32 f2;
    s32 f3;
    s32 sh;
    s32 total;
    s32 i;
    s32 a;
    s32 b;
    void *p;
    s32 r;
    s32 sum;
    idx = 0;
    total = 0;
    for (i = 0; i < 9; i++) {
        p = *(void **)(*(u8 **)((u8 *)((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][i] + 0x10) + 0xC);
        f3 = 0;
        f2 = 0;
        f1 = 0;
        a = Player_GetFielding(p);
        b = Player_GetErrorResistance(p);
        if (Player_HasDefensiveSubTrait(p) != 0) {
            f1 = 1;
        }
        if (Player_HasGoldGloverTrait(p) != 0) {
            f2 = 1;
        }
        if (Player_HasAggressiveFieldingTrait(p) != 0) {
            f3 = 1;
        }
        if (Player_HasErrorProneTrait(p) != 0) {
            sh = 2;
        }
        a += b;
        a <<= f1;
        a <<= f2;
        a <<= f3;
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            a >>= sh;
        }
        w[i] = 0xFF - a;
        total += w[i];
    }
    r = SimMatch_RandBelow(arg0, total);
    sum = 0;
    for (i = 0; i < 9; i++) {
        sum += w[i];
        if (sum > r) {
            idx = i;
            break;
        }
    }
    return idx + 0x6F;
}
#pragma opt_loop_invariants reset
// x
extern s8 Player_HasAggressiveRunningTrait(void *);
extern s8 Player_GetBaseRunningTrait(void *);
extern s8 Player_GetClutchTrait(void *);
/* Match worked out only with numbers: changes the chances of the kinds of hit by the abilities, power and speed of
   the batter. */
void SimMatch_ApplyHitTraits(u8 *self, s32 *a1, s32 *a2, s32 *a3) {
    s8 Player_GetSwingTrait(void *);
    void *p = *(void **)(*(u8 **)(((SimMatch *)self)->unk9C98 + 0x10) + 0xc);
    s32 n;
    s32 x;
    s32 y;
    switch ((s8)((s32 (*)())Player_GetSwingTrait)(p)) { case -1: SimMatch_AddEffect(self, 0x42, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x43, a1, a2, a3); break; }
    switch ((s8)Player_HasAggressiveRunningTrait(p)) { case -1: SimMatch_AddEffect(self, 0x44, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x45, a1, a2, a3); break; }
    switch ((s8)Player_GetBaseRunningTrait(p)) { case -1: SimMatch_AddEffect(self, 0x46, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x47, a1, a2, a3); break; }
    switch ((u8)Player_GetWalkOffTrait(p)) { case 1: SimMatch_AddEffect(self, 0x48, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x49, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x4a, a1, a2, a3); break; }
    if ((s8)Player_HasHitForAvgTrait(p)) { SimMatch_AddEffect(self, 0x4b, a1, a2, a3); }
    if ((s8)Player_HasPowerHitterTrait(p)) { SimMatch_AddEffect(self, 0x4c, a1, a2, a3); }
    n = SimMatch_HasRunner(self, 1);
    n += SimMatch_HasRunner(self, 2);
    n += SimMatch_HasRunner(self, 3);
    switch ((s8)Player_GetClutchTrait(p)) {
    case 1: switch (n) { case 1: SimMatch_AddEffect(self, 0x4d, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x4e, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x4f, a1, a2, a3); break; } break;
    case 2: switch (n) { case 1: SimMatch_AddEffect(self, 0x50, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x51, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x52, a1, a2, a3); break; } break;
    }
    if (SimMatch_HasRunner(self, 1) && SimMatch_HasRunner(self, 2) && SimMatch_HasRunner(self, 3)) {
        switch ((u8)Player_GetBasesLoadedTrait(p)) { case 1: SimMatch_AddEffect(self, 0x53, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x54, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x55, a1, a2, a3); break; }
    }
    if ((s8)Player_HasTableSetterTrait(p) && !SimMatch_HasRunner(self, 1) && !SimMatch_HasRunner(self, 2) && !SimMatch_HasRunner(self, 3)) { SimMatch_AddEffect(self, 0x56, a1, a2, a3); }
    switch ((s8)Player_GetInfieldHitTrait(p)) { case 1: SimMatch_AddEffect(self, 0x57, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x58, a1, a2, a3); break; }
    n = (u8)((s32 (*)())Player_GetTrajectory)(p);
    x = (u8)Player_GetPower(p);
    y = (u8)Player_GetRunSpeed(p);
    if (n == 3) { SimMatch_AddEffect(self, 0x59, a1, a2, a3); } else if (n == 0) { SimMatch_AddEffect(self, 0x5a, a1, a2, a3); }
    switch (x) {
    case 0xe7 ... 0x7FFFFFFF: SimMatch_AddEffect(self, 0x5b, a1, a2, a3); break;
    case 0xd3 ... 0xe6: SimMatch_AddEffect(self, 0x5c, a1, a2, a3); break;
    case 0xbf ... 0xd2: SimMatch_AddEffect(self, 0x5d, a1, a2, a3); break;
    case 0xab ... 0xbe: SimMatch_AddEffect(self, 0x5e, a1, a2, a3); break;
    case 0x97 ... 0xaa: SimMatch_AddEffect(self, 0x5f, a1, a2, a3); break;
    case 0x83 ... 0x96: SimMatch_AddEffect(self, 0x60, a1, a2, a3); break;
    case 0x6f ... 0x82: SimMatch_AddEffect(self, 0x61, a1, a2, a3); break;
    case 0x5b ... 0x6e: SimMatch_AddEffect(self, 0x62, a1, a2, a3); break;
    default: SimMatch_AddEffect(self, 0x63, a1, a2, a3); break;
    }
    if (y > 0xd) { SimMatch_AddEffect(self, 0x64, a1, a2, a3); } else if (y > 0xb) { SimMatch_AddEffect(self, 0x65, a1, a2, a3); } else if (y > 9) { SimMatch_AddEffect(self, 0x66, a1, a2, a3); } else { SimMatch_AddEffect(self, 0x67, a1, a2, a3); }
    SimMatch_Clamp(self, a1, 1, 0x14);
    SimMatch_Clamp(self, a2, 0xf, 0x19);
    SimMatch_Clamp(self, a3, 0x19, 0x46);
}

s8 Player_GetSwingTrait(void *);
s8 Player_HasLowPitchTrait(void *);
s8 Player_HasDrKTrait(void *);
s8 Player_HasSameDeliveryTrait(void *);
u8 Player_GetPower(void *);
void SimMatch_AddEffect(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void SimMatch_Clamp(void *arg0, s32 *arg1, s32 arg2, s32 arg3);
/* Match worked out only with numbers: changes the chances of the kinds of out by the batter and the pitcher. */
void SimMatch_ApplyOutTraits(u8 *self, s32 *a, s32 *b, s32 *c) {
    void *p = *(void **)(*(u8 **)(((SimMatch *)self)->unk9C98 + 0x10) + 0xc);
    void *q = *(void **)(*(u8 **)(((SimMatch *)self)->unk9CA8 + 0x10) + 0xc);
    s32 t;
    s32 u;
    switch (Player_GetSwingTrait(p)) {
    case -1: SimMatch_AddEffect(self, 0x68, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x69, a, b, c); break;
    }
    if (Player_HasTwoStrikeWeaknessTrait(p) != 0) {
        SimMatch_AddEffect(self, 0x6a, a, b, c);
    }
    switch (Player_GetBreakingSpinTrait(q)) {
    case -1: SimMatch_AddEffect(self, 0x6b, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x6c, a, b, c); break;
    }
    if (Player_HasLowPitchTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x6d, a, b, c);
    }
    switch (Player_GetFastballLifeTrait(q)) {
    case -1: SimMatch_AddEffect(self, 0x6e, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x6f, a, b, c); break;
    }
    if (Player_HasSameDeliveryTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x70, a, b, c);
    }
    if (Player_HasDrKTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x71, a, b, c);
    }
    t = Player_GetTrajectory(p);
    u = Player_GetPower(p);
    if (t == 3) {
        SimMatch_AddEffect(self, 0x72, a, b, c);
    } else if (t == 0) {
        SimMatch_AddEffect(self, 0x73, a, b, c);
    }
    switch (u) {
    case 0xe7 ... 0x7fffffff: SimMatch_AddEffect(self, 0x74, a, b, c); break;
    case 0xd3 ... 0xe6: SimMatch_AddEffect(self, 0x75, a, b, c); break;
    case 0xbf ... 0xd2: SimMatch_AddEffect(self, 0x76, a, b, c); break;
    case 0xab ... 0xbe: SimMatch_AddEffect(self, 0x77, a, b, c); break;
    case 0x97 ... 0xaa: SimMatch_AddEffect(self, 0x78, a, b, c); break;
    case 0x83 ... 0x96: SimMatch_AddEffect(self, 0x79, a, b, c); break;
    case 0x6f ... 0x82: SimMatch_AddEffect(self, 0x7a, a, b, c); break;
    case 0x5b ... 0x6e: SimMatch_AddEffect(self, 0x7b, a, b, c); break;
    default: SimMatch_AddEffect(self, 0x7c, a, b, c); break;
    }
    SimMatch_Clamp(self, a, 1, 0x32);
    SimMatch_Clamp(self, b, 0x28, 0x5a);
    SimMatch_Clamp(self, c, 0x46, 0x63);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
s8 Player_GetSafePitchTrait(void *);
s8 Player_HasPoorCloserTrait(void *);
s8 Player_HasWildTrait(void *);
s8 Player_GetLuckTrait(void *);
s8 Player_HasIntimidatingPitcherTrait(void *);
int Player_HasGoodEyeTrait(void *);
#define ADD(n) SimMatch_AddEffect(self, n, a, b, &cnt)
/* Match worked out only with numbers: changes the chances of a walk and a hit batter by the batter and the
   pitcher. */
void SimMatch_ApplyWalkTraits(u8 *self, s32 *a, s32 *b) {
    void *p31 = *(void **)(*(u8 **)(((SimMatch *)self)->unk9CA8 + 0x10) + 0xc);
    void *p30 = *(void **)(*(u8 **)(((SimMatch *)self)->unk9C98 + 0x10) + 0xc);
    s32 cnt = 0;
    s32 k;
    s32 kind, v;
    switch (Player_GetBuntTrait(p30)) {
    case 1: ADD(0x7d); break;
    case 2: ADD(0x7e); break;
    }
    if (Player_HasGoodEyeTrait(p30)) ADD(0x7f);
    if (Player_HasRefinedTrait(p30)) ADD(0x80);
    if (Player_HasIntimidatingHitterTrait(p30)) ADD(0x81);
    if (Player_HasWildTrait(p31)) ADD(0x82);
    switch (Player_GetLuckTrait(p31)) {
    case -1: ADD(0x83); break;
    case 1: ADD(0x84); break;
    }
    if ((u32)SimMatch_RandBelow(self, (u8)Player_GetControl((void *)p31) + 1) < 7) {
        switch (Player_GetSafePitchTrait(p31)) {
        case -1: ADD(0x85); break;
        case 1: ADD(0x86); break;
        }
    }
    if (Player_HasPoorCloserTrait(p31)) {
        u8 *q = ((SimMatch *)self)->obj10000;
        if (*(s32 *)(q + *(s32 *)(q - 0x5150) * 4 - 0x632c) > *(s32 *)(q + *(s32 *)(q - 0x514c) * 4 - 0x632c)) {
            k = *(s32 *)(q - 0x5160);
            if (k == 5 || k >= 9) ADD(0x87);
        }
    }
    if (Player_HasIntimidatingPitcherTrait(p31)) ADD(0x88);
    if (Player_HasBattlerTrait(p31)) ADD(0x89);
    kind = Player_GetTrajectory(p30);
    v = Player_GetPower(p30);
    switch (kind) {
    case 3: ADD(0x8a); break;
    case 2: ADD(0x8b); break;
    case 1: ADD(0x8c); break;
    default: ADD(0x8d); break;
    }
    switch (v) {
    case 0xe7 ... 0x7fffffff: ADD(0x8e); break;
    case 0xd3 ... 0xe6: ADD(0x8f); break;
    case 0xbf ... 0xd2: ADD(0x90); break;
    case 0xab ... 0xbe: ADD(0x91); break;
    case 0x97 ... 0xaa: ADD(0x92); break;
    case 0x83 ... 0x96: ADD(0x93); break;
    case 0x6f ... 0x82: ADD(0x94); break;
    case 0x5b ... 0x6e: ADD(0x95); break;
    default: ADD(0x96); break;
    }
    SimMatch_Clamp(self, a, 1, 0x14);
    SimMatch_Clamp(self, b, 0xa, 0x5a);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void SimMatch_CountCaughtByPitcher(u8 *arg0);
extern void SimMatch_CountStealAllowed(u8 *arg0);
extern void SimMatch_CountStealOnCatcher(u8 *arg0);
extern void SimMatch_CountRunnerCaught(u8 *arg0);
extern void SimMatch_CountStealTry(u8 *arg0, s32 arg1);
extern void SimMatch_CountSteal(u8 *arg0, s32 arg1);
extern void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2);
extern void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2);
extern void SimMatch_ClearBase(u8 *arg0, s32 arg1);
extern u8 Player_GetArmStrength(u8 *);
/* Match worked out only with numbers: lets the runner on first try to steal second, unless his team is ahead by
   one to six runs. */
void SimMatch_TrySteal(void *self_) {
    u8 *self = (u8 *)self_;
    if (SimMatch_IsBattingSideAhead(self) == 0 && SimMatch_HasRunner(self, 1) != 0 && SimMatch_HasRunner(self, 2) == 0) {
        u32 lim = *(u32 *)((u8 *)((SimMatch *)self)->unk9C9C + 8);
        if ((u32)SimMatch_RandBelow(self, 0x64) < lim) {
            void *p = *(void **)(*(u8 **)(*(u8 **)(self + 0x10000 - 0x6364) + 0x10) + 0xc);
            void *q = *(void **)(*(u8 **)(*(u8 **)&((SimMatch *)self)->chosen[((SimMatch *)self)->bside][1] + 0x10) + 0xc);
            u8 c = Player_GetArmStrength(q);
            s8 b = Player_GetCatcherTrait(q);
            s8 a = Player_GetStealingTrait(p);
            u8 e = Player_GetRunSpeed(p);
            s32 val;
            s32 dd;
            SimMatch_CountStealTry(self, 1);
            dd = (e - c) * 3;
            val = dd + 0x46;
            val += a * 10;
            val -= (b - 2) * 5;
            SimMatch_Clamp(self, &val, 1, 0x64);
            if ((u32)SimMatch_RandBelow(self, 0x64) < val) {
                SimMatch_CountSteal(self, 1);
                SimMatch_CountStealAllowed(self);
                SimMatch_CountStealOnCatcher(self);
                SimMatch_MoveRunner(self, 1, 2);
            } else {
                SimMatch_CountCaughtByPitcher(self);
                SimMatch_CountRunnerCaught(self);
                SimMatch_AddOuts(self, 1, 1);
                SimMatch_ClearBase(self, 1);
            }
        }
    }
}

/* Match worked out only with numbers: rolls whether the pitcher catches the runner on first. */
void SimMatch_TryPickoff(u8 *arg0) {
    u32 n = 1;
    if (Player_HasPickoffTrait(*(void **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC)) != 0) {
        n = 2;
    }
    if (SimMatch_HasRunner(arg0, 1) != 0 && (u32)SimMatch_RandBelow(arg0, 100) < n) {
        SimMatch_ApplyPickoff(arg0, 1);
    }
}
extern void SimMatch_CountPassedBall(u8 *arg0);
extern void SimMatch_ApplyWildPitch(u8 *arg0);
extern s8 Player_HasPoorSetPositionTrait(void *);
extern u8 Player_GetErrorResistance(void *);
/* Match worked out only with numbers: rolls a wild pitch or a passed ball with men on base. */
void SimMatch_TryWildPitch(void *self_) {
    if (SimMatch_HasRunner(self_, 3) != 0 || SimMatch_HasRunner(self_, 2) != 0 || SimMatch_HasRunner(self_, 1) != 0) {
        u8 *q;
        u8 *p;
        u32 lim;
        s32 val;

        p = *(u8 **)(*(u8 **)(((SimMatch *)self_)->unk9CA8 + 0x10) + 0xc);
        q = *(u8 **)(*(u8 **)(*(u8 **)&((SimMatch *)self_)->chosen[((SimMatch *)self_)->bside][1] + 0x10) + 0xc);
        lim = Player_HasPoorSetPositionTrait(p) ? 0x50 : 0x3c;

        if ((u32)SimMatch_RandBelow(self_, 0x64) >= lim) {
            if (Player_GetControl((void *)p) > 0xaa) {
                val = 1;
            } else if (Player_GetControl((void *)p) > 0x96) {
                val = 2;
            } else if (Player_GetControl((void *)p) > 0x82) {
                val = 3;
            } else {
                val = Player_GetControl((void *)p) > 0x6e ? 4 : 5;
            }
            if ((u32)SimMatch_RandBelow(self_, 0x64) < val) {
                ((void (*)(void *, s32))SimMatch_ApplyWildPitch)(self_, ((SimMatch *)self_)->unkAEB0);
            } else {
                u8 a = Player_GetFielding(q);
                u8 b = Player_GetErrorResistance(q);
                s8 c = Player_GetCatcherTrait(q);
                val = -((a >> 1) - 4);
                val -= (b >> 1) - 4;
                val -= (c >> 1) - 1;
                SimMatch_Clamp(self_, &val, 0, 5);
                if ((u32)SimMatch_RandBelow(self_, 0x64) < val) {
                    SimMatch_CountPassedBall(self_);
                }
            }
        }
    }
}

s8 Player_HasPickoffTrait(void *arg0);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1);
void SimMatch_CountFlyPitched(u8 *arg0);
/* Match worked out only with numbers: tells whether a runner got on by an error. */
s32 SimMatch_IsRunnerUnearned(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0 && p[0x2F] != 0) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: notes that a runner got on by an error. */
void SimMatch_MarkUnearned(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0) {
        p[0x2F] = 1;
    }
}

/* Match worked out only with numbers: tells whether there is somebody on a base; 0 is the batter. */
s32 SimMatch_HasRunner(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0 && *(s32 *)(p + 0x30) != 0) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: leaves a base empty. */
void SimMatch_ClearBase(u8 *arg0, s32 arg1) {
    memset(arg0 + 0x10000 - 0x6368 + arg1 * 4, 0, 4);
}

/* Match worked out only with numbers: moves the man of a base to another one. */
void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2) {
    u8 *src = (u8 *)arg0 + 0x10000 + arg1 * 4;
    if (*(s32 *)(src - 0x6368) != 0 && SimMatch_HasRunner(arg0, arg1) != 0) {
        *(s32 *)((u8 *)arg0 + 0x10000 + arg2 * 4 - 0x6368) = *(s32 *)(src - 0x6368);
        SimMatch_ClearBase(arg0, arg1);
    }
}
s32 SimMatch_IsRunnerUnearned(void *arg0, s32 arg1);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ClearBase(u8 *arg0, s32 arg1);
void SimMatch_NoteLead(u8 *arg0);
void SimMatch_AddRun(u8 *arg0);
void SimMatch_CountRun(u8 *arg0, s32 arg1);
s32 SimMatch_IsWinner(void *arg0, H770 *arg1);
void SimMatch_SetWinner(void *arg0, H770 *arg1, s32 arg2);
void SimMatch_SetLoser(void *arg0, H770 *arg1, s32 arg2);
void SimMatch_CountRunAllowed(u8 *arg0, u8 *arg1);
void SimMatch_CountEarnedRun(u8 *arg0, u8 *arg1);
typedef struct F76D284 { u8 pad0; u8 x0 : 4; u8 f08 : 1; u8 f04 : 1; u8 x1 : 2; u8 f80 : 1; u8 x2 : 7; } F76D284;
typedef struct { H770 *h; u8 pad[0x184]; } R76D284;
typedef struct { u8 pad0[0x1158]; R76D284 t[2][40]; } T76D284;
#define H76D284(self, team, i) (*(H770 **)((self) + (team) * 0x3d40 + (i) * 0x188 + 0x1158))
#define S76D284(self, i) (*(u8 **)((self) + 0x10000 - 0x6368 + (i) * 4))
#define W76D284(self, off) (*(s32 *)((self) + 0x10000 + (off)))
/* Match worked out only with numbers: brings a runner home: run, earned run, and who may win and lose. */
void SimMatch_ScoreRunner(u8 *self, s32 idx) {
    s32 t;
    s32 j;
    if (S76D284(self, idx) != 0 && ((s32 (*)(void *, s32))SimMatch_HasRunner)(self, idx) != 0) {
        ((void (*)(u8 *))SimMatch_AddRun)(self);
        SimMatch_CountRun(self, idx);
        if (((s32 *)((u8 *)&((SimMatch *)self)->score[0]))[((SimMatch *)self)->unkAEB0] == ((s32 *)(self + 0x10000 - 0x632c))[((SimMatch *)self)->bside]) {
            for (t = 0; t < 2; t++) {
                for (j = 0; j < ((SimMatch *)self)->idx[t - 2]; j++) {
                    ((F76D284 *)H76D284(self, t, j)->f)->f08 = 0;
                    ((F76D284 *)H76D284(self, t, j)->f)->f04 = 0;
                    ((F76D284 *)H76D284(self, t, j)->f)->f80 = 0;
                }
            }
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x16] = 0;
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x15] = 0;
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x14] = 0;
        } else {
            s32 found;
            s32 i;
            s32 team;
            team = W76D284(self, -0x632c) <= ((SimMatch *)self)->score[1];
            found = 0;
            for (i = 0; i < ((SimMatch *)self)->idx[team - 2]; i++) {
                SimMatch_SetLoser(self, ((T76D284 *)self)->t[team][i].h, 0);
                if (SimMatch_IsWinner(self, ((T76D284 *)self)->t[team][i].h) != 0) {
                    found = 1;
                }
            }
            if (found == 0) {
                R76D284 *players = ((T76D284 *)self)->t[team];
SimMatch_SetWinner(self, players[*(s32 *)(self + 0x10000 + team * 4 - 0x6334)].h, 1);
                SimMatch_SetLoser(self, *(H770 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10), 1);
            }
        }
        ((void (*)(u8 *))SimMatch_NoteLead)(self);
        if (((s32 (*)(void *, s32))SimMatch_IsRunnerUnearned)(self, idx) == 0) {
            SimMatch_CountEarnedRun(self, *(u8 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10));
        }
        SimMatch_CountRunAllowed(self, *(u8 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10));
        ((void (*)(u8 *, s32))SimMatch_ClearBase)(self, idx);
    }
}

/* Match worked out only with numbers: notes which team scored first and which one is ahead now. */
void SimMatch_NoteLead(u8 *arg0) {
    if (((MatchState *)gMatch)->unk1A122 == 0xFF) {
        ((MatchState *)gMatch)->unk1A122 = ((SimMatch *)arg0)->unkAEB0;
        return;
    }
    if (((MatchState *)gMatch)->unk1A123 == 0xFF) {
        if (((MatchState *)gMatch)->unk1A122 == 0) {
            if (((SimMatch *)arg0)->score[0] < ((SimMatch *)arg0)->score[1]) {
                ((MatchState *)gMatch)->unk1A123 = 1;
                ((MatchState *)gMatch)->unk1A124 = 0;
            }
        } else if (((MatchState *)gMatch)->unk1A122 == 1) {
            if (((SimMatch *)arg0)->score[0] > ((SimMatch *)arg0)->score[1]) {
                ((MatchState *)gMatch)->unk1A123 = 0;
                ((MatchState *)gMatch)->unk1A124 = 1;
            }
        }
    } else {
        if (((SimMatch *)arg0)->score[0] > ((SimMatch *)arg0)->score[1]) {
            ((MatchState *)gMatch)->unk1A123 = 0;
            ((MatchState *)gMatch)->unk1A124 = 1;
        } else if (((SimMatch *)arg0)->score[0] < ((SimMatch *)arg0)->score[1]) {
            ((MatchState *)gMatch)->unk1A123 = 1;
            ((MatchState *)gMatch)->unk1A124 = 0;
        }
    }
}
#pragma opt_common_subs off
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x18]; u8 x18; u8 x19; } T76D6;
typedef struct { u8 pad[0xc]; void *xc; u8 pad10[4]; T76D6 *x14; } O76D6;
typedef struct { u8 pad[0x10]; O76D6 *x10; } I76D6;
typedef struct { I76D6 *s[9]; } R76D6;
s8 Player_GetThrowingTrait(void *);
s8 Player_HasGoldGloverTrait(void *);
s8 Player_HasLaserBeamTrait(void *);
s8 Player_HasTackleTrait(void *);
s8 Player_HasBlockerTrait(void *);
s32 Player_HasBarehandTrait(void *);
u8 Player_GetRunSpeed(void *);
u8 Player_GetFielding(void *);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ClearBase(u8 *arg0, s32 arg1);
void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2);
void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2);
void SimMatch_CountRunsBattedIn(u8 *arg0, u8 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
/* Match worked out only with numbers: lets a runner go for one base more on a hit to the outfield, and rolls
   whether he makes it. */
s32 SimMatch_TryExtraBase(u8 *p, s32 a) {
    void *pl;
    s32 f1;
    s32 step;
    void *def;
    T76D6 *s1;
    T76D6 *s2;
    s32 k;
    s32 v;
    s8 c1;
    s32 c2;
    s32 v2;
    s32 c3;
    s32 c4;
    s32 f2;
    s32 f3;
    s32 x;
    s32 n;
    s32 t;
    s32 b;
    I76D6 **row;
    if (SimMatch_HasRunner(p, a) == 0) return 0;
    t = ((SimMatch *)p)->result;
    if ((u32)t <= 8) step = 1;
    else if ((u8)(t + 0xf7) <= 8) step = 2;
    else if ((u8)(t + 0xee) <= 8) step = 3;
    switch (t) {
    case 6: k = 6; break;
    case 7: k = 7; break;
    case 8: k = 8; break;
    case 15: k = 6; break;
    case 16: k = 7; break;
    case 17: k = 8; break;
    case 24: k = 6; break;
    case 25: k = 7; break;
    case 26: k = 8; break;
    default:
        SimMatch_MoveRunner(p, a, a + step);
        return 0;
    }
    b = a + step + 2;
    if (b > 4) b = 1;
    pl = ((I76D6 **)((u8 *)&((SimMatch *)p)->unk9C98))[a]->x10->xc;
    row = ((R76D6 *)(((SimMatch *)p)->chosen))[((SimMatch *)p)->bside].s;
    def = row[k]->x10->xc;
    s1 = row[k]->x10->x14;
    s2 = row[b]->x10->x14;
    if ((a == 1 && SimMatch_HasRunner(p, 3) != 0) || (a == 0 && SimMatch_HasRunner(p, 2) != 0)) {
        SimMatch_MoveRunner(p, a, a + step);
        return 0;
    }
    if (a == 0) {
        switch ((s8)((s32 (*)(void *))Player_HasAggressiveRunningTrait)(pl)) {
        case -1: n = 5; break;
        case 1: n = 15; break;
        default: n = 10; break;
        }
    } else {
        switch ((s8)((s32 (*)(void *))Player_HasAggressiveRunningTrait)(pl)) {
        case -1: n = 10; break;
        case 1: n = 30; break;
        default: n = 20; break;
        }
    }
    if ((u32)SimMatch_RandBelow(p, 100) < n) {
        if (a == 0) {
            s1->x19++;
            s2->x18++;
            SimMatch_AddOuts(p, 1, 0);
            SimMatch_ClearBase(p, a);
            return 1;
        } else {
            v = Player_GetRunSpeed(pl);
            c1 = ((s32 (*)())Player_GetBaseRunningTrait)(pl);
            c2 = Player_HasTackleTrait(pl);
            v2 = Player_GetFielding(def);
            c3 = Player_GetThrowingTrait(def);
            c4 = (s8)Player_HasBlockerTrait(def);
            f1 = Player_HasGoldGloverTrait(def) != 0;
            f2 = Player_HasLaserBeamTrait(def) != 0;
            f3 = Player_HasBarehandTrait(def);
            x = v * 2 - (v2 + c3) + 80;
            switch (c1) {
            case -1: x -= 5; break;
            case 1: x += 5; break;
            }
            if (c2 != 0) x += 5;
            if (c4 != 0) x -= 5;
            if (f1 != 0) x -= 5;
            if (f2 != 0) x -= 10;
            if (f3 != 0) x -= 3;
            if ((u32)SimMatch_RandBelow(p, 100) < x) {
                b = a + step + 1;
                if (b >= 4) {
                    ((s32 (*)())SimMatch_ScoreRunner)(p, a);
                    SimMatch_CountRunsBattedIn(p, ++((SimMatch *)p)->unkAEBC);
                } else {
                    SimMatch_MoveRunner(p, a, b);
                }
            } else {
                s1->x19++;
                s2->x18++;
                SimMatch_AddOuts(p, 1, 0);
                SimMatch_ClearBase(p, a);
                return 1;
            }
        }
    } else {
        SimMatch_MoveRunner(p, a, a + step);
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

/* Match worked out only with numbers: tells whether the team at bat is ahead by one to six runs. */
int SimMatch_IsBattingSideAhead(u8 *arg0) {
    s32 a = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->bside];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->unkAEB0];
    if (b <= a + 6 && b > a) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: tells whether the match is over. */
s32 SimMatch_IsOver(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 r = 0;
    s32 v = ((SimMatch *)p)->unkAEA0;
    if (v >= ((SimMatch *)p)->unkAEA8) {
        r = 1;
    } else if (v >= ((SimMatch *)p)->lastInning && ((SimMatch *)p)->score[0] != ((SimMatch *)p)->score[1]) {
        r = 1;
    }
    return r;
}

/* Match worked out only with numbers: adds a run to the team at bat. */
void SimMatch_AddRun(u8 *arg0) {
    ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->unkAEB0]++;
}

/* Match worked out only with numbers: adds outs and writes them to the pitcher and the fielders. */
void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2) {
    ((SimMatch *)arg0)->unkAEAC += arg1;
    SimMatch_CountPitcherOuts(arg0, arg1, arg2);
}

/* Match worked out only with numbers: tells how many outs there are. */
s32 SimMatch_GetOuts(void *arg0) {
    return ((SimMatch *)arg0)->unkAEAC;
}
typedef struct { u8 b0, b1, b2, b3, b4, b5, b6; } Log76DAEC;
typedef struct { u8 pad0[0x9D00]; Log76DAEC log[2][100]; } G76DAEC;
extern void SimMatch_LogLastPitch(u8 *);
/* Match worked out only with numbers: writes the plate appearance in the log of the match. */
void SimMatch_LogPlateAppearance(u8 *arg0) {
    u8 Player_GetThrowingHand(void *);
    u8 Player_GetBattingSide(void *);
    s32 page = ((SimMatch *)arg0)->unkAEB0;
    Log76DAEC *e = &((G76DAEC *)arg0)->log[page][((s32 *)(((SimMatch *)arg0)->num))[page]];
    s32 a = ((s32 (*)(void *))Player_GetBattingSide)(*(u8 **)(*(u8 **)(*(u8 **)&((SimMatch *)arg0)->byPosition[page][((s32 *)(((SimMatch *)arg0)->idx))[page]] + 0x10) + 0xC));
    s32 b = ((s32 (*)(void *))Player_GetThrowingHand)(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC));
    if ((u8)a == 1 || ((u8)a == 2 && (u8)b == 0)) {
        e->b2 = 1;
    } else {
        e->b2 = 0;
    }
    e->b0 = **(s32 **)(arg0 + 0x9C08 + *(s32 *)(arg0 + 0xAEB0) * 0x24 + ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] * 4);
    e->b5 = ((SimMatch *)arg0)->result;
    e->b4 = ((SimMatch *)arg0)->unkAEA0;
    e->b3 = ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)];
    e->b6 = ((SimMatch *)arg0)->unkAEBC;
    e->b1 = **(s32 **)(arg0 + 0x9CA8);
    SimMatch_LogLastPitch(arg0);
}

void SimMatch_CountPitcherOuts(u8 *arg0, s32 arg1, s32 arg2);
/* Match worked out only with numbers: notes that a pitcher has left and cannot come back. */
void SimMatch_MarkPitcherUsed(void *arg0, void *arg1) {
    u8 *p = *(u8 **)((char *)arg1 + 0xC);
    *p |= 1;
}

/* Match worked out only with numbers: notes that a player has left and cannot come back. */
void SimMatch_MarkBatterUsed(void *arg0, void *arg1) {
    u8 *p = ((Item769 *)arg1)->unkC;
    *p |= 1;
}

/* Match worked out only with numbers: on All-Star day, gives the best player of the winning team to the season. */
void SimMatch_StoreAllStarMvp(u8 *arg0) {
    typedef struct { u8 pad0[0x10]; u16 *player; u8 pad14[0x174]; } Slot;
    typedef struct { u8 pad0[0x10]; u16 *player; u8 pad14[0x20]; } SubSlot;
    typedef struct {
        u8 pad0[0x1148];
        Slot slots[2][40];
        SubSlot subs[2][40];
        u8 pad9C08[0xCC];
        s32 score[2];
        u8 pad9CDC[0x11A1];
        u8 sub;
        u8 padAE7E[0xF];
        u8 slot;
    } Obj;
    Obj *self = (Obj *)arg0;
    s32 side;
    s32 id;
    u8 slot;
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && Season_IsAllStarDay(Season_GetCalendar())) {
        id = 0;
        side = self->score[0] <= self->score[1];
        if (self->sub != 0xFF) {
            id = *self->subs[side][self->sub].player;
        } else {
            slot = self->slot;
            if (slot != 0xFF) {
                id = *self->slots[side][slot].player;
            }
        }
        if (id != 0) {
            AllStar_SetMvp((void *)id);
        }
    }
}

/* Match worked out only with numbers: notes that the man of a base has taken part. */
void SimMatch_MarkRunnerPlayed(void *arg0, s32 arg1) {
    void **t = (void **)((u8 *)&((SimMatch *)arg0)->unk9C98);
    u8 *p = *(u8 **)((char *)t[arg1] + 0xC);
    p[3] = 1;
}
/* Match worked out only with numbers: notes that the nine fielders have taken part. */
void SimMatch_MarkFieldersPlayed(u8 *arg0) {
    Screen769 *s = (Screen769 *)arg0;
    s32 i;
    for (i = 0; i < 9; i++) {
        s->chosen[s->side][i]->unkC[3] = 1;
    }
}

extern void SimMatch_CountHit(u8 *);
extern void SimMatch_CountTripleAllowed(u8 *);
extern void SimMatch_CountDoubleAllowed(u8 *);
void fn_1_76DE2C(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9C98;
    Flags76DE2C *q = *(Flags76DE2C **)(*(u8 **)(p + 0x10) + 0x14);
    q->hi = (*(Flags76DE2C **)(p + 0xC))->lo;
}
/* Match worked out only with numbers: adds the outs to the time the nine fielders have played. */
void SimMatch_CountFielderOuts(u8 *arg0, s32 arg1) {
    Screen769 *s = (Screen769 *)arg0;
    s32 i;
    for (i = 0; i < 9; i++) {
        Item769 *p = (Item769 *)((SimMatch *)s)->chosen[s->side][i];
        if (p != 0) {
            u8 *q = *(u8 **)(p->unk10 + 0x14);
            q[5] = q[5] + arg1;
        }
    }
}
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
void SimMatch_Clamp(void *, s32 *, s32, s32);
extern s8 Player_GetPatienceTrait(void *);
extern s8 Player_HasQuickTempoTrait(void *);
extern void SimMatch_CountPitches(u8 *, s32);
#define V76DF1C (*(s32 *)(arg0 + 0x10000 - 0x5148))
#define T76DF1C (*(u8 *)(arg0 + 0x10000 - 0x5143))
/* Match worked out only with numbers: rolls how many pitches the batter took. */
void SimMatch_RollPitchCount(u8 *arg0) {
    s32 a = 1;
    s32 b = 0;
    u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
    u8 *q = *(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10);
    u16 *x = *(u16 **)(p + 0x14);
    u8 *y = *(u8 **)(p + 0xC);
    u8 *z = *(u8 **)(q + 0xC);
    s32 t;
    s8 r;
    switch (((SimMatch *)arg0)->result) {
    case 0x23:
        ((SimMatch *)arg0)->unkAEB8 = 4;
        break;
    case 0x1F:
        a = 3;
        b = 4;
        break;
    case 0x6D:
        a = 4;
        b = 3;
        break;
    case 0x6E:
        a = 4;
        b = 3;
        break;
    default:
        a = 5;
        b = 1;
        break;
    }
    if (T76DF1C != 0x23) {
        if ((u32)SimMatch_RandBelow(arg0, 0x64) < 0x5A) {
        ((SimMatch *)arg0)->unkAEB8 = b + SimMatch_RandBelow(arg0, a);
    } else {
        ((SimMatch *)arg0)->unkAEB8 = SimMatch_RandBelow(arg0, 6) + 3;
        }
    }
    r = (s8)Player_GetPatienceTrait(y);
    t = T76DF1C;
    if ((u32)(t - 0x6D) > 1 && t != 0x1F && t != 0x23) {
        if (r == 1) {
            ((SimMatch *)arg0)->unkAEB8 -= SimMatch_RandBelow(arg0, 3);
        } else if (r == -1) {
            ((SimMatch *)arg0)->unkAEB8 += SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasQuickTempoTrait(z) != 0) {
            ((SimMatch *)arg0)->unkAEB8 -= SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasToughOutTrait(y) != 0) {
            ((SimMatch *)arg0)->unkAEB8 += SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasFirstPitchTrait(y) != 0 && (u32)SimMatch_RandBelow(arg0, 0x64) < 0x14) {
            ((SimMatch *)arg0)->unkAEB8 = 1;
        }
        SimMatch_Clamp(arg0, &((SimMatch *)arg0)->unkAEB8, 1, 9);
    }
    x[1] = x[1] + ((SimMatch *)arg0)->unkAEB8;
    SimMatch_CountPitches(arg0, V76DF1C);
}

/* Match worked out only with numbers: counts a turn at the plate for the batter and the pitcher. */
void SimMatch_CountPlateAppearance(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[6]++;
    SimMatch_CountAtBatAgainstLeft(arg0);
    SimMatch_CountAtBatWithScoring(arg0);
    SimMatch_CountAtBatBasesFull(arg0);
    SimMatch_MarkPinchAtBat(arg0);
    SimMatch_CountBatterFaced(arg0);
}

extern void SimMatch_CountAtBatAgainstLeft(u8 *);
extern void SimMatch_CountAtBatWithScoring(u8 *);
extern void SimMatch_CountAtBatBasesFull(u8 *);
extern void SimMatch_MarkPinchAtBat(u8 *);
extern void SimMatch_CountHitAgainstLeft(u8 *);
extern void SimMatch_CountHitWithScoring(u8 *);
extern void SimMatch_CountHitBasesFull(u8 *);
extern void SimMatch_CountHitOnFirstPitch(u8 *);
extern void SimMatch_MarkPinchHit(u8 *);
extern void SimMatch_CountHitAllowed(u8 *);
extern void SimMatch_CountGrounderPitched(u8 *);
/* Match worked out only with numbers: counts a hit. */
void SimMatch_CountHit(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[7]++;
    SimMatch_CountHitAgainstLeft(arg0);
    SimMatch_CountHitWithScoring(arg0);
    SimMatch_CountHitBasesFull(arg0);
    SimMatch_CountHitOnFirstPitch(arg0);
    SimMatch_MarkPinchHit(arg0);
    SimMatch_CountHitAllowed(arg0);
    ((s32 *)((u8 *)&((SimMatch *)arg0)->unk9CE4))[((SimMatch *)arg0)->unkAEB0]++;
}

/* Match worked out only with numbers: counts a double. */
void SimMatch_CountDouble(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x8]++;
    SimMatch_CountHit(arg0);
    SimMatch_CountDoubleAllowed(arg0);
}

/* Match worked out only with numbers: counts a triple. */
void SimMatch_CountTriple(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x9]++;
    SimMatch_CountHit(arg0);
    SimMatch_CountTripleAllowed(arg0);
}

extern void SimMatch_StartHomeRunKind(u8 *);
extern void SimMatch_NoteHomeRunSide(u8 *);
extern void SimMatch_NotePinchHomeRun(u8 *);
extern void SimMatch_NoteGrandSlam(u8 *);
extern void SimMatch_NoteComebackHomeRun(u8 *);
extern void SimMatch_CountHomeRunAgainstLeft(u8 *);
extern void SimMatch_CountHomeRunWithScoring(u8 *);
extern void SimMatch_CountHomeRunBasesFull(u8 *);
extern void SimMatch_MarkLeadOffHomeRun(u8 *);
extern void SimMatch_MarkPinchHomeRun(u8 *);
extern void SimMatch_CountHomeRunAllowed(u8 *);
extern void SimMatch_CountTripleAllowed(u8 *);
extern void SimMatch_CountDoubleAllowed(u8 *);
extern void SimMatch_CountStrikeoutPitched(u8 *);
/* Match worked out only with numbers: counts a home run and what kind it was. */
void SimMatch_CountHomeRun(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0xA]++;
    SimMatch_StartHomeRunKind(arg0);
    SimMatch_NoteHomeRunSide(arg0);
    SimMatch_NotePinchHomeRun(arg0);
    SimMatch_NoteGrandSlam(arg0);
    SimMatch_NoteComebackHomeRun(arg0);
    SimMatch_CountHit(arg0);
    SimMatch_CountHomeRunAgainstLeft(arg0);
    SimMatch_CountHomeRunWithScoring(arg0);
    SimMatch_CountHomeRunBasesFull(arg0);
    SimMatch_MarkLeadOffHomeRun(arg0);
    SimMatch_MarkPinchHomeRun(arg0);
    SimMatch_CountHomeRunAllowed(arg0);
}

/* Match worked out only with numbers: counts a strikeout. */
void SimMatch_CountStrikeout(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x11]++;
    SimMatch_CountStrikeoutPitched(arg0);
}

/* Match worked out only with numbers: counts a double play the batter hit into. */
void SimMatch_CountDoublePlay(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x12]++;
}

/* Match worked out only with numbers: counts an out on the ground. */
void SimMatch_CountGrounder(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x13]++;
    SimMatch_CountGrounderPitched(arg0);
}

/* Match worked out only with numbers: counts an out on a fly. */
void SimMatch_CountFly(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x14]++;
    SimMatch_CountFlyPitched(arg0);
}

void SimMatch_CountWalk(u8 *arg0);
void SimMatch_CountWalkAllowed(u8 *arg0);
void SimMatch_CountHitBatter(u8 *arg0);
/* Match worked out only with numbers: counts a sacrifice bunt. */
void SimMatch_CountSacrificeBunt(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0xD]++;
}

/* Match worked out only with numbers: counts a sacrifice fly. */
void SimMatch_CountSacrificeFly(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0xE]++;
}

/* Match worked out only with numbers: counts a walk. */
void SimMatch_CountWalk(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0xF]++;
    SimMatch_CountWalkAllowed(arg0);
}

/* Match worked out only with numbers: counts a batter hit by a pitch. */
void SimMatch_CountHitByPitch(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x10]++;
    SimMatch_CountHitBatter(arg0);
}

/* Match worked out only with numbers: counts an intentional walk. */
void SimMatch_CountIntentionalWalk(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0x15]++;
    SimMatch_CountWalk(arg0);
}

void SimMatch_CountWalkAllowed(u8 *arg0);
void SimMatch_CountHitBatter(u8 *arg0);
void SimMatch_CountBattedInAgainstLeft(u8 *arg0);
void SimMatch_CountBattedInWithScoring(u8 *arg0);
void SimMatch_CountBattedInBasesFull(u8 *arg0);
void SimMatch_CountPinchBattedIn(u8 *arg0);
void SimMatch_LogRuns(u8 *arg0, u8 arg1);
/* Match worked out only with numbers: counts the runs the batter brought in. */
void SimMatch_CountRunsBattedIn(u8 *arg0, u8 arg1) {
    u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    q[0xB] = q[0xB] + arg1;
    SimMatch_CountBattedInAgainstLeft(arg0);
    SimMatch_CountBattedInWithScoring(arg0);
    SimMatch_CountBattedInBasesFull(arg0);
    SimMatch_CountPinchBattedIn(arg0);
    SimMatch_LogRuns(arg0, arg1);
}

/* Match worked out only with numbers: counts a run for the runner who scored. */
void SimMatch_CountRun(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)((u8 *)&((SimMatch *)arg0)->unk9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0xC]++;
    }
}

/* Match worked out only with numbers: counts a stolen base. */
void SimMatch_CountSteal(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)((u8 *)&((SimMatch *)arg0)->unk9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x16]++;
    }
}

#pragma force_active on
#pragma force_active reset

/* Match worked out only with numbers: counts a try to steal. */
void SimMatch_CountStealTry(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)((u8 *)&((SimMatch *)arg0)->unk9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x17]++;
    }
}
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x18]; u8 x18; } X76E5;
typedef struct { u8 pad[0xc]; void *xc; u8 pad10[4]; X76E5 *x14; } O76E5;
typedef struct { u8 pad[0x10]; O76E5 *x10; u8 x14[9]; } I76E5;
typedef struct { I76E5 *s[9]; } R76E5;
extern s8 Player_HasSpiderCatchTrait(void *);
s8 Player_HasAggressiveFieldingTrait(void *);
void SimMatch_NoteGreatCatch(u8 *arg0, s32 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
#define IDX (*(s32 *)(p + 0x10000 - 0x514c))
#define ITEM(k) (((R76E5 *)(p + 0x9c50))[IDX].s[k])
#define HIT(k, n) {\
    O76E5 *o;\
    if (ITEM(k) != 0) {\
        o = ITEM(k)->x10;\
        o->x14->x18++;\
        ITEM(k)->x14[k]++;\
        if ((s8)Player_HasSpiderCatchTrait(o->xc) != 0) n = 2;\
        if (Player_HasGoldGloverTrait(o->xc) != 0) n++;\
        if (Player_HasAggressiveFieldingTrait(o->xc) != 0) n++;\
        if ((u32)SimMatch_RandBelow(p, 100) < n) SimMatch_NoteGreatCatch(p, k);\
    }\
}
/* Match worked out only with numbers: gives the out to the fielder who made it, and sometimes notes a great play. */
void SimMatch_CountPutout(u8 *p) {
    s32 k = -1;
    s32 m = -1;
    s32 n;

    switch (((SimMatch *)p)->result) {
    case 0x42:
    case 0x52:
    case 0x5b:
    case 0x64:
    case 0x79:
        k = 0;
        break;
    case 0x53:
    case 0x5c:
    case 0x65:
    case 0x6d:
    case 0x6e:
    case 0x7a:
        k = 1;
        break;
    case 0x2e:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x54:
    case 0x5d:
    case 0x66:
    case 0x7b:
        k = 2;
        break;
    case 0x30:
    case 0x39:
    case 0x55:
    case 0x5e:
    case 0x67:
    case 0x7c:
        k = 3;
        break;
    case 0x56:
    case 0x5f:
    case 0x68:
    case 0x7d:
        k = 4;
        break;
    case 0x57:
    case 0x60:
    case 0x69:
    case 0x7e:
        k = 5;
        break;
    case 0x58:
    case 0x61:
    case 0x6a:
    case 0x7f:
        k = 6;
        break;
    case 0x59:
    case 0x62:
    case 0x6b:
    case 0x80:
        k = 7;
        break;
    case 0x5a:
    case 0x63:
    case 0x6c:
    case 0x81:
        k = 8;
        break;
    case 0x49:
        k = 3;
        m = 2;
        break;
    case 0x4a:
        k = 5;
        m = 2;
        break;
    case 0x4b:
        k = 3;
        m = 2;
        break;
    case 0x4c:
        k = 5;
        m = 2;
        break;
    case 0x4d:
        k = 3;
        m = 2;
        break;
    case 0x4e:
        k = 5;
        m = 2;
        break;
    case 0x4f:
        k = 3;
        m = 2;
        break;
    case 0x50:
        k = 5;
        m = 2;
        break;
    case 0x51:
        k = 3;
        m = 2;
        break;
    }
    n = 1;
    if (k >= 0) HIT(k, n)
    if (m >= 0) {
        k = 1;
        HIT(m, k)
    }
}
#undef IDX
#undef ITEM
#undef HIT
#pragma use_lmw_stmw reset

void SimMatch_NoteGreatThrow(u8 *, s32);
/* Match worked out only with numbers: gives the assists of an out to the fielders who threw. */
void SimMatch_CountAssist(u8 *arg0) {
    s32 first = -1;
    s32 second = -1;
    u8 *q;
    switch (((SimMatch *)arg0)->result) {
    case 46: case 55: case 64: first = 0; break;
    case 47: case 56: case 65: first = 1; break;
    case 48: case 57: case 66: first = 2; break;
    case 49: case 58: case 67: first = 3; break;
    case 50: case 59: case 68: first = 4; break;
    case 51: case 60: case 69: first = 5; break;
    case 52: case 61: case 70: first = 6; break;
    case 53: case 62: case 71: first = 7; break;
    case 54: case 63: case 72: first = 8; break;
    case 73: first = 0; second = 3; break;
    case 74: first = 1; second = 5; break;
    case 75: first = 2; second = 3; break;
    case 76: first = 3; second = 5; break;
    case 77: first = 4; second = 3; break;
    case 78: first = 5; second = 5; break;
    case 79: first = 6; second = 3; break;
    case 80: first = 7; second = 5; break;
    case 81: first = 8; second = 3; break;
    }
    if (first >= 0) {
        u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][first];
        if (p) {
            q = *(u8 **)(p + 0x10);
            (*(u8 **)(q + 0x14))[0x19]++;
            p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + first * 4);
            p[0x1D + first]++;
            if (Player_HasGoldGloverTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 3) SimMatch_NoteGreatThrow(arg0, first);
            } else if (Player_HasAggressiveFieldingTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 2) SimMatch_NoteGreatThrow(arg0, first);
            } else if ((u32)SimMatch_RandBelow(arg0, 100) < 1) {
                SimMatch_NoteGreatThrow(arg0, first);
            }
        }
    }
    if (second >= 0) {
        u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][second];
        if (p) {
            q = *(u8 **)(p + 0x10);
            (*(u8 **)(q + 0x14))[0x19]++;
            p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + second * 4);
            p[0x1D + second]++;
            if (Player_HasGoldGloverTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 3) SimMatch_NoteGreatThrow(arg0, second);
            } else if (Player_HasAggressiveFieldingTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 2) SimMatch_NoteGreatThrow(arg0, second);
            } else if ((u32)SimMatch_RandBelow(arg0, 100) < 1) {
                SimMatch_NoteGreatThrow(arg0, second);
            }
        }
    }
}

/* Match worked out only with numbers: charges the error to the fielder and to his team. */
void SimMatch_CountError(u8 *arg0) {
    s32 idx = -1;
    switch (((SimMatch *)arg0)->result) {
    case 0x6F:
        idx = 0;
        break;
    case 0x70:
        idx = 1;
        break;
    case 0x71:
        idx = 2;
        break;
    case 0x72:
        idx = 3;
        break;
    case 0x73:
        idx = 4;
        break;
    case 0x74:
        idx = 5;
        break;
    case 0x75:
        idx = 6;
        break;
    case 0x76:
        idx = 7;
        break;
    case 0x77:
        idx = 8;
        break;
    }
    if (idx != -1) {
        u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][idx];
        if (p != 0) {
            u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
            q[0x1A]++;
            ((s32 *)((u8 *)&((SimMatch *)arg0)->unk9CDC))[((SimMatch *)arg0)->bside]++;
            ((u8 *(*)[9])(arg0 + 0x9C50))[*(s32 *)(arg0 + 0xAEB4)][idx][0x26 + idx]++;
        }
    }
}

/* Match worked out only with numbers: charges a passed ball to the catcher. */
void SimMatch_CountPassedBall(u8 *arg0) {
    u8 *b = ((SimMatch *)arg0)->obj10000;
    u8 *p = *(u8 **)(b + *(s32 *)(b - 0x514C) * 0x24 - 0x63AC);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x1B] = q[0x1B] + 1;
    }
}
typedef struct I76EC74 { u8 pad0[0x10]; u8 *player; u8 stats[3][9]; u8 pad2F[5]; } I76EC74;
typedef struct G76EC74 { u8 pad0[0x8BC8]; I76EC74 items[2][40]; u8 pad9C08[0x9CAC - 0x9C08]; s32 count[2]; } G76EC74;
#pragma use_lmw_stmw off
/* Match worked out only with numbers: adds up the plays each man had at each position. */
void SimMatch_SumChances(u8 *arg0, s32 side) {
    s32 i;
    s32 k;

    for (i = 0; i < ((G76EC74 *)arg0)->count[side]; i++) {
        I76EC74 *p = (I76EC74 *)((SimMatch *)arg0)->items[side][i];
        for (k = 0; k < 7; k++) {
            if (k != 6) {
                (*(u8 **)(p->player + 0x14))[0x1C + k] = p->stats[0][k] + p->stats[1][k] + p->stats[2][k];
            } else {
                (*(u8 **)(p->player + 0x14))[0x1C + k] = (p->stats[0][6] + p->stats[1][6] + p->stats[2][6])
                    + (p->stats[0][7] + p->stats[1][7] + p->stats[2][7])
                    + (p->stats[0][8] + p->stats[1][8] + p->stats[2][8]);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Match worked out only with numbers: counts for the catcher a runner caught stealing. */
void SimMatch_CountRunnerCaught(u8 *arg0) {
    u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x23] = q[0x23] + 1;
    }
}

/* Match worked out only with numbers: counts against the catcher a stolen base. */
void SimMatch_CountStealOnCatcher(u8 *arg0) {
    u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x24] = q[0x24] + 1;
    }
}

/* Match worked out only with numbers: counts the turn if the pitcher is left-handed. */
void SimMatch_CountAtBatAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x25] = q[0x25] + 1;
    }
}

/* Match worked out only with numbers: counts the hit if the pitcher is left-handed. */
void SimMatch_CountHitAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x26] = q[0x26] + 1;
    }
}

/* Match worked out only with numbers: counts the home run if the pitcher is left-handed. */
void SimMatch_CountHomeRunAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x27] = q[0x27] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in if the pitcher is left-handed. */
void SimMatch_CountBattedInAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x28] = q[0x28] + 1;
    }
}

/* Match worked out only with numbers: counts the turn with runners in scoring position. */
void SimMatch_CountAtBatWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x29] = q[0x29] + 1;
    }
}

/* Match worked out only with numbers: counts the hit with runners in scoring position. */
void SimMatch_CountHitWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2A] = q[0x2A] + 1;
    }
}

/* Match worked out only with numbers: counts the home run with runners in scoring position. */
void SimMatch_CountHomeRunWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2B] = q[0x2B] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in with runners in scoring position. */
void SimMatch_CountBattedInWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2C] = q[0x2C] + 1;
    }
}

/* Match worked out only with numbers: counts the turn with the bases full. */
void SimMatch_CountAtBatBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2D] = q[0x2D] + 1;
    }
}

/* Match worked out only with numbers: counts the hit with the bases full. */
void SimMatch_CountHitBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2E] = q[0x2E] + 1;
    }
}

/* Match worked out only with numbers: counts the home run with the bases full. */
void SimMatch_CountHomeRunBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2F] = q[0x2F] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in with the bases full. */
void SimMatch_CountBattedInBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x30] = q[0x30] + 1;
    }
}

/* Match worked out only with numbers: counts the hit if it came with the first pitch. */
void SimMatch_CountHitOnFirstPitch(u8 *arg0) {
    if (((SimMatch *)arg0)->unkAEB8 == 1) {
        u8 *q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
        q[0x31]++;
    }
}

/* Match worked out only with numbers: counts the runs batted in by a pinch hitter. */
void SimMatch_CountPinchBattedIn(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    ((u8 *)q)[0x32]++;
}

/* Match worked out only with numbers: notes a home run of the first batter of the match. */
void SimMatch_MarkLeadOffHomeRun(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    if (q->top == 0) return;
    if (q->v6 != 1) return;
    if (*(s32 *)(arg0 + 0x10000 + ((SimMatch *)arg0)->unkAEB0 * 4 - 0x6344) != 0) return;
    *(u8 *)((u8 *)q + 0x33) |= 0x80;
}

/* Match worked out only with numbers: notes the hit that ended the match. */
void SimMatch_MarkWinningHit(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)&((SimMatch *)arg0)->byPosition[1][((SimMatch *)arg0)->idx[1]] + 0x10);
    q = *(u8 **)(q + 0x14);
    if (((SimMatch *)arg0)->result > 0x1a) return;
    q[0x33] |= 0x40;
}

void SimMatch_NoteWinningHomeRun(u8 *arg0);
/* Match worked out only with numbers: notes the home run that ended the match. */
void SimMatch_MarkWinningHomeRun(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)&((SimMatch *)arg0)->byPosition[1][((SimMatch *)arg0)->idx[1]] + 0x10);
    q = *(u8 **)(q + 0x14);
    if (((SimMatch *)arg0)->result > 0x1a && ((SimMatch *)arg0)->result < 0x1f) {
        q[0x33] |= 0x20;
        SimMatch_NoteWinningHomeRun(arg0);
    }
}

/* Match worked out only with numbers: notes that a pinch hitter batted. */
void SimMatch_MarkPinchAtBat(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f10 = 1;
}

/* Match worked out only with numbers: notes the hit of a pinch hitter. */
void SimMatch_MarkPinchHit(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f08 = 1;
}

/* Match worked out only with numbers: notes the home run of a pinch hitter. */
void SimMatch_MarkPinchHomeRun(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f04 = 1;
}

void SimMatch_ClearHomeRunKind(u8 *arg0);
/* Match worked out only with numbers: writes in the batter's record what kind of home run it was. */
void SimMatch_StoreHomeRunKind(u8 *arg0) {
    typedef struct { u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; u8 b02 : 1; u8 b01 : 1; } Flags;
    typedef struct { u8 pad[0x9CF8]; u8 *cur; Flags f; } Obj;
    Obj *obj = (Obj *)arg0;
    u8 *q;
    if (!obj->f.b80) return;
    q = *(u8 **)(*(u8 **)(obj->cur + 0x10) + 0x14);
    if (q != 0) {
        if (obj->f.b10 && obj->f.b02 && obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x40;
        } else if (obj->f.b10 && obj->f.b02 && obj->f.b04) {
            q[0x34] |= 0x20;
        } else if (obj->f.b10 && obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x10;
        } else if (obj->f.b10 && obj->f.b08) {
            q[0x34] |= 0x8;
        } else if (obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x80;
        } else if (obj->f.b10) {
            q[0x34] |= 0x4;
        }
        if (obj->f.b40) {
            q[0x34] |= 0x1;
        } else if (obj->f.b20) {
            q[0x34] |= 0x2;
        }
    }
    SimMatch_ClearHomeRunKind(arg0);
}

/* Match worked out only with numbers: notes the position with which a player comes in. */
void SimMatch_SetPosition(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = *(u8 **)(*(u8 **)(&((SimMatch *)arg0)->items[arg1][arg2][16]) + 0x14);
    if (p != 0 && p[0x36] == 0) {
        p[0x37] = arg3;
        p[0x36] = arg3;
    }
}

#pragma function_align 4
/* Match worked out only with numbers: notes the last position of the nine fielders. */
void SimMatch_StoreLastPositions(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 9; i++) {
        u8 *q = *(u8 **)(*(u8 **)((u8 *)((SimMatch *)arg0)->chosen[arg1][i] + 0x10) + 0x14);
        if (q[0x36] != 0) {
            q[0x37] = i + 1;
        }
    }
}
#pragma function_align reset
typedef struct I76F6F4 { u8 pad0[0x10]; u8 *unk10; u8 pad14[0x20]; } I76F6F4;
typedef struct S76F6F4 { u8 pad0[0x10]; u8 *unk10; u8 pad14[0x174]; } S76F6F4;
typedef struct Q76F6F4 { u8 b0, b1, b2, b3; u16 h4; u8 b6, b7, b8, b9, b10, b11, b12; } Q76F6F4;
typedef struct G76F6F4 {
    u8 pad0[0x1148];
    S76F6F4 slots[2][40];
    I76F6F4 items[2][40];
    u8 pad9C08[0x9CAC - 0x9C08];
    s32 countA[2];
    s32 countB[2];
} G76F6F4;
/* Match worked out only with numbers: gives points to the players who had a good day. */
void SimMatch_AddMerit(u8 *arg0, s32 side) {
    G76F6F4 *g = (G76F6F4 *)arg0;
    s32 i;
    for (i = 0; i < g->countB[side]; i++) {
        u8 *r = *(u8 **)(g->items[side][i].unk10 + 0x14);
        Q76F6F4 *q = *(Q76F6F4 **)(g->slots[side][i].unk10 + 0x18);
        if (q->h4 != 0) {
            if (q->b3 == 1) {
                if (q->b8 > 0xF && q->b10 < 3 && r[0x38] < 0xFF) {
                    r[0x38]++;
                }
            } else if (q->b3 == 3) {
                if (q->b8 > 3 && q->b10 == 0 && r[0x38] < 0xFF) {
                    r[0x38]++;
                }
            }
        }
    }
    for (i = 0; i < g->countA[side]; i++) {
        Q76F6F4 *q = *(Q76F6F4 **)(g->items[side][i].unk10 + 0x14);
        if (q->b7 >= 5 || q->b12 >= 5 || q->b10 >= 3) {
            Math_AddToCounter((u8 *)q + 0x38, 2);
        } else if (q->b7 >= 3 || q->b12 >= 3 || q->b10 >= 2) {
            Stats_AddOne((u8 *)q + 0x38);
        }
    }
}

/* Match worked out only with numbers: counts the turns in a row without a hit. */
void SimMatch_UpdateHitlessRun(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9C98;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        if (((SimMatch *)arg0)->result > 0x1E) {
            (*(u16 *)(q + 0x3A))++;
        } else {
            *(u16 *)(q + 0x3A) = 0;
        }
        if (*(u16 *)(q + 0x3C) < *(u16 *)(q + 0x3A)) {
            *(u16 *)(q + 0x3C) = *(u16 *)(q + 0x3A);
        }
    }
}

/* Match worked out only with numbers: counts the home runs in a row. */
void SimMatch_UpdateHomeRunRun(u8 *arg0) {
    u8 *q;
    if (((SimMatch *)arg0)->unk9C98 != 0) {
        q = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0x14);
        if (((SimMatch *)arg0)->result >= 0x1B && ((SimMatch *)arg0)->result <= 0x1E) {
            q[0x3E]++;
        } else {
            q[0x3E] = 0;
        }
        if (q[0x3F] < q[0x3E]) {
            q[0x3F] = q[0x3E];
        }
    }
}

/* Match worked out only with numbers: notes the inning of a great play of the one who made the out. */
void SimMatch_NoteGreatCatch(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][arg1];
    if (p != 0) {
        *(u8 *)(*(u8 **)(*(u8 **)(p + 0x10) + 0x14) + 0x40) = ((SimMatch *)arg0)->unkAEA0;
    }
}

/* Match worked out only with numbers: notes the inning of a great play of the one who threw. */
void SimMatch_NoteGreatThrow(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)&((SimMatch *)arg0)->chosen[((SimMatch *)arg0)->bside][arg1];
    if (p != 0) {
        *(u8 *)(*(u8 **)(*(u8 **)(p + 0x10) + 0x14) + 0x41) = ((SimMatch *)arg0)->unkAEA0;
    }
}

/* Match worked out only with numbers: adds the result to the last eight of the batter. */
void SimMatch_LogResult(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9C98;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x41] = ((SimMatch *)arg0)->result;
        } else {
            q[0x42] = q[0x43];
            q[0x43] = q[0x44];
            q[0x44] = q[0x45];
            q[0x45] = q[0x46];
            q[0x46] = q[0x47];
            q[0x47] = q[0x48];
            q[0x48] = q[0x49];
            q[0x49] = ((SimMatch *)arg0)->result;
        }
    }
}

/* Match worked out only with numbers: adds the runs batted in to the last eight turns of the batter. */
void SimMatch_LogRuns(u8 *arg0, u8 arg1) {
    u8 *p = ((SimMatch *)arg0)->unk9C98;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x49] = arg1;
        } else {
            q[0x4A] = q[0x4B];
            q[0x4B] = q[0x4C];
            q[0x4C] = q[0x4D];
            q[0x4D] = q[0x4E];
            q[0x4E] = q[0x4F];
            q[0x4F] = q[0x50];
            q[0x50] = q[0x51];
            q[0x51] = arg1;
        }
    }
}

/* Match worked out only with numbers: adds the pitcher to the last eight turns of the batter. */
void SimMatch_LogPitcher(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9C98;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x51] = *(s32 *)((SimMatch *)arg0)->unk9CA8;
        } else {
            q[0x52] = q[0x53];
            q[0x53] = q[0x54];
            q[0x54] = q[0x55];
            q[0x55] = q[0x56];
            q[0x56] = q[0x57];
            q[0x57] = q[0x58];
            q[0x58] = q[0x59];
            q[0x59] = *(s32 *)((SimMatch *)arg0)->unk9CA8;
        }
    }
}

/* Match worked out only with numbers: forgets the kind of the last home run. */
void SimMatch_ClearHomeRunKind(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x6308, 0, 8);
}

/* Match worked out only with numbers: begins to note the kind of a home run. */
void SimMatch_StartHomeRunKind(u8 *arg0) {
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x80;
    *(u32 *)(arg0 + 0x10000 - 0x6308) = (u32)((SimMatch *)arg0)->unk9C98;
}

/* Match worked out only with numbers: notes from which side the home run was hit. */
void SimMatch_NoteHomeRunSide(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6308) + 0x10) + 0xC));
    u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0xC));
    if (a == 0 || (a == 2 && b == 1)) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x40;
    } else if (a == 1 || (a == 2 && b == 0)) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x20;
    }
}

/* Match worked out only with numbers: notes whether the home run was a pinch hitter's. */
void SimMatch_NotePinchHomeRun(u8 *arg0) {
    extern u8 Player_GetMainPosition(void *);
    u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6308) + 0x10);
    u8 *q = *(u8 **)(p + 0x14);
    void *r = *(void **)(p + 0xC);
    if (((q[4] >> 7) & 1) == 0 && q[6] == 1 && Player_GetMainPosition(r) != 1) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x10;
    }
}

/* Match worked out only with numbers: notes whether the bases were full. */
void SimMatch_NoteGrandSlam(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 8;
}

/* Match worked out only with numbers: notes that the home run ended the match. */
void SimMatch_NoteWinningHomeRun(u8 *arg0) {
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 4;
}

/* Match worked out only with numbers: should note a home run that turns the score round, but never does. */
void SimMatch_NoteComebackHomeRun(u8 *arg0) {
    s32 a = ((SimMatch *)arg0)->unkAEB0;
    s32 b = ((SimMatch *)arg0)->bside;
    s32 x = *(s32 *)(arg0 + 0x10000 + a * 4 - 0x6314);
    s32 y = *(s32 *)(arg0 + 0x10000 + b * 4 - 0x6314);
    /* BUG (original): one of the two is always true */
    if (y <= x) return;
    if (y >= x) return;
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 2;
}

/* Match worked out only with numbers: forgets the play that put a team ahead. */
void SimMatch_ClearDecidingHit(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x5188, 0, 0x10);
    *(u8 *)(arg0 + 0x10000 - 0x5183) = 0xff;
}
typedef struct {
    u8 pad0[0x9C08];
    s32 *batters[2][9];
    u8 pad9C50[0x9CBC - 0x9C50];
    s32 turn[2];
    u8 pad9CC4[0x9CD4 - 0x9CC4];
    s32 score[2];
    u8 pad9CDC[0x9CEC - 0x9CDC];
    s32 runs[2];
    u8 pad9CF4[0xAE7D - 0x9CF4];
    u8 batter;
    u8 inning8;
    u8 side8;
    u8 kind;
    s8 bases;
    u8 pad82[2];
    u16 play16;
    u8 pad86[0xAEA0 - 0xAE86];
    s32 inning;
    s32 lastInning;
    u8 padA8[0xAEB0 - 0xAEA8];
    s32 side;
    s32 otherSide;
    u8 padB8[0xAEBD - 0xAEB8];
    u8 play;
} Match76FD68;
void SimMatch_StoreDecidingHit(u8 *arg0, s32 bases);
/* Match worked out only with numbers: notes who has put his team ahead and how. */
void SimMatch_NoteDecidingHit(u8 *arg0) {
    Match76FD68 *self = (Match76FD68 *)arg0;
    s32 bases;
    if (self->score[((SimMatch *)self)->unkAEB0] == self->score[((SimMatch *)self)->bside]) {
        SimMatch_ClearDecidingHit(arg0);
        return;
    }
    if (self->score[((SimMatch *)self)->unkAEB0] >= self->score[((SimMatch *)self)->bside] && self->runs[((SimMatch *)self)->unkAEB0] <= self->runs[((SimMatch *)self)->bside]) {
        if (((SimMatch *)self)->unkAEA0 >= ((SimMatch *)self)->lastInning && ((SimMatch *)self)->unkAEB0 == 1 && ((SimMatch *)self)->score[0] < ((SimMatch *)self)->score[1]) {
            self->kind = 3;
        } else if (self->runs[((SimMatch *)self)->unkAEB0] < self->runs[((SimMatch *)self)->bside]) {
            self->kind = 2;
        } else if (self->runs[((SimMatch *)self)->unkAEB0] == self->runs[((SimMatch *)self)->bside]) {
            if (self->runs[((SimMatch *)self)->unkAEB0] > 0 || ((SimMatch *)self)->unkAEA0 > 6) {
                self->kind = 1;
            } else {
                self->kind = 0;
            }
        }
        self->play16 = ((SimMatch *)self)->result;
        /* bases reached by the play that ended the game; -1 = none */
        if (((SimMatch *)self)->result >= 0x1B && ((SimMatch *)self)->result <= 0x1D) {
            bases = 1;
        } else if (((SimMatch *)self)->result == 0x24) {
            bases = 2;
        } else if (((SimMatch *)self)->result >= 0x25 && ((SimMatch *)self)->result <= 0x36) {
            bases = -1;
        } else if (((SimMatch *)self)->result >= 0x37 && ((SimMatch *)self)->result <= 0x3F) {
            bases = 2;
        } else if (((SimMatch *)self)->result >= 0x40 && ((SimMatch *)self)->result <= 0x77) {
            bases = -1;
        } else if (((SimMatch *)self)->result == 0x78) {
            bases = 2;
        } else if (((SimMatch *)self)->result >= 0x79 && ((SimMatch *)self)->result <= 0x7E) {
            bases = -1;
        } else if (((SimMatch *)self)->result >= 0x7F && ((SimMatch *)self)->result <= 0x82) {
            bases = 3;
        } else {
            bases = 0;
        }
        if (bases < 0) {
            SimMatch_ClearDecidingHit(arg0);
            return;
        }
        SimMatch_StoreDecidingHit(arg0, bases);
    }
}
/* Match worked out only with numbers: keeps the batter, the inning and the way of the play that put a team ahead. */
void SimMatch_StoreDecidingHit(u8 *arg0, s32 bases) {
    Match76FD68 *self = (Match76FD68 *)arg0;
    self->batter = **(s32 **)&((SimMatch *)self)->byPosition[((SimMatch *)self)->unkAEB0][self->turn[((SimMatch *)self)->unkAEB0]];
    self->inning8 = ((SimMatch *)self)->unkAEA0;
    self->side8 = ((SimMatch *)self)->unkAEB0;
    self->bases = bases;
}

#pragma dont_inline on
typedef struct { u8 no[0x89C]; } List76FF28;
/* Notes who pitches now in the list of pitchers used: of both teams at the start, later of the one that defends. */
void SimMatch_NotePitcherUsed(void *arg0, s32 both) {
    Match768878 *self = (Match768878 *)arg0;
    s32 i;
    if (both != 0) {
        for (i = 0; i < 2; i++) {
            u8 *u = &((List76FF28 *)(((SimMatch *)self)->obj7DC))[i].no[((SimMatch *)self)->usedCount[i]];
            *u = self->pitcher[i][self->onMound[i]].no;
            ((SimMatch *)self)->usedCount[i]++;
        }
    } else {
        self->team[((SimMatch *)self)->bside].used[self->usedCount[((SimMatch *)self)->bside]] = self->pitcher[((SimMatch *)self)->bside][self->onMound[((SimMatch *)self)->bside]].no;
        self->usedCount[((SimMatch *)self)->bside]++;
    }
}
#pragma dont_inline reset
extern s8 Player_GetRecoveryTrait(void *);
typedef struct F76FFE0 { u8 b0; u8 f80 : 1; u8 f40 : 1; u8 lo : 6; u8 pad2[2]; u16 h4; } F76FFE0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: works out how tired each pitcher is left, by his pitches and his trait. */
void SimMatch_CalcPitcherFatigue(u8 *arg0, s32 side) {
    F76FFE0 *q;
    s32 i;
    void *x;
    s32 v;
    for (i = 0; i < ((SimMatch *)arg0)->idx[side - 2]; i++) {
        u8 *p = arg0 + side * 0x3D40 + i * 0x188;
        q = *(F76FFE0 **)(*(u8 **)(p + 0x1158) + 0x18);
        x = *(void **)(*(u8 **)(p + 0x1158) + 0xC);
        v = 0;
        if (q->f80) {
            if (q->h4 < 0x14) {
                v = 1;
            } else if (q->h4 < 0x28) {
                v = 2;
            } else if (q->h4 < 0x3C) {
                v = 3;
            } else {
                v = q->h4 < 0x50 ? 4 : 5;
            }
        }
        if (q->f40) {
            v++;
        }
        switch (Player_GetRecoveryTrait(x)) {
        case -1:
            v++;
            break;
        case 1:
            v--;
            break;
        }
        SimMatch_Clamp(arg0, &v, 0, 9);
        q->b0 = v;
    }
}
#pragma use_lmw_stmw reset

/* Match worked out only with numbers: tells whether a pitcher has already pitched. */
s32 SimMatch_HasPitched(void *arg0, H770 *arg1) {
    return arg1->f->a0 != 0;
}

/* Match worked out only with numbers: notes that the pitcher has pitched. */
void SimMatch_MarkPitched(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        (*(H770 **)(p + 0x10))->f->a0 = 1;
    }
}

void fn_1_770158(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        (*(H770 **)(p + 0x10))->f->a1 = (*(L770 **)(p + 0xC))->lo;
    }
}
void SimMatch_MarkSaveChance(void *arg0, H770 *arg1);
void SimMatch_MarkSave(void *arg0, H770 *arg1);
/* A new pitcher who comes in with a short lead can earn the save. */
#pragma ppc_iro_level 0
/* Match worked out only with numbers: notes that the new pitcher comes in to protect a small lead. */
void SimMatch_CheckSaveChance(Match768878 *self) {
    Pitcher768878 *p;
    s32 onFirst;
    s32 ours;
    s32 theirs;
    s32 limit;
    s32 runners;
    p = self->pitcher[((SimMatch *)self)->bside] + ((SimMatch *)self)->index[((SimMatch *)self)->bside];
    onFirst = SimMatch_HasRunner(self, 0);
    runners = onFirst;
    runners += SimMatch_HasRunner(self, 1);
    runners += SimMatch_HasRunner(self, 2);
    theirs = ((SimMatch *)self)->score[((SimMatch *)self)->unkAEB0];
    ours = ((SimMatch *)self)->score[((SimMatch *)self)->bside];
    if (ours <= (limit = theirs + 3) && ours > theirs && ((SimMatch *)self)->unkAEA0 < 9) {
        SimMatch_MarkSaveChance(self, (H770 *)p->man);
    } else if ((runners == 1 && ours <= limit && ours > theirs) || (runners == 2 && ours <= theirs + 4 && ours > theirs)
        || (runners == 3 && ours <= theirs + 5 && ours > theirs)) {
        SimMatch_MarkSaveChance(self, (H770 *)p->man);
    }
}
#pragma ppc_iro_level reset

/* Match worked out only with numbers: notes that a pitcher has a chance of a save. */
void SimMatch_MarkSaveChance(void *arg0, H770 *arg1) {
    arg1->f->f20 = 1;
}

/* Match worked out only with numbers: notes the pitcher who finished the match. */
void SimMatch_MarkLastPitcher(void *arg0, H770 *arg1) {
    if (arg1 != 0) {
        arg1->f->f10 = 1;
    }
}

/* Match worked out only with numbers: tells whether a pitcher would win the match now. */
s32 SimMatch_IsWinner(void *arg0, H770 *arg1) {
    if (arg1 != 0) {
        return arg1->f->f08 != 0;
    }
    return 0;
}

/* Match worked out only with numbers: gives or takes the win from a pitcher. */
void SimMatch_SetWinner(void *arg0, H770 *arg1, s32 arg2) {
    arg1->f->f08 = arg2;
}

/* Match worked out only with numbers: gives or takes the loss from a pitcher. */
void SimMatch_SetLoser(void *arg0, H770 *arg1, s32 arg2) {
    ((G770 *)arg1->f)->b5 = arg2;
}

/* Match worked out only with numbers: notes a complete game. */
void SimMatch_MarkCompleteGame(void *arg0, H770 *arg1) {
    ((u8 *)arg1->f)[1] |= 2;
}

/* Match worked out only with numbers: notes a shutout. */
void SimMatch_MarkShutout(void *arg0, H770 *arg1) {
    ((u8 *)arg1->f)[1] |= 1;
}
extern void SimMatch_MarkSave(void *arg0, H770 *arg1);
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(1)
static inline s32 RunnerOn77036C(u8 *arg0, s32 base) { return SimMatch_HasRunner(arg0, base); }
/* Match worked out only with numbers: gives the save to the last pitcher if he did enough. */
void SimMatch_GiveSave(u8 *arg, s32 side) {
    u8 *arg0 = arg;
    u8 *p;
    u8 *q;
    s32 other = !side;
    s32 n;
    s32 b;
    s32 c;
    s32 a;

    q = arg0 + side * 0x3D40;
    p = q + ((s32 *)(((SimMatch *)arg0)->index))[side] * 0x188;
    if (((F770 *)(*(H770 **)(p + 0x1158))->f)->f08) {
        return;
    }
    n = RunnerOn77036C(arg0, 0);
    n += RunnerOn77036C(arg0, 1);
    n += RunnerOn77036C(arg0, 2);
    b = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[other];
    a = ((s32 *)(arg0 + 0x9CD4))[side];
    c = b + 3;
    if (a <= c && ((u8 *)(*(H770 **)(p + 0x1158))->f)[8] >= 3) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    } else if ((n == 1 && a <= c) || (n == 2 && a <= b + 4) || (n == 3 && a <= b + 5)) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    } else if (((u8 *)(*(H770 **)(p + 0x1158))->f)[8] >= 9) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    }
}
#pragma opt_propagation reset
#pragma inline_depth(0)
#pragma auto_inline reset
#pragma dont_inline reset

/* Match worked out only with numbers: notes a save. */
void SimMatch_MarkSave(void *arg0, H770 *arg1) {
    arg1->f->c0 = 1;
}
#pragma opt_propagation off
/* Match worked out only with numbers: notes with what lead and danger the new pitcher comes in, for the holds. */
void SimMatch_NoteLeadOnEntry(u8 *arg0) {
    u8 *q;
    u8 *p;
    s32 n;
    q = arg0 + ((SimMatch *)arg0)->bside * 0x3D40;
    p = q + ((s32 *)(((SimMatch *)arg0)->index))[((SimMatch *)arg0)->bside] * 0x188;
    if (((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->bside] > ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->unkAEB0]) {
        n = SimMatch_HasRunner(arg0, 1);
        n += SimMatch_HasRunner(arg0, 2);
        n += SimMatch_HasRunner(arg0, 3);
        if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 3) {
            p[0x115C] = 1;
        }
        if ((n == 1 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 3)
            || (n == 2 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 4)
            || (n == 3 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 5)) {
            p[0x115D] = 1;
        }
        p[0x115E] = 1;
    }
}
#pragma opt_propagation reset
typedef struct F770670 { u8 pad0; u8 a0 : 1; u8 b25 : 1; u8 b26 : 1; u8 b27 : 1; u8 b28 : 1; u8 b29 : 1; u8 lo : 2; u8 c0 : 1; u8 pad2 : 7; u8 pad3[5]; u8 v8; } F770670;
typedef struct S770670 { u8 pad0[0x10]; u8 *unk10; u8 unk14, unk15, unk16; u8 pad17[0x171]; } S770670;
typedef struct G770670 { u8 pad0[0x1148]; S770670 list[2][40]; } G770670;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: gives the holds to the relievers who kept the lead. */
void SimMatch_GiveHolds(u8 *arg0, s32 arg1) {
    void SimMatch_MarkHold(void *arg0, H770 *arg1);
    s32 i;
    for (i = 0; i < ((SimMatch *)arg0)->idx[arg1 - 2]; i++) {
        S770670 *p = &((G770670 *)arg0)->list[arg1][i];
        F770670 *q = *(F770670 **)(p->unk10 + 0x18);
        if (!q->b25 && !q->b28 && !q->b29 && !q->c0 && !q->b27 && q->v8 != 0) {
            if (p->unk14 != 0 && q->v8 >= 3) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
            if (p->unk15 != 0) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
            if (p->unk16 != 0 && q->v8 >= 9) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Match worked out only with numbers: notes a hold. */
void SimMatch_MarkHold(void *arg0, H770 *arg1) {
    arg1->f->c1 = 1;
}

/* Match worked out only with numbers: writes for each pitcher win, loss, save or hold. */
void SimMatch_StoreDecisions(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x3D40;
    s32 *n = (s32 *)(arg0 + arg1 * 4 + 0x9CB4);
    B7707 *q;
    s32 i;
    for (i = 0; i < *n; i++) {
        q = *(B7707 **)(*(u8 **)(p + 0x1158) + 0x18);
        if (q->f08) {
            q->v3 = 1;
        } else if (q->f04) {
            q->v3 = 2;
        } else if (q->f80) {
            q->v3 = 3;
        } else if (q->f40) {
            q->v3 = 4;
        } else {
            q->v3 = 0;
        }
        p += 0x188;
    }
}
#pragma dont_inline on
typedef struct { u8 pad[0xc]; s32 xc; u8 pad10[8]; u8 *x18; } A770828;
typedef struct { u8 pad[0x10]; A770828 *x10; } B770828;
void SimMatch_CountBalls(u8 *arg0, u16 arg1);
/* Match worked out only with numbers: adds the pitches of the batter to the pitcher and a part of them as balls. */
void SimMatch_CountPitches(u8 *p, s32 n) {
    s32 v;
    s32 m;

    if (((SimMatch *)p)->unk9CA8 != 0) {
        *(u16 *)(((B770828 *)((SimMatch *)p)->unk9CA8)->x10->x18 + 4) = *(u16 *)(((B770828 *)((SimMatch *)p)->unk9CA8)->x10->x18 + 4) + n;
    }
    v = Player_GetControl((void *)((*(B770828 **)(p + 0x10000 - 0x6358))->x10->xc));
    if (v > 140) m = 0.8 * n;
    else if (v > 120) m = 0.7 * n;
    else if (v > 100) m = 0.6 * n;
    else if (v > 800) m = 0.5 * n;
    else if (v > 60) m = 0.4 * n;
    else m = 0.3 * n;
    ((void (*)(u8 *, s32))SimMatch_CountBalls)(p, m);
}
#pragma dont_inline reset

typedef struct E7709E8 { s32 a; s32 b; s32 c; } E7709E8;
/* Match worked out only with numbers: writes in the log which pitch ended the turn. */
void SimMatch_LogLastPitch(u8 *self) {
    s8 Player_GetPitchMixTrait(void *);
    s32 n;
    s32 r;
    s32 limit;
    s32 m;
    if (((SimMatch *)self)->unk9CA8 != 0) {
        limit = 0x32;
        n = *(s32 *)(self + 0xae98 + ((SimMatch *)self)->unkAEB0 * 4);
        switch ((s8)((s32 (*)(s32))Player_GetPitchMixTrait)(*(s32 *)(*(u8 **)(((SimMatch *)self)->unk9CA8 + 0x10) + 0xc))) {
        case -1:
            limit = 0x41;
            break;
        case 1:
            limit = 0x23;
            break;
        }
        m = ((SimMatch *)self)->result;
        if (m == 0x23) {
            ((E7709E8 *)(((SimMatch *)self)->objA278))[n].a = 1;
        } else if (SimMatch_RandBelow(self, 0x64) < limit) {
            if (*(s32 *)(*(u8 **)(self + 0x9ca8) + 0x184) <= 0) {
                ((E7709E8 *)(((SimMatch *)self)->objA278))[n].a = 1;
            } else {
                ((E7709E8 *)(((SimMatch *)self)->objA278))[n].a = *(s32 *)(*(u8 **)(self + 0x9ca8) + SimMatch_RandBelow(self, *(s32 *)(*(u8 **)(self + 0x9ca8) + 0x184)) * 4 + 0x18);
            }
        } else {
            ((E7709E8 *)(((SimMatch *)self)->objA278))[n].a = 1;
        }
        ((E7709E8 *)(self + 0xa278))[n].b = self[0xaebd];
        ((E7709E8 *)(self + 0xa278))[n].c = **(s32 **)(self + 0x9ca8);
    }
}

void SimMatch_UpdateOutRun(u8 *arg0, s32 arg1);
void SimMatch_CountFielderOuts(u8 *arg0, s32 arg1);
void SimMatch_CountOutsOfLeft(u8 *arg0, s32 arg1);
/* Match worked out only with numbers: adds balls to the pitcher. */
void SimMatch_CountBalls(u8 *arg0, u16 arg1) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        *(u16 *)(q + 6) += arg1;
    }
}

/* Match worked out only with numbers: adds outs to the pitcher. */
void SimMatch_CountPitcherOuts(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[8] = q[8] + arg1;
        SimMatch_UpdateOutRun(arg0, arg1);
        if (arg2 == 0) {
            SimMatch_CountOutsOfLeft(arg0, arg1);
        }
    }
    SimMatch_CountFielderOuts(arg0, arg1);
}

/* Match worked out only with numbers: notes the outs against left-handed batters. */
void SimMatch_CountOutsOfLeft(u8 *arg0, s32 arg1) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[9] = arg1;
        }
    }
}

/* Match worked out only with numbers: charges a run to the pitcher who let the runner on. */
void SimMatch_CountRunAllowed(u8 *arg0, u8 *arg1) {
    (*(u8 **)(arg1 + 0x18))[0xB]++;
}

/* Match worked out only with numbers: charges an earned run to that pitcher. */
void SimMatch_CountEarnedRun(u8 *arg0, u8 *arg1) {
    (*(u8 **)(arg1 + 0x18))[0xA]++;
}

/* Match worked out only with numbers: counts a hit against the pitcher. */
void SimMatch_CountHitAllowed(u8 *arg0) {
    extern void SimMatch_CountHitOfLeft(u8 *);
    extern void SimMatch_CountHitInDanger(u8 *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xC]++;
        SimMatch_CountHitOfLeft(arg0);
        SimMatch_CountHitInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts a double against the pitcher. */
void SimMatch_CountDoubleAllowed(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xD]++;
    }
}

/* Match worked out only with numbers: counts a triple against the pitcher. */
void SimMatch_CountTripleAllowed(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xE]++;
    }
}

/* Match worked out only with numbers: counts a home run against the pitcher. */
void SimMatch_CountHomeRunAllowed(u8 *arg0) {
    extern void SimMatch_CountHomeRunOfLeft(u8 *);
    extern void SimMatch_CountHomeRunInDanger(u8 *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xF]++;
        SimMatch_CountHomeRunOfLeft(arg0);
        SimMatch_CountHomeRunInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts a strikeout for the pitcher. */
void SimMatch_CountStrikeoutPitched(u8 *arg0) {
    extern void SimMatch_CountStrikeoutOfLeft(u8 *);
    extern void SimMatch_CountStrikeoutInDanger(u8 *);
    extern void SimMatch_NoteStrikeoutInning(u8 *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x10]++;
        SimMatch_CountStrikeoutOfLeft(arg0);
        SimMatch_CountStrikeoutInDanger(arg0);
        SimMatch_NoteStrikeoutInning(arg0);
    }
}

/* Match worked out only with numbers: counts a walk against the pitcher. */
void SimMatch_CountWalkAllowed(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x11]++;
    }
}

/* Match worked out only with numbers: counts a hit batter against the pitcher. */
void SimMatch_CountHitBatter(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x12]++;
    }
}

/* Match worked out only with numbers: counts a wild pitch and moves every runner up one base. */
void SimMatch_ApplyWildPitch(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    extern void SimMatch_ScoreRunner();
    extern void SimMatch_MoveRunner(void *, s32, s32);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x13]++;
        if (SimMatch_HasRunner(arg0, 3) != 0) {
            SimMatch_ScoreRunner(arg0, 3);
        }
        SimMatch_MoveRunner(arg0, 2, 3);
        SimMatch_MoveRunner(arg0, 1, 2);
    }
}

/* Match worked out only with numbers: counts an out on the ground for the pitcher. */
void SimMatch_CountGrounderPitched(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x14]++;
    }
}

/* Match worked out only with numbers: counts a fly out for the pitcher. */
void SimMatch_CountFlyPitched(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x15]++;
    }
}

extern void SimMatch_ClearBase(u8 *, s32);
#pragma dont_inline on
/* Match worked out only with numbers: counts a pickoff and takes the runner off the base. */
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x16]++;
        SimMatch_AddOuts(arg0, 1, 1);
        SimMatch_ClearBase(arg0, arg1);
    }
}
#pragma dont_inline reset

/* Match worked out only with numbers: counts a stolen base against the pitcher. */
void SimMatch_CountStealAllowed(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x17]++;
    }
}

/* Match worked out only with numbers: counts for the pitcher a runner caught stealing. */
void SimMatch_CountCaughtByPitcher(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x18]++;
    }
}

/* Match worked out only with numbers: counts a batter for the pitcher. */
void SimMatch_CountBatterFaced(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x19]++;
    }
}

/* Match worked out only with numbers: counts an at-bat against the pitcher unless it was a walk, a hit batter or a
   sacrifice. */
void SimMatch_CheckAtBatAgainst(u8 *arg0) {
    if (((SimMatch *)arg0)->unk9CA8 != 0) {
        u32 b = ((SimMatch *)arg0)->result;
        if (b - 0x79 <= 9 || b - 0x2E <= 8 || b - 0x1F <= 1) {
            return;
        }
        SimMatch_CountAtBatAgainst(arg0);
    }
}

/* Match worked out only with numbers: counts an at-bat against the pitcher. */
void SimMatch_CountAtBatAgainst(u8 *arg0) {
    extern void SimMatch_CountAtBatOfLeft(u8 *);
    extern void SimMatch_CountAtBatInDanger(u8 *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x1A]++;
        SimMatch_CountAtBatOfLeft(arg0);
        SimMatch_CountAtBatInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts an at-bat of a left-handed batter. */
void SimMatch_CountAtBatOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1B]++;
        }
    }
}

/* Match worked out only with numbers: counts a hit of a left-handed batter. */
void SimMatch_CountHitOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1C]++;
        }
    }
}

/* Match worked out only with numbers: counts a home run of a left-handed batter. */
void SimMatch_CountHomeRunOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1D]++;
        }
    }
}

extern u8 Player_GetBattingSide(void *);
extern u8 Player_GetThrowingHand(void *);
/* Match worked out only with numbers: counts a strikeout of a left-handed batter. */
void SimMatch_CountStrikeoutOfLeft(u8 *arg0) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9C98 + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1E]++;
        }
    }
}

/* Match worked out only with numbers: counts an at-bat against the pitcher with runners in scoring position. */
void SimMatch_CountAtBatInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x1F]++;
        }
    }
}

void SimMatch_CountAtBatOfLeft(u8 *arg0);
void SimMatch_CountAtBatInDanger(u8 *arg0);
/* Match worked out only with numbers: counts a hit against the pitcher with runners in scoring position. */
void SimMatch_CountHitInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x20]++;
        }
    }
}

/* Match worked out only with numbers: counts a home run against the pitcher with runners in scoring position. */
void SimMatch_CountHomeRunInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x21]++;
        }
    }
}

/* Match worked out only with numbers: counts a strikeout with runners in scoring position. */
void SimMatch_CountStrikeoutInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x22]++;
        }
    }
}

/* Match worked out only with numbers: notes by how many runs his team was ahead when a pitcher came in. */
void SimMatch_StoreLeadOnEntry(void *arg0) {
    struct Player7714F0 {
        u8 *ptr;
        u8 pad[0x184];
    };
    struct Team7714F0 {
        struct Player7714F0 players[40];
    };
    struct Game7714F0 {
        u8 pad0[0x1158];
        struct Team7714F0 teams[2];
        u8 pad1[0x10F4];
        s32 curIdx[2];
        s32 scores[2];
        u8 pad2[0x11D4];
        s32 teamB;
        s32 teamA;
    };
    struct Game7714F0 *g = (struct Game7714F0 *)arg0;
    u8 *p = *(u8 **)(g->teams[g->teamA].players[g->curIdx[g->teamA]].ptr + 0x18);
    p[0x23] = g->scores[g->teamA] - g->scores[g->teamB];
}

extern s32 SimMatch_HasRunner(void *, s32);
/* Match worked out only with numbers: counts the strikeouts in a row. */
void SimMatch_UpdateStrikeoutRun(u8 *arg0) {
    u8 *p = *(u8 **)(*(u8 **)(((SimMatch *)arg0)->unk9CA8 + 0x10) + 0x18);
    if (p[0x25] == 0) {
        if (((SimMatch *)arg0)->result == 0x6D || ((SimMatch *)arg0)->result == 0x6E) {
            p[0x24]++;
        }
    } else {
        if ((((SimMatch *)arg0)->result == 0x6D || ((SimMatch *)arg0)->result == 0x6E) &&
            (((SimMatch *)arg0)->pitches == 0x6D || ((SimMatch *)arg0)->pitches == 0x6E)) {
            p[0x24]++;
        }
    }
    if (p[0x25] < p[0x24]) {
        p[0x25] = p[0x24];
    }
}

/* Match worked out only with numbers: counts the outs in a row. */
void SimMatch_UpdateOutRun(u8 *arg0, s32 arg1) {
    u8 *p = ((SimMatch *)arg0)->unk9CA8;
    u16 v;
    u8 *q;
    if (!p) return;
    q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
    if (q[0xb] == 0) return;
    v = *(u16 *)(q + 0x26) + arg1;
    *(u16 *)(q + 0x26) = v;
    if (*(u16 *)(q + 0x28) < v) *(u16 *)(q + 0x28) = v;
}

/* Match worked out only with numbers: notes in which inning there was a strikeout. */
void SimMatch_NoteStrikeoutInning(u8 *arg0) {
    s32 *p = (s32 *)((SimMatch *)arg0)->unk9CA8;
    s32 *q;
    if (p == 0) return;
    q = *(s32 **)((u8 *)*(s32 **)((u8 *)p + 0x10) + 0x18);
    q[0x2c / 4] |= 1 << ((SimMatch *)arg0)->unkAEA0;
}

/* Match worked out only with numbers: forgets the best pitcher of the match. */
void SimMatch_ClearBestPitcher(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x5178, 0, 0x10);
    *(u8 *)(arg0 + 0x10000 - 0x5173) = 0xff;
}
#pragma function_align 4
typedef struct {
    u8 x0, x1, x2;
    u8 pad3[5];
    u8 x8, x9, xa, xb, xc;
    u8 padd[4];
    u8 x11, x12;
    u8 pad13[7];
    u8 x1a;
} P77168C;
typedef struct { u8 pad[0x18]; P77168C *p; } O77168C;
typedef struct { u8 pad0[0x18]; O77168C *o; u8 pad[0x16c]; } U77168C;
typedef struct { u8 pad[0x14]; P77168C *q; } R77168C;
typedef struct { u8 pad[0xc]; R77168C *p; u8 rest[0x24]; } E77168C;
typedef struct { U77168C u[40]; } T77168C;
typedef struct {
    u8 pad0[0x1140];
    T77168C t[2];
    u8 pad1[0x8BCC - 0x1140 - 0x7A80];
    E77168C e[2][40];
    u8 pad2[0x9CAC - 0x8BCC - 0x1040];
    s32 count[2];
    s32 count2[2];
    u8 pad3[0x9CD4 - 0x9CBC];
    s32 score[2];
    u8 pad4[0xAE8C - 0x9CDC];
    u8 type;
    u8 arg;
    u8 padA[2];
    u8 b;
    u8 af;
    u8 ae92;
    u8 pad5[0xAEA4 - 0xAE93];
    s32 inning;
} S77168C;
/* Match worked out only with numbers: chooses the pitcher of the winning team who did best and why. */
void SimMatch_PickBestPitcher(u8 * self_, s32 side) {
    S77168C * self = (S77168C *)self_;
    s32 other;
    P77168C *p;
    s32 diff;
    P77168C *q;
    p = self->t[side].u[0].o->p;
    other = !side;

    if (((SimMatch *)self)->lastInning > 6 && p != 0 && ((p->x1 >> 1) & 1)) {
        if (p->x11 == 0 && p->x12 == 0) {
            if (p->x1 & 1) {
                if (((p->x1 >> 3) & 1) && p->xc == 0) {
                    u8 v = 0;
                    s32 i;
                    for (i = 0; i < self->count[side]; i++) {
                        P77168C *q = self->e[side][i].p->q;
                        if (q != 0) {
                            v = q->x1a;
                        }
                    }
                    if (v == 0) {
                        self->type = 0;
                        self->arg = 0;
                    } else {
                        self->type = 1;
                        self->arg = 0;
                    }
                } else {
                    self->type = 3;
                    self->b = 0;
                    self->arg = 0;
                }
            } else {
                self->type = 3;
                self->b = 1;
                self->arg = 0;
            }
        } else {
            if (((u8 *)p)[1] & 1) {
                self->type = 2;
                self->b = 0;
                self->arg = 0;
                self->af = p->xc;
            } else {
                self->type = 2;
                self->b = 1;
                self->arg = 0;
                self->af = p->xc;
            }
        }
    }
    if (self->arg != 0xff) {
        return;
    }
    diff = self->score[side] - self->score[other];
    if (diff < 3) {
        s32 i;
        for (i = 1; i < ((SimMatch *)self)->idx[side - 2]; i++) {
            q = self->t[side].u[i].o->p;
            if (q != 0 && ((q->x1 >> 7) & 1)) {
                if (((q->x1 >> 3) & 1) && q->xb <= 1) {
                    self->type = 5;
                    self->arg = i;
                    self->ae92 = diff;
                    break;
                }
                if (((q->x2 >> 7) & 1) && q->xb == 0 && q->x8 >= 3) {
                    self->type = 5;
                    self->arg = i;
                    self->ae92 = diff;
                    break;
                }
            }
        }
    }
    if (self->arg != 0xff) {
        return;
    }
    {
        s32 i;
    for (i = 0; i < ((SimMatch *)self)->idx[side - 2]; i++) {
        q = self->t[side].u[i].o->p;
        if (q != 0 && ((q->x1 >> 7) & 1) && ((q->x1 >> 3) & 1) && q->xb <= 3 && q->x8 >= 0x12) {
            self->type = 4;
            self->arg = i;
            self->ae92 = q->xb;
            break;
        }
    }
    }
    if (self->arg != 0xff) {
        return;
    }
    {
        s32 i;
    for (i = 0; i < ((SimMatch *)self)->idx[side - 2]; i++) {
        q = self->t[side].u[i].o->p;
        if (q != 0 && ((q->x1 >> 3) & 1)) {
            self->type = 6;
            self->arg = i;
            break;
        }
    }
    }
    if (self->arg != 0xff) {
        return;
    }
    self->arg = 0;
}
#pragma function_align reset

/* Match worked out only with numbers: compares batter and pitcher in one number, with the inning and the score. */
s32 SimMatch_CalcEdge(u8 *arg0) {
    s32 diff = ((s32 *)((u8 *)&((SimMatch *)arg0)->score[0]))[((SimMatch *)arg0)->unkAEB0] - ((s32 *)(arg0 + 0x9CD4))[((SimMatch *)arg0)->bside];
    s32 v = (*(s32 *)(((SimMatch *)arg0)->unk9C98 + 4) - *(s32 *)(((SimMatch *)arg0)->unk9CA8 + 4) + 0xFF) >> 1;
    if (((SimMatch *)arg0)->unkAEA0 > 9) {
        v += (((SimMatch *)arg0)->unkAEA0 + 0x29) * 8;
    } else if (SimMatch_IsBattingSideAhead(arg0)) {
        v -= diff << 4;
    } else if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] > 14 || ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] > 14) {
        v -= 200;
    } else if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] >= 10 || ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] >= 10) {
        v -= diff << 4;
    }
    SimMatch_Clamp(arg0, &v, 0, 0xFF);
    return v;
}

#pragma cplusplus on
#pragma opt_dead_assignments off
/* seeds the random numbers (the four words at 0xAEC0) */
extern "C" void SimMatch_SeedRandom(void *arg0, u32 arg1) {
    u32 mul = 0x6C078965;
    u8 *const &base = ((SimMatch *)arg0)->obj10000;
#define SEED(i) (*(u32 *)(base - 0x5140 + (i) * 4))
    const u32 &x0 = arg1 ^ (arg1 >> 30);
    SEED(0) = x0 * mul + 1;
    const u32 &x1 = SEED(0) ^ (SEED(0) >> 30);
    SEED(1) = x1 * mul + 2;
    const u32 &x2 = SEED(1) ^ (SEED(1) >> 30);
    SEED(2) = x2 * mul + 3;
    const u32 &x3 = SEED(2) ^ (SEED(2) >> 30);
    SEED(3) = x3 * mul + 4;
#undef SEED
}
#pragma opt_dead_assignments reset
#pragma cplusplus reset

/* Random numbers (xorshift, four words of state): one from 0 to `range` - 1. */
s32 SimMatch_RandBelow(void *arg0, s32 range) {
    Match768878 *self = (Match768878 *)arg0;
    u32 t = ((SimMatch *)self)->unkAEC0; u32 w = ((SimMatch *)self)->unkAECC; t ^= t << 11;
    ((SimMatch *)self)->unkAEC0 = ((SimMatch *)self)->unkAEC4;
    ((SimMatch *)self)->unkAEC4 = ((SimMatch *)self)->unkAEC8;
    ((SimMatch *)self)->unkAEC8 = w;
    t ^= t >> 8; w ^= w >> 19; w ^= t; ((SimMatch *)self)->unkAECC = w;
    return w % (u32)range;
}

s32 SimMatch_RandBelow(void *, s32);
/* Match worked out only with numbers: keeps a number between two limits. */
void SimMatch_Clamp(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (*arg1 < arg2) {
        *arg1 = arg2;
    } else if (*arg1 > arg3) {
        *arg1 = arg3;
    }
}

/* Match worked out only with numbers: gives a random number between two, both included. */
s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2) {
    return arg1 + SimMatch_RandBelow(arg0, arg2 - arg1 + 1);
}

#pragma cplusplus on

const s32 lbl_1_rodata_4E170[2] = { 0, 0 };
void *lbl_1_data_16A738[4] = { 0, 0, (void *)SimMatch_Destroy, 0 };
s8 lbl_1_bss_25A18;
V766570 * gSimMatch;
