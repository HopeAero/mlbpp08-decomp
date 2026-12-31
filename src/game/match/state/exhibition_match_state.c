/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void MatchState_RequestBallpark(void);
s32 MatchState_GetPhase(void *arg0);

#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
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
extern void ExhibitionMatchState_RunScreenLevel(void *p, void *arg1, s32 arg2);
extern s32 ExhibitionMatchState_IsInnerOver(void *, s32);
extern void *MotionFiles_Get(void);
void MatchState_EnterPreparation();
void MatchState_EnterInjury();
void MatchState_EnterReplay();
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;
extern void *ExhibitionMatchState_Create(s32);
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma cplusplus reset
void ExhibitionMatchState_SetStep(s32 *, s32);
s8 Traits_GetLuck(u8 *);
s32 Match_GetBattingDeficit(void);
s32 Traits_GetWalkOff(u8 *);
void ExhibitionMatchState_SetLevelStep(s32 *, s32, s32);
void Uniform_BuildForMatch(void);
void MatchState_SetBallparkTime(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern void Match_RequestHudFiles();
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
extern "C" void Memory_Delete(void *);
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s32 Match_IsHomeRunMode(void);
extern s8 Traits_GetPinchPitching(void *);
extern s8 Traits_HasSlowStarter(void *);
extern s8 Traits_HasSameDelivery(void *);
extern void Input_DecodeRunnersNunchuk(void *);
extern void Input_DecodeRunners(void *);
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
extern s8 Traits_HasBackToBack(u8 *);
extern s8 Traits_HasHotHitter(u8 *);
extern void Memory_Delete(void *);


void *Scene_GetManager(void);


extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma pool_data on

#pragma pool_data reset


#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset


void *Scene_GetManager(void);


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


extern void Sound_PlayEffect(void *, s32);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset


void* MatchState_GetCutIns(void);


extern s8 *gGameState;


#pragma cplusplus on
class Vt2F172C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
extern "C" void *Engine_GetPad(void);
extern "C" Vt2F172C *PadManager_GetMergedPad(void *, s32);

#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *MatchState_GetCutIns(void);

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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

void Defense_PrepareFormations(void);


#pragma pool_data on

#pragma pool_data reset

void MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma scheduling on


#pragma dont_inline reset
#pragma scheduling reset


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


void MatchState_Update(void *);

void MatchState_ReleaseStadium(void *);
void MatchState_ReleaseCommentary(void *);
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


#pragma pool_data on

#pragma pool_data reset


void MatchState_EnterPause(void *, s32);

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


void MatchState_Update(void *);

void MatchState_Release(void *);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma scheduling on


#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


void MatchState_Destroy(void *, s32);
void Match_CopyTeamsToLineups(void);
void MatchCrew_Generate(s32);
void MatchState_CreateCommentary(void *);
void MatchState_ResetForStart(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma pool_data on

#pragma pool_data reset


#pragma pool_data on

#pragma pool_data reset


#pragma pool_data on

#pragma pool_data reset


extern void *Scene_GetManager(void);


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void MatchState_CreateStadium(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void MatchState_SetBallparkTime(void);
void Uniform_BuildForMatch(void);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma pool_data on

#pragma pool_data reset


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Input_DecodeFieldingRemote(void *);
extern void Input_DecodeFieldingNunchuk(void *);
extern void Input_DecodeFielding(void *);
extern void MatchState_ReleaseCommentary(void *);


#pragma pool_data on

#pragma pool_data reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset


#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


/* Prepares an exhibition match. */
void *ExhibitionMatchState_Create(s32 arg0) {
    extern void *lbl_1_data_1252D0[];
    void MatchState_Create(s32);
    void ExhibitionMatchState_CreateSteps(s32 *);
    void fn_1_30D4EC(int *, int);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1252D0);
    ExhibitionMatchState_CreateSteps((s32 *)(arg0 + 0x3AA8));
    fn_1_30D4EC((int *)(arg0 + 0x3AA8), arg0);
    return (void *)arg0;
}

/* Takes apart an exhibition match. */
void *ExhibitionMatchState_Destroy(u8 *arg0, s32 arg1) {
    extern int ExhibitionMatchState_DestroySteps(int, int);
    extern void MatchState_Destroy(void *, s32);
    if (arg0 != 0) {
        ExhibitionMatchState_DestroySteps((int)(arg0 + 0x3AA8), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ExhibitionMatchState_RunScreen(void *);
/* Runs one frame of a match. */
void ExhibitionMatchState_Update(void *arg0) {
    ExhibitionMatchState_RunScreen(arg0);
    MatchState_Update(arg0);
}

/* Lets go of the announcers, the stadium and the sounds when a match ends. */
void ExhibitionMatchState_Release(void *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseStadium(arg0);
    MatchState_Release(arg0);
}

/* First preparation of an exhibition match. */
s32 ExhibitionMatchState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}

#pragma cplusplus on
#pragma cplusplus off
typedef struct { s32 a, b; void (*f)(); } PmfEF;
typedef struct { PmfEF v; const char *name; } StepEF;
#pragma cplusplus reset
extern "C" void ExhibitionMatchState_Setup(u8 *arg0);
extern "C" void ExhibitionMatchState_RunField(u8 *arg0);
extern "C" void fn_1_30D464(void);
#pragma dont_reuse_strings on
static StepEF d30C108[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma dont_reuse_strings reset
static PmfEF s0_30C108 = { 0, -1, (void (*)())ExhibitionMatchState_Setup };
static PmfEF s1_30C108 = { 0, -1, (void (*)())ExhibitionMatchState_RunField };
static PmfEF s2_30C108 = { 0, -1, (void (*)())fn_1_30D464 };
extern s8 lbl_1_bss_11FC8;
#pragma push
#pragma use_lmw_stmw on
/* Runs the steps around a match: loading, playing and leaving. */
void ExhibitionMatchState_RunScreen(void *p) {
    u8 *arg0 = (u8 *)p;
    if (lbl_1_bss_11FC8 == 0) {
        d30C108[0].v = s0_30C108;
        d30C108[1].v = s1_30C108;
        d30C108[2].v = s2_30C108;
        lbl_1_bss_11FC8 = 1;
    }
    arg0[0x65] = 0;
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, d30C108, 3);
}
#pragma pop
#pragma cplusplus reset
void ExhibitionMatchState_NextStep(void *arg0);
/* Prepares the two teams, the coaches and the umpires of an exhibition match. */
void ExhibitionMatchState_Setup(u8 *arg0) {
    void Match_CopyTeamsToLineups(void);
    void MatchCrew_Generate(s32);
    void ExhibitionMatchState_NextStep(void *);
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(*(s32 *)(arg0 + 0x60));
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

extern s8 lbl_1_bss_11FC9;
#pragma cplusplus on
struct Base30C208 {};
typedef void (Base30C208::*BaseFn30C208)();

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
extern "C" void ExhibitionMatchState_CreateField(u8 *arg0);
extern "C" void ExhibitionMatchState_RunLoad(u8 *arg0);
extern "C" void ExhibitionMatchState_PrepareMatch(u8 *arg0);
extern "C" void ExhibitionMatchState_RunFaces(u8 *arg0);
extern "C" void ExhibitionMatchState_RunIntro(u8 *arg0);
extern "C" void ExhibitionMatchState_RunPlay(u8 *arg0);
#pragma dont_reuse_strings on
static StepEF d30C208[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma dont_reuse_strings reset
static PmfEF s0_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_CreateField };
static PmfEF s1_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_RunLoad };
static PmfEF s2_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_PrepareMatch };
static PmfEF s3_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_RunFaces };
static PmfEF s4_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_RunIntro };
static PmfEF s5_30C208 = { 0, -1, (void (*)())ExhibitionMatchState_RunPlay };
extern s8 lbl_1_bss_11FC9;
#pragma push
#pragma use_lmw_stmw on
/* Runs an exhibition match while it is seen in the field. */
extern "C" void ExhibitionMatchState_RunField(u8 *arg0) {
    if (lbl_1_bss_11FC9 == 0) {
        d30C208[0].v = s0_30C208;
        d30C208[1].v = s1_30C208;
        d30C208[2].v = s2_30C208;
        d30C208[3].v = s3_30C208;
        d30C208[4].v = s4_30C208;
        d30C208[5].v = s5_30C208;
        lbl_1_bss_11FC9 = 1;
    }
    arg0[0x65] = 1;
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, d30C208, 6);
}
#pragma pop
#pragma pop
/* Creates the ballpark, the models and the comments of an exhibition match. */
void ExhibitionMatchState_CreateField(u8 *arg0) {
    extern void MatchState_CreateCommentary(void *);
    extern void MatchState_ResetForStart(void *);
    extern void Defense_PrepareFormations(void);
    extern void ExhibitionMatchState_NextStep(void *);
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_ResetForStart(arg0);
    Defense_PrepareFormations();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}
