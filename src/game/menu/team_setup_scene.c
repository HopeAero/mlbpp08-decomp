/* PlayerRow, TeamSetupScene and StadiumPreview. Code from 0xFC9A8 to 0xFDFC8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/game_state.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/edit/looks_editor.h"
#include "game/menu/boot_scene.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/save/password.h"
#include "game/save/save_block.h"
#include "game/season/day_simulator.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/rotation_badge.h"
#include "game/mii/mii.h"
#include "game/roster/player_pack.h"
#include "engine/2d/picture.h"
#include "game/league/league_team_entry_menu.h"
#include "game/life/life_match_teams.h"
#include "game/match/cpu_sub.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/season_team_logo.h"
#include "game/ui/team_logo.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Match_BuildArrangeTeam(s32, s32, s32);
void *PlayerRow_GetFormIcon(void *);
s32 PlayerRow_GetPlate(void *);
s32 PlayerRow_GetRotationBadge(void *);
s32 PlayerRow_GetStaminaBar(void *);
s32 PlayerRow_GetWarmUpGauge(void *);
u32 StadiumPreview_GetFile(s32);
void *StadiumPreview_New(void *, s32, s32);
s32 TeamLogo_GetMatchFile(s32, s32);
void *TeamSetupScene_Create(void *);
#ifdef __cplusplus
}
#endif
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct S115034 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 unk4; } *unk14;
    u8 pad18[0x20];
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
extern const s32 lbl_1_rodata_ED90[];
extern u8 *Match_GetSide(s32);
#pragma cplusplus on
class VObjFC9A8 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf3C();
    virtual void vf40(s32, s32, s32);
};
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void *lbl_1_data_190C8[];

typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk30, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 unk3C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk3C, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
static s32 s_23D38_head[0x138 / 4] = { 0, -1, 0 };
static Step23D38 s_14E22C_steps[22] = { S23D38_DST };
static V3_11AA64 s_14E22C_step0 = S23D38_SRC, s_14E22C_step1 = S23D38_SRC, s_14E22C_step2 = S23D38_SRC, s_14E22C_step3 = S23D38_SRC;
static V3_11AA64 s_14E22C_step4 = S23D38_SRC, s_14E22C_step5 = S23D38_SRC, s_14E22C_step6 = S23D38_SRC, s_14E22C_step7 = S23D38_SRC;
static V3_11AA64 s_14E22C_step8 = S23D38_SRC, s_14E22C_step9 = S23D38_SRC, s_14E22C_step10 = S23D38_SRC, s_14E22C_step11 = S23D38_SRC;
static V3_11AA64 s_14E22C_step12 = S23D38_SRC, s_14E22C_step13 = S23D38_SRC, s_14E22C_step14 = S23D38_SRC, s_14E22C_step15 = S23D38_SRC;
static V3_11AA64 s_14E22C_step16 = S23D38_SRC, s_14E22C_step17 = S23D38_SRC, s_14E22C_step18 = S23D38_SRC, s_14E22C_step19 = S23D38_SRC;
static V3_11AA64 s_14E22C_step20 = S23D38_SRC, s_14E22C_step21 = S23D38_SRC;
static s32 s_23D38_gap3A0[0x78 / 4] = { 0, -1, 0 };
static Step23D38 s_152B48_steps[30] = { S23D38_DST };
static V3_11AA64 s_152B48_step0 = S23D38_SRC, s_152B48_step1 = S23D38_SRC, s_152B48_step2 = S23D38_SRC, s_152B48_step3 = S23D38_SRC;
static V3_11AA64 s_152B48_step4 = S23D38_SRC, s_152B48_step5 = S23D38_SRC, s_152B48_step6 = S23D38_SRC, s_152B48_step7 = S23D38_SRC;
static V3_11AA64 s_152B48_step8 = S23D38_SRC, s_152B48_step9 = S23D38_SRC, s_152B48_step10 = S23D38_SRC, s_152B48_step11 = S23D38_SRC;
static V3_11AA64 s_152B48_step12 = S23D38_SRC, s_152B48_step13 = S23D38_SRC, s_152B48_step14 = S23D38_SRC, s_152B48_step15 = S23D38_SRC;
static V3_11AA64 s_152B48_step16 = S23D38_SRC, s_152B48_step17 = S23D38_SRC, s_152B48_step18 = S23D38_SRC, s_152B48_step19 = S23D38_SRC;
static V3_11AA64 s_152B48_step20 = S23D38_SRC, s_152B48_step21 = S23D38_SRC, s_152B48_step22 = S23D38_SRC, s_152B48_step23 = S23D38_SRC;
static V3_11AA64 s_152B48_step24 = S23D38_SRC, s_152B48_step25 = S23D38_SRC, s_152B48_step26 = S23D38_SRC, s_152B48_step27 = S23D38_SRC;
static V3_11AA64 s_152B48_step28 = S23D38_SRC, s_152B48_step29 = S23D38_SRC;
static s32 s_23D38_gap760[0x88 / 4] = { 0, -1, 0 };
static Step23D38 s_153C98_steps[34] = { S23D38_DST };
static V3_11AA64 s_153C98_step0 = S23D38_SRC, s_153C98_step1 = S23D38_SRC, s_153C98_step2 = S23D38_SRC, s_153C98_step3 = S23D38_SRC;
static V3_11AA64 s_153C98_step4 = S23D38_SRC, s_153C98_step5 = S23D38_SRC, s_153C98_step6 = S23D38_SRC, s_153C98_step7 = S23D38_SRC;
static V3_11AA64 s_153C98_step8 = S23D38_SRC, s_153C98_step9 = S23D38_SRC, s_153C98_step10 = S23D38_SRC, s_153C98_step11 = S23D38_SRC;
static V3_11AA64 s_153C98_step12 = S23D38_SRC, s_153C98_step13 = S23D38_SRC, s_153C98_step14 = S23D38_SRC, s_153C98_step15 = S23D38_SRC;
static V3_11AA64 s_153C98_step16 = S23D38_SRC, s_153C98_step17 = S23D38_SRC, s_153C98_step18 = S23D38_SRC, s_153C98_step19 = S23D38_SRC;
static V3_11AA64 s_153C98_step20 = S23D38_SRC, s_153C98_step21 = S23D38_SRC, s_153C98_step22 = S23D38_SRC, s_153C98_step23 = S23D38_SRC;
static V3_11AA64 s_153C98_step24 = S23D38_SRC, s_153C98_step25 = S23D38_SRC, s_153C98_step26 = S23D38_SRC, s_153C98_step27 = S23D38_SRC;
static V3_11AA64 s_153C98_step28 = S23D38_SRC, s_153C98_step29 = S23D38_SRC, s_153C98_step30 = S23D38_SRC, s_153C98_step31 = S23D38_SRC;
static V3_11AA64 s_153C98_step32 = S23D38_SRC, s_153C98_step33 = S23D38_SRC;
static s32 s_23D38_gapBA0[0x40 / 4] = { 0, -1, 0 };
static Step23D38 s_1554F0_steps[16] = { S23D38_DST };
static V3_11AA64 s_1554F0_step0 = S23D38_SRC, s_1554F0_step1 = S23D38_SRC, s_1554F0_step2 = S23D38_SRC, s_1554F0_step3 = S23D38_SRC;
static V3_11AA64 s_1554F0_step4 = S23D38_SRC, s_1554F0_step5 = S23D38_SRC, s_1554F0_step6 = S23D38_SRC, s_1554F0_step7 = S23D38_SRC;
static V3_11AA64 s_1554F0_step8 = S23D38_SRC, s_1554F0_step9 = S23D38_SRC, s_1554F0_step10 = S23D38_SRC, s_1554F0_step11 = S23D38_SRC;
static V3_11AA64 s_1554F0_step12 = S23D38_SRC, s_1554F0_step13 = S23D38_SRC, s_1554F0_step14 = S23D38_SRC, s_1554F0_step15 = S23D38_SRC;
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *unk3C; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->unk3C)->*(e[c].fn))();
}
#pragma cplusplus reset

#pragma cplusplus on
class VObjFD038 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(s32); virtual void vfBC();
    virtual int vfC0(s32, s32); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0();
};
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
#pragma cplusplus reset
extern void *lbl_1_data_19518[];
extern u32 lbl_1_data_191F8[];
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 Match_IsDhUsed(void);
extern s32 Arrange_GetTeam(s32);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void Lineup_InitRequest(void *);
extern void *memset(void *, int, u32);
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void* Lineup_GetPlayer(u8, s16);
extern s32 Match_GetUniformKind(s32);
extern void fn_1_77A10(void*, u8);
void* TeamSetupScene_Init(void* arg0);

typedef struct UnkFCE9C {
    u8 pad0[0xF0];
    u8 unkF0[0x104];
    s32 unk1F4;
} UnkFCE9C;
extern void *PlainScreen_Destroy(void *, s32);

extern Unk1_bss_23118* gGameState;

/* 0x200 bytes */
typedef struct PlayerRow {
    /* 000 */ Pane pane;
    /* 0DC */ void *plate;
    /* 0E0 */ void *formIcon;
    /* 0E4 */ void *warmUpGauge;
    /* 0E8 */ u8 padE8[0x8];
    /* 0F0 */ Picture picture;
    /* 1E4 */ u8 pad1E4[0xC];
    /* 1F0 */ void *staminaBar;
    /* 1F4 */ void *rotationBadge;
    /* 1F8 */ u8 pad1F8[0x8];
} PlayerRow;

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates a player list row widget with a name plate, form icon, and optional pitcher gauges. */
extern "C" void *PlayerRow_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    VObjFC9A8 *p = (VObjFC9A8 *)Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_190C8);
        Picture_Create(&((PlayerRow *)p)->picture);
        ((PlayerRow *)p)->plate = 0;
        ((PlayerRow *)p)->formIcon = 0;
        ((PlayerRow *)p)->warmUpGauge = 0;
        ((PlayerRow *)p)->staminaBar = 0;
        ((PlayerRow *)p)->rotationBadge = 0;
    }
    Screen_AttachNode(p, (void *)arg0);
    p->vf40(arg1, arg2, arg3);
    return p;
}
#pragma use_lmw_stmw reset
/* Destroys a player list row widget and its child indicators. */
extern "C" void *PlayerRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_190C8);
        ((VObjFC9A8 *)arg0)->vf3C();
        Picture_Destroy(&((PlayerRow *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Deletes the name plate, form icon, warm-up gauge, stamina bar, and rest badge of a player row. */
extern "C" void PlayerRow_Release(void *arg0) {
    if (((PlayerRow *)arg0)->plate != 0) {
        delete ((VObj10D868 *)((PlayerRow *)arg0)->plate);
        ((PlayerRow *)arg0)->plate = 0;
    }
    if (((VObj10D868 *)((PlayerRow *)arg0)->formIcon) != 0) {
        delete ((VObj10D868 *)((PlayerRow *)arg0)->formIcon);
        ((PlayerRow *)arg0)->formIcon = 0;
    }
    if (((VObj10D868 *)((PlayerRow *)arg0)->warmUpGauge) != 0) {
        delete ((VObj10D868 *)((PlayerRow *)arg0)->warmUpGauge);
        ((PlayerRow *)arg0)->warmUpGauge = 0;
    }
    if (((VObj10D868 *)((PlayerRow *)arg0)->staminaBar) != 0) {
        delete ((VObj10D868 *)((PlayerRow *)arg0)->staminaBar);
        ((PlayerRow *)arg0)->staminaBar = 0;
    }
    if (((VObj10D868 *)((PlayerRow *)arg0)->rotationBadge) != 0) {
        delete ((VObj10D868 *)((PlayerRow *)arg0)->rotationBadge);
        ((PlayerRow *)arg0)->rotationBadge = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class VFCBD8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
extern "C" {
s32 PlayerPlate_GetWidth(void *);
void *PlayerPlate_New(void *, s32);
void *FormIcon_New(void *, s32);
void RotationBadge_SetNumber(void *, s32);
void WarmUpGauge_SetValue(void *, s32);
/* Builds a player row's name plate, form icon, and layout-specific badges or gauges. */
void PlayerRow_Build(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 x = (s16)PlayerPlate_GetWidth(arg0);
    *(void **)((u8 *)&((PlayerRow *)arg0)->plate) = PlayerPlate_New(arg0, arg3 != 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((void *)((PlayerRow *)arg0)->plate), 0);
    ((PlayerRow *)arg0)->formIcon = FormIcon_New(arg0, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(((PlayerRow *)arg0)->formIcon, 0);
    Pane_SetX(((PlayerRow *)arg0)->formIcon, x);
    Pane_SetY(((PlayerRow *)arg0)->formIcon, 0.0f);
    if (arg2 == 1) {
        Screen_AttachNode(&((PlayerRow *)arg0)->picture, (void *)arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(arg0 + OFFSET_OF(PlayerRow, picture), 0);
        Pane_SetX(arg0 + OFFSET_OF(PlayerRow, picture), -57.0f);
        Pane_SetY(arg0 + OFFSET_OF(PlayerRow, picture), 3.0f);
        ((VFCBD8 *)(arg0 + OFFSET_OF(PlayerRow, picture)))->v10(1);
    } else if (arg2 == 3) {
        Screen_AttachNode(&((PlayerRow *)arg0)->picture, (void *)arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(arg0 + OFFSET_OF(PlayerRow, picture), 0);
        Pane_SetX(arg0 + OFFSET_OF(PlayerRow, picture), 119.0f);
        Pane_SetY(arg0 + OFFSET_OF(PlayerRow, picture), 1.0f);
        ((VFCBD8 *)(arg0 + OFFSET_OF(PlayerRow, picture)))->v10(1);
    } else if (arg2 == 2) {
        Pane_SetX(((void *)((PlayerRow *)arg0)->plate), -22.0f);
        Pane_SetX(((PlayerRow *)arg0)->formIcon, 104.0f);
        ((PlayerRow *)arg0)->staminaBar = StaminaBar_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(((PlayerRow *)arg0)->staminaBar, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerRow *)arg0)->staminaBar, 76.0f, -3.0f);
        StaminaBar_SetPercent(((PlayerRow *)arg0)->staminaBar, 0);
        ((PlayerRow *)arg0)->rotationBadge = RotationBadge_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(((PlayerRow *)arg0)->rotationBadge, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerRow *)arg0)->rotationBadge, -53.0f, 1.0f);
        RotationBadge_SetNumber(((PlayerRow *)arg0)->rotationBadge, 0);
    } else if (arg2 == 4) {
        Pane_SetX(((PlayerRow *)arg0)->formIcon, 123.0f);
        ((PlayerRow *)arg0)->staminaBar = StaminaBar_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(((PlayerRow *)arg0)->staminaBar, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerRow *)arg0)->staminaBar, 98.0f, -3.0f);
        StaminaBar_SetPercent(((PlayerRow *)arg0)->staminaBar, 0);
    } else if (arg2 == 5) {
        ((PlayerRow *)arg0)->warmUpGauge = WarmUpGauge_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(((PlayerRow *)arg0)->warmUpGauge, 0);
        Pane_SetX(((PlayerRow *)arg0)->warmUpGauge, x);
        Pane_SetY(((PlayerRow *)arg0)->warmUpGauge, 1.0f);
        WarmUpGauge_SetValue(((PlayerRow *)arg0)->warmUpGauge, 0);
        (((VFCBD8 *)((PlayerRow *)arg0)->warmUpGauge))->v10(0);
    }
}
}
#pragma cplusplus reset

/* Gets the player name plate widget inside a player row. */
s32 PlayerRow_GetPlate(void *arg0) {
    return (s32)((PlayerRow *)arg0)->plate;
}

/* Gets the condition/form icon widget inside a player row. */
void *PlayerRow_GetFormIcon(void *arg0) {
    return ((PlayerRow *)arg0)->formIcon;
}

/* Gets the bullpen warm-up gauge widget inside a player row. */
s32 PlayerRow_GetWarmUpGauge(void *arg0) {
    return (s32)((PlayerRow *)arg0)->warmUpGauge;
}

u8 *PlayerRow_GetRoleIcon(u8 *arg0);
/* Gets the extra role or side icon image node inside a player row. */
u8 *PlayerRow_GetRoleIcon(u8 *arg0) {
    return (u8 *)&((PlayerRow *)arg0)->picture;
}

/* Gets the pitcher stamina bar widget inside a player row. */
s32 PlayerRow_GetStaminaBar(void *arg0) {
    return (s32)((PlayerRow *)arg0)->staminaBar;
}

/* Gets the pitcher rest-days indicator widget inside a player row. */
s32 PlayerRow_GetRotationBadge(void *arg0) {
    return (s32)((PlayerRow *)arg0)->rotationBadge;
}

/* Sets a player row's extra role icon from an archive and picture identifier. */
void PlayerRow_SetRolePictureFromFile(UnkFCE9C *arg0, s32 file, s32 offset) {
    Picture_SetAutoPos(arg0->unkF0, 0);
    Picture_Load(arg0->unkF0, file, offset);
}

/* Sets a player row's extra role icon to a preloaded picture. */
void PlayerRow_SetRolePicture(UnkFCE9C *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    Picture_SetAutoPos(&arg0->unkF0, 0);
    Picture_SetData(&arg0->unkF0, (void *)arg1);
}

/* Creates the step that prepares both teams before a match. */
void* TeamSetupScene_Create(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = TeamSetupScene_Init(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_19110[];
extern void *PlainScreen_Create(void *);
/* Prepares the step that gets both teams ready before a match. */
void* TeamSetupScene_Init(void* arg0) {
    void* result = arg0;
    PlainScreen_Create(result);
    M2C_FIELD(result, void**, 0) = &((u8 *)lbl_1_data_19110)[0];
    return result;
}

#pragma scheduling on
/* Destroys the pre-match team setup transition scene. */
void* TeamSetupScene_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Runs all four team, options, and uniform preparation steps and advances to the pre-match screen. */
extern "C" int TeamSetupScene_RunSetup(VObjFD038 *arg0) {
    arg0->vfD4();
    arg0->vfD8();
    arg0->vfDC();
    arg0->vfE0();
    arg0->vfB8(0);
    return 1;
}

/* Replaces the team setup transition scene with the pre-match confirmation screen. */
extern "C" int TeamSetupScene_SelectNext(VObjFD038 *arg0) {
    arg0->vfC0(0x11, 1);
    return 1;
}
#pragma cplusplus reset

/* Resets the active menu side to the first team before entering pre-match screens. */
void TeamSetupScene_ResetMenuSide(void) {
    extern void Match_SetMenuSide(s32);
    Match_SetMenuSide(0);
}

/* Builds the two teams of the match, whether MLB, arrange or Mii teams. */
void TeamSetupScene_BuildTeams(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 v = *Match_GetSide(i);
        if (Team_IsMlb(v)) {
            Match_BuildMlbTeam((u8)i, (void *)v);
        } else if (Team_IsArrange(v)) {
            Match_BuildArrangeTeam(i, v, 9);
        } else if (Team_IsMii(v)) {
            Match_BuildMiiTeam(i, v, *(s32 *)(((u8 *)lbl_1_rodata_ED90) + v * 4 - 0x134));
        }
    }
}
#pragma cplusplus on
extern "C" void Match_SetConditionChoice(s32, s8);
extern "C" void Match_SetOptionsAtStart(s32, void *);
extern "C" s8 *Match_GetCustomOptions(s32);
extern "C" u32 Input_GetControllerType(s32);
extern "C" void *Match_GetRules(void);
extern "C" s8 *Match_GetCpuCustomOptions(void);
extern "C" void Match_SetOptions(s32, void *);
extern "C" s8 *Match_GetOptions(s32);
extern "C" int Match_GetControlMode(void);
#pragma legacy_struct_alignment on
struct CFD1CC {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void f(void *, s32);
};
typedef struct { u8 b[0x19]; } SFD1CC;
typedef struct { u32 top : 3; u32 rest : 29; } FFD1CC;
/* Initializes match options for both teams according to control mode, CPU difficulty, and Wii Remote rules. */
extern "C" void TeamSetupScene_SetupOptions(void *self) {
    s32 kind;
    s32 i;
    s32 j;
    u8 *d;
    s32 v;

    ((s32 (*)(void))MatchOptions_InitForMatch)();
    kind = Match_GetControlMode();
    if (kind == 0) {
        SFD1CC a __attribute__((aligned(4))) = *(SFD1CC *)((s32 (*)(s32))Match_GetOptions)((s32)(0));
        ((CFD1CC *)self)->f(&a, 0);
        ((s32 (*)(s32, s32))Match_SetOptions)((s32)(0), (s32)(&a));
        d = (u8 *)((s32 (*)(void))Match_GetCpuCustomOptions)();
        v = ((FFD1CC *)((s32 (*)(void))Match_GetRules)())->top;
        d[3] = 2;
        d[4] = v;
        d[5] = 2;
        d[6] = v;
        d[7] = 2;
        d[8] = v;
        d[9] = 2;
        d[10] = v;
        if (Input_GetControllerType(0) == 0) {
            d[15] = 2;
            d[16] = 1;
            d[13] = 1;
        }
        ((s32 (*)(s32, s32))Match_SetOptions)((s32)(1), (s32)(d));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(0))));
    } else if (kind == 1) {
        for (j = 0; j < 2; j++) {
            SFD1CC b __attribute__((aligned(4))) = *(SFD1CC *)((s32 (*)(s32))Match_GetOptions)((s32)(j));
            ((CFD1CC *)self)->f(&b, j);
            ((s32 (*)(s32, s32))Match_SetOptions)((s32)(j), (s32)(&b));
        }
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(0))));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(1), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(1))));
    } else if (kind == 2) {
        for (i = 0; i < 2; i++) {
            d = (u8 *)((s32 (*)(s32))Match_GetOptions)((s32)(i));
            ((s32 (*)(s32, s32))MatchOptions_ResetDefaults)((s32)(d), (s32)(i));
            ((s32 (*)(s32, s32, s32, s32))MatchOptions_ApplyPreset)((s32)(d), (s32)(i), (s32)(2), (s32)(1));
        }
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetOptions)((s32)(0))));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(1), (s32)(((s32 (*)(s32))Match_GetOptions)((s32)(1))));
    }
    for (i = 0; i < 2; i++) {
        ((s32 (*)(s32, s32))Match_SetConditionChoice)((s32)(i), (s32)(0));
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern int Match_GetControlMode(void);
extern u32 Input_GetControllerType(s32);
/* Forces simplified batting, fielding, and baserunning options when a side uses the Wii Remote. */
void TeamSetupScene_ApplyWiiRemoteOptions(void *arg0, u8 *arg1, s32 arg2) {
    int a = Match_GetControlMode();
    if (Input_GetControllerType(arg2) == 0) {
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0;
        arg1[10] = 0;
        arg1[11] = 0;
        arg1[0x14] = 0;
        arg1[0x15] = 2;
        arg1[0x10] = 1;
        arg1[0xD] = 1;
        arg1[0xF] = 2;
        if (a == 0) arg1[0xF] = 2;
    }
}

#pragma scheduling on
/* Applies each side's selected home or road uniform style to every player on both rosters. */
void TeamSetupScene_ApplyUniformKinds(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 a = Lineup_GetMinorPitcherCount(i);
        s32 b = Lineup_GetActiveCount(i);
        s32 c = Lineup_GetMinorFielderCount(i);
        u8 count = c + (a + b);
        s32 j = 0;
        while (j < count) {
            void* p = M2C_FIELD(Lineup_GetPlayer(i, j), void**, 0xC);
            s32 v = Match_GetUniformKind(i);
            fn_1_77A10(p, v);
            j++;
        }
    }
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
typedef struct { u32 f0 : 1; u32 f1 : 1; u32 f2 : 1; u32 f3 : 1; u32 pos : 4; u32 f8 : 1; u32 num : 4; u32 f13 : 1; u32 rest : 18; } BitsFD688;
typedef struct { void *name; s32 x4; void *p; BitsFD688 b; } EntFD688z;
typedef struct { u8 a, b, c, d; u8 pad[4]; } InfoFD688z;
/* Prepares one side of the match with a team made in Arrange. */
void Match_BuildArrangeTeam(s32 arg0, s32 arg1, s32 arg2) {
    InfoFD688z info;
    u8 bufs[40][8];
    s32 flag = (((GameState *)gGameState)->rules >> 5) & 1;
    u8 *tbl;
    u8 *q;
    u8 *team = (u8 *)Arrange_GetTeam(arg1);
    u32 j;
    s32 n;
    EntFD688z ents[40];
    s32 i;
    if (Match_IsDhUsed()) tbl = team + 0x1E;
    else tbl = team + 3;
    q = (u8 *)Match_GetSide(arg0);
    *(u8 **)(q + 0x894) = team + 0x42;
    q[0x898] = team[0x2445];
    n = 0;
    memset(ents, 0, sizeof(ents));
    memset(bufs, 0, sizeof(bufs));
    for (i = 0; i < 40; i++, n++) {
        u8 *p = team + 0x7C + i * 0xE4;
        EntFD688z *e;
        if ((u16)Player_GetSavedNameLetter(p, 0) == 0xFFFF) break;
        Player_GetRoleSettings(bufs[i], p);
        e = &ents[i];
        ents[i].name = bufs[i];
        ents[i].p = p;
        if (flag != 0 || (u8)fn_1_16EA4(p) == 1) {
            e->b.f0 = 1;
            e->b.f1 = 1;
        }
        for (j = 0; j < 9; j++) {
            u8 *row = tbl + (j * 4 - j);
            if (row[1] > 1 && row[0] == i) {
                e->b.num = j + 1;
                e->b.pos = row[1];
                e->b.f8 = 1;
                e->b.f2 = 1;
                e->b.f13 = 1;
                if (row[2] != 0) e->b.f3 = 1;
            }
        }
        if (team[0x241C] == i) {
            e->b.f2 = 1;
            e->b.f8 = 1;
            e->b.pos = 1;
        }
    }
    Lineup_InitRequest(&info);
    info.a = Match_IsDhUsed();
    info.b = team[0x39];
    info.d = 1;
    info.c = arg2;
    Match_BuildTeamFromList((u8)arg0, ents, (u16)n, &info);
}
#pragma use_lmw_stmw reset

/* 0x1F0 bytes */
typedef struct StadiumPreview {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 0EC */ void *surf;
    /* 0F0 */ Picture picture;
    /* 1E4 */ u8 pad1E4[0xC];
} StadiumPreview;

#pragma opt_loop_invariants reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
/* Creates a stadium preview picture widget showing the selected stadium in day or night lighting. */
void *StadiumPreview_New(void *arg0, s32 arg1, s32 arg2) {
    s32 *tbl;
    u8 *p = (u8 *)Memory_NewInHeap(0x1F0, 1);
    s32 res;
    if (p != NULL) {
        Pane_Create(p);
        M2C_FIELD(p, void **, 0) = &((u8 *)lbl_1_data_19518)[0];
        ((StadiumPreview *)p)->unkDC = arg1;
        ((StadiumPreview *)p)->unkE0 = arg2;
        *(s32 *)&((StadiumPreview *)p)->unkE4 = 0;
        *(s32 *)&((StadiumPreview *)p)->unkE8 = 0;
        ((StadiumPreview *)p)->surf = 0;
        Picture_Create(&((StadiumPreview *)p)->picture);
    }
    if (p == NULL) {
        return NULL;
    }
    Screen_AttachNode(p, (void *)arg0);
    tbl = (s32 *)lbl_1_data_191F8;
    res = tbl[((StadiumPreview *)p)->unkDC * 5];
    if (((StadiumPreview *)p)->unkE0 == 0) {
        M2C_FIELD(p, void **, OFFSET_OF(StadiumPreview, unkE4)) = FileData_LoadTexture(res, tbl[((StadiumPreview *)p)->unkDC * 5 + 1]);
        M2C_FIELD(p, void **, OFFSET_OF(StadiumPreview, unkE8)) = FileData_LoadPalette(res, tbl[((StadiumPreview *)p)->unkDC * 5 + 2]);
    } else {
        M2C_FIELD(p, void **, OFFSET_OF(StadiumPreview, unkE4)) = FileData_LoadTexture(res, tbl[((StadiumPreview *)p)->unkDC * 5 + 3]);
        M2C_FIELD(p, void **, OFFSET_OF(StadiumPreview, unkE8)) = FileData_LoadPalette(res, tbl[((StadiumPreview *)p)->unkDC * 5 + 4]);
    }
    ((StadiumPreview *)p)->surf = Surf_Create(1, (u8 *)&((StadiumPreview *)p)->unkE4, 1, (u8 *)&((StadiumPreview *)p)->unkE8, 1);
    Surf_SetQuadArea(((StadiumPreview *)p)->surf, 0, 0, 0, 0, 0, 0x100, 0x100, 0);
    Screen_AttachNode(&((StadiumPreview *)p)->picture, (void *)p);
    ((s32 (*)(void *, int))Pane_SetRoot)(p + OFFSET_OF(StadiumPreview, picture), 0);
    Picture_SetData(p + OFFSET_OF(StadiumPreview, picture), (void *)((s32)((StadiumPreview *)p)->surf + 0x1C));
    return p;
}

#pragma scheduling on
#pragma cplusplus on
/* Destroys a stadium preview picture widget and frees its composite image. */
extern "C" void* StadiumPreview_Destroy(void* arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C* obj;
        *(void * *)&((StadiumPreview *)arg0)->pane.node.vtbl = &((u8 *)lbl_1_data_19518)[0];
        obj = ((VObjFDA2C*)((StadiumPreview *)arg0)->surf);
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            ((StadiumPreview *)arg0)->surf = NULL;
        }
        Picture_Destroy(&((StadiumPreview *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma scheduling off
extern int Match_GetGameMode(void);
extern s32 Season_IsAllStarDay(void *);
#pragma cplusplus on
class VObjFDCDC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(s32);
};
#pragma cplusplus reset
/* Gets the archive file identifier containing the preview image for a stadium. */
u32 StadiumPreview_GetFile(s32 arg0) {
    return lbl_1_data_191F8[arg0 * 5];
}

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);
#pragma scheduling on
/* Creates and positions a team logo widget for MLB, Arrange, League, Season, Life, or Mii teams. */
void *TeamLogo_CreateForMatch(void *arg0_, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    s32 arg0 = (s32)arg0_;
    void *obj;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg3 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        obj = TeamLogo_CreateIn((void *)arg0);
        TeamLogo_SetKind(obj, arg2);
        TeamLogo_ShowLeagueTeam(obj, p);
    } else if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        s32 v;
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg3 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg3 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        obj = SeasonTeamLogo_New((void *)arg0, arg2);
        SeasonTeamLogo_SetTeam(obj, v, 2);
    } else if (Team_IsArrange(arg1)) {
        s32 t = Arrange_GetTeam(arg1);
        obj = TeamLogo_CreateIn((void *)arg0);
        TeamLogo_SetTeam(obj, arg1);
        TeamLogo_SetKind(obj, arg2);
        TeamLogo_ShowArrangeTeam(obj, (void *)t);
    } else {
        obj = TeamLogo_CreateFor((void *)arg0, arg1, arg2);
        if (Team_IsMii(arg1) && arg2 == 2) {
            TeamLogo_ShowDefaultMark(obj, arg1, arg3);
        }
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, x, y);
    ((s32 (*)(void *, s32))Pane_SetRoot)(obj, 0);
    return obj;
}

