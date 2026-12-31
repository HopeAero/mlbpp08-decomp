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
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
extern s8 lbl_1_bss_11F6C;
extern s8 lbl_1_bss_11F6D;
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
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern s8 lbl_1_bss_11F68;
extern s8 lbl_1_bss_11F69;
extern void DemoMatchState_RunLevel(void *, void *, s32);
extern s8 lbl_1_bss_11F6A;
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
void MatchState_SetBallparkTime(void);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern void Match_RequestHudFiles();
#pragma cplusplus on
#define VT327B3C_DEFINED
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
extern "C" void *DemoMatchState_Create(s32);
extern "C" void *Memory_New(u32);
extern "C" void Task_Kill(void *);
extern "C" void *Task_Start(void *, void *, s32);

/* Creates the demo match and hangs it from its owner. */
extern "C" void *DemoMatchState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE0);
    if (p != 0) {
        p = (Unk303AB8 *)DemoMatchState_Create((s32)p);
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
/* Prepares the demo match. */
void *DemoMatchState_Create(s32 arg0) {
    extern void *lbl_1_data_121878[];
    void MatchState_Create(s32);
    void DemoMatchState_CreateSteps(s32 *);
    void fn_1_2FC270(int *, int);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_121878);
    DemoMatchState_CreateSteps((s32 *)(arg0 + 0x3AA8));
    fn_1_2FC270((int *)(arg0 + 0x3AA8), arg0);
    return (void *)arg0;
}

/* Takes apart the demo match. */
void *DemoMatchState_Destroy(u8 *arg0, s32 arg1) {
    extern int DemoMatchState_DestroySteps(int, int);
    extern void MatchState_Destroy(void *, s32);
    if (arg0 != 0) {
        DemoMatchState_DestroySteps((int)(arg0 + 0x3AA8), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void DemoMatchState_RunStates(void *);
/* One frame of the demo match: its own states and then the ones shared by all modes. */
void DemoMatchState_Update(void *arg0) {
    DemoMatchState_RunStates(arg0);
    MatchState_Update(arg0);
}

void MatchState_ReleaseStadium(void *);
void MatchState_ReleaseCommentary(void *);
#pragma dont_inline on
/* Lets go of everything the demo match used. */
void DemoMatchState_Release(void *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseStadium(arg0);
    MatchState_Release(arg0);
}
#pragma dont_inline reset

/* First preparation of the demo match. */
s32 DemoMatchState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}

/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_Setup(u8 *arg0);
void DemoMatchState_RunField(void *arg0);
void fn_1_2FC1E8(void);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_1211B8[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1211E8 = { 0, -1, (void (*)())DemoMatchState_Setup };
Pmf12 lbl_1_data_1211F4 = { 0, -1, (void (*)())DemoMatchState_RunField };
Pmf12 lbl_1_data_121200 = { 0, -1, (void (*)())fn_1_2FC1E8 };
#pragma use_lmw_stmw on
/* Runs the own states of the demo match. */
void DemoMatchState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F68 == 0) {
        lbl_1_data_1211B8[0].v = lbl_1_data_1211E8;
        lbl_1_data_1211B8[1].v = lbl_1_data_1211F4;
        lbl_1_data_1211B8[2].v = lbl_1_data_121200;
        lbl_1_bss_11F68 = 1;
    }
    arg0[0x65] = 0;
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_1211B8, 3);
}
#pragma use_lmw_stmw reset

