/* HomeRunState and HomeRunMode. Code from 0x2FC734 to 0x2FF99C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/state/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/field/play_result.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/walked_in_run_scene.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/model/plate_group.h"
#include "game/sound/commentary.h"
#include "game/match/lineup_sort.h"
#include "game/roster/player_sheet.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/gfx/file_loader.h"
#include "game/roster/player_code.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

/* Home Run State: 0x3AE0 bytes. */
typedef struct HomeRunState {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 obj4[0xC];
    /* 0010 */ s32 unk10;
    /* 0014 */ u8 pad14[0x28];
    /* 003C */ s32 unk3C;
    u8 pad40[0x1];
    /* 0041 */ u8 unk41;
    u8 pad42[0x2];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0x4];
    /* 004C */ s32 unk4C;
    /* 0050 */ u8 pad50[0x4];
    /* 0054 */ void *pauseMenu;
    /* 0058 */ u8 pad58[0x4];
    /* 005C */ u8 obj5C[0x4];
    /* 0060 */ void *unk60;
    /* 0064 */ u8 pad64[0x3A44];
    /* 3AA8 */ u8 steps[0x4];
    /* 3AAC */ u8 pad3AAC[0x34];
} HomeRunState;
#pragma dont_reuse_strings on
s32 lbl_1_data_1218A0 = -1; /* the lane of the last frame */
void MatchState_ReleaseClubData(void);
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
extern void *Ballpark_GetStadium(void);
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
extern s8 lbl_1_bss_11F74;
extern s8 lbl_1_bss_11F79;
extern s8 lbl_1_bss_11F76;
extern s8 lbl_1_bss_11F77;
void HomeRunState_RunLevel(void *, void *, s32);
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
void HomeRunState_NextStep(void *);
void MatchState_SetBallparkTime(void);
extern s32 Fade_SetOpacity(f32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern void MatchState_ResetForReturn(void *);
extern void Fade_CoverWith(int, int, int, int);
extern s32 HomeRunState_GetStep(void *);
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

extern void HomeRunState_SetLevelStep(s32 *, s32, s32);
extern void HomeRunState_SetStep(s32 *, s32);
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

void MatchState_Update(void *);

void MatchState_Release(void *);
void MatchState_ReleaseModelMemory(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void MotionFiles_RequestShared(void);
s32 MotionFiles_WaitShared(void);
#pragma dont_inline on

#pragma dont_inline reset

s32 Scene_AreFilesLoaded(void);

#pragma dont_inline on

#pragma dont_inline reset

void MatchState_SetFileLists(void *, const void *, const void *);
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

void *MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Match_ResumeFromPause(void);

#pragma cplusplus reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *HomeRunState_Create(s32);

/* Creates a round of home runs and hangs it from its owner. */
extern "C" void *HomeRunState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE0);
    if (p != 0) {
        p = (Unk303AB8 *)HomeRunState_Create((s32)p);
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

/* Prepares a round of home runs. */
void *HomeRunState_Create(s32 arg0) {
    extern void *lbl_1_data_122070[];
    void MatchState_Create(s32);
    void HomeRunState_CreateSteps(s32 *);
    void fn_1_2FF46C(int *, int);
    MatchState_Create(arg0);
    ((HomeRunState *)arg0)->unk0 = ((u8 *)lbl_1_data_122070);
    HomeRunState_CreateSteps((s32 *)((s32)((HomeRunState *)arg0)->steps));
    fn_1_2FF46C((int *)(arg0 + 0x3AA8), arg0);
    return (void *)arg0;
}

/* Takes apart a round of home runs. */
void *HomeRunState_Destroy(u8 *arg0, s32 arg1) {
    extern int HomeRunState_DestroySteps(int, int);
    extern void *MatchState_Destroy(void *, s32);
    if (arg0 != 0) {
        HomeRunState_DestroySteps((int)(((HomeRunState *)arg0)->steps), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void HomeRunState_RunStates(void *);
/* One frame of a round of home runs: its own states and then the ones shared by all modes. */
void HomeRunState_Update(void *arg0) {
    HomeRunState_RunStates(arg0);
    MatchState_Update(arg0);
}

/* Lets go of everything a round of home runs used. */
void HomeRunState_Release(void *arg0) {
    MatchState_ReleaseModelMemory(arg0);
    MatchState_Release(arg0);
}

typedef struct Bits2FC920 {
    u8 pad[0x14C];
    u32 a : 3; u32 b : 2; u32 c : 4; u32 f : 1; u32 x : 1; u32 k : 2; u32 d : 1; u32 g : 1; u32 h : 1;
    u32 e : 3; u32 y : 3; u32 i : 2; u32 j : 1; u32 z : 7;
} Bits2FC920;
void HomeRunState_ResetPitches();

/* First preparation of a round of home runs. */
s32 HomeRunState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}
extern s32 fn_1_2F0CA4(void);
const s32 lbl_1_rodata_25F18[2] = { 0, 0 };
const s32 lbl_1_rodata_25F20[2] = { FILE_PWM_mot_long_Main, 0 };

/* Sets the rules of the home run mode: who pitches, at 120 km/h, never tired, and no wind or errors. */
void HomeRunState_SetupRules(void *arg0) {
    extern void Match_Start(void);
    extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
    extern void Player_SetPitchingForm(void *, s32);
    extern void Player_SetSkinColor(void *, u32);
    extern void Player_SetGloveColor(void *, u32);
    extern void Player_SetThrowingHand(void *, s32);
    extern u16 Player_GetPitchingForm(void *);
    extern u8 Player_GetBattingSide(void *);
    extern u8 *gAtBat;
    u8 tmp[25];
    u8 v0;
    u8 v2;
    u8 a;
    Bits2FC920 *p;

    p = (Bits2FC920 *)gGameState;
    a = ((GameState *)p)->options[0].unk0; tmp[1] = ((GameState *)p)->options[0].unk1; tmp[0] = a;
    a = ((GameState *)p)->options[0].unk2; tmp[3] = ((GameState *)p)->options[0].cpuRuns; tmp[2] = a;
    a = ((GameState *)p)->options[0].runLevel; tmp[5] = ((GameState *)p)->options[0].cpuFields; tmp[4] = a;
    a = ((GameState *)p)->options[0].fieldLevel; tmp[7] = ((GameState *)p)->options[0].cpuBats; tmp[6] = a;
    a = ((GameState *)p)->options[0].batLevel; tmp[9] = ((GameState *)p)->options[0].cpuPitches; tmp[8] = a;
    a = ((GameState *)p)->options[0].pitchLevel; tmp[11] = ((GameState *)p)->options[0].cpuSubs; tmp[10] = a;
    a = ((GameState *)p)->options[0].swingHelp; tmp[13] = ((GameState *)p)->options[0].hidesLandingMark; tmp[12] = a;
    a = ((GameState *)p)->options[0].unkE; tmp[15] = ((GameState *)p)->options[0].unkF; tmp[14] = a;
    a = ((GameState *)p)->options[0].unk10; tmp[17] = *(u8 *)&((GameState *)p)->options[0].unk11; tmp[16] = a;
    a = *(u8 *)&((GameState *)p)->options[0].unk12; tmp[19] = *(u8 *)&((GameState *)p)->options[0].unk13; tmp[18] = a;
    a = *(u8 *)&((GameState *)p)->options[0].unk14; tmp[21] = *(u8 *)&((GameState *)p)->options[0].unk15; tmp[20] = a;
    a = *(u8 *)&((GameState *)p)->options[0].unk16; tmp[23] = *(u8 *)&((GameState *)p)->options[0].swingHelpLevel; tmp[22] = a;
    tmp[24] = *(u8 *)&((GameState *)p)->options[0].unk18;
    ((MatchState *)gMatch)->pauseBlocked = 1;
    ((GameState *)gGameState)->players = 0;
    ((GameState *)gGameState)->firstTeamHome = 0;
    tmp[3] = 2;
    tmp[4] = 1;
    tmp[5] = 2;
    tmp[6] = 1;
    tmp[7] = 0;
    tmp[8] = 1;
    tmp[9] = 2;
    tmp[10] = 1;
    tmp[11] = 2;
    tmp[13] = 1;
    tmp[14] = 0;
    tmp[15] = 2;
    tmp[16] = 0;
    tmp[12] = 0;
    tmp[20] = 0;
    tmp[21] = 0;
    tmp[22] = 0;
    tmp[17] = 0;
    Match_SetOptions(0, tmp);
    Match_SetOptions(1, tmp);
    v0 = ((MatchState *)gMatch)->inning;
    v2 = ((MatchState *)gMatch)->bottom;
    Match_Start();
    ((MatchState *)gMatch)->inning = v0;
    ((MatchState *)gMatch)->bottom = v2;
    p = (Bits2FC920 *)gGameState;
    Ballpark_SetTimeOfDay(Stadium_Get(), p->k, ((GameState *)p)->night, gMatch);
    Player_SetPitchingForm((void *)((MatchState *)gMatch)->fielder[0].who, 0);
    Player_SetPitchSpeed((void *)((MatchState *)gMatch)->fielder[0].who, 0x78);
    Player_SetStamina((void *)((MatchState *)gMatch)->fielder[0].who, 0xFF);
    Player_SetSkinColor((void *)((MatchState *)gMatch)->fielder[0].who, 0);
    Player_SetGloveColor((void *)((MatchState *)gMatch)->fielder[0].who, 4);
    Player_SetThrowingHand((void *)((MatchState *)gMatch)->fielder[1].who, 0);
    Player_SetSkinColor((void *)((MatchState *)gMatch)->fielder[1].who, 0);
    Player_SetGloveColor((void *)((MatchState *)gMatch)->fielder[1].who, 4);
    Player_SetCatcherTrait((void *)((MatchState *)gMatch)->fielder[1].who, 2);
    ((MatchState *)gMatch)->teamData[0].recordTeam = Player_GetRecordTeam((void *)((MatchState *)gMatch)->fielder[0].who);
    ((MatchState *)gMatch)->teamData[1].recordTeam = Player_GetRecordTeam((void *)((MatchState *)gMatch)->fielder[0].who);
    ((MatchCondition *)(s16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina = 0x3E8;
    ((AtBatState *)gAtBat)->topSpeed = 120.0f;
    ((MatchState *)gMatch)->unk9E = Player_GetPitchingForm((void *)((MatchState *)gMatch)->fielder[0].who);
    ((MatchState *)gMatch)->leftPitcher = Rand_Range(2);
    if (((MatchState *)gMatch)->leftPitcher > 1) {
        ((MatchState *)gMatch)->leftPitcher = 0;
    }
    Player_SetThrowingHand((void *)((MatchState *)gMatch)->fielder[1].who, 0);
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 2) {
        ((MatchState *)gMatch)->leftBatter = ((MatchState *)gMatch)->leftPitcher ^ 1;
    }
    ((MatchState *)gMatch)->wind = 0;
    ((MatchState *)gMatch)->windSpeed = 0;
    ((MatchState *)gMatch)->errors = 0;
    ((Bits2FC920 *)gGameState)->a = 1;
    ((Bits2FC920 *)gGameState)->b = 0;
    ((Bits2FC920 *)gGameState)->c = 0;
    ((Bits2FC920 *)gGameState)->d = 0;
    ((Bits2FC920 *)gGameState)->e = 3;
    ((Bits2FC920 *)gGameState)->f = 0;
    ((Bits2FC920 *)gGameState)->g = 0;
    ((Bits2FC920 *)gGameState)->h = 0;
    ((Bits2FC920 *)gGameState)->i = 0;
    ((Bits2FC920 *)gGameState)->j = 0;
    ((AtBatState *)gAtBat)->quick = 0;
    ((AtBatState *)gAtBat)->unk3756E = 0;
    ((AtBatState *)gAtBat)->cameraReady = 0;
    ((AtBatState *)gAtBat)->homeRuns = 0;
    ((AtBatState *)gAtBat)->longestToday = 0;
    ((AtBatState *)gAtBat)->markedHomeRuns = 0;
    ((AtBatState *)gAtBat)->homeRunTens = 0;
    HomeRunState_ResetPitches(arg0);
}

/* Gives the batter ten pitches. */
void HomeRunState_ResetPitches(void) {
    ((AtBatState *)gAtBat)->homeRunPitches = 10;
}

/* Tells whether the last pitch has gone by without a hit. */
s32 HomeRunState_IsRoundOver(void) {
    extern u8 *gAtBat;
    u8 *p = &((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1];
    if (*(u16 *)(p + 0x7C08) < 1 && p[0x7568] == 0x11 && p[0x756A] >= 0x40) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_Setup(u8 *arg0);
void HomeRunState_RunLoad(u8 *arg0);
void HomeRunState_RunField(void *arg0);
void fn_1_2FF3E4(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_1218B8[4] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
u8 Player_GetPower(void *);
s32 Player_GetTrajectory(void *);
u8 *HomeRunMode_GetCurrentResult(void);
/* Works out the points of a try in Home Run mode from the home runs and the batter's strength. */
void HomeRunMode_CalcPoints(void * unused0) {

    u8 *g = gAtBat;
    s32 x;
    s32 n = ((AtBatState *)g)->homeRuns;
    s32 b;
    u8 y;
    s32 v;
    if (n != 0 && ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->pitches >= n) {
        b = ((AtBatState *)g)->longestToday;
        x = (u8)Player_GetPower((u8 *)&((MatchState *)gMatch)->rosters[0].players[0]);
        y = Player_GetTrajectory((u8 *)&((MatchState *)gMatch)->rosters[0].players[0]);
        if (x < 30) {
            x = 30;
        }
        if (x > 200) {
            x = 200;
        }
        x = 0x100 - x;
        if (Player_HasPowerHitterTrait((u8 *)&((MatchState *)gMatch)->rosters[0].players[0])) {
            x *= (x - 56) / 16 + 10;
        } else if (y == 0) {
            x *= (x - 56) / 7 + 10;
        } else {
            x *= (x - 56) / 10 + 10;
        }
        if (n > 999) {
            n = 999;
        }
        v = b;
        b = x * n * 40 / 30;
        b += v * 12;
        b += ((AtBatState *)gAtBat)->markedHomeRuns * 40;
        if (Player_HasPowerHitterTrait((u8 *)&((MatchState *)gMatch)->rosters[0].players[0])) {
            v = b / 10 * 5;
        } else if (y == 0) {
            v = b / 10 * 11;
        } else if ((s32)y == 1) {
            v = b / 10 * 10;
        } else if ((s32)y == 2) {
            v = b / 10 * 8;
        } else {
            v = b / 10 * 7;
        }
        if (Player_HasSprayHitterTrait((u8 *)&((MatchState *)gMatch)->rosters[0].players[0])) {
            v = v / 10 * 9;
        }
        v /= 10;
        v += 1000;
        if (v > 999999) {
            v = 999999;
        }
        *(s32 *)HomeRunMode_GetCurrentResult() = v;
    } else {
        *(s32 *)HomeRunMode_GetCurrentResult() = 0;
    }
}

Pmf12 lbl_1_data_1218F8 = { 0, -1, (void (*)())HomeRunState_Setup };
Pmf12 lbl_1_data_121904 = { 0, -1, (void (*)())HomeRunState_RunLoad };
Pmf12 lbl_1_data_121910 = { 0, -1, (void (*)())HomeRunState_RunField };
Pmf12 lbl_1_data_12191C = { 0, -1, (void (*)())fn_1_2FF3E4 };
#pragma use_lmw_stmw on
/* Runs the own states of a round of home runs. */
void HomeRunState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F74 == 0) {
        lbl_1_data_1218B8[0].v = lbl_1_data_1218F8;
        lbl_1_data_1218B8[1].v = lbl_1_data_121904;
        lbl_1_data_1218B8[2].v = lbl_1_data_121910;
        lbl_1_data_1218B8[3].v = lbl_1_data_12191C;
        lbl_1_bss_11F74 = 1;
    }
    arg0[0x65] = 1;
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_1218B8, 4);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_RequestBallpark(u8 *arg0);
void HomeRunState_WaitBallpark(u8 *arg0);
void HomeRunState_RequestMotionFiles(u8 *arg0);
void HomeRunState_WaitMotionFiles(u8 *arg0);
void HomeRunState_RequestPanels(u8 *arg0);
void HomeRunState_WaitPanels(u8 *arg0);
void HomeRunState_CreateCutIns(u8 *arg0);
void HomeRunState_WaitCutIns(u8 *arg0);
void HomeRunState_RequestLastFiles(u8 *arg0);
void HomeRunState_WaitLastFiles(u8 *arg0);
void fn_1_2FD798(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1);
void HomeRunState_NextStep(void *arg0);
Step16 lbl_1_data_121958[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
extern u32 lbl_1_bss_11F70;
void Match_CopyTeamsToLineups();
void MatchCrew_Generate();
void MatchState_ResetForStart(void *);
void HomeRunState_NextStep(void *arg0);

/* Prepares a round of home runs; staying in the same ballpark makes the day go by, up to the night. */
void HomeRunState_Setup(u8 *self) {
    Match_CopyTeamsToLineups(self);
    MatchCrew_Generate(((HomeRunState *)self)->unk60);
    ((MatchState *)gMatch)->rain = 0;
    if (lbl_1_data_1218A0 == ((MatchState *)gMatch)->stadium) {
        lbl_1_bss_11F70++;
        if (lbl_1_bss_11F70 > 0x1E) {
            lbl_1_bss_11F70 = 0x1E;
        }
    } else {
        lbl_1_bss_11F70 = 0;
    }
    lbl_1_data_1218A0 = ((MatchState *)gMatch)->stadium;
    ((GameState *)gGameState)->night = 0;
    ((MatchState *)gMatch)->bottom = 0;
    if (lbl_1_bss_11F70 < 1) {
        ((MatchState *)gMatch)->inning = 0;
    } else if (lbl_1_bss_11F70 < 0xC) {
        ((MatchState *)gMatch)->inning = lbl_1_bss_11F70 + 5;
    } else {
        ((GameState *)gGameState)->night = 1;
        ((MatchState *)gMatch)->inning = (s32)(0.5f * (f32)(lbl_1_bss_11F70 - 0xA));
        ((MatchState *)gMatch)->bottom = (lbl_1_bss_11F70 - 0xC) & 1;
    }
    MatchState_CreateBallpark(self);
    MatchState_CreateModelMemory(self);
    MatchState_ResetForStart(self);
    HomeRunState_NextStep(((HomeRunState *)self)->steps);
}

Pmf12 lbl_1_data_121A08 = { 0, -1, (void (*)())HomeRunState_RequestBallpark };
Pmf12 lbl_1_data_121A14 = { 0, -1, (void (*)())HomeRunState_WaitBallpark };
Pmf12 lbl_1_data_121A20 = { 0, -1, (void (*)())HomeRunState_RequestMotionFiles };
Pmf12 lbl_1_data_121A2C = { 0, -1, (void (*)())HomeRunState_WaitMotionFiles };
Pmf12 lbl_1_data_121A38 = { 0, -1, (void (*)())HomeRunState_RequestPanels };
Pmf12 lbl_1_data_121A44 = { 0, -1, (void (*)())HomeRunState_WaitPanels };
Pmf12 lbl_1_data_121A50 = { 0, -1, (void (*)())HomeRunState_CreateCutIns };
Pmf12 lbl_1_data_121A5C = { 0, -1, (void (*)())HomeRunState_WaitCutIns };
Pmf12 lbl_1_data_121A68 = { 0, -1, (void (*)())HomeRunState_RequestLastFiles };
Pmf12 lbl_1_data_121A74 = { 0, -1, (void (*)())HomeRunState_WaitLastFiles };
Pmf12 lbl_1_data_121A80 = { 0, -1, (void (*)())fn_1_2FD798 };
extern s8 lbl_1_bss_11F75;
#pragma use_lmw_stmw on
/* Loads what the field of a round of home runs needs, step by step. */
void HomeRunState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11F75 == 0) {
        lbl_1_data_121958[0].v = lbl_1_data_121A08;
        lbl_1_data_121958[1].v = lbl_1_data_121A14;
        lbl_1_data_121958[2].v = lbl_1_data_121A20;
        lbl_1_data_121958[3].v = lbl_1_data_121A2C;
        lbl_1_data_121958[4].v = lbl_1_data_121A38;
        lbl_1_data_121958[5].v = lbl_1_data_121A44;
        lbl_1_data_121958[6].v = lbl_1_data_121A50;
        lbl_1_data_121958[7].v = lbl_1_data_121A5C;
        lbl_1_data_121958[8].v = lbl_1_data_121A68;
        lbl_1_data_121958[9].v = lbl_1_data_121A74;
        lbl_1_data_121958[10].v = lbl_1_data_121A80;
        lbl_1_bss_11F75 = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121958, 11);
    if (HomeRunState_IsInnerOver(arg0 + 0x3AA8, 11) != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Asks for the ballpark of a round of home runs. */
void HomeRunState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}
/* Waits until the ballpark is ready (home runs). */
void HomeRunState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}
#pragma dont_inline reset
/* Asks for the motions of the players (home runs). */
void HomeRunState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the motions of the players are loaded (home runs). */
void HomeRunState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

void HomeRunState_NextStep(void *);
/* Asks for the files of the panels (home runs). */
void HomeRunState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the files of the panels are loaded (home runs). */
void HomeRunState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Creates the cut-in pictures (home runs). */
void HomeRunState_CreateCutIns(u8 *arg0) {
    extern void CutIn_New(void *, s32);
    extern void HomeRunState_NextStep(void *);
    if (*(s8 *)Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

#pragma dont_inline on
#pragma scheduling on
/* Waits until the cut-in pictures are ready (home runs). */
void HomeRunState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void HomeRunState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

extern const s32 lbl_1_rodata_25F18[];
extern const s32 lbl_1_rodata_25F20[];
/* Asks for the last files of a round of home runs. */
void HomeRunState_RequestLastFiles(u8 *arg0)
{
    MatchState_SetFileLists(arg0, ((const u8 *)lbl_1_rodata_25F18), ((const u8 *)lbl_1_rodata_25F20));
    MatchState_EnterLoad(arg0);
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
/* Waits until the last files of a round of home runs are loaded. */
void HomeRunState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

void fn_1_2FD798(void) {
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_PrepareMatch(void *arg0);
void HomeRunState_RunFaces(u8 *arg0);
void HomeRunState_RunRound(u8 *arg0);
void HomeRunState_RunEnd(void *arg0);
void HomeRunState_RunPause(u8 *arg0);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_121AA0[5] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121AF0 = { 0, -1, (void (*)())HomeRunState_PrepareMatch };
Pmf12 lbl_1_data_121AFC = { 0, -1, (void (*)())HomeRunState_RunFaces };
Pmf12 lbl_1_data_121B08 = { 0, -1, (void (*)())HomeRunState_RunRound };
Pmf12 lbl_1_data_121B14 = { 0, -1, (void (*)())HomeRunState_RunEnd };
Pmf12 lbl_1_data_121B20 = { 0, -1, (void (*)())HomeRunState_RunPause };
#pragma use_lmw_stmw on
/* Runs a round of home runs while it is seen in the field. */
void HomeRunState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F76 == 0) {
        lbl_1_data_121AA0[0].v = lbl_1_data_121AF0;
        lbl_1_data_121AA0[1].v = lbl_1_data_121AFC;
        lbl_1_data_121AA0[2].v = lbl_1_data_121B08;
        lbl_1_data_121AA0[3].v = lbl_1_data_121B14;
        lbl_1_data_121AA0[4].v = lbl_1_data_121B20;
        lbl_1_bss_11F76 = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121AA0, 5);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Sets the time of day, the view and the uniforms of a round of home runs. */
void HomeRunState_PrepareMatch(void *arg0) {
    extern u8 *gMatch;
    extern void Match_RefreshPlace();
    extern void MatchState_SetBallparkTime();
    extern void HomeRunState_SetupRules();
    extern s32 Ballpark_IsRoofClosed();
    extern void *Ballpark_GetStadium();
    extern void Stadium_CloseRoof();
    extern void HomeRunState_NextStep();
    Match_RefreshPlace(arg0);
    MatchState_SetBallparkTime(arg0);
    HomeRunState_SetupRules(arg0);
    Uniform_BuildForMatch();
    if (((MatchState *)gMatch)->inning >= 8 && Ballpark_IsRoofClosed(Stadium_Get()) == 0) {
        Stadium_CloseRoof(Ballpark_GetStadium(Stadium_Get()), 0);
    }
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

#pragma dont_inline reset

extern s32 HomeRunState_IsInnerOver(void *, s32);
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_StartFaces(u8 *arg0);
void HomeRunState_WaitFaces(u8 *arg0);
void fn_1_2FDA64(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1);
void HomeRunState_NextStep(void *arg0);

Step16 lbl_1_data_121B38[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121B68 = { 0, -1, (void (*)())HomeRunState_StartFaces };
Pmf12 lbl_1_data_121B74 = { 0, -1, (void (*)())HomeRunState_WaitFaces };
Pmf12 lbl_1_data_121B80 = { 0, -1, (void (*)())fn_1_2FDA64 };
#pragma use_lmw_stmw on
/* Loads the heads of everybody in a round of home runs and marks it as being played. */
void HomeRunState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F77 == 0) {
        lbl_1_data_121B38[0].v = lbl_1_data_121B68;
        lbl_1_data_121B38[1].v = lbl_1_data_121B74;
        lbl_1_data_121B38[2].v = lbl_1_data_121B80;
        lbl_1_bss_11F77 = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121B38, 3);
    if (HomeRunState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (home runs). */
void HomeRunState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the heads are loaded (home runs). */
void HomeRunState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

void fn_1_2FDA64(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_StartRound(u8 *arg0);
void HomeRunState_PrepareAtBat(u8 *arg0);
void HomeRunState_UpdateAtBat(u8 *arg0);
void HomeRunState_EndTurn(u8 *arg0);
void HomeRunState_CloseAtBatView(u8 *arg0);
void HomeRunState_WaitFieldView(u8 *arg0);
void HomeRunState_StartFieldPlay(u8 *arg0);
void HomeRunState_FadeInFieldPlay(u8 *arg0);
void HomeRunState_CountHomeRun(u8 *arg0);
void HomeRunState_FadeOutFieldPlay(u8 *arg0);
void HomeRunState_EndFieldPlay(u8 *arg0);
void HomeRunState_HoldView(u8 *arg0);
void HomeRunState_PrepareNextAtBat(u8 *arg0);
void HomeRunState_CloseRound(u8 *arg0);
void fn_1_2FE680(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_121BC8[15] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121CB8 = { 0, -1, (void (*)())HomeRunState_StartRound };
Pmf12 lbl_1_data_121CC4 = { 0, -1, (void (*)())HomeRunState_PrepareAtBat };
Pmf12 lbl_1_data_121CD0 = { 0, -1, (void (*)())HomeRunState_UpdateAtBat };
Pmf12 lbl_1_data_121CDC = { 0, -1, (void (*)())HomeRunState_EndTurn };
Pmf12 lbl_1_data_121CE8 = { 0, -1, (void (*)())HomeRunState_CloseAtBatView };
Pmf12 lbl_1_data_121CF4 = { 0, -1, (void (*)())HomeRunState_WaitFieldView };
Pmf12 lbl_1_data_121D00 = { 0, -1, (void (*)())HomeRunState_StartFieldPlay };
Pmf12 lbl_1_data_121D0C = { 0, -1, (void (*)())HomeRunState_FadeInFieldPlay };
Pmf12 lbl_1_data_121D18 = { 0, -1, (void (*)())HomeRunState_CountHomeRun };
Pmf12 lbl_1_data_121D24 = { 0, -1, (void (*)())HomeRunState_FadeOutFieldPlay };
Pmf12 lbl_1_data_121D30 = { 0, -1, (void (*)())HomeRunState_EndFieldPlay };
Pmf12 lbl_1_data_121D3C = { 0, -1, (void (*)())HomeRunState_HoldView };
Pmf12 lbl_1_data_121D48 = { 0, -1, (void (*)())HomeRunState_PrepareNextAtBat };
Pmf12 lbl_1_data_121D54 = { 0, -1, (void (*)())HomeRunState_CloseRound };
Pmf12 lbl_1_data_121D60 = { 0, -1, (void (*)())fn_1_2FE680 };
extern s8 lbl_1_bss_11F78;
#pragma use_lmw_stmw on
/* Runs the round itself, pitch by pitch. */
void HomeRunState_RunRound(u8 *arg0) {
    if (lbl_1_bss_11F78 == 0) {
        lbl_1_data_121BC8[0].v = lbl_1_data_121CB8;
        lbl_1_data_121BC8[1].v = lbl_1_data_121CC4;
        lbl_1_data_121BC8[2].v = lbl_1_data_121CD0;
        lbl_1_data_121BC8[3].v = lbl_1_data_121CDC;
        lbl_1_data_121BC8[4].v = lbl_1_data_121CE8;
        lbl_1_data_121BC8[5].v = lbl_1_data_121CF4;
        lbl_1_data_121BC8[6].v = lbl_1_data_121D00;
        lbl_1_data_121BC8[7].v = lbl_1_data_121D0C;
        lbl_1_data_121BC8[8].v = lbl_1_data_121D18;
        lbl_1_data_121BC8[9].v = lbl_1_data_121D24;
        lbl_1_data_121BC8[10].v = lbl_1_data_121D30;
        lbl_1_data_121BC8[11].v = lbl_1_data_121D3C;
        lbl_1_data_121BC8[12].v = lbl_1_data_121D48;
        lbl_1_data_121BC8[13].v = lbl_1_data_121D54;
        lbl_1_data_121BC8[14].v = lbl_1_data_121D60;
        lbl_1_bss_11F78 = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121BC8, 15);
}
#pragma use_lmw_stmw reset

/* Starts the round with its music and sound. */
void HomeRunState_StartRound(u8 *arg0) {
    extern u8 *gMatch;
    void HomeRunState_NextStep(void *);
    ((MatchState *)gMatch)->isStepDone = 0;
    ((MatchState *)gMatch)->unk2B = 1;
    ((MatchState *)gMatch)->unk3C = 0;
    Sound_PlayEffect(Engine_GetSound(), 0x3C03);
    Sound_PlayEffect(Engine_GetSound(), 0x2084);
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Prepares the first pitch of the round. */
void HomeRunState_PrepareAtBat(u8 *arg0) {
    extern u8 AtBat_RunPreparation(void);
    extern void HomeRunState_NextStep(void *);
    if (AtBat_RunPreparation() != 0) {
        ((MatchState *)gMatch)->phaseTimer = 0;
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}
void Match_ReadPauseButton(void);
void Match_RefreshPlace();
s32 HomeRunState_IsRoundOver(void);
void HomeRunState_SetStep(s32 *p, s32 val);
void HomeRunState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2);

/* One frame of the at-bat of the round; count, outs and runners stay at zero. */
void HomeRunState_UpdateAtBat(u8 *self) {
    if (((MatchState *)gMatch)->menuTeam == 0) {
        AtBat_Update();
        if (((MatchState *)gMatch)->isStepDone != 0) {
            ((MatchState *)gMatch)->isStepDone = 0;
            ((MatchState *)gMatch)->unk2B = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            HomeRunState_SetStep((s32 *)(((HomeRunState *)self)->steps), 4);
            return;
        }
        if (((s32 (*)(u8 *))HomeRunState_IsRoundOver)(self) != 0) {
            Fade_CoverWith(0xC, 0, 0, 0);
            HomeRunState_SetStep((s32 *)(((HomeRunState *)self)->steps), 0xA);
            return;
        }
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        Match_ReadPauseButton();
    }
    if (((MatchState *)gMatch)->menuTeam != 0) {
        ((MatchState *)gMatch)->pauseBlocked = 0;
        ((HomeRunState *)self)->unk4C = 6;
        HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)self)->steps), 1, 4);
        return;
    }
    ((MatchState *)gMatch)->balls = 0;
    ((MatchState *)gMatch)->strikes = 0;
    ((MatchState *)gMatch)->outs = 0;
    ((MatchState *)gMatch)->bottom = 0;
    ((MatchState *)gMatch)->runner[3].player = 0xFF;
    ((MatchState *)gMatch)->runner[2].player = 0xFF;
    ((MatchState *)gMatch)->runner[1].player = 0xFF;
    ((AtBatState *)gAtBat)->runner[2] = 0;
    ((AtBatState *)gAtBat)->runner[1] = 0;
    ((AtBatState *)gAtBat)->runner[0] = 0;
    ((AtBatState *)gAtBat)->pressure = 0;
}

/* Without pitches left ends the round, or gives ten more to the next batter. */
void HomeRunState_EndTurn(u8 *arg0) {
    extern u8 *gField;
    extern const f32 lbl_1_rodata_25F38;
    extern void Match_NextBatter(void);
    u8 next = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->current + 1;
    if (next == 1) {
        if (((FieldPlay *)gField)->overFence != 0) {
            ((HomeRunState *)arg0)->unk44 = 0x50;
        } else {
            ((HomeRunState *)arg0)->unk44 = 0x28;
        }
        ((MatchState *)gMatch)->pauseChoice = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x40F);
        HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)arg0)->steps), 1, 3);
    } else {
        Match_NextBatter();
        ((MatchState *)gMatch)->wind = 0;
        ((MatchState *)gMatch)->windSpeed = 0;
        ((MatchState *)gMatch)->atBatOver = 0;
        ((MatchState *)gMatch)->hitDistance = 0.0f;
        ((FieldPlay *)gField)->foul = 0;
        AtBat_SetState(2);
        ((void (*)(u8 *))HomeRunState_ResetPitches)(arg0);
        HomeRunState_SetStep((s32 *)(((HomeRunState *)arg0)->steps), 0xB);
    }
}

/* The ball is hit: closes the view of the at-bat. */
void HomeRunState_CloseAtBatView(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    AtBat_CloseScene();
    ((HomeRunState *)arg0)->unk44 = 0;
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits a moment before the view of the field. */
void HomeRunState_WaitFieldView(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    s32 n = ((HomeRunState *)arg0)->unk44;
    if (n <= 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        ((HomeRunState *)arg0)->unk44 = n - 1;
    }
}

/* Creates the flight of the ball in the field. */
void HomeRunState_StartFieldPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    void HomeRunState_NextStep(void *);
    ((MatchState *)gMatch)->phase = 4;
    ((MatchState *)gMatch)->step = 0;
    PlayTask_LaunchPlay();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Uncovers the view of the field. */
void HomeRunState_FadeInFieldPlay(u8 *arg0)
{
    void HomeRunState_RunNextStep(void *);
    Fade_UncoverFrom(1, 0, 0, 0);
    HomeRunState_RunNextStep(((HomeRunState *)arg0)->steps);
}
extern u8 *gField;
void HomeRunState_NextStep(void *arg0);
typedef struct { u8 pad0[8]; u32 x8; u8 padC[4]; u32 x10; } Rec2FE124;
Rec2FE124 *HomeRunMode_GetSettings();
u32 __cvt_fp2unsigned(f32);

/* When the ball lands counts the home run, its distance and the records. */
void HomeRunState_CountHomeRun(u8 *self) {
    u32 t;

    if (((MatchState *)gMatch)->isStepDone != 0) {
        ((MatchState *)gMatch)->isStepDone = 0;
        if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
            if (++((AtBatState *)gAtBat)->homeRuns > ((AtBatState *)gAtBat)->mostHomeRuns) {
                ((AtBatState *)gAtBat)->mostHomeRuns = ((AtBatState *)gAtBat)->homeRuns;
            }
            if (((AtBatState *)gAtBat)->homeRuns != 0 && ((AtBatState *)gAtBat)->homeRuns % 10 == 0) {
                ((AtBatState *)gAtBat)->homeRunTens++;
            }
            if (((AtBatState *)gAtBat)->hitFlags & 1) {
                (((AtBatState *)gAtBat)->markedHomeRuns)++;
            }
            HomeRunMode_GetSettings()->x8++;
            if (HomeRunMode_GetSettings()->x8 > 999999) {
                HomeRunMode_GetSettings()->x8 = 999999;
            }
            t = __cvt_fp2unsigned(((MatchState *)gMatch)->hitDistance);
            HomeRunMode_GetSettings()->x10 += t;
            if (HomeRunMode_GetSettings()->x10 > 0x3DFD240) {
                HomeRunMode_GetSettings()->x10 = 0x3DFD240;
            }
            if ((u8)(s32)((MatchState *)gMatch)->hitDistance > ((AtBatState *)gAtBat)->longestToday) {
                ((AtBatState *)gAtBat)->longestToday = (s32)((MatchState *)gMatch)->hitDistance;
            }
            if ((u8)(s32)((MatchState *)gMatch)->hitDistance > ((AtBatState *)gAtBat)->longestHomeRun) {
                ((AtBatState *)gAtBat)->longestHomeRun = (s32)((MatchState *)gMatch)->hitDistance;
            }
        }
        HomeRunState_NextStep(((HomeRunState *)self)->steps);
    }
}

/* Covers the picture after the ball lands. */
void HomeRunState_FadeOutFieldPlay(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}
typedef struct { u32 pad:11, f:2, rest:19; } Bits2FE368;
#pragma dont_inline off
#pragma inline_depth(8)
void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
static inline u32 Room2FE368(u8 *p) { return *(u16 *)(p + 0x37C0E); }
static inline u8 *Game2FE368(void) { return (u8 *)gAtBat; }
/* Goes to the next pitch; whoever has hit only home runs gets an extra one after the tenth and the sky changes. */
void HomeRunState_EndFieldPlay(u8 *self) {
    void Stadium_CloseRoof();
    s32 Ballpark_IsRoofClosed();
    u8 *p;
    u32 x;
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        PlayTask_Close();
        ((MatchState *)gMatch)->unk3D7 = 1;
        ((AtBatState *)*(u8 **)&gAtBat)->step = 0;
        Match_RefreshPlace();
        p = Game2FE368();
        x = Room2FE368(p);
        if ((u16)(x + 0xFFF6) <= 0x3DC && ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->pitches == x) {
            if ((s32)x % 2) {
                lbl_1_bss_11F70++;
                if (lbl_1_bss_11F70 > 0x1E) lbl_1_bss_11F70 = 0x1E;
                if (lbl_1_bss_11F70 < 1) {
                    ((MatchState *)gMatch)->inning = 0;
                } else if (lbl_1_bss_11F70 < 0xC) {
                    ((MatchState *)gMatch)->inning = lbl_1_bss_11F70 + 5;
                } else {
                    ((GameState *)gGameState)->night = 1;
                    ((MatchState *)gMatch)->inning = 0.5f * (lbl_1_bss_11F70 - 10);
                    ((MatchState *)gMatch)->bottom = (lbl_1_bss_11F70 - 0xC) & 1;
                    if (((MatchState *)gMatch)->inning == 8 && ((s32 (*)(void *))Ballpark_IsRoofClosed)(Stadium_Get()) == 0) {
                        ((void (*)(void *, s32))Stadium_CloseRoof)(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 1);
                    }
                }
                {
                    u8 *g = (u8 *)gGameState;
                    Ballpark_SetTimeOfDay(Stadium_Get(), ((Bits2FE368 *)((u8 *)&((GameState *)g)->rules))->f, ((GameState *)g)->night, gMatch);
                }
            }
            (((AtBatState *)gAtBat)->homeRunPitches)++;
            AtBat_SetState(7);
            HomeRunState_NextStep(((HomeRunState *)self)->steps);
        } else if (*(u16 *)(p + 0x37C08) < 1 || x > 0x3E6) {
            HomeRunState_SetStep((s32 *)(((HomeRunState *)self)->steps), 3);
        } else {
            AtBat_SetState(7);
            HomeRunState_NextStep(((HomeRunState *)self)->steps);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Keeps the view waiting while the next pitch is made ready. */
void HomeRunState_HoldView(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    lbl_1_bss_1E138[0] = 1;
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Prepares the next pitch of the round. */
void HomeRunState_PrepareNextAtBat(u8 *arg0) {
    extern u8 *gMatch;
    u8 AtBat_RunPreparation(void);
    void HomeRunState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        if (((MatchState *)gMatch)->unk61 == 0) {
            ((MatchState *)gMatch)->unk61 = 2;
        }
        ((MatchState *)gMatch)->unk2B = 1;
        HomeRunState_SetStep((s32 *)(((HomeRunState *)arg0)->steps), 2);
    }
}

/* Waits, closes the views and marks the round as finished. */
void HomeRunState_CloseRound(u8 *arg0) {
    void HomeRunState_NextStep(void *);
    s32 n = ((HomeRunState *)arg0)->unk44;
    if (n <= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        MatchState_SetPhase(arg0, 3);
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        ((HomeRunState *)arg0)->unk44 = n - 1;
    }
}

void fn_1_2FE680(void) {
}

#pragma optimization_level 2
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_FadeOutEnd(u8 *arg0);
void HomeRunState_WaitEndFade(u8 *arg0);
void HomeRunState_WaitEnd(u8 *arg0);
void HomeRunState_CloseViews(u8 *arg0);
void HomeRunState_Finish(u8 *arg0);
void fn_1_2FE8D4(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_121D88[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121DE8 = { 0, -1, (void (*)())HomeRunState_FadeOutEnd };
Pmf12 lbl_1_data_121DF4 = { 0, -1, (void (*)())HomeRunState_WaitEndFade };
Pmf12 lbl_1_data_121E00 = { 0, -1, (void (*)())HomeRunState_WaitEnd };
Pmf12 lbl_1_data_121E0C = { 0, -1, (void (*)())HomeRunState_CloseViews };
Pmf12 lbl_1_data_121E18 = { 0, -1, (void (*)())HomeRunState_Finish };
Pmf12 lbl_1_data_121E24 = { 0, -1, (void (*)())fn_1_2FE8D4 };
#pragma use_lmw_stmw on
/* Runs the end of a round. */
void HomeRunState_RunEnd(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F79 == 0) {
        lbl_1_data_121D88[0].v = lbl_1_data_121DE8;
        lbl_1_data_121D88[1].v = lbl_1_data_121DF4;
        lbl_1_data_121D88[2].v = lbl_1_data_121E00;
        lbl_1_data_121D88[3].v = lbl_1_data_121E0C;
        lbl_1_data_121D88[4].v = lbl_1_data_121E18;
        lbl_1_data_121D88[5].v = lbl_1_data_121E24;
        lbl_1_bss_11F79 = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121D88, 6);
}
#pragma use_lmw_stmw reset
#pragma optimization_level reset

/* Covers the picture at the end of a round. */
void HomeRunState_FadeOutEnd(u8 *arg0)
{
    extern s32 lbl_1_bss_1E138[2];
    void Fade_CoverWith(int, int, int, int);
    if (lbl_1_bss_1E138[0] == 0) {
        Fade_CoverWith(0xc, 0, 0, 0);
    }
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the picture is covered at the end of a round. */
void HomeRunState_WaitEndFade(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    if (Fade_IsRunning() == 0) {
        ((MatchState *)gMatch)->step = 0;
        lbl_1_bss_1E138[0] = 1;
        ((HomeRunState *)arg0)->unk44 = 1;
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Waits some frames at the end of a round. */
void HomeRunState_WaitEnd(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    s32 n = ((HomeRunState *)arg0)->unk44;
    if (n <= 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        ((HomeRunState *)arg0)->unk44 = n - 1;
    }
}

/* Closes the views at the end of a round. */
void HomeRunState_CloseViews(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Works out the points and marks the round as finished. */
void HomeRunState_Finish(u8 *arg0) {
    void HomeRunMode_CalcPoints(void *);
    void HomeRunState_SetLevelStep(s32 *, s32, s32);
    HomeRunMode_CalcPoints(arg0);
    MatchState_SetPhase(arg0, 3);
    HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)arg0)->steps), 0, 3);
}

void fn_1_2FE8D4(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_OpenPauseMenu(u8 *arg0);
void HomeRunState_SwitchBatterSide(u8 *arg0);
void HomeRunState_ClosePause(u8 *arg0);
void HomeRunState_FadeOutPause(u8 *arg0);
void HomeRunState_WaitPauseFade(u8 *arg0);
void HomeRunState_ClosePauseViews(u8 *arg0);
void HomeRunState_ChoosePauseExit(u8 *arg0);
void HomeRunState_LeavePauseToScreen(u8 *arg0);
void HomeRunState_WaitPauseScreen(u8 *arg0);
void HomeRunState_RequestPausePanels(u8 *arg0);
void HomeRunState_WaitPausePanels(u8 *arg0);
void HomeRunState_CreatePauseCutIns(u8 *arg0);
void HomeRunState_WaitPauseCutIns(u8 *arg0);
void HomeRunState_RequestPauseLastFiles(u8 *arg0);
void HomeRunState_WaitPauseLastFiles(u8 *arg0);
void HomeRunState_ReturnFromPause(u8 *arg0);
void HomeRunState_Quit(u8 *arg0);
void fn_1_2FF3E0(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

Step16 lbl_1_data_121E78[18] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121F98 = { 0, -1, (void (*)())HomeRunState_OpenPauseMenu };
Pmf12 lbl_1_data_121FA4 = { 0, -1, (void (*)())HomeRunState_SwitchBatterSide };
Pmf12 lbl_1_data_121FB0 = { 0, -1, (void (*)())HomeRunState_ClosePause };
Pmf12 lbl_1_data_121FBC = { 0, -1, (void (*)())HomeRunState_FadeOutPause };
Pmf12 lbl_1_data_121FC8 = { 0, -1, (void (*)())HomeRunState_WaitPauseFade };
Pmf12 lbl_1_data_121FD4 = { 0, -1, (void (*)())HomeRunState_ClosePauseViews };
Pmf12 lbl_1_data_121FE0 = { 0, -1, (void (*)())HomeRunState_ChoosePauseExit };
Pmf12 lbl_1_data_121FEC = { 0, -1, (void (*)())HomeRunState_LeavePauseToScreen };
Pmf12 lbl_1_data_121FF8 = { 0, -1, (void (*)())HomeRunState_WaitPauseScreen };
Pmf12 lbl_1_data_122004 = { 0, -1, (void (*)())HomeRunState_RequestPausePanels };
Pmf12 lbl_1_data_122010 = { 0, -1, (void (*)())HomeRunState_WaitPausePanels };
Pmf12 lbl_1_data_12201C = { 0, -1, (void (*)())HomeRunState_CreatePauseCutIns };
Pmf12 lbl_1_data_122028 = { 0, -1, (void (*)())HomeRunState_WaitPauseCutIns };
Pmf12 lbl_1_data_122034 = { 0, -1, (void (*)())HomeRunState_RequestPauseLastFiles };
Pmf12 lbl_1_data_122040 = { 0, -1, (void (*)())HomeRunState_WaitPauseLastFiles };
Pmf12 lbl_1_data_12204C = { 0, -1, (void (*)())HomeRunState_ReturnFromPause };
Pmf12 lbl_1_data_122058 = { 0, -1, (void (*)())HomeRunState_Quit };
Pmf12 lbl_1_data_122064 = { 0, -1, (void (*)())fn_1_2FF3E0 };
extern s8 lbl_1_bss_11F7A;
#pragma use_lmw_stmw on
/* Runs the pause of a round of home runs. */
void HomeRunState_RunPause(u8 *arg0) {
    if (lbl_1_bss_11F7A == 0) {
        lbl_1_data_121E78[0].v = lbl_1_data_121F98;
        lbl_1_data_121E78[1].v = lbl_1_data_121FA4;
        lbl_1_data_121E78[2].v = lbl_1_data_121FB0;
        lbl_1_data_121E78[3].v = lbl_1_data_121FBC;
        lbl_1_data_121E78[4].v = lbl_1_data_121FC8;
        lbl_1_data_121E78[5].v = lbl_1_data_121FD4;
        lbl_1_data_121E78[6].v = lbl_1_data_121FE0;
        lbl_1_data_121E78[7].v = lbl_1_data_121FEC;
        lbl_1_data_121E78[8].v = lbl_1_data_121FF8;
        lbl_1_data_121E78[9].v = lbl_1_data_122004;
        lbl_1_data_121E78[10].v = lbl_1_data_122010;
        lbl_1_data_121E78[11].v = lbl_1_data_12201C;
        lbl_1_data_121E78[12].v = lbl_1_data_122028;
        lbl_1_data_121E78[13].v = lbl_1_data_122034;
        lbl_1_data_121E78[14].v = lbl_1_data_122040;
        lbl_1_data_121E78[15].v = lbl_1_data_12204C;
        lbl_1_data_121E78[16].v = lbl_1_data_122058;
        lbl_1_data_121E78[17].v = lbl_1_data_122064;
        lbl_1_bss_11F7A = 1;
    }
    HomeRunState_RunLevel(((HomeRunState *)arg0)->steps, lbl_1_data_121E78, 18);
}
#pragma use_lmw_stmw reset

/* Opens the pause menu of a round of home runs. */
void HomeRunState_OpenPauseMenu(u8 *arg0) {
    void *PauseMenu_New(void *, void *);
    void HomeRunState_NextStep(void *);
    ((HomeRunState *)arg0)->pauseMenu = PauseMenu_New(arg0, Engine_GetRootNode());
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}
#pragma cplusplus on
struct V2FEBD8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); virtual s32 vf18(s32); };
/* Pause of a round of home runs: waits for the choice and lets a switch hitter change sides. */
extern "C" void HomeRunState_SwitchBatterSide(u8 *self) {
    V2FEBD8 *obj;
    if (((MatchState *)gMatch)->pauseBlocked != 0) return;
    if (((MatchState *)gMatch)->menuTeam == 0) {
        Match_ResumeFromPause();
        ((HomeRunState *)self)->unk44 = 0xA;
        HomeRunState_SetStep((s32 *)(((HomeRunState *)self)->steps), 2);
    } else if (((MatchState *)gMatch)->pauseChoice != 0) {
        HomeRunState_SetStep((s32 *)(((HomeRunState *)self)->steps), 3);
    }
    if ((u8)Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) != 2) return;
    if (((GameState *)gGameState)->controllers[((s32 (*)(void))Match_GetBattingPlayer)()] == 0) {
        obj = (V2FEBD8 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter == 0 && obj->vf14(8)) {
            ((MatchState *)gMatch)->leftBatter = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter != 0 && obj->vf14(9)) {
            ((MatchState *)gMatch)->leftBatter = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((GameState *)gGameState)->controllers[((s32 (*)(void))Match_GetBattingPlayer)()] == 1) {
        obj = (V2FEBD8 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (((MatchState *)gMatch)->cpuBats == 0 && obj->vf18(9)) {
            if (((MatchState *)gMatch)->leftBatter != 0) {
                ((MatchState *)gMatch)->leftBatter = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                ((MatchState *)gMatch)->leftBatter = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else {
        if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter == 0 &&
            (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 4)) {
            ((MatchState *)gMatch)->leftBatter = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter != 0 &&
            (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 8)) {
            ((MatchState *)gMatch)->leftBatter = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset

/* Closes the pause after some frames and goes on (home runs). */
void HomeRunState_ClosePause(u8 *arg0) {
    s32 n = ((HomeRunState *)arg0)->unk44;
    if (n <= 0) {
        HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)arg0)->steps), 1, 2);
        HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 2, 2);
    } else {
        ((HomeRunState *)arg0)->unk44 = n - 1;
    }
}

/* Covers the picture to leave the pause menu (home runs). */
void HomeRunState_FadeOutPause(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the picture is covered (home runs). */
void HomeRunState_WaitPauseFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        ((MatchState *)gMatch)->phase = 9;
        ((MatchState *)gMatch)->step = 0;
        lbl_1_bss_1E138[0] = 1;
        ((HomeRunState *)arg0)->unk44 = 1;
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Closes the views to leave the field (home runs). */
void HomeRunState_ClosePauseViews(u8 *arg0) {
    extern s32 Ballpark_Show(void *, s32);
    s32 v = ((HomeRunState *)arg0)->unk44;
    if (v >= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        Ballpark_Show(Stadium_Get(), 0);
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        ((HomeRunState *)arg0)->unk44 = v - 1;
    }
}

#pragma dont_inline on
/* Leaves if the player quit; otherwise goes to the chosen screen (home runs). */
void HomeRunState_ChoosePauseExit(u8 *arg0) {
    if (((MatchState *)gMatch)->pauseChoice == 2) {
        PauseMenu_Close(((HomeRunState *)arg0)->pauseMenu);
        HomeRunState_SetStep((s32 *)(((HomeRunState *)arg0)->steps), 0x10);
    } else {
        ((HomeRunState *)arg0)->unk44 = 0xF;
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}
/* Lets go of files and pictures and opens the screen outside the field (home runs). */
void HomeRunState_LeavePauseToScreen(u8 *arg0) {
    s32 v = ((HomeRunState *)arg0)->unk44;
    if (v >= 0) {
        if (((HomeRunState *)arg0)->unk41 != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), ((HomeRunState *)arg0)->unk3C);
            ((HomeRunState *)arg0)->unk41 = 0;
        }
        if (MatchState_GetCutIns() != 0) {
            void *p = MatchState_GetCutIns();
            if (p != 0) {
                Task_Kill(p);
            }
        }
        PauseMenu_Close(((HomeRunState *)arg0)->pauseMenu);
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        ((HomeRunState *)arg0)->unk44 = v - 1;
    }
}
#pragma dont_inline reset
/* Waits until the game is on screen again (home runs). */
void HomeRunState_WaitPauseScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_IsMatchBack();
    extern s32 Fade_SetOpacity(f32);
    extern void HomeRunState_NextStep(void *);
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Fade_SetOpacity(1.0f);
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

void HomeRunState_NextStep(void *);
/* Asks again for the files of the panels (home runs). */
void HomeRunState_RequestPausePanels(u8 *arg0)
{
    Match_RequestHudFiles();
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

/* Waits until the files of the panels are back (home runs). */
void HomeRunState_WaitPausePanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Creates the cut-in pictures again (home runs). */
void HomeRunState_CreatePauseCutIns(u8 *arg0) {
    extern void CutIn_New(void *, s32);
    extern void HomeRunState_NextStep(void *);
    if (*(s8 *)Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready again (home runs). */
void HomeRunState_WaitPauseCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void HomeRunState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Asks again for the second list of files (home runs). */
void HomeRunState_RequestPauseLastFiles(u8 *arg0)
{
    if (((HomeRunState *)arg0)->unk41 == 0) {
        FileLoader_RequestList(Engine_GetFiles(), ((HomeRunState *)arg0)->unk3C);
        ((HomeRunState *)arg0)->unk41 = 1;
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    } else {
        HomeRunState_SetStep((s32 *)(((HomeRunState *)arg0)->steps), 0xF);
    }
}

/* Waits until that list is loaded (home runs). */
void HomeRunState_WaitPauseLastFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)(((HomeRunState *)arg0)->unk3C)) != 0) {
        HomeRunState_NextStep(((HomeRunState *)arg0)->steps);
    }
}

/* Goes back to the game with the changes applied (home runs). */
void HomeRunState_ReturnFromPause(u8 *arg0) {
    extern u8 *gMatch;
    extern void Match_RefreshFielders(void);
    extern s32 Ballpark_Show(void *, s32);
    u8 b = ((MatchState *)gMatch)->batter.player;
    u8 a = ((MatchState *)gMatch)->leftBatter;
    Match_RefreshFielders();
    if (((MatchState *)gMatch)->batter.player == b) {
        ((MatchState *)gMatch)->leftBatter = a;
    }
    LineupChange_Resolve(((HomeRunState *)arg0)->obj5C);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)arg0)->steps), 1, 2);
}

/* The player leaves the round from the pause menu; the points count all the same. */
void HomeRunState_Quit(u8 *arg0) {
    void HomeRunMode_CalcPoints(void *);
    void HomeRunState_SetLevelStep(s32 *, s32, s32);
    HomeRunMode_CalcPoints(arg0);
    MatchState_SetPhase(arg0, 4);
    HomeRunState_SetLevelStep((s32 *)(((HomeRunState *)arg0)->steps), 0, 3);
}

void fn_1_2FF3E0(void) {
}

void fn_1_2FF3E4(void) {
}

#pragma dont_inline reset

/* Prepares the counters of states and steps (home runs). */
void HomeRunState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (home runs). */
int HomeRunState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_2FF46C(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (home runs). */
void HomeRunState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

#pragma dont_inline on
/* Goes to the next step of the present level (home runs). */
void HomeRunState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}
#pragma dont_inline reset

void HomeRunState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (home runs). */
void HomeRunState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (home runs). */
extern "C" void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Goes to the next step and runs it in the same frame (home runs). */
extern "C" void HomeRunState_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 v;
    HomeRunState_NextStep(p);
    v = HomeRunState_GetStep(p);
    (arg0->owner->*(arg0->steps[arg0->index][v].fn))();
}

#pragma cplusplus reset

/* Tells whether the steps inside this one have reached the last (home runs). */
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1) {
    s32 HomeRunState_HasStepChanged(void *);
    s32 HomeRunState_GetInnerStep(void *);
    if (HomeRunState_HasStepChanged(arg0) != 0 || arg1 - 1 != HomeRunState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the present level (home runs). */
s32 HomeRunState_GetStep(void *arg0) {
    return ((s32 *)(((HomeRunState *)arg0)->obj4))[((HomeRunState *)arg0)->unk10];
}

/* Tells the step of the level inside (home runs). */
s32 HomeRunState_GetInnerStep(void *arg0) {
    u32 i = ((HomeRunState *)arg0)->unk10 + 1;
    return ((s32 *)(((HomeRunState *)arg0)->obj4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (home runs). */
s32 HomeRunState_HasStepChanged(void *arg0) {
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

void *lbl_1_data_122070[10] = {
    0, 0, (void *)HomeRunState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)HomeRunState_Update,
    (void *)HomeRunState_Release, (void *)HomeRunState_Init, (void *)fn_1_2F0CA4,
    (void *)MatchState_ChooseAfterMatch
};
u32 lbl_1_bss_11F70;
s8 lbl_1_bss_11F74;
s8 lbl_1_bss_11F75;
s8 lbl_1_bss_11F76;
s8 lbl_1_bss_11F77;
s8 lbl_1_bss_11F78;
s8 lbl_1_bss_11F79;
s8 lbl_1_bss_11F7A;