#pragma scheduling on
#pragma cplusplus on
/* Creates and positions a team banner widget for MLB, Arrange, League, Season, or Life teams. */
extern "C" void *TeamCell_CreateForMatch(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    void *obj;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg2 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        obj = TeamCell_Create((void *)arg0, 0, arg3);
        fn_1_CC9F0(obj, p);
    } else if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        s32 v;
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg2 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg2 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        obj = SeasonTeamCell_New((void *)arg0, arg3, 0);
        SeasonTeamCell_SetTeam(obj, v, 2, 2);
    } else if (Team_IsArrange(arg1)) {
        s32 t = Arrange_GetTeam(arg1);
        obj = TeamCell_Create((void *)arg0, 0, arg3);
        ((VObjFDCDC *)obj)->vf44(arg1);
        ((VObjFDCDC *)obj)->vf40(t);
    } else {
        obj = TeamCell_Create((void *)arg0, arg1, arg3);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, x, y);
    ((s32 (*)(void *, s32))Pane_SetRoot)(obj, 0);
    return obj;
}
#pragma cplusplus reset
extern s32 Season_GetTeamLogoFile(s32, s32);
#pragma scheduling on
/* Gets the archive file identifier of a team's logo for the active game mode. */
s32 TeamLogo_GetMatchFile(s32 arg0, s32 arg1) {
    s32 v;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg1 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        return League_GetTeamLogoFile((s32)p);
    }
    if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg1 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg1 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        return Season_GetTeamLogoFile(v, 2);
    }
    if (Team_IsMii(arg0)) {
        return FILE_env_arrange_logo13;
    }
    return (s32)TeamLogo_GetFile(arg0);
}