#pragma cplusplus on
extern "C" void ExhibitionMatchState_RequestBallpark(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitBallpark(u8 *arg0);
extern "C" void ExhibitionMatchState_RequestMotionFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitMotionFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_RequestPanels(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitPanels(u8 *arg0);
extern "C" void ExhibitionMatchState_CreateCutIns(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitCutIns(u8 *arg0);
extern "C" void ExhibitionMatchState_RequestLastFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitLastFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_RunSpareLoad(u8 *arg0);
#pragma dont_reuse_strings on
static StepEF d30C358[11] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma dont_reuse_strings reset
static PmfEF s0_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_RequestBallpark };
static PmfEF s1_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_WaitBallpark };
static PmfEF s2_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_RequestMotionFiles };
static PmfEF s3_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_WaitMotionFiles };
static PmfEF s4_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_RequestPanels };
static PmfEF s5_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_WaitPanels };
static PmfEF s6_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_CreateCutIns };
static PmfEF s7_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_WaitCutIns };
static PmfEF s8_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_RequestLastFiles };
static PmfEF s9_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_WaitLastFiles };
static PmfEF s10_30C358 = { 0, -1, (void (*)())ExhibitionMatchState_RunSpareLoad };
extern s8 lbl_1_bss_11FCA;
#pragma push
#pragma use_lmw_stmw on
/* Loads what the field of an exhibition match needs, step by step. */
extern "C" void ExhibitionMatchState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11FCA == 0) {
        d30C358[0].v = s0_30C358;
        d30C358[1].v = s1_30C358;
        d30C358[2].v = s2_30C358;
        d30C358[3].v = s3_30C358;
        d30C358[4].v = s4_30C358;
        d30C358[5].v = s5_30C358;
        d30C358[6].v = s6_30C358;
        d30C358[7].v = s7_30C358;
        d30C358[8].v = s8_30C358;
        d30C358[9].v = s9_30C358;
        d30C358[10].v = s10_30C358;
        lbl_1_bss_11FCA = 1;
    }
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, d30C358, 11);
    if (ExhibitionMatchState_IsInnerOver(arg0 + 0x3AA8, 11) != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma pop
#pragma cplusplus reset


void ExhibitionMatchState_NextStep(void *);
/* Asks for the ballpark of an exhibition match. */
void ExhibitionMatchState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the ballpark is ready (exhibition). */
void ExhibitionMatchState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Asks for the motions of the players (exhibition). */
void ExhibitionMatchState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the motions of the players are loaded (exhibition). */
void ExhibitionMatchState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

void ExhibitionMatchState_NextStep(void *);
/* Asks for the files of the panels (exhibition). */
void ExhibitionMatchState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the files of the panels are loaded (exhibition). */
void ExhibitionMatchState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Creates the cut-in pictures (exhibition). */
void ExhibitionMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void ExhibitionMatchState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the cut-in pictures are ready (exhibition). */
void ExhibitionMatchState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void ExhibitionMatchState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

extern const s32 lbl_1_rodata_25FB0[];
extern const s32 lbl_1_rodata_25FB8[];
/* Asks for the last files of an exhibition match. */
void ExhibitionMatchState_RequestLastFiles(u8 *arg0)
{
    MatchState_SetFileLists(arg0, ((const u8 *)lbl_1_rodata_25FB0), ((const u8 *)lbl_1_rodata_25FB8));
    MatchState_EnterLoad(arg0);
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the last files of an exhibition match are loaded. */
void ExhibitionMatchState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
extern "C" void ExhibitionMatchState_RequestPanels(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitPanels(u8 *arg0);
extern "C" void ExhibitionMatchState_RequestBallpark(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitBallpark(u8 *arg0);
extern "C" void ExhibitionMatchState_RequestLastFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_WaitLastFiles(u8 *arg0);
extern "C" void ExhibitionMatchState_RunSpareLoad(u8 *arg0);
#pragma dont_reuse_strings on

extern "C" void fn_1_2F0CA4(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
static StepEF d30C7E8[7] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma dont_reuse_strings reset
static PmfEF s0_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_RequestPanels };
static PmfEF s1_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_WaitPanels };
static PmfEF s2_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_RequestBallpark };
static PmfEF s3_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_WaitBallpark };
static PmfEF s4_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_RequestLastFiles };
static PmfEF s5_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_WaitLastFiles };
static PmfEF s6_30C7E8 = { 0, -1, (void (*)())ExhibitionMatchState_RunSpareLoad };
extern s8 lbl_1_bss_11FCB;
#pragma push
#pragma use_lmw_stmw on
/* A second loading table for exhibitions; only its first step gets to run. */
extern "C" void ExhibitionMatchState_RunSpareLoad(u8 *arg0) {
    if (lbl_1_bss_11FCB == 0) {
        d30C7E8[0].v = s0_30C7E8;
        d30C7E8[1].v = s1_30C7E8;
        d30C7E8[2].v = s2_30C7E8;
        d30C7E8[3].v = s3_30C7E8;
        d30C7E8[4].v = s4_30C7E8;
        d30C7E8[5].v = s5_30C7E8;
        d30C7E8[6].v = s6_30C7E8;
        lbl_1_bss_11FCB = 1;
    }
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, d30C7E8, 7);
    if (ExhibitionMatchState_IsInnerOver(arg0 + 0x3AA8, 7) != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_11FCC;
extern void ExhibitionMatchState_NextStep(void *);


/* Sets the time of day, the view and the uniforms of an exhibition match. */
void ExhibitionMatchState_PrepareMatch(u8 *arg0) {
    void MatchState_ResetView(void *);
    extern void ExhibitionMatchState_NextStep(void *);
    MatchState_SetBallparkTime();
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma pool_data on
void ExhibitionMatchState_StartFaces(u8 *arg0);
void ExhibitionMatchState_WaitFaces(u8 *arg0);
void fn_1_30CACC(void);
#pragma dont_reuse_strings on

static StepEF d30C964[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma dont_reuse_strings reset
static PmfEF s0_30C964 = { 0, -1, (void (*)())ExhibitionMatchState_StartFaces };
static PmfEF s1_30C964 = { 0, -1, (void (*)())ExhibitionMatchState_WaitFaces };
static PmfEF s2_30C964 = { 0, -1, (void (*)())fn_1_30CACC };
extern s8 lbl_1_bss_11FCC;
#pragma push
#pragma use_lmw_stmw on
/* Loads the heads of everybody in an exhibition match and marks it as being played. */
void ExhibitionMatchState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11FCC == 0) {
        d30C964[0].v = s0_30C964;
        d30C964[1].v = s1_30C964;
        d30C964[2].v = s2_30C964;
        lbl_1_bss_11FCC = 1;
    }
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, d30C964, 3);
    if (ExhibitionMatchState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma pop
#pragma pool_data reset

/* Starts loading the heads of players, coaches and umpires (exhibition). */
void ExhibitionMatchState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the heads are loaded (exhibition). */
void ExhibitionMatchState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

void fn_1_30CACC(void) {
}

#pragma cplusplus on
extern "C" void ExhibitionMatchState_RunScreenLevel(void *, void *, s32);
extern "C" s32 ExhibitionMatchState_IsInnerOver(void *, s32);
extern "C" void ExhibitionMatchState_NextStep(void *);
#pragma pool_data on
#pragma push
#pragma scheduling on
extern "C" {
void ExhibitionMatchState_StartIntro(u8 *);
void ExhibitionMatchState_WaitIntro(u8 *);
void fn_1_30CC24(void);
}
#pragma dont_reuse_strings on

static Step16 s_30CAD0_dst[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
#pragma dont_reuse_strings reset
static Pmf12 s_30CAD0_src0 = { 0, -1, (void (*)())ExhibitionMatchState_StartIntro };
static Pmf12 s_30CAD0_src1 = { 0, -1, (void (*)())ExhibitionMatchState_WaitIntro };
static Pmf12 s_30CAD0_src2 = { 0, -1, (void (*)())fn_1_30CC24 };
/* Runs the scene that opens an exhibition match. */
extern "C" void ExhibitionMatchState_RunIntro(u8 *arg0) {
    extern s8 lbl_1_bss_11FCD;
    extern s32 ExhibitionMatchState_IsInnerOver(void *, s32);
    if (lbl_1_bss_11FCD == 0) {
        s_30CAD0_dst[0].v = s_30CAD0_src0;
        s_30CAD0_dst[1].v = s_30CAD0_src1;
        s_30CAD0_dst[2].v = s_30CAD0_src2;
        lbl_1_bss_11FCD = 1;
    }
    ExhibitionMatchState_RunScreenLevel(arg0 + 0x3AA8, s_30CAD0_dst, 3);
    if (ExhibitionMatchState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma pop
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the scene that opens an exhibition match. */
void ExhibitionMatchState_StartIntro(u8 *arg0)
{
    MatchState_EnterIntro();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the opening scene ends (exhibition). */
void ExhibitionMatchState_WaitIntro(u8 *arg0)
{
    if (MatchState_IsIntroOver() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

void fn_1_30CC24(void) {
}
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
extern s8 lbl_1_bss_11FCE;
extern "C" {
void fn_1_30CEC8(u8 *);
void ExhibitionMatchState_StartNewFaces(u8 *);
void ExhibitionMatchState_WaitNewFaces(u8 *);
void ExhibitionMatchState_StartPreparation(u8 *);
void ExhibitionMatchState_WaitPreparation(u8 *);
void ExhibitionMatchState_StartPlay(u8 *);
void ExhibitionMatchState_WaitPlay(u8 *);
void ExhibitionMatchState_StartSideChange(u8 *);
void ExhibitionMatchState_WaitSideChange(u8 *);
void ExhibitionMatchState_StartMatchEnd(u8 *);
void ExhibitionMatchState_WaitMatchEnd(u8 *);
void ExhibitionMatchState_StartInjury(u8 *);
void ExhibitionMatchState_WaitInjury(u8 *);
void ExhibitionMatchState_StartPause(u8 *);
void ExhibitionMatchState_WaitPause(u8 *);
void ExhibitionMatchState_StartReplay(u8 *);
void ExhibitionMatchState_WaitReplay(u8 *);
}
#pragma dont_reuse_strings on
typedef struct Step_30CC28 { V12D v; char *label; } Step_30CC28;
#pragma dont_reuse_strings on

static Step_30CC28 s_30CC28_dst[17] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
#pragma dont_reuse_strings reset
static V12D s_30CC28_src0 = { 0, -1, (s32)fn_1_30CEC8 };
static V12D s_30CC28_src1 = { 0, -1, (s32)ExhibitionMatchState_StartNewFaces };
static V12D s_30CC28_src2 = { 0, -1, (s32)ExhibitionMatchState_WaitNewFaces };
static V12D s_30CC28_src3 = { 0, -1, (s32)ExhibitionMatchState_StartPreparation };
static V12D s_30CC28_src4 = { 0, -1, (s32)ExhibitionMatchState_WaitPreparation };
static V12D s_30CC28_src5 = { 0, -1, (s32)ExhibitionMatchState_StartPlay };
static V12D s_30CC28_src6 = { 0, -1, (s32)ExhibitionMatchState_WaitPlay };
static V12D s_30CC28_src7 = { 0, -1, (s32)ExhibitionMatchState_StartSideChange };
static V12D s_30CC28_src8 = { 0, -1, (s32)ExhibitionMatchState_WaitSideChange };
static V12D s_30CC28_src9 = { 0, -1, (s32)ExhibitionMatchState_StartMatchEnd };
static V12D s_30CC28_src10 = { 0, -1, (s32)ExhibitionMatchState_WaitMatchEnd };
static V12D s_30CC28_src11 = { 0, -1, (s32)ExhibitionMatchState_StartInjury };
static V12D s_30CC28_src12 = { 0, -1, (s32)ExhibitionMatchState_WaitInjury };
static V12D s_30CC28_src13 = { 0, -1, (s32)ExhibitionMatchState_StartPause };
static V12D s_30CC28_src14 = { 0, -1, (s32)ExhibitionMatchState_WaitPause };
static V12D s_30CC28_src15 = { 0, -1, (s32)ExhibitionMatchState_StartReplay };
static V12D s_30CC28_src16 = { 0, -1, (s32)ExhibitionMatchState_WaitReplay };
/* Runs the game of an exhibition match: at-bats, change of sides, pause and end. */
extern "C" void ExhibitionMatchState_RunPlay(u8 *arg0) {
    void *self = arg0;
    if (!lbl_1_bss_11FCE) {
        s_30CC28_dst[0].v = s_30CC28_src0;
        s_30CC28_dst[1].v = s_30CC28_src1;
        s_30CC28_dst[2].v = s_30CC28_src2;
        s_30CC28_dst[3].v = s_30CC28_src3;
        s_30CC28_dst[4].v = s_30CC28_src4;
        s_30CC28_dst[5].v = s_30CC28_src5;
        s_30CC28_dst[6].v = s_30CC28_src6;
        s_30CC28_dst[7].v = s_30CC28_src7;
        s_30CC28_dst[8].v = s_30CC28_src8;
        s_30CC28_dst[9].v = s_30CC28_src9;
        s_30CC28_dst[10].v = s_30CC28_src10;
        s_30CC28_dst[11].v = s_30CC28_src11;
        s_30CC28_dst[12].v = s_30CC28_src12;
        s_30CC28_dst[13].v = s_30CC28_src13;
        s_30CC28_dst[14].v = s_30CC28_src14;
        s_30CC28_dst[15].v = s_30CC28_src15;
        s_30CC28_dst[16].v = s_30CC28_src16;
        lbl_1_bss_11FCE = 1;
    }
    ((void (*)(void *, void *, s32))ExhibitionMatchState_RunScreenLevel)(arg0 + 0x3AA8, s_30CC28_dst, 0x11);
}
#pragma pop
#pragma cplusplus reset


void fn_1_30CEC8(u8 *arg0) {
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Loads the heads of whoever comes in before an at-bat (exhibition). */
void ExhibitionMatchState_StartNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until those heads are loaded (exhibition). */
void ExhibitionMatchState_WaitNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Has the at-bat prepared (exhibition). */
void ExhibitionMatchState_StartPreparation(u8 *arg0)
{
    MatchState_EnterPreparation();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* With the at-bat ready starts the game, or goes where it is needed (exhibition). */
void ExhibitionMatchState_WaitPreparation(u8 *arg0) {
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 5);
            break;
        case 3:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xB);
            break;
        }
    }
}

/* Starts the game itself (exhibition). */
void ExhibitionMatchState_StartPlay(u8 *arg0)
{
    MatchState_EnterPlay();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (exhibition). */
void ExhibitionMatchState_WaitPlay(u8 *arg0) {
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 7);
            break;
        case 5:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 9);
            break;
        case 3:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xB);
            break;
        case 6:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 10:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xF);
            break;
        }
    }
}

/* Starts the change of sides (exhibition). */
void ExhibitionMatchState_StartSideChange(u8 *arg0)
{
    MatchState_EnterSideChange();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the change of sides goes to the at-bat or to a substitution (exhibition). */
void ExhibitionMatchState_WaitSideChange(u8 *arg0) {
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
            break;
        case 7:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 6:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        }
    }
}

