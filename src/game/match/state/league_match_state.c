/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on
void MatchState_RequestBallpark(void);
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
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
extern s8 lbl_1_bss_11F84;
extern s8 lbl_1_bss_11F81;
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
void Uniform_BuildForMatch(void);
void fn_1_30174C(int *, int);
void MatchState_SetBallparkTime(void);
extern void *Engine_GetSound(void);
void LeagueMatchState_CreateSteps(s32 *);
void LeagueMatchState_SetLevelStep(s32 *, s32, s32);
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern u32 QuickPlay_GetAskedScreen(u8 *);
extern void QuickPlayScreen_ReleaseFiles(void *);
extern void MatchSub_SaveBackup(void);
extern void Scene_RequestChange(void *, u32);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_AskReset(void *);
extern void CommentaryTask_StartConditions(void *);
extern void MatchState_ResetForReturn(void *);
extern void Match_RequestHudFiles();
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern void QuickPlayScreen_StartLoading(void *);
extern s32 fn_1_506668(void *);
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

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
extern "C" void *LeagueMatchState_Create(s32);

/* Creates a League match and hangs it from its owner. */
extern "C" void *LeagueMatchState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE4);
    if (p != 0) {
        p = (Unk303AB8 *)LeagueMatchState_Create((s32)p);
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

/* Prepares a League match. */
void *LeagueMatchState_Create(s32 arg0) {
    extern void *lbl_1_data_122848[];
    void MatchState_Create(s32);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_122848);
    LeagueMatchState_CreateSteps((s32 *)(arg0 + 0x3AAC));
    fn_1_30174C((int *)(arg0 + 0x3AAC), arg0);
    return (void *)arg0;
}

extern u8 lbl_1_bss_1EC3C;
void MatchState_Destroy(void *, s32);
void Match_CopyTeamsToLineups(void);
void MatchCrew_Generate(s32);
s32 fn_1_CD270(void);
void MatchState_SetPlayedWhole(u8);
void LeagueMatchState_SetStep(void *, s32);
void MatchState_CreateCommentary(void *);
void MatchState_ResetForStart(void *);
void ModeFormations_Load(void);
/* Takes apart a League match. */
void *LeagueMatchState_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueMatchState_DestroySteps((int)(arg0 + 0x3AAC), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeagueMatchState_RunStates(void *);
/* One frame of a League match: its own states and then the ones shared by all modes. */
void LeagueMatchState_Update(void *arg0) {
    LeagueMatchState_RunStates(arg0);
    MatchState_Update(arg0);
}

#pragma dont_inline on
/* Lets go of everything a League match used. */
void LeagueMatchState_Release(void *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseStadium(arg0);
    MatchState_Release(arg0);
}
#pragma dont_inline reset

/* First preparation of a League match. */
s32 LeagueMatchState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}

extern s8 lbl_1_bss_11F80;
extern void LeagueMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_ChooseStart(u8 *arg0);
void LeagueMatchState_RunField(u8 *arg0);
void LeagueMatchState_RunQuickPlay(u8 *arg0);
void fn_1_3016C4(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_1220A8[4] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1220E8 = { 0, -1, (void (*)())LeagueMatchState_ChooseStart };
Pmf12 lbl_1_data_1220F4 = { 0, -1, (void (*)())LeagueMatchState_RunField };
Pmf12 lbl_1_data_122100 = { 0, -1, (void (*)())LeagueMatchState_RunQuickPlay };
Pmf12 lbl_1_data_12210C = { 0, -1, (void (*)())fn_1_3016C4 };
#pragma use_lmw_stmw on
/* Runs the own states of a League match. */
void LeagueMatchState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F80 == 0) {
        lbl_1_data_1220A8[0].v = lbl_1_data_1220E8;
        lbl_1_data_1220A8[1].v = lbl_1_data_1220F4;
        lbl_1_data_1220A8[2].v = lbl_1_data_122100;
        lbl_1_data_1220A8[3].v = lbl_1_data_12210C;
        lbl_1_bss_11F80 = 1;
    }
    arg0[0x65] = 0;
    arg0[0x66] = 0;
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1220A8, 4);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Prepares a League match and chooses between the field and quick play. */
void LeagueMatchState_ChooseStart(u8 *arg0) {
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(M2C_FIELD(arg0, s32 *, 0x60));
    if (fn_1_CD270() != 0) {
        MatchState_SetPlayedWhole(1);
        LeagueMatchState_SetStep(arg0 + 0x3AAC, 1);
    } else {
        MatchState_SetPlayedWhole(0);
        LeagueMatchState_SetStep(arg0 + 0x3AAC, 2);
    }
}

/* Notes whether the match is played in the field from the first pitch, without quick play. */
void MatchState_SetPlayedWhole(u8 arg0) {
    lbl_1_bss_1EC3C = arg0;
}