/* Prepares the two teams, the coaches and the umpires of the demo match. */
void DemoMatchState_Setup(u8 *arg0) {
    void Match_CopyTeamsToLineups(void);
    void MatchCrew_Generate(s32);
    void DemoMatchState_NextStep(void *);
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(*(s32 *)(arg0 + 0x60));
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_CreateField(u8 *arg0);
void DemoMatchState_RunLoad(void *arg0);
void DemoMatchState_PrepareMatch(u8 *arg0);
void DemoMatchState_RunFaces(u8 *arg0);
void DemoMatchState_RunIntro(u8 *arg0);
void DemoMatchState_RunPlay(u8 *arg0);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_121228[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121288 = { 0, -1, (void (*)())DemoMatchState_CreateField };
Pmf12 lbl_1_data_121294 = { 0, -1, (void (*)())DemoMatchState_RunLoad };
Pmf12 lbl_1_data_1212A0 = { 0, -1, (void (*)())DemoMatchState_PrepareMatch };
Pmf12 lbl_1_data_1212AC = { 0, -1, (void (*)())DemoMatchState_RunFaces };
Pmf12 lbl_1_data_1212B8 = { 0, -1, (void (*)())DemoMatchState_RunIntro };
Pmf12 lbl_1_data_1212C4 = { 0, -1, (void (*)())DemoMatchState_RunPlay };
#pragma use_lmw_stmw on
/* Runs the demo match while it is seen in the field. */
void DemoMatchState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F69 == 0) {
        lbl_1_data_121228[0].v = lbl_1_data_121288;
        lbl_1_data_121228[1].v = lbl_1_data_121294;
        lbl_1_data_121228[2].v = lbl_1_data_1212A0;
        lbl_1_data_121228[3].v = lbl_1_data_1212AC;
        lbl_1_data_121228[4].v = lbl_1_data_1212B8;
        lbl_1_data_121228[5].v = lbl_1_data_1212C4;
        lbl_1_bss_11F69 = 1;
    }
    arg0[0x65] = 1;
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121228, 6);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
/* Creates the ballpark, the models and the comments of the demo match. */
void DemoMatchState_CreateField(u8 *arg0) {
    void MatchState_CreateStadium(void *);
    void MatchState_CreateCommentary(void *);
    void MatchState_ResetForStart(void *);
    void DemoMatchState_NextStep(void *);
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_ResetForStart(arg0);
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_RequestBallpark(u8 *arg0);
void DemoMatchState_WaitBallpark(u8 *arg0);
void DemoMatchState_RequestMotionFiles(u8 *arg0);
void DemoMatchState_WaitMotionFiles(u8 *arg0);
void DemoMatchState_RequestPanels(u8 *arg0);
void DemoMatchState_WaitPanels(u8 *arg0);
void DemoMatchState_CreateCutIns(u8 *arg0);
void DemoMatchState_WaitCutIns(u8 *arg0);
void DemoMatchState_RequestLastFiles(u8 *arg0);
void DemoMatchState_WaitLastFiles(u8 *arg0);
void DemoMatchState_RunSpareLoad(u8 *arg0);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 DemoMatchState_IsInnerOver(void *arg0, s32 arg1);
void DemoMatchState_NextStep(void *arg0);
Step16 lbl_1_data_121300[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1213B0 = { 0, -1, (void (*)())DemoMatchState_RequestBallpark };
Pmf12 lbl_1_data_1213BC = { 0, -1, (void (*)())DemoMatchState_WaitBallpark };
Pmf12 lbl_1_data_1213C8 = { 0, -1, (void (*)())DemoMatchState_RequestMotionFiles };
Pmf12 lbl_1_data_1213D4 = { 0, -1, (void (*)())DemoMatchState_WaitMotionFiles };
Pmf12 lbl_1_data_1213E0 = { 0, -1, (void (*)())DemoMatchState_RequestPanels };
Pmf12 lbl_1_data_1213EC = { 0, -1, (void (*)())DemoMatchState_WaitPanels };
Pmf12 lbl_1_data_1213F8 = { 0, -1, (void (*)())DemoMatchState_CreateCutIns };
Pmf12 lbl_1_data_121404 = { 0, -1, (void (*)())DemoMatchState_WaitCutIns };
Pmf12 lbl_1_data_121410 = { 0, -1, (void (*)())DemoMatchState_RequestLastFiles };
Pmf12 lbl_1_data_12141C = { 0, -1, (void (*)())DemoMatchState_WaitLastFiles };
Pmf12 lbl_1_data_121428 = { 0, -1, (void (*)())DemoMatchState_RunSpareLoad };
#pragma use_lmw_stmw on
/* Loads what the field of the demo match needs, step by step. */
void DemoMatchState_RunLoad(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F6A == 0) {
        lbl_1_data_121300[0].v = lbl_1_data_1213B0;
        lbl_1_data_121300[1].v = lbl_1_data_1213BC;
        lbl_1_data_121300[2].v = lbl_1_data_1213C8;
        lbl_1_data_121300[3].v = lbl_1_data_1213D4;
        lbl_1_data_121300[4].v = lbl_1_data_1213E0;
        lbl_1_data_121300[5].v = lbl_1_data_1213EC;
        lbl_1_data_121300[6].v = lbl_1_data_1213F8;
        lbl_1_data_121300[7].v = lbl_1_data_121404;
        lbl_1_data_121300[8].v = lbl_1_data_121410;
        lbl_1_data_121300[9].v = lbl_1_data_12141C;
        lbl_1_data_121300[10].v = lbl_1_data_121428;
        lbl_1_bss_11F6A = 1;
    }
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121300, 11);
    if (DemoMatchState_IsInnerOver(arg0 + 0x3AA8, 11) != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Asks for the ballpark of the demo match. */
void DemoMatchState_RequestBallpark(u8 *arg0)
{
    void DemoMatchState_NextStep(void *);
    MatchState_RequestBallpark();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the ballpark is ready (demo). */
void DemoMatchState_WaitBallpark(u8 *arg0)
{
    void DemoMatchState_NextStep(void *);
    if (MatchState_IsBallparkLoaded() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Asks for the motions of the players (demo). */
void DemoMatchState_RequestMotionFiles(u8 *arg0)
{
    void DemoMatchState_NextStep(void *);
    MotionFiles_Get();
    MotionFiles_RequestShared();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the motions of the players are loaded (demo). */
void DemoMatchState_WaitMotionFiles(u8 *arg0)
{
    void DemoMatchState_NextStep(void *);
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

#pragma dont_inline reset
void DemoMatchState_NextStep(void *);
/* Asks for the files of the panels (demo). */
void DemoMatchState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the files of the panels are loaded (demo). */
void DemoMatchState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Creates the cut-in pictures (demo). */
void DemoMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void DemoMatchState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready (demo). */
void DemoMatchState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void DemoMatchState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

extern const s32 lbl_1_rodata_25F08[];
extern const s32 lbl_1_rodata_25F10[];
/* Asks for the last files of the demo match. */
void DemoMatchState_RequestLastFiles(u8 *arg0)
{
    MatchState_SetFileLists(arg0, ((const u8 *)lbl_1_rodata_25F08), ((const u8 *)lbl_1_rodata_25F10));
    MatchState_EnterLoad(arg0);
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline reset

#pragma dont_inline on
/* Waits until the last files of the demo match are loaded. */
void DemoMatchState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_RequestPanels(u8 *arg0);
void DemoMatchState_WaitPanels(u8 *arg0);
void DemoMatchState_CreateCutIns(u8 *arg0);
void DemoMatchState_WaitCutIns(u8 *arg0);
void DemoMatchState_RequestBallpark(u8 *arg0);
void DemoMatchState_WaitBallpark(u8 *arg0);
void DemoMatchState_RequestLastFiles(u8 *arg0);
void DemoMatchState_WaitLastFiles(u8 *arg0);
void DemoMatchState_RunSpareLoad(u8 *arg0);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 DemoMatchState_IsInnerOver(void *arg0, s32 arg1);
void DemoMatchState_NextStep(void *arg0);

extern void fn_1_2F0CA4(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_121434[1] = { 0 };
s32 lbl_1_data_121438[1] = { 0 };
s32 lbl_1_data_12143C[1] = { 0 };
s32 lbl_1_data_121440[1] = { 0 };
s32 lbl_1_data_121444[1] = { 0 };
s32 lbl_1_data_121448[1] = { 0 };
s32 lbl_1_data_12144C[1] = { 0 };
s32 lbl_1_data_121450[1] = { 0 };
Step16 lbl_1_data_121458[9] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1214E8 = { 0, -1, (void (*)())DemoMatchState_RequestPanels };
Pmf12 lbl_1_data_1214F4 = { 0, -1, (void (*)())DemoMatchState_WaitPanels };
Pmf12 lbl_1_data_121500 = { 0, -1, (void (*)())DemoMatchState_CreateCutIns };
Pmf12 lbl_1_data_12150C = { 0, -1, (void (*)())DemoMatchState_WaitCutIns };
Pmf12 lbl_1_data_121518 = { 0, -1, (void (*)())DemoMatchState_RequestBallpark };
Pmf12 lbl_1_data_121524 = { 0, -1, (void (*)())DemoMatchState_WaitBallpark };
Pmf12 lbl_1_data_121530 = { 0, -1, (void (*)())DemoMatchState_RequestLastFiles };
Pmf12 lbl_1_data_12153C = { 0, -1, (void (*)())DemoMatchState_WaitLastFiles };
Pmf12 lbl_1_data_121548 = { 0, -1, (void (*)())DemoMatchState_RunSpareLoad };
extern s8 lbl_1_bss_11F6B;
#pragma use_lmw_stmw on
/* A second loading table for the demo; only its first step gets to run. */
void DemoMatchState_RunSpareLoad(u8 *arg0) {
    if (lbl_1_bss_11F6B == 0) {
        lbl_1_data_121458[0].v = lbl_1_data_1214E8;
        lbl_1_data_121458[1].v = lbl_1_data_1214F4;
        lbl_1_data_121458[2].v = lbl_1_data_121500;
        lbl_1_data_121458[3].v = lbl_1_data_12150C;
        lbl_1_data_121458[4].v = lbl_1_data_121518;
        lbl_1_data_121458[5].v = lbl_1_data_121524;
        lbl_1_data_121458[6].v = lbl_1_data_121530;
        lbl_1_data_121458[7].v = lbl_1_data_12153C;
        lbl_1_data_121458[8].v = lbl_1_data_121548;
        lbl_1_bss_11F6B = 1;
    }
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121458, 9);
    if (DemoMatchState_IsInnerOver(arg0 + 0x3AA8, 9) != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

/* Sets the time of day, the view and the uniforms of the demo match. */
void DemoMatchState_PrepareMatch(u8 *arg0) {
    void MatchState_ResetView(void *);
    void DemoOverlay_New(void *);
    void DemoMatchState_NextStep(void *);
    MatchState_SetBallparkTime();
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    DemoOverlay_New(arg0);
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

extern s32 DemoMatchState_IsInnerOver(void *, s32);
extern void DemoMatchState_NextStep(void *);
/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_StartFaces(u8 *arg0);
void DemoMatchState_WaitFaces(u8 *arg0);
void fn_1_2FB798(void);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 DemoMatchState_IsInnerOver(void *arg0, s32 arg1);
void DemoMatchState_NextStep(void *arg0);

s32 lbl_1_data_121554[1] = { 0 };
s32 lbl_1_data_121558[1] = { 0 };
Step16 lbl_1_data_121560[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121590 = { 0, -1, (void (*)())DemoMatchState_StartFaces };
Pmf12 lbl_1_data_12159C = { 0, -1, (void (*)())DemoMatchState_WaitFaces };
Pmf12 lbl_1_data_1215A8 = { 0, -1, (void (*)())fn_1_2FB798 };
#pragma use_lmw_stmw on
/* Loads the heads of everybody in the demo match and marks it as being played. */
void DemoMatchState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F6C == 0) {
        lbl_1_data_121560[0].v = lbl_1_data_121590;
        lbl_1_data_121560[1].v = lbl_1_data_12159C;
        lbl_1_data_121560[2].v = lbl_1_data_1215A8;
        lbl_1_bss_11F6C = 1;
    }
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121560, 3);
    if (DemoMatchState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (demo). */
void DemoMatchState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the heads are loaded (demo). */
void DemoMatchState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

void fn_1_2FB798(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void DemoMatchState_StartIntro(u8 *arg0);
void DemoMatchState_WaitIntro(u8 *arg0);
void fn_1_2FB914(void);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 DemoMatchState_IsInnerOver(void *arg0, s32 arg1);
void DemoMatchState_NextStep(void *arg0);

s32 lbl_1_data_1215B4[1] = { 0 };
s32 lbl_1_data_1215B8[1] = { 0 };
Step16 lbl_1_data_1215C0[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1215F0 = { 0, -1, (void (*)())DemoMatchState_StartIntro };
Pmf12 lbl_1_data_1215FC = { 0, -1, (void (*)())DemoMatchState_WaitIntro };
Pmf12 lbl_1_data_121608 = { 0, -1, (void (*)())fn_1_2FB914 };
#pragma use_lmw_stmw on
/* Runs the scene that opens the demo match. */
void DemoMatchState_RunIntro(u8 *arg0) {
    if (lbl_1_bss_11F6D == 0) {
        lbl_1_data_1215C0[0].v = lbl_1_data_1215F0;
        lbl_1_data_1215C0[1].v = lbl_1_data_1215FC;
        lbl_1_data_1215C0[2].v = lbl_1_data_121608;
        lbl_1_bss_11F6D = 1;
    }
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_1215C0, 3);
    if (DemoMatchState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

void DemoMatchState_NextStep(void *);
/* Starts the scene that opens the demo match. */
void DemoMatchState_StartIntro(u8 *arg0)
{
    MatchState_EnterIntro();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the opening scene ends (demo). */
void DemoMatchState_WaitIntro(u8 *arg0) {
    int MatchState_IsIntroOver();
    s32 MatchState_GetPhase(void *);
    void DemoMatchState_SetLevelStep(s32 *, s32, s32);
    void DemoMatchState_NextStep(void *);
    if (MatchState_IsIntroOver(arg0) != 0) {
        if (MatchState_GetPhase(arg0) == 3) {
            DemoMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
        } else {
            DemoMatchState_NextStep(arg0 + 0x3AA8);
        }
    }
}

void fn_1_2FB914(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void fn_1_2FBBF0(u8 *arg0);
void DemoMatchState_StartNewFaces(u8 *arg0);
void DemoMatchState_WaitNewFaces(u8 *arg0);
void DemoMatchState_StartPreparation(u8 *arg0);
void DemoMatchState_WaitPreparation(u8 *arg0);
void DemoMatchState_StartPlay(u8 *arg0);
void DemoMatchState_WaitPlay(u8 *arg0);
void DemoMatchState_StartSideChange(u8 *arg0);
void DemoMatchState_WaitSideChange(u8 *arg0);
void DemoMatchState_StartMatchEnd(u8 *arg0);
void DemoMatchState_WaitMatchEnd(u8 *arg0);
void DemoMatchState_StartInjury(u8 *arg0);
void DemoMatchState_WaitInjury(u8 *arg0);
void DemoMatchState_StartPause(u8 *arg0);
void DemoMatchState_WaitPause(u8 *arg0);
void DemoMatchState_StartReplay(u8 *arg0);
void DemoMatchState_WaitReplay(u8 *arg0);
void DemoMatchState_StartDemoEnd(u8 *arg0);
void DemoMatchState_WaitDemoEnd(u8 *arg0);
void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_121614[1] = { 0 };
s32 lbl_1_data_121618[1] = { 0 };
s32 lbl_1_data_12161C[1] = { 0 };
s32 lbl_1_data_121620[1] = { 0 };
s32 lbl_1_data_121624[1] = { 0 };
s32 lbl_1_data_121628[1] = { 0 };
s32 lbl_1_data_12162C[1] = { 0 };
s32 lbl_1_data_121630[1] = { 0 };
s32 lbl_1_data_121634[1] = { 0 };
s32 lbl_1_data_121638[1] = { 0 };
s32 lbl_1_data_12163C[1] = { 0 };
s32 lbl_1_data_121640[1] = { 0 };
s32 lbl_1_data_121644[1] = { 0 };
s32 lbl_1_data_121648[1] = { 0 };
s32 lbl_1_data_12164C[1] = { 0 };
s32 lbl_1_data_121650[1] = { 0 };
s32 lbl_1_data_121654[1] = { 0 };
s32 lbl_1_data_121658[1] = { 0 };
Step16 lbl_1_data_121660[19] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121790 = { 0, -1, (void (*)())fn_1_2FBBF0 };
Pmf12 lbl_1_data_12179C = { 0, -1, (void (*)())DemoMatchState_StartNewFaces };
Pmf12 lbl_1_data_1217A8 = { 0, -1, (void (*)())DemoMatchState_WaitNewFaces };
Pmf12 lbl_1_data_1217B4 = { 0, -1, (void (*)())DemoMatchState_StartPreparation };
Pmf12 lbl_1_data_1217C0 = { 0, -1, (void (*)())DemoMatchState_WaitPreparation };
Pmf12 lbl_1_data_1217CC = { 0, -1, (void (*)())DemoMatchState_StartPlay };
Pmf12 lbl_1_data_1217D8 = { 0, -1, (void (*)())DemoMatchState_WaitPlay };
Pmf12 lbl_1_data_1217E4 = { 0, -1, (void (*)())DemoMatchState_StartSideChange };
Pmf12 lbl_1_data_1217F0 = { 0, -1, (void (*)())DemoMatchState_WaitSideChange };
Pmf12 lbl_1_data_1217FC = { 0, -1, (void (*)())DemoMatchState_StartMatchEnd };
Pmf12 lbl_1_data_121808 = { 0, -1, (void (*)())DemoMatchState_WaitMatchEnd };
Pmf12 lbl_1_data_121814 = { 0, -1, (void (*)())DemoMatchState_StartInjury };
Pmf12 lbl_1_data_121820 = { 0, -1, (void (*)())DemoMatchState_WaitInjury };
Pmf12 lbl_1_data_12182C = { 0, -1, (void (*)())DemoMatchState_StartPause };
Pmf12 lbl_1_data_121838 = { 0, -1, (void (*)())DemoMatchState_WaitPause };
Pmf12 lbl_1_data_121844 = { 0, -1, (void (*)())DemoMatchState_StartReplay };
Pmf12 lbl_1_data_121850 = { 0, -1, (void (*)())DemoMatchState_WaitReplay };
Pmf12 lbl_1_data_12185C = { 0, -1, (void (*)())DemoMatchState_StartDemoEnd };
Pmf12 lbl_1_data_121868 = { 0, -1, (void (*)())DemoMatchState_WaitDemoEnd };
extern s8 lbl_1_bss_11F6E;
#pragma use_lmw_stmw on
/* Runs the game of the demo match: at-bats, change of sides, pause and end. */
void DemoMatchState_RunPlay(u8 *arg0) {
    if (lbl_1_bss_11F6E == 0) {
        lbl_1_data_121660[0].v = lbl_1_data_121790;
        lbl_1_data_121660[1].v = lbl_1_data_12179C;
        lbl_1_data_121660[2].v = lbl_1_data_1217A8;
        lbl_1_data_121660[3].v = lbl_1_data_1217B4;
        lbl_1_data_121660[4].v = lbl_1_data_1217C0;
        lbl_1_data_121660[5].v = lbl_1_data_1217CC;
        lbl_1_data_121660[6].v = lbl_1_data_1217D8;
        lbl_1_data_121660[7].v = lbl_1_data_1217E4;
        lbl_1_data_121660[8].v = lbl_1_data_1217F0;
        lbl_1_data_121660[9].v = lbl_1_data_1217FC;
        lbl_1_data_121660[10].v = lbl_1_data_121808;
        lbl_1_data_121660[11].v = lbl_1_data_121814;
        lbl_1_data_121660[12].v = lbl_1_data_121820;
        lbl_1_data_121660[13].v = lbl_1_data_12182C;
        lbl_1_data_121660[14].v = lbl_1_data_121838;
        lbl_1_data_121660[15].v = lbl_1_data_121844;
        lbl_1_data_121660[16].v = lbl_1_data_121850;
        lbl_1_data_121660[17].v = lbl_1_data_12185C;
        lbl_1_data_121660[18].v = lbl_1_data_121868;
        lbl_1_bss_11F6E = 1;
    }
    DemoMatchState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121660, 19);
}
#pragma use_lmw_stmw reset

void DemoMatchState_SetStep(s32 *p, s32 val);
void DemoMatchState_SetLevelStep(s32 *, s32, s32);
void MatchState_EnterPause(void *, s32);
void fn_1_2FBBF0(u8 *arg0) {
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Loads the heads of whoever comes in before an at-bat (demo). */
void DemoMatchState_StartNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until those heads are loaded (demo). */
void DemoMatchState_WaitNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        DemoMatchState_NextStep(arg0 + 0x3AA8);
    }
}

/* Has the at-bat prepared (demo). */
void DemoMatchState_StartPreparation(u8 *arg0)
{
    MatchState_EnterPreparation();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
/* With the at-bat ready starts the game, or goes where it is needed (demo). */
void DemoMatchState_WaitPreparation(u8 *arg0) {
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 5);
            break;
        case 3:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xB);
            break;
        }
    }
}

/* Starts the game itself (demo). */
void DemoMatchState_StartPlay(u8 *arg0)
{
    MatchState_EnterPlay();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (demo). */
void DemoMatchState_WaitPlay(u8 *arg0) {
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 7);
            break;
        case 5:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 9);
            break;
        case 3:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xB);
            break;
        case 6:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 13:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0x11);
            break;
        }
    }
}

/* Starts the change of sides (demo). */
void DemoMatchState_StartSideChange(u8 *arg0)
{
    MatchState_EnterSideChange();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the change of sides goes to the at-bat or to a substitution (demo). */
void DemoMatchState_WaitSideChange(u8 *arg0) {
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
            break;
        case 7:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 13:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0x11);
            break;
        }
    }
}

#pragma dont_inline reset

/* Starts the end of the demo match. */
void DemoMatchState_StartMatchEnd(u8 *arg0)
{
    MatchState_EnterMatchEnd();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
/* Waits until the end of the demo match is over. */
void DemoMatchState_WaitMatchEnd(u8 *arg0) {
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        DemoMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
    }
}
#pragma dont_inline reset

/* Starts the scene of an injury (demo). */
void DemoMatchState_StartInjury(u8 *arg0)
{
    MatchState_EnterInjury();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
/* After the injury goes to the change of the player or to the at-bat (demo). */
void DemoMatchState_WaitInjury(u8 *arg0) {
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
            break;
        case 7:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xD);
            break;
        case 13:
            DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0x11);
            break;
        }
    }
}

/* Opens the pause, or the forced change of an injured player (demo). */
void DemoMatchState_StartPause(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the pause goes on, shows a replay or leaves (demo). */
void DemoMatchState_WaitPause(u8 *arg0) {
    if (MatchState_IsPauseOver(arg0) != 0) {
        if (MatchState_GetPhase(arg0) == 4) {
            DemoMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
        } else {
            switch (MatchState_GetResult(arg0)) {
            case 1:
                DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
                break;
            case 2:
                DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 5);
                break;
            case 9:
                DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0xF);
                break;
            }
        }
    }
}
#pragma dont_inline reset

