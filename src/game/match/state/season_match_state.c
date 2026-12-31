/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on
void MatchState_ReleaseClubData(void);
void MatchState_RequestBallpark(void);
void Season_GetPlayStyle(void);
s32 MatchState_GetPhase(void *arg0);

typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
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
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern void *MotionFiles_Get(void);
void MatchState_EnterPreparation();
void MatchState_EnterInjury();
void MatchState_EnterReplay();
s32 Scene_IsMatchBack(u8 *arg0);
extern void Sound_FadeOutMusic(void *, s32);
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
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
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;
extern s8 lbl_1_bss_11FAF;
extern s32 SeasonMatchState_IsInnerOver(void *, s32);
extern void SeasonMatchState_NextStep(void *);
extern s8 lbl_1_bss_11FA9;
extern void SeasonMatchState_RunLevel(void *, void *, s32);
extern void QuickPlayScreen_StartBuilding(void *);
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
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
class Unk303AB8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 v5();
    virtual void v6();
    virtual s32 v7();
};
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
void SeasonMatchState_SetStep(s32 *, s32);
void SeasonMatchState_SetLevelStep(s32 *, s32, s32);
void Uniform_BuildForMatch(void);
void MatchState_SetBallparkTime(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void LoadingSign_Show(s32);
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);
extern const s32 lbl_1_rodata_25F90[];
void MatchState_SetPhase(void *, s32);
void *SeasonMatchState_Create(void *);
extern void MatchState_ChooseAfterMatch(void *);
void SeasonMatchState_SetLevelStep(s32 *, s32, s32);
extern u32 QuickPlay_GetAskedScreen(u8 *);
extern void QuickPlayScreen_ReleaseFiles(void *);
extern void MatchSub_SaveBackup(void);
extern void Scene_RequestChange(void *, u32);
extern void *CommentaryTask_Get(void);
extern void Sound_Post(int);
extern void *Announcer_Get(void);
extern void CommentaryTask_AskReset(void *);
extern void CommentaryTask_StartConditions(void *);
extern void MatchState_ResetForReturn(void *);
void *Stadium_Get(void);
extern void *Replay_Get(void);
extern void Fade_CoverWith(int, int, int, int);
extern void Match_RequestHudFiles();
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern void *AtBatScene_Get(void);
extern void QuickPlayScreen_StartLoading(void *);
extern s32 fn_1_506668(void *);
extern void PlayTask_Close(void);
extern void AtBat_CloseScene(void);
extern void CommentaryTask_CallMatchOver(void *);
extern void Announcer_CallMatchEnd(void *);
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
extern "C" void Memory_Delete(void *);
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
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

void *Scene_GetManager(void);

extern void Memory_Delete(void *);

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Task_Kill(void *);

#pragma cplusplus reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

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

void Task_Kill(void *);
extern s8 *gGameState;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 FieldScene_IsOver();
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

#pragma dont_inline on

#pragma dont_inline reset