#pragma cplusplus on
extern "C" void LeagueMatchState_RunLevel(void *, void *, s32);
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void LeagueMatchState_CreateField(u8 *arg0);
extern "C" void LeagueMatchState_RunLoad(u8 *arg0);
extern "C" void LeagueMatchState_PrepareMatch(u8 *arg0);
extern "C" void LeagueMatchState_RunFaces(u8 *arg0);
extern "C" void LeagueMatchState_RunIntro(u8 *arg0);
extern "C" void LeagueMatchState_RunPlay(u8 *arg0);
extern "C" void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_122130[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122190 = { 0, -1, (void (*)())LeagueMatchState_CreateField };
Pmf12 lbl_1_data_12219C = { 0, -1, (void (*)())LeagueMatchState_RunLoad };
Pmf12 lbl_1_data_1221A8 = { 0, -1, (void (*)())LeagueMatchState_PrepareMatch };
Pmf12 lbl_1_data_1221B4 = { 0, -1, (void (*)())LeagueMatchState_RunFaces };
Pmf12 lbl_1_data_1221C0 = { 0, -1, (void (*)())LeagueMatchState_RunIntro };
Pmf12 lbl_1_data_1221CC = { 0, -1, (void (*)())LeagueMatchState_RunPlay };
extern "C" s8 lbl_1_bss_11F81;
#pragma use_lmw_stmw on
/* Runs a League match while it is seen in the field. */
extern "C" void LeagueMatchState_RunField(u8 *arg0) {
    if (lbl_1_bss_11F81 == 0) {
        lbl_1_data_122130[0].v = lbl_1_data_122190;
        lbl_1_data_122130[1].v = lbl_1_data_12219C;
        lbl_1_data_122130[2].v = lbl_1_data_1221A8;
        lbl_1_data_122130[3].v = lbl_1_data_1221B4;
        lbl_1_data_122130[4].v = lbl_1_data_1221C0;
        lbl_1_data_122130[5].v = lbl_1_data_1221CC;
        lbl_1_bss_11F81 = 1;
    }
    arg0[0x65] = 1;
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122130, 6);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the ballpark, the models and the comments of a League match. */
void LeagueMatchState_CreateField(u8 *arg0) {
    extern void MatchState_CreateCommentary(void *);
    extern void MatchState_ResetForStart(void *);
    extern void ModeFormations_Load(void);
    extern void LeagueMatchState_NextStep(void *);
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_ResetForStart(arg0);
    ModeFormations_Load();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}
#pragma dont_inline reset

/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_RequestBallpark(u8 *arg0);
void LeagueMatchState_WaitBallpark(u8 *arg0);
void LeagueMatchState_RequestMotionFiles(u8 *arg0);
void LeagueMatchState_WaitMotionFiles(u8 *arg0);
void LeagueMatchState_RequestPanels(u8 *arg0);
void LeagueMatchState_WaitPanels(u8 *arg0);
void LeagueMatchState_CreateCutIns(u8 *arg0);
void LeagueMatchState_WaitCutIns(u8 *arg0);
void LeagueMatchState_RequestLastFiles(u8 *arg0);
void LeagueMatchState_WaitLastFiles(u8 *arg0);
void fn_1_3002BC(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LeagueMatchState_IsInnerOver(void *arg0, s32 arg1);
void LeagueMatchState_NextStep(void *arg0);

extern void fn_1_2F0CA4(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_122200[2] = { 0, 0 };
Step16 lbl_1_data_122208[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1222B8 = { 0, -1, (void (*)())LeagueMatchState_RequestBallpark };
Pmf12 lbl_1_data_1222C4 = { 0, -1, (void (*)())LeagueMatchState_WaitBallpark };
Pmf12 lbl_1_data_1222D0 = { 0, -1, (void (*)())LeagueMatchState_RequestMotionFiles };
Pmf12 lbl_1_data_1222DC = { 0, -1, (void (*)())LeagueMatchState_WaitMotionFiles };
Pmf12 lbl_1_data_1222E8 = { 0, -1, (void (*)())LeagueMatchState_RequestPanels };
Pmf12 lbl_1_data_1222F4 = { 0, -1, (void (*)())LeagueMatchState_WaitPanels };
Pmf12 lbl_1_data_122300 = { 0, -1, (void (*)())LeagueMatchState_CreateCutIns };
Pmf12 lbl_1_data_12230C = { 0, -1, (void (*)())LeagueMatchState_WaitCutIns };
Pmf12 lbl_1_data_122318 = { 0, -1, (void (*)())LeagueMatchState_RequestLastFiles };
Pmf12 lbl_1_data_122324 = { 0, -1, (void (*)())LeagueMatchState_WaitLastFiles };
Pmf12 lbl_1_data_122330 = { 0, -1, (void (*)())fn_1_3002BC };
extern s8 lbl_1_bss_11F82;
#pragma use_lmw_stmw on
/* Loads what the field of a League match needs, step by step. */
void LeagueMatchState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11F82 == 0) {
        lbl_1_data_122208[0].v = lbl_1_data_1222B8;
        lbl_1_data_122208[1].v = lbl_1_data_1222C4;
        lbl_1_data_122208[2].v = lbl_1_data_1222D0;
        lbl_1_data_122208[3].v = lbl_1_data_1222DC;
        lbl_1_data_122208[4].v = lbl_1_data_1222E8;
        lbl_1_data_122208[5].v = lbl_1_data_1222F4;
        lbl_1_data_122208[6].v = lbl_1_data_122300;
        lbl_1_data_122208[7].v = lbl_1_data_12230C;
        lbl_1_data_122208[8].v = lbl_1_data_122318;
        lbl_1_data_122208[9].v = lbl_1_data_122324;
        lbl_1_data_122208[10].v = lbl_1_data_122330;
        lbl_1_bss_11F82 = 1;
    }
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122208, 11);
    if (LeagueMatchState_IsInnerOver(arg0 + 0x3AAC, 11) != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

void LeagueMatchState_NextStep(void *);
#pragma dont_inline on
/* Asks for the ballpark of a League match. */
void LeagueMatchState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the ballpark is ready (League). */
void LeagueMatchState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the motions of the players (League). */
void LeagueMatchState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the motions of the players are loaded (League). */
void LeagueMatchState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the files of the panels (League). */
void LeagueMatchState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the files of the panels are loaded (League). */
void LeagueMatchState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Creates the cut-in pictures (League). */
void LeagueMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the cut-in pictures are ready (League). */
void LeagueMatchState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the last files of a League match. */
void LeagueMatchState_RequestLastFiles(u8 *arg0) {
    extern const s32 lbl_1_rodata_25F40[];
    extern const s32 lbl_1_rodata_25F48[];
    MatchState_SetFileLists(arg0, ((u8 *)lbl_1_rodata_25F40), ((u8 *)lbl_1_rodata_25F48));
    MatchState_EnterLoad(arg0);
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the last files of a League match are loaded. */
void LeagueMatchState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_3002BC(void) {
}

extern s8 lbl_1_bss_11F83;
extern s32 LeagueMatchState_IsInnerOver(void *, s32);

/* Sets the time of day, the view and the uniforms of a League match. */
void LeagueMatchState_PrepareMatch(u8 *arg0) {
    void MatchState_ResetView(void *);
    MatchState_SetBallparkTime();
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_StartFaces(u8 *arg0);
void LeagueMatchState_WaitFaces(u8 *arg0);
void fn_1_300468(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LeagueMatchState_IsInnerOver(void *arg0, s32 arg1);
void LeagueMatchState_NextStep(void *arg0);

s32 lbl_1_data_12233C[1] = { 0 };
s32 lbl_1_data_122340[1] = { 0 };
Step16 lbl_1_data_122348[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122378 = { 0, -1, (void (*)())LeagueMatchState_StartFaces };
Pmf12 lbl_1_data_122384 = { 0, -1, (void (*)())LeagueMatchState_WaitFaces };
Pmf12 lbl_1_data_122390 = { 0, -1, (void (*)())fn_1_300468 };
#pragma use_lmw_stmw on
/* Loads the heads of everybody in a League match and marks it as being played. */
void LeagueMatchState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F83 == 0) {
        lbl_1_data_122348[0].v = lbl_1_data_122378;
        lbl_1_data_122348[1].v = lbl_1_data_122384;
        lbl_1_data_122348[2].v = lbl_1_data_122390;
        lbl_1_bss_11F83 = 1;
    }
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122348, 3);
    if (LeagueMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (League). */
void LeagueMatchState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the heads are loaded (League). */
void LeagueMatchState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_300468(void) {
}

extern s32 LeagueMatchState_IsInnerOver(void *, s32);
extern void LeagueMatchState_NextStep(void *);
/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_StartIntro(u8 *arg0);
void LeagueMatchState_WaitIntro(u8 *arg0);
void fn_1_3005C0(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LeagueMatchState_IsInnerOver(void *arg0, s32 arg1);
void LeagueMatchState_NextStep(void *arg0);

s32 lbl_1_data_12239C[1] = { 0 };
s32 lbl_1_data_1223A0[1] = { 0 };
Step16 lbl_1_data_1223A8[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1223D8 = { 0, -1, (void (*)())LeagueMatchState_StartIntro };
Pmf12 lbl_1_data_1223E4 = { 0, -1, (void (*)())LeagueMatchState_WaitIntro };
Pmf12 lbl_1_data_1223F0 = { 0, -1, (void (*)())fn_1_3005C0 };
#pragma use_lmw_stmw on
/* Runs the scene that opens a League match. */
void LeagueMatchState_RunIntro(u8 *arg0) {
    if (lbl_1_bss_11F84 == 0) {
        lbl_1_data_1223A8[0].v = lbl_1_data_1223D8;
        lbl_1_data_1223A8[1].v = lbl_1_data_1223E4;
        lbl_1_data_1223A8[2].v = lbl_1_data_1223F0;
        lbl_1_bss_11F84 = 1;
    }
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1223A8, 3);
    if (LeagueMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset
/* Starts the scene that opens a League match. */
void LeagueMatchState_StartIntro(u8 *arg0)
{
    MatchState_EnterIntro();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the opening scene ends (League). */
void LeagueMatchState_WaitIntro(u8 *arg0)
{
    if (MatchState_IsIntroOver() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_3005C0(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void fn_1_3008B8(u8 *arg0);
void LeagueMatchState_StartNewFaces(u8 *arg0);
void LeagueMatchState_WaitNewFaces(u8 *arg0);
void LeagueMatchState_StartPreparation(u8 *arg0);
void LeagueMatchState_WaitPreparation(u8 *arg0);
void LeagueMatchState_StartPlay(u8 *arg0);
void LeagueMatchState_WaitPlay(u8 *arg0);
void LeagueMatchState_StartSideChange(u8 *arg0);
void LeagueMatchState_WaitSideChange(u8 *arg0);
void LeagueMatchState_StartMatchEnd(u8 *arg0);
void LeagueMatchState_WaitMatchEnd(u8 *arg0);
void LeagueMatchState_StartInjury(u8 *arg0);
void LeagueMatchState_WaitInjury(u8 *arg0);
void LeagueMatchState_StartPause(u8 *arg0);
void LeagueMatchState_WaitPause(u8 *arg0);
void LeagueMatchState_StartHandOver(u8 *arg0);
void LeagueMatchState_WaitHandOver(u8 *arg0);
void LeagueMatchState_GoToQuickPlay(u8 *arg0);
void LeagueMatchState_StartReplay(u8 *arg0);
void LeagueMatchState_WaitReplay(u8 *arg0);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_1223FC[1] = { 0 };
s32 lbl_1_data_122400[1] = { 0 };
s32 lbl_1_data_122404[1] = { 0 };
s32 lbl_1_data_122408[1] = { 0 };
s32 lbl_1_data_12240C[1] = { 0 };
s32 lbl_1_data_122410[1] = { 0 };
s32 lbl_1_data_122414[1] = { 0 };
s32 lbl_1_data_122418[1] = { 0 };
s32 lbl_1_data_12241C[1] = { 0 };
s32 lbl_1_data_122420[1] = { 0 };
s32 lbl_1_data_122424[1] = { 0 };
s32 lbl_1_data_122428[1] = { 0 };
s32 lbl_1_data_12242C[1] = { 0 };
s32 lbl_1_data_122430[1] = { 0 };
s32 lbl_1_data_122434[1] = { 0 };
s32 lbl_1_data_122438[1] = { 0 };
s32 lbl_1_data_12243C[1] = { 0 };
s32 lbl_1_data_122440[1] = { 0 };
s32 lbl_1_data_122444[1] = { 0 };
s32 lbl_1_data_122448[2] = { 0, 0 };
Step16 lbl_1_data_122450[20] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122590 = { 0, -1, (void (*)())fn_1_3008B8 };
Pmf12 lbl_1_data_12259C = { 0, -1, (void (*)())LeagueMatchState_StartNewFaces };
Pmf12 lbl_1_data_1225A8 = { 0, -1, (void (*)())LeagueMatchState_WaitNewFaces };
Pmf12 lbl_1_data_1225B4 = { 0, -1, (void (*)())LeagueMatchState_StartPreparation };
Pmf12 lbl_1_data_1225C0 = { 0, -1, (void (*)())LeagueMatchState_WaitPreparation };
Pmf12 lbl_1_data_1225CC = { 0, -1, (void (*)())LeagueMatchState_StartPlay };
Pmf12 lbl_1_data_1225D8 = { 0, -1, (void (*)())LeagueMatchState_WaitPlay };
Pmf12 lbl_1_data_1225E4 = { 0, -1, (void (*)())LeagueMatchState_StartSideChange };
Pmf12 lbl_1_data_1225F0 = { 0, -1, (void (*)())LeagueMatchState_WaitSideChange };
Pmf12 lbl_1_data_1225FC = { 0, -1, (void (*)())LeagueMatchState_StartMatchEnd };
Pmf12 lbl_1_data_122608 = { 0, -1, (void (*)())LeagueMatchState_WaitMatchEnd };
Pmf12 lbl_1_data_122614 = { 0, -1, (void (*)())LeagueMatchState_StartInjury };
Pmf12 lbl_1_data_122620 = { 0, -1, (void (*)())LeagueMatchState_WaitInjury };
Pmf12 lbl_1_data_12262C = { 0, -1, (void (*)())LeagueMatchState_StartPause };
Pmf12 lbl_1_data_122638 = { 0, -1, (void (*)())LeagueMatchState_WaitPause };
Pmf12 lbl_1_data_122644 = { 0, -1, (void (*)())LeagueMatchState_StartHandOver };
Pmf12 lbl_1_data_122650 = { 0, -1, (void (*)())LeagueMatchState_WaitHandOver };
Pmf12 lbl_1_data_12265C = { 0, -1, (void (*)())LeagueMatchState_GoToQuickPlay };
Pmf12 lbl_1_data_122668 = { 0, -1, (void (*)())LeagueMatchState_StartReplay };
Pmf12 lbl_1_data_122674 = { 0, -1, (void (*)())LeagueMatchState_WaitReplay };
extern s8 lbl_1_bss_11F85;
#pragma use_lmw_stmw on
/* Runs the game of a League match: at-bats, change of sides, pause and end. */
void LeagueMatchState_RunPlay(u8 *arg0) {
    if (lbl_1_bss_11F85 == 0) {
        lbl_1_data_122450[0].v = lbl_1_data_122590;
        lbl_1_data_122450[1].v = lbl_1_data_12259C;
        lbl_1_data_122450[2].v = lbl_1_data_1225A8;
        lbl_1_data_122450[3].v = lbl_1_data_1225B4;
        lbl_1_data_122450[4].v = lbl_1_data_1225C0;
        lbl_1_data_122450[5].v = lbl_1_data_1225CC;
        lbl_1_data_122450[6].v = lbl_1_data_1225D8;
        lbl_1_data_122450[7].v = lbl_1_data_1225E4;
        lbl_1_data_122450[8].v = lbl_1_data_1225F0;
        lbl_1_data_122450[9].v = lbl_1_data_1225FC;
        lbl_1_data_122450[10].v = lbl_1_data_122608;
        lbl_1_data_122450[11].v = lbl_1_data_122614;
        lbl_1_data_122450[12].v = lbl_1_data_122620;
        lbl_1_data_122450[13].v = lbl_1_data_12262C;
        lbl_1_data_122450[14].v = lbl_1_data_122638;
        lbl_1_data_122450[15].v = lbl_1_data_122644;
        lbl_1_data_122450[16].v = lbl_1_data_122650;
        lbl_1_data_122450[17].v = lbl_1_data_12265C;
        lbl_1_data_122450[18].v = lbl_1_data_122668;
        lbl_1_data_122450[19].v = lbl_1_data_122674;
        lbl_1_bss_11F85 = 1;
    }
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122450, 20);
}
#pragma use_lmw_stmw reset

void fn_1_3008B8(u8 *arg0)
{
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Loads the heads of whoever comes in before an at-bat (League). */
void LeagueMatchState_StartNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until those heads are loaded (League). */
void LeagueMatchState_WaitNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Has the at-bat prepared (League). */
void LeagueMatchState_StartPreparation(u8 *arg0)
{
    MatchState_EnterPreparation();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* With the at-bat ready starts the game, or goes where it is needed (League). */
void LeagueMatchState_WaitPreparation(u8 *arg0) {
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 5);
            break;
        case 3:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xB);
            break;
        case 11:
        case 12:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xF);
            break;
        }
    }
}

/* Starts the game itself (League). */
void LeagueMatchState_StartPlay(u8 *arg0)
{
    MatchState_EnterPlay();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (League). */
void LeagueMatchState_WaitPlay(u8 *arg0) {
    extern void LeagueMatchState_SetStep(void *, s32);
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 7);
            break;
        case 5:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 9);
            break;
        case 3:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xB);
            break;
        case 6:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xD);
            break;
        case 11:
        case 12:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xF);
            break;
        case 10:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0x12);
            break;
        }
    }
}

/* Starts the change of sides (League). */
void LeagueMatchState_StartSideChange(u8 *arg0)
{
    MatchState_EnterSideChange();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the change of sides goes to the at-bat or to a substitution (League). */
void LeagueMatchState_WaitSideChange(u8 *arg0) {
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0);
            break;
        case 7:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xD);
            break;
        case 6:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xD);
            break;
        }
    }
}

