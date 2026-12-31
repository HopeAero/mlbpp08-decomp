/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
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
extern s32 MatchLoad_Get();
extern s32 Match_IsSuccessMode(void);
extern u8 *MatchLoad_GetHudFiles(void);
extern void *Engine_GetFiles(void);
extern s32 FileLoader_IsLoaded(void *, s32);
extern s32 FileLoader_AreLoaded(void *, s32);
extern void FileLoader_RequestList(void *, s32);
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
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
class V301C1C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual int v1C(void *); };
#pragma cplusplus reset
typedef struct S371C { int pad; int a[3]; int n; } S371C;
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
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
void MatchLoad_NextStep(void *);
extern void Screen_AttachNode();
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
class Vt317D4C { public: virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void *gMatchLoad[];
extern void LoadingSign_Show(s32);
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
extern void *MatchCrew_Create(void *);
extern void *fn_1_2F0A34(void *);
extern void *lbl_1_data_122EB0[];
extern void *UpdateTask_Create(void *);
extern void MatchLoad_CreateSteps(s32 *);
extern void fn_1_3034DC(int *, int);
extern void MatchFiles_Create(s32 *);
extern u8 *gMatch;
extern s32 Match_IsHomeRunMode(void);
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
extern void UpdateTask_Destroy(void *, s32);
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

#pragma pool_data on

#pragma pool_data reset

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

void Task_Kill(void *);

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

extern u8 *MatchLoad_GetHudFiles(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
void *MatchLoad_GetCrew(void *);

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

extern void FileLoader_Release(void *, s32);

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

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

/* Files that the screen keeps loaded: the last two are the logos of both teams (the second one is 0 when they are the same). */
s32 screenFiles301C[9] = { 120, 2030, 1673, 1120, 3037, 213, 0, 0, 0 };
/* Gives the list of files of the panels of a match. */
u8 *MatchLoad_GetHudFiles(void) {
    return (u8 *)screenFiles301C;
}

extern s32 *MatchLoad_Create(s32 *);
#pragma cplusplus on
/* Creates the match of a mode, only once. */
extern "C" void *MatchLoad_Open(void *arg0, void *arg1, s32 arg2) {
    void *p = gMatchLoad[0];
    if (p == 0) {
        p = Memory_New(0x8F4);
        if (p != 0) {
            p = MatchLoad_Create((s32 *)p);
        }
        gMatchLoad[0] = p;
        if (p != 0) {
            if (((V301C1C *)p)->v1C(arg0) == 0) {
                if (gMatchLoad[0] != 0) {
                    Task_Kill(gMatchLoad[0]);
                    gMatchLoad[0] = 0;
                }
                return 0;
            }
            Task_Start(gMatchLoad[0], arg1, arg2);
        }
        p = gMatchLoad[0];
    }
    return p;
}
#pragma cplusplus reset

/* Gives the match loader, the object that owns the match. */
s32 MatchLoad_Get() { return (s32)gMatchLoad[0]; }

/* Tells whether the match goes on, ended or was abandoned. */
s32 MatchLoad_GetEnd(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

extern int MatchLoad_DestroySteps(int, int);
extern void *MatchCrew_Destroy(void *, s32);
extern void *MatchFiles_Destroy(void *, s32);
extern void MatchLoad_RunStates(u8 *);
/* Gives the coaches, umpires and bench players made up for the match. */
void *MatchLoad_GetCrew(void *arg0) {
    return (u8 *)arg0 + 0x4C;
}

/* Tells whether the match is being shown in the field. */
void *MatchLoad_IsOnField(s32 *arg0) {
    void *p = (void *)arg0[0xF];
    if (p != NULL) {
        return fn_1_2F0A34(p);
    }
    return NULL;
}

extern void *fn_1_2F0A3C(void *);
/* Tells whether the match is in the quick play screen. */
void *MatchLoad_IsInQuickPlay(s32 *arg0) {
    void *p = (void *)arg0[0xF];
    if (p != NULL) {
        return fn_1_2F0A3C(p);
    }
    return NULL;
}

s32 fn_1_301D38(s32 *arg0) { return arg0[0x228]; }

s32 fn_1_301D40(s32 *arg0) { return arg0[0x229]; }

/* Prepares the match loader. */
s32 *MatchLoad_Create(s32 *arg0) {
    UpdateTask_Create(arg0);
    arg0[0] = (s32)((u8 *)lbl_1_data_122EB0);
    arg0[0xE] = -1;
    arg0[0xF] = 0;
    arg0[0x10] = 0;
    MatchFiles_Create(arg0 + 0x11);
    arg0[0x12] = 1;
    MatchCrew_Create(arg0 + 0x13);
    arg0[0x226] = 0;
    arg0[0x227] = 0;
    arg0[0x228] = 0;
    arg0[0x229] = 0;
    MatchLoad_CreateSteps(arg0 + 0x22F);
    arg0[0x22A] = 0;
    arg0[0x22B] = 0;
    arg0[0x22C] = 0;
    arg0[0x22D] = 0;
    arg0[0x22E] = 0;
    fn_1_3034DC((int *)(arg0 + 0x22F), (int)arg0);
    return arg0;
}

/* Takes apart the match loader. */
void *MatchLoad_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gMatchLoad[0] = 0;
        MatchLoad_DestroySteps((int)((u8 *)arg0 + 0x8BC), -1);
        MatchCrew_Destroy((u8 *)arg0 + 0x4C, -1);
        MatchFiles_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern s32 fn_80020208(void *);
extern void Sound_LoadGroup(void *, s32);
extern void fn_1_DA874(void);
extern BOOL MatchFiles_IsRequested(s32 *);
extern void MatchFiles_Release(s32 *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void MotionFiles_ReleaseForMatchLoad(void *);
/* One frame of the match loader. */
void MatchLoad_Update(u8 *arg0) {
    MatchLoad_RunStates(arg0);
}

#pragma cplusplus on
/* Lets go of the files, layers and effects of the match. */
extern "C" void MatchLoad_Release(u8 *arg0) {
    s32 i;
    u32 j;
    s32 *p;
    if (fn_80020208(Engine_GetSound()) != 1) {
        Sound_LoadGroup(Engine_GetSound(), 1);
    }
    Scene_GetManager();
    fn_1_DA874();
    if (MatchFiles_IsRequested((s32 *)(arg0 + 0x44)) != 0) {
        MatchFiles_Release((s32 *)(arg0 + 0x44));
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), *(s32 *)(arg0 + 0x48));
    MotionFiles_ReleaseForMatchLoad(MotionFiles_Get());
    for (i = 0; i < 5; i++) {
        ObjVt31F114 *o = *(ObjVt31F114 **)(arg0 + 0x8A8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(ObjVt31F114 **)(arg0 + 0x8A8) = 0;
        }
        arg0 += 4;
    }
    p = screenFiles301C;
    for (j = 0; j < 9; j++) {
        if (FileLoader_IsLoaded(Engine_GetFiles(), *p) != 0) {
            FileLoader_Release(Engine_GetFiles(), *p);
        }
        p++;
    }
}
#pragma cplusplus reset

void *MatchLoad_CreateNode(void *);
/* Notes the mode of the match and makes the nodes it hangs from. */
s32 MatchLoad_Init(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x38) = arg1;
    *(void **)(arg0 + 0x89C) = MatchLoad_CreateNode(arg0);
    *(void **)(arg0 + 0x8A0) = MatchLoad_CreateNode(arg0);
    *(void **)(arg0 + 0x8A4) = MatchLoad_CreateNode(arg0);
    return 1;
}

/* Creates an empty task to hang other things from. */
void *MatchLoad_CreateNode(void *arg0) {
    void *p = Memory_New(0x38);
    if (p != 0) {
        p = UpdateTask_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Gives one of the five drawing layers of the match. */
s32 MatchLoad_GetLayer(u8 *arg0, s32 arg1) {
    s32 v = ((s32 *)(arg0 + 0x8A8))[arg1];
    if (v == 0) {
        v = 0;
    }
    return v;
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)
extern "C" void MatchLoad_RunLevel(void *, void *, s32);
#pragma cplusplus off
extern s8 lbl_1_bss_11F8C;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_StartLoading(u8 *arg0);
void MatchLoad_RunSounds(u8 *arg0);
void MatchLoad_RunSpareState(u8 *arg0);
void MatchLoad_RunModelFiles(u8 *arg0);
void MatchLoad_RunHudFiles(u8 *arg0);
void MatchLoad_RunMatch(u8 *);
void MatchLoad_RunEnd(u8 *arg0);
void MatchLoad_RunQuit(u8 *arg0);
typedef struct Pmf_302040 { s32 delta; s32 index; void (*fn)(); } Pmf_302040;
typedef struct Step_302040 { Pmf_302040 v; const char *name; } Step_302040;
#pragma explicit_zero_data on
Step_302040 lbl_1_data_1228B8[8] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302040 firstStep_302040_0 = { 0, -1, (void (*)())MatchLoad_StartLoading };
Pmf_302040 firstStep_302040_1 = { 0, -1, (void (*)())MatchLoad_RunSounds };
Pmf_302040 firstStep_302040_2 = { 0, -1, (void (*)())MatchLoad_RunSpareState };
Pmf_302040 firstStep_302040_3 = { 0, -1, (void (*)())MatchLoad_RunModelFiles };
Pmf_302040 firstStep_302040_4 = { 0, -1, (void (*)())MatchLoad_RunHudFiles };
Pmf_302040 firstStep_302040_5 = { 0, -1, (void (*)())MatchLoad_RunMatch };
Pmf_302040 firstStep_302040_6 = { 0, -1, (void (*)())MatchLoad_RunEnd };
Pmf_302040 firstStep_302040_7 = { 0, -1, (void (*)())MatchLoad_RunQuit };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the life of a match: loading, playing and closing. */
void MatchLoad_RunStates(u8 *arg0) {
    if (!lbl_1_bss_11F8C) {
        lbl_1_data_1228B8[0].v = firstStep_302040_0;
        lbl_1_data_1228B8[1].v = firstStep_302040_1;
        lbl_1_data_1228B8[2].v = firstStep_302040_2;
        lbl_1_data_1228B8[3].v = firstStep_302040_3;
        lbl_1_data_1228B8[4].v = firstStep_302040_4;
        lbl_1_data_1228B8[5].v = firstStep_302040_5;
        lbl_1_data_1228B8[6].v = firstStep_302040_6;
        lbl_1_data_1228B8[7].v = firstStep_302040_7;
        lbl_1_bss_11F8C = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_1228B8, 8);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

/* Shows the loading sign and drops the files of the menu. */
void MatchLoad_StartLoading(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern void fn_1_DA874(void);
    extern void LoadingSign_Show(s32);
    extern void MatchLoad_NextStep(void *);
    Scene_GetManager();
    fn_1_DA874();
    LoadingSign_Show(1);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F8D;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestMatchSounds(u8 *arg0);
void MatchLoad_WaitMatchSounds(u8 *arg0);
void fn_1_3022FC(u8 *arg0);
typedef struct Pmf_3021B8 { s32 delta; s32 index; void (*fn)(); } Pmf_3021B8;
typedef struct Step_3021B8 { Pmf_3021B8 v; const char *name; } Step_3021B8;
#pragma explicit_zero_data on
Step_3021B8 lbl_1_data_1229A8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3021B8 firstStep_3021B8_0 = { 0, -1, (void (*)())MatchLoad_RequestMatchSounds };
Pmf_3021B8 firstStep_3021B8_1 = { 0, -1, (void (*)())MatchLoad_WaitMatchSounds };
Pmf_3021B8 firstStep_3021B8_2 = { 0, -1, (void (*)())fn_1_3022FC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Changes the sounds of the menus for the ones of the match. */
void MatchLoad_RunSounds(u8 *arg0) {
    if (!lbl_1_bss_11F8D) {
        lbl_1_data_1229A8[0].v = firstStep_3021B8_0;
        lbl_1_data_1229A8[1].v = firstStep_3021B8_1;
        lbl_1_data_1229A8[2].v = firstStep_3021B8_2;
        lbl_1_bss_11F8D = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_1229A8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
/* Asks for the sounds of the match. */
void MatchLoad_RequestMatchSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_LoadGroup(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (*(u32 *)(arg0 + 0x38) <= 7) {
        Sound_LoadGroup(Engine_GetSound(), 0);
    }
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the sounds of the match are loaded. */
void MatchLoad_WaitMatchSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern s32 Sound_IsLoading(void *);
    extern void MatchLoad_NextStep(void *);
    if (Sound_IsLoading(Engine_GetSound()) == 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3022FC(u8 *arg0) {
    extern void MatchLoad_NextOuterStep(void *);
    MatchLoad_NextOuterStep(arg0 + 0x8BC);
}

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F8E;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void fn_1_3023E8(u8 *arg0);
void fn_1_3023F0(u8 *arg0);
void fn_1_3023F8(void);
typedef struct Pmf_302304 { s32 delta; s32 index; void (*fn)(); } Pmf_302304;
typedef struct Step_302304 { Pmf_302304 v; const char *name; } Step_302304;
#pragma explicit_zero_data on
Step_302304 lbl_1_data_122A08[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302304 firstStep_302304_0 = { 0, -1, (void (*)())fn_1_3023E8 };
Pmf_302304 firstStep_302304_1 = { 0, -1, (void (*)())fn_1_3023F0 };
Pmf_302304 firstStep_302304_2 = { 0, -1, (void (*)())fn_1_3023F8 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* A state of the loading that does nothing in the finished game. */
void MatchLoad_RunSpareState(u8 *arg0) {
    if (!lbl_1_bss_11F8E) {
        lbl_1_data_122A08[0].v = firstStep_302304_0;
        lbl_1_data_122A08[1].v = firstStep_302304_1;
        lbl_1_data_122A08[2].v = firstStep_302304_2;
        lbl_1_bss_11F8E = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122A08, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

void fn_1_3023E8(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

void fn_1_3023F0(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

void fn_1_3023F8(void) {}

#pragma use_lmw_stmw on
#pragma pool_data on
#pragma cplusplus off
extern s8 lbl_1_bss_11F8F;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestModelFiles(u8 *arg0);
void MatchLoad_WaitModelFiles(u8 *arg0);
void fn_1_3025BC(u8 *arg0);
void MatchLoad_RequestMotionFiles(u8 *arg0);
void MatchLoad_WaitMotionFiles(u8 *arg0);
void fn_1_30263C(void);
typedef struct Pmf_3023FC { s32 delta; s32 index; void (*fn)(); } Pmf_3023FC;
typedef struct Step_3023FC { Pmf_3023FC v; const char *name; } Step_3023FC;
#pragma explicit_zero_data on
Step_3023FC lbl_1_data_122A78[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3023FC firstStep_3023FC_0 = { 0, -1, (void (*)())MatchLoad_RequestModelFiles };
Pmf_3023FC firstStep_3023FC_1 = { 0, -1, (void (*)())MatchLoad_WaitModelFiles };
Pmf_3023FC firstStep_3023FC_2 = { 0, -1, (void (*)())fn_1_3025BC };
Pmf_3023FC firstStep_3023FC_3 = { 0, -1, (void (*)())MatchLoad_RequestMotionFiles };
Pmf_3023FC firstStep_3023FC_4 = { 0, -1, (void (*)())MatchLoad_WaitMotionFiles };
Pmf_3023FC firstStep_3023FC_5 = { 0, -1, (void (*)())fn_1_30263C };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loads the pieces of the player models. */
void MatchLoad_RunModelFiles(u8 *arg0) {
    if (!lbl_1_bss_11F8F) {
        lbl_1_data_122A78[0].v = firstStep_3023FC_0;
        lbl_1_data_122A78[1].v = firstStep_3023FC_1;
        lbl_1_data_122A78[2].v = firstStep_3023FC_2;
        lbl_1_data_122A78[3].v = firstStep_3023FC_3;
        lbl_1_data_122A78[4].v = firstStep_3023FC_4;
        lbl_1_data_122A78[5].v = firstStep_3023FC_5;
        lbl_1_bss_11F8F = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122A78, 6);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 6) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the pieces of the player models; Success has its own. */
void MatchLoad_RequestModelFiles(u8 *arg0) {
    extern s32 Match_IsSuccessMode(void);
    extern void *ModelFiles_Get(void);
    extern void Model_LoadFiles(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (Match_IsSuccessMode() != 0) {
        *(s32 *)(arg0 + 0x48) = 2;
    } else {
        *(s32 *)(arg0 + 0x48) = 1;
    }
    Model_LoadFiles(ModelFiles_Get(), *(s32 *)(arg0 + 0x48));
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until those pieces are loaded. */
void MatchLoad_WaitModelFiles(u8 *arg0)
{
    extern int ModelFiles_IsListReady();
    extern void *ModelFiles_Get();
    extern void MatchLoad_NextStep(void *);
    if (ModelFiles_IsListReady(ModelFiles_Get(), *(s32 *)(arg0 + 0x48)) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3025BC(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Asks for the files of the motions of the players. */
void MatchLoad_RequestMotionFiles(u8 *arg0)
{
    extern void MotionFiles_RequestForMatchLoad();
    extern void MatchLoad_NextStep(void *);
    MotionFiles_Get();
    MotionFiles_RequestForMatchLoad();
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until those files are loaded. */
void MatchLoad_WaitMotionFiles(u8 *arg0)
{
    extern int MotionFiles_WaitForMatchLoad();
    extern void MatchLoad_NextStep(void *);
    MotionFiles_Get();
    if (MotionFiles_WaitForMatchLoad() != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_30263C(void)
{
}

#pragma use_lmw_stmw on
#pragma pool_data on
#pragma cplusplus off
extern s8 lbl_1_bss_11F90;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestEffects(u8 *arg0);
void MatchLoad_WaitEffects(u8 *arg0);
void MatchLoad_RequestHudFiles(u8 *arg0);
void MatchLoad_WaitHudFiles(u8 *arg0);
void fn_1_3028A4(void);
typedef struct Pmf_302640 { s32 delta; s32 index; void (*fn)(); } Pmf_302640;
typedef struct Step_302640 { Pmf_302640 v; const char *name; } Step_302640;
#pragma explicit_zero_data on
Step_302640 lbl_1_data_122B38[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302640 firstStep_302640_0 = { 0, -1, (void (*)())MatchLoad_RequestEffects };
Pmf_302640 firstStep_302640_1 = { 0, -1, (void (*)())MatchLoad_WaitEffects };
Pmf_302640 firstStep_302640_2 = { 0, -1, (void (*)())MatchLoad_RequestHudFiles };
Pmf_302640 firstStep_302640_3 = { 0, -1, (void (*)())MatchLoad_WaitHudFiles };
Pmf_302640 firstStep_302640_4 = { 0, -1, (void (*)())fn_1_3028A4 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loads the effects and the panels. */
void MatchLoad_RunHudFiles(u8 *arg0) {
    if (!lbl_1_bss_11F90) {
        lbl_1_data_122B38[0].v = firstStep_302640_0;
        lbl_1_data_122B38[1].v = firstStep_302640_1;
        lbl_1_data_122B38[2].v = firstStep_302640_2;
        lbl_1_data_122B38[3].v = firstStep_302640_3;
        lbl_1_data_122B38[4].v = firstStep_302640_4;
        lbl_1_bss_11F90 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122B38, 5);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 5) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the files of the match's effects, such as dust. */
void MatchLoad_RequestEffects(u8 *arg0)
{
    extern const s32 lbl_1_rodata_25F58[];
    extern void MatchFiles_Request(s32 *, s32);
    MatchFiles_Request((s32 *)(arg0 + 0x44), (s32)((const u8 *)lbl_1_rodata_25F58));
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the effects are loaded. */
void MatchLoad_WaitEffects(u8 *arg0) {
    extern s32 MatchFiles_AreLoaded(s32 *);
    extern void MatchLoad_NextStep(void *);
    if (MatchFiles_AreLoaded((s32 *)(arg0 + 0x44)) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

/* Asks for the files of the match's panels and of both teams' emblems. */
void MatchLoad_RequestHudFiles(u8 *arg0) {
    extern s32 Match_IsHomeRunMode(void);
    extern void *Match_GetTeamEmblemFile(s32);
    extern void *Engine_GetFiles(void);
    extern void FileLoader_RequestList(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (Match_IsHomeRunMode() == 0) {
        void *a = Match_GetTeamEmblemFile(0);
        void *b = Match_GetTeamEmblemFile(1);
        if (a == b) {
            screenFiles301C[6] = (s32)a;
            screenFiles301C[7] = 0;
        } else {
            screenFiles301C[6] = (s32)a;
            screenFiles301C[7] = (s32)b;
        }
    }
    FileLoader_RequestList(Engine_GetFiles(), (s32)screenFiles301C);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the panels are loaded. */
void MatchLoad_WaitHudFiles(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    if (FileLoader_AreLoaded(Engine_GetFiles(), (s32)screenFiles301C) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3028A4(void)
{
}
#pragma cplusplus off
extern s8 lbl_1_bss_11F91;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_CreateMatch(u8 *self);
void MatchLoad_WaitMatchReady(u8 *arg0);
void MatchLoad_WatchExhibition(u8 *arg0);
void MatchLoad_WatchSeason(u8 *arg0);
void MatchLoad_WatchLeague(u8 *arg0);
void MatchLoad_WatchLife(u8 *arg0);
void MatchLoad_WatchSuccess(u8 *arg0);
void MatchLoad_WatchPractice(u8 *arg0);
void MatchLoad_WatchHomeRun(u8 *arg0);
void MatchLoad_WatchDemo(u8 *arg0);
typedef struct Pmf_3028A8 { s32 delta; s32 index; void (*fn)(); } Pmf_3028A8;
typedef struct Step_3028A8 { Pmf_3028A8 v; const char *name; } Step_3028A8;
#pragma explicit_zero_data on
Step_3028A8 lbl_1_data_122BF0[10] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3028A8 firstStep_3028A8_0 = { 0, -1, (void (*)())MatchLoad_CreateMatch };
Pmf_3028A8 firstStep_3028A8_1 = { 0, -1, (void (*)())MatchLoad_WaitMatchReady };
Pmf_3028A8 firstStep_3028A8_2 = { 0, -1, (void (*)())MatchLoad_WatchExhibition };
Pmf_3028A8 firstStep_3028A8_3 = { 0, -1, (void (*)())MatchLoad_WatchSeason };
Pmf_3028A8 firstStep_3028A8_4 = { 0, -1, (void (*)())MatchLoad_WatchLeague };
Pmf_3028A8 firstStep_3028A8_5 = { 0, -1, (void (*)())MatchLoad_WatchLife };
Pmf_3028A8 firstStep_3028A8_6 = { 0, -1, (void (*)())MatchLoad_WatchSuccess };
Pmf_3028A8 firstStep_3028A8_7 = { 0, -1, (void (*)())MatchLoad_WatchPractice };
Pmf_3028A8 firstStep_3028A8_8 = { 0, -1, (void (*)())MatchLoad_WatchHomeRun };
Pmf_3028A8 firstStep_3028A8_9 = { 0, -1, (void (*)())MatchLoad_WatchDemo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Creates the match and watches over it until it ends. */
void MatchLoad_RunMatch(u8 *arg0) {
    if (!lbl_1_bss_11F91) {
        lbl_1_data_122BF0[0].v = firstStep_3028A8_0;
        lbl_1_data_122BF0[1].v = firstStep_3028A8_1;
        lbl_1_data_122BF0[2].v = firstStep_3028A8_2;
        lbl_1_data_122BF0[3].v = firstStep_3028A8_3;
        lbl_1_data_122BF0[4].v = firstStep_3028A8_4;
        lbl_1_data_122BF0[5].v = firstStep_3028A8_5;
        lbl_1_data_122BF0[6].v = firstStep_3028A8_6;
        lbl_1_data_122BF0[7].v = firstStep_3028A8_7;
        lbl_1_data_122BF0[8].v = firstStep_3028A8_8;
        lbl_1_data_122BF0[9].v = firstStep_3028A8_9;
        lbl_1_bss_11F91 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122BF0, 10);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

/* Creates the match of the chosen mode: exhibition, Season, League, Life, Success, practice, home run or demo. */
void MatchLoad_CreateMatch(u8 *self) {
    void MatchLoad_SetStep(s32 *p, s32 val);
    s32 fn_1_2F0A2C();
    s32 DemoMatchState_Open();
    s32 HomeRunState_Open();
    s32 PracticeState_Open();
    s32 SuccessMatchState_Open();
    s32 LifeMatchState_Open();
    s32 LeagueMatchState_Open();
    s32 SeasonMatchState_Open();
    s32 ExhibitionMatchState_Open();
    s32 GameRoot_GetWorldLayer();
    s32 Node_Init();
    s32 i;
    for (i = 0; i < 5; i++) {
        if (*(void **)(self + i * 4 + 0x8a8) == 0) {
            void *p = Memory_New(0x40);
            if (p != 0) {
                p = ((void *(*)(void *))Node_Init)(p);
            }
            *(void **)(self + i * 4 + 0x8a8) = p;
            ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(self + i * 4 + 0x8a8), ((void *(*)(void))GameRoot_GetWorldLayer)());
        }
    }
    switch (*(u32 *)(self + 0x38)) {
    case 0:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))ExhibitionMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 1:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))SeasonMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 2:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))LeagueMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 3:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))LifeMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 4:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))SuccessMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 5:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))PracticeState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 6:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))HomeRunState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 7:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))DemoMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    }
    if (*(void **)(self + 0x3c) != 0) {
        ((void (*)(void *, void *))fn_1_2F0A2C)(*(void **)(self + 0x3c), self + 0x4c);
        MatchLoad_SetStep((s32 *)(self + 0x8bc), 1);
    }
}

void MatchLoad_SetStep(s32 *p, s32 val);
/* Waits until the match is loaded and takes away the loading sign. */
void MatchLoad_WaitMatchReady(u8 *arg0) {
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) != 1) {
        LoadingSign_Show(0);
        switch (*(u32 *)(arg0 + 0x38)) {
        case 0: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 2); break;
        case 1: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 3); break;
        case 2: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 4); break;
        case 3: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 5); break;
        case 4: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 6); break;
        case 5: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 7); break;
        case 6: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 8); break;
        case 7: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 9); break;
        }
    }
}

/* Waits until an exhibition match ends or is abandoned. */
void MatchLoad_WatchExhibition(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

/* Waits until a Season match ends. */
void MatchLoad_WatchSeason(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a League match ends. */
void MatchLoad_WatchLeague(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until an MLB Life match ends. */
void MatchLoad_WatchLife(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a Success match ends. */
void MatchLoad_WatchSuccess(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a practice ends or is abandoned. */
void MatchLoad_WatchPractice(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

/* Waits until a round of home runs ends or is abandoned. */
void MatchLoad_WatchHomeRun(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

/* Waits until the demo match ends. */
void MatchLoad_WatchDemo(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

#pragma cplusplus on
extern "C" s32 MatchLoad_IsInnerOver(void *, s32);
#pragma cplusplus off
extern s8 lbl_1_bss_11F92;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_ReleaseLayers(void *arg0);
void MatchLoad_RunClose(void *arg0);
void fn_1_303454(void);
typedef struct Pmf_303068 { s32 delta; s32 index; void (*fn)(); } Pmf_303068;
typedef struct Step_303068 { Pmf_303068 v; const char *name; } Step_303068;
#pragma explicit_zero_data on
Step_303068 lbl_1_data_122D58[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_303068 firstStep_303068_0 = { 0, -1, (void (*)())MatchLoad_ReleaseLayers };
Pmf_303068 firstStep_303068_1 = { 0, -1, (void (*)())MatchLoad_RunClose };
Pmf_303068 firstStep_303068_2 = { 0, -1, (void (*)())fn_1_303454 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Closes a finished match. */
void MatchLoad_RunEnd(u8 *arg0) {
    if (!lbl_1_bss_11F92) {
        lbl_1_data_122D58[0].v = firstStep_303068_0;
        lbl_1_data_122D58[1].v = firstStep_303068_1;
        lbl_1_data_122D58[2].v = firstStep_303068_2;
        lbl_1_bss_11F92 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122D58, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        *(s32 *)(arg0 + 0x40) = 1;
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F93;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_ReleaseLayers(void *arg0);
void MatchLoad_RunClose(void *arg0);
void fn_1_303454(void);
typedef struct Pmf_30314C { s32 delta; s32 index; void (*fn)(); } Pmf_30314C;
typedef struct Step_30314C { Pmf_30314C v; const char *name; } Step_30314C;
#pragma explicit_zero_data on
#pragma pool_data off
Step_30314C lbl_1_data_122DB8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_30314C firstStep_30314C_0 = { 0, -1, (void (*)())MatchLoad_ReleaseLayers };
Pmf_30314C firstStep_30314C_1 = { 0, -1, (void (*)())MatchLoad_RunClose };
Pmf_30314C firstStep_30314C_2 = { 0, -1, (void (*)())fn_1_303454 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Closes an abandoned match. */
void MatchLoad_RunQuit(u8 *arg0) {
    if (!lbl_1_bss_11F93) {
        lbl_1_data_122DB8[0].v = firstStep_30314C_0;
        lbl_1_data_122DB8[1].v = firstStep_30314C_1;
        lbl_1_data_122DB8[2].v = firstStep_30314C_2;
        lbl_1_bss_11F93 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122DB8, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        *(s32 *)(arg0 + 0x40) = 2;
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Removes the five drawing layers. */
extern "C" void MatchLoad_ReleaseLayers(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 5; i++) {
        Vt317D4C *o = *(Vt317D4C **)(p + 0x8A8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(Vt317D4C **)(p + 0x8A8) = 0;
        }
        p += 4;
    }
    MatchLoad_NextStep((u8 *)arg0 + 0x8BC);
}

#pragma cplusplus reset
#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on
#pragma cplusplus off
extern s8 lbl_1_bss_11F94;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_StartCloseWait(u8 *arg0);
void MatchLoad_WaitClose(u8 *arg0);
void MatchLoad_RequestMenuSounds(u8 *arg0);
void MatchLoad_WaitMenuSounds(u8 *arg0);
void fn_1_30344C(u8 *arg0);
typedef struct Pmf_3032BC { s32 delta; s32 index; void (*fn)(); } Pmf_3032BC;
typedef struct Step_3032BC { Pmf_3032BC v; const char *name; } Step_3032BC;
#pragma explicit_zero_data on
Step_3032BC lbl_1_data_122E20[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3032BC firstStep_3032BC_0 = { 0, -1, (void (*)())MatchLoad_StartCloseWait };
Pmf_3032BC firstStep_3032BC_1 = { 0, -1, (void (*)())MatchLoad_WaitClose };
Pmf_3032BC firstStep_3032BC_2 = { 0, -1, (void (*)())MatchLoad_RequestMenuSounds };
Pmf_3032BC firstStep_3032BC_3 = { 0, -1, (void (*)())MatchLoad_WaitMenuSounds };
Pmf_3032BC firstStep_3032BC_4 = { 0, -1, (void (*)())fn_1_30344C };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Waits a little and puts the sounds of the menus back. */
void MatchLoad_RunClose(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_11F94) {
        lbl_1_data_122E20[0].v = firstStep_3032BC_0;
        lbl_1_data_122E20[1].v = firstStep_3032BC_1;
        lbl_1_data_122E20[2].v = firstStep_3032BC_2;
        lbl_1_data_122E20[3].v = firstStep_3032BC_3;
        lbl_1_data_122E20[4].v = firstStep_3032BC_4;
        lbl_1_bss_11F94 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122E20, 5);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
/* Starts a wait of ten frames. */
void MatchLoad_StartCloseWait(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    *(s32 *)(arg0 + 0x898) = 10;
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Counts those ten frames. */
void MatchLoad_WaitClose(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    s32 n = *(s32 *)(arg0 + 0x898);
    if (n <= 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    } else {
        *(s32 *)(arg0 + 0x898) = n - 1;
    }
}

/* Asks for the sounds of the menus. */
void MatchLoad_RequestMenuSounds(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    extern void Sound_LoadGroup(void *, s32);
    Sound_LoadGroup(Engine_GetSound(), 1);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the sounds of the menus are loaded. */
void MatchLoad_WaitMenuSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern s32 Sound_IsLoading(void *);
    extern void MatchLoad_NextStep(void *);
    if (Sound_IsLoading(Engine_GetSound()) == 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_30344C(u8 *arg0) {
    extern void MatchLoad_NextOuterStep(void *);
    MatchLoad_NextOuterStep(arg0 + 0x8BC);
}

void fn_1_303454(void)
{
}

/* Prepares the counters of states and steps of the loader. */
void MatchLoad_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps of the loader. */
int MatchLoad_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_3034DC(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level of the loader. */
void MatchLoad_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level of the loader. */
void MatchLoad_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the level outside. */
void MatchLoad_NextOuterStep(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

void MatchLoad_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level of the loader. */
void MatchLoad_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level of the loader. */
extern "C" void MatchLoad_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last. */
s32 MatchLoad_IsInnerOver(void *arg0, s32 arg1) {
    s32 MatchLoad_HasStepChanged(void *);
    s32 MatchLoad_GetInnerStep(void *);
    if (MatchLoad_HasStepChanged(arg0) != 0 || arg1 - 1 != MatchLoad_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside. */
s32 MatchLoad_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
/* Tells whether a step of the loader was changed during this frame. */
s32 MatchLoad_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    i = 0;
    while (i <= n) {
        if (p[5] != p[1]) {
            return 1;
        }
        i++;
        p++;
    }
    return 0;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
void Task_Kill(void *);
}

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const s32 lbl_1_rodata_25F58[4] = { 12, 1121, 0, 0 };
void *lbl_1_data_122EB0[8] = {
    0, 0, (void *)MatchLoad_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchLoad_Update,
    (void *)MatchLoad_Release, (void *)MatchLoad_Init
};
void * gMatchLoad[1];
s8 lbl_1_bss_11F8C;
s8 lbl_1_bss_11F8D;
s8 lbl_1_bss_11F8E;
s8 lbl_1_bss_11F8F;
s8 lbl_1_bss_11F90;
s8 lbl_1_bss_11F91;
s8 lbl_1_bss_11F92;
s8 lbl_1_bss_11F93;
s8 lbl_1_bss_11F94;
