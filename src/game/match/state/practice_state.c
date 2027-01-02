/* PracticeState. Code from 0x2F7518 to 0x2FAB84 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/state/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/field/play_result.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/hud/formation_menu.h"
#include "game/match/match_setup.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/match/walked_in_run_scene.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/player_pick_menu.h"
#include "game/life/life_match_teams.h"
#include "game/model/plate_group.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/lineup_sort.h"
#include "game/match/match_heroes_and_sides.h"
#include "engine/gfx/file_loader.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/input_pad.h"
#pragma dont_reuse_strings on
void MatchState_RequestBallpark(void);

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern void FileLoader_RequestList(void *, intptr_t);
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern void *MotionFiles_Get(void);
extern void *PauseMenu_New(void *, void *);
s32 Scene_IsMatchBack(u8 *arg0);
extern f32 Fade_GetOpacity(void);
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
extern s8 lbl_1_bss_11F62;
extern s8 lbl_1_bss_11F63;
s32 PracticeState_IsInnerOver(void *, s32);
extern s8 lbl_1_bss_11F65;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
extern s8 lbl_1_bss_11F64;
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
extern s8 lbl_1_bss_11F60;
void PracticeState_RunLevel(void *, void *, s32);
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
void MatchState_SetBallparkTime(void);
extern s32 Fade_SetOpacity(f32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern void MatchState_ResetForReturn(void *);
void *Stadium_Get(void);
extern void Fade_CoverWith(int, int, int, int);
extern void PracticeState_SetStep(s32 *, s32);
extern void PracticeState_SetLevelStep(s32 *, s32, s32);
extern void PracticeState_NextStep(void *);
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
extern "C" Vt327B3C *PadManager_GetRemote(void *, s32);
#pragma cplusplus reset
extern u8 Player_GetBattingSide(void *);
extern s32 lbl_1_bss_1E138[2];
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}

void *Scene_GetManager(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

void MatchState_CreateModelMemory(void *);
void MatchState_CreateBallpark(void *);

void* MatchState_GetCutIns(void);

void FileLoader_ReleaseList(void *, intptr_t);

extern s8 *gGameState;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void PauseMenu_Close(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

extern void PauseMenu_Close(void *);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void *PracticeState_Create(s32);

#pragma cplusplus on
extern "C" void *PracticeState_Create(s32);
/* Creates a practice and hangs it from its owner. */
extern "C" void *PracticeState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE4);
    if (p != 0) {
        p = (Unk303AB8 *)PracticeState_Create((s32)p);
    }
    if (p != 0) {
        if (p->v5() == 0) {
            if (p != 0) {
                Task_Kill(p);
            }
            return 0;
        }
        Task_Start(p, arg0, arg1);
    }
    return p;
}
#pragma cplusplus reset

typedef struct PracticeState {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 obj4[0xC];
    /* 0010 */ s32 unk10;
    /* 0014 */ u8 pad14[0x28];
    /* 003C */ s32 unk3C;
    u8 pad40[0x1];
    /* 0041 */ u8 unk41;
    u8 pad42[0x2];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0xC];
    /* 0054 */ void *pauseMenu;
    /* 0058 */ u8 pad58[0x4];
    /* 005C */ u8 obj5C[0x4];
    /* 0060 */ s32 unk60;
    /* 0064 */ u8 pad64[0x3A44];
    /* 3AA8 */ u8 steps[0x38];
    /* 3AE0 */ u8 unk3AE0;
} PracticeState;
/* Prepares a practice. */
void *PracticeState_Create(s32 arg0) {
    extern void *lbl_1_data_121180[];
    void MatchState_Create(s32);
    void PracticeState_CreateSteps(s32 *);
    void fn_1_2FA538(int *, int);
    MatchState_Create(arg0);
    ((PracticeState *)arg0)->unk0 = ((u8 *)lbl_1_data_121180);
    PracticeState_CreateSteps((void *)((s32)((PracticeState *)arg0)->steps));
    ((PracticeState *)arg0)->unk3AE0 = 0;
    fn_1_2FA538((int *)(arg0 + 0x3aa8), arg0);
    return (void *)arg0;
}