/* Starts the end of an exhibition match. */
void ExhibitionMatchState_StartMatchEnd(u8 *arg0)
{
    MatchState_EnterMatchEnd();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the end of an exhibition match is over. */
void ExhibitionMatchState_WaitMatchEnd(u8 *arg0) {
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        ExhibitionMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
    }
}

/* Starts the scene of an injury (exhibition). */
void ExhibitionMatchState_StartInjury(u8 *arg0)
{
    MatchState_EnterInjury();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the injury goes to the change of the player or to the at-bat (exhibition). */
void ExhibitionMatchState_WaitInjury(u8 *arg0) {
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
            break;
        case 7:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 6:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        }
    }
}

/* Opens the pause, or the forced change of an injured player (exhibition). */
void ExhibitionMatchState_StartPause(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the pause goes on, shows a replay or leaves (exhibition). */
void ExhibitionMatchState_WaitPause(u8 *arg0) {
    if (MatchState_IsPauseOver(arg0) != 0) {
        if (MatchState_GetPhase(arg0) == 4) {
            ExhibitionMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
        } else {
            switch (MatchState_GetResult(arg0)) {
            case 1:
                ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
                break;
            case 2:
                ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 5);
                break;
            case 9:
                ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xF);
                break;
            }
        }
    }
}

/* Starts a replay (exhibition). */
void ExhibitionMatchState_StartReplay(u8 *arg0)
{
    MatchState_EnterReplay();
    ExhibitionMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the replay goes to the change of sides or to the at-bat (exhibition). */
void ExhibitionMatchState_WaitReplay(u8 *arg0) {
    if (MatchState_IsReplayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 7);
            break;
        case 1:
            ExhibitionMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
            break;
        }
    }
}

void fn_1_30D464(void) {
}