extern void Match_KeepOnlyHudFiles(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Fade_IsRunning();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Fade_IsRunning(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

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

void MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void Task_Kill(void *);
extern "C" void *Task_Start(void *, void *, s32);

#pragma cplusplus reset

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
void MatchState_SetPlayedWhole(u8);
void MatchState_CreateCommentary(void *);
void MatchState_ResetForStart(void *);
void ModeFormations_Load(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void MatchState_EnterHandOver(void *, s32);

extern s32 QuickPlay_IsScreenOver(void *);
extern s32 QuickPlay_WantsField(void *);
extern s32 QuickPlay_WantsScreen(u8 *);

extern s32 Scene_IsMatchBack();
extern void Match_RefreshFielders(void);
extern void LineupChange_Resolve(void *);

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
void Task_Kill(void *);
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void MatchState_CreateStadium(void *);
extern void MatchState_CreateClubData(void *);
extern void fn_1_304370(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Sound_PlayMusic(void *, s32, s32);

void MatchState_ReleaseClubData();

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *Celebration_Get(void);
s32 Celebration_IsLoaded(u8 *arg0);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

/* Creates a Season match and hangs it from its owner. */
extern "C" void *SeasonMatchState_Open(void *arg0, s32 arg1) {
    void *obj = Memory_New(0x3ae8);
    if (obj != 0) {
        obj = SeasonMatchState_Create(obj);
    }
    if (obj != 0) {
        if (((Unk303AB8 *)obj)->v5() == 0) {
            if (obj != 0) {
                Task_Kill(obj);
            }
            return 0;
        }
        Task_Start(obj, arg0, arg1);
    }
    return obj;
}
extern "C" {
}
#pragma cplusplus reset

extern void *lbl_1_data_124250[];
void *SeasonMatchState_Create(void *);
/* Prepares a Season match. */
void *SeasonMatchState_Create(void *p) {
    s32 arg0 = (s32)p;
    void MatchState_Create(s32);
    void SeasonMatchState_CreateSteps(s32 *);
    void fn_1_308EF0(int *, int);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_124250);
    SeasonMatchState_CreateSteps((s32 *)(arg0 + 0x3aac));
    *(u8 *)(arg0 + 0x3ae4) = 0;
    fn_1_308EF0((int *)(arg0 + 0x3aac), arg0);
    return (void *)arg0;
}

/* Takes apart a Season match. */
void *SeasonMatchState_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonMatchState_DestroySteps((int)(arg0 + 0x3AAC), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonMatchState_RunStates(void *);
/* One frame of a Season match: its own states and then the ones shared by all modes. */
void SeasonMatchState_Update(void *arg0) {
    SeasonMatchState_RunStates(arg0);
    MatchState_Update(arg0);
}

extern void SeasonCheer_New(void);
extern void SeasonCheer_Free(void);
/* Lets go of everything a Season match used. */
void SeasonMatchState_Release(void *arg0) {
    MatchState_ReleaseCommentary(arg0);
    ((void (*)(void *))MatchState_ReleaseClubData)(arg0);
    MatchState_ReleaseStadium(arg0);
    SeasonCheer_Free();
    MatchState_Release(arg0);
}

/* First preparation of a Season match. */
s32 SeasonMatchState_Init(void *arg0) {
    M2C_UNK MatchState_Init();
    MatchState_Init(arg0);
    SeasonCheer_New();
    return 1;
}

/* Tells whether the user's team has just won a title. */
s32 SeasonMatchState_HasWonTitle(u8 *arg0) {
    arg0[0x3ae4] = 0;
    if (*(u8 **)(gMatch + 0x78) == gMatch + 0x6d8) {
        arg0[0x3ae4] = (*(u8 **)(gMatch + 0x78))[0x884];
    }
    if (arg0[0x3ae4] == 0) {
        return 0;
    }
    return 1;
}

extern s8 lbl_1_bss_11FA8;
void SeasonMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_ChooseStart(u8 *arg0);
void SeasonMatchState_RunField(void *arg0);
void SeasonMatchState_RunQuickPlay(u8 *arg0);
void SeasonMatchState_RunCelebration(u8 *arg0);
void fn_1_308E68(void);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_123950[5] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1239A0 = { 0, -1, (void (*)())SeasonMatchState_ChooseStart };
Pmf12 lbl_1_data_1239AC = { 0, -1, (void (*)())SeasonMatchState_RunField };
Pmf12 lbl_1_data_1239B8 = { 0, -1, (void (*)())SeasonMatchState_RunQuickPlay };
Pmf12 lbl_1_data_1239C4 = { 0, -1, (void (*)())SeasonMatchState_RunCelebration };
Pmf12 lbl_1_data_1239D0 = { 0, -1, (void (*)())fn_1_308E68 };
#pragma use_lmw_stmw on
/* Runs the own states of a Season match. */
void SeasonMatchState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11FA8 == 0) {
        lbl_1_data_123950[0].v = lbl_1_data_1239A0;
        lbl_1_data_123950[1].v = lbl_1_data_1239AC;
        lbl_1_data_123950[2].v = lbl_1_data_1239B8;
        lbl_1_data_123950[3].v = lbl_1_data_1239C4;
        lbl_1_data_123950[4].v = lbl_1_data_1239D0;
        lbl_1_bss_11FA8 = 1;
    }
    arg0[0x65] = 0;
    arg0[0x66] = 0;
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123950, 5);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Prepares a Season match and starts it in the field or in quick play, as the user chose. */
void SeasonMatchState_ChooseStart(u8 *arg0) {
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(*(s32 *)(arg0 + 0x60));
    switch (((s32 (*)(void))Season_GetPlayStyle)()) {
    case 0:
    case 3:
        MatchState_SetPlayedWhole(1);
        SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 1);
        break;
    case 1:
        MatchState_SetPlayedWhole(0);
        SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 2);
        break;
    default:
        MatchState_SetPlayedWhole(0);
        break;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void SeasonMatchState_CreateField(void *arg0);
extern "C" void SeasonMatchState_RunLoad(u8 *arg0);
extern "C" void SeasonMatchState_PrepareMatch(u8 *arg0);
extern "C" void SeasonMatchState_RunFaces(u8 *arg0);
extern "C" void SeasonMatchState_RunIntro(u8 *arg0);
extern "C" void SeasonMatchState_RunPlay(u8 *arg0);
extern "C" void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_1239F8[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123A58 = { 0, -1, (void (*)())SeasonMatchState_CreateField };
Pmf12 lbl_1_data_123A64 = { 0, -1, (void (*)())SeasonMatchState_RunLoad };
Pmf12 lbl_1_data_123A70 = { 0, -1, (void (*)())SeasonMatchState_PrepareMatch };
Pmf12 lbl_1_data_123A7C = { 0, -1, (void (*)())SeasonMatchState_RunFaces };
Pmf12 lbl_1_data_123A88 = { 0, -1, (void (*)())SeasonMatchState_RunIntro };
Pmf12 lbl_1_data_123A94 = { 0, -1, (void (*)())SeasonMatchState_RunPlay };
extern "C" s8 lbl_1_bss_11FA9;
#pragma use_lmw_stmw on
/* Runs a Season match while it is seen in the field. */
extern "C" void SeasonMatchState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11FA9 == 0) {
        lbl_1_data_1239F8[0].v = lbl_1_data_123A58;
        lbl_1_data_1239F8[1].v = lbl_1_data_123A64;
        lbl_1_data_1239F8[2].v = lbl_1_data_123A70;
        lbl_1_data_1239F8[3].v = lbl_1_data_123A7C;
        lbl_1_data_1239F8[4].v = lbl_1_data_123A88;
        lbl_1_data_1239F8[5].v = lbl_1_data_123A94;
        lbl_1_bss_11FA9 = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1239F8, 6);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Creates the ballpark, the models and the comments of a Season match. */
void SeasonMatchState_CreateField(void *arg0) {
    extern void MatchState_CreateClubData(void *);
    extern void fn_1_304370(void);
    extern void SeasonMatchState_NextStep(void *);
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_CreateClubData(arg0);
    MatchState_ResetForStart(arg0);
    fn_1_304370();
    ModeFormations_Load();
    SeasonMatchState_NextStep((u8 *)arg0 + 0x3AAC);
}

/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_RequestBallpark(u8 *arg0);
void SeasonMatchState_WaitBallpark(u8 *arg0);
void SeasonMatchState_RequestMotionFiles(u8 *arg0);
void SeasonMatchState_WaitMotionFiles(u8 *arg0);
void SeasonMatchState_RequestPanels(u8 *arg0);
void SeasonMatchState_WaitPanels(u8 *arg0);
void SeasonMatchState_CreateCutIns(u8 *arg0);
void SeasonMatchState_WaitCutIns(u8 *arg0);
void SeasonMatchState_RequestLastFiles(u8 *arg0);
void SeasonMatchState_WaitLastFiles(u8 *arg0);
void fn_1_3073E8(void);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 SeasonMatchState_IsInnerOver(void *arg0, s32 arg1);
void SeasonMatchState_NextStep(void *arg0);

extern void fn_1_2F0CA4(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_123AAC[1] = { 0 };
s32 lbl_1_data_123AB0[1] = { 0 };
s32 lbl_1_data_123AB4[1] = { 0 };
s32 lbl_1_data_123AB8[1] = { 0 };
s32 lbl_1_data_123ABC[1] = { 0 };
s32 lbl_1_data_123AC0[1] = { 0 };
s32 lbl_1_data_123AC4[1] = { 0 };
s32 lbl_1_data_123AC8[2] = { 0, 0 };
Step16 lbl_1_data_123AD0[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123B80 = { 0, -1, (void (*)())SeasonMatchState_RequestBallpark };
Pmf12 lbl_1_data_123B8C = { 0, -1, (void (*)())SeasonMatchState_WaitBallpark };
Pmf12 lbl_1_data_123B98 = { 0, -1, (void (*)())SeasonMatchState_RequestMotionFiles };
Pmf12 lbl_1_data_123BA4 = { 0, -1, (void (*)())SeasonMatchState_WaitMotionFiles };
Pmf12 lbl_1_data_123BB0 = { 0, -1, (void (*)())SeasonMatchState_RequestPanels };
Pmf12 lbl_1_data_123BBC = { 0, -1, (void (*)())SeasonMatchState_WaitPanels };
Pmf12 lbl_1_data_123BC8 = { 0, -1, (void (*)())SeasonMatchState_CreateCutIns };
Pmf12 lbl_1_data_123BD4 = { 0, -1, (void (*)())SeasonMatchState_WaitCutIns };
Pmf12 lbl_1_data_123BE0 = { 0, -1, (void (*)())SeasonMatchState_RequestLastFiles };
Pmf12 lbl_1_data_123BEC = { 0, -1, (void (*)())SeasonMatchState_WaitLastFiles };
Pmf12 lbl_1_data_123BF8 = { 0, -1, (void (*)())fn_1_3073E8 };
extern s8 lbl_1_bss_11FAA;
#pragma use_lmw_stmw on
/* Loads what the field of a Season match needs, step by step. */
void SeasonMatchState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11FAA == 0) {
        lbl_1_data_123AD0[0].v = lbl_1_data_123B80;
        lbl_1_data_123AD0[1].v = lbl_1_data_123B8C;
        lbl_1_data_123AD0[2].v = lbl_1_data_123B98;
        lbl_1_data_123AD0[3].v = lbl_1_data_123BA4;
        lbl_1_data_123AD0[4].v = lbl_1_data_123BB0;
        lbl_1_data_123AD0[5].v = lbl_1_data_123BBC;
        lbl_1_data_123AD0[6].v = lbl_1_data_123BC8;
        lbl_1_data_123AD0[7].v = lbl_1_data_123BD4;
        lbl_1_data_123AD0[8].v = lbl_1_data_123BE0;
        lbl_1_data_123AD0[9].v = lbl_1_data_123BEC;
        lbl_1_data_123AD0[10].v = lbl_1_data_123BF8;
        lbl_1_bss_11FAA = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123AD0, 11);
    if (SeasonMatchState_IsInnerOver(arg0 + 0x3AAC, 11) != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

void SeasonMatchState_NextStep(void *);
/* Asks for the ballpark of a Season match. */
void SeasonMatchState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the ballpark is ready (Season). */
void SeasonMatchState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the motions of the players (Season). */
void SeasonMatchState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the motions of the players are loaded (Season). */
void SeasonMatchState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void SeasonMatchState_NextStep(void *);
/* Asks for the files of the panels (Season). */
void SeasonMatchState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the files of the panels are loaded (Season). */
void SeasonMatchState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Creates the cut-in pictures (Season). */
void SeasonMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the cut-in pictures are ready (Season). */
void SeasonMatchState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the last files of a Season match. */
void SeasonMatchState_RequestLastFiles(u8 *arg0) {
    extern const s32 lbl_1_rodata_25F80[];
    extern const s32 lbl_1_rodata_25F88[];
    MatchState_SetFileLists(arg0, ((u8 *)lbl_1_rodata_25F80), ((u8 *)lbl_1_rodata_25F88));
    MatchState_EnterLoad(arg0);
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the last files of a Season match are loaded. */
void SeasonMatchState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_3073E8(void) {
}

/* Sets the time of day, the view and the uniforms of a Season match. */
void SeasonMatchState_PrepareMatch(u8 *arg0) {
    void MatchState_ResetView(void *);
    MatchState_SetBallparkTime();
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

extern s8 lbl_1_bss_11FAB;
extern s32 SeasonMatchState_IsInnerOver(void *, s32);
/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_StartFaces(u8 *arg0);
void SeasonMatchState_WaitFaces(u8 *arg0);
void fn_1_307594(void);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 SeasonMatchState_IsInnerOver(void *arg0, s32 arg1);
void SeasonMatchState_NextStep(void *arg0);

s32 lbl_1_data_123C04[1] = { 0 };
s32 lbl_1_data_123C08[1] = { 0 };
Step16 lbl_1_data_123C10[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123C40 = { 0, -1, (void (*)())SeasonMatchState_StartFaces };
Pmf12 lbl_1_data_123C4C = { 0, -1, (void (*)())SeasonMatchState_WaitFaces };
Pmf12 lbl_1_data_123C58 = { 0, -1, (void (*)())fn_1_307594 };
#pragma use_lmw_stmw on
/* Loads the heads of everybody in a Season match and marks it as being played. */
void SeasonMatchState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11FAB == 0) {
        lbl_1_data_123C10[0].v = lbl_1_data_123C40;
        lbl_1_data_123C10[1].v = lbl_1_data_123C4C;
        lbl_1_data_123C10[2].v = lbl_1_data_123C58;
        lbl_1_bss_11FAB = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123C10, 3);
    if (SeasonMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (Season). */
void SeasonMatchState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the heads are loaded (Season). */
void SeasonMatchState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_307594(void) {
}

#pragma cplusplus on
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void SeasonMatchState_StartIntro(u8 *arg0);
extern "C" void SeasonMatchState_WaitIntro(u8 *arg0);
extern "C" void fn_1_3076EC(void);
extern "C" void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
extern "C" s32 SeasonMatchState_IsInnerOver(void *arg0, s32 arg1);
extern "C" void SeasonMatchState_NextStep(void *arg0);

s32 lbl_1_data_123C64[1] = { 0 };
s32 lbl_1_data_123C68[1] = { 0 };
Step16 lbl_1_data_123C70[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123CA0 = { 0, -1, (void (*)())SeasonMatchState_StartIntro };
Pmf12 lbl_1_data_123CAC = { 0, -1, (void (*)())SeasonMatchState_WaitIntro };
Pmf12 lbl_1_data_123CB8 = { 0, -1, (void (*)())fn_1_3076EC };
extern "C" s8 lbl_1_bss_11FAC;
#pragma use_lmw_stmw on
/* Runs the scene that opens a Season match. */
extern "C" void SeasonMatchState_RunIntro(u8 *arg0) {
    if (lbl_1_bss_11FAC == 0) {
        lbl_1_data_123C70[0].v = lbl_1_data_123CA0;
        lbl_1_data_123C70[1].v = lbl_1_data_123CAC;
        lbl_1_data_123C70[2].v = lbl_1_data_123CB8;
        lbl_1_bss_11FAC = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123C70, 3);
    if (SeasonMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the scene that opens a Season match. */
void SeasonMatchState_StartIntro(u8 *arg0)
{
    MatchState_EnterIntro();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the opening scene ends (Season). */
void SeasonMatchState_WaitIntro(u8 *arg0)
{
    if (MatchState_IsIntroOver() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_3076EC(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void fn_1_3079EC(u8 *arg0);
void SeasonMatchState_StartNewFaces(u8 *arg0);
void SeasonMatchState_WaitNewFaces(u8 *arg0);
void SeasonMatchState_StartPreparation(u8 *arg0);
void SeasonMatchState_WaitPreparation(u8 *arg0);
void SeasonMatchState_StartPlay(u8 *arg0);
void SeasonMatchState_WaitPlay(u8 *arg0);
void SeasonMatchState_StartSideChange(u8 *arg0);
void SeasonMatchState_WaitSideChange(u8 *arg0);
void SeasonMatchState_StartMatchEnd(u8 *arg0);
void SeasonMatchState_WaitMatchEnd(u8 *arg0);
void SeasonMatchState_StartInjury(u8 *arg0);
void SeasonMatchState_WaitInjury(u8 *arg0);
void SeasonMatchState_StartPause(u8 *arg0);
void SeasonMatchState_WaitPause(u8 *arg0);
void SeasonMatchState_StartHandOver(u8 *arg0);
void SeasonMatchState_WaitHandOver(u8 *arg0);
void SeasonMatchState_GoToQuickPlay(u8 *arg0);
void SeasonMatchState_StartReplay(u8 *arg0);
void SeasonMatchState_WaitReplay(u8 *arg0);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_123CC4[1] = { 0 };
s32 lbl_1_data_123CC8[1] = { 0 };
s32 lbl_1_data_123CCC[1] = { 0 };
s32 lbl_1_data_123CD0[1] = { 0 };
s32 lbl_1_data_123CD4[1] = { 0 };
s32 lbl_1_data_123CD8[1] = { 0 };
s32 lbl_1_data_123CDC[1] = { 0 };
s32 lbl_1_data_123CE0[1] = { 0 };
s32 lbl_1_data_123CE4[1] = { 0 };
s32 lbl_1_data_123CE8[1] = { 0 };
s32 lbl_1_data_123CEC[1] = { 0 };
s32 lbl_1_data_123CF0[1] = { 0 };
s32 lbl_1_data_123CF4[1] = { 0 };
s32 lbl_1_data_123CF8[1] = { 0 };
s32 lbl_1_data_123CFC[1] = { 0 };
s32 lbl_1_data_123D00[1] = { 0 };
s32 lbl_1_data_123D04[1] = { 0 };
s32 lbl_1_data_123D08[1] = { 0 };
s32 lbl_1_data_123D0C[1] = { 0 };
s32 lbl_1_data_123D10[2] = { 0, 0 };
Step16 lbl_1_data_123D18[20] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123E58 = { 0, -1, (void (*)())fn_1_3079EC };
Pmf12 lbl_1_data_123E64 = { 0, -1, (void (*)())SeasonMatchState_StartNewFaces };
Pmf12 lbl_1_data_123E70 = { 0, -1, (void (*)())SeasonMatchState_WaitNewFaces };
Pmf12 lbl_1_data_123E7C = { 0, -1, (void (*)())SeasonMatchState_StartPreparation };
Pmf12 lbl_1_data_123E88 = { 0, -1, (void (*)())SeasonMatchState_WaitPreparation };
Pmf12 lbl_1_data_123E94 = { 0, -1, (void (*)())SeasonMatchState_StartPlay };
Pmf12 lbl_1_data_123EA0 = { 0, -1, (void (*)())SeasonMatchState_WaitPlay };
Pmf12 lbl_1_data_123EAC = { 0, -1, (void (*)())SeasonMatchState_StartSideChange };
Pmf12 lbl_1_data_123EB8 = { 0, -1, (void (*)())SeasonMatchState_WaitSideChange };
Pmf12 lbl_1_data_123EC4 = { 0, -1, (void (*)())SeasonMatchState_StartMatchEnd };
Pmf12 lbl_1_data_123ED0 = { 0, -1, (void (*)())SeasonMatchState_WaitMatchEnd };
Pmf12 lbl_1_data_123EDC = { 0, -1, (void (*)())SeasonMatchState_StartInjury };
Pmf12 lbl_1_data_123EE8 = { 0, -1, (void (*)())SeasonMatchState_WaitInjury };
Pmf12 lbl_1_data_123EF4 = { 0, -1, (void (*)())SeasonMatchState_StartPause };
Pmf12 lbl_1_data_123F00 = { 0, -1, (void (*)())SeasonMatchState_WaitPause };
Pmf12 lbl_1_data_123F0C = { 0, -1, (void (*)())SeasonMatchState_StartHandOver };
Pmf12 lbl_1_data_123F18 = { 0, -1, (void (*)())SeasonMatchState_WaitHandOver };
Pmf12 lbl_1_data_123F24 = { 0, -1, (void (*)())SeasonMatchState_GoToQuickPlay };
Pmf12 lbl_1_data_123F30 = { 0, -1, (void (*)())SeasonMatchState_StartReplay };
Pmf12 lbl_1_data_123F3C = { 0, -1, (void (*)())SeasonMatchState_WaitReplay };
extern s8 lbl_1_bss_11FAD;
#pragma use_lmw_stmw on
/* Runs the game of a Season match: at-bats, change of sides, pause and end. */
void SeasonMatchState_RunPlay(u8 *arg0) {
    if (lbl_1_bss_11FAD == 0) {
        lbl_1_data_123D18[0].v = lbl_1_data_123E58;
        lbl_1_data_123D18[1].v = lbl_1_data_123E64;
        lbl_1_data_123D18[2].v = lbl_1_data_123E70;
        lbl_1_data_123D18[3].v = lbl_1_data_123E7C;
        lbl_1_data_123D18[4].v = lbl_1_data_123E88;
        lbl_1_data_123D18[5].v = lbl_1_data_123E94;
        lbl_1_data_123D18[6].v = lbl_1_data_123EA0;
        lbl_1_data_123D18[7].v = lbl_1_data_123EAC;
        lbl_1_data_123D18[8].v = lbl_1_data_123EB8;
        lbl_1_data_123D18[9].v = lbl_1_data_123EC4;
        lbl_1_data_123D18[10].v = lbl_1_data_123ED0;
        lbl_1_data_123D18[11].v = lbl_1_data_123EDC;
        lbl_1_data_123D18[12].v = lbl_1_data_123EE8;
        lbl_1_data_123D18[13].v = lbl_1_data_123EF4;
        lbl_1_data_123D18[14].v = lbl_1_data_123F00;
        lbl_1_data_123D18[15].v = lbl_1_data_123F0C;
        lbl_1_data_123D18[16].v = lbl_1_data_123F18;
        lbl_1_data_123D18[17].v = lbl_1_data_123F24;
        lbl_1_data_123D18[18].v = lbl_1_data_123F30;
        lbl_1_data_123D18[19].v = lbl_1_data_123F3C;
        lbl_1_bss_11FAD = 1;
    }
    arg0[0x65] = 1;
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123D18, 20);
}
#pragma use_lmw_stmw reset

void fn_1_3079EC(u8 *arg0)
{
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Loads the heads of whoever comes in before an at-bat (Season). */
void SeasonMatchState_StartNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until those heads are loaded (Season). */
void SeasonMatchState_WaitNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Has the at-bat prepared (Season). */
void SeasonMatchState_StartPreparation(u8 *arg0)
{
    MatchState_EnterPreparation();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* With the at-bat ready starts the game, or goes where it is needed (Season). */
void SeasonMatchState_WaitPreparation(u8 *arg0) {
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 5);
            break;
        case 3:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 11:
        case 12:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xF);
            break;
        }
    }
}

/* Starts the game itself (Season). */
void SeasonMatchState_StartPlay(u8 *arg0)
{
    MatchState_EnterPlay();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (Season). */
void SeasonMatchState_WaitPlay(u8 *arg0) {
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 7);
            break;
        case 5:
            if (SeasonMatchState_HasWonTitle(arg0) == 0) {
                SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 9);
            } else {
                SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 3);
                SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 4);
                Fade_CoverWith(0xc, 0, 0, 0);
            }
            break;
        case 3:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 6:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 10:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x12);
            break;
        case 11:
        case 12:
            MatchState_SetPlayedWhole(0);
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xF);
            break;
        }
    }
}

/* Starts the change of sides (Season). */
void SeasonMatchState_StartSideChange(u8 *arg0)
{
    MatchState_EnterSideChange();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the change of sides goes to the at-bat or to a substitution (Season). */
void SeasonMatchState_WaitSideChange(u8 *arg0) {
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        case 7:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 6:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        }
    }
}

/* Starts the end of a Season match. */
void SeasonMatchState_StartMatchEnd(u8 *arg0)
{
    MatchState_EnterMatchEnd();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the end of a Season match is over. */
void SeasonMatchState_WaitMatchEnd(u8 *arg0) {
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 4);
    }
}

/* Starts the scene of an injury (Season). */
void SeasonMatchState_StartInjury(u8 *arg0)
{
    MatchState_EnterInjury();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the injury goes to the change of the player or to the at-bat (Season). */
void SeasonMatchState_WaitInjury(u8 *arg0) {
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        case 7:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 6:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        }
    }
}

/* Opens the pause, or the forced change of an injured player (Season). */
void SeasonMatchState_StartPause(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the pause goes on, shows a replay or leaves (Season). */
void SeasonMatchState_WaitPause(u8 *arg0) {
    if (MatchState_IsPauseOver(arg0) != 0) {
        if (MatchState_GetPhase(arg0) == 4) {
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x11);
        } else {
            switch (MatchState_GetResult(arg0)) {
            case 1:
                SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
                break;
            case 2:
                SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 5);
                break;
            case 9:
                SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x12);
                break;
            }
        }
    }
}

