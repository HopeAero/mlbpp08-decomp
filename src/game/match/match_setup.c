/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 Lineup_IsRealPitcherIn(u8 *);

typedef struct { u8 a[13]; u8 m[4][9]; u8 b[14]; } Clr32C940;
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
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
typedef struct { u8 used; u8 idx; u8 pad[4]; } Rec3286AC;
typedef struct { u8 pad[7]; Rec3286AC rec[1]; } Team3286AC;
extern u32 lbl_1_bss_12084[];
#pragma cplusplus on
class V31A444 { public: virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Pm31F530 { };
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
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
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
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
extern void Sound_PlayEffect(void *, s32);
extern void Sound_Post(int);
extern void *Announcer_Get(void);
extern u8 gMem1Heap[];
extern void *lbl_1_data_125BF8[];
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern void Match_ClearAll(void);
extern void *ResultScene_Create(u8 *);
extern void *FieldScene_Create(void *, s32);
extern void Pane_Create(void *);
void *Stadium_Get(void);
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
extern s32 Match_IsPracticeMode(void);
extern void *AtBatScene_Get(void);
void *Input_GetPad(s32);
void Match_SetEndPlace(void);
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
void Ballpark_ChangeWind(void *, s32);
int fn_1_329AD8(void);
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

extern void Memory_Delete(void *);

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Task_Kill(void *);

#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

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

void Task_Kill(void *);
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

extern void* gInjuryScene[];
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
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void Match_EndBatterTurn();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void* lbl_1_bss_12078[];
#pragma dont_inline on

#pragma dont_inline reset

void ResultScene_Close(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

extern u8 Injury_FindInTeams(void);
extern u8 Injury_FindOnField(void);
extern u8 Injury_FindFielder(void);
extern u8 Injury_FindRunner(void);
extern u8 Injury_IsBatterInjured(void);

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

extern void ResultScene_Release(void *arg0);
extern void FieldScene_RunState(void);
extern void FieldScene_CreateNodes(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void ResultScene_Update(void);
extern void ResultScene_RequestFiles(void);
extern void ResultScene_Build(void);
extern void ResultScene_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
u32 lbl_1_bss_12028[12];
void * lbl_1_bss_12078[2];
u8 lbl_1_bss_12080;
u32 lbl_1_bss_12084[1255];
u32 gHomeRunMode[2];
u32 lbl_1_bss_13434[2];
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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

extern void Match_RefreshFielders(void);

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
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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
#pragma pool_data on

#pragma pool_data reset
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

extern void Task_Kill(void *);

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

#pragma cplusplus on
struct Base30C208 {};
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

extern s32 Bases_CountScoringAtPitch(void);

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma fp_contract on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void FieldScene_Release(void *);
extern s32 Rand_Range(s32);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *gField;

typedef struct {
    void *a;
    void *b;
} ResPair31A354;
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    void *obj38;
    u8 flag3C;
    u8 pad3D[0xA3];
    ResPair31A354 res[7]; /* 0xE0 */
} ResObj31A354;
static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

void Screen_DetachNode(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Task_Start(void *, void *, s32);

extern void Announcer_CallSituation(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);

#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
void Match_AssignSides(void); 

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
#endif
extern "C" Vt327B3C *PadManager_GetGcPad(void *, s32);
extern "C" void fn_80010CB8(void *, s32);
extern "C" s32 fn_1_17C268(void);
#pragma cplusplus reset

#pragma cplusplus on

struct RumbleState { s32 a; f32 b; s32 c; f32 d; };
extern RumbleState lbl_1_bss_12018[];
struct RumbleEntry { s32 value; void *state; };
RumbleEntry lbl_1_data_125AA0[4] = {
    { 0, lbl_1_bss_12018 }, { 0, lbl_1_bss_12028 }, { 0, 0 }, { 0, 0 }
};

/* Makes the controller of a side shake, if the vibration is on. */
extern "C" void Input_StartRumble(u8 arg0, s32 arg1, u8 arg2, u8 arg3) {

    extern s8 *gGameState;
    if (arg3 == fn_1_17C268()) {
        if (*(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF0) + 0x890) + 2) == 0) {
            return;
        }
        if ((*(u8 **)(gMatch + 0x19EF0))[4] == 1) {
            return;
        }
    } else {
        if (*(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 2) == 0) {
            return;
        }
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 1) {
            return;
        }
    }
    if (*(u8 *)(gGameState + 0xE) == 2) {
        return;
    }
    if (gMatch[0x88] == 1) {
        return;
    }
    f32 duration = arg2;
    lbl_1_bss_12018[arg3].a = duration * (arg0 / 255.0f);
    lbl_1_bss_12018[arg3].b = 1.0f;
    lbl_1_bss_12018[arg3].c = 0;
    lbl_1_bss_12018[arg3].d = 0.0f;
    fn_80010CB8(PadManager_GetMergedPad(Engine_GetPad(), arg3), 1);
    switch (*(u8 *)(gGameState + arg3 + 0x2B8)) {
    case 3:
        PadManager_GetGcPad(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    case 2:
        break;
    default:
        PadManager_GetRemote(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    }
}

/* Makes the controller shake with the bat. */
extern "C" void Input_StartSwingRumble(u8 arg0, f32 arg1, f32 arg2) {
    extern s8 *gGameState;
    if (*(u8 *)(gGameState + 0xE) == 0 && (*(u8 **)(gMatch + 0x19EF0))[4] == 1) {
        return;
    }
    Input_StartRumble(255.0f * arg1, 0, arg2, arg0);
}

/* Tells whether a starter of either team is injured and still in the match. */
extern "C" u8 Injury_FindInTeams(void) {
    extern s8 *gGameState;
    extern u8 **lbl_1_bss_12068;
    u32 result;
    s32 i;
    u8 count;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (gMatch[0x3D4] != 0) {
        return 0;
    }
    count = (gMatch[0x29] != 0) + 9;
    result = 0;
    for (i = 0; i < count; i++) {
        u8 flags = lbl_1_bss_12068[1][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
        flags = lbl_1_bss_12068[0][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
    }
    if (result == 1 && Injury_FindFielder() == 0 && Injury_FindRunner() == 0 && Injury_IsBatterInjured() == 1) {
        gMatch[0x89] = 2;
    }
    return result;
}

/* Tells whether somebody taking part right now is injured: a fielder, a runner or the batter. */
u8 Injury_FindOnField(void) {
    extern s8 *gGameState;
    u8 r;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (gMatch[0x3D4] != 0) {
        return 0;
    }
    r = Injury_FindFielder();
    if (r == 0) {
        r = Injury_FindRunner();
        if (r == 0) {
            r = Injury_IsBatterInjured();
            if (r == 1) {
                gMatch[0x89] = 1;
            }
        }
    }
    return r;
}

#pragma cplusplus reset

/* Looks for an injured player in the field; the pitcher counts first. */
u8 Injury_FindFielder(void) {
    extern u8 **lbl_1_bss_12068;
    s32 i;
    s32 count;
    u8 result;
    result = 0;
    count = 9 + (gMatch[0x29] != 0);
    for (i = 0; i < count; i++) {
        u8 *p = lbl_1_bss_12068[1] + i * 6;
        if ((p[7] & 2) != 0 && p[9] != 10) {
            result = 1;
            if (p[9] == 1) {
                gMatch[0x89] = 4;
            } else if (gMatch[0x89] != 4) {
                gMatch[0x89] = 3;
            }
        }
    }
    return result;
}
#pragma function_align 4
typedef struct E328324 { u8 id; u8 pad[0x17]; } E328324;
typedef struct G328324 { u8 pad[0x19F38]; E328324 e[4]; } G328324;
/* Looks for an injured runner. */
u8 Injury_FindRunner(void) {
    extern u8 **lbl_1_bss_12068;

    int ret;
    int i;
    int j;
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((G328324 *)gMatch)->e[i].id == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
                gMatch[0x89] = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset
#pragma function_align 4
typedef struct G328148 { u8 pad[0x19F08]; u8 id; } G328148;
/* Tells whether the batter is injured. */
u8 Injury_IsBatterInjured(void) {
    extern u8 **lbl_1_bss_12068;

    int ret = 0;
    int j;
    for (j = 0; j < 40; j++) {
        if (((G328148 *)gMatch)->id == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
            ret = 1;
            break;
        }
    }
    return ret;
}
#pragma function_align reset

#pragma function_align 4
/* Looks for a player in the field with a given mark. */
s32 Injury_FindFielderByMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    u8 *state;
    u8 **table;
    s32 result;
    s32 i;
    s32 count;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    state = gMatch;
    table = lbl_1_bss_12068;
    result = 0;
    count = (state[0x29] != 0) + 9;
    for (i = 0; i < count; i++) {
        if ((arg0 & ((Team3286AC *)table[1])->rec[i].used) != 0 && ((Team3286AC *)table[1])->rec[i].pad[0] != 10) {
            result = 1;
            if (table[1][i * 6 + 9] == 1) {
                state[0x89] = 4;
            } else {
                state[0x89] = 3;
            }
            break;
        }
    }
    return result;
}
#pragma function_align reset
#pragma function_align 4
/* Looks for a runner with a given mark. */
int Injury_FindRunnerByMark(int mask) {
    extern u8 **lbl_1_bss_12068;
    int ret;
    int i;
    int j;
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 0;
    }
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((G328324 *)gMatch)->e[i].id == (*lbl_1_bss_12068 + j * 6)[8] && (mask & (*lbl_1_bss_12068 + j * 6)[7])) {
                gMatch[0x89] = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset

#pragma function_align 4
/* Tells whether the batter has a given mark. */
s32 Injury_BatterHasMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    s32 result;
    s32 i;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    for (i = 0; i < 40; i++) {
        if (gMatch[0x19F08] == ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].idx && (arg0 & ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].used) != 0) {
            result = 1;
            break;
        }
    }
    return result;
}
#pragma function_align reset

/* Tells how many bench fielders can still come in. */
s32 Lineup_CountFreeBench(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = *(u8 *)(gGameState + 0x105);
        end = i + *(u8 *)(gGameState + 0x111);
    } else {
        i = *(u8 *)(gGameState + 0x11C);
        end = i + *(u8 *)(gGameState + 0x128);
    }
    for (p = &((Team3286AC *)arg0)->rec[i]; i < end; p++, i++) {
        if (p->used == 0 && Player_GetMainPosition(*(void **)(arg0 + p->idx * 0x2C + 0x104)) != 1) {
            count++;
        }
    }
    return count;
}