/* Prepares the counters of states and steps (exhibition). */
void ExhibitionMatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (exhibition). */
int ExhibitionMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_30D4EC(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (exhibition). */
void ExhibitionMatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (exhibition). */
void ExhibitionMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void ExhibitionMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (exhibition). */
void ExhibitionMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of one level of the steps around a match. */
extern "C" void ExhibitionMatchState_RunScreenLevel(void *p, void *arg1, s32 arg2) {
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
#pragma cplusplus reset

/* Tells whether the steps inside this one have reached the last (exhibition). */
s32 ExhibitionMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 ExhibitionMatchState_HasStepChanged(void *);
    s32 ExhibitionMatchState_GetInnerStep(void *);
    if (ExhibitionMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != ExhibitionMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (exhibition). */
s32 ExhibitionMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (exhibition). */
s32 ExhibitionMatchState_HasStepChanged(void *arg0) {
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
extern u8 **lbl_1_bss_12068;
extern u8 Lineup_GetStarterCount(s32 i);
extern u8 Lineup_GetFirstStarter(s32 i);
extern u8 Lineup_GetBenchCount(s32 i);
extern u8 Lineup_GetFirstBench(s32 i);
extern u8 Lineup_GetRelieverCount(s32 i);
extern u8 Lineup_GetFirstReliever(s32 i);
extern s8 Traits_GetTeamMorale(u8 *);
/* Tells whether some player lifts the team at bat, or how many pull it down. */
s32 Trait_CalcBattingMorale(void) {
    u8 *base = lbl_1_bss_12068[0];
    u8 *list = base + 7;
    u8 *table = base + 0xF8;
    s32 count = 0;
    u8 *o;
    {
        s32 end;
        u8 *e;
        s32 i;
        i = Lineup_GetFirstStarter(gMatch[3] ^ gMatch[2]);
        end = i + Lineup_GetStarterCount(gMatch[3] ^ gMatch[2]);
        for (e = list + i * 6; i < end; e += 6, i++) {
            o = *(u8 **)(table + e[1] * 0x2C + 0xC);
            if (o != 0 && Traits_GetTeamMorale(o + 0x7C) > 0) return 1;
        }
    }
    {
        s32 i;
        u8 *e;
        s32 end;
        i = Lineup_GetFirstBench(gMatch[3] ^ gMatch[2]);
        end = i + Lineup_GetBenchCount(gMatch[3] ^ gMatch[2]);
        for (e = list + i * 6; i < end; e += 6, i++) {
            o = *(u8 **)(table + e[1] * 0x2C + 0xC);
            if (o != 0 && Traits_GetTeamMorale(o + 0x7C) < 0) count--;
        }
    }
    {
        s32 i;
        s32 end;
        u8 *e;
        i = Lineup_GetFirstReliever(gMatch[3] ^ gMatch[2]);
        end = i + Lineup_GetRelieverCount(gMatch[3] ^ gMatch[2]);
        for (e = list + i * 6; i < end; e += 6, i++) {
            o = *(u8 **)(table + e[1] * 0x2C + 0xC);
            if (o != 0 && Traits_GetTeamMorale(o + 0x7C) < 0 && (e[0] & 1)) count--;
        }
    }
    return count;
}
#pragma dont_inline off
extern u8 **lbl_1_bss_12068;
extern u8 Lineup_GetStarterCount(s32 i);
extern u8 Lineup_GetFirstStarter(s32 i);
extern u8 Lineup_GetBenchCount(s32 i);
extern u8 Lineup_GetFirstBench(s32 i);
extern u8 Lineup_GetRelieverCount(s32 i);
extern u8 Lineup_GetFirstReliever(s32 i);
extern s8 Traits_GetTeamMorale(u8 *);
/* Tells whether some player lifts the team in the field, or how many pull it down. */
s32 Trait_CalcFieldingMorale(void) {
    s32 end;
    s32 end3;
    s32 i3;
    u8 *e2;
    u8 *list;
    u8 *table;
    u8 *base;
    u8 *o;
    s32 count;
    s32 end2;
    u8 *e3;
    u8 *e;
    s32 i;
    s32 i2;
    base = lbl_1_bss_12068[1];
    list = base + 7;
    table = base + 0xF8;
    count = 0;
    i = Lineup_GetFirstStarter(gMatch[3] ^ gMatch[2] ^ 1);
    end = i + Lineup_GetStarterCount(gMatch[3] ^ gMatch[2] ^ 1);
    for (e = list + i * 6; i < end; e += 6, i++) {
        o = *(u8 **)(table + e[1] * 0x2C + 0xC);
        if (o != 0 && Traits_GetTeamMorale(o + 0x7C) > 0) return 1;
    }
    i2 = Lineup_GetFirstBench(gMatch[3] ^ gMatch[2] ^ 1);
    end2 = i2 + Lineup_GetBenchCount(gMatch[3] ^ gMatch[2] ^ 1);
    for (e2 = list + i2 * 6; i2 < end2; e2 += 6, i2++) {
        o = *(u8 **)(table + e2[1] * 0x2C + 0xC);
        if (o != 0 && Traits_GetTeamMorale(o + 0x7C) < 0) count--;
    }
    i3 = Lineup_GetFirstReliever(gMatch[3] ^ gMatch[2] ^ 1);
    end3 = i3 + Lineup_GetRelieverCount(gMatch[3] ^ gMatch[2] ^ 1);
    for (e3 = list + i3 * 6; i3 < end3; e3 += 6, i3++) {
        o = *(u8 **)(table + e3[1] * 0x2C + 0xC);
        if (o != 0 && Traits_GetTeamMorale(o + 0x7C) < 0 && (e3[0] & 1)) count--;
    }
    return count;
}
#pragma dont_inline reset


/* The batter heats up: he already has two hits today. */
s32 Trait_IsHotHitterActive(void) {
    if (Traits_HasHotHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return (*(u8 **)(gMatch + 0x19F18))[7] == 2;
    }
    return 0;
}

/* The batter hits better because the one before him got a hit. */
s32 Trait_IsBackToBackActive(void) {
    if (Traits_HasBackToBack(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        if (gMatch[0x1E] != 0 && gMatch[0x3E] <= 0x1E) {
            return 1;
        }
    }
    return 0;
}

extern s8 Traits_HasToughOut(u8 *);
/* The batter is hard to strike out: two strikes and a normal swing. */
int Trait_IsToughOutActive(void) {
    int c;
    int b;
    int a;
    a = 0;
    b = 0;
    c = 0;
    if (Traits_HasToughOut(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && gAtBat[0x3767C] == 0) {
        b = 1;
    }
    if (b != 0 && gMatch[0x1A] == 2) {
        c = 1;
    }
    return c;
}

extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
extern s8 Traits_HasBackToBack(u8 *);
extern s8 Traits_HasHotHitter(u8 *);
/* The batter's power swing carries farther to the gaps. */
int Trait_IsSprayHitterActive(void) {
    extern u8 *gAtBat;
    int b;
    int a;
    a = 0;
    b = 0;
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] != 0) {
        b = 1;
    }
    return b;
}

/* The batter is good to the opposite field with a normal swing. */
int Trait_IsOppositeFieldActive(void) {
    int b;
    int a;
    a = 0;
    b = 0;
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] == 0) {
        b = 1;
    }
    return b;
}

extern s8 Traits_HasPowerHitter(u8 *);
/* The batter hits farther with a power swing. */
int Trait_IsPowerHitterActive(void) {
    extern u8 *gAtBat;
    int b;
    int a;
    a = 0;
    b = 0;
    if (Traits_HasPowerHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] != 0) {
        b = 1;
    }
    return b;
}

extern s8 Traits_HasHitForAvg(void *);
extern s8 Traits_GetSwing(void *);
extern s32 Traits_HasPullHitter(void *);
/* The batter hits more line drives with a normal swing. */
int Trait_IsContactHitterActive(void) {
    int b;
    int a;
    a = 0;
    b = 0;
    if (Traits_HasHitForAvg(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] == 0) {
        b = 1;
    }
    return b;
}

/* The batter is better at home runs with the bases loaded. */
int Trait_IsGrandSlamActive(void) {
    int c;
    int b;
    int a;
    a = 0;
    b = 0;
    c = 0;
    if ((Traits_GetBasesLoaded(*(u8 **)(gMatch + 0x19F10) + 0x7C) & 2) && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] != 0) {
        b = 1;
    }
    if (b != 0 && Bases_CountOccupied() == 3) {
        c = 1;
    }
    return c;
}

/* The batter is better with the bases loaded. */
int Trait_IsBasesLoadedActive(void) {
    int c;
    int b;
    int a;
    a = 0;
    b = 0;
    c = 0;
    if ((Traits_GetBasesLoaded(*(u8 **)(gMatch + 0x19F10) + 0x7C) & 1) && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat + 0x30000)[0x767C] != 0) {
        b = 1;
    }
    if (b != 0 && Bases_CountOccupied() == 3) {
        c = 1;
    }
    return c;
}

#pragma ppc_iro_level 0
/* A home run would end the match and the batter is good at that. */
int Trait_IsWalkOffHomeRunActive(void) {
    unsigned int d;
    int c;
    int b;
    u32 a;
    d = 0;
    c = 0;
    b = 0;
    a = 0;
    if ((Traits_GetWalkOff(*(u8 **)(gMatch + 0x19F10) + 0x7C) & 2) && gMatch[0x19F0B] < 4) {
        a = 1;
    }
    if (a != 0 && gMatch[0] >= gMatch[1]) {
        b = 1;
    }
    if ((unsigned short)b != 0 && gMatch[2] != 0) {
        c = 1;
    }
    if (c != 0 && Match_GetBattingDeficit() < Bases_CountOccupied() + 1) {
        d = 1;
    }
    return d;
}
#pragma ppc_iro_level reset