/* Starts a replay (demo). */
void DemoMatchState_StartReplay(u8 *arg0)
{
    MatchState_EnterReplay();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* After the replay goes to the change of sides or to the at-bat (demo). */
void DemoMatchState_WaitReplay(u8 *arg0) {
    if (MatchState_IsReplayOver(arg0) != 0 && MatchState_GetResult(arg0) == 1) {
        DemoMatchState_SetStep((s32 *)(arg0 + 0x3AA8), 0);
    }
}

/* Starts closing the demo. */
void DemoMatchState_StartDemoEnd(u8 *arg0)
{
    MatchState_EnterDemoEnd();
    DemoMatchState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the demo is closed. */
void DemoMatchState_WaitDemoEnd(u8 *arg0) {
    if (MatchState_IsDemoEndOver(arg0) != 0) {
        DemoMatchState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 2);
    }
}

void fn_1_2FC1E8(void) {
}

/* Prepares the counters of states and steps (demo). */
void DemoMatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (demo). */
int DemoMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_2FC270(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (demo). */
void DemoMatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (demo). */
void DemoMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void DemoMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (demo). */
void DemoMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (demo). */
extern "C" void DemoMatchState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last (demo). */
s32 DemoMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 DemoMatchState_HasStepChanged(void *);
    s32 DemoMatchState_GetInnerStep(void *);
    if (DemoMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != DemoMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (demo). */
s32 DemoMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (demo). */
s32 DemoMatchState_HasStepChanged(void *arg) {
    s32 *p = arg;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    for (i = 0; i <= n; i++) {
        if (p[5] != p[1]) {
            return 1;
        }
        p++;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

const s32 lbl_1_rodata_25F08[2] = { 0, 0 };
const s32 lbl_1_rodata_25F10[2] = { 1707, 0 };
void *lbl_1_data_121878[10] = {
    0, 0, (void *)DemoMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DemoMatchState_Update,
    (void *)DemoMatchState_Release, (void *)DemoMatchState_Init, (void *)fn_1_2F0CA4,
    (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F68;
s8 lbl_1_bss_11F69;
s8 lbl_1_bss_11F6A;
s8 lbl_1_bss_11F6B;
s8 lbl_1_bss_11F6C;
s8 lbl_1_bss_11F6D;
s8 lbl_1_bss_11F6E;