/* Takes apart a practice. */
void *PracticeState_Destroy(u8 *arg0, s32 arg1) {
    extern int PracticeState_DestroySteps(int, int);
    extern void *MatchState_Destroy(void *, s32);
    if (arg0 != 0) {
        PracticeState_DestroySteps((int)(((PracticeState *)arg0)->steps), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void MatchState_Update(void *);
void PracticeState_RunStates(void *);
/* One frame of a practice: its own states and then the ones shared by all modes. */
void PracticeState_Update(void *arg0) {
    PracticeState_RunStates(arg0);
    MatchState_Update(arg0);
}

void MatchState_Release(void *);
void MatchState_ReleaseModelMemory(void *);
/* Lets go of everything a practice used. */
void PracticeState_Release(void *arg0) {
    MatchState_ReleaseModelMemory(arg0);
    MatchState_Release(arg0);
}

/* First preparation of a practice. */
s32 PracticeState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_Setup(u8 *arg0);
void PracticeState_RunLoad(u8 *arg0);
void PracticeState_RunField(void *arg0);
void fn_1_2FA4B0(void);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_120780[4] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
void fn_1_779E0(void *, u32);
void Player_SetSkinColor(void *, u32);
void Player_SetAccessory1(void *, s32);
void Player_SetAccessory2(void *, s32);
void Player_SetBatType(void *, s32);
void Player_SetBattingSide(void *, s32);
void PracticeState_SetupSuccessRules(void *);
#define G2F770C (*(u8 **)&gGameState)
#pragma opt_optimizecontrolflow off
/* Sets who bats, the view and the player used for each kind of practice. */
void PracticeState_SetupRules(void *self) {
    extern u8 *gAtBat;
    {
    s32 m = ((GameState *)G2F770C)->practiceKind;
    if (m == 0) goto c0;
    if (m == 2) goto c2;
    if (m == 1) goto c1;
    if (m == 3) goto c3;
    if (m == 4) goto c4;
    if (m == 5) goto c5;
    goto done;
    }
c0:
        ((GameState *)G2F770C)->firstTeamHome = 0;
    goto done;
c2:
        ((GameState *)G2F770C)->players = 0;
        ((GameState *)G2F770C)->firstTeamHome = 1;
    goto done;
c1:
        ((GameState *)G2F770C)->players = 0;
        ((GameState *)G2F770C)->firstTeamHome = 1;
    goto done;
c3:
        ((GameState *)G2F770C)->players = 0;
        ((GameState *)G2F770C)->firstTeamHome = 0;
    goto done;
c4:
        ((GameState *)G2F770C)->players = 0;
        ((GameState *)G2F770C)->firstTeamHome = 0;
    goto done;
c5:
        ((GameState *)G2F770C)->players = 0;
        ((GameState *)G2F770C)->firstTeamHome = 1;
    goto done;
done:
    Match_Start();
    ((AtBatState *)gAtBat)->quick = 0;
    ((AtBatState *)gAtBat)->unk3756E = 0;
    ((AtBatState *)gAtBat)->cameraReady = 0;
    ((AtBatState *)gAtBat)->view = 0;
    ((AtBatState *)gAtBat)->practicePoints = 0;
    ((AtBatState *)gAtBat)->practicePitches = 0;
    ((AtBatState *)gAtBat)->unk379BA = 0;
    if (Match_IsPracticeMode() && ((GameState *)G2F770C)->practiceKind == 2) {
        fn_1_779E0((void *)((MatchState *)gMatch)->batter.who, 3);
        fn_1_773C((void *)((MatchState *)gMatch)->batter.who, 1);
        fn_1_7750((void *)((MatchState *)gMatch)->batter.who, 0);
        Player_SetOrigin((void *)((MatchState *)gMatch)->batter.who, 1);
        Player_SetSkinColor((void *)((MatchState *)gMatch)->batter.who, 0);
        Player_SetAccessory1((void *)((MatchState *)gMatch)->batter.who, 0);
        Player_SetAccessory2((void *)((MatchState *)gMatch)->batter.who, 0);
        Player_SetBatType((void *)((MatchState *)gMatch)->batter.who, 0xC);
        Player_SetUniformNumber((void *)((MatchState *)gMatch)->batter.who, 0);
        Player_SetBattingSide((void *)((MatchState *)gMatch)->batter.who, 0);
        ((MatchState *)gMatch)->leftBatter = 0;
    }
    PracticeState_SetupSuccessRules(self);
    ((MatchState *)gMatch)->pauseBlocked = 1;
    if (Match_IsPracticeMode()) {
        Sound_PlayEffect(Engine_GetSound(), 0x3C06);
    }
}
#pragma opt_optimizecontrolflow reset
s32 SuccessItem_HasRookieCharm(void);
#define G2F7980 (*(u8 **)&gGameState)
/* Sets the special rules of the batting or pitching practice of Success. */
void PracticeState_SetupSuccessRules(void *self) {
    extern u8 *gAtBat;
    extern u8 lbl_1_bss_E7B0[];
    if (Match_IsSuccessMode() && ((GameState *)G2F7980)->practiceKind == 0) {
        if (((MatchState *)gMatch)->unk1A0B3 == 0) {
            ((GameState *)G2F7980)->firstTeamHome = 0;
            Match_Start();
            ((MatchState *)gMatch)->unk6C0 = lbl_1_bss_E7B0[4];
            ((MatchState *)gMatch)->cpuPitches = 1;
            ((MatchState *)gMatch)->cpuBats = 0;
            ((MatchCondition *)(u16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina = 0x3E8;
            ((AtBatState *)gAtBat)->pressure = 0;
            if (SuccessItem_HasRookieCharm()) {
                ((MatchState *)gMatch)->swingHelp = 2;
            } else {
                ((MatchState *)gMatch)->swingHelp = 0;
            }
            ((GameState *)G2F7980)->options[1].unkE = 0;
            ((GameState *)G2F7980)->options[1].unkF = 2;
            if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 2) {
                ((MatchState *)gMatch)->leftBatter = ((MatchState *)gMatch)->leftPitcher ^ 1;
            }
        } else {
            ((GameState *)G2F7980)->firstTeamHome = 1;
            Match_Start();
            ((MatchState *)gMatch)->unk6C1 = lbl_1_bss_E7B0[4];
            ((MatchState *)gMatch)->cpuPitches = 0;
            ((MatchState *)gMatch)->cpuBats = 1;
            ((MatchCondition *)(u16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina = 0x3E8;
            ((AtBatState *)gAtBat)->pressure = 0;
            ((GameState *)G2F7980)->options[1].unkF = 0;
            ((MatchState *)gMatch)->swingHelp = 0;
            if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 2) {
                ((MatchState *)gMatch)->leftBatter = ((MatchState *)gMatch)->leftPitcher ^ 1;
            }
        }
    }
}

Pmf12 lbl_1_data_1207C0 = { 0, -1, (void (*)())PracticeState_Setup };
Pmf12 lbl_1_data_1207CC = { 0, -1, (void (*)())PracticeState_RunLoad };
Pmf12 lbl_1_data_1207D8 = { 0, -1, (void (*)())PracticeState_RunField };
Pmf12 lbl_1_data_1207E4 = { 0, -1, (void (*)())fn_1_2FA4B0 };
#pragma use_lmw_stmw on
/* Runs the own states of a practice. */
void PracticeState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F60 == 0) {
        lbl_1_data_120780[0].v = lbl_1_data_1207C0;
        lbl_1_data_120780[1].v = lbl_1_data_1207CC;
        lbl_1_data_120780[2].v = lbl_1_data_1207D8;
        lbl_1_data_120780[3].v = lbl_1_data_1207E4;
        lbl_1_bss_11F60 = 1;
    }
    arg0[0x65] = 1;
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120780, 4);
}

extern const f32 lbl_1_rodata_25F00;
void MatchState_ResetForStart(void *);
/* Prepares the two teams, the coaches and the umpires of a practice. */
void PracticeState_Setup(u8 *arg0) {
    s32 i;
    if (Fade_IsRunning() == 0 && lbl_1_rodata_25F00 == Fade_GetOpacity()) {
        Fade_CoverWith(1, 0, 0, 0);
    }
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(((PracticeState *)arg0)->unk60);
    if (Match_IsSuccessMode() != 0) {
        for (i = 0; i < 40; i++) {
            if ((u16)Player_GetId((u8 *)&((MatchState *)gMatch)->rosters[0].players[i]) == 0xFA1) {
                ((MatchState *)gMatch)->ownPlayer = i;
                break;
            }
        }
        SuccessMatch_ClearProgress((u8 *)&((MatchState *)gMatch)->own);
    }
    MatchState_CreateBallpark(arg0);
    MatchState_CreateModelMemory(arg0);
    MatchState_ResetForStart(arg0);
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_RequestBallpark(u8 *arg0);
void PracticeState_WaitBallpark(u8 *arg0);
void PracticeState_RequestMotionFiles(u8 *arg0);
void PracticeState_WaitMotionFiles(u8 *arg0);
void PracticeState_RequestPanels(u8 *arg0);
void PracticeState_WaitPanels(u8 *arg0);
void PracticeState_CreateCutIns(u8 *arg0);
void PracticeState_WaitCutIns(u8 *arg0);
void PracticeState_RequestLastFiles(u8 *arg0);
void PracticeState_WaitLastFiles(u8 *arg0);
void fn_1_2F81B4(void);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);
s32 PracticeState_IsInnerOver(void *arg0, s32 arg1);
void PracticeState_NextStep(void *arg0);
Step16 lbl_1_data_120820[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1208D0 = { 0, -1, (void (*)())PracticeState_RequestBallpark };
Pmf12 lbl_1_data_1208DC = { 0, -1, (void (*)())PracticeState_WaitBallpark };
Pmf12 lbl_1_data_1208E8 = { 0, -1, (void (*)())PracticeState_RequestMotionFiles };
Pmf12 lbl_1_data_1208F4 = { 0, -1, (void (*)())PracticeState_WaitMotionFiles };
Pmf12 lbl_1_data_120900 = { 0, -1, (void (*)())PracticeState_RequestPanels };
Pmf12 lbl_1_data_12090C = { 0, -1, (void (*)())PracticeState_WaitPanels };
Pmf12 lbl_1_data_120918 = { 0, -1, (void (*)())PracticeState_CreateCutIns };
Pmf12 lbl_1_data_120924 = { 0, -1, (void (*)())PracticeState_WaitCutIns };
Pmf12 lbl_1_data_120930 = { 0, -1, (void (*)())PracticeState_RequestLastFiles };
Pmf12 lbl_1_data_12093C = { 0, -1, (void (*)())PracticeState_WaitLastFiles };
Pmf12 lbl_1_data_120948 = { 0, -1, (void (*)())fn_1_2F81B4 };
extern s8 lbl_1_bss_11F61;
#pragma use_lmw_stmw on
/* Loads what the field of a practice needs, step by step. */
void PracticeState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11F61 == 0) {
        lbl_1_data_120820[0].v = lbl_1_data_1208D0;
        lbl_1_data_120820[1].v = lbl_1_data_1208DC;
        lbl_1_data_120820[2].v = lbl_1_data_1208E8;
        lbl_1_data_120820[3].v = lbl_1_data_1208F4;
        lbl_1_data_120820[4].v = lbl_1_data_120900;
        lbl_1_data_120820[5].v = lbl_1_data_12090C;
        lbl_1_data_120820[6].v = lbl_1_data_120918;
        lbl_1_data_120820[7].v = lbl_1_data_120924;
        lbl_1_data_120820[8].v = lbl_1_data_120930;
        lbl_1_data_120820[9].v = lbl_1_data_12093C;
        lbl_1_data_120820[10].v = lbl_1_data_120948;
        lbl_1_bss_11F61 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120820, 11);
    if (PracticeState_IsInnerOver(arg0 + 0x3AA8, 11) != 0) {
        PracticeState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

void PracticeState_NextStep(void *);
void MotionFiles_RequestShared(void);
s32 MotionFiles_WaitShared(void);
#pragma dont_inline on
/* Asks for the ballpark of a practice. */
void PracticeState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}
/* Waits until the ballpark is ready (practice). */
void PracticeState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}
#pragma dont_inline reset
/* Asks for the motions of the players (practice). */
void PracticeState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the motions of the players are loaded (practice). */
void PracticeState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Asks for the files of the panels (practice). */
void PracticeState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

s32 Scene_AreFilesLoaded(void);
/* Waits until the files of the panels are loaded (practice). */
void PracticeState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Creates the cut-in pictures (practice). */
void PracticeState_CreateCutIns(u8 *arg0) {
    extern void *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void PracticeState_NextStep(void *);
    if (*(s8 *)Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready (practice). */
void PracticeState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void PracticeState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}
#pragma dont_inline reset

extern const s32 lbl_1_rodata_25EF0[];
extern const s32 lbl_1_rodata_25EF8[];
void MatchState_SetFileLists(void *, const void *, const void *);
#pragma dont_inline on
/* Asks for the last files of a practice. */
void PracticeState_RequestLastFiles(u8 *arg0)
{
    MatchState_SetFileLists(arg0, ((const u8 *)lbl_1_rodata_25EF0), ((const u8 *)lbl_1_rodata_25EF8));
    MatchState_EnterLoad(arg0);
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the last files of a practice are loaded. */
void PracticeState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

void fn_1_2F81B4(void) {}

#pragma use_lmw_stmw on
#pragma optimization_level 2
/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_PrepareMatch(u8 *arg0);
void PracticeState_RunFaces(u8 *arg0);
void PracticeState_ChooseStart(u8 *arg0);
void PracticeState_RunPractice(void *arg0);
void PracticeState_RunEnd(void *arg0);
void PracticeState_RunPause(u8 *arg0);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);

extern s32 fn_1_2F0CA4(void);
Step16 lbl_1_data_120970[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1209D0 = { 0, -1, (void (*)())PracticeState_PrepareMatch };
Pmf12 lbl_1_data_1209DC = { 0, -1, (void (*)())PracticeState_RunFaces };
Pmf12 lbl_1_data_1209E8 = { 0, -1, (void (*)())PracticeState_ChooseStart };
Pmf12 lbl_1_data_1209F4 = { 0, -1, (void (*)())PracticeState_RunPractice };
Pmf12 lbl_1_data_120A00 = { 0, -1, (void (*)())PracticeState_RunEnd };
Pmf12 lbl_1_data_120A0C = { 0, -1, (void (*)())PracticeState_RunPause };
#pragma use_lmw_stmw on
/* Runs a practice while it is seen in the field. */
void PracticeState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F62 == 0) {
        lbl_1_data_120970[0].v = lbl_1_data_1209D0;
        lbl_1_data_120970[1].v = lbl_1_data_1209DC;
        lbl_1_data_120970[2].v = lbl_1_data_1209E8;
        lbl_1_data_120970[3].v = lbl_1_data_1209F4;
        lbl_1_data_120970[4].v = lbl_1_data_120A00;
        lbl_1_data_120970[5].v = lbl_1_data_120A0C;
        lbl_1_bss_11F62 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120970, 6);
}
#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma use_lmw_stmw reset

void PracticeState_SetupRules(void *);
/* Sets the time of day, the view and the uniforms of a practice. */
void PracticeState_PrepareMatch(u8 *arg0) {
    ((void (*)(void *))MatchState_SetBallparkTime)(arg0);
    PracticeState_SetupRules(arg0);
    Uniform_BuildForMatch();
    Defense_PrepareFormations();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_StartFaces(u8 *arg0);
void PracticeState_WaitFaces(u8 *arg0);
void fn_1_2F8464(void);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);
s32 PracticeState_IsInnerOver(void *arg0, s32 arg1);
void PracticeState_NextStep(void *arg0);

Step16 lbl_1_data_120A28[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_120A58 = { 0, -1, (void (*)())PracticeState_StartFaces };
Pmf12 lbl_1_data_120A64 = { 0, -1, (void (*)())PracticeState_WaitFaces };
Pmf12 lbl_1_data_120A70 = { 0, -1, (void (*)())fn_1_2F8464 };
#pragma use_lmw_stmw on
/* Loads the heads of everybody in a practice and marks it as being played. */
void PracticeState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F63 == 0) {
        lbl_1_data_120A28[0].v = lbl_1_data_120A58;
        lbl_1_data_120A28[1].v = lbl_1_data_120A64;
        lbl_1_data_120A28[2].v = lbl_1_data_120A70;
        lbl_1_bss_11F63 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120A28, 3);
    if (PracticeState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        PracticeState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

void *MatchLooks_Get(void);
void MatchLooks_StartAll(void);
/* Starts loading the heads of players, coaches and umpires (practice). */
void PracticeState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

s32 MatchLooks_IsAllDone(void);
/* Waits until the heads are loaded (practice). */
void PracticeState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

void fn_1_2F8464(void) {
}

/* Puts the music and goes to the practice, or straight to baserunning. */
void PracticeState_ChooseStart(u8 *arg0) {
    extern s32 SuccessMatch_GetKind(void);
    extern void PracticeState_SetInnerStep(s32 *, s32);
    extern s8 *gGameState;
    extern u8 *gAtBat;
    if (Match_IsSuccessMode() != 0) {
        if (SuccessMatch_GetKind() == 4) {
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
        } else if (SuccessMatch_GetKind() == 2 || SuccessMatch_GetKind() == 3) {
            Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
        }
    }
    if (((GameState *)gGameState)->practiceKind == 3) {
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 3);
        PracticeState_SetInnerStep((s32 *)(arg0 + 0x3AA8), 4);
    } else {
        ((AtBatState *)gAtBat)->state = 0;
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 3);
    }
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_StartPractice(u8 *arg0);
void PracticeState_PrepareAtBat(u8 *arg0);
void PracticeState_StartBattingCount(u8 *arg0);
void PracticeState_ChooseKind(u8 *arg0);
void PracticeState_StartBaserunning(u8 *arg0);
void PracticeState_StartBaserunningPlay(u8 *arg0);
void PracticeState_UpdateBaserunning(u8 *arg0);
void PracticeState_UpdateBatting(u8 *self);
void PracticeState_UpdatePitching(u8 *self);
void PracticeState_UpdateFielding(u8 *arg0);
void PracticeState_CloseFieldingView(u8 *arg0);
void PracticeState_WaitFieldingView(u8 *arg0);
void PracticeState_StartFieldingPlay(u8 *arg0);
void PracticeState_FadeInFieldingPlay(u8 *arg0);
void PracticeState_UpdateFieldingPlay(u8 *arg0);
void PracticeState_FadeOutFieldingPlay(u8 *arg0);
void PracticeState_EndFieldingPlay(u8 *arg0);
void PracticeState_HoldFieldingView(u8 *arg0);
void PracticeState_PrepareNextFielding(u8 *arg0);
void PracticeState_UpdateFullAtBat(u8 *arg0);
void PracticeState_EndFullAtBat(u8 *arg0);
void PracticeState_CloseFullAtBatView(u8 *arg0);
void PracticeState_WaitFullPlayView(u8 *arg0);
void PracticeState_StartFullPlay(u8 *arg0);
void PracticeState_FadeInFullPlay(u8 *arg0);
void PracticeState_UpdateFullPlay(u8 *arg0);
void PracticeState_FadeOutFullPlay(u8 *arg0);
void PracticeState_EndFullPlay(u8 *arg0);
void PracticeState_HoldFullView(u8 *arg0);
void PracticeState_PrepareNextFullAtBat(u8 *arg0);
void fn_1_2F95DC(u8 *arg0);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_120AF8[31] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_120CE8 = { 0, -1, (void (*)())PracticeState_StartPractice };
Pmf12 lbl_1_data_120CF4 = { 0, -1, (void (*)())PracticeState_PrepareAtBat };
Pmf12 lbl_1_data_120D00 = { 0, -1, (void (*)())PracticeState_StartBattingCount };
Pmf12 lbl_1_data_120D0C = { 0, -1, (void (*)())PracticeState_ChooseKind };
Pmf12 lbl_1_data_120D18 = { 0, -1, (void (*)())PracticeState_StartBaserunning };
Pmf12 lbl_1_data_120D24 = { 0, -1, (void (*)())PracticeState_StartBaserunningPlay };
Pmf12 lbl_1_data_120D30 = { 0, -1, (void (*)())PracticeState_UpdateBaserunning };
Pmf12 lbl_1_data_120D3C = { 0, -1, (void (*)())PracticeState_UpdateBatting };
Pmf12 lbl_1_data_120D48 = { 0, -1, (void (*)())PracticeState_UpdatePitching };
Pmf12 lbl_1_data_120D54 = { 0, -1, (void (*)())PracticeState_UpdateFielding };
Pmf12 lbl_1_data_120D60 = { 0, -1, (void (*)())PracticeState_CloseFieldingView };
Pmf12 lbl_1_data_120D6C = { 0, -1, (void (*)())PracticeState_WaitFieldingView };
Pmf12 lbl_1_data_120D78 = { 0, -1, (void (*)())PracticeState_StartFieldingPlay };
Pmf12 lbl_1_data_120D84 = { 0, -1, (void (*)())PracticeState_FadeInFieldingPlay };
Pmf12 lbl_1_data_120D90 = { 0, -1, (void (*)())PracticeState_UpdateFieldingPlay };
Pmf12 lbl_1_data_120D9C = { 0, -1, (void (*)())PracticeState_FadeOutFieldingPlay };
Pmf12 lbl_1_data_120DA8 = { 0, -1, (void (*)())PracticeState_EndFieldingPlay };
Pmf12 lbl_1_data_120DB4 = { 0, -1, (void (*)())PracticeState_HoldFieldingView };
Pmf12 lbl_1_data_120DC0 = { 0, -1, (void (*)())PracticeState_PrepareNextFielding };
Pmf12 lbl_1_data_120DCC = { 0, -1, (void (*)())PracticeState_UpdateFullAtBat };
Pmf12 lbl_1_data_120DD8 = { 0, -1, (void (*)())PracticeState_EndFullAtBat };
Pmf12 lbl_1_data_120DE4 = { 0, -1, (void (*)())PracticeState_CloseFullAtBatView };
Pmf12 lbl_1_data_120DF0 = { 0, -1, (void (*)())PracticeState_WaitFullPlayView };
Pmf12 lbl_1_data_120DFC = { 0, -1, (void (*)())PracticeState_StartFullPlay };
Pmf12 lbl_1_data_120E08 = { 0, -1, (void (*)())PracticeState_FadeInFullPlay };
Pmf12 lbl_1_data_120E14 = { 0, -1, (void (*)())PracticeState_UpdateFullPlay };
Pmf12 lbl_1_data_120E20 = { 0, -1, (void (*)())PracticeState_FadeOutFullPlay };
Pmf12 lbl_1_data_120E2C = { 0, -1, (void (*)())PracticeState_EndFullPlay };
Pmf12 lbl_1_data_120E38 = { 0, -1, (void (*)())PracticeState_HoldFullView };
Pmf12 lbl_1_data_120E44 = { 0, -1, (void (*)())PracticeState_PrepareNextFullAtBat };
Pmf12 lbl_1_data_120E50 = { 0, -1, (void (*)())fn_1_2F95DC };
#pragma use_lmw_stmw on
/* Runs the practice itself, one path for each kind. */
void PracticeState_RunPractice(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F64 == 0) {
        lbl_1_data_120AF8[0].v = lbl_1_data_120CE8;
        lbl_1_data_120AF8[1].v = lbl_1_data_120CF4;
        lbl_1_data_120AF8[2].v = lbl_1_data_120D00;
        lbl_1_data_120AF8[3].v = lbl_1_data_120D0C;
        lbl_1_data_120AF8[4].v = lbl_1_data_120D18;
        lbl_1_data_120AF8[5].v = lbl_1_data_120D24;
        lbl_1_data_120AF8[6].v = lbl_1_data_120D30;
        lbl_1_data_120AF8[7].v = lbl_1_data_120D3C;
        lbl_1_data_120AF8[8].v = lbl_1_data_120D48;
        lbl_1_data_120AF8[9].v = lbl_1_data_120D54;
        lbl_1_data_120AF8[10].v = lbl_1_data_120D60;
        lbl_1_data_120AF8[11].v = lbl_1_data_120D6C;
        lbl_1_data_120AF8[12].v = lbl_1_data_120D78;
        lbl_1_data_120AF8[13].v = lbl_1_data_120D84;
        lbl_1_data_120AF8[14].v = lbl_1_data_120D90;
        lbl_1_data_120AF8[15].v = lbl_1_data_120D9C;
        lbl_1_data_120AF8[16].v = lbl_1_data_120DA8;
        lbl_1_data_120AF8[17].v = lbl_1_data_120DB4;
        lbl_1_data_120AF8[18].v = lbl_1_data_120DC0;
        lbl_1_data_120AF8[19].v = lbl_1_data_120DCC;
        lbl_1_data_120AF8[20].v = lbl_1_data_120DD8;
        lbl_1_data_120AF8[21].v = lbl_1_data_120DE4;
        lbl_1_data_120AF8[22].v = lbl_1_data_120DF0;
        lbl_1_data_120AF8[23].v = lbl_1_data_120DFC;
        lbl_1_data_120AF8[24].v = lbl_1_data_120E08;
        lbl_1_data_120AF8[25].v = lbl_1_data_120E14;
        lbl_1_data_120AF8[26].v = lbl_1_data_120E20;
        lbl_1_data_120AF8[27].v = lbl_1_data_120E2C;
        lbl_1_data_120AF8[28].v = lbl_1_data_120E38;
        lbl_1_data_120AF8[29].v = lbl_1_data_120E44;
        lbl_1_data_120AF8[30].v = lbl_1_data_120E50;
        lbl_1_bss_11F64 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120AF8, 31);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Puts the marks of the match in the state of an at-bat. */
void PracticeState_StartPractice(u8 *arg0) {
    extern s32 SuccessMatch_GetKind(void);
    extern u8 *gMatch;
    extern void PracticeState_NextStep(void *);
    if (Match_IsSuccessMode() != 0) {
        if (SuccessMatch_GetKind() == 4) {
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
        } else if (SuccessMatch_GetKind() == 2 || SuccessMatch_GetKind() == 3) {
            Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
        }
    }
    ((MatchState *)gMatch)->isStepDone = 0;
    ((MatchState *)gMatch)->unk2B = 1;
    ((MatchState *)gMatch)->unk3C = 0;
    Match_RefreshPlace();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Prepares the at-bat of the practice. */
void PracticeState_PrepareAtBat(u8 *arg0) {
    extern u8 AtBat_RunPreparation(void);
    extern void PracticeState_NextStep(void *);
    if (AtBat_RunPreparation() != 0) {
        ((MatchState *)gMatch)->phaseTimer = 0;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* In batting practice sets the score and the number of pitches to zero. */
void PracticeState_StartBattingCount(u8 *arg0) {
    extern s8 *gGameState;
    extern u8 *gAtBat;
    extern void BattingPractice_InitScore(void);
    extern void BattingPractice_InitPitchCount(void);
    extern s32 SuccessMatch_GetKind(void);
    extern void PracticeState_NextStep(void *);
    if (((GameState *)gGameState)->practiceKind == 0) {
        if (((PracticeState *)arg0)->unk3AE0 == 0) {
            BattingPractice_InitScore();
            BattingPractice_InitPitchCount();
        }
        ((AtBatState *)gAtBat)->practicePreset = 0;
        if (SuccessMatch_IsPractice()) {
            if (SuccessMatch_GetKind() != 4 && SuccessMatch_GetKind() != 2 && SuccessMatch_GetKind() != 3) {
                Sound_PlayEffect(Engine_GetSound(), 0x40A);
            }
        } else {
            ((MatchState *)gMatch)->cpuPitchLevel = 3;
        }
    }
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Goes to the kind of practice that was chosen. */
void PracticeState_ChooseKind(u8 *arg0) {
    extern s8 *gGameState;
    switch (((GameState *)gGameState)->practiceKind) {
    case 2:
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 9);
        break;
    case 1:
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 8);
        break;
    case 0:
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 7);
        break;
    case 3:
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 6);
        break;
    default:
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x13);
        break;
    }
}