/* Tells how many relievers can still come in. */
s32 Lineup_CountFreeRelievers(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = *(u8 *)(gGameState + 0x107);
        end = i + *(u8 *)(gGameState + 0x113);
    } else {
        i = *(u8 *)(gGameState + 0x11E);
        end = i + *(u8 *)(gGameState + 0x12A);
    }
    for (p = &((Team3286AC *)arg0)->rec[i]; i < end; p++, i++) {
        if (p->used == 0 && Player_GetMainPosition(*(void **)(arg0 + p->idx * 0x2C + 0x104)) == 1) {
            count++;
        }
    }
    return count;
}

/* Tells whether the pitcher has not faced a batter yet, so he cannot be changed. */
BOOL Lineup_IsPitcherJustIn(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x885) != 0;
}

/* Tells how many starters who are not the pitcher are injured. */
u32 Lineup_CountInjuredFielders(u8 *arg0) {
    u8 *p = arg0 + 7;
    u32 r = 0;
    u32 i;
    u32 n = (arg0[6] != 0) + 9;

    for (i = 0; i < n; i++, p += 6) {
        if ((p[0] & 2) && p[2] != 1) {
            r++;
        }
    }
    return r;
}

/* Tells whether the man on the mound is a pitcher by trade. */
s32 Lineup_IsRealPitcherIn(u8 *arg0) {
    extern u8 Player_GetMainPosition(void *);
    u32 n = (arg0[6] != 0) + 9;
    u8 *p = arg0 + 7;
    u32 r = 0;
    u32 i;
    for (i = 0; i < n; p += 6, i++) {
        if (p[2] == 1 && p[0] == 0) {
            if (Player_GetMainPosition(*(void **)(arg0 + p[1] * 0x2C + 0x104)) == 1) {
                r = 1;
                break;
            }
        }
    }
    return r;
}

/* Tells whether a pitcher could be replaced if he got injured. */
s32 Injury_CanReplacePitcher(u8 *arg0, u8 arg1) {
    s32 result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (arg1 == 1) {
        if (Lineup_IsPitcherJustIn(arg0) != 0) {
            result = 0;
        } else if (Lineup_CountFreeRelievers(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsRealPitcherIn(arg0) != 0) {
        if (Lineup_CountFreeBench(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsPitcherJustIn(arg0) != 0) {
        result = 0;
    } else if (Lineup_CountFreeRelievers(arg0) != 0) {
        result = 1;
    }
    return result;
}

/* Tells whether the batter may be injured: there is somebody to take his place. */
BOOL Injury_CanBatterBeHurt(void) {
    extern s32 Match_IsPracticeMode(void);
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (Match_IsPracticeMode() != 0) {
        return 0;
    }
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19F10)) == 1) {
        u8 *p = lbl_1_bss_12068[0];
        result = Injury_CanReplacePitcher(p, *(u8 *)(p + p[5] * 6 + 9));
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
/* Tells whether a runner may be injured: there is somebody to take his place. */
s32 Injury_CanRunnerBeHurt(s32 arg0) {
    u8 Player_GetMainPosition(void *);
    extern u8 **lbl_1_bss_12068;
    u8 *e = (u8 *)gField + arg0 * 0xAC;
    s32 result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (*(void **)(e + 0x22C0) != 0 && (u8)((s32 (*)())Player_GetMainPosition)(*(void **)(e + 0x22C0)) == 1) {
        u8 idx;
        s32 i;
        for (i = 0; i < 40; i++) {
            if (*(void **)(e + 0x22C0) == *(void **)(lbl_1_bss_12068[0] + lbl_1_bss_12068[0][i * 6 + 8] * 0x2C + 0x104)) {
                idx = i;
                break;
            }
        }
        result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], *(lbl_1_bss_12068[0] + idx * 6 + 9));
    } else {
        u32 n = (u8)Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}

u32 Lineup_CountInjuredFielders(u8 *arg0);
/* Tells whether the player of a position may be injured: there is somebody to take his place. */
BOOL Injury_CanFielderBeHurt(u32 arg0) {
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (arg0 == 1) {
        s32 n = Lineup_CountFreeRelievers(lbl_1_bss_12068[1]);
        if (Lineup_IsPitcherJustIn(lbl_1_bss_12068[1]) != 0) {
            result = 0;
        } else if (n != 0) {
            result = 1;
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[1]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[1]) > n) {
            result = 1;
        }
    }
    return result;
}

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off
typedef struct { u8 id; u8 kind; u8 pad[4]; } Entry328CA4;
typedef struct { u8 pad0[8]; Entry328CA4 e[40]; } Table328CA4;
/* Same question for the runner on a given base. */
s32 Injury_CanBaseRunnerBeHurt(s32 arg0) {
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    s32 result = 0;
    s32 i;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19F40 + arg0 * 0x18)) == 1) {
        for (i = 0; i < 40; i++) {
            Entry328CA4 *entry = &((Table328CA4 *)lbl_1_bss_12068[0])->e[i];
            if (entry->id == gMatch[arg0 * 0x18 + 0x19F38]) {
                result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], entry->kind);
                break;
            }
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
#pragma dont_inline reset
/* Same question for a row of a team's line-up. */
BOOL Injury_CanStarterBeHurt(u8 *arg0, s32 arg1) {
    BOOL result;
    u8 kind;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    kind = arg0[arg1 * 6 + 9];
    if (kind != 0) {
        if (kind == 1) {
            s32 n = Lineup_CountFreeRelievers(arg0);
            if (arg0[0x885] != 0) {
                result = 0;
            } else if (n != 0) {
                result = 1;
            }
        } else {
            u32 n = Lineup_CountInjuredFielders(arg0);
            if (Lineup_CountFreeBench(arg0) > n) {
                result = 1;
            }
        }
    }
    return result;
}

