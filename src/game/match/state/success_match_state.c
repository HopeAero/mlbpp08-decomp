/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void *Engine_GetFiles(void);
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
extern void *MotionFiles_Get(void);
void MatchState_EnterPreparation();
void MatchState_EnterInjury();
s32 Scene_IsMatchBack(u8 *arg0);
extern void SuccessMatchState_NextStep(void *);
extern void Sound_FadeOutMusic(void *, s32);
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
extern s32 SuccessMatch_GetOccasion(void);
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
extern s8 lbl_1_bss_11FC0;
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
typedef struct { V12D v; s32 d; } V16E;
extern void QuickPlayScreen_StartBuilding(void *);
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void *ExhibitionMatchState_Create(s32);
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
extern void *Engine_GetSound(void);
extern void LoadingSign_Show(s32);
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern u32 QuickPlay_GetAskedScreen(u8 *);
extern void QuickPlayScreen_ReleaseFiles(void *);
extern void Scene_RequestChange(void *, u32);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_AskReset(void *);
extern void CommentaryTask_StartConditions(void *);
extern void MatchState_ResetForReturn(void *);
void *Stadium_Get(void);
extern void Fade_CoverWith(int, int, int, int);
extern void SuccessMatchState_SetLevelStep(s32 *, s32, s32);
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

void MatchState_CreateBallpark(void *);

void* MatchState_GetCutIns(void);

void FileLoader_ReleaseList(void *, s32);

void Task_Kill(void *);

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

static V16E s_2F3554_dst[7];
static V12D s_2F3554_src0;
static V12D s_2F3554_src1;
static V12D s_2F3554_src2;
static V12D s_2F3554_src3;
static V12D s_2F3554_src4;
static V12D s_2F3554_src5;
static V12D s_2F3554_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

static V16E s_2F391C_dst[7];
static V12D s_2F391C_src0;
static V12D s_2F391C_src1;
static V12D s_2F391C_src2;
static V12D s_2F391C_src3;
static V12D s_2F391C_src4;
static V12D s_2F391C_src5;
static V12D s_2F391C_src6;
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

extern s32 Fade_IsRunning();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

static V16E s_2F63B4_dst[6];
static V12D s_2F63B4_src0;
static V12D s_2F63B4_src1;
static V12D s_2F63B4_src2;
static V12D s_2F63B4_src3;
static V12D s_2F63B4_src4;
static V12D s_2F63B4_src5;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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

void Defense_PrepareFormations(void);

#pragma pool_data on

#pragma pool_data reset

void MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);

static V16E s_2F8534_dst[31];
static V12D s_2F8534_src0;
static V12D s_2F8534_src1;
static V12D s_2F8534_src2;
static V12D s_2F8534_src3;
static V12D s_2F8534_src4;
static V12D s_2F8534_src5;
static V12D s_2F8534_src6;
static V12D s_2F8534_src7;
static V12D s_2F8534_src8;
static V12D s_2F8534_src9;
static V12D s_2F8534_src10;
static V12D s_2F8534_src11;
static V12D s_2F8534_src12;
static V12D s_2F8534_src13;
static V12D s_2F8534_src14;
static V12D s_2F8534_src15;
static V12D s_2F8534_src16;
static V12D s_2F8534_src17;
static V12D s_2F8534_src18;
static V12D s_2F8534_src19;
static V12D s_2F8534_src20;
static V12D s_2F8534_src21;
static V12D s_2F8534_src22;
static V12D s_2F8534_src23;
static V12D s_2F8534_src24;
static V12D s_2F8534_src25;
static V12D s_2F8534_src26;
static V12D s_2F8534_src27;
static V12D s_2F8534_src28;
static V12D s_2F8534_src29;
static V12D s_2F8534_src30;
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

extern void MatchState_EnterHandOver(void *, s32);

#pragma pool_data on

#pragma pool_data reset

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

extern void MatchState_CreateStadium(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Sound_PlayMusic(void *, s32, s32);

void Ballpark_Show(void *, s32);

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

void *SuccessMatchState_Create(void *);
void SuccessMatchState_CreateSteps(s32 *);
void fn_1_30BA50(int *, int);
extern void *lbl_1_data_124C58[];

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

/* Creates a Success match and hangs it from its owner. */
extern "C" void *SuccessMatchState_Open(void *arg0, s32 arg1) {
    void *obj = Memory_New(0x3afc);
    if (obj != 0) {
        obj = SuccessMatchState_Create(obj);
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
#pragma cplusplus reset
}
#pragma cplusplus reset
/* Prepares a Success match. */
void *SuccessMatchState_Create(void *arg0) {
    extern void *lbl_1_data_124C58[];
    void MatchState_Create(s32);
    void SuccessMatchState_CreateSteps(s32 *);
    void fn_1_30BA50(int *, int);
    s32 p = (s32)arg0;
    MatchState_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_124C58);
    *(s32 *)(p + 0x3AA8) = 0;
    *(s32 *)(p + 0x3AAC) = 0;
    *(s32 *)(p + 0x3AB0) = 0;
    *(s32 *)(p + 0x3AB4) = 0;
    *(s32 *)(p + 0x3AB8) = 0;
    *(u8 *)(p + 0x3ABC) = 0;
    *(s32 *)(p + 0x3AC0) = 0;
    SuccessMatchState_CreateSteps((s32 *)(p + 0x3AC4));
    fn_1_30BA50((int *)(p + 0x3AC4), p);
    return (void *)p;
}

/* Takes apart a Success match. */
void *SuccessMatchState_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SuccessMatchState_DestroySteps((int)(arg0 + 0x3AC4), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SuccessMatchState_RunStates(void *);
/* One frame of a Success match: its own states and then the ones shared by all modes. */
void SuccessMatchState_Update(void *arg0) {
    SuccessMatchState_RunStates(arg0);
    MatchState_Update(arg0);
}

#pragma cplusplus on
/* files to load for this mode, zero at the end; entries 3 to 5 are filled in by SuccessMatchState_RequestEmblems */
static s32 s_fileList[9] = { 0x84, 0x219, 0x84F, 0, 0, 0, 0xD01, 0x6AB, 0 };
class Obj309568 { public: virtual ~Obj309568(); };
/* Lets go of everything a Success match used. */
extern "C" void SuccessMatchState_Release(u8 *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseStadium(arg0);
    if (*(Obj309568 **)(arg0 + 0x3AB0) != 0) {
        delete *(Obj309568 **)(arg0 + 0x3AB0);
        *(Obj309568 **)(arg0 + 0x3AB0) = 0;
    }
    if (*(Obj309568 **)(arg0 + 0x3AB4) != 0) {
        delete *(Obj309568 **)(arg0 + 0x3AB4);
        *(Obj309568 **)(arg0 + 0x3AB4) = 0;
    }
    if (*(Obj309568 **)(arg0 + 0x3AB8) != 0) {
        delete *(Obj309568 **)(arg0 + 0x3AB8);
        *(Obj309568 **)(arg0 + 0x3AB8) = 0;
    }
    FileLoader_ReleaseList(Engine_GetFiles(), (s32)s_fileList);
    MatchState_Release(arg0);
}
#pragma cplusplus reset

/* First preparation of a Success match. */
s32 SuccessMatchState_Init(u8 *arg0) {
    void *p;
    extern void *Node_Init(void *);
    extern u8 *gMatch;
    M2C_UNK MatchState_Init();
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    *(void **)(arg0 + 0x3AB8) = p;
    ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(arg0 + 0x3AB8), Engine_GetRootNode());
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    *(void **)(arg0 + 0x3AB4) = p;
    ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(arg0 + 0x3AB4), Engine_GetRootNode());
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    *(void **)(arg0 + 0x3AB0) = p;
    ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(arg0 + 0x3AB0), Engine_GetRootNode());
    MatchState_Init(arg0);
    gMatch[0x20000 - 0x5F50] = 1;
    return 1;
}