/* Prepares baserunning practice, seen from the field. */
void PracticeState_StartBaserunning(u8 *arg0) {
    extern void *gField;
    extern void PracticeState_NextStep(void *);
    ((MatchState *)gMatch)->isStepDone = 0;
    ((MatchState *)gMatch)->unk2B = 2;
    ((MatchState *)gMatch)->unk3C = 0;
    ((FieldPlay *)gField)->state = 0;
    Match_RefreshPlace();
    ((MatchState *)gMatch)->atBatView = 2;
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Creates the play of baserunning practice. */
void PracticeState_StartBaserunningPlay(u8 *arg0)
{
    PlayTask_LaunchBaserunning();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* One frame of baserunning practice; after a second the pause is allowed. */
void PracticeState_UpdateBaserunning(u8 *arg0) {
    extern u8 *gAtBat;
    if (((MatchState *)gMatch)->step < 2) {
        if (((AtBatState *)gAtBat)->timer > 0x3C) {
            ((MatchState *)gMatch)->pauseBlocked = 0;
            Match_ReadPauseButton();
        } else {
            ((AtBatState *)gAtBat)->timer++;
        }
        if (((MatchState *)gMatch)->menuTeam == 0) {
            ((MatchState *)gMatch)->pauseBlocked = 1;
        } else {
            PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 5);
        }
    }
}

/* One frame of batting practice. */
void PracticeState_UpdateBatting(u8 *self) {
    extern void BattingPractice_Update(void);
    if (((MatchState *)gMatch)->menuTeam == 0) {
        BattingPractice_Update();
    }
    Match_ReadPauseButton();
    if (((MatchState *)gMatch)->menuTeam != 0) {
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)self)->steps), 1, 5);
    }
    if (Match_IsSuccessMode() != 0) {
        u8 *state = gMatch;
        if (((MatchState *)state)->unk1A0B4 != 0) {
            ((MatchState *)state)->pauseChoice = 0;
            PracticeState_SetLevelStep((s32 *)(((PracticeState *)self)->steps), 1, 4);
        }
    }
}