/* Has the announcer say what is happening now. */
void Announcer_CallSituation(void) {
    extern s32 QuickPlay_IsSilent(void);
    extern void Announcer_UpdateSituation(void);
    if (QuickPlay_IsSilent() == 0 && Announcer_Get() != 0) {
        Announcer_Get();
        Announcer_UpdateSituation();
    }
}
typedef struct { u8 p[0x2B8]; u8 a[2]; } S328E9C;
#define R(i) ((u8 *)(gMatch + (u8)(i) * 0x170))
#define W(i) (*(s32 *)(((u8 *(*)(s32))Input_GetPad)((u8)(i))))
/* Keeps the buttons and sticks of the two controllers for the match. */
void Input_KeepPads(void) {
    extern void Buttons_Get();
    extern void Input_IsStickChosen();
    extern s32 RemoteShake_Get();
    extern void RemoteShake_Detect();
    u32 i;
    s32 j;
    if (gMatch[0x3D4] != 0) {
        *(s16 *)(gMatch + 0x3EE) *= -1;
        *(s16 *)(gMatch + 0x55E) *= -1;
    } else {
        for (i = 0; i < 2; i++) {
            Buttons_Get();
            *(s32 *)(R(i) + 0x3E0) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x10);
            *(s32 *)(R(i) + 0x3E4) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x14);
            *(s16 *)(R(i) + 0x3EC) = *(f32 *)Input_GetPad((u8)i);
            *(s16 *)(R(i) + 0x3EE) = -1.0f * *(f32 *)((u8 *)Input_GetPad((u8)i) + 4);
            *(s32 *)(R(i) + 0x3F0) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x1C);
            *(s32 *)(R(i) + 0x3F4) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x20);
            *(s32 *)(R(i) + 0x3F8) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x24);
            *(s32 *)(R(i) + 0x3FC) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x34);
            *(s32 *)(R(i) + 0x400) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x38);
            *(s32 *)(R(i) + 0x404) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x3C);
            R(i)[0x408] = 0;
            Input_IsStickChosen((u8)i);
            R(i)[0x40A] = 0;
            R(i)[0x40B] = 0;
            R(i)[0x40C] = 0;
            R(i)[0x40D] = 0;
        }
        for (j = 0; j < 2; j++) {
            if ((*(S328E9C **)&gGameState)->a[j] == 0) {
                RemoteShake_Detect(RemoteShake_Get(), (u8)j, gMatch + j * 0x170 + 0x410);
            }
        }
    }
}
#undef R
#undef W

/* Sets the runs, hits and innings of a team to zero. */
void Match_ResetTeam(u8 *p) {
    s32 i;
    p[0x885] = 1;
    p[0x886] = 0;
    p[0x887] = 0;
    p[5] = 0;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        p[0x884] = 0;
    }
    for (i = 0; i < 21; i++) {
        p[0x806 + i] = 0;
        p[0x81B + i] = 0;
        p[0x830 + i] = 0;
        p[0x845 + i] = 0;
        p[0x85A + i] = 0;
        p[0x86F + i] = 0;
    }
    for (i = 0; i < 40; i++) {
        p[0x7D8 + i] = 0xFF;
    }
    p[0x802] = 0xFF;
    p[0x801] = 0xFF;
    p[0x803] = 0;
    p[0x804] = 0;
    p[0x805] = 0;
}
typedef struct { u8 v[3]; } A3292C8;
typedef struct { u8 v[4]; } B3292C8;
__declspec(section ".rodata") static B3292C8 lbl_1_rodata_265EC = { { 9, 1, 3, 6 } };
__declspec(section ".rodata") static A3292C8 lbl_1_rodata_265F0 = { { 15, 10, 5 } };
__declspec(section ".rodata") static u8 lbl_1_rodata_265F4[12] = {
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0
};
#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)
/* Applies the rules of the match by mode: innings, home team, errors, wind, mercy rule. */
void Match_ApplyRules(void)
{
    union { B3292C8 s; s32 w; } b;
    A3292C8 a;
    b.s = lbl_1_rodata_265EC;
    a = lbl_1_rodata_265F0;
    G[0x2A] = a.v[(*(u32 *)(CFG + 0x14C) >> 3) & 3];
    G[0x29] = CFG[0x10];
    switch (CFG[0xD]) {
    case 0:
    case 0x80:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        break;
    case 3:
    case 8:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = 9;
        G[0x27] = 0;
        break;
    case 4:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = 1;
        G[0x26] = 1;
        G[1] = 9;
        G[0x27] = 0xA;
        *(u32 *)(CFG + 0x14C) &= ~0x180000;
        *(u32 *)(CFG + 0x14C) &= ~0x40000;
        *(u32 *)(CFG + 0x14C) &= ~0x20000;
        break;
    case 2:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        break;
    case 1:
    case 0xB:
        if (*(u16 *)(CFG + 4) == 1) {
            G[3] = 1;
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        } else {
            G[3] = 0;
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        }
        G[0x29] = CFG[0x10];
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        G[0xC] = CFG[0x11];
        if ((s8)CFG[0x12] < 0) CFG[0x12] = 1;
        break;
    }
}
#undef G
#undef CFG
#pragma legacy_struct_alignment reset

/* Sets up to which inning a tied match can go: the ninth, 12, 15 or 20. */
void Match_SetLastExtraInning(void) {
    u32 v = (((u32 *)gGameState)[0x14C / 4] >> 13) & 7;
    if (v == 0) {
        gMatch[0x28] = gMatch[1];
    } else if (v == 1) {
        gMatch[0x28] = 0xC;
    } else if (v == 2) {
        gMatch[0x28] = 0xF;
    } else if (v == 3) {
        gMatch[0x28] = 0x14;
    } else if (v == 4) {
        gMatch[0x28] = 0x14;
    }
}