extern s32 Traits_GetWalkOff(u8 *);
extern s8 Traits_GetLuck(u8 *);
extern s32 Bases_CountScoringAtPitch(void);
extern s32 Match_GetBattingDeficit(void);
/* A hit would end the match and the batter is good at that. */
s32 Trait_IsWalkOffHitActive(void) {
    if ((Traits_GetWalkOff(*(u8 **)(gMatch + 0x19F10) + 0x7C) & 1) && gMatch[0x19F0B] < 4) {
        if (gMatch[0] >= gMatch[1] && gMatch[2] != 0) {
            switch (Bases_CountScoringAtPitch()) {
            case 1:
                if (Match_GetBattingDeficit() == 0) {
                    return 1;
                }
                break;
            case 2:
                if (Match_GetBattingDeficit() == 1) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

/* A lucky pitcher gets more runs from his team, an unlucky one fewer. */
s32 Trait_CalcRunSupport(void) {
    extern u8 *gAtBat;
    extern u8 **lbl_1_bss_12068;
    s32 idx = *(u8 *)(gAtBat + 0x30000 + (gMatch[3] ^ gMatch[2]) + 0x759A);
    u8 *p;
    s32 r;
    if (idx != 0xFF) {
        p = *(u8 **)(*lbl_1_bss_12068 + idx * 0x2C + 0x104);
        r = Match_GetBattingDeficit();
        if (Traits_GetLuck(p + 0x7C) > 0 && r > -2) {
            return 1;
        }
        if (Traits_GetLuck(p + 0x7C) < 0 && r <= 0) {
            return -1;
        }
    }
    return 0;
}

/* The pitcher who would win has bad luck, so his reliever is hit harder. */
s32 Trait_IsLostWinActive(void) {
    extern u8 *gAtBat;
    extern u8 **lbl_1_bss_12068;
    extern u8 Decision_GetWinner(s32);
    u8 idx;
    if (Match_GetBattingDeficit() <= 0) {
        return 0;
    }
    idx = Decision_GetWinner((gMatch[3] ^ gMatch[2]) ^ 1);
    if (idx == 0xFF) {
        return 0;
    }
    if (Traits_GetLuck(*(u8 **)(lbl_1_bss_12068[1] + idx * 0x2C + 0x104) + 0x7C) < 0) {
        if (idx != *(u8 *)(gAtBat + 0x30000 + ((gMatch[3] ^ gMatch[2]) ^ 1) + 0x759A)) {
            return 1;
        }
    }
    return 0;
}

extern s8 Traits_GetBreakingSpin(void *);
extern s8 Traits_GetPitchMix(void *);
/* The pitcher's breaking balls are sharper. */
s32 Trait_IsGoodBreakActive(void) {
    s32 r = 0;
    if (Traits_GetBreakingSpin(*(u8 **)(gMatch + 0x19FA0) + 0x7C) > 0 && gMatch[0x19F9B] < 4) {
        r = 1;
    }
    return r;
}

/* The pitcher's breaking balls are duller. */
s32 Trait_IsPoorBreakActive(void) {
    s32 r = 0;
    if (Traits_GetBreakingSpin(*(u8 **)(gMatch + 0x19FA0) + 0x7C) < 0 && gMatch[0x19F9B] != 0) {
        r = 1;
    }
    return r;
}

/* The pitcher relies on fastballs. */
s32 Trait_IsFastballPitcher(void) {
    return Traits_GetPitchMix(*(u8 **)(gMatch + 0x19FA0) + 0x7C) > 0;
}

/* The pitcher relies on breaking balls. */
s32 Trait_IsBreakingPitcher(void) {
    return Traits_GetPitchMix(*(u8 **)(gMatch + 0x19FA0) + 0x7C) < 0;
}


#pragma dont_inline off
#pragma dont_inline off
extern u8 Match_IsStarterPitching(void);
extern s32 Match_GetBattingDeficit(void);
/* From the seventh inning on, ahead by two runs at most, and nobody warming up. */
static inline s32 closeLead30E790(void) {
    s32 late, small, lead, ok;
    late = small = lead = ok = 0;
    if ((s8)Traits_HasRefined(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0] >= 7) late = 1;
    if (late && Match_GetBattingDeficit() <= 2) small = 1;
    if (small && Match_GetBattingDeficit() >= 0) lead = 1;
    if (lead) {
        late = 1;
        if ((((u8 *)gAtBat)[0x37771] | ((u8 *)gAtBat)[0x37772]) == 0 && Bases_CountOccupied() != 0) late = 0;
        if (late) ok = 1;
    }
    return ok;
}
static inline s32 saveChance30E790(void) {
    s32 result = 0;
    if (closeLead30E790() && ((u8 *)gAtBat)[0x3767C] == 0) result = 1;
    return result;
}
/* A smart batter at a tight moment: from the seventh inning, tied or up to two runs behind. */
int Trait_IsRefinedActive(void) {
    return saveChance30E790();
}
#pragma dont_inline reset
#pragma dont_inline reset
extern s8 Traits_GetFastballLife(void *);
/* The pitcher's fastball keeps its speed better. */
s32 Trait_IsGoodFastballActive(void) {
    s32 r = 0;
    if (Traits_GetFastballLife(*(u8 **)(gMatch + 0x19FA0) + 0x7C) > 0 && gMatch[0x19F9B] < 4) {
        r = 1;
    }
    return r;
}

/* The pitcher's fastball loses more speed. */
s32 Trait_IsPoorFastballActive(void) {
    s32 r = 0;
    if (Traits_GetFastballLife(*(u8 **)(gMatch + 0x19FA0) + 0x7C) < 0 && gMatch[0x19F9B] != 0) {
        r = 1;
    }
    return r;
}

extern s8 Traits_HasGyroball(void *);
/* The pitcher throws a fastball that spins like a gyroscope. */
int Trait_IsGyroballActive(void) {
    int d;
    int c;
    int b;
    int a;
    a = 0;
    b = 0;
    c = 0;
    if (Traits_HasGyroball(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && gMatch[0x19F9B] < 4) {
        a = 1;
    }
    if (a != 0 && (gAtBat[0x37715] & 0x22) == 0) {
        b = 1;
    }
    if (b != 0) {
        d = 0;
        if (gAtBat[0x37711] == 1 || Pitch_IsCreatedFastball() != 0) {
            d = 1;
        }
        if (d != 0) {
            c = 1;
        }
    }
    return c;
}

extern s8 Traits_HasBattler(u8 *);
#pragma ppc_iro_level 0
/* A pitcher who does not give in: with the lead or tied and few runs allowed. */
s32 Trait_IsBattlerActive(void) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    d = 0;
    c = 0;
    b = 0;
    a = 0;
    if (Traits_HasBattler(*(u8 **)(gMatch + 0x19FA0) + (unsigned short)0x7C) != 0 && (*(u8 **)(gMatch + 0x19FAC))[0xA] < 3) {
        a = 1;
    }
    if (a != 0 && Match_GetBattingDeficit() >= 0) {
        b = 1;
    }
    if (b != 0 && **(s16 **)(gMatch + 0x19FA4) > 0) {
        c = 1;
    }
    if (c != 0 && gAtBat[0x37713] <= 1) {
        d = 1;
    }
    return d;
}
#pragma ppc_iro_level reset
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
static inline s32 cl30EB30(void) {
    s32 late, small, lead, ok;
    s8 sv;
    late = small = lead = ok = 0;
    sv = Traits_HasRefined(*(u8 **)(gMatch + 0x19F10) + 0x7C);
    if (sv != 0 && gMatch[0] >= 7) late = 1;
    if (late && Match_GetBattingDeficit() <= 2) small = 1;
    if (small && Match_GetBattingDeficit() >= 0) lead = 1;
    if (lead) {
        late = 1;
        if ((((u8 *)gAtBat)[0x37771] | ((u8 *)gAtBat)[0x37772]) == 0 && Bases_CountOccupied() != 0) late = 0;
        if (late) ok = 1;
    }
    return ok;
}
static inline s32 sc30EB30(void) {
    s32 result = 0;
    if (cl30EB30() && ((u8 *)gAtBat)[0x3767C] == 0) result = 1;
    return result;
}
/* The other team's closer is free, the lead is two runs at most and there is no save chance. */
static inline s32 held30EB30(void) {
    s32 free, small, ok;
    free = small = ok = 0;
    if ((s8)Traits_HasIntimidatingPitcher(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && Match_IsStarterPitching() == 0) free = 1;
    if (free && Match_GetBattingDeficit() < 3) small = 1;
    if (small && Match_GetBattingDeficit() >= 0) ok = 1;
    return ok;
}
static inline s32 whole30EB30(void) {
    s32 result = 0;
    if (held30EB30() && !sc30EB30()) result = 1;
    return result;
}
/* A reliever who makes batters nervous when his team leads by little. */
s32 Trait_IsIntimidatingPitcherActive(void) {
    return whole30EB30();
}
#pragma pop


/* The batter often swings for power. */
s32 Trait_IsSlugger(void) {
    return Traits_GetSwing(*(u8 **)(gMatch + 0x19F10) + 0x7C) > 0;
}

/* The batter often swings for contact. */
s32 Trait_IsSlapHitter(void) {
    return Traits_GetSwing(*(u8 **)(gMatch + 0x19F10) + 0x7C) < 0;
}

extern s8 Traits_HasTwoStrikeWeakness(u8 *);
/* A batter who strikes out easily: two strikes and fewer than three balls. */
int Trait_IsFreeSwingerActive(void) {
    int c;
    int b;
    int a;
    a = 0;
    b = 0;
    c = 0;
    if (Traits_HasTwoStrikeWeakness(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x1B] < 3) {
        a = 1;
    }
    if (a != 0 && gMatch[0x1A] == 2) {
        b = 1;
    }
    if (b != 0 && gMatch[0x19F0B] != 0) {
        c = 1;
    }
    return c;
}

/* The batter often pulls the ball. */
s32 Trait_IsPullHitter(void) {
    return Traits_HasPullHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) == 1;
}

#pragma dont_inline off
#pragma ppc_iro_level 0
/* The batter is good, or bad, at this time of day. */
s32 Trait_IsTimeOfDayActive(s32 arg0) {
    extern s8 *gGameState;
    extern u8 *gMatch;
    extern s32 Traits_GetDayGame(void *);
    extern s32 Traits_GetNightGame(void *);
    s32 dir = 1;
    if (arg0 == 0) {
        dir = -1;
    }
    if (((u8 *)gGameState)[0x12] == 0) {
        return dir == Traits_GetDayGame(*(u8 **)(gMatch + 0x19F10) + 0x7C) && gMatch[0x19F0B] < 4;
    } else {
        return dir == Traits_GetNightGame(*(u8 **)(gMatch + 0x19F10) + 0x7C) && gMatch[0x19F0B] < 4;
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
/* The batter is good, or bad, in the rain that is falling. */
s32 Trait_IsRainActive(s32 arg0) {
    extern s32 Traits_GetRain(void *);
    s32 v;
    s32 r;
    if (gMatch[0x16] == 0) {
        return 0;
    }
    v = arg0 == 0 ? -1 : 1;
    r = 0;
    if (v == Traits_GetRain(*(u8 **)(gMatch + 0x19F10) + 0x7C) && gMatch[0x19F0B] < 4) {
        r = 1;
    }
    return r;
}
void *lbl_1_data_1252D0[10] = {
    0, 0, (void *)ExhibitionMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)ExhibitionMatchState_Update, (void *)ExhibitionMatchState_Release, (void *)ExhibitionMatchState_Init,
    (void *)fn_1_2F0CA4, (void *)MatchState_ChooseAfterMatch
};

/* Tells whether a part of the strike zone is a good one, or a bad one, for the batter. */
s32 Trait_IsHotZone(u32 i, s32 on)
{
    s32 r = 0;
    s32 v;

    if (i >= 9) {
        return 0;
    }
    v = 1;
    if (on == 0) {
        v = -1;
    }
    switch (i) {
    case 0:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xCD];
        break;
    case 1:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xCE];
        break;
    case 2:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xCF];
        break;
    case 3:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD0];
        break;
    case 4:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD1];
        break;
    case 5:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD2];
        break;
    case 6:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD3];
        break;
    case 7:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD4];
        break;
    case 8:
        r = v == (s8)(*(u8 **)(gMatch + 0x19F10))[0xD5];
        break;
    }
    return r;
}