/* Gives the files that only a Success match loads. */
u8 *SuccessMatchState_GetHudFiles(void) {
    return (u8 *)s_fileList;
}

extern s8 lbl_1_bss_11FB8;
void SuccessMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_RunSetup(u8 *arg0);
void SuccessMatchState_RunField(u8 *arg0);
void SuccessMatchState_RunQuickPlay(u8 *arg0);
void fn_1_30B9C8(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_309704 { V12D v; char *label; } Step_309704;
Step_309704 lbl_1_data_1242B0[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1242F0 = { 0, -1, (s32)SuccessMatchState_RunSetup };
V12D lbl_1_data_1242FC = { 0, -1, (s32)SuccessMatchState_RunField };
V12D lbl_1_data_124308 = { 0, -1, (s32)SuccessMatchState_RunQuickPlay };
V12D lbl_1_data_124314 = { 0, -1, (s32)fn_1_30B9C8 };
/* Runs the own states of a Success match. */
void SuccessMatchState_RunStates(void *arg0) {
    if (!lbl_1_bss_11FB8) {
        lbl_1_data_1242B0[0].v = lbl_1_data_1242F0;
        lbl_1_data_1242B0[1].v = lbl_1_data_1242FC;
        lbl_1_data_1242B0[2].v = lbl_1_data_124308;
        lbl_1_data_1242B0[3].v = lbl_1_data_124314;
        lbl_1_bss_11FB8 = 1;
    }
    ((u8 *)arg0)[0x65] = 0;
    ((u8 *)arg0)[0x66] = 0;
    SuccessMatchState_RunLevel((u8 *)arg0 + 0x3AC4, lbl_1_data_1242B0, 4);
}
#pragma pop

extern s8 lbl_1_bss_11FB9;
extern void SuccessMatchState_RunLevel(void *, void *, s32);
#pragma pool_data on
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_CreateBallpark(u8 *arg0);
void SuccessMatchState_WaitBallpark(u8 *arg0);
void SuccessMatchState_RequestEmblems(u8 *arg0);
void SuccessMatchState_WaitEmblems(u8 *arg0);
void SuccessMatchState_ChooseStart(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_3097D8 { V12D v; char *label; } Step_3097D8;
Step_3097D8 lbl_1_data_124338[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_124388 = { 0, -1, (s32)SuccessMatchState_CreateBallpark };
V12D lbl_1_data_124394 = { 0, -1, (s32)SuccessMatchState_WaitBallpark };
V12D lbl_1_data_1243A0 = { 0, -1, (s32)SuccessMatchState_RequestEmblems };
V12D lbl_1_data_1243AC = { 0, -1, (s32)SuccessMatchState_WaitEmblems };
V12D lbl_1_data_1243B8 = { 0, -1, (s32)SuccessMatchState_ChooseStart };
/* Runs the preparation of a Success match before choosing between the field and quick play. */
void SuccessMatchState_RunSetup(u8 *arg0) {
    if (!lbl_1_bss_11FB9) {
        lbl_1_data_124338[0].v = lbl_1_data_124388;
        lbl_1_data_124338[1].v = lbl_1_data_124394;
        lbl_1_data_124338[2].v = lbl_1_data_1243A0;
        lbl_1_data_124338[3].v = lbl_1_data_1243AC;
        lbl_1_data_124338[4].v = lbl_1_data_1243B8;
        lbl_1_bss_11FB9 = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_124338, 5);
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Creates the ballpark of a Success match and asks for its files. */
void SuccessMatchState_CreateBallpark(u8 *arg0) {
    MatchState_CreateBallpark(arg0);
    ((void (*)(void *))MatchState_RequestBallpark)(arg0);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the ballpark is ready (Success). */
void SuccessMatchState_WaitBallpark(u8 *arg0)
{
    extern void Ballpark_Show(void *, s32);
    if (MatchState_IsBallparkLoaded() != 0) {
        Ballpark_Show(Stadium_Get(), 0);
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

/* Asks for the emblems of the two teams and the files of the ballpark for Success. */
void SuccessMatchState_RequestEmblems(u8 *arg0)
{
    extern u8 *gMatch;
    extern void *Team_GetNameFile(void *);
    extern void *Stadium_GetRunnerDiagramFile(void);
    u8 *p = gMatch;
    if (p[0x6D9] > p[0xF75]) {
        s_fileList[3] = (s32)Team_GetNameFile(p + 0xF74);
        s_fileList[4] = (s32)Team_GetNameFile(gMatch + 0x6D8);
    } else {
        s_fileList[3] = (s32)Team_GetNameFile(p + 0x6D8);
        s_fileList[4] = (s32)Team_GetNameFile(gMatch + 0xF74);
    }
    s_fileList[5] = (s32)Stadium_GetRunnerDiagramFile();
    FileLoader_RequestList(Engine_GetFiles(), (s32)s_fileList);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until those files are loaded in Success. */
void SuccessMatchState_WaitEmblems(u8 *arg0) {
    if (FileLoader_AreLoaded(Engine_GetFiles(), (s32)s_fileList) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

extern s32 Player_GetId(void *);
extern void SuccessMatch_ClearProgress(void *);
extern s32 fn_1_1CBA58(void);
/* Prepares a Success match, finds your player in the team and chooses between the field and quick play. */
void SuccessMatchState_ChooseStart(u8 *arg0) {
    s32 i;
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(*(s32 *)(arg0 + 0x60));
    for (i = 0; i < 40; i++) {
        if ((u16)Player_GetId(gMatch + i * 0xE4 + 0x77C8) == 0xFA1) {
            *(s16 *)(gMatch + 0x20000 - 0x5F38) = i;
            break;
        }
    }
    SuccessMatch_ClearProgress(gMatch + 0x20000 - 0x5F20);
    if (fn_1_1CBA58() != 0) {
        SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 1);
    } else {
        SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 2);
    }
}

extern s8 lbl_1_bss_11FBA;
#pragma use_lmw_stmw on
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_CreateField(void *arg0);
void SuccessMatchState_RunLoad(u8 *arg0);
void SuccessMatchState_PrepareMatch(u8 *arg0);
void SuccessMatchState_RunFaces(u8 *arg0);
void SuccessMatchState_RunIntro(u8 *arg0);
void SuccessMatchState_RunPlay(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_309B20 { V12D v; char *label; } Step_309B20;

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_1243D4[1] = { 0 };
s32 lbl_1_data_1243D8[2] = { 0, 0 };
Step_309B20 lbl_1_data_1243E0[6] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_124440 = { 0, -1, (s32)SuccessMatchState_CreateField };
V12D lbl_1_data_12444C = { 0, -1, (s32)SuccessMatchState_RunLoad };
V12D lbl_1_data_124458 = { 0, -1, (s32)SuccessMatchState_PrepareMatch };
V12D lbl_1_data_124464 = { 0, -1, (s32)SuccessMatchState_RunFaces };
V12D lbl_1_data_124470 = { 0, -1, (s32)SuccessMatchState_RunIntro };
V12D lbl_1_data_12447C = { 0, -1, (s32)SuccessMatchState_RunPlay };
/* Runs a Success match while it is seen in the field. */
void SuccessMatchState_RunField(u8 *arg0) {
    if (!lbl_1_bss_11FBA) {
        lbl_1_data_1243E0[0].v = lbl_1_data_124440;
        lbl_1_data_1243E0[1].v = lbl_1_data_12444C;
        lbl_1_data_1243E0[2].v = lbl_1_data_124458;
        lbl_1_data_1243E0[3].v = lbl_1_data_124464;
        lbl_1_data_1243E0[4].v = lbl_1_data_124470;
        lbl_1_data_1243E0[5].v = lbl_1_data_12447C;
        lbl_1_bss_11FBA = 1;
    }
    arg0[0x65] = 1;
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_1243E0, 6);
}
#pragma pop
#pragma use_lmw_stmw reset
const s32 lbl_1_rodata_25F98[2] = { 0, 0 };
const s32 lbl_1_rodata_25FA0[2] = { 1707, 0 };

/* Creates the ballpark, the models and the comments of a Success match. */
void SuccessMatchState_CreateField(void *arg0) {
    extern void MatchState_CreateCommentary(void *);
    extern void Match_RefreshPlace(void);
    extern const f32 lbl_1_rodata_25FA8;
    Fade_SetOpacity(1.0f);
    Match_RefreshPlace();
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_ResetForStart(arg0);
    Defense_PrepareFormations();
    SuccessMatchState_NextStep((u8 *)arg0 + 0x3AC4);
}
extern s8 lbl_1_bss_11FBB;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_RequestMotionFiles(u8 *arg0);
void SuccessMatchState_WaitMotionFiles(u8 *arg0);
void SuccessMatchState_RequestPanels(u8 *arg0);
void SuccessMatchState_WaitPanels(u8 *arg0);
void SuccessMatchState_CreateCutIns(u8 *arg0);
void SuccessMatchState_WaitCutIns(u8 *arg0);
void SuccessMatchState_RequestLastFiles(u8 *arg0);
void SuccessMatchState_WaitLastFiles(u8 *arg0);
void fn_1_30A040(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_309C84 { V12D v; char *label; } Step_309C84;

s32 lbl_1_data_124488[1] = { 0 };
s32 lbl_1_data_12448C[1] = { 0 };
s32 lbl_1_data_124490[1] = { 0 };
s32 lbl_1_data_124494[1] = { 0 };
s32 lbl_1_data_124498[1] = { 0 };
s32 lbl_1_data_12449C[1] = { 0 };
s32 lbl_1_data_1244A0[1] = { 0 };
s32 lbl_1_data_1244A4[1] = { 0 };
s32 lbl_1_data_1244A8[2] = { 0, 0 };
Step_309C84 lbl_1_data_1244B0[9] = {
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
V12D lbl_1_data_124540 = { 0, -1, (s32)SuccessMatchState_RequestMotionFiles };
V12D lbl_1_data_12454C = { 0, -1, (s32)SuccessMatchState_WaitMotionFiles };
V12D lbl_1_data_124558 = { 0, -1, (s32)SuccessMatchState_RequestPanels };
V12D lbl_1_data_124564 = { 0, -1, (s32)SuccessMatchState_WaitPanels };
V12D lbl_1_data_124570 = { 0, -1, (s32)SuccessMatchState_CreateCutIns };
V12D lbl_1_data_12457C = { 0, -1, (s32)SuccessMatchState_WaitCutIns };
V12D lbl_1_data_124588 = { 0, -1, (s32)SuccessMatchState_RequestLastFiles };
V12D lbl_1_data_124594 = { 0, -1, (s32)SuccessMatchState_WaitLastFiles };
V12D lbl_1_data_1245A0 = { 0, -1, (s32)fn_1_30A040 };
/* Loads what the field of a Success match needs, step by step. */
void SuccessMatchState_RunLoad(u8 *arg0) {
    if (!lbl_1_bss_11FBB) {
        lbl_1_data_1244B0[0].v = lbl_1_data_124540;
        lbl_1_data_1244B0[1].v = lbl_1_data_12454C;
        lbl_1_data_1244B0[2].v = lbl_1_data_124558;
        lbl_1_data_1244B0[3].v = lbl_1_data_124564;
        lbl_1_data_1244B0[4].v = lbl_1_data_124570;
        lbl_1_data_1244B0[5].v = lbl_1_data_12457C;
        lbl_1_data_1244B0[6].v = lbl_1_data_124588;
        lbl_1_data_1244B0[7].v = lbl_1_data_124594;
        lbl_1_data_1244B0[8].v = lbl_1_data_1245A0;
        lbl_1_bss_11FBB = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_1244B0, 9);
    if (SuccessMatchState_IsInnerOver(arg0 + 0x3AC4, 9) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}
#pragma pop

/* Asks for the motions of the players (Success). */
void SuccessMatchState_RequestMotionFiles(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MotionFiles_Get();
    MotionFiles_RequestShared();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the motions of the players are loaded (Success). */
void SuccessMatchState_WaitMotionFiles(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

/* Asks for the files of the panels (Success). */
void SuccessMatchState_RequestPanels(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    Match_RequestHudFiles();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the files of the panels are loaded (Success). */
void SuccessMatchState_WaitPanels(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

/* Creates the cut-in pictures (Success). */
void SuccessMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void SuccessMatchState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the cut-in pictures are ready (Success). */
void SuccessMatchState_WaitCutIns(u8 *arg0)
{
    extern s32 CutIn_IsLoaded(void *);
    extern void SuccessMatchState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

/* Asks for the last files of a Success match. */
void SuccessMatchState_RequestLastFiles(u8 *arg0) {
    extern const s32 lbl_1_rodata_25F98[];
    extern const s32 lbl_1_rodata_25FA0[];
    extern void SuccessMatchState_NextStep(void *);
    MatchState_SetFileLists(arg0, ((u8 *)lbl_1_rodata_25F98), ((u8 *)lbl_1_rodata_25FA0));
    MatchState_EnterLoad(arg0);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the last files of a Success match are loaded. */
void SuccessMatchState_WaitLastFiles(u8 *arg0) {
    extern void Ballpark_Show(void *, s32);
    extern void SuccessMatchState_NextStep(void *);
    if (MatchState_IsLoadOver() != 0) {
        Ballpark_Show(Stadium_Get(), 1);
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

void fn_1_30A040(void) {
}

/* Sets the time of day, the view and the uniforms of a Success match. */
void SuccessMatchState_PrepareMatch(u8 *arg0) {
    void MatchState_ResetView(void *);
    extern void SuccessMatchState_NextStep(void *);
    MatchState_SetBallparkTime();
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}
extern s8 lbl_1_bss_11FBC;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_StartFaces(u8 *arg0);
void SuccessMatchState_WaitFaces(u8 *arg0);
void fn_1_30A258(void);
#pragma push
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30A084 { V12D v; char *label; } Step_30A084;

s32 lbl_1_data_1245AC[1] = { 0 };
s32 lbl_1_data_1245B0[1] = { 0 };
Step_30A084 lbl_1_data_1245B8[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1245E8 = { 0, -1, (s32)SuccessMatchState_StartFaces };
V12D lbl_1_data_1245F4 = { 0, -1, (s32)SuccessMatchState_WaitFaces };
V12D lbl_1_data_124600 = { 0, -1, (s32)fn_1_30A258 };
/* Loads the heads of everybody in a Success match and marks it as being played. */
void SuccessMatchState_RunFaces(u8 *arg0) {
    if (!lbl_1_bss_11FBC) {
        lbl_1_data_1245B8[0].v = lbl_1_data_1245E8;
        lbl_1_data_1245B8[1].v = lbl_1_data_1245F4;
        lbl_1_data_1245B8[2].v = lbl_1_data_124600;
        lbl_1_bss_11FBC = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_1245B8, 3);
    if (SuccessMatchState_IsInnerOver(arg0 + 0x3AC4, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        switch (SuccessMatch_GetOccasion()) {
        case 1:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        case 2:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3D, 0);
            break;
        case 3:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
            break;
        default:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        }
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}
#pragma pop

/* Starts loading the heads of players, coaches and umpires (Success). */
void SuccessMatchState_StartFaces(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchLooks_Get();
    MatchLooks_StartAll();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the heads are loaded (Success). */
void SuccessMatchState_WaitFaces(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

void fn_1_30A258(void)
{
}

#pragma push
extern s8 lbl_1_bss_11FBD;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_StartIntro(u8 *arg0);
void SuccessMatchState_WaitIntro(u8 *arg0);
void fn_1_30A3B0(void);
#pragma push
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30A25C { V12D v; char *label; } Step_30A25C;

s32 lbl_1_data_12460C[1] = { 0 };
s32 lbl_1_data_124610[1] = { 0 };
Step_30A25C lbl_1_data_124618[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_124648 = { 0, -1, (s32)SuccessMatchState_StartIntro };
V12D lbl_1_data_124654 = { 0, -1, (s32)SuccessMatchState_WaitIntro };
V12D lbl_1_data_124660 = { 0, -1, (s32)fn_1_30A3B0 };
/* Runs the scene that opens a Success match. */
void SuccessMatchState_RunIntro(u8 *arg0) {
    if (!lbl_1_bss_11FBD) {
        lbl_1_data_124618[0].v = lbl_1_data_124648;
        lbl_1_data_124618[1].v = lbl_1_data_124654;
        lbl_1_data_124618[2].v = lbl_1_data_124660;
        lbl_1_bss_11FBD = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_124618, 3);
    if (SuccessMatchState_IsInnerOver(arg0 + 0x3AC4, 3) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}
#pragma pop
#pragma pop

/* Starts the scene that opens a Success match. */
void SuccessMatchState_StartIntro(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterIntro();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the opening scene ends (Success). */
void SuccessMatchState_WaitIntro(u8 *arg0)
{
    extern void SuccessMatchState_NextStep(void *);
    if (MatchState_IsIntroOver() != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

void fn_1_30A3B0(void)
{
}
extern s8 lbl_1_bss_11FBE;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void fn_1_30A670(u8 *arg0);
void SuccessMatchState_StartNewFaces(u8 *arg0);
void SuccessMatchState_WaitNewFaces(u8 *arg0);
void SuccessMatchState_StartPreparation(u8 *arg0);
void SuccessMatchState_WaitPreparation(u8 *arg0);
void SuccessMatchState_StartPlay(u8 *arg0);
void SuccessMatchState_WaitPlay(u8 *arg0);
void SuccessMatchState_StartSideChange(u8 *arg0);
void SuccessMatchState_WaitSideChange(u8 *arg0);
void SuccessMatchState_StartMatchEnd(u8 *arg0);
void SuccessMatchState_WaitMatchEnd(u8 *arg0);
void SuccessMatchState_StartInjury(u8 *arg0);
void SuccessMatchState_WaitInjury(u8 *arg0);
void SuccessMatchState_StartPause(u8 *arg0);
void SuccessMatchState_WaitPause(u8 *arg0);
void SuccessMatchState_StartHandOver(u8 *arg0);
void SuccessMatchState_WaitHandOver(u8 *arg0);
void SuccessMatchState_GoToQuickPlay(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30A3B4 { V12D v; char *label; } Step_30A3B4;

s32 lbl_1_data_12466C[1] = { 0 };
s32 lbl_1_data_124670[1] = { 0 };
s32 lbl_1_data_124674[1] = { 0 };
s32 lbl_1_data_124678[1] = { 0 };
s32 lbl_1_data_12467C[1] = { 0 };
s32 lbl_1_data_124680[1] = { 0 };
s32 lbl_1_data_124684[1] = { 0 };
s32 lbl_1_data_124688[1] = { 0 };
s32 lbl_1_data_12468C[1] = { 0 };
s32 lbl_1_data_124690[1] = { 0 };
s32 lbl_1_data_124694[1] = { 0 };
s32 lbl_1_data_124698[1] = { 0 };
s32 lbl_1_data_12469C[1] = { 0 };
s32 lbl_1_data_1246A0[1] = { 0 };
s32 lbl_1_data_1246A4[1] = { 0 };
s32 lbl_1_data_1246A8[1] = { 0 };
s32 lbl_1_data_1246AC[1] = { 0 };
s32 lbl_1_data_1246B0[2] = { 0, 0 };
Step_30A3B4 lbl_1_data_1246B8[18] = {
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
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1247D8 = { 0, -1, (s32)fn_1_30A670 };
V12D lbl_1_data_1247E4 = { 0, -1, (s32)SuccessMatchState_StartNewFaces };
V12D lbl_1_data_1247F0 = { 0, -1, (s32)SuccessMatchState_WaitNewFaces };
V12D lbl_1_data_1247FC = { 0, -1, (s32)SuccessMatchState_StartPreparation };
V12D lbl_1_data_124808 = { 0, -1, (s32)SuccessMatchState_WaitPreparation };
V12D lbl_1_data_124814 = { 0, -1, (s32)SuccessMatchState_StartPlay };
V12D lbl_1_data_124820 = { 0, -1, (s32)SuccessMatchState_WaitPlay };
V12D lbl_1_data_12482C = { 0, -1, (s32)SuccessMatchState_StartSideChange };
V12D lbl_1_data_124838 = { 0, -1, (s32)SuccessMatchState_WaitSideChange };
V12D lbl_1_data_124844 = { 0, -1, (s32)SuccessMatchState_StartMatchEnd };
V12D lbl_1_data_124850 = { 0, -1, (s32)SuccessMatchState_WaitMatchEnd };
V12D lbl_1_data_12485C = { 0, -1, (s32)SuccessMatchState_StartInjury };
V12D lbl_1_data_124868 = { 0, -1, (s32)SuccessMatchState_WaitInjury };
V12D lbl_1_data_124874 = { 0, -1, (s32)SuccessMatchState_StartPause };
V12D lbl_1_data_124880 = { 0, -1, (s32)SuccessMatchState_WaitPause };
V12D lbl_1_data_12488C = { 0, -1, (s32)SuccessMatchState_StartHandOver };
V12D lbl_1_data_124898 = { 0, -1, (s32)SuccessMatchState_WaitHandOver };
V12D lbl_1_data_1248A4 = { 0, -1, (s32)SuccessMatchState_GoToQuickPlay };
/* Runs the game of a Success match: at-bats, change of sides, pause and end. */
void SuccessMatchState_RunPlay(u8 *arg0) {
    if (!lbl_1_bss_11FBE) {
        lbl_1_data_1246B8[0].v = lbl_1_data_1247D8;
        lbl_1_data_1246B8[1].v = lbl_1_data_1247E4;
        lbl_1_data_1246B8[2].v = lbl_1_data_1247F0;
        lbl_1_data_1246B8[3].v = lbl_1_data_1247FC;
        lbl_1_data_1246B8[4].v = lbl_1_data_124808;
        lbl_1_data_1246B8[5].v = lbl_1_data_124814;
        lbl_1_data_1246B8[6].v = lbl_1_data_124820;
        lbl_1_data_1246B8[7].v = lbl_1_data_12482C;
        lbl_1_data_1246B8[8].v = lbl_1_data_124838;
        lbl_1_data_1246B8[9].v = lbl_1_data_124844;
        lbl_1_data_1246B8[10].v = lbl_1_data_124850;
        lbl_1_data_1246B8[11].v = lbl_1_data_12485C;
        lbl_1_data_1246B8[12].v = lbl_1_data_124868;
        lbl_1_data_1246B8[13].v = lbl_1_data_124874;
        lbl_1_data_1246B8[14].v = lbl_1_data_124880;
        lbl_1_data_1246B8[15].v = lbl_1_data_12488C;
        lbl_1_data_1246B8[16].v = lbl_1_data_124898;
        lbl_1_data_1246B8[17].v = lbl_1_data_1248A4;
        lbl_1_bss_11FBE = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_1246B8, 18);
}
#pragma pop

void fn_1_30A670(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Loads the heads of whoever comes in before an at-bat (Success). */
void SuccessMatchState_StartNewFaces(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchLooks_Get();
    MatchLooks_StartAll();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until those heads are loaded (Success). */
void SuccessMatchState_WaitNewFaces(u8 *arg0) {
    extern void MatchLooks_Get(void);
    extern s32 MatchLooks_IsAllDone(void);
    extern s32 SuccessMatch_GetOccasion(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    extern void SuccessMatchState_NextStep(void *);
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        switch (SuccessMatch_GetOccasion()) {
        case 1:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        case 2:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3D, 0);
            break;
        case 3:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
            break;
        default:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        }
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

/* Has the at-bat prepared (Success). */
void SuccessMatchState_StartPreparation(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterPreparation();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* With the at-bat ready starts the game, or goes where it is needed (Success). */
void SuccessMatchState_WaitPreparation(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 5);
            break;
        case 3:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xB);
            break;
        case 11:
        case 12:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xF);
            break;
        }
    }
}

/* Starts the game itself (Success). */
void SuccessMatchState_StartPlay(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterPlay();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (Success). */
void SuccessMatchState_WaitPlay(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 7);
            break;
        case 5:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 9);
            break;
        case 3:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xB);
            break;
        case 6:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xD);
            break;
        case 11:
        case 12:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xF);
            break;
        }
    }
}

/* Starts the change of sides (Success). */
void SuccessMatchState_StartSideChange(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterSideChange();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* After the change of sides goes to the at-bat or to a substitution (Success). */
void SuccessMatchState_WaitSideChange(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0);
            break;
        case 7:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xD);
            break;
        case 6:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xD);
            break;
        }
    }
}

/* Starts the end of a Success match. */
void SuccessMatchState_StartMatchEnd(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterMatchEnd();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the end of a Success match is over. */
void SuccessMatchState_WaitMatchEnd(u8 *arg0) {
    extern void SuccessMatchState_SetLevelStep(s32 *, s32, s32);
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 3);
    }
}

/* Starts the scene of an injury (Success). */
void SuccessMatchState_StartInjury(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    MatchState_EnterInjury();
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* After the injury goes to the change of the player or to the at-bat (Success). */
void SuccessMatchState_WaitInjury(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0);
            break;
        case 7:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xD);
            break;
        case 6:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xD);
            break;
        }
    }
}

/* Opens the pause, or the forced change of an injured player (Success). */
void SuccessMatchState_StartPause(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* After the pause goes on, shows a replay or leaves (Success). */
void SuccessMatchState_WaitPause(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsPauseOver(arg0) != 0) {
        MatchState_GetPhase(arg0);
        switch (MatchState_GetResult(arg0)) {
        case 1:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0);
            break;
        case 2:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 5);
            break;
        }
    }
}

/* Starts leaving the field for quick play (Success). */
void SuccessMatchState_StartHandOver(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 11:
        MatchState_EnterHandOver(arg0, 0);
        break;
    case 12:
        MatchState_EnterHandOver(arg0, 1);
        break;
    }
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the field is closed and goes to quick play (Success). */
void SuccessMatchState_WaitHandOver(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    if (MatchState_IsHandOverOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 3:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0xB);
            break;
        case 11:
        case 12:
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 0x11);
            break;
        }
    }
}

extern void MatchState_ReleaseModelMemory(void *);
extern void Task_Kill(void *);
extern void MatchState_ReleaseFiles(u8 *);
extern void MatchState_ReleaseCommentary(void *);
/* Lets go of the field and opens quick play (Success). */
void SuccessMatchState_GoToQuickPlay(u8 *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseModelMemory(arg0);
    if (MatchState_GetCutIns() != 0) {
        Task_Kill(MatchState_GetCutIns());
    }
    MatchState_ReleaseFiles(arg0);
    Ballpark_Show(Stadium_Get(), 0);
    SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 2);
    SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 1, 1);
}
extern s8 lbl_1_bss_11FBF;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_OpenQuickPlay(u8 *arg0);
void SuccessMatchState_ReopenQuickPlay(u8 *arg0);
void SuccessMatchState_RunQuickPlayLoad(u8 *arg0);
void SuccessMatchState_RunVersus(u8 *arg0);
void SuccessMatchState_RunQuickPlayGame(u8 *arg0);
void SuccessMatchState_RecreateField(u8 *arg0);
void SuccessMatchState_RunLoad(u8 *arg0);
void SuccessMatchState_RunFaces(u8 *arg0);
void SuccessMatchState_EnterField(u8 *arg0);
void SuccessMatchState_LeaveQuickPlay(u8 *arg0);
void SuccessMatchState_WaitScreen(u8 *arg0);
void fn_1_30B9C4(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30AD10 { V12D v; char *label; } Step_30AD10;

s32 lbl_1_data_1248B0[1] = { 0 };
s32 lbl_1_data_1248B4[1] = { 0 };
s32 lbl_1_data_1248B8[1] = { 0 };
s32 lbl_1_data_1248BC[1] = { 0 };
s32 lbl_1_data_1248C0[1] = { 0 };
s32 lbl_1_data_1248C4[1] = { 0 };
s32 lbl_1_data_1248C8[1] = { 0 };
s32 lbl_1_data_1248CC[1] = { 0 };
s32 lbl_1_data_1248D0[1] = { 0 };
s32 lbl_1_data_1248D4[1] = { 0 };
s32 lbl_1_data_1248D8[1] = { 0 };
Step_30AD10 lbl_1_data_1248E0[12] = {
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
V12D lbl_1_data_1249A0 = { 0, -1, (s32)SuccessMatchState_OpenQuickPlay };
V12D lbl_1_data_1249AC = { 0, -1, (s32)SuccessMatchState_ReopenQuickPlay };
V12D lbl_1_data_1249B8 = { 0, -1, (s32)SuccessMatchState_RunQuickPlayLoad };
V12D lbl_1_data_1249C4 = { 0, -1, (s32)SuccessMatchState_RunVersus };
V12D lbl_1_data_1249D0 = { 0, -1, (s32)SuccessMatchState_RunQuickPlayGame };
V12D lbl_1_data_1249DC = { 0, -1, (s32)SuccessMatchState_RecreateField };
V12D lbl_1_data_1249E8 = { 0, -1, (s32)SuccessMatchState_RunLoad };
V12D lbl_1_data_1249F4 = { 0, -1, (s32)SuccessMatchState_RunFaces };
V12D lbl_1_data_124A00 = { 0, -1, (s32)SuccessMatchState_EnterField };
V12D lbl_1_data_124A0C = { 0, -1, (s32)SuccessMatchState_LeaveQuickPlay };
V12D lbl_1_data_124A18 = { 0, -1, (s32)SuccessMatchState_WaitScreen };
V12D lbl_1_data_124A24 = { 0, -1, (s32)fn_1_30B9C4 };
/* Runs a Success match while it is in quick play. */
void SuccessMatchState_RunQuickPlay(u8 *arg0) {
    if (!lbl_1_bss_11FBF) {
        lbl_1_data_1248E0[0].v = lbl_1_data_1249A0;
        lbl_1_data_1248E0[1].v = lbl_1_data_1249AC;
        lbl_1_data_1248E0[2].v = lbl_1_data_1249B8;
        lbl_1_data_1248E0[3].v = lbl_1_data_1249C4;
        lbl_1_data_1248E0[4].v = lbl_1_data_1249D0;
        lbl_1_data_1248E0[5].v = lbl_1_data_1249DC;
        lbl_1_data_1248E0[6].v = lbl_1_data_1249E8;
        lbl_1_data_1248E0[7].v = lbl_1_data_1249F4;
        lbl_1_data_1248E0[8].v = lbl_1_data_124A00;
        lbl_1_data_1248E0[9].v = lbl_1_data_124A0C;
        lbl_1_data_1248E0[10].v = lbl_1_data_124A18;
        lbl_1_data_1248E0[11].v = lbl_1_data_124A24;
        lbl_1_bss_11FBF = 1;
    }
    arg0[0x66] = 1;
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_1248E0, 12);
}
#pragma pop

/* Opens quick play for a Success match, from its beginning. */
void SuccessMatchState_OpenQuickPlay(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(2, arg0, *(void **)(arg0 + 0x3AB4), -1);
    arg0[0x3ABC] = 0;
    SuccessMatchState_SetStep(arg0 + 0x3AC4, 2);
}

/* Opens quick play again, after playing in the field (Success). */
void SuccessMatchState_ReopenQuickPlay(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    extern const f32 lbl_1_rodata_25FAC;
    Fade_SetOpacity(0.0f);
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(3, arg0, *(void **)(arg0 + 0x3AB4), -1);
    arg0[0x3ABC] = 1;
    SuccessMatchState_SetStep(arg0 + 0x3AC4, 2);
}

extern s32 SuccessMatchState_IsInnerOver(void *, s32);
#pragma pool_data on
extern s8 lbl_1_bss_11FC0;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_StartQuickPlayLoad(u8 *arg0);
void SuccessMatchState_WaitQuickPlayLoad(u8 *arg0);
void fn_1_30B15C(void);
#pragma push
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30AFE0 { V12D v; char *label; } Step_30AFE0;

s32 lbl_1_data_124A30[1] = { 0 };
s32 lbl_1_data_124A34[1] = { 0 };
s32 lbl_1_data_124A38[2] = { 0, 0 };
Step_30AFE0 lbl_1_data_124A40[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_124A70 = { 0, -1, (s32)SuccessMatchState_StartQuickPlayLoad };
V12D lbl_1_data_124A7C = { 0, -1, (s32)SuccessMatchState_WaitQuickPlayLoad };
V12D lbl_1_data_124A88 = { 0, -1, (s32)fn_1_30B15C };
/* Loads the quick play screen and marks a Success match as being played. */
void SuccessMatchState_RunQuickPlayLoad(u8 *arg0) {
    if (!lbl_1_bss_11FC0) {
        lbl_1_data_124A40[0].v = lbl_1_data_124A70;
        lbl_1_data_124A40[1].v = lbl_1_data_124A7C;
        lbl_1_data_124A40[2].v = lbl_1_data_124A88;
        lbl_1_bss_11FC0 = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_124A40, 3);
    if (SuccessMatchState_IsInnerOver(arg0 + 0x3AC4, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}
#pragma pop
#pragma pool_data reset

/* Starts loading the quick play screen (Success). */
void SuccessMatchState_StartQuickPlayLoad(u8 *arg0) {
    QuickPlayScreen_StartLoading(*(void **)(arg0 + 0x3AA8));
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    LoadingSign_Show(1);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until the quick play screen is loaded (Success). */
void SuccessMatchState_WaitQuickPlayLoad(u8 *arg0) {
    if (fn_1_506668(*(void **)(arg0 + 0x3AA8))) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}

extern s32 SuccessMatch_GetStadium(void);
extern s32 SuccessMatch_GetOwnTeam(void);
extern s32 SuccessMatch_GetRival(void);
extern void *SuccessVersus_Open(void *, s32, s32, s32, s32, s32, s32, s32);
void fn_1_30B15C(void) {
}

extern s8 lbl_1_bss_11FC1;
#pragma use_lmw_stmw on
#pragma pool_data on
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_OpenVersus(u8 *arg0);
void SuccessMatchState_WaitVersus(u8 *arg0);
void fn_1_30B354(u8 *arg0);
void fn_1_30B35C(u8 *arg0);
void fn_1_30B364(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30B160 { V12D v; char *label; } Step_30B160;

s32 lbl_1_data_124A94[1] = { 0 };
s32 lbl_1_data_124A98[1] = { 0 };
s32 lbl_1_data_124A9C[1] = { 0 };
s32 lbl_1_data_124AA0[1] = { 0 };
Step_30B160 lbl_1_data_124AA8[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_124AF8 = { 0, -1, (s32)SuccessMatchState_OpenVersus };
V12D lbl_1_data_124B04 = { 0, -1, (s32)SuccessMatchState_WaitVersus };
V12D lbl_1_data_124B10 = { 0, -1, (s32)fn_1_30B354 };
V12D lbl_1_data_124B1C = { 0, -1, (s32)fn_1_30B35C };
V12D lbl_1_data_124B28 = { 0, -1, (s32)fn_1_30B364 };
/* Runs the screen with the two teams face to face before a Success match. */
void SuccessMatchState_RunVersus(u8 *arg0) {
    if (!lbl_1_bss_11FC1) {
        lbl_1_data_124AA8[0].v = lbl_1_data_124AF8;
        lbl_1_data_124AA8[1].v = lbl_1_data_124B04;
        lbl_1_data_124AA8[2].v = lbl_1_data_124B10;
        lbl_1_data_124AA8[3].v = lbl_1_data_124B1C;
        lbl_1_data_124AA8[4].v = lbl_1_data_124B28;
        lbl_1_bss_11FC1 = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_124AA8, 5);
    if (SuccessMatchState_IsInnerOver(arg0 + 0x3AC4, 5) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Opens that screen with the rival, the occasion and the ballpark. */
void SuccessMatchState_OpenVersus(u8 *arg0) {
    s32 c;
    s32 b;
    s32 a;
    s32 d;
    a = SuccessMatch_GetStadium();
    b = SuccessMatch_GetOwnTeam();
    c = SuccessMatch_GetRival();
    d = SuccessMatch_GetOccasion();
    *(void **)(arg0 + 0x3AAC) = SuccessVersus_Open(arg0, *(s32 *)(arg0 + 0x3AB8), *(s32 *)(arg0 + 0x3AB0), 1, d, c, b, a);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Waits until that screen is still; after playing in the field it goes straight to quick play. */
void SuccessMatchState_WaitVersus(u8 *arg0) {
    extern s32 SuccessVersus_IsBusy(void *);
    extern void LoadingSign_Show(s32);
    extern void SuccessMatchState_SetStep(void *, s32);
    extern void SuccessMatchState_NextStep(void *);
    if (SuccessVersus_IsBusy(*(void **)(arg0 + 0x3AAC)) == 0) {
        LoadingSign_Show(0);
        if (arg0[0x3ABC] != 0) {
            SuccessMatchState_SetStep(arg0 + 0x3AC4, 4);
        } else {
            SuccessMatchState_NextStep(arg0 + 0x3AC4);
        }
    }
}

void fn_1_30B354(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

void fn_1_30B35C(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

extern s32 SuccessVersus_IsBusy(void *);
extern void QuickPlayScreen_StartBuilding(void *);
void fn_1_30B364(void) {
}
extern s8 lbl_1_bss_11FC2;
extern s32 SuccessMatchState_IsInnerOver(void *, s32);
void SuccessMatchState_StartQuickPlayGame(u8 *arg0);
void SuccessMatchState_UpdateQuickPlay(u8 *arg0);
void fn_1_30B598(u8 *arg0);
void fn_1_30B5A0(u8 *arg0);
void SuccessMatchState_FadeOutQuickPlay(u8 *arg0);
void SuccessMatchState_FinishQuickPlay(u8 *arg0);
void SuccessMatchState_ShowSituation(u8 *arg0);
void SuccessMatchState_WaitSituation(u8 *arg0);
void SuccessMatchState_CloseSituation(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_30B368 { V12D v; char *label; } Step_30B368;

s32 lbl_1_data_124B34[1] = { 0 };
s32 lbl_1_data_124B38[1] = { 0 };
s32 lbl_1_data_124B3C[1] = { 0 };
s32 lbl_1_data_124B40[1] = { 0 };
s32 lbl_1_data_124B44[1] = { 0 };
s32 lbl_1_data_124B48[1] = { 0 };
s32 lbl_1_data_124B4C[1] = { 0 };
s32 lbl_1_data_124B50[1] = { 0 };
Step_30B368 lbl_1_data_124B58[9] = {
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
V12D lbl_1_data_124BE8 = { 0, -1, (s32)SuccessMatchState_StartQuickPlayGame };
V12D lbl_1_data_124BF4 = { 0, -1, (s32)SuccessMatchState_UpdateQuickPlay };
V12D lbl_1_data_124C00 = { 0, -1, (s32)fn_1_30B598 };
V12D lbl_1_data_124C0C = { 0, -1, (s32)fn_1_30B5A0 };
V12D lbl_1_data_124C18 = { 0, -1, (s32)SuccessMatchState_FadeOutQuickPlay };
V12D lbl_1_data_124C24 = { 0, -1, (s32)SuccessMatchState_FinishQuickPlay };
V12D lbl_1_data_124C30 = { 0, -1, (s32)SuccessMatchState_ShowSituation };
V12D lbl_1_data_124C3C = { 0, -1, (s32)SuccessMatchState_WaitSituation };
V12D lbl_1_data_124C48 = { 0, -1, (s32)SuccessMatchState_CloseSituation };
/* Runs quick play in Success and what comes after: the end, or a scene and the field. */
void SuccessMatchState_RunQuickPlayGame(u8 *arg0) {
    if (!lbl_1_bss_11FC2) {
        lbl_1_data_124B58[0].v = lbl_1_data_124BE8;
        lbl_1_data_124B58[1].v = lbl_1_data_124BF4;
        lbl_1_data_124B58[2].v = lbl_1_data_124C00;
        lbl_1_data_124B58[3].v = lbl_1_data_124C0C;
        lbl_1_data_124B58[4].v = lbl_1_data_124C18;
        lbl_1_data_124B58[5].v = lbl_1_data_124C24;
        lbl_1_data_124B58[6].v = lbl_1_data_124C30;
        lbl_1_data_124B58[7].v = lbl_1_data_124C3C;
        lbl_1_data_124B58[8].v = lbl_1_data_124C48;
        lbl_1_bss_11FC2 = 1;
    }
    SuccessMatchState_RunLevel(arg0 + 0x3AC4, lbl_1_data_124B58, 9);
}
#pragma pop

/* Starts quick play in Success with its music. */
void SuccessMatchState_StartQuickPlayGame(u8 *arg0) {
    extern void QuickPlayScreen_StartBuilding(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    extern void SuccessMatchState_NextStep(void *);
    QuickPlayScreen_StartBuilding(*(void **)(arg0 + 0x3AA8));
    Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Watches quick play: the match may end, go to the field or open another screen (Success). */
void SuccessMatchState_UpdateQuickPlay(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    extern void SuccessMatchState_NextStep(void *);
    if (QuickPlay_IsScreenOver(*(void **)(arg0 + 0x3AA8)) != 0) {
        SuccessMatchState_NextStep(arg0 + 0x3AC4);
    } else if (QuickPlay_WantsField(*(void **)(arg0 + 0x3AA8)) != 0) {
        SuccessMatchState_SetStep(arg0 + 0x3AC4, 6);
    } else if (QuickPlay_WantsScreen(*(void **)(arg0 + 0x3AA8)) != 0) {
        SuccessMatchState_SetStep(arg0 + 0x3AC4, 9);
    }
}

void fn_1_30B598(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

void fn_1_30B5A0(u8 *arg0) {
    extern void SuccessMatchState_NextStep(void *);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* The match ended in quick play: covers the picture. */
void SuccessMatchState_FadeOutQuickPlay(u8 *arg0) {
    Fade_CoverWith(0xC, 0, 0, 0);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Closes the versus screen and quick play and ends the match. */
void SuccessMatchState_FinishQuickPlay(u8 *arg0) {
    void Task_Kill(void *);
    if (Fade_IsRunning() == 0) {
        if (*(void **)(arg0 + 0x3AAC) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3AAC));
            *(void **)(arg0 + 0x3AAC) = 0;
        }
        if (*(void **)(arg0 + 0x3AA8) != 0) {
            QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        }
        if (*(void **)(arg0 + 0x3AA8) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3AA8));
            *(void **)(arg0 + 0x3AA8) = 0;
        }
        MatchState_SetPhase(arg0, 3);
        SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 3);
    } else {
        *(s32 *)(arg0 + 0x3AC0) -= 1;
    }
}

/* Before your turn, shows the inning, the outs and the runners. */
void SuccessMatchState_ShowSituation(u8 *arg0) {
    extern u8 *gMatch;
    void SuccessVersus_SetSituation(void *, u8, u8, u8, u8, s32);
    u8 *p = gMatch;
    u8 flags = 0;
    s32 i;
    for (i = 0; i < 3; i++) {
        flags = flags + ((p[0x19F50 + i * 0x18] != 0xFF) << i);
    }
    SuccessVersus_SetSituation(*(void **)(arg0 + 0x3AAC), p[0], p[2], p[0x1C], flags, 0);
    *(s32 *)(arg0 + 0x3AC0) = 0x3C;
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Leaves that situation on screen for a second and covers the picture. */
void SuccessMatchState_WaitSituation(u8 *arg0) {
    if (SuccessVersus_IsBusy(*(void **)(arg0 + 0x3AAC)) == 0) {
        s32 n = *(s32 *)(arg0 + 0x3AC0);
        if (n <= 0) {
            Fade_CoverWith(0xC, 0, 0, 0);
            SuccessMatchState_NextStep(arg0 + 0x3AC4);
        } else {
            *(s32 *)(arg0 + 0x3AC0) = n - 1;
        }
    }
}

/* Closes the versus screen and quick play to go to the field. */
void SuccessMatchState_CloseSituation(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        if (*(void **)(arg0 + 0x3AAC) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3AAC));
            *(void **)(arg0 + 0x3AAC) = 0;
        }
        if (*(void **)(arg0 + 0x3AA8) != 0) {
            QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
        }
        if (*(void **)(arg0 + 0x3AA8) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3AA8));
            *(void **)(arg0 + 0x3AA8) = 0;
        }
        SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 1, 5);
    }
}

/* Creates the ballpark, the models and the comments to go from quick play to the field (Success). */
void SuccessMatchState_RecreateField(u8 *arg0) {
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_AskReset(CommentaryTask_Get());
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
    MatchState_ResetForReturn(arg0);
    *(u8 *)(gMatch + 0x9B) = 2;
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    LoadingSign_Show(1);
}

/* With everything loaded goes to the at-bat in the field (Success). */
void SuccessMatchState_EnterField(u8 *arg0) {
    extern void SuccessMatchState_SetLevelStep(s32 *, s32, s32);
    LoadingSign_Show(0);
    ((void (*)(void *))MatchState_SetBallparkTime)(arg0);
    Uniform_BuildForMatch();
    SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 0, 1);
    SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 1, 5);
    SuccessMatchState_SetLevelStep((s32 *)(arg0 + 0x3AC4), 2, 0);
}

/* Closes quick play and opens the screen the user asked for (Success). */
void SuccessMatchState_LeaveQuickPlay(u8 *arg0) {
    u32 v = QuickPlay_GetAskedScreen(*(u8 **)(arg0 + 0x3AA8));
    QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
    Task_Kill(*(void **)(arg0 + 0x3AA8));
    Scene_RequestChange(Scene_GetManager(), v);
    SuccessMatchState_NextStep(arg0 + 0x3AC4);
}

/* Back from that screen applies the changes and opens quick play again (Success). */
void SuccessMatchState_WaitScreen(u8 *arg0) {
    extern void SuccessMatchState_SetStep(void *, s32);
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Match_RefreshFielders();
        LineupChange_Resolve((char *)arg0 + 0x5C);
        SuccessMatchState_SetStep(arg0 + 0x3AC4, 1);
    }
}

void fn_1_30B9C4(void) {
}

void fn_1_30B9C8(void) {
}

/* Prepares the counters of states and steps (Success). */
void SuccessMatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (Success). */
int SuccessMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_30BA50(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (Success). */
void SuccessMatchState_SetStep(void *arg0, s32 val)
{
    s32 *p = arg0;
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (Success). */
void SuccessMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void SuccessMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (Success). */
void SuccessMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (Success). */
extern "C" void SuccessMatchState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last (Success). */
s32 SuccessMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 SuccessMatchState_HasStepChanged(void *);
    s32 SuccessMatchState_GetInnerStep(void *);
    if (SuccessMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != SuccessMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (Success). */
s32 SuccessMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (Success). */
s32 SuccessMatchState_HasStepChanged(void *arg0) {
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
/* Creates an exhibition match and hangs it from its owner. */
extern "C" void *ExhibitionMatchState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE0);
    if (p != 0) {
        p = (Unk303AB8 *)ExhibitionMatchState_Create((s32)p);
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

void *lbl_1_data_124C58[10] = {
    0, 0, (void *)SuccessMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SuccessMatchState_Update, (void *)SuccessMatchState_Release, (void *)SuccessMatchState_Init,
    (void *)SuccessMatchState_GetHudFiles, (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11FB8;
s8 lbl_1_bss_11FB9;
s8 lbl_1_bss_11FBA;
s8 lbl_1_bss_11FBB;
s8 lbl_1_bss_11FBC;
s8 lbl_1_bss_11FBD;
s8 lbl_1_bss_11FBE;
s8 lbl_1_bss_11FBF;
s8 lbl_1_bss_11FC0;
s8 lbl_1_bss_11FC1;
s8 lbl_1_bss_11FC2;
u8 lbl_1_bss_11FC3[5];