/* Sets strikes, balls and outs to zero. */
void Match_ResetCount(void) {
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    gMatch[0x1C] = 0;
    gMatch[0x5C] = 0;
}
/* Notes the ballpark, the home team and which view of it is in use. */
void Match_RefreshPlace(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern u8 Team_GetHomeStadium(u8);
    u8 *p;
    *(s32 *)(gMatch + 8) = 0;
    if (gMatch[0x2B] == 2) {
        *(s32 *)(gMatch + 8) = 2;
    }
    if (((u8 *)gGameState)[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 1;
    }
    gMatch[4] = gGameState[0x1F];
    if (*(u16 *)(gGameState + 4) == 0) {
        gMatch[0xD] = gMatch[0xF75];
        gMatch[0xE] = gMatch[0x6D9];
        p = gMatch + 0xF74;
    } else {
        gMatch[0xD] = gMatch[0x6D9];
        gMatch[0xE] = gMatch[0xF75];
        p = gMatch + 0x6D8;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (*(u8 **)(p + 0x894) != 0) {
            gMatch[0xF] = (*(u8 **)(p + 0x894))[0x1A];
        } else {
            gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
        }
    } else if ((u8)(p[0] + 0xDF) <= 0x1F) {
        if (*(u8 **)(p + 0x894) != 0) {
            gMatch[0xF] = (*(u8 **)(p + 0x894))[0x1A];
        } else {
            gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
        }
    } else {
        gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
    }
}

/* Chooses the view of the ballpark for the opening scene and the end. */
void Match_SetEndPlace(void) {
    if (((u8 *)gGameState)[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 5;
    } else {
        *(s32 *)(gMatch + 8) = 4;
    }
}

/* Works out the wind of the ballpark at the start of the match. */
void Match_StartWind(void) {
    if (fn_1_329AD8() == 0) {
        Ballpark_ChangeWind(Stadium_Get(), 1);
    }
}

extern u8 lbl_1_bss_25A18[8];
int fn_1_329AD8(void);
int fn_1_329AD8(void) {
    return lbl_1_bss_25A18[0];
}

/* Lets the wind change with each batter. */
void Match_ChangeWind(void) {
    Ballpark_ChangeWind(Stadium_Get(), 0);
}
/* Decides whether it rains at the start and how hard; never under a roof. */
void Match_RollWeather(void) {
    typedef struct { u32 a : 11; u32 mode : 2; u32 rest : 19; } F329B0C;
    extern s32 Rand_Range(s32);
    extern s32 Ballpark_IsRoofClosed(void *);
    extern s32 Ballpark_SetRain(void *, s32, s32, s32);
    extern void *Stadium_Get(void);
    s32 mode = ((F329B0C *)(gGameState + 0x14C))->mode;
    u8 *p;
    if (fn_1_329AD8() != 0) {
        return;
    }
    if (Ballpark_IsRoofClosed(Stadium_Get()) != 0) {
        gMatch[0x16] = 0;
    } else if (mode == 0) {
        gMatch[0x16] = 0;
    } else if (mode == 1) {
        s32 r = Rand_Range(2);
        gMatch[0x16] = r + 1;
    } else if (mode == 2) {
        s32 r = Rand_Range(100);
        if (r > 10) {
            gMatch[0x16] = 0;
        } else if (r > 5) {
            gMatch[0x16] = 1;
        } else if (r > 2) {
            gMatch[0x16] = 2;
        } else {
            gMatch[0x16] = 3;
        }
    }
    gMatch[0x17] = gMatch[0x16];
    p = gMatch;
    if (Ballpark_SetRain(Stadium_Get(), p[0x14], p[0x12], p[0x16]) == 0) {
        gMatch[0x16] = 0;
    }
}

extern s32 Ballpark_SetRain(void *, s32, s32, s32);
/* With each batter lets the rain grow or ease by chance. */
void Match_ChangeWeather(void) {
    s32 mode = (*(u32 *)(gGameState + 0x14C) >> 19) & 3;

    if (mode != 0) {
        s32 level = gMatch[0x16];
        s32 roll = Rand_Range(100);
        u8 *state;

        if (roll < 2) {
            level--;
        } else if (roll < 4) {
            level++;
        }
        if (level > 3) {
            level = 3;
        }
        if (mode == 1) {
            if (level < 1) {
                level = 1;
            }
        } else if (mode == 2) {
            if (level < 0) {
                level = 0;
            }
        }
        gMatch[0x17] = gMatch[0x16];
        gMatch[0x16] = level;
        state = gMatch;
        if (Ballpark_SetRain(Stadium_Get(), state[0x14], state[0x12], state[0x16]) == 0) {
            gMatch[0x16] = 0;
        }
    }
}

extern void Math_SwapInts(s32 *, s32 *);
extern s32 Practice_IsFielding(void);
/* Tells each team whether a person or the machine plays it, by the number of players. */
void Match_AssignPlayers(void) {
    s32 a;
    s32 b;
    switch (((u8 *)gGameState)[0xE]) {
    case 0:
        if (gMatch[3] != 0) {
            a = 1;
            b = 0;
        } else {
            a = 0;
            b = 1;
        }
        if (gMatch[2] != 0) {
            Math_SwapInts(&a, &b);
        }
        break;
    case 1:
        a = 0;
        b = 0;
        break;
    case 2:
        a = 1;
        b = 1;
        break;
    }
    if (Practice_IsFielding() != 0) {
        (*(u8 **)(gMatch + 0x19EF0))[4] = 0;
        (*(u8 **)(gMatch + 0x19EF4))[4] = 0;
    } else {
        (*(u8 **)(gMatch + 0x19EF0))[4] = a;
        (*(u8 **)(gMatch + 0x19EF4))[4] = b;
    }
}

#pragma push
#pragma dont_inline off
typedef struct E329E74 { u8 f; u8 pad[7]; } E329E74;
/* Sets which team bats and which one is in the field in this half inning. */
void Match_AssignSides(void) {
    u32 i;
    for (i = 0; i < 40; i++) {
        gMatch[i * sizeof(E329E74) + 0xBF36] = 0;
        gMatch[i * sizeof(E329E74) + 0xC076] = 0;
    }
    if ((gMatch[2] ^ gMatch[3]) != 0) {
        *(u8 **)(gMatch + 0x19EF0) = gMatch + 0xF74;
        *(u8 **)(gMatch + 0x19EF4) = gMatch + 0x6D8;
        *(u8 **)(gMatch + 0x19F00) = gMatch + 0xE550;
        *(u8 **)(gMatch + 0x19F04) = gMatch + 0xDDD0;
    } else {
        *(u8 **)(gMatch + 0x19EF0) = gMatch + 0x6D8;
        *(u8 **)(gMatch + 0x19EF4) = gMatch + 0xF74;
        *(u8 **)(gMatch + 0x19F00) = gMatch + 0xDDD0;
        *(u8 **)(gMatch + 0x19F04) = gMatch + 0xE550;
    }
    ((void (*)(void))Match_AssignPlayers)();
}

#pragma inline_depth(8)
/* Puts in the match the nine fielders, the pitcher's hand and the batter, from the line-ups. */
void Match_RefreshFielders(void) {
    extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
    extern void Match_RefreshBatter(void);
    extern u8 Player_GetThrowingHand(void *);
    extern u16 Player_GetPitchingForm(void *);
    u8 *team = *(u8 **)(gMatch + 0x19EF4);
    s32 i;

    for (i = 0; i < 9; i++) {
        u8 idx = 0xFF;
        s32 j;
        for (j = 0; j < 40; j++) {
            if (i + 1 == (team + j * 6)[9]) {
                idx = (team + j * 6)[8];
                break;
            }
        }
        Match_FillSlot(gMatch + 0x19F98 + i * 0x18, team, idx);
    }
    gMatch[0x19] = Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0));
    *(u16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(void **)(gMatch + 0x19FA0));
    Match_RefreshBatter();
}
#pragma pop
/* Empties the three bases. */
void Bases_Clear(void) {
    gMatch[0x19F50] = 0xFF;
    *(s32 *)(gMatch + 0x19F58) = 0;
    gMatch[0x19F68] = 0xFF;
    *(s32 *)(gMatch + 0x19F70) = 0;
    gMatch[0x19F80] = 0xFF;
    *(s32 *)(gMatch + 0x19F88) = 0;
}

/* Erases the records of all the players of the match. */
void Match_ClearRecords(void) {
    extern void Memory_ClearBytes(void *, u32);
    Memory_ClearBytes(gMatch + 0xBF30, 0x280);
    Memory_ClearBytes(gMatch + 0xC1B0, 0x1C20);
    Memory_ClearBytes(gMatch + 0xDDD0, 0xF00);
}

/* Erases everything kept about the at-bats. */
void AtBat_ClearAll(void) {
    extern u8 *gAtBat;
    extern void Memory_ClearBytes(void *, u32);
    Memory_ClearBytes(gAtBat + 0x37568, 0x80);
    Memory_ClearBytes(gAtBat + 0x375E8, 0x6C);
    Memory_ClearBytes(gAtBat + 0x37654, 0x74);
    Memory_ClearBytes(gAtBat + 0x376D0, 0x80);
    Memory_ClearBytes(gAtBat + 0x37750, 0x20);
    Memory_ClearBytes(gAtBat + 0x37770, 0x3C);
    Memory_ClearBytes(gAtBat + 0x377AC, 0x54);
    Memory_ClearBytes(gAtBat + 0x37800, 0x100);
    Memory_ClearBytes(gAtBat, 0x34FDE);
    Memory_ClearBytes(gAtBat + 0x34FE0, 0x2588);
    Memory_ClearBytes(gAtBat + 0x37CEC, 0x578);
    Memory_ClearBytes(gAtBat + 0x38264, 0x230);
    Memory_ClearBytes(gAtBat + 0x384C4, 0xAC);
    Memory_ClearBytes(gAtBat + 0x38570, 0xD8);
    Memory_ClearBytes(gAtBat + 0x37CCC, 0x20);
    Memory_ClearBytes(gAtBat + 0x37C18, 0x28);
}
extern void Injury_ClearNotice(void);
extern void CpuSub_SetStep(s32);
void Match_ApplyPlaySettings(void);
extern s32 RemoteShake_Get();
extern u8 *lbl_1_bss_12060;
extern void Memory_ClearBytes(void *, u32);
extern s32 lbl_1_bss_12070[2];
extern s32 lbl_1_bss_1206C;
extern u8 lbl_1_data_125A98;
extern u8 *lbl_1_bss_12064;
typedef struct { u8 v[0x2C]; } P32A31C;
#pragma function_align 4
/* Prepares a new match: teams, rules, weather, records and first batter. */
void Match_Setup(void)
{
    s32 i;
    u32 j;
    Memory_ClearBytes(gMatch, 0x3C0);
    gMatch[0x64] = 0xFF;
    Injury_ClearNotice();
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x48 + i] = 0xFF;
    }
    gAtBat[0x38649] = 0xFF;
    gAtBat[0x38648] = 0xFF;
    Match_ResetTeam(gMatch + 0x6D8);
    Match_ResetTeam(gMatch + 0xF74);
    *(u8 **)(gMatch + 0xF68) = (u8 *)gGameState + 0x22;
    *(u8 **)(gMatch + 0x1804) = (u8 *)gGameState + 0x3B;
    Match_ApplyRules();
    Match_SetLastExtraInning();
    Match_ResetCount();
    Match_StartWind();
    Match_RollWeather();
    Match_AssignSides();
    Match_ClearRecords();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    for (i = 0; i < 40; i++) {
        for (j = 0; j < 8; j++) {
            (gMatch + (i * 90 + 0xC1F2))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD002))[j] = 0xFF;
            (gMatch + (i * 90 + 0xC202))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD012))[j] = 0xFF;
        }
    }
    for (i = 0; i < 2; i++) {
        P32A31C *pl = (P32A31C *)(gMatch + i * 0x89C + 0x7D0);
        u8 *e = gMatch + i * 0x89C + 0x6DF;
        for (j = 0; j < 40; j++) {
            P32A31C *p = &pl[e[j * 6 + 1]];
            u8 k = e[j * 6 + 2];
            if (k != 0) {
                if (k == 10) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x40;
                } else if (k == 1) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                    (*(u8 **)(p->v + 0x18))[1] |= 0x40;
                } else {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                }
            }
        }
    }
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
    }
    AtBat_ClearAll();
    gMatch[0] = 1;
    if (fn_1_329AD8() == 0) {
        u8 *cfg = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (*(u32 *)(cfg + 0x14C) >> 19) & 3, cfg[0x12], gMatch);
    }
    gMatch[0x5E] = 0;
    CpuSub_SetStep(0);
    gMatch[0x1A084] = 0xFF;
    gMatch[0x1A074] = 0xFF;
    lbl_1_bss_12070[0] = 0;
    lbl_1_bss_1206C = 0;
    gMatch[0x1A121] = 1;
    gMatch[0x1A120] = 1;
    lbl_1_data_125A98 = 0xFF;
    gMatch[0x1A122] = 0xFF;
    gMatch[0x1A123] = 0xFF;
    gMatch[0x1A124] = 0xFF;
    RemoteShake_Get();
    RemoteShake_Reset();
}
#pragma function_align reset