/* One frame of pitching practice. */
void PracticeState_UpdatePitching(u8 *self) {
    extern void PitchingPractice_Update(void);
    if (((MatchState *)gMatch)->menuTeam == 0) {
        PitchingPractice_Update();
    }
    Match_ReadPauseButton();
    if (((MatchState *)gMatch)->menuTeam != 0) {
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)self)->steps), 1, 5);
    }
    if (Match_IsSuccessMode() != 0) {
        u8 *state = gMatch;
        if (((MatchState *)state)->unk1A0B4 != 0) {
            ((MatchState *)state)->pauseChoice = 0;
            PracticeState_SetLevelStep((s32 *)(((PracticeState *)self)->steps), 1, 4);
        }
    }
}

/* One frame of fielding practice; when the ball is hit goes to the field. */
void PracticeState_UpdateFielding(u8 *arg0) {
    extern void FieldingPractice_Update(void);
    if (((MatchState *)gMatch)->menuTeam == 0) {
        FieldingPractice_Update();
        if (((MatchState *)gMatch)->isStepDone != 0) {
            ((MatchState *)gMatch)->isStepDone = 0;
            ((MatchState *)gMatch)->unk2B = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 10);
        }
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        Match_ReadPauseButton();
        if (((MatchState *)gMatch)->menuTeam != 0) {
            PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 5);
        }
    }
}