/* The pitcher is better with two strikes. */
int Trait_IsDrKActive(void) {
    extern s8 Traits_HasDrK(void *);
    int b;
    int a;
    a = 0;
    b = 0;
    if (Traits_HasDrK(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && gMatch[0x1A] == 2) {
        a = 1;
    }
    if (a != 0 && gMatch[0x19F9B] < 4) {
        b = 1;
    }
    return b;
}

/* The pitcher gets worse when a close match is about to end. */
s32 Trait_IsPoorCloserActive(void) {
    extern s8 Traits_HasPoorCloser(void *);
    extern u8 Match_IsStarterPitching(void);
    if (Traits_HasPoorCloser(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0) {
        s32 v = Match_GetBattingDeficit();
        if (0 <= v && v <= 2) {
            u8 *p = gMatch;
            u8 b1 = p[1];
            u8 b0 = p[0];
            if (b0 == b1 || (b0 == (b1 >> 1) + 1 && Match_IsStarterPitching() != 0)) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma optimization_level reset

extern s8 Traits_HasPoorSetPosition(void *);
/* The pitcher gets worse with runners on base. */
s32 Trait_IsPoorSetPositionActive(void) {
    if (Traits_HasPoorSetPosition(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && Bases_CountOccupied() != 0) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma ppc_iro_level 0
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
int Bases_CountOccupied();
int Traits_HasIntimidatingHitter();
extern s32 Match_GetBattingDeficit(void);
extern s8 Traits_HasBattler(u8 *);
extern u8 *gAtBat;
extern u8 **lbl_1_bss_12068;
static inline s32 A_30F2E0(void) {
    s32 r = 0;
    if (Traits_HasBattler(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && (*(u8 **)(gMatch + 0x19FAC))[0xA] < 3) r = 1;
    return r;
}
static inline s32 B_30F2E0(void) {
    s32 r = 0;
    if (A_30F2E0() && Match_GetBattingDeficit() >= 0) r = 1;
    return r;
}
static inline s32 C_30F2E0(void) {
    s32 r = 0;
    if (B_30F2E0() && *(s16 *)*(u8 **)(gMatch + 0x19FA4) > 0) r = 1;
    return r;
}
static inline s32 D_30F2E0(void) {
    s32 r = 0;
    if (C_30F2E0() && gAtBat[0x37713] <= 1) r = 1;
    return r;
}
static inline u8 *Get_30F2E0(s32 k) {
    u8 *b = lbl_1_bss_12068[0];
    s32 i = b[5];
    i += k;
    i %= 9;
    return *(u8 **)(b + (b + i * 6)[8] * 0x2C + 0x104) + 0x7C;
}
/* An intimidating batter before or after this one makes the pitcher nervous. */
s32 Trait_IsIntimidatingHitterNear(void) {
    if ((s8)Traits_HasIntimidatingHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C)) return 0;
    if (D_30F2E0()) return 0;
    if ((s8)Traits_HasIntimidatingHitter(Get_30F2E0(1))) return 1;
    if ((*(u8 **)(gMatch + 0x19FAC))[0x19] == 0) return 0;
    if (Bases_CountOccupied() == 0 && gMatch[0x1C] == 0) return 0;
    if ((s8)Traits_HasIntimidatingHitter(Get_30F2E0(8))) return 1;
    return 0;
}
#pragma inline_depth()
#pragma dont_inline reset
#pragma always_inline reset
#pragma ppc_iro_level reset

extern u8 *gAtBat;
extern u8 *gMatch;
extern s8 Traits_HasStrongFinisher(void *);
extern u8 Match_IsStarterPitching(void);
extern s32 Match_GetBattingDeficit(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
static inline u8 *slot30F4FC(void) { return (u8 *)(gAtBat + 0x30000 + ((gMatch[3] ^ gMatch[2]) ^ 1) + 0x75D1); }
static inline s32 f30F4FC(void) {
    s32 r = 0;
    s32 fatigue;

    fatigue = Traits_HasStrongFinisher(*(u8 **)(gMatch + 0x19FA0) + 0x7C);
    if (fatigue != 0 && Match_IsStarterPitching() != 0) {
        if (*slot30F4FC() != 0xFF && gMatch[0x19F9B] < 4) {
            if (Match_GetBattingDeficit() >= -3) {
                if (gMatch[0] > 8) {
                    r = 2;
                } else if (gMatch[0] > 5) {
                    r = 1;
                }
            } else {
                *slot30F4FC() = 0xFF;
            }
        }
    }
    return r;
}
/* Tells how much a starter who gets better at the end improves: 1 from the sixth inning, 2 in the ninth. */
s32 Trait_CalcStrongFinish(void) {
    return f30F4FC();
}
#pragma pop
#pragma pop
/* Tells how much a slow starter loses at the beginning: 2, then 1. */
s32 Trait_CalcSlowStart(void) {
    s32 r = 0;
    if (Traits_HasSlowStarter(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0 && gMatch[0x19F9B] != 0) {
        u8 v = (*(u8 **)(gMatch + 0x19FAC))[8];
        if (v < 3) {
            r = -2;
        } else if (v < 6) {
            r = -1;
        }
    }
    return r;
}

extern s32 Traits_GetVersusLeftyBatter(void *);
extern s8 Traits_HasCareless(void *);
extern s8 Traits_HasSlowStarter(void *);
#pragma push
#pragma optimization_level 2
/* Tells how the pitcher does against the left-handed batter in front. */
s32 Trait_GetVersusLefty(void) {
    s8 r = 0;
    if (gMatch[0x18] != 0) {
        r = Traits_GetVersusLeftyBatter(*(u8 **)(gMatch + 0x19FA0) + 0x7C);
    }
    return r;
}
#pragma pop
/* The pitcher relaxes too much with a weak batter and nobody in scoring position. */
s32 Trait_IsCarelessActive(void) {
    s32 r = 0;
    if (Traits_HasCareless(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0) {
        if (*(u16 *)(gAtBat + 0x3768C) < 0x5F) {
            if (gMatch[0x19F68] == 0xFF && gMatch[0x19F80] == 0xFF) {
                r = -1;
            }
        }
    }
    return r;
}

/* The pitcher gets better with runners in scoring position. */
s32 Trait_IsPinchPitchingActive(void) {
    s32 r = 0;
    if (Traits_GetPinchPitching(*(u8 **)(gMatch + 0x19FA0) + 0x7C) > 0) {
        if (gMatch[0x19F68] != 0xFF || gMatch[0x19F80] != 0xFF) {
            r = 1;
        }
    }
    return r;
}

/* The pitcher gets worse with runners in scoring position. */
s32 Trait_IsPoorPinchPitchingActive(void) {
    s32 r = 0;
    if (Traits_GetPinchPitching(*(u8 **)(gMatch + 0x19FA0) + 0x7C) < 0) {
        if (gMatch[0x19F68] != 0xFF || gMatch[0x19F80] != 0xFF) {
            r = 0xFF;
        }
    }
    return (s8)r;
}

extern s8 Traits_HasPokerFace(void *);
/* The pitcher does not show what he feels. */
s32 Trait_HasPokerFace(void) {
    return Traits_HasPokerFace(*(u8 **)(gMatch + 0x19FA0) + 0x7C) != 0;
}

/* The pitcher's motion does not tell which pitch is coming. */
s32 Trait_IsPitchHidden(void) {
    s32 r = 1;
    if (Traits_HasSameDelivery(*(u8 **)(gMatch + 0x19FA0) + 0x7C) == 0 && ((u8 *)gAtBat)[0x37711] != 1) {
        r = 0;
    }
    return r;
}

#pragma cplusplus on
#pragma cplusplus on
typedef struct { u8 pad[0x2B8]; u8 mode[2]; } M30F904;
extern "C" void Input_DecodeRunnersRemote(void *, s32);
extern "C" void Input_DecodeRunnersNunchuk(void *);
extern "C" void Input_DecodeRunners(void *);
/* Reads the orders to the runners from the controller in use. */
extern "C" void Input_ReadRunners(void *arg0) {
    if (Match_IsHomeRunMode() == 0) {
        int side = gMatch[2] ^ gMatch[3];
        switch (((M30F904 *)gGameState)->mode[side]) {
        case 0:
            Input_DecodeRunnersRemote(arg0, side);
            break;
        case 1:
            Input_DecodeRunnersNunchuk(arg0);
            break;
        default:
            Input_DecodeRunners(arg0);
            break;
        }
    }
}


#pragma cplusplus reset
#pragma cplusplus reset
/* Reads the orders to the fielders from the controller in use. */
void Input_ReadFielding(u8 *arg0) {
    if (Match_IsHomeRunMode() == 0) {
        switch (*(u8 *)(gGameState + ((gMatch[2] ^ gMatch[3]) ^ 1) + 0x2B8)) {
        case 0:
            Input_DecodeFieldingRemote(arg0);
            break;
        case 1:
            Input_DecodeFieldingNunchuk(arg0);
            break;
        default:
            Input_DecodeFielding(arg0);
            break;
        }
    }
}
/* Turns the buttons of a pad into orders for the runners. */
void Input_DecodeRunners(void *arg0)
{
    extern u8 *gField;
    u32 a;
    u32 b;
    u32 f = 0;

    if (gMatch[0x6C2] == 1) {
        if (((s16 *)arg0)[7] > 0x7F) {
            f |= 2;
        }
        if (((s16 *)arg0)[7] < -0x7F) {
            f |= 8;
        }
        if (((s16 *)arg0)[6] < -0x7F) {
            f |= 4;
        }
        if (((s16 *)arg0)[6] > 0x7F) {
            f |= 1;
        }
    } else {
        if (*(u32 *)arg0 & 0x400) {
            f |= 2;
        }
        if (*(u32 *)arg0 & 0x2000) {
            f |= 4;
        }
        if (*(u32 *)arg0 & 0x800) {
            f |= 8;
        }
        if (*(u32 *)arg0 & 0x1000) {
            f |= 1;
        }
    }
    a = *(u32 *)arg0 & 0x100;
    if ((a && (*(u32 *)arg0 & 0x40)) || ((b = *(u32 *)arg0 & 0x200) && (*(u32 *)arg0 & 0x80))) {
        f |= 0x100;
    } else {
    if (*(u32 *)arg0 & 0x40) {
        f |= 0x20;
    } else if (a) {
        f |= 0x80;
    } else if (b) {
        f |= 0x10;
    } else if (*(u32 *)arg0 & 0x80) {
        f |= 0x40;
    }
    if (((u32 *)arg0)[1] & 0x40) {
        f |= 0x1000;
    } else if (((u32 *)arg0)[1] & 0x100) {
        f |= 0x4000;
    } else if (((u32 *)arg0)[1] & 0x200) {
        f |= 0x800;
    } else if (((u32 *)arg0)[1] & 0x80) {
        f |= 0x2000;
    }
    }
    if (*(u32 *)((u8 *)arg0 + 4) & 0x3FC) {
        f |= 0x200;
    }
    if (*(u32 *)((u8 *)arg0 + 4) & 0x3C1) {
        f |= 0x400;
    }
    *(u32 *)(gField + 0x288) = f;
}
extern u8 *gField;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void RemoteShake_CountStrong(u8 *, u8, s32);
extern void RemoteShake_CountWeak(u8 *, u8, s32);
extern s32 RemoteShake_GetWeakCount(u8 *, u8, s32);
extern s32 RemoteShake_GetStrongCount(u8 *, u8, s32);
extern u8 *gRemoteShake[];
/* With the Wii Remote alone, shaking it hurries the runners. */
void Input_DecodeRunnersRemote(void *self, s32 idx) {
    s32 flag = 0;

    if (*(s32 *)(gRemoteShake[0] + (u8)idx * 4 + 0x48) == 2) {
        RemoteShake_CountStrong(gRemoteShake[0], idx, 2);
        flag = 1;
        *(s32 *)(gField + 0x288) |= 0x200;
    }
    if (*(s32 *)(gRemoteShake[0] + (u8)idx * 4 + 0x48) == 1) {
        RemoteShake_CountWeak(gRemoteShake[0], idx, 2);
        flag = 1;
        *(s32 *)(gField + 0x288) |= 0x200;
    }
    if (flag != 0) {
        s32 a = RemoteShake_GetWeakCount(gRemoteShake[0], idx, 2);
        a += RemoteShake_GetStrongCount(gRemoteShake[0], idx, 2);
        if (a % 2 == 0) {
            if (idx == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000207e);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2000207e);
            }
        }
    }
}

/* Turns the buttons and stick of the Wii Remote with Nunchuk into orders to the runners. */
void Input_DecodeRunnersNunchuk(void *arg0)
{
    extern u8 *gField;
    u32 a;
    u32 b;
    u32 f = 0;

    if (((s16 *)arg0)[7] > 0x28) {
        f |= 2;
    }
    if (((s16 *)arg0)[7] < -0x28) {
        f |= 8;
    }
    if (((s16 *)arg0)[6] < -0x28) {
        f |= 4;
    }
    if (((s16 *)arg0)[6] > 0x28) {
        f |= 1;
    }
    a = *(u32 *)arg0 & 0x100;
    if ((a && (*(u32 *)arg0 & 0x40)) || ((b = *(u32 *)arg0 & 0x200) && (*(u32 *)arg0 & 0x80))) {
        f |= 0x100;
    } else {
    if (*(u32 *)arg0 & 0x40) {
        f |= 0x20;
    } else if (a) {
        f |= 0x80;
    } else if (b) {
        f |= 0x10;
    } else if (*(u32 *)arg0 & 0x80) {
        f |= 0x40;
    }
    if (((u32 *)arg0)[1] & 0x40) {
        f |= 0x1000;
    } else if (((u32 *)arg0)[1] & 0x100) {
        f |= 0x4000;
    } else if (((u32 *)arg0)[1] & 0x200) {
        f |= 0x800;
    } else if (((u32 *)arg0)[1] & 0x80) {
        f |= 0x2000;
    }
    }
    if (*(u32 *)((u8 *)arg0 + 4) & 0x3FC) {
        f |= 0x200;
    }
    if (*(u32 *)((u8 *)arg0 + 4) & 0x3C1) {
        f |= 0x400;
    }
    *(u32 *)(gField + 0x288) = f;
}
typedef struct Game30FDB8 { u8 pad[0x6C1]; u8 x6C1; u8 x6C2; u8 x6C3; u8 x6C4; u8 x6C5; u8 pad6C6[8]; u8 x6CE; } Game30FDB8;
typedef struct P30FDB8 { u32 hold; u32 trig; u8 pad8[4]; s16 x; s16 y; u8 pad10[4]; u32 w14; } P30FDB8;
#pragma dont_inline off
#pragma inline_depth(8)
/* Turns the buttons and stick of a pad into orders for the fielders. */
void Input_DecodeFielding(void *__restrict s_) {
    P30FDB8 *s = (P30FDB8 *)s_;
    u32 h;
    u32 t;
    u32 b7;
    u32 b8;
    u32 b9;
    u32 b10;
    u32 b11;
    u32 bits;
    Game30FDB8 *g;

    g = (Game30FDB8 *)gMatch;
    if (g->x6C5 != 0) {
        return;
    }
    if (g->x6CE == 1 || (g->x6CE == 2 && gField[0x3202] == 0)) return;
    bits = 0;
    if (g->x6C3 != 0) {
        bits |= 0x80000000;
    }
    if (bits & 0x80000000) {
        if (s->y > 0x7F) {
            bits |= 0x80;
        }
        if (s->y < -0x7F) {
            bits |= 0x100;
        }
        if (s->x < -0x7F) {
            bits |= 0x200;
        }
        if (s->x > 0x7F) {
            bits |= 0x400;
        }
    }
    h = s->hold;
    if (b8 = h & 0x400) {
        bits |= 0x80;
    }
    if (b9 = h & 0x2000) {
        bits |= 0x200;
    }
    if (b10 = h & 0x800) {
        bits |= 0x100;
    }
    if (b7 = h & 0x1000) {
        bits |= 0x400;
    }
    t = s->trig;
    if (b11 = t & 8) {
        bits |= 1;
    }
    if (t & 0x14) {
        bits |= 0x20002;
    }
    if (g->x6C1 == 0) {
        if (t & 0x100) {
            bits |= 4;
        } else if (t & 0x40) {
            bits |= 8;
        } else if (t & 0x200) {
            bits |= 0x10;
        } else if (t & 0x80) {
            bits |= 0x20;
        }
    } else {
        if (t & 0x200) {
            bits |= 2;
        } else if (t & 0x80) {
            if (bits & 0x80000000) {
                if (s->y > 0x7F) {
                    bits |= 8;
                } else if (s->y < -0x7F) {
                    bits |= 0x20;
                } else if (s->x < -0x7F) {
                    bits |= 0x10;
                } else if (s->x > 0x7F) {
                    bits |= 4;
                } else {
                    bits |= 0x40;
                }
            } else if (b7) {
                bits |= 4;
            } else if (b8) {
                bits |= 8;
            } else if (b9) {
                bits |= 0x10;
            } else {
                bits = b10 ? bits | 0x20 : bits | 0x40;
            }
        }
    }
    if (t & 0x180) {
        bits |= 0x800;
    } else if (t & 0x40) {
        bits |= 0x1000;
    } else if (t & 0x200) {
        bits |= 0x4000;
    }
    if (h & 0x100) {
        bits |= 0x40000;
    }
    if (s->w14 & 0x33FC) {
        bits |= 0x80000;
    }
    if (h & 4) {
        bits |= 0x10000;
    }
    if (b11) {
        bits |= 0x8000;
    }
    if (t & 0x3C1) {
        bits |= 0x40000000;
    }
    *(u32 *)(gField + 0x294) = bits;
    *(s16 *)(gField + 0x290) = s->x;
    *(s16 *)(gField + 0x292) = s->y;
}
#pragma inline_depth(smart)
#pragma dont_inline reset


extern const f32 lbl_1_rodata_25FC0[];
extern u8 *gRemoteShake[];
extern u8 *gField;
#pragma cplusplus on
extern "C" void Pad_GetAcceleration(f32 *, void *, s32);
extern "C" s32 RemoteShake_GetStrongCount(u8 *arg0, u8 arg1, s32 arg2);
extern "C" s32 RemoteShake_GetWeakCount(u8 *arg0, u8 arg1, s32 arg2);
extern "C" void RemoteShake_CountStrong(u8 *arg0, u8 arg1, s32 arg2);
extern "C" void RemoteShake_CountWeak(u8 *arg0, u8 arg1, s32 arg2);
/* With the Wii Remote alone, tilting it with the cross chooses the base and shaking it hurries the fielder. */
extern "C" void Input_DecodeFieldingRemote(void *arg0) {
    f32 stick[4] __attribute__((aligned(16)));
    u32 buttons = 0;
    Vt327B3C *pad;
    s32 side = (gMatch[2] ^ gMatch[3]) ^ 1;
    pad = PadManager_GetRemote(Engine_GetPad(), side);
    s32 changed;
    u32 off;
    Pad_GetAcceleration(stick, PadManager_GetMergedPad(Engine_GetPad(), side), 0);
    if (stick[2] > (*(const f32 *)lbl_1_rodata_25FC0)) {
        if (pad->v14(3)) {
            buttons |= 4;
        }
        if (pad->v14(0)) {
            buttons |= 8;
        }
        if (pad->v14(2)) {
            buttons |= 0x10;
        }
        if (pad->v14(1)) {
            buttons |= 0x20;
        }
    }
    off = (u8)side * 4;
    changed = 0;
    if (*(s32 *)(gRemoteShake[0] + 0x48 + off) == 2) {
        RemoteShake_CountStrong(gRemoteShake[0], side, 3);
        buttons |= 0x280000;
        changed = 1;
    }
    if (*(s32 *)(gRemoteShake[0] + 0x48 + off) == 1) {
        RemoteShake_CountWeak(gRemoteShake[0], side, 3);
        buttons |= 0x280000;
        changed = 1;
    }
    if (changed) {
        s32 n = RemoteShake_GetWeakCount(gRemoteShake[0], side, 3);
        if ((n + RemoteShake_GetStrongCount(gRemoteShake[0], side, 3)) % 2 == 0) {
            if (side == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000207E);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2000207E);
            }
        }
    }
    *(u32 *)(gField + 0x294) = buttons;
}
#pragma cplusplus reset

extern const f32 lbl_1_rodata_25FC0[];
extern u8 *gRemoteShake[];
extern u8 *gField;
extern void Pad_GetAcceleration(f32 *, void *, s32);
extern s32 RemoteShake_GetStrongCount(u8 *arg0, u8 arg1, s32 arg2);
extern s32 RemoteShake_GetWeakCount(u8 *arg0, u8 arg1, s32 arg2);
extern void RemoteShake_CountStrong(u8 *arg0, u8 arg1, s32 arg2);
extern void RemoteShake_CountWeak(u8 *arg0, u8 arg1, s32 arg2);
#pragma dont_inline off
/* Turns the buttons and stick of the Wii Remote with Nunchuk into orders to the fielder. */
void Input_DecodeFieldingNunchuk(void *__restrict arg0)
{
    u32 f;

    if (gMatch[0x6C5] != 0) {
        return;
    }
    if (gMatch[0x6CE] == 1 || (gMatch[0x6CE] == 2 && gField[0x3202] == 0)) {
        return;
    }
    f = 0;
    if (((s16 *)arg0)[7] > 0x28) {
        f |= 0x80;
    }
    if (((s16 *)arg0)[7] < -0x28) {
        f |= 0x100;
    }
    if (((s16 *)arg0)[6] < -0x28) {
        f |= 0x200;
    }
    if (((s16 *)arg0)[6] > 0x28) {
        f |= 0x400;
    }
    if (((u32 *)arg0)[1] & 0x28) {
        f |= 1;
    }
    if (((u32 *)arg0)[1] & 0x14) {
        f |= 0x20002;
    }
    if (gMatch[0x6C1] == 0) {
        if (((u32 *)arg0)[1] & 0x100) {
            f |= 4;
        } else if (((u32 *)arg0)[1] & 0x40) {
            f |= 8;
        } else if (((u32 *)arg0)[1] & 0x200) {
            f |= 0x10;
        } else if (((u32 *)arg0)[1] & 0x80) {
            f |= 0x20;
        }
    } else if (((u32 *)arg0)[1] & 0x80) {
        if (((s16 *)arg0)[7] > 0x7F) {
            f |= 8;
        } else if (((s16 *)arg0)[7] < -0x7F) {
            f |= 0x20;
        } else if (((s16 *)arg0)[6] < -0x7F) {
            f |= 0x10;
        } else {
            f = ((s16 *)arg0)[6] > 0x7F ? f | 0x4 : f | 0x40;
        }
    }
    if (*(u32 *)arg0 & 0x80) {
        f |= 0x100000;
    }
    if ((*(u32 *)arg0 & 0x28) || (*(u32 *)arg0 & 0x10)) {
        f |= 0x40000;
    }
    if (((u32 *)arg0)[5] & 0x33FC) {
        f |= 0x80000;
    }
    if (*(u32 *)arg0 & 4) {
        f |= 0x10000;
    }
    if (((u32 *)arg0)[1] & 0x3C1) {
        f |= 0x40000000;
    }
    *(u32 *)(gField + 0x294) = f;
    *(s16 *)(gField + 0x290) = *(s16 *)((u8 *)arg0 + 0xC);
    *(s16 *)(gField + 0x292) = *(s16 *)((u8 *)arg0 + 0xE);
}
#pragma dont_inline reset


#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
/* Makes up the coaches, the umpires and seven bench players for each team, at random. */
void MatchCrew_Generate(s32 arg0_);
#pragma dont_inline reset
#pragma opt_loop_invariants reset


#pragma scheduling 750
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset
#pragma scheduling reset


#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma legacy_struct_alignment reset


#pragma function_align 4
#pragma function_align reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma function_align 4

#pragma dont_inline off
#pragma dont_inline reset


#pragma push
#pragma dont_inline off

#pragma opt_unroll_loops off

#pragma opt_unroll_loops off
#pragma opt_unroll_loops reset

/* Tells how many starters a team has. */
u8 Lineup_GetStarterCount(s32 i);

#pragma function_align reset
/* Tells the row where the starters begin. */
u8 Lineup_GetFirstStarter(s32 i);

/* Tells how many fielders are on the bench. */
u8 Lineup_GetBenchCount(s32 i);

/* Tells the row where the bench begins. */
u8 Lineup_GetFirstBench(s32 i);

/* Tells how many relievers a team has. */
u8 Lineup_GetRelieverCount(s32 i);

/* Tells the row where the relievers begin. */
u8 Lineup_GetFirstReliever(s32 i);


#pragma use_lmw_stmw on

const s32 lbl_1_rodata_25FB0[2] = { 0, 0 };
const s32 lbl_1_rodata_25FB8[2] = { 1707, 0 };
const f32 lbl_1_rodata_25FC0[2] = { 2.0f, 0.0f };
s8 lbl_1_bss_11FC8;
s8 lbl_1_bss_11FC9;
s8 lbl_1_bss_11FCA;
s8 lbl_1_bss_11FCB;
s8 lbl_1_bss_11FCC;
s8 lbl_1_bss_11FCD;
s8 lbl_1_bss_11FCE;