/* Puts the at-bat in its first state. */
void AtBat_ResetStates(void) {
    extern u8 *gAtBat;
    gAtBat[0x37568] = 0;
    gAtBat[0x375C2] = 0;
    gAtBat[0x375C1] = 0;
    gAtBat[0x375C4] = 0;
    gAtBat[0x375C3] = 0;
    gMatch[0x9C] = 0;
    gMatch[0x9D] = 0;
}

/* Prepares a new match and tells the announcer about it. */
void Match_Start(void) {
    extern void Announcer_UpdateMatchSetup(void *);
    extern void Match_Setup(void);
    extern void AtBat_ResetStates(void);
    extern void Match_InitPitcherStamina(void);
    Match_Setup();
    AtBat_ResetStates();
    Match_InitPitcherStamina();
    if (Announcer_Get() != 0) {
        Announcer_UpdateMatchSetup(Announcer_Get());
    }
}

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, (team + order * 6)[8]);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Puts in the match the batter, his side of the plate and the one after him. */
void Match_RefreshBatter(void) {
    extern s32 Lineup_GetNextSpot(s32 arg0);
    u8 *v = *(u8 **)(gMatch + 0x19EF0);
    u8 team = v[5];
    u8 idx = (v + team * 6)[8];
    Match_FillSlot(gMatch + 0x19F08, v, idx);
    gMatch[0x18] = Player_GetBattingSide(*(void **)(v + idx * 0x2C + 0x104));
    if (gMatch[0x18] == 2) {
        gMatch[0x18] = gMatch[0x19] ^ 1;
    }
    Match_FillSlot(gMatch + 0x19F38, v, idx);
    SetSlotFromOrder(gMatch + 0x19F20, v, Lineup_GetNextSpot(team));
}
#pragma pop
extern void Announcer_UpdateMatchSetup(void *);
extern void Match_Setup(void);
extern void AtBat_ResetStates(void);
extern void Match_InitPitcherStamina(void);
extern u8 Player_GetRecordTeam(void *);
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
/* Tells the spot of the batting order after a given one. */
s32 Lineup_GetNextSpot(s32 arg0) {
    return (arg0 + 1) % 9;
}

/* Fills again the data of the batter and the runners after a change. */
void Bases_RefreshRunners(void) {
    s32 off = 0;
    u8 *v;
    s32 i = 0;
    v = *(u8 **)(gMatch + 0x20000 - 0x6110);
    for (; i < 4; i++) {
        u8 *p = gMatch + off;
        if (*(u8 *)(p + 0x20000 - 0x60C8) != 0xFF) {
            Match_FillSlot(p + 0x20000 - 0x60C8, v, *(u8 *)(p + 0x20000 - 0x60C8));
        }
        off += 0x18;
    }
}

/* Fills one place of the match (batter, runner or fielder) with a player and his records. */
void Match_FillSlot(u8 *dst, u8 *src, u8 idx) {
    u8 *b;
    u8 *e;
    extern s32 Match_IsSuccessMode(void);
    dst[0] = idx;
    b = src + idx * 0x2C;
    dst[1] = src[0];
    e = b + 0xF8;
    *(u8 **)(dst + 4) = e;
    *(s32 *)(dst + 8) = *(s32 *)(b + 0x104);
    *(s32 *)(dst + 0xC) = *(s32 *)(b + 0x108);
    *(s32 *)(dst + 0x10) = *(s32 *)(b + 0x10C);
    *(s32 *)(dst + 0x14) = *(s32 *)(b + 0x110);
    if (Match_IsSuccessMode()) {
        dst[2] = Player_GetRecordTeam(*(void **)(e + 0xC));
    } else {
        dst[2] = src[1];
    }
    dst[3] = e[3];
}

s32 Lineup_GetNextSpot(s32);
void Stats_AddOne(u8 *);
void Match_RefreshBatter(void);
void Match_ChangeWeather(void);
void Match_ApplyPlaySettings(void);
void CpuSub_SetStep(s32);
void Ballpark_UpdateScoreboard(void *, s32);
/* Brings up the next batter: order, count, rain and wind. */
void Match_NextBatter(void) {
    u8 *p = *(u8 **)(gMatch + 0x19EF0);
    p[5] = Lineup_GetNextSpot(p[5]);
    Stats_AddOne(gMatch + 0x1E);
    Match_RefreshBatter();
    gAtBat[0x375C5] = gMatch[0x19F08];
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    Match_ChangeWind();
    Match_ChangeWeather();
    (*(u8 **)(gMatch + 0x19EF4))[0x885] = 0;
    Match_ApplyPlaySettings();
    CpuSub_SetStep(0);
    gMatch[0x99] = 0;
    gMatch[0x9A] = 0;
    Ballpark_UpdateScoreboard(Stadium_Get(), 0);
}

extern void AtBat_SetState(s32);
extern void Match_NextBatter(void);
void Match_KeepBatter(void);
void Match_EndBatterTurn(void);
/* Adds one to a number of a record, up to 255. */
void Stats_AddOne(u8 *p) {
    if (*p < 0xFF) {
        *p += 1;
    }
}

/* The same batter goes on with his at-bat. */
void Match_KeepBatter(void) {
    AtBat_SetState(7);
    ((u8 *)gField)[8] = 0;
}

/* After a play, brings up the next batter, unless it was a steal or a pickoff. */
void Match_EndBatterTurn(void) {
    u8 *p = gMatch;
    s32 v = p[0x3B];
    if (((u32)(v - 1) <= 2 || v == 6) && p[0x3D] == 0 && p[0x3A] == 0) {
        Match_KeepBatter();
    } else {
        p[0x3A] = 0;
        Match_NextBatter();
        AtBat_SetState(2);
    }
}

/* Closes a play: after a foul the same batter goes on. */
void Match_FinishPlay(void) {
    if (((u8 *)gField)[8] != 0) {
        Match_KeepBatter();
    } else {
        Match_EndBatterTurn();
    }
}

/* Tells whether the team of a match has a mark of its Arrange record on. */
s32 Team_HasOwnUniform(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x894);
    s32 r = 0;
    if (p != NULL && p[0x1B] != 0) {
        r = 1;
    }
    return r;
}

/* In practice, tells which uniform rule to use when Arrange teams meet. */
s32 Practice_GetUniformClash(void) {
    s32 Match_IsPracticeMode(void);
    if (Match_IsPracticeMode() != 0) {
        if (*(u16 *)(gGameState + 0x138) == 4 || *(u16 *)(gGameState + 0x138) == 5 || *(u16 *)(gGameState + 0x138) == 0) {
            if ((Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) != 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) == 0)
                || (Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) == 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) != 0)) {
                return 1;
            }
            if (*(u16 *)(gGameState + 0x138) == 4 || *(u16 *)(gGameState + 0x138) == 0) {
                if (Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) != 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) != 0) {
                    return 2;
                }
            }
            return 0;
        }
    }
    return 0;
}

/* Clears the last injury that was noted. */
void Injury_ClearNotice(void) {
    *(s32 *)(gMatch + 0x74) = 0;
    gMatch[0x6E] = 0xFF;
    *(u16 *)(gMatch + 0x6C) = 0xFF;
    gMatch[0x70] = 0;
    gMatch[0x6F] = 0;
}