/* Starts the end of a League match. */
void LeagueMatchState_StartMatchEnd(u8 *arg0)
{
    MatchState_EnterMatchEnd();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the end of a League match is over. */
void LeagueMatchState_WaitMatchEnd(u8 *arg0) {
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 3);
    }
}

/* Starts the scene of an injury (League). */
void LeagueMatchState_StartInjury(u8 *arg0)
{
    MatchState_EnterInjury();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the injury goes to the change of the player or to the at-bat (League). */
void LeagueMatchState_WaitInjury(u8 *arg0) {
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0);
            break;
        case 7:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xD);
            break;
        case 6:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xD);
            break;
        }
    }
}

extern void MatchState_EnterHandOver(void *, s32);
/* Opens the pause, or the forced change of an injured player (League). */
void LeagueMatchState_StartPause(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the pause goes on, shows a replay or leaves (League). */
void LeagueMatchState_WaitPause(u8 *arg0) {
    if (MatchState_IsPauseOver(arg0) != 0) {
        if (MatchState_GetPhase(arg0) == 4) {
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0x11);
        } else {
            switch (MatchState_GetResult(arg0)) {
            case 1:
                LeagueMatchState_SetStep(arg0 + 0x3AAC, 0);
                break;
            case 2:
                LeagueMatchState_SetStep(arg0 + 0x3AAC, 5);
                break;
            case 9:
                LeagueMatchState_SetStep(arg0 + 0x3AAC, 0x12);
                break;
            }
        }
    }
}