/* Fielding practice: closes the view of the at-bat. */
void PracticeState_CloseFieldingView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    AtBat_CloseScene();
    ((PracticeState *)arg0)->unk44 = 0;
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Fielding practice: waits a moment. */
void PracticeState_WaitFieldingView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    s32 n = ((PracticeState *)arg0)->unk44;
    if (n <= 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = n - 1;
    }
}

/* Fielding practice: creates the play in the field. */
void PracticeState_StartFieldingPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    void PracticeState_NextStep(void *);
    ((MatchState *)gMatch)->phase = 4;
    ((MatchState *)gMatch)->step = 0;
    PlayTask_LaunchPlay();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Fielding practice: uncovers the picture and starts the play. */
void PracticeState_FadeInFieldingPlay(u8 *arg0)
{
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    void PracticeState_RunNextStep(void *);
    Fade_UncoverFrom(1, 0, 0, 0);
    PracticeState_RunNextStep(((PracticeState *)arg0)->steps);
}

/* Fielding practice: waits until the play ends. */
void PracticeState_UpdateFieldingPlay(u8 *arg0) {
    extern u8 *gMatch;
    void PracticeState_NextStep(void *);
    u8 *state = gMatch;
    if (((MatchState *)state)->isStepDone != 0) {
        ((MatchState *)state)->isStepDone = 0;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
        return;
    }
}

/* Fielding practice: covers the picture. */
void PracticeState_FadeOutFieldingPlay(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

extern u8 *gAtBat;
/* Fielding practice: closes the play. */
void PracticeState_EndFieldingPlay(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        ((MatchState *)gMatch)->unk2B = 1;
        PlayTask_Close();
        ((MatchState *)gMatch)->unk3D7 = 1;
        ((AtBatState *)gAtBat)->step = 0;
        Match_RefreshPlace();
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Fielding practice: keeps the view waiting while the next ball is made ready. */
void PracticeState_HoldFieldingView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    lbl_1_bss_1E138[0] = 1;
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Fielding practice: prepares the next ball. */
void PracticeState_PrepareNextFielding(u8 *arg0)
{
    u8 AtBat_RunPreparation(void);
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    void PracticeState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        Fade_UncoverFrom(0xc, 0, 0, 0);
        if (((MatchState *)gMatch)->unk61 == 0) {
            ((MatchState *)gMatch)->unk61 = 2;
        }
        ((MatchState *)gMatch)->isStepDone = 0;
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 9);
    }
}