/* Tells how many runners were on base when the pitch was thrown. */
s32 Bases_CountAtPitch(void) {
    s32 r = 0;
    u8 f = gMatch[0x20];
    if (f & 1) {
        r = 1;
    }
    if (f & 2) {
        r++;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Tells how many runners were on second and third when the pitch was thrown. */
s32 Bases_CountScoringAtPitch(void) {
    s32 r = 0;
    u8 f = gMatch[0x20];
    if (f & 2) {
        r = 1;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Plays a sound of the side at bat, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForBatter(u32 arg0) {
    u8 *p = gMatch;
    s32 side = p[2] ^ p[3];
    if (p[0x6C7] == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        switch (arg0) {
        case 0x2009: arg0 = 0x2065; break;
        case 0x200A: arg0 = 0x2066; break;
        case 0x2012: arg0 = 0x2067; break;
        case 0x200B: arg0 = 0x2068; break;
        case 0x200C: arg0 = 0x2069; break;
        case 0x200D: arg0 = 0x206A; break;
        case 0x2003: arg0 = 0x206B; break;
        case 0x204D: arg0 = 0x2072; break;
        case 0x204E: arg0 = 0x2073; break;
        case 0x2016: arg0 = 0x2074; break;
        case 0x2017: arg0 = 0x2075; break;
        case 0x2001: arg0 = 0x2076; break;
        case 0x2002: arg0 = 0x2077; break;
        case 0x2018: arg0 = 0x2078; break;
        case 0x2019: arg0 = 0x2079; break;
        case 0x201C: arg0 = 0x207C; break;
        case 0x200E: arg0 = 0x206E; break;
        case 0x200F: arg0 = 0x206F; break;
        case 0x2010: arg0 = 0x2070; break;
        case 0x2011: arg0 = 0x2071; break;
        case 0x2013: arg0 = 0x206D; break;
        }
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

/* Plays a sound of the side in the field, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForPitcher(u32 arg0) {
    u8 *p = gMatch;
    s32 side = (p[2] ^ p[3]) ^ 1;
    if (p[0x6C8] == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

extern s32 Match_IsLeagueMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
extern u8 *gMatchSeasonTotals;

typedef struct { u8 pad0[2]; u16 unk2; u8 pad4[0x52 - 4]; } Rec32BA68;
typedef struct { Rec32BA68 e[44]; } Side32BA68;
typedef struct { u8 unk0; u8 pad1[0x5A - 1]; } Bonus32BA68;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* Works out an earned run average from outs and runs. */
u16 Stats_CalcEra(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 27000 / arg0;
        arg0 += 5;
        arg0 /= 10;
        if (arg0 > 9999) {
            arg0 = 9999;
        }
    } else if (arg1 != 0) {
        arg0 = 9999;
    } else {
        arg0 = 0x3FFF;
    }
    return arg0;
}
typedef struct { u8 b; u8 r[0x2F]; } F32B2D4; typedef struct { u8 pad[0xDDD8]; F32B2D4 f[2][40]; } S32B2D4;
typedef struct { u16 v; u8 r[0x2A]; } E32B2D4;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
extern void fn_1_4E282C(u8 *, s32, u8);
typedef struct { u8 a, pa, b; u8 p[0x2D]; } E32B08C;
typedef struct { u8 p[0xDDD8]; E32B08C t[2][0x28]; } G32B08C;
typedef struct { u16 outs; u8 pad2[0x12]; u16 runs; u8 pad16[0x16]; } L32B08C;
typedef struct { u8 pad0[0x1C30]; L32B08C side[2][44]; } B32B08C;
#pragma dont_inline off
/* Runs per 27 outs (innings of 9), with one decimal. */
static inline u16 average32B08C(u32 outs, u32 runs) {
    if (outs != 0) {
        outs = runs * 27000 / outs;
        outs += 5;
        outs /= 10;
        if (outs > 9999) {
            outs = 9999;
        }
    } else if (runs != 0) {
        outs = 9999;
    } else {
        outs = 0x3FFF;
    }
    return outs;
}
static inline s32 simple32B08C(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B08C(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a pitcher's earned run average, with this match added. */
u16 Match_GetPlayerEra(u8 *arg0, s32 arg1) {
    s32 side = arg0 != gMatch + 0x6D8;
    u8 *s;
    u16 outs;
    u16 er;
    if (Match_IsSuccessMode()) {
        s = *(u8 **)(arg0 + arg1 * 0x2C + 0x110);
        return average32B08C(s[8], s[0xA]);
    }
    fn_1_4E282C(arg0, arg0[0], (u8)arg1);
    if (simple32B08C()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0xA0);
        if (v > 0x3FFF) return 0x3FFE;
        return v;
    } else {
        E32B08C *p;
    L32B08C *q;
    L32B08C *table;
                p = &((G32B08C *)gMatch)->t[side][arg1];
        table = ((B32B08C *)gMatchSeasonTotals)->side[side];
        q = &table[ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ];
        outs = q->outs;
        er = ((B32B08C *)gMatchSeasonTotals)->side[side][ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ].runs;
        if (extra32B08C()) {
            outs += p->a;
            er += p->b;
        }
        return average32B08C(outs, er);
    }
}
#pragma dont_inline reset

/* Gives the outs a pitcher has got, with this match added. */
s32 Match_GetPlayerOutsPitched(u8 *obj, s32 i) {
    s32 team = obj != gMatch + 0x6D8;
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[8];
    fn_1_4E282C(obj, obj[0], (u8)i);
    if (!Check32B2D4()) {
        u16 id;
        F32B2D4 *p = &((S32B2D4 *)gMatch)->f[team][i];
        id = ((E32B2D4 *)(gMatchSeasonTotals + team * 0x790 + 0x1C30))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B2D4()) id += p->b;
        return id;
    }
    return 0;
}
#pragma always_inline reset
#pragma dont_inline reset
typedef struct { u8 b; u8 r[0x2F]; } F32B464; typedef struct { u8 pad[0xDDDA]; F32B464 f[2][40]; } S32B464;
typedef struct { u16 v; u8 r[0x2A]; } E32B464;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives the earned runs a pitcher has allowed, with this match added. */
s32 Match_GetPlayerEarnedRuns(u8 *obj, s32 i) {
    s32 team = obj != gMatch + 0x6D8;
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[10];
    fn_1_4E282C(obj, obj[0], (u8)i);
    if (!Check32B464()) {
        u16 id;
        F32B464 *p = &((S32B464 *)gMatch)->f[team][i];
        id = ((E32B464 *)(gMatchSeasonTotals + team * 0x790 + 0x1C44))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B464()) id += p->b;
        return id;
    }
    return 0;
}
#pragma always_inline reset
#pragma dont_inline reset

/* Works out a batting average from at-bats and hits. */
u16 Stats_CalcAverage(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 10000 / arg0;
        arg0 += 5;
        arg0 /= 10;
    } else {
        arg0 = 0x3FF;
    }
    return arg0;
}

#pragma dont_inline off
typedef struct { u16 h0, h2; u8 pad4[0xA]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B628;
typedef struct { P32B628 p[44]; } T32B628;
typedef struct { u8 b[0x5A]; } R32B628;
typedef struct { u8 pad[0xC1B6]; R32B628 t[2][40]; } G32B628;
#pragma dont_inline off
#pragma ppc_iro_level 1
/* Hits per time at bat, in thousandths. */
static inline u16 average32B628(u32 atBats, u32 hits) {
    u32 rate;
    if (atBats != 0) {
        rate = hits * 10000 / atBats;
        rate += 5;
        rate /= 10;
    } else {
        rate = 0x3FF;
    }
    return rate;
}
static inline s32 simple32B628(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B628(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a player's batting average, with this match added. */
u16 Match_GetPlayerAverage(u8 *arg0, s32 arg1) {
    if (Match_IsSuccessMode()) {
        u8 *s = *(u8 **)(arg0 + arg1 * 0x2C + 0x10C);
        return average32B628(s[6] - s[0xF] - s[0x10] - s[0xD] - s[0xE], s[7]);
    }
    fn_1_4E282C(arg0, arg0[0], (u8)arg1);
    if (simple32B628()) {
        return *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9E);
    } else {
        u32 atBats;
    P32B628 *line;
    T32B628 *table;
    u32 hits;
    s32 side = arg0 != gMatch + 0x6D8;
        table = &((T32B628 *)gMatchSeasonTotals)[side];
        line = &table->p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ];
        hits = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h2;
        atBats = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (extra32B628()) {
            u8 *r = ((G32B628 *)gMatch)->t[side][arg1].b;
            atBats += r[0] - r[9] - r[10] - r[7] - r[8];
            hits += r[1];
        }
        return average32B628(atBats, hits);
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma ppc_iro_level 1
static inline int A32B890(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        return 1;
    }
    return 0;
}
static inline int B32B890(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}
typedef struct P32B890 { u16 h0; u8 pad2[0xC]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B890;
typedef struct T32B890 { P32B890 p[44]; } T32B890;
typedef struct R32B890 { u8 b[0x5A]; } R32B890;
typedef struct G32B890 { u8 pad[0xC1B6]; R32B890 t[2][40]; } G32B890;
/* Gives a player's at-bats, with this match added. */
u16 Match_GetPlayerAtBats(u8 *a, s32 idx) {
    s32 res = 0;
    if (Match_IsSuccessMode() != 0) {
        u8 *p = *(u8 **)(a + idx * 0x2C + 0x10C);
        res = p[6] - p[0xF] - p[0x10] - p[0xD] - p[0xE];
    } else if (!A32B890()) {
        s32 side = a != gMatch + 0x6D8;
        T32B890 *table = &((T32B890 *)gMatchSeasonTotals)[side];
        P32B890 *line = &table->p[(gMatch + side * 0x23C8 + idx)[0x77A0] ];
        res = ((T32B890 *)gMatchSeasonTotals)[side].p[(gMatch + side * 0x23C8 + idx)[0x77A0] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (B32B890()) {
            u8 *r = ((G32B890 *)gMatch)->t[side][idx].b;
            res += r[0] - r[9] - r[10] - r[7] - r[8];
        }
    }
    return res;
}
#pragma ppc_iro_level reset

/* Gives a player's hits, with this match added. */
u16 Match_GetPlayerHits(u8 *arg0, s32 arg1) {
    s32 value = 0;
    s32 side;

    if (Match_IsSuccessMode()) {
        value = (*(u8 **)(arg0 + arg1 * 0x2C + 0x10C))[7];
    } else if (!IsOffline32BA68()) {
        Side32BA68 *teams;
        side = arg0 != gMatch + 0x6D8;
        teams = (Side32BA68 *)gMatchSeasonTotals;
        value = teams[side].e[(gMatch + side * 0x23C8)[arg1 + 0x77A0]].unk2;
        if (HasBonus32BA68()) {
            value += ((Bonus32BA68 (*)[40])(gMatch + 0xC1B7))[side][arg1].unk0;
        }
    }
    return value;
}
#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void fn_1_4E282C(u8 *, s32, u8);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[8]; u16 v; u8 padA[0x48]; } Player_32BBE0;
typedef struct { Player_32BBE0 p[0x2C]; } Team_32BBE0;
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives a player's home runs, with this match added. */
u16 Match_GetPlayerHomeRuns(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return (*(u8 **)(self + idx * 0x2C + 0x10C))[0xA];
    }
    fn_1_4E282C(self, self[0], idx);
    if (IsAlone_32BBE0()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9C);
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != gMatch + 0x6D8;
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BBE0()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E46] + T_32BBE0(side)->p[b].v;
    }
    return T_32BBE0(side)->p[b].v;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void fn_1_4E282C(u8 *, s32, u8);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[0xA]; u16 v; u8 padC[0x46]; } Player_32BDB8;
typedef struct { Player_32BDB8 p[0x2C]; } Team_32BDB8;
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives a player's runs batted in, with this match added. */
u16 Match_GetPlayerRunsBattedIn(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return (*(u8 **)(self + idx * 0x2C + 0x10C))[0xB];
    }
    fn_1_4E282C(self, self[0], idx);
    if (IsAlone_32BDB8()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9A);
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != gMatch + 0x6D8;
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BDB8()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E45] + T_32BDB8(side)->p[b].v;
    }
    return T_32BDB8(side)->p[b].v;
}
#pragma pop

void Player_GetOtherPosition(void);
void fn_1_32BF90(void) {
    Player_GetOtherPosition();
}
#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}
static inline s32 Get32BF94(u8 *p, s32 v) {
    if (v != 0) {
        v = p[Clamp32BF94(v, 1, 9) + 0x62];
    }
    return v;
}
/* Tells how good a player is at his other positions: 1 poor, 2 fair, 3 good. */
s32 Player_GetSubPositionGrade(u8 *arg0) {
    u8 a;
    u8 b;
    s32 r;
    r = 0;
    a = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    b = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (a != 0) {
        a = Clamp32BF94(a, 1, 9);
        a = arg0[a + 0x62];
    }
    if (b != 0) {
        b = Clamp32BF94(b, 1, 9);
        b = arg0[b + 0x62];
    }
    if (a != 0 && b != 0) {
        r = 2;
        if ((s32)a >= 6 && (s32)b >= 6) {
            r = 3;
        }
        if ((s32)a <= 4 && (s32)b <= 4) {
            r = 1;
        }
    } else if (a != 0) {
        r = 2;
        if ((s32)a >= 6) {
            r = 3;
        }
        if ((s32)a <= 4) {
            r = 1;
        }
    } else if (b != 0) {
        r = 2;
        if ((s32)b >= 6) {
            r = 3;
        }
        if ((s32)b <= 4) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells in which groups a player can play: pitcher, catcher, infield, outfield. */
u32 Player_GetPositionGroups(u8 *arg0) {
    u8 v[3];
    u32 r = 0;
    s32 i;
    v[0] = arg0[0x62];
    v[1] = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    v[2] = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (v[0] != 1) {
        if (v[1] == 1) {
            v[1] = 0;
        }
        if (v[2] == 1) {
            v[2] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        switch (v[i]) {
        case 1: r = (u8)(r | 1); break;
        case 2: r |= 2; break;
        case 3: case 4: case 5: case 6: r = (u8)(r | 4); break;
        case 7: case 8: case 9: r = (u8)(r | 8); break;
        }
    }
    return r;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
/* Puts the panels, the sound and the at-bat back when the pause closes. */
void Match_ResumeFromPause(void) {
    extern s32 Match_IsPracticeMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Practice_IsSingleSkill(void);
    extern s32 Match_IsFullMatch(void);
    extern void *AtBatScene_Get(void);
    extern void AtBatScene_HideCall(void *);
    extern void AtBatScene_HideSkillStrip(void *);
    extern void AtBatScene_HidePitchCount(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern s8 *gGameState;
    extern u8 *gAtBat;
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x202F);
    }
    if (Match_IsPracticeMode() == 0 || *(u16 *)(gGameState + 0x138) != 3) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideCall(AtBatScene_Get());
        }
    }
    if (Match_IsFullMatch() != 0) {
        gAtBat[0x3777A] = 0x78;
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
            AtBatScene_HidePitchCount(AtBatScene_Get());
        }
    }
    if (Match_IsPracticeMode() != 0) {
        switch (*(u16 *)(gGameState + 0x138)) {
        case 0:
        case 1:
        case 2:
            gAtBat[0x37568] = 1;
            break;
        case 3:
        case 4:
        case 5:
            gAtBat[0x37568] = 7;
            break;
        }
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (gMatch[0x1A0B0] != 0) {
            gAtBat[0x37568] = 7;
        } else {
            gAtBat[0x37568] = 1;
        }
    } else {
        gAtBat[0x37568] = 7;
    }
    gMatch[0x21] = 1;
    gMatch[0x3CA] = 0;
}

extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);
extern void Hud_ShowCall(s32);
extern s32 Practice_IsSingleSkill(void);
extern s32 Match_IsFullMatch(void);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshSkillStrip(void *);
extern void AtBatScene_ShowPitchCount(void *);
extern void AtBatScene_ShowRunnerPanels(void *);
/* Hides the panels and stops what is running when the pause opens. */
void Match_PrepareForPause(void) {
    if (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) != 3 && AtBatScene_Get() != 0) {
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
    Hud_ShowCall(8);
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    if (Match_IsFullMatch() != 0) {
        if (AtBatScene_Get() != 0) {
            if (gAtBat[0x375D8] == 2) {
                AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
                AtBatScene_RefreshBatterPanel(AtBatScene_Get());
            }
            AtBatScene_RefreshSkillStrip(AtBatScene_Get());
            AtBatScene_ShowPitchCount(AtBatScene_Get());
        }
        if (gMatch[0x4E] == 0) {
            gAtBat[0x3777A] = 0xFF;
            if (AtBatScene_Get() != 0) {
                AtBatScene_ShowRunnerPanels(AtBatScene_Get());
            }
        }
    }
    gGameState[0x2AB] = 1;
    *(u16 *)(gGameState + 0x2AC) = 0;
    gGameState[0x2AE] = 0;
    gMatch[0x23] = 0;
    gMatch[0x24] = 0;
}
/* Reads the pause button of both controllers and notes who paused. */
void Match_ReadPauseButton(void) {
    extern void *Input_GetPad(s32);
    extern void Match_PrepareForPause(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    u32 pad0;
    u32 pad1;
    if (gMatch[0x3D2] == 0 && gMatch[0x21] == 0 && gMatch[0x3D4] == 0) {
        if (gMatch[0x3D8] != 0) {
            gMatch[0x3D8] = 0;
            gMatch[0x22] = gMatch[0x3D9];
            *(u16 *)(gMatch + 0x62) = 0;
            gMatch[0x24] = 0;
        } else {
            (*(u16 *)(gGameState + 0x2AC))++;
            if (*(u16 *)(gGameState + 0x2AC) > 0x1E) {
                gGameState[0x2AB] = 0;
            }
            if (((u8 *)gGameState)[0x2AB] != 0) {
                pad0 = *(u32 *)((u8 *)Input_GetPad(0) + 0x14);
                pad1 = *(u32 *)((u8 *)Input_GetPad(1) + 0x14);
            } else {
                pad0 = *(u32 *)((u8 *)Input_GetPad(0) + 0x10);
                pad1 = *(u32 *)((u8 *)Input_GetPad(1) + 0x10);
            }
            if (pad0 & 1) {
                gMatch[0x22] = 1;
                gMatch[0x3D9] = 1;
            } else if (pad1 & 1) {
                if (*(u8 *)(gGameState + 0xE) == 1 || gMatch[0x4E] != 0) {
                    gMatch[0x22] = 2;
                    gMatch[0x3D9] = 2;
                }
            }
            if (gMatch[0x22] != 0) {
                Match_PrepareForPause();
                gMatch[0x3CA] = 2;
                Sound_PlayEffect(Engine_GetSound(), 0x2031);
            }
        }
    }
}

/* Reserves the memory of the state of the match. */
s32 Match_Allocate(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
    gMatch = Heap_Alloc(gMem1Heap, 0x1A130, 0x20);
    if (gMatch == 0) {
        return 0;
    }
    Match_ClearAll();
    return 1;
}

/* Frees the memory of the state of the match. */
void Match_Free(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
}
u8 *gMatch;
u8 *lbl_1_bss_1205C;
u8 *lbl_1_bss_12060;
u8 *lbl_1_bss_12064;
u8 **lbl_1_bss_12068;
s32 lbl_1_bss_1206C;
s32 lbl_1_bss_12070[2];
/* Erases the whole state of the match. */
void Match_ClearAll(void) {
    memset(gMatch + 0x3E0, 0, 0x2E0);
    memset(gMatch + 0xC1B0, 0, 0x1C20);
    memset(gMatch + 0xDDD0, 0, 0xF00);
    memset(gMatch + 0x19F08, 0, 0x30);
    memset(gMatch + 0x19F38, 0, 0x60);
    memset(gMatch + 0x19F98, 0, 0xD8);
    memset(gMatch, 0, 0x3C0);
    memset(gMatch + 0x77A0, 0, 0x4790);
    memset(gMatch + 0x6C0, 0, 0x15);
    memset(gMatch + 0x6D8, 0, 0x1138);
    memset(gMatch + 0x19EF0, 0, 0x18);
    memset(gMatch + 0x1A070, 0, 0x10);
    memset(gMatch + 0x1A080, 0, 0x10);
    memset(gMatch + 0x1A090, 0, 0x18);
    *(s32 *)(gMatch + 0x1A0A8) = 0;
    memset(gMatch + 0x3C0, 0, 0x1E);
    memset(gMatch + 0xECD0, 0, 0xB220);
    memset(gMatch + 0x1A0AC, 0, 4);
    memset(gMatch + 0x1A0B0, 0, 0x70);
    lbl_1_bss_1205C = 0;
    lbl_1_bss_12060 = 0;
    lbl_1_bss_12064 = 0;
    lbl_1_bss_12068 = 0;
    lbl_1_bss_1206C = 0;
    lbl_1_bss_12070[0] = 0;
    gMatch[0x1A120] = 0;
    gMatch[0x1A121] = 0;
    gMatch[0x1A122] = 0;
    gMatch[0x1A123] = 0;
    gMatch[0x1A124] = 0;
}

/* Clears the numbers a Success match keeps about your player. */
void SuccessMatch_ClearProgress(Clr32C940 *arg0) {
    s32 i, j;
    for (i = 0; i < 13; i++) arg0->a[i] = 0;
    for (j = 0; j < 9; j++) {
        for (i = 0; i < 4; i++) arg0->m[i][j] = 0;
    }
    for (i = 0; i < 14; i++) arg0->b[i] = 0;
}

/* Opens the scene with the last picture of the match. */
void *ResultScene_Open(void *arg0) {
    void *p;
    if (lbl_1_bss_12078[0] != 0) {
        return lbl_1_bss_12078[0];
    }
    p = Memory_New(0x1B30);
    if (p != 0) {
        p = ResultScene_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_12078[0] = p;
    return p;
}

/* Closes the scene with the last picture of the match. */
void ResultScene_Close(void) {
    extern void* lbl_1_bss_12078[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_12078[0] != 0) {
        if (lbl_1_bss_12078[0] != 0) {
            Task_Kill(lbl_1_bss_12078[0]);
            lbl_1_bss_12078[0] = 0;
        }
    }
}

/* Prepares the scene with the last picture of the match. */
void *ResultScene_Create(u8 *arg0) {
    FieldScene_Create(arg0, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_125BF8);
    *(s32 *)(arg0 + 0x1A28) = 0;
    arg0[0x1A2C] = 0;
    arg0[0x1A2D] = 0;
    Pane_Create(arg0 + 0x1A30);
    *(s32 *)(arg0 + 0x1B10) = 0;
    *(s32 *)(arg0 + 0x1B14) = 0;
    *(s32 *)(arg0 + 0x1B1C) = 0;
    *(s32 *)(arg0 + 0x1B20) = 0;
    *(s32 *)(arg0 + 0x1A0C) = 0;
    *(s32 *)(arg0 + 0x1A10) = 0;
    *(s32 *)(arg0 + 0x1A14) = 0;
    *(s32 *)(arg0 + 0x1A18) = 0;
    *(s32 *)(arg0 + 0x1A1C) = 0;
    *(s32 *)(arg0 + 0x1A20) = 0;
    *(s32 *)(arg0 + 0x1B24) = 0;
    *(s32 *)(arg0 + 0x1B28) = 0;
    *(s32 *)(arg0 + 0x1B2C) = 0;
    *(s32 *)(arg0 + 0x38) = 1;
    return arg0;
}

extern void Screen_DetachNode(void *);
#pragma cplusplus on
/* Lets go of the figures and models of that scene. */
extern "C" void ResultScene_Release(void *arg0) {
    V31A444 *obj = *(V31A444 **)((u8 *)arg0 + 0x1B14);
    u8 *p;
    s32 i;
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(V31A444 **)((u8 *)arg0 + 0x1B14) = 0;
    }
    p = (u8 *)arg0;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 0x1A28); i++) {
        V31A444 *q = *(V31A444 **)(p + 0x1A0C);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(V31A444 **)(p + 0x1A0C) = 0;
        }
        p += 4;
    }
    Screen_DetachNode((u8 *)arg0 + 0x1A30);
    FieldScene_Release(arg0);
    lbl_1_bss_12078[0] = 0;
}
#pragma cplusplus reset

void *lbl_1_data_125BF8[16] = {
    0, 0, (void *)ResultScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)ResultScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)ResultScene_Build,
    (void *)ResultScene_RequestFiles, (void *)FieldScene_WaitFiles, (void *)ResultScene_Update, (void *)FieldScene_UpdateLeave, 0
};
void * gInjuryScene[1];
u8 lbl_1_bss_1344C;

#pragma cplusplus on
RumbleState lbl_1_bss_12018[1];
#pragma cplusplus reset
u32 lbl_1_bss_13428[3];
u32 lbl_1_bss_1343C[3];