/* Starts leaving the field for quick play (League). */
void LeagueMatchState_StartHandOver(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 11:
        MatchState_EnterHandOver(arg0, 0);
        break;
    case 12:
        MatchState_EnterHandOver(arg0, 1);
        break;
    }
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the field is closed and goes to quick play (League). */
void LeagueMatchState_WaitHandOver(u8 *arg0) {
    if (MatchState_IsHandOverOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 3:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0xB);
            break;
        case 11:
        case 12:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0x11);
            break;
        }
    }
}

/* Lets go of the field and opens quick play (League). */
void LeagueMatchState_GoToQuickPlay(u8 *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseStadium(arg0);
    MatchState_ReleaseFiles(arg0);
    MatchState_SetPlayedWhole(0);
    LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 2);
    LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 1);
}

/* Starts a replay (League). */
void LeagueMatchState_StartReplay(u8 *arg0)
{
    MatchState_EnterReplay();
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the replay goes to the change of sides or to the at-bat (League). */
void LeagueMatchState_WaitReplay(u8 *arg0) {
    if (MatchState_IsReplayOver() != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 7);
            break;
        case 1:
            LeagueMatchState_SetStep(arg0 + 0x3AAC, 0);
            break;
        }
    }
}

/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_OpenQuickPlay(u8 *arg0);
void LeagueMatchState_ReopenQuickPlay(u8 *arg0);
void LeagueMatchState_RunQuickPlayLoad(u8 *arg0);
void LeagueMatchState_UpdateQuickPlay(u8 *arg0);
void LeagueMatchState_RecreateField(u8 *arg0);
void LeagueMatchState_RunLoad(u8 *arg0);
void LeagueMatchState_RunFaces(u8 *arg0);
void LeagueMatchState_EnterField(u8 *arg0);
void LeagueMatchState_LeaveQuickPlay(u8 *arg0);
void LeagueMatchState_WaitScreen(void *arg0);
void fn_1_3016C0(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_122680[1] = { 0 };
s32 lbl_1_data_122684[1] = { 0 };
s32 lbl_1_data_122688[1] = { 0 };
s32 lbl_1_data_12268C[1] = { 0 };
s32 lbl_1_data_122690[1] = { 0 };
s32 lbl_1_data_122694[1] = { 0 };
s32 lbl_1_data_122698[1] = { 0 };
s32 lbl_1_data_12269C[1] = { 0 };
s32 lbl_1_data_1226A0[1] = { 0 };
s32 lbl_1_data_1226A4[1] = { 0 };
s32 lbl_1_data_1226A8[2] = { 0, 0 };
Step16 lbl_1_data_1226B0[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122760 = { 0, -1, (void (*)())LeagueMatchState_OpenQuickPlay };
Pmf12 lbl_1_data_12276C = { 0, -1, (void (*)())LeagueMatchState_ReopenQuickPlay };
Pmf12 lbl_1_data_122778 = { 0, -1, (void (*)())LeagueMatchState_RunQuickPlayLoad };
Pmf12 lbl_1_data_122784 = { 0, -1, (void (*)())LeagueMatchState_UpdateQuickPlay };
Pmf12 lbl_1_data_122790 = { 0, -1, (void (*)())LeagueMatchState_RecreateField };
Pmf12 lbl_1_data_12279C = { 0, -1, (void (*)())LeagueMatchState_RunLoad };
Pmf12 lbl_1_data_1227A8 = { 0, -1, (void (*)())LeagueMatchState_RunFaces };
Pmf12 lbl_1_data_1227B4 = { 0, -1, (void (*)())LeagueMatchState_EnterField };
Pmf12 lbl_1_data_1227C0 = { 0, -1, (void (*)())LeagueMatchState_LeaveQuickPlay };
Pmf12 lbl_1_data_1227CC = { 0, -1, (void (*)())LeagueMatchState_WaitScreen };
Pmf12 lbl_1_data_1227D8 = { 0, -1, (void (*)())fn_1_3016C0 };
extern s8 lbl_1_bss_11F86;
#pragma use_lmw_stmw on
/* Runs a League match while it is in quick play. */
void LeagueMatchState_RunQuickPlay(u8 *arg0) {
    if (lbl_1_bss_11F86 == 0) {
        lbl_1_data_1226B0[0].v = lbl_1_data_122760;
        lbl_1_data_1226B0[1].v = lbl_1_data_12276C;
        lbl_1_data_1226B0[2].v = lbl_1_data_122778;
        lbl_1_data_1226B0[3].v = lbl_1_data_122784;
        lbl_1_data_1226B0[4].v = lbl_1_data_122790;
        lbl_1_data_1226B0[5].v = lbl_1_data_12279C;
        lbl_1_data_1226B0[6].v = lbl_1_data_1227A8;
        lbl_1_data_1226B0[7].v = lbl_1_data_1227B4;
        lbl_1_data_1226B0[8].v = lbl_1_data_1227C0;
        lbl_1_data_1226B0[9].v = lbl_1_data_1227CC;
        lbl_1_data_1226B0[10].v = lbl_1_data_1227D8;
        lbl_1_bss_11F86 = 1;
    }
    arg0[0x66] = 1;
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1226B0, 11);
}
#pragma use_lmw_stmw reset

/* Opens quick play for a League match, from its beginning. */
void LeagueMatchState_OpenQuickPlay(u8 *arg0) {
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(0, arg0, Engine_GetRootNode(), -1);
    LeagueMatchState_SetStep(arg0 + 0x3AAC, 2);
}
const s32 lbl_1_rodata_25F40[2] = { 0, 0 };
const s32 lbl_1_rodata_25F48[2] = { 1707, 0 };

/* Opens quick play again, after playing in the field (League). */
void LeagueMatchState_ReopenQuickPlay(u8 *arg0) {
    void *r;
    Fade_SetOpacity(0.0f);
    r = fn_1_506554(1, arg0, Engine_GetRootNode(), -1);
    *(void **)(arg0 + 0x3AA8) = r;
    LeagueMatchState_SetStep(arg0 + 0x3AAC, 2);
}

extern s8 lbl_1_bss_11F87;

/* Steps of this scene; the first call fills in their member pointers. */
void LeagueMatchState_StartQuickPlayLoad(u8 *arg0);
void LeagueMatchState_WaitQuickPlayLoad(u8 *arg0);
void fn_1_3013CC(void);
void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LeagueMatchState_IsInnerOver(void *arg0, s32 arg1);
void LeagueMatchState_NextStep(void *arg0);

s32 lbl_1_data_1227E4[1] = { 0 };
s32 lbl_1_data_1227E8[1] = { 0 };
Step16 lbl_1_data_1227F0[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122820 = { 0, -1, (void (*)())LeagueMatchState_StartQuickPlayLoad };
Pmf12 lbl_1_data_12282C = { 0, -1, (void (*)())LeagueMatchState_WaitQuickPlayLoad };
Pmf12 lbl_1_data_122838 = { 0, -1, (void (*)())fn_1_3013CC };
#pragma use_lmw_stmw on
/* Loads the quick play screen and marks a League match as being played. */
void LeagueMatchState_RunQuickPlayLoad(u8 *arg0) {
    extern void QuickPlayScreen_StartBuilding(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    if (lbl_1_bss_11F87 == 0) {
        lbl_1_data_1227F0[0].v = lbl_1_data_122820;
        lbl_1_data_1227F0[1].v = lbl_1_data_12282C;
        lbl_1_data_1227F0[2].v = lbl_1_data_122838;
        lbl_1_bss_11F87 = 1;
    }
    LeagueMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1227F0, 3);
    if (LeagueMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        QuickPlayScreen_StartBuilding(*(void **)(arg0 + 0x3AA8));
        Sound_PlayMusic(Engine_GetSound(), 0x3C14, 0);
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the quick play screen (League). */
void LeagueMatchState_StartQuickPlayLoad(u8 *arg0) {
    QuickPlayScreen_StartLoading(*(void **)(arg0 + 0x3AA8));
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the quick play screen is loaded (League). */
void LeagueMatchState_WaitQuickPlayLoad(u8 *arg0) {
    if (fn_1_506668(*(void **)(arg0 + 0x3AA8)) != 0) {
        LeagueMatchState_NextStep(arg0 + 0x3AAC);
    }
}

extern s32 QuickPlay_IsScreenOver(void *);
extern s32 QuickPlay_WantsField(void *);
extern s32 QuickPlay_WantsScreen(u8 *);
void fn_1_3013CC(void) {
}

/* Watches quick play: the match may end, go to the field or open another screen (League). */
void LeagueMatchState_UpdateQuickPlay(u8 *arg0) {
    if (QuickPlay_IsScreenOver(*(void **)(arg0 + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        Task_Kill(*(void **)(arg0 + 0x3AA8));
        MatchState_SetPhase(arg0, 3);
        LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 3);
    } else if (QuickPlay_WantsField(*(void **)(arg0 + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        Task_Kill(*(void **)(arg0 + 0x3AA8));
        LeagueMatchState_SetStep(arg0 + 0x3AAC, 4);
    } else if (QuickPlay_WantsScreen(*(void **)(arg0 + 0x3AA8)) != 0) {
        LeagueMatchState_SetStep(arg0 + 0x3AAC, 8);
    }
}

/* Tells whether the quick play screen has finished the match. */
s32 QuickPlay_IsScreenOver(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    return ((u8 *)arg0)[0x289];
}

/* Tells whether the user asked to play in the field from the quick play screen. */
s32 QuickPlay_WantsField(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    return ((u8 *)arg0)[0x28A];
}

/* Tells whether the user asked for another screen from quick play. */
s32 QuickPlay_WantsScreen(u8 *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    return arg0[0x28B];
}

/* Creates the ballpark, the models and the comments to go from quick play to the field (League). */
void LeagueMatchState_RecreateField(u8 *arg0) {
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_AskReset(CommentaryTask_Get());
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
    MatchState_ResetForReturn(arg0);
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* With everything loaded goes to the at-bat in the field (League). */
void LeagueMatchState_EnterField(u8 *arg0) {
    MatchState_SetBallparkTime();
    Uniform_BuildForMatch();
    LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 1);
    LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 5);
    LeagueMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 2, 0);
}

/* Closes quick play and opens the screen the user asked for (League). */
void LeagueMatchState_LeaveQuickPlay(u8 *arg0) {
    u32 v = QuickPlay_GetAskedScreen(*(u8 **)(arg0 + 0x3AA8));
    QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
    Task_Kill(*(void **)(arg0 + 0x3AA8));
    MatchSub_SaveBackup();
    Scene_RequestChange(Scene_GetManager(), v);
    LeagueMatchState_NextStep(arg0 + 0x3AAC);
}

/* Gives the screen asked for from quick play. */
u32 QuickPlay_GetAskedScreen(u8 *arg0) {
    return *(u32 *)(arg0 + 0x290);
}

extern s32 Scene_IsMatchBack();
extern void Match_RefreshFielders(void);
extern void LineupChange_Resolve(void *);
extern void LeagueMatchState_SetStep(void *, s32);
/* Back from that screen applies the changes and opens quick play again (League). */
void LeagueMatchState_WaitScreen(void *arg0) {
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Match_RefreshFielders();
        LineupChange_Resolve((char *)arg0 + 0x5C);
        LeagueMatchState_SetStep((char *)arg0 + 0x3AAC, 1);
    }
}

void fn_1_3016C0(void) {
}

void fn_1_3016C4(void) {
}

/* Prepares the counters of states and steps (League). */
void LeagueMatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (League). */
int LeagueMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_30174C(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (League). */
void LeagueMatchState_SetStep(void *arg0, s32 val)
{
    s32 *p = arg0;
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (League). */
void LeagueMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void LeagueMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (League). */
void LeagueMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (League). */
extern "C" void LeagueMatchState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last (League). */
s32 LeagueMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 LeagueMatchState_HasStepChanged(void *);
    s32 LeagueMatchState_GetInnerStep(void *);
    if (LeagueMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != LeagueMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (League). */
s32 LeagueMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (League). */
s32 LeagueMatchState_HasStepChanged(void *arg0) {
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

void *lbl_1_data_122848[10] = {
    0, 0, (void *)LeagueMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LeagueMatchState_Update, (void *)LeagueMatchState_Release, (void *)LeagueMatchState_Init,
    (void *)fn_1_2F0CA4, (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F80;
s8 lbl_1_bss_11F81;
s8 lbl_1_bss_11F82;
s8 lbl_1_bss_11F83;
s8 lbl_1_bss_11F84;
s8 lbl_1_bss_11F85;
s8 lbl_1_bss_11F86;
s8 lbl_1_bss_11F87;