/* Starts leaving the field for quick play (Season). */
void SeasonMatchState_StartHandOver(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 11:
        MatchState_EnterHandOver(arg0, 0);
        break;
    case 12:
        MatchState_EnterHandOver(arg0, 1);
        break;
    }
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the field is closed and goes to quick play (Season). */
void SeasonMatchState_WaitHandOver(u8 *arg0) {
    if (MatchState_IsHandOverOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 3:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 11:
        case 12:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x11);
            break;
        }
    }
}

/* Lets go of the field and opens quick play (Season). */
void SeasonMatchState_GoToQuickPlay(u8 *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseClubData(arg0);
    Sound_Post(0x40F);
    MatchState_ReleaseStadium(arg0);
    MatchState_ReleaseFiles(arg0);
    MatchState_SetPlayedWhole(0);
    SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 2);
    SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 1);
}

/* Starts a replay (Season). */
void SeasonMatchState_StartReplay(u8 *arg0)
{
    MatchState_EnterReplay();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the replay goes to the change of sides or to the at-bat (Season). */
void SeasonMatchState_WaitReplay(u8 *arg0) {
    if (MatchState_IsReplayOver() != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 7);
            break;
        case 1:
            SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        }
    }
}

/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_OpenQuickPlay(u8 *arg0);
void SeasonMatchState_ReopenQuickPlay(u8 *arg0);
void SeasonMatchState_RunQuickPlayLoad(void *self);
void SeasonMatchState_UpdateQuickPlay(u8 *arg0);
void SeasonMatchState_RecreateField(u8 *arg0);
void SeasonMatchState_RunLoad(u8 *arg0);
void SeasonMatchState_RunFaces(u8 *arg0);
void SeasonMatchState_EnterField(u8 *arg0);
void SeasonMatchState_LeaveQuickPlay(u8 *arg0);
void SeasonMatchState_WaitScreen(void *arg0);
void fn_1_308880(void);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_123F48[1] = { 0 };
s32 lbl_1_data_123F4C[1] = { 0 };
s32 lbl_1_data_123F50[1] = { 0 };
s32 lbl_1_data_123F54[1] = { 0 };
s32 lbl_1_data_123F58[1] = { 0 };
s32 lbl_1_data_123F5C[1] = { 0 };
s32 lbl_1_data_123F60[1] = { 0 };
s32 lbl_1_data_123F64[1] = { 0 };
s32 lbl_1_data_123F68[1] = { 0 };
s32 lbl_1_data_123F6C[1] = { 0 };
s32 lbl_1_data_123F70[2] = { 0, 0 };
Step16 lbl_1_data_123F78[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_124028 = { 0, -1, (void (*)())SeasonMatchState_OpenQuickPlay };
Pmf12 lbl_1_data_124034 = { 0, -1, (void (*)())SeasonMatchState_ReopenQuickPlay };
Pmf12 lbl_1_data_124040 = { 0, -1, (void (*)())SeasonMatchState_RunQuickPlayLoad };
Pmf12 lbl_1_data_12404C = { 0, -1, (void (*)())SeasonMatchState_UpdateQuickPlay };
Pmf12 lbl_1_data_124058 = { 0, -1, (void (*)())SeasonMatchState_RecreateField };
Pmf12 lbl_1_data_124064 = { 0, -1, (void (*)())SeasonMatchState_RunLoad };
Pmf12 lbl_1_data_124070 = { 0, -1, (void (*)())SeasonMatchState_RunFaces };
Pmf12 lbl_1_data_12407C = { 0, -1, (void (*)())SeasonMatchState_EnterField };
Pmf12 lbl_1_data_124088 = { 0, -1, (void (*)())SeasonMatchState_LeaveQuickPlay };
Pmf12 lbl_1_data_124094 = { 0, -1, (void (*)())SeasonMatchState_WaitScreen };
Pmf12 lbl_1_data_1240A0 = { 0, -1, (void (*)())fn_1_308880 };
extern s8 lbl_1_bss_11FAE;
#pragma use_lmw_stmw on
/* Runs a Season match while it is in quick play. */
void SeasonMatchState_RunQuickPlay(u8 *arg0) {
    if (lbl_1_bss_11FAE == 0) {
        lbl_1_data_123F78[0].v = lbl_1_data_124028;
        lbl_1_data_123F78[1].v = lbl_1_data_124034;
        lbl_1_data_123F78[2].v = lbl_1_data_124040;
        lbl_1_data_123F78[3].v = lbl_1_data_12404C;
        lbl_1_data_123F78[4].v = lbl_1_data_124058;
        lbl_1_data_123F78[5].v = lbl_1_data_124064;
        lbl_1_data_123F78[6].v = lbl_1_data_124070;
        lbl_1_data_123F78[7].v = lbl_1_data_12407C;
        lbl_1_data_123F78[8].v = lbl_1_data_124088;
        lbl_1_data_123F78[9].v = lbl_1_data_124094;
        lbl_1_data_123F78[10].v = lbl_1_data_1240A0;
        lbl_1_bss_11FAE = 1;
    }
    arg0[0x66] = 1;
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123F78, 11);
}
#pragma use_lmw_stmw reset