extern void Screen_EndLeave(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_OpenSheet(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_StartLeave(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_ED58[14] = {
    0.0f, -57.0f, 3.0f, 119.0f, 1.0f, -22.0f, 76.0f, -3.0f, -53.0f, 1.0f, 104.0f, 98.0f, -3.0f, 123.0f
};
const s32 lbl_1_rodata_ED90[4] = { 1, 2, 3, 4 };
void *lbl_1_data_190C8[18] = {
    0, 0, (void *)PlayerRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerRow_Release,
    (void *)PlayerRow_Build, 0
};
void *lbl_1_data_19110[58] = {
    0, 0, (void *)TeamSetupScene_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)TeamSetupScene_SelectNext,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)TeamSetupScene_RunSetup, (void *)TeamSetupScene_ResetMenuSide,
    (void *)TeamSetupScene_BuildTeams, (void *)TeamSetupScene_SetupOptions,
    (void *)TeamSetupScene_ApplyUniformKinds, (void *)TeamSetupScene_ApplyWiiRemoteOptions
};
u32 lbl_1_data_191F8[200] = {
    0, 0, 0, 0, 0, FILE_env_order_stadium01, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium02,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium03, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium04, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium05,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium06, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium07, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium08,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium09, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium10, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium11,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium12, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium13, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium14,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium15, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium16, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium17,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium18, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium19, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium20,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium21, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium22, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium23,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium24, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium25, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium26,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium27, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium28, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium29,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium30, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium31, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium32,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium33, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium34, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium35,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium36, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, FILE_env_order_stadium100, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium35,
    0x40000020, 0x40010260, 0x40010280, 0x400204c0, FILE_env_order_stadium36, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0
};
void *lbl_1_data_19518[16] = {
    0, 0, (void *)StadiumPreview_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