/* One frame of the practice with full at-bats; outs and innings never count. */
void PracticeState_UpdateFullAtBat(u8 *arg0) {
    if (((MatchState *)gMatch)->menuTeam == 0) {
        AtBat_Update();
        if (((MatchState *)gMatch)->isStepDone != 0) {
            ((MatchState *)gMatch)->isStepDone = 0;
            ((MatchState *)gMatch)->unk2B = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x15);
        } else if (((MatchState *)gMatch)->atBatOver != 0) {
            if (((MatchState *)gMatch)->isReplay != 0) {
                ((MatchState *)gMatch)->atBatOver = 0;
            } else {
                PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x14);
            }
        }
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        Match_ReadPauseButton();
    }
    if (((MatchState *)gMatch)->menuTeam != 0) {
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 5);
    } else {
        ((MatchState *)gMatch)->outs = 0;
        ((MatchState *)gMatch)->bottom = 0;
        ((MatchState *)gMatch)->outsSoFar = 0;
    }
}

/* Full practice: closes an at-bat without a ball in play. */
void PracticeState_EndFullAtBat(u8 *arg0) {
    extern u8 *gMatch;
    void PracticeState_SetStep(s32 *, s32);
    Match_FinishPlay();
    ((MatchState *)gMatch)->step = 0;
    PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x13);
}

/* Full practice: closes the view of the at-bat. */
void PracticeState_CloseFullAtBatView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    AtBat_CloseScene();
    ((PracticeState *)arg0)->unk44 = 0;
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Full practice: waits a moment. */
void PracticeState_WaitFullPlayView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    s32 n = ((PracticeState *)arg0)->unk44;
    if (n <= 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = n - 1;
    }
}

/* Full practice: creates the play in the field. */
void PracticeState_StartFullPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    void PracticeState_NextStep(void *);
    ((MatchState *)gMatch)->phase = 4;
    ((MatchState *)gMatch)->step = 0;
    PlayTask_LaunchPlay();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Full practice: uncovers the picture and starts the play. */
void PracticeState_FadeInFullPlay(u8 *arg0)
{
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    void PracticeState_RunNextStep(void *);
    Fade_UncoverFrom(1, 0, 0, 0);
    PracticeState_RunNextStep(((PracticeState *)arg0)->steps);
}