/* Opens quick play for a Season match, from its beginning. */
void SeasonMatchState_OpenQuickPlay(u8 *arg0) {
    fn_1_304370();
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(0, arg0, Engine_GetRootNode(), -1);
    SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 2);
}

/* Opens quick play again, after playing in the field (Season). */
void SeasonMatchState_ReopenQuickPlay(u8 *arg0) {
    Fade_SetOpacity((*(const f32 *)lbl_1_rodata_25F90));
    fn_1_304370();
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(1, arg0, Engine_GetRootNode(), -1);
    SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 2);
}

/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_StartQuickPlayLoad(u8 *arg0);
void SeasonMatchState_WaitQuickPlayLoad(u8 *arg0);
void fn_1_308578(void);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 SeasonMatchState_IsInnerOver(void *arg0, s32 arg1);
void SeasonMatchState_NextStep(void *arg0);

s32 lbl_1_data_1240AC[1] = { 0 };
s32 lbl_1_data_1240B0[1] = { 0 };
Step16 lbl_1_data_1240B8[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1240E8 = { 0, -1, (void (*)())SeasonMatchState_StartQuickPlayLoad };
Pmf12 lbl_1_data_1240F4 = { 0, -1, (void (*)())SeasonMatchState_WaitQuickPlayLoad };
Pmf12 lbl_1_data_124100 = { 0, -1, (void (*)())fn_1_308578 };
#pragma use_lmw_stmw on
/* Loads the quick play screen and marks a Season match as being played. */
void SeasonMatchState_RunQuickPlayLoad(void *self) {
    u8 *arg0 = (u8 *)self;
    extern void QuickPlayScreen_StartBuilding(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    if (lbl_1_bss_11FAF == 0) {
        lbl_1_data_1240B8[0].v = lbl_1_data_1240E8;
        lbl_1_data_1240B8[1].v = lbl_1_data_1240F4;
        lbl_1_data_1240B8[2].v = lbl_1_data_124100;
        lbl_1_bss_11FAF = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1240B8, 3);
    if (SeasonMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        QuickPlayScreen_StartBuilding(*(void **)(arg0 + 0x3AA8));
        Sound_PlayMusic(Engine_GetSound(), 0x3C14, 0);
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the quick play screen (Season). */
void SeasonMatchState_StartQuickPlayLoad(u8 *arg0) {
    QuickPlayScreen_StartLoading(*(void **)(arg0 + 0x3AA8));
    LoadingSign_Show(1);
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the quick play screen is loaded (Season). */
void SeasonMatchState_WaitQuickPlayLoad(u8 *arg0) {
    if (fn_1_506668(*(void **)(arg0 + 0x3AA8)) != 0) {
        LoadingSign_Show(0);
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_308578(void) {
}

/* Watches quick play: the match may end, go to the field or open another screen (Season). */
void SeasonMatchState_UpdateQuickPlay(u8 *arg0) {
    extern s32 QuickPlay_IsScreenOver(void *);
    extern s32 QuickPlay_WantsField(void *);

    if (QuickPlay_IsScreenOver(*(void **)(arg0 + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        Task_Kill(*(void **)(arg0 + 0x3AA8));
        if (SeasonMatchState_HasWonTitle(arg0) != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallMatchOver(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallMatchEnd(Announcer_Get());
            }
            Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            Fade_CoverWith(0xC, 0, 0, 0);
            SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 3);
            SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 0);
        } else {
            MatchState_SetPhase(arg0, 3);
            SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 4);
        }
    } else if (QuickPlay_WantsField(*(void **)(arg0 + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        Task_Kill(*(void **)(arg0 + 0x3AA8));
        Sound_FadeOutMusic(Engine_GetSound(), 0x408);
        SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 4);
    } else if (QuickPlay_WantsScreen(*(u8 **)(arg0 + 0x3AA8)) != 0) {
        SeasonMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 8);
    }
}

/* Creates the ballpark, the models and the comments to go from quick play to the field (Season). */
void SeasonMatchState_RecreateField(u8 *arg0) {
    extern void *Announcer_Get(void);
    extern void Announcer_CallSideChange(void *);
    extern void MatchState_CreateClubData(void *);
    Match_KeepOnlyHudFiles();
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_AskReset(CommentaryTask_Get());
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
    MatchState_CreateClubData(arg0);
    MatchState_ResetForReturn(arg0);
    gMatch[0x9B] = 2;
    Sound_PlayEffect(Engine_GetSound(), 0x2084);
    if (Announcer_Get() != 0) {
        Announcer_CallSideChange(Announcer_Get());
    }
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
    LoadingSign_Show(1);
}

/* With everything loaded goes to the at-bat in the field (Season). */
void SeasonMatchState_EnterField(u8 *arg0) {
    LoadingSign_Show(0);
    ((void (*)(void *))MatchState_SetBallparkTime)(arg0);
    Uniform_BuildForMatch();
    SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 1);
    SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 5);
    SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 2, 0);
}

/* Closes quick play and opens the screen the user asked for (Season). */
void SeasonMatchState_LeaveQuickPlay(u8 *arg0) {
    u32 v = QuickPlay_GetAskedScreen(*(u8 **)(arg0 + 0x3AA8));
    QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
    Task_Kill(*(void **)(arg0 + 0x3AA8));
    MatchSub_SaveBackup();
    Scene_RequestChange(Scene_GetManager(), v);
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Back from that screen applies the changes and opens quick play again (Season). */
void SeasonMatchState_WaitScreen(void *arg0) {
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Match_RefreshFielders();
        LineupChange_Resolve((char *)arg0 + 0x5C);
        SeasonMatchState_SetStep((s32 *)((char *)arg0 + 0x3AAC), 1);
    }
}

void fn_1_308880(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void SeasonMatchState_CreateSceneField(u8 *arg0);
void SeasonMatchState_RequestBallpark(u8 *arg0);
void SeasonMatchState_WaitBallpark(u8 *arg0);
void SeasonMatchState_PrepareSceneField(u8 *arg0);
void SeasonMatchState_CloseMatchViews(u8 *arg0);
void SeasonMatchState_OpenCelebration(u8 *arg0);
void SeasonMatchState_WaitCelebrationFiles(u8 *arg0);
void SeasonMatchState_StartCelebration(u8 *arg0);
void SeasonMatchState_WaitCelebration(u8 *arg0);
void SeasonMatchState_CloseCelebration(u8 *arg0);
void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_12410C[1] = { 0 };
s32 lbl_1_data_124110[1] = { 0 };
s32 lbl_1_data_124114[1] = { 0 };
s32 lbl_1_data_124118[1] = { 0 };
s32 lbl_1_data_12411C[1] = { 0 };
s32 lbl_1_data_124120[1] = { 0 };
s32 lbl_1_data_124124[1] = { 0 };
s32 lbl_1_data_124128[1] = { 0 };
s32 lbl_1_data_12412C[1] = { 0 };
s32 lbl_1_data_124130[2] = { 0, 0 };
Step16 lbl_1_data_124138[10] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1241D8 = { 0, -1, (void (*)())SeasonMatchState_CreateSceneField };
Pmf12 lbl_1_data_1241E4 = { 0, -1, (void (*)())SeasonMatchState_RequestBallpark };
Pmf12 lbl_1_data_1241F0 = { 0, -1, (void (*)())SeasonMatchState_WaitBallpark };
Pmf12 lbl_1_data_1241FC = { 0, -1, (void (*)())SeasonMatchState_PrepareSceneField };
Pmf12 lbl_1_data_124208 = { 0, -1, (void (*)())SeasonMatchState_CloseMatchViews };
Pmf12 lbl_1_data_124214 = { 0, -1, (void (*)())SeasonMatchState_OpenCelebration };
Pmf12 lbl_1_data_124220 = { 0, -1, (void (*)())SeasonMatchState_WaitCelebrationFiles };
Pmf12 lbl_1_data_12422C = { 0, -1, (void (*)())SeasonMatchState_StartCelebration };
Pmf12 lbl_1_data_124238 = { 0, -1, (void (*)())SeasonMatchState_WaitCelebration };
Pmf12 lbl_1_data_124244 = { 0, -1, (void (*)())SeasonMatchState_CloseCelebration };
extern s8 lbl_1_bss_11FB0;
#pragma use_lmw_stmw on
/* Runs the celebration of a title won in a Season match. */
void SeasonMatchState_RunCelebration(u8 *arg0) {
    if (lbl_1_bss_11FB0 == 0) {
        lbl_1_data_124138[0].v = lbl_1_data_1241D8;
        lbl_1_data_124138[1].v = lbl_1_data_1241E4;
        lbl_1_data_124138[2].v = lbl_1_data_1241F0;
        lbl_1_data_124138[3].v = lbl_1_data_1241FC;
        lbl_1_data_124138[4].v = lbl_1_data_124208;
        lbl_1_data_124138[5].v = lbl_1_data_124214;
        lbl_1_data_124138[6].v = lbl_1_data_124220;
        lbl_1_data_124138[7].v = lbl_1_data_12422C;
        lbl_1_data_124138[8].v = lbl_1_data_124238;
        lbl_1_data_124138[9].v = lbl_1_data_124244;
        lbl_1_bss_11FB0 = 1;
    }
    SeasonMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_124138, 10);
}
#pragma use_lmw_stmw reset

/* With the picture covered creates the ballpark again for the scene after the match (Season). */
void SeasonMatchState_CreateSceneField(u8 *arg0) {
    extern void MatchState_CreateClubData(void *);
    if (Fade_IsRunning() == 0) {
        MatchState_CreateStadium(arg0);
        MatchState_CreateCommentary(arg0);
        MatchState_CreateClubData(arg0);
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
        LoadingSign_Show(1);
    }
}

/* Gives that ballpark its time of day and the uniforms (Season). */
void SeasonMatchState_PrepareSceneField(u8 *arg0)
{
    MatchState_SetBallparkTime();
    Uniform_BuildForMatch();
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

/* Closes the replay recorder and the views of the match before that scene (Season). */
void SeasonMatchState_CloseMatchViews(u8 *arg0)
{
    extern u8 *gMatch;
    extern void MatchState_ReleaseReplay(void);
    extern void AtBat_CloseScene(void);
    extern void PlayTask_Close(void);
    extern void *AtBatScene_Get(void);
    extern void *Play_GetScene(void);
    extern void Ballpark_ShowFinalScore(void);
    if (Fade_IsRunning() == 0) {
        if (Replay_Get() != 0) {
            MatchState_ReleaseReplay();
        }
        if (gMatch[0x2B] == 1) {
            AtBat_CloseScene();
        } else {
            PlayTask_Close();
        }
        if (AtBatScene_Get() != 0 || Play_GetScene() != 0) {
            return;
        }
        MatchState_ReleaseFiles(arg0);
        Stadium_Get();
        Ballpark_ShowFinalScore();
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Opens the celebration of the title (Season). */
void SeasonMatchState_OpenCelebration(u8 *arg0)
{
    extern void Celebration_Open(u8 *, s32, s32);
    Celebration_Open(arg0, 0, 0);
    SeasonMatchState_NextStep(arg0 + 0x3AAC);
}

s32 Celebration_IsLoaded(u8 *);
/* Waits until the celebration is loaded (Season). */
void SeasonMatchState_WaitCelebrationFiles(u8 *arg0)
{
    if (Celebration_IsLoaded(Celebration_Get()) != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}
typedef union { u64 v; f32 f[2]; } U308BD0;
/* Tells the celebration who won, which title and which year, and starts it (Season). */
void SeasonMatchState_StartCelebration(u8 *self) {
    s32 Fade_UncoverFrom();
    s32 Celebration_Start();
    s32 Season_GetYearIndex();
    s32 fn_1_306210();
    s32 Celebration_SetTeam();
    s32 Celebration_SetTitle();
    s32 Celebration_SetLastPitcher();
    s32 fn_1_306208();
    s32 fn_1_306200();
    s32 Ballpark_GetDugoutSpot();
    s32 kind;
    u8 *team;
    U308BD0 t;

    LoadingSign_Show(0);
    switch (self[0x3ae4]) {
    default:
        kind = 0;
        break;
    case 2:
        kind = 1;
        break;
    case 3:
        kind = 2;
        break;
    case 4:
        kind = 3;
        break;
    }
    if (*(u16 *)((u8 *)gGameState + 4) != 0) {
        team = gMatch + 0xf74;
    } else {
        team = gMatch + 0x6d8;
    }
    t.v = ((u64 (*)(void *, s32))Ballpark_GetDugoutSpot)(Stadium_Get(), 0);
    if (*(u8 **)(gMatch + 0x78) == team) {
        ((void (*)(void *, s32))fn_1_306200)(Celebration_Get(), 1);
        if (t.f[0] > (*(const f32 *)lbl_1_rodata_25F90)) {
            ((void (*)(void *, s32))fn_1_306208)(Celebration_Get(), 1);
        } else {
            ((void (*)(void *, s32))fn_1_306208)(Celebration_Get(), 0);
        }
    } else {
    if (*(u32 *)(gMatch + 0x19efc) == *(u32 *)(gMatch + 0x19ef0)) {
        ((void (*)(void *, s32))fn_1_306200)(Celebration_Get(), 0);
        ((void (*)(void *, s32))Celebration_SetLastPitcher)(Celebration_Get(), *(s16 *)(gMatch + 0x3b0));
    } else {
        ((void (*)(void *, s32))fn_1_306200)(Celebration_Get(), 1);
    }
        if (t.f[0] > (*(const f32 *)lbl_1_rodata_25F90)) {
            ((void (*)(void *, s32))fn_1_306208)(Celebration_Get(), 0);
        } else {
            ((void (*)(void *, s32))fn_1_306208)(Celebration_Get(), 1);
        }
    }
    ((void (*)(void *, s32))Celebration_SetTitle)(Celebration_Get(), kind);
    ((void (*)(void *, void *))Celebration_SetTeam)(Celebration_Get(), *(void **)(gMatch + 0x78));
    ((void (*)(void *, void *))fn_1_306210)(Celebration_Get(), ((u8 *(*)(void))Season_GetYearIndex)() + 0x7d8);
    ((void (*)(void *))Celebration_Start)(Celebration_Get());
    ((void (*)(s32, s32, s32, s32))Fade_UncoverFrom)(0xc, 0, 0, 0);
    SeasonMatchState_NextStep(self + 0x3aac);
}

/* Waits until the celebration ends (Season). */
void SeasonMatchState_WaitCelebration(u8 *arg0)
{
    Celebration_Get();
    if (FieldScene_IsOver() != 0) {
        SeasonMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Closes the celebration and a Season match. */
void SeasonMatchState_CloseCelebration(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        void *p = Celebration_Get();
        if (p != 0) {
            Task_Kill(p);
        }
        MatchState_ReleaseCommentary(arg0);
        MatchState_ReleaseClubData(arg0);
        MatchState_ReleaseBallpark(arg0);
        MatchState_SetPhase(arg0, 3);
        SeasonMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 4);
    }
}

void fn_1_308E68(void) {
}

/* Prepares the counters of states and steps (Season). */
void SeasonMatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (Season). */
int SeasonMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_308EF0(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (Season). */
void SeasonMatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (Season). */
void SeasonMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void SeasonMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (Season). */
void SeasonMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (Season). */
extern "C" void SeasonMatchState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last (Season). */
s32 SeasonMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 SeasonMatchState_HasStepChanged(void *);
    s32 SeasonMatchState_GetInnerStep(void *);
    if (SeasonMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != SeasonMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (Season). */
s32 SeasonMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (Season). */
s32 SeasonMatchState_HasStepChanged(void *arg0) {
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
extern "C" {
#pragma cplusplus on
}

const s32 lbl_1_rodata_25F80[2] = { 0, 0 };
const s32 lbl_1_rodata_25F88[2] = { 1707, 0 };
const s32 lbl_1_rodata_25F90[2] = { 0, 0 };
void *lbl_1_data_124250[10] = {
    0, 0, (void *)SeasonMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonMatchState_Update, (void *)SeasonMatchState_Release, (void *)SeasonMatchState_Init,
    (void *)fn_1_2F0CA4, (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11FA8;
s8 lbl_1_bss_11FA9;
s8 lbl_1_bss_11FAA;
s8 lbl_1_bss_11FAB;
s8 lbl_1_bss_11FAC;
s8 lbl_1_bss_11FAD;
s8 lbl_1_bss_11FAE;
s8 lbl_1_bss_11FAF;
s8 lbl_1_bss_11FB0;
u8 lbl_1_bss_11FB1[7];