/* Full practice: waits until the play ends. */
void PracticeState_UpdateFullPlay(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    if (((MatchState *)gMatch)->isStepDone != 0) {
        ((MatchState *)gMatch)->isStepDone = 0;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
    ((MatchState *)gMatch)->outs = 0;
    ((MatchState *)gMatch)->bottom = 0;
}

/* Full practice: covers the picture. */
void PracticeState_FadeOutFullPlay(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Full practice: closes the play and brings the next batter. */
void PracticeState_EndFullPlay(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        ((MatchState *)gMatch)->unk2B = 1;
        PlayTask_Close();
        ((MatchState *)gMatch)->unk3D7 = 1;
        ((AtBatState *)gAtBat)->step = 0;
        Match_RefreshPlace();
        Match_FinishPlay();
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Full practice: keeps the view waiting while the at-bat is made ready. */
void PracticeState_HoldFullView(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    lbl_1_bss_1E138[0] = 1;
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Full practice: prepares the next at-bat. */
void PracticeState_PrepareNextFullAtBat(u8 *arg0)
{
    extern u8 *gMatch;
    u8 AtBat_RunPreparation(void);
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    void PracticeState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        Fade_UncoverFrom(0xc, 0, 0, 0);
        if (((MatchState *)gMatch)->unk61 == 0) {
            ((MatchState *)gMatch)->unk61 = 2;
        }
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 3);
    }
}

void fn_1_2F95DC(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    s32 n = ((PracticeState *)arg0)->unk44;
    if (n <= 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = n - 1;
    }
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_FadeOutEnd(u8 *arg0);
void PracticeState_WaitEndFade(u8 *arg0);
void PracticeState_WaitEnd(u8 *arg0);
void PracticeState_Finish(u8 *arg0);
void fn_1_2F97FC(void);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_120E70[5] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_120EC0 = { 0, -1, (void (*)())PracticeState_FadeOutEnd };
Pmf12 lbl_1_data_120ECC = { 0, -1, (void (*)())PracticeState_WaitEndFade };
Pmf12 lbl_1_data_120ED8 = { 0, -1, (void (*)())PracticeState_WaitEnd };
Pmf12 lbl_1_data_120EE4 = { 0, -1, (void (*)())PracticeState_Finish };
Pmf12 lbl_1_data_120EF0 = { 0, -1, (void (*)())fn_1_2F97FC };
#pragma use_lmw_stmw on
/* Runs the end of a practice. */
void PracticeState_RunEnd(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F65 == 0) {
        lbl_1_data_120E70[0].v = lbl_1_data_120EC0;
        lbl_1_data_120E70[1].v = lbl_1_data_120ECC;
        lbl_1_data_120E70[2].v = lbl_1_data_120ED8;
        lbl_1_data_120E70[3].v = lbl_1_data_120EE4;
        lbl_1_data_120E70[4].v = lbl_1_data_120EF0;
        lbl_1_bss_11F65 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120E70, 5);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Covers the picture at the end of a practice. */
void PracticeState_FadeOutEnd(u8 *arg0)
{
    extern s32 lbl_1_bss_1E138[2];
    void Fade_CoverWith(int, int, int, int);
    if (lbl_1_bss_1E138[0] == 0) {
        Fade_CoverWith(0xc, 0, 0, 0);
    }
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the picture is covered at the end of a practice. */
void PracticeState_WaitEndFade(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    if (Fade_IsRunning() == 0) {
        ((MatchState *)gMatch)->step = 0;
        lbl_1_bss_1E138[0] = 1;
        ((PracticeState *)arg0)->unk44 = 1;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Waits some frames at the end of a practice. */
void PracticeState_WaitEnd(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    s32 n = ((PracticeState *)arg0)->unk44;
    if (n <= 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = n - 1;
    }
}

/* Closes the views and marks the practice as finished. */
void PracticeState_Finish(u8 *arg0)
{
    void MatchState_SetPhase(void *, s32);
    AtBat_CloseScene();
    PlayTask_Close();
    MatchState_SetPhase(arg0, 3);
    PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 0, 3);
}

void fn_1_2F97FC(void)
{
}

/* Steps of this scene; the first call fills in their member pointers. */
void PracticeState_OpenPauseMenu(u8 *arg0);
void PracticeState_SwitchBatterSide(u8 *arg0);
void PracticeState_ClosePause(u8 *arg0);
void PracticeState_FadeOutPause(u8 *arg0);
void PracticeState_WaitPauseFade(u8 *arg0);
void PracticeState_ClosePauseViews(u8 *arg0);
void PracticeState_ChoosePauseExit(u8 *arg0);
void PracticeState_LeavePauseToScreen(u8 *arg0);
void PracticeState_WaitPauseScreen(u8 *arg0);
void PracticeState_RequestPauseFiles(u8 *arg0);
void PracticeState_WaitPauseFiles(u8 *arg0);
void PracticeState_RequestPausePanels(u8 *arg0);
void PracticeState_WaitPausePanels(u8 *arg0);
void PracticeState_CreatePauseCutIns(u8 *arg0);
void PracticeState_WaitPauseCutIns(u8 *arg0);
void PracticeState_RequestPauseLastFiles(u8 *arg0);
void PracticeState_WaitPauseLastFiles(u8 *arg0);
void PracticeState_ReturnFromPause(u8 *arg0);
void PracticeState_Quit(u8 *arg0);
void fn_1_2FA4AC(void);
void PracticeState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_120F50[20] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121090 = { 0, -1, (void (*)())PracticeState_OpenPauseMenu };
Pmf12 lbl_1_data_12109C = { 0, -1, (void (*)())PracticeState_SwitchBatterSide };
Pmf12 lbl_1_data_1210A8 = { 0, -1, (void (*)())PracticeState_ClosePause };
Pmf12 lbl_1_data_1210B4 = { 0, -1, (void (*)())PracticeState_FadeOutPause };
Pmf12 lbl_1_data_1210C0 = { 0, -1, (void (*)())PracticeState_WaitPauseFade };
Pmf12 lbl_1_data_1210CC = { 0, -1, (void (*)())PracticeState_ClosePauseViews };
Pmf12 lbl_1_data_1210D8 = { 0, -1, (void (*)())PracticeState_ChoosePauseExit };
Pmf12 lbl_1_data_1210E4 = { 0, -1, (void (*)())PracticeState_LeavePauseToScreen };
Pmf12 lbl_1_data_1210F0 = { 0, -1, (void (*)())PracticeState_WaitPauseScreen };
Pmf12 lbl_1_data_1210FC = { 0, -1, (void (*)())PracticeState_RequestPauseFiles };
Pmf12 lbl_1_data_121108 = { 0, -1, (void (*)())PracticeState_WaitPauseFiles };
Pmf12 lbl_1_data_121114 = { 0, -1, (void (*)())PracticeState_RequestPausePanels };
Pmf12 lbl_1_data_121120 = { 0, -1, (void (*)())PracticeState_WaitPausePanels };
Pmf12 lbl_1_data_12112C = { 0, -1, (void (*)())PracticeState_CreatePauseCutIns };
Pmf12 lbl_1_data_121138 = { 0, -1, (void (*)())PracticeState_WaitPauseCutIns };
Pmf12 lbl_1_data_121144 = { 0, -1, (void (*)())PracticeState_RequestPauseLastFiles };
Pmf12 lbl_1_data_121150 = { 0, -1, (void (*)())PracticeState_WaitPauseLastFiles };
Pmf12 lbl_1_data_12115C = { 0, -1, (void (*)())PracticeState_ReturnFromPause };
Pmf12 lbl_1_data_121168 = { 0, -1, (void (*)())PracticeState_Quit };
Pmf12 lbl_1_data_121174 = { 0, -1, (void (*)())fn_1_2FA4AC };
extern s8 lbl_1_bss_11F66;
#pragma use_lmw_stmw on
/* Runs the pause of a practice. */
void PracticeState_RunPause(u8 *arg0) {
    if (lbl_1_bss_11F66 == 0) {
        lbl_1_data_120F50[0].v = lbl_1_data_121090;
        lbl_1_data_120F50[1].v = lbl_1_data_12109C;
        lbl_1_data_120F50[2].v = lbl_1_data_1210A8;
        lbl_1_data_120F50[3].v = lbl_1_data_1210B4;
        lbl_1_data_120F50[4].v = lbl_1_data_1210C0;
        lbl_1_data_120F50[5].v = lbl_1_data_1210CC;
        lbl_1_data_120F50[6].v = lbl_1_data_1210D8;
        lbl_1_data_120F50[7].v = lbl_1_data_1210E4;
        lbl_1_data_120F50[8].v = lbl_1_data_1210F0;
        lbl_1_data_120F50[9].v = lbl_1_data_1210FC;
        lbl_1_data_120F50[10].v = lbl_1_data_121108;
        lbl_1_data_120F50[11].v = lbl_1_data_121114;
        lbl_1_data_120F50[12].v = lbl_1_data_121120;
        lbl_1_data_120F50[13].v = lbl_1_data_12112C;
        lbl_1_data_120F50[14].v = lbl_1_data_121138;
        lbl_1_data_120F50[15].v = lbl_1_data_121144;
        lbl_1_data_120F50[16].v = lbl_1_data_121150;
        lbl_1_data_120F50[17].v = lbl_1_data_12115C;
        lbl_1_data_120F50[18].v = lbl_1_data_121168;
        lbl_1_data_120F50[19].v = lbl_1_data_121174;
        lbl_1_bss_11F66 = 1;
    }
    PracticeState_RunLevel(((PracticeState *)arg0)->steps, lbl_1_data_120F50, 20);
}
#pragma use_lmw_stmw reset

/* Opens the pause menu of a practice. */
void PracticeState_OpenPauseMenu(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    void *PauseMenu_New(void *, void *);
    if (((MatchState *)gMatch)->menuTeam == 3) {
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 4);
    } else {
        ((PracticeState *)arg0)->pauseMenu = PauseMenu_New(arg0, Engine_GetRootNode());
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

#pragma cplusplus on
/* Pause of a practice: waits for the choice and lets a switch hitter change sides. */
extern "C" void PracticeState_SwitchBatterSide(u8 *arg0) {
    extern s8 *gGameState;
    s32 idx;
    u8 flag;
    s32 changed;
    Vt327B3C *obj;
    if (((MatchState *)gMatch)->pauseBlocked != 0) {
        return;
    }
    if (((MatchState *)gMatch)->menuTeam == 0) {
        Match_ResumeFromPause();
        ((PracticeState *)arg0)->unk44 = 10;
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 2);
    } else if (((MatchState *)gMatch)->pauseChoice != 0) {
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 3);
    }
    if (Player_GetBattingSide(((void *)((MatchState *)gMatch)->batter.who)) != 2) {
        if (Match_IsPracticeMode() == 0) {
            return;
        }
        if (((GameState *)gGameState)->practiceKind != 1) {
            return;
        }
    }
    idx = Match_GetBattingPlayer();
    flag = (u8)(((MatchState *)gMatch)->cpuBats == 0);
    if (Match_IsPracticeMode() != 0 && ((GameState *)gGameState)->practiceKind == 1) {
        flag = 1;
        idx = (u8)fn_1_18A72C();
    }
    changed = 0;
    if (*(u8 *)(gGameState + idx + 0x2B8) == 0) {
        obj = PadManager_GetRemote(Engine_GetPad(), idx);
        if (flag != 0 && ((MatchState *)gMatch)->leftBatter == 0 && obj->v14(8) != 0) {
            ((MatchState *)gMatch)->leftBatter = 1;
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (flag != 0 && ((MatchState *)gMatch)->leftBatter != 0 && obj->v14(9) != 0) {
            ((MatchState *)gMatch)->leftBatter = 0;
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((GameState *)gGameState)->controllers[idx] == 1) {
        obj = PadManager_GetRemote(Engine_GetPad(), idx);
        if (flag != 0 && obj->v18(9) != 0) {
            if (((MatchState *)gMatch)->leftBatter != 0) {
                ((MatchState *)gMatch)->leftBatter = 0;
                changed = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                ((MatchState *)gMatch)->leftBatter = 1;
                changed = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else {
        if (flag != 0 && ((MatchState *)gMatch)->leftBatter == 0 && (((InputPad *)Input_GetPad(idx))->pressed & 4) != 0) {
            ((MatchState *)gMatch)->leftBatter = 1;
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (flag != 0 && ((MatchState *)gMatch)->leftBatter != 0 && (((InputPad *)Input_GetPad(idx))->pressed & 8) != 0) {
            ((MatchState *)gMatch)->leftBatter = 0;
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if (changed != 0 && AtBatScene_Get() != 0) {
        AtBatScene_HideBuntMark((u8 *)AtBatScene_Get());
        AtBatScene_SwitchBatterSide(AtBatScene_Get());
    }
}
#pragma cplusplus reset

/* Closes the pause after some frames and goes on (practice). */
void PracticeState_ClosePause(u8 *arg0) {
    s32 n = ((PracticeState *)arg0)->unk44;
    if (n <= 0) {
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 3);
        PracticeState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 2, 3);
    } else {
        ((PracticeState *)arg0)->unk44 = n - 1;
    }
}

/* Covers the picture to leave the pause menu (practice). */
void PracticeState_FadeOutPause(u8 *arg0)
{
    void PracticeState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the picture is covered (practice). */
void PracticeState_WaitPauseFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        ((MatchState *)gMatch)->phase = 9;
        ((MatchState *)gMatch)->step = 0;
        lbl_1_bss_1E138[0] = 1;
        ((PracticeState *)arg0)->unk44 = 1;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Closes the views to leave the field (practice). */
void PracticeState_ClosePauseViews(u8 *arg0) {
    extern s32 Ballpark_Show(void *, s32);
    s32 v = ((PracticeState *)arg0)->unk44;
    if (v >= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        Ballpark_Show(Stadium_Get(), 0);
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = v - 1;
    }
}

/* Leaves if the player quit; otherwise goes to the chosen screen (practice). */
void PracticeState_ChoosePauseExit(u8 *arg0) {
    if (((MatchState *)gMatch)->pauseChoice == 2) {
        PauseMenu_Close(((PracticeState *)arg0)->pauseMenu);
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x12);
    } else {
        ((PracticeState *)arg0)->unk44 = 0xF;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Lets go of files and pictures and opens the screen outside the field (practice). */
void PracticeState_LeavePauseToScreen(u8 *arg0) {
    s32 v = ((PracticeState *)arg0)->unk44;
    if (v >= 0) {
        if (((PracticeState *)arg0)->unk41 != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), ((PracticeState *)arg0)->unk3C);
            ((PracticeState *)arg0)->unk41 = 0;
        }
        if (MatchState_GetCutIns() != 0) {
            void *p = MatchState_GetCutIns();
            if (p != 0) {
                Task_Kill(p);
            }
        }
        if (((PracticeState *)arg0)->pauseMenu != 0) {
            PauseMenu_Close(((PracticeState *)arg0)->pauseMenu);
        }
        if (((MatchState *)gMatch)->menuTeam == 3) {
            Scene_RequestChange(Scene_GetManager(), 0x14);
            Match_PrepareMenuData();
        }
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        ((PracticeState *)arg0)->unk44 = v - 1;
    }
}
const s32 lbl_1_rodata_25EF0[2] = { 0, 0 };
const s32 lbl_1_rodata_25EF8[2] = { FILE_PWM_mot_long_Main, 0 };
const f32 lbl_1_rodata_25F00 = 0.0f;

/* Waits until the game is on screen again (practice). */
void PracticeState_WaitPauseScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_IsMatchBack();
    extern s32 Fade_SetOpacity(f32);
    extern void PracticeState_NextStep(void *);
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Fade_SetOpacity(1.0f);
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Asks again for the shared files after a screen (practice). */
void PracticeState_RequestPauseFiles(u8 *arg0)
{
    Match_KeepOnlyHudFiles();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the shared files are loaded (practice). */
void PracticeState_WaitPauseFiles(u8 *arg0) {
    extern void PracticeState_NextStep(void *);
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_env_game_mlb) != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Asks again for the files of the panels (practice). */
void PracticeState_RequestPausePanels(u8 *arg0)
{
    Match_RequestHudFiles();
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

/* Waits until the files of the panels are back (practice). */
void PracticeState_WaitPausePanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Creates the cut-in pictures again (practice). */
void PracticeState_CreatePauseCutIns(u8 *arg0) {
    extern void *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void PracticeState_NextStep(void *);
    if (*(s8 *)Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    PracticeState_NextStep(((PracticeState *)arg0)->steps);
}

#pragma dont_inline on
#pragma scheduling on
/* Waits until the cut-in pictures are ready again (practice). */
void PracticeState_WaitPauseCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void PracticeState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Asks again for the second list of files (practice). */
void PracticeState_RequestPauseLastFiles(u8 *arg0)
{
    if (((PracticeState *)arg0)->unk41 == 0) {
        FileLoader_RequestList(Engine_GetFiles(), ((PracticeState *)arg0)->unk3C);
        ((PracticeState *)arg0)->unk41 = 1;
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    } else {
        PracticeState_SetStep((s32 *)(((PracticeState *)arg0)->steps), 0x11);
    }
}

/* Waits until that list is loaded (practice). */
void PracticeState_WaitPauseLastFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)(((PracticeState *)arg0)->unk3C)) != 0) {
        PracticeState_NextStep(((PracticeState *)arg0)->steps);
    }
}

/* Goes back to the game with the changes applied (practice). */
void PracticeState_ReturnFromPause(u8 *arg0) {
    extern u8 *gMatch;
    extern s8 *gGameState;
    extern u8 *gAtBat;
    extern void *Stadium_Get(void);
    extern s32 Ballpark_Show(void *, s32);
    extern void PracticeState_SetupRules(void *);
    u8 b = ((MatchState *)gMatch)->batter.player;
    u8 a = ((MatchState *)gMatch)->leftBatter;
    Match_RefreshFielders();
    if (((MatchState *)gMatch)->batter.player == b) {
        ((MatchState *)gMatch)->leftBatter = a;
    }
    LineupChange_Resolve(((PracticeState *)arg0)->obj5C);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    if (((GameState *)gGameState)->practiceKind == 3) {
        PracticeState_SetupRules(arg0);
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 3);
        PracticeState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 2, 4);
    } else {
        ((AtBatState *)gAtBat)->state = 1;
        PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 3);
    }
    ((PracticeState *)arg0)->unk3AE0 = 1;
}

/* The player leaves the practice from the pause menu. */
void PracticeState_Quit(u8 *arg0)
{
    PracticeState_SetLevelStep((s32 *)(((PracticeState *)arg0)->steps), 1, 4);
}

void fn_1_2FA4AC(void)
{
}

void fn_1_2FA4B0(void) {
}

/* Prepares the counters of states and steps (practice). */
void PracticeState_CreateSteps(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

#pragma dont_inline reset
#pragma scheduling reset

/* Takes apart the counters of states and steps (practice). */
int PracticeState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_2FA538(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (practice). */
void PracticeState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (practice). */
void PracticeState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to a given step of the level inside. */
void PracticeState_SetInnerStep(s32 *p, s32 val)
{
    s32 i;
    s32 n = p[4] + 1;

    p[n + 1] = val;
    for (i = p[4] + 2; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void PracticeState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (practice). */
void PracticeState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (practice). */
extern "C" void PracticeState_RunLevel(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

#pragma cplusplus on
extern "C" s32 PracticeState_GetStep(void *);
/* Goes to the next step and runs it in the same frame (practice). */
extern "C" void PracticeState_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 v;
    PracticeState_NextStep(p);
    v = PracticeState_GetStep(p);
    (arg0->owner->*(arg0->steps[arg0->index][v].fn))();
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Tells whether the steps inside this one have reached the last (practice). */
s32 PracticeState_IsInnerOver(void *arg0, s32 arg1) {
    s32 PracticeState_HasStepChanged(void *);
    s32 PracticeState_GetInnerStep(void *);
    if (PracticeState_HasStepChanged(arg0) != 0 || arg1 - 1 != PracticeState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the present level (practice). */
s32 PracticeState_GetStep(void *arg0) {
    return ((s32 *)(((PracticeState *)arg0)->obj4))[((PracticeState *)arg0)->unk10];
}

/* Tells the step of the level inside (practice). */
s32 PracticeState_GetInnerStep(void *arg0) {
    u32 i = ((PracticeState *)arg0)->unk10 + 1;
    return ((s32 *)(((PracticeState *)arg0)->obj4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (practice). */
s32 PracticeState_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    for (i = 0; i <= n; i++, p++) {
        if (p[5] != p[1]) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

void *lbl_1_data_121180[10] = {
    0, 0, (void *)PracticeState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PracticeState_Update,
    (void *)PracticeState_Release, (void *)PracticeState_Init, (void *)fn_1_2F0CA4,
    (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F60;
s8 lbl_1_bss_11F61;
s8 lbl_1_bss_11F62;
s8 lbl_1_bss_11F63;
s8 lbl_1_bss_11F64;
s8 lbl_1_bss_11F65;
s8 lbl_1_bss_11F66;
