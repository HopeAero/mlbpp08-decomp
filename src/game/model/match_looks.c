/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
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
struct Obj115034 { int unk0; };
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
extern void *MotionFiles_Get(void);
extern u8 lbl_1_data_24B60[];
extern s32 gModelDetail;
extern void UpdateTask_Create(void *);
extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);

u8 *Look_GetCameramanUniform(void);
typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2[7]; } Pair_11AA64;
typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
extern V3_11AA64 lbl_1_data_24B04;
extern V3_11AA64 lbl_1_data_24B10;
extern Pair_11AA64 lbl_1_data_24B28;
extern s8 lbl_1_bss_83A4;
typedef struct { u8 pad0[0x50]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk15666C;
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
extern s8 lbl_1_bss_838F;
extern s8 lbl_1_bss_838E;
/* The steps of the loader of looks (MatchLooks), as the original keeps them: for each job its table (with the names of
   the steps, empty), filled the first time the job runs, and the function of each step. The first group is the table of the jobs
   themselves; the code reaches it as lbl_1_data_23D88. */
typedef struct { V3_11AA64 v; const char *name; } Step23D38;
#define STEP(fn) { 0, -1, (s32)fn }
#define STEP_ROOM { { 0, 0, 0 }, "" }
#pragma cplusplus on
struct SeqHost;
struct SeqHost1517E0;
struct SeqHost151C54;
struct SeqHost153368;
extern "C" {
void fn_1_14E228(void);
void MatchLooks_LoadAll(Unk153C98 *);
void MatchLooks_LoadForScene(Unk153C98 *);
void MatchLooks_LoadCelebration(Unk153C98 *);
void MatchLooks_LoadMatchEnd(Unk153C98 *);
void MatchLooks_AllBegin(SeqHost *);
void MatchLooks_BeginForms(SeqHost *);
void MatchLooks_LoadBattingForm(SeqHost153368 *);
void MatchLooks_WaitBattingForm(SeqHost *);
void MatchLooks_LoadPitchingForm(SeqHost153368 *);
void MatchLooks_WaitPitchingForm(SeqHost *);
void MatchLooks_EndForms(SeqHost *);
void MatchLooks_BeginFaces(SeqHost *);
void MatchLooks_LoadAwayFace(SeqHost153368 *);
void MatchLooks_WaitAwayFace(SeqHost *);
void MatchLooks_LoadHomeFace(SeqHost153368 *);
void MatchLooks_WaitHomeFace(SeqHost *);
void MatchLooks_LoadCrewFace(SeqHost153368 *);
void MatchLooks_WaitCrewFace(SeqHost *);
void MatchLooks_LoadAwayUniform(SeqHost1517E0 *);
void MatchLooks_WaitAwayUniform(SeqHost *);
void MatchLooks_LoadHomeUniform(SeqHost1517E0 *);
void MatchLooks_WaitHomeUniform(SeqHost *);
void MatchLooks_LoadCrewUniform(SeqHost153368 *);
void MatchLooks_WaitCrewUniform(SeqHost *);
void MatchLooks_AllEnd(SeqHost *);
void fn_1_15165C(void);
void MatchLooks_SceneBegin(SeqHost *);
void MatchLooks_LoadSceneFace(SeqHost153368 *);
void MatchLooks_WaitSceneFace(SeqHost *);
void MatchLooks_LoadSceneUniform(SeqHost *);
void MatchLooks_WaitSceneUniform(SeqHost *);
void MatchLooks_ExtraBegin(SeqHost *);
void MatchLooks_LoadExtraAwayFace(SeqHost1517E0 *);
void MatchLooks_WaitExtraAwayFace(SeqHost *);
void MatchLooks_LoadExtraHomeFace(SeqHost151C54 *);
void MatchLooks_WaitExtraHomeFace(SeqHost *);
void MatchLooks_LoadExtraAwayUniform(SeqHost1517E0 *);
void MatchLooks_WaitExtraAwayUniform(SeqHost *);
void MatchLooks_LoadExtraHomeUniform(SeqHost151C54 *);
void MatchLooks_WaitExtraHomeUniform(SeqHost *);
void MatchLooks_ExtraEnd(SeqHost *);
void fn_1_153C94(void);
void MatchLooks_CelebrationBegin(SeqHost *);
void MatchLooks_LoadCelebrationFace(SeqHost153368 *);
void MatchLooks_WaitCelebrationFace(SeqHost *);
void MatchLooks_LoadCameramanFace(SeqHost *);
void MatchLooks_WaitCameramanFace(SeqHost *);
void MatchLooks_LoadCelebrationUniform(SeqHost *);
void MatchLooks_WaitCelebrationUniform(SeqHost *);
void MatchLooks_LoadCameramanUniform(SeqHost *);
void MatchLooks_WaitCameramanUniform(SeqHost *);
void fn_1_1554EC(void);
void MatchLooks_MatchEndBegin(SeqHost *);
void MatchLooks_LoadMatchEndFace(SeqHost153368 *);
void MatchLooks_WaitMatchEndFace(SeqHost *);
void MatchLooks_LoadMatchEndUniform(SeqHost *);
void MatchLooks_WaitMatchEndUniform(SeqHost *);
void fn_1_156454(void);
}
#pragma cplusplus reset
#pragma dont_reuse_strings on
V3_11AA64 lbl_1_data_23D38 = STEP(fn_1_14E228), s_14E0AC_step1 = STEP(MatchLooks_LoadAll), s_14E0AC_step2 = STEP(MatchLooks_LoadForScene);
static V3_11AA64 s_14E0AC_step3 = STEP(MatchLooks_LoadCelebration), s_14E0AC_step4 = STEP(MatchLooks_LoadMatchEnd);
static Step23D38 s_14E0AC_room[5] = {
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
};
static V3_11AA64 s_14E0AC_own0 = STEP(fn_1_14E228), s_14E0AC_own1 = STEP(MatchLooks_LoadAll), s_14E0AC_own2 = STEP(MatchLooks_LoadForScene);
static V3_11AA64 s_14E0AC_own3 = STEP(MatchLooks_LoadCelebration), s_14E0AC_own4 = STEP(MatchLooks_LoadMatchEnd);
static Step23D38 s_14E22C_steps[22] = {
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
};
static V3_11AA64 s_14E22C_step0 = STEP(MatchLooks_AllBegin), s_14E22C_step1 = STEP(MatchLooks_BeginForms), s_14E22C_step2 = STEP(MatchLooks_LoadBattingForm);
static V3_11AA64 s_14E22C_step3 = STEP(MatchLooks_WaitBattingForm), s_14E22C_step4 = STEP(MatchLooks_LoadPitchingForm), s_14E22C_step5 = STEP(MatchLooks_WaitPitchingForm);
static V3_11AA64 s_14E22C_step6 = STEP(MatchLooks_EndForms), s_14E22C_step7 = STEP(MatchLooks_BeginFaces), s_14E22C_step8 = STEP(MatchLooks_LoadAwayFace);
static V3_11AA64 s_14E22C_step9 = STEP(MatchLooks_WaitAwayFace), s_14E22C_step10 = STEP(MatchLooks_LoadHomeFace), s_14E22C_step11 = STEP(MatchLooks_WaitHomeFace);
static V3_11AA64 s_14E22C_step12 = STEP(MatchLooks_LoadCrewFace), s_14E22C_step13 = STEP(MatchLooks_WaitCrewFace), s_14E22C_step14 = STEP(MatchLooks_LoadAwayUniform);
static V3_11AA64 s_14E22C_step15 = STEP(MatchLooks_WaitAwayUniform), s_14E22C_step16 = STEP(MatchLooks_LoadHomeUniform), s_14E22C_step17 = STEP(MatchLooks_WaitHomeUniform);
static V3_11AA64 s_14E22C_step18 = STEP(MatchLooks_LoadCrewUniform), s_14E22C_step19 = STEP(MatchLooks_WaitCrewUniform), s_14E22C_step20 = STEP(MatchLooks_AllEnd);
static V3_11AA64 s_14E22C_step21 = STEP(fn_1_15165C);

extern void* MatchLooks_Destroy(void* arg0, int arg1);
extern void MatchLooks_RunJob(Unk153C98 *arg0);
extern void fn_1_14E224(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
static Step23D38 s_152B48_steps[30] = {
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
};
static V3_11AA64 s_152B48_step0 = STEP(MatchLooks_SceneBegin), s_152B48_step1 = STEP(MatchLooks_BeginFaces), s_152B48_step2 = STEP(MatchLooks_LoadAwayFace);
static V3_11AA64 s_152B48_step3 = STEP(MatchLooks_WaitAwayFace), s_152B48_step4 = STEP(MatchLooks_LoadHomeFace), s_152B48_step5 = STEP(MatchLooks_WaitHomeFace);
static V3_11AA64 s_152B48_step6 = STEP(MatchLooks_LoadCrewFace), s_152B48_step7 = STEP(MatchLooks_WaitCrewFace), s_152B48_step8 = STEP(MatchLooks_LoadAwayUniform);
static V3_11AA64 s_152B48_step9 = STEP(MatchLooks_WaitAwayUniform), s_152B48_step10 = STEP(MatchLooks_LoadHomeUniform), s_152B48_step11 = STEP(MatchLooks_WaitHomeUniform);
static V3_11AA64 s_152B48_step12 = STEP(MatchLooks_LoadCrewUniform), s_152B48_step13 = STEP(MatchLooks_WaitCrewUniform), s_152B48_step14 = STEP(MatchLooks_AllEnd);
static V3_11AA64 s_152B48_step15 = STEP(MatchLooks_LoadSceneFace), s_152B48_step16 = STEP(MatchLooks_WaitSceneFace), s_152B48_step17 = STEP(MatchLooks_LoadSceneUniform);
static V3_11AA64 s_152B48_step18 = STEP(MatchLooks_WaitSceneUniform), s_152B48_step19 = STEP(MatchLooks_ExtraBegin), s_152B48_step20 = STEP(MatchLooks_LoadExtraAwayFace);
static V3_11AA64 s_152B48_step21 = STEP(MatchLooks_WaitExtraAwayFace), s_152B48_step22 = STEP(MatchLooks_LoadExtraHomeFace), s_152B48_step23 = STEP(MatchLooks_WaitExtraHomeFace);
static V3_11AA64 s_152B48_step24 = STEP(MatchLooks_LoadExtraAwayUniform), s_152B48_step25 = STEP(MatchLooks_WaitExtraAwayUniform), s_152B48_step26 = STEP(MatchLooks_LoadExtraHomeUniform);
static V3_11AA64 s_152B48_step27 = STEP(MatchLooks_WaitExtraHomeUniform), s_152B48_step28 = STEP(MatchLooks_ExtraEnd), s_152B48_step29 = STEP(fn_1_153C94);

static Step23D38 s_153C98_steps[34] = {
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM,
};
static V3_11AA64 s_153C98_step0 = STEP(MatchLooks_CelebrationBegin), s_153C98_step1 = STEP(MatchLooks_BeginFaces), s_153C98_step2 = STEP(MatchLooks_LoadAwayFace);
static V3_11AA64 s_153C98_step3 = STEP(MatchLooks_WaitAwayFace), s_153C98_step4 = STEP(MatchLooks_LoadHomeFace), s_153C98_step5 = STEP(MatchLooks_WaitHomeFace);
static V3_11AA64 s_153C98_step6 = STEP(MatchLooks_LoadCrewFace), s_153C98_step7 = STEP(MatchLooks_WaitCrewFace), s_153C98_step8 = STEP(MatchLooks_LoadAwayUniform);
static V3_11AA64 s_153C98_step9 = STEP(MatchLooks_WaitAwayUniform), s_153C98_step10 = STEP(MatchLooks_LoadHomeUniform), s_153C98_step11 = STEP(MatchLooks_WaitHomeUniform);
static V3_11AA64 s_153C98_step12 = STEP(MatchLooks_LoadCrewUniform), s_153C98_step13 = STEP(MatchLooks_WaitCrewUniform), s_153C98_step14 = STEP(MatchLooks_AllEnd);
static V3_11AA64 s_153C98_step15 = STEP(MatchLooks_LoadCelebrationFace), s_153C98_step16 = STEP(MatchLooks_WaitCelebrationFace), s_153C98_step17 = STEP(MatchLooks_LoadCameramanFace);
static V3_11AA64 s_153C98_step18 = STEP(MatchLooks_WaitCameramanFace), s_153C98_step19 = STEP(MatchLooks_LoadCelebrationUniform), s_153C98_step20 = STEP(MatchLooks_WaitCelebrationUniform);
static V3_11AA64 s_153C98_step21 = STEP(MatchLooks_LoadCameramanUniform), s_153C98_step22 = STEP(MatchLooks_WaitCameramanUniform), s_153C98_step23 = STEP(MatchLooks_ExtraBegin);
static V3_11AA64 s_153C98_step24 = STEP(MatchLooks_LoadExtraAwayFace), s_153C98_step25 = STEP(MatchLooks_WaitExtraAwayFace), s_153C98_step26 = STEP(MatchLooks_LoadExtraHomeFace);
static V3_11AA64 s_153C98_step27 = STEP(MatchLooks_WaitExtraHomeFace), s_153C98_step28 = STEP(MatchLooks_LoadExtraAwayUniform), s_153C98_step29 = STEP(MatchLooks_WaitExtraAwayUniform);
static V3_11AA64 s_153C98_step30 = STEP(MatchLooks_LoadExtraHomeUniform), s_153C98_step31 = STEP(MatchLooks_WaitExtraHomeUniform), s_153C98_step32 = STEP(MatchLooks_ExtraEnd);
static V3_11AA64 s_153C98_step33 = STEP(fn_1_1554EC);

static Step23D38 s_1554F0_steps[16] = {
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
    STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM, STEP_ROOM,
};
static V3_11AA64 s_1554F0_step0 = STEP(MatchLooks_MatchEndBegin), s_1554F0_step1 = STEP(MatchLooks_LoadMatchEndFace), s_1554F0_step2 = STEP(MatchLooks_WaitMatchEndFace);
static V3_11AA64 s_1554F0_step3 = STEP(MatchLooks_LoadMatchEndUniform), s_1554F0_step4 = STEP(MatchLooks_WaitMatchEndUniform), s_1554F0_step5 = STEP(MatchLooks_ExtraBegin);
static V3_11AA64 s_1554F0_step6 = STEP(MatchLooks_LoadExtraAwayFace), s_1554F0_step7 = STEP(MatchLooks_WaitExtraAwayFace), s_1554F0_step8 = STEP(MatchLooks_LoadExtraHomeFace);
static V3_11AA64 s_1554F0_step9 = STEP(MatchLooks_WaitExtraHomeFace), s_1554F0_step10 = STEP(MatchLooks_LoadExtraAwayUniform), s_1554F0_step11 = STEP(MatchLooks_WaitExtraAwayUniform);
static V3_11AA64 s_1554F0_step12 = STEP(MatchLooks_LoadExtraHomeUniform), s_1554F0_step13 = STEP(MatchLooks_WaitExtraHomeUniform), s_1554F0_step14 = STEP(MatchLooks_ExtraEnd);
static V3_11AA64 s_1554F0_step15 = STEP(fn_1_156454);
#pragma dont_reuse_strings reset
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
extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);
extern void *ModelFiles_Get(void);
extern s32 MotionFiles_IsBattingFormReady(void *, s32);
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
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
    (((S115E10Obj *)p->owner)->*(e[c].fn))();
}
#pragma cplusplus reset

extern __declspec(section ".data") u32 lbl_1_bss_8310;

extern void Memory_Delete(void*);
typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;
typedef struct Obj1565BC { u8 pad[0x40]; Link1565BC sub; } Obj1565BC;
#pragma cplusplus on
class SeqOwner { public: u8 pad0; };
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
typedef struct SeqVec { s32 *begin; s32 *end; } SeqVec;
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHost {
    u8 pad0[0x38];
    s32 slot;
    s32 *people;
    s32 *team;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHost;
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
#pragma cplusplus on
extern "C" void *Look_GetTeamUniform(s32);
extern "C" void ModelFiles_LoadCrewUniform(void *, void *, s32);
extern "C" void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
#pragma cplusplus reset
typedef struct SeqHost153368 {
    u8 pad0[0x38];
    s32 slot;
    void **people;
    u8 pad40[0x4C - 0x40];
    SeqSm sm;
} SeqHost153368;
extern "C" s32 Look_GetFaceModel(void *);
extern "C" void ModelFiles_LoadCrewFace(void *, s32, s32);
typedef struct SeqHost1517E0 {
    u8 pad0[0x38];
    s32 slot;
    u8 pad3C[0x44 - 0x3C];
    void *extraAway;
    u8 pad48[0x4C - 0x48];
    SeqSm sm;
} SeqHost1517E0;
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost151C54 {
    u8 pad0[0x38];
    s32 slot;
    u8 pad3C[0x48 - 0x3C];
    void *extraHome;
    SeqSm sm;
} SeqHost151C54;
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
#pragma cplusplus reset
extern void* Memory_New(u32);
extern void* Task_Start(void*, void*, s32);

extern u8 *gMatch;
extern u8 lbl_1_data_1D95C[];

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset
#pragma peephole reset

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset
extern void UpdateTask_Destroy(void *, int);

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *MotionFiles_Get(void);
extern void MotionFiles_LoadBattingForm(void *, s32, s32);

extern void MotionFiles_LoadPitchingForm(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling off

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void *);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma fp_contract off

#pragma fp_contract reset
#pragma scheduling reset

/* BatterAnim_RunSwing: retail pools these through jumptable_1_data_1AF48 (+0x5D8 table, +0x778 sources);
   placeholder values until that TU and its .data are split out. */
#define S127400_SRC { 0, -1, 0 }
#define S127400_DST { S127400_SRC, 0 }

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void Model_SetDetail(void*, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern u8 *Look_GetSpecialUniform(s32, s32);

#pragma dont_inline reset

#pragma cplusplus on
static inline f32 *setVec14CB60(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
/* Builds the scene where a character is shown alone: camera, two lights, the model and its five drawing layers. */

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* Fits the scene to its frame on screen: clips to it and moves the camera so the character stays in its middle. */

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
struct SeqStep14D070 { SeqOwnerStFn fn; const char *name; };
static inline void run14D070(void *owner, SeqStep14D070 *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
/* Each frame of the scene: once everything is loaded the character is shown, then it runs its current step. */

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Model_GetBonePosition(void *, void *, s32);
/* Runs the current step of the scene and turns the character the way its hips look. */

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma function_align 4
/* The bat leaves the hand: takes where it was going from the camera and gives it a flight and a spin. */

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
typedef f32 Vec14DACC[4] __attribute__((aligned(16)));
struct VecS14DACC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* One frame of the thrown bat: it spins, falls and moves on until it is far enough. */

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void* MatchLooks_Get(void);
extern void* gMatchLooks[];

/* Gives the loader of the faces, uniforms and forms of everybody in a match. */
void* MatchLooks_Get(void) { return gMatchLooks[0]; }

extern void *lbl_1_data_24AD8[];
/* Creates the loader of the faces, uniforms and forms of everybody in a match. */
void *MatchLooks_Create(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x84);
    if (p != 0) {
        s32 i;
        UpdateTask_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_24AD8);
        p[0x38 / 4] = 0;
        p[0x3C / 4] = 0;
        p[0x40 / 4] = 0;
        p[0x44 / 4] = 0;
        p[0x48 / 4] = 0;
        p[0x4C / 4] = 0;
        p[0x5C / 4] = -1;
        for (i = 0; i < 3; i++) {
            p[0x50 / 4 + i] = 0;
            p[0x60 / 4 + i] = -1;
            p[0x6C / 4 + i] = 0;
            p[0x78 / 4 + i] = -1;
        }
        gMatchLooks[0] = p;
        p[0x4C / 4] = (s32)p;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Starts loading the look of everybody: batting forms, pitching forms, faces and uniforms of both teams, umpires
   and coaches. */
void MatchLooks_StartAll(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

/* Whether the look of everybody is already loaded. */
s32 MatchLooks_IsAllDone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

/* Starts loading the look of the people of a scene, after loading again everybody of the match. */
void MatchLooks_StartForScene(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

/* Whether the people of a scene are already loaded. */
s32 MatchLooks_IsSceneDone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

/* Starts loading the looks of those who celebrate a title, with the cameraman. */
void MatchLooks_StartCelebration(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    M2C_FIELD(arg0, s32 *, 0x50) = 3;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

/* Whether those who celebrate a title are already loaded. */
s32 MatchLooks_IsCelebrationDone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

/* Starts loading the faces and uniforms of those who appear in the scene after the match. */
void MatchLooks_StartMatchEnd(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    M2C_FIELD(arg0, s32 *, 0x50) = 4;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

/* Whether those of the scene after the match are already loaded. */
s32 MatchLooks_IsMatchEndDone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

/* Destroys the loader of the looks of a match. */
void* MatchLooks_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gMatchLooks[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
extern s8 lbl_1_bss_838C;
extern Step23D38 lbl_1_data_23D88[5];
}
/* Runs the job the loader of looks has asked: everybody, some players, a celebration or the end of the match. */
extern "C" void MatchLooks_RunJob(Unk153C98 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_838C) {
        lbl_1_data_23D88[0].v = lbl_1_data_23D38;
        lbl_1_data_23D88[1].v = s_14E0AC_step1;
        lbl_1_data_23D88[2].v = s_14E0AC_step2;
        lbl_1_data_23D88[3].v = s_14E0AC_step3;
        lbl_1_data_23D88[4].v = s_14E0AC_step4;
        lbl_1_bss_838C = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&lbl_1_data_23D88[v];
    arg0->ptr[arg0->index] = lbl_1_data_23D88;
    arg0->mode[arg0->index] = 5;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_14E224(void) {
}

void fn_1_14E228(void) {
}

extern s8 lbl_1_bss_838D;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* Loads the look of everybody in a match, one thing after another. */
extern "C" void MatchLooks_LoadAll(Unk153C98 *arg0) {
    SeqStepSt *fn;
    s32 v;
    s32 i;
    if (!lbl_1_bss_838D) {
        s_14E22C_steps[0].v = s_14E22C_step0;
        s_14E22C_steps[1].v = s_14E22C_step1;
        s_14E22C_steps[2].v = s_14E22C_step2;
        s_14E22C_steps[3].v = s_14E22C_step3;
        s_14E22C_steps[4].v = s_14E22C_step4;
        s_14E22C_steps[5].v = s_14E22C_step5;
        s_14E22C_steps[6].v = s_14E22C_step6;
        s_14E22C_steps[7].v = s_14E22C_step7;
        s_14E22C_steps[8].v = s_14E22C_step8;
        s_14E22C_steps[9].v = s_14E22C_step9;
        s_14E22C_steps[10].v = s_14E22C_step10;
        s_14E22C_steps[11].v = s_14E22C_step11;
        s_14E22C_steps[12].v = s_14E22C_step12;
        s_14E22C_steps[13].v = s_14E22C_step13;
        s_14E22C_steps[14].v = s_14E22C_step14;
        s_14E22C_steps[15].v = s_14E22C_step15;
        s_14E22C_steps[16].v = s_14E22C_step16;
        s_14E22C_steps[17].v = s_14E22C_step17;
        s_14E22C_steps[18].v = s_14E22C_step18;
        s_14E22C_steps[19].v = s_14E22C_step19;
        s_14E22C_steps[20].v = s_14E22C_step20;
        s_14E22C_steps[21].v = s_14E22C_step21;
        lbl_1_bss_838D = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&s_14E22C_steps[v];
    arg0->ptr[arg0->index] = s_14E22C_steps;
    arg0->mode[arg0->index] = 22;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
    if (Unk153C98_isBackFrom(arg0, 0x15)) {
        arg0->tbl[arg0->index] = 0;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->tbl[i] = 0;
        }
    }
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* First step of loading everybody: goes straight on. */
extern "C" void MatchLooks_AllBegin(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the batting forms from the first batter. */
extern "C" void MatchLooks_BeginForms(SeqHost *arg0) {
    s32 i;
    arg0->slot = 0;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

extern "C" void *MotionFiles_Get();
extern "C" void MotionFiles_LoadBattingForm(void *, s32, s32);
extern "C" s32 PitchingForm_GetSecondForm(s32);
extern "C" s32 PitchingForm_GetThirdForm(s32);
extern "C" s32 PitchingForm_GetFourthForm(s32);
/* Asks for the batting stance of the next one of the nine batters. */
extern "C" void MatchLooks_LoadBattingForm(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    u8 *tbl = *(u8 **)(gMatch + 0x19EF0);
    u8 *p = *(u8 **)(tbl + *(u8 *)(tbl + idx * 6 + 8) * 0x2C + 0x104);
    if (idx < 9) {
        MotionFiles_LoadBattingForm(MotionFiles_Get(), *(u16 *)(p + 0x5C), idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

#pragma cplusplus reset

#pragma cplusplus on
/* Waits for a batting stance and goes on to the next batter. */
extern "C" void MatchLooks_WaitBattingForm(SeqHost *arg0) {
    s32 i;
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Asks for the pitching form of the pitcher and the three others that go with it. */
extern "C" void MatchLooks_LoadPitchingForm(SeqHost153368 *arg0) {
    s32 i;
    u8 *tbl = *(u8 **)(gMatch + 0x19EF4);
    u8 *p = tbl;
    s32 n = gMatch[0x29] + 9;
    s32 r;
    for (i = 0; i < n; i++) {
        if (p[9] == 1) {
            p = *(u8 **)(tbl + tbl[i * 6 + 8] * 0x2C + 0x104);
            goto found;
        }
        p += 6;
    }
    p = 0;
found:
    r = -1;
    switch (arg0->slot) {
    case 0: r = *(u16 *)(p + 0x5E); break;
    case 1: r = PitchingForm_GetSecondForm(*(u16 *)(p + 0x5E)); break;
    case 2: r = PitchingForm_GetThirdForm(*(u16 *)(p + 0x5E)); break;
    case 3: r = PitchingForm_GetFourthForm(*(u16 *)(p + 0x5E)); break;
    case 4: r = -1; break;
    }
    if (r != -1) {
        MotionFiles_LoadPitchingForm(MotionFiles_Get(), r, arg0->slot);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}
#pragma cplusplus reset

extern s32 MotionFiles_IsPitchingFormReady(void *, s32);
/* Waits for a pitching form and goes on to the next one. */
extern "C" void MatchLooks_WaitPitchingForm(SeqHost *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Ends the forms and goes on to the faces. */
extern "C" void MatchLooks_EndForms(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the faces from the first player. */
extern "C" void MatchLooks_BeginFaces(SeqHost *arg0) {
    s32 i;
    arg0->slot = 0;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Asks for the face of the next player of the visiting team, with the designated hitter if there is one. */
extern "C" void MatchLooks_LoadAwayFace(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    u8 *base = *(u8 **)(gMatch + 0x19EF8);
    void *p = *(void **)(base + *(u8 *)(base + idx * 6 + 8) * 0x2C + 0x104);
    if (idx < gMatch[0x29] + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(), Look_GetFaceModel(p), 0, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a face of the visiting team and goes on to the next player. */
extern "C" void MatchLooks_WaitAwayFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(), 0, arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the face of the next player of the home team, with the designated hitter if there is one. */
extern "C" void MatchLooks_LoadHomeFace(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    u8 *tbl = *(u8 **)(gMatch + 0x19EFC);
    void *p = *(void **)(tbl + *(u8 *)(tbl + idx * 6 + 8) * 0x2C + 0x104);
    if (idx < gMatch[0x29] + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(), Look_GetFaceModel(p), 1, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a face of the home team and goes on to the next player. */
extern "C" void MatchLooks_WaitHomeFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(), 1, arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" void *MatchLoad_Get(void);
extern "C" void *MatchLoad_GetCrew(void *);
extern "C" void *MatchCrew_GetHomeUmpire(void *);
extern "C" void *MatchCrew_GetFirstUmpire(void *);
extern "C" void *MatchCrew_GetSecondUmpire(void *);
extern "C" void *MatchCrew_GetThirdUmpire(void *);
extern "C" void *MatchCrew_GetFirstCoach(void *);
extern "C" void *MatchCrew_GetThirdCoach(void *);
/* Asks for the face of the next umpire or coach. */
extern "C" void MatchLooks_LoadCrewFace(SeqHost153368 *arg0) {
    s32 i;
    void *obj = MatchLoad_GetCrew(MatchLoad_Get());
    void *p = 0;
    s32 idx;
    switch (arg0->slot) {
    case 0: p = MatchCrew_GetHomeUmpire(obj); break;
    case 1: p = MatchCrew_GetFirstUmpire(obj); break;
    case 2: p = MatchCrew_GetSecondUmpire(obj); break;
    case 3: p = MatchCrew_GetThirdUmpire(obj); break;
    case 4: p = MatchCrew_GetFirstCoach(obj); break;
    case 5: p = MatchCrew_GetThirdCoach(obj); break;
    }
    idx = arg0->slot;
    if (idx < 6) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(), Look_GetFaceModel(p), idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

extern s32 ModelFiles_IsCrewFaceReady(void *, s32);
/* Waits for the face of an umpire or coach and goes on to the next. */
extern "C" void MatchLooks_WaitCrewFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the uniform of the next player of the visiting team. */
extern "C" void MatchLooks_LoadAwayUniform(SeqHost1517E0 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    u8 *tbl = *(u8 **)(gMatch + 0x19EF8);
    s32 v = *(s32 *)(tbl + *(u8 *)(tbl + idx * 6 + 8) * 0x2C + 0x104);
    if (idx < gMatch[0x29] + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(), ((void *(*)(s32, void *))Look_GetTeamUniform)(v, tbl), 0, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a uniform of the visiting team and goes on to the next player. */
extern "C" void MatchLooks_WaitAwayUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(), 0, arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the uniform of the next player of the home team. */
extern "C" void MatchLooks_LoadHomeUniform(SeqHost1517E0 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    u8 *tbl = *(u8 **)(gMatch + 0x19EFC);
    s32 v = *(s32 *)(tbl + *(u8 *)(tbl + idx * 6 + 8) * 0x2C + 0x104);
    if (idx < gMatch[0x29] + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(), ((void *(*)(s32, void *))Look_GetTeamUniform)(v, tbl), 1, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a uniform of the home team and goes on to the next player. */
extern "C" void MatchLooks_WaitHomeUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(), 1, arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the clothes of the next umpire or coach: the umpires' suit or the batting team's uniform. */
extern "C" void MatchLooks_LoadCrewUniform(SeqHost153368 *arg0) {
    s32 i;
    void *obj = MatchLoad_GetCrew(MatchLoad_Get());
    s32 idx;
    void *p = 0;
    switch (arg0->slot) {
    case 0: p = Look_GetSpecialUniform(0, 0); break;
    case 1: p = Look_GetSpecialUniform(0, 0); break;
    case 2: p = Look_GetSpecialUniform(0, 0); break;
    case 3: p = Look_GetSpecialUniform(0, 0); break;
    case 4: p = ((void *(*)(void *, s32))Look_GetTeamUniform)(MatchCrew_GetFirstCoach(obj), *(s32 *)(gMatch + 0x19EF0)); break;
    case 5: p = ((void *(*)(void *, s32))Look_GetTeamUniform)(MatchCrew_GetThirdCoach(obj), *(s32 *)(gMatch + 0x19EF0)); break;
    }
    idx = arg0->slot;
    if (idx < 6) {
        ModelFiles_LoadCrewUniform(ModelFiles_Get(), p, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

extern s32 ModelFiles_IsCrewUniformReady(void *, s32);
/* Waits for the clothes of an umpire or coach and goes on to the next. */
extern "C" void MatchLooks_WaitCrewUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Ends the loading of everybody. */
extern "C" void MatchLooks_AllEnd(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

extern "C" void fn_1_15165C(void) {
}

/* Starts loading one extra player for each team, in the tenth place of its list. */
extern "C" void MatchLooks_ExtraBegin(SeqHost *arg0) {
    s32 i;
    arg0->slot = 9;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Asks for the face of an extra player of the visiting team. */
extern "C" void MatchLooks_LoadExtraAwayFace(SeqHost1517E0 *arg0) {
    s32 i;
    void *p = arg0->extraAway;
    if (p != 0) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(), Look_GetFaceModel(p), 0, arg0->slot);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the face of an extra player of the visiting team. */
extern "C" void MatchLooks_WaitExtraAwayFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(), 0, arg0->slot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the face of an extra player of the home team. */
extern "C" void MatchLooks_LoadExtraHomeFace(SeqHost151C54 *arg0) {
    s32 i;
    void *p = arg0->extraHome;
    if (p != 0) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(), Look_GetFaceModel(p), 1, arg0->slot);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the face of an extra player of the home team. */
extern "C" void MatchLooks_WaitExtraHomeFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(), 1, arg0->slot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
/* Asks for the uniform of an extra player of the visiting team. */
extern "C" void MatchLooks_LoadExtraAwayUniform(SeqHost1517E0 *arg0) {
    s32 i;
    void *obj = *(void **)(gMatch + 0x19EF8);
    s32 v = (s32)arg0->extraAway;
    if (v != 0) {
        void *p = ((void *(*)(s32, void *))Look_GetTeamUniform)(v, obj);
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(), p, 0, arg0->slot);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the uniform of an extra player of the visiting team. */
extern "C" void MatchLooks_WaitExtraAwayUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(), 0, arg0->slot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the uniform of an extra player of the home team. */
extern "C" void MatchLooks_LoadExtraHomeUniform(SeqHost151C54 *arg0) {
    s32 i;
    void *obj = *(void **)(gMatch + 0x19EFC);
    s32 v = (s32)arg0->extraHome;
    if ((s32)v != 0) {
        void *p = ((void *(*)(s32, void *))Look_GetTeamUniform)(v, obj);
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(), p, 1, arg0->slot);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the uniform of an extra player of the home team. */
extern "C" void MatchLooks_WaitExtraHomeUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(), 1, arg0->slot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Ends the loading of the extra players. */
extern "C" void MatchLooks_ExtraEnd(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* Loads the look of everybody again and then that of the people of a scene. */
extern "C" void MatchLooks_LoadForScene(Unk153C98 *arg0) {
    SeqStepSt *fn;
    s32 v;
    s32 i;
    if (!lbl_1_bss_838E) {
        s_152B48_steps[0].v = s_152B48_step0;
        s_152B48_steps[1].v = s_152B48_step1;
        s_152B48_steps[2].v = s_152B48_step2;
        s_152B48_steps[3].v = s_152B48_step3;
        s_152B48_steps[4].v = s_152B48_step4;
        s_152B48_steps[5].v = s_152B48_step5;
        s_152B48_steps[6].v = s_152B48_step6;
        s_152B48_steps[7].v = s_152B48_step7;
        s_152B48_steps[8].v = s_152B48_step8;
        s_152B48_steps[9].v = s_152B48_step9;
        s_152B48_steps[10].v = s_152B48_step10;
        s_152B48_steps[11].v = s_152B48_step11;
        s_152B48_steps[12].v = s_152B48_step12;
        s_152B48_steps[13].v = s_152B48_step13;
        s_152B48_steps[14].v = s_152B48_step14;
        s_152B48_steps[15].v = s_152B48_step15;
        s_152B48_steps[16].v = s_152B48_step16;
        s_152B48_steps[17].v = s_152B48_step17;
        s_152B48_steps[18].v = s_152B48_step18;
        s_152B48_steps[19].v = s_152B48_step19;
        s_152B48_steps[20].v = s_152B48_step20;
        s_152B48_steps[21].v = s_152B48_step21;
        s_152B48_steps[22].v = s_152B48_step22;
        s_152B48_steps[23].v = s_152B48_step23;
        s_152B48_steps[24].v = s_152B48_step24;
        s_152B48_steps[25].v = s_152B48_step25;
        s_152B48_steps[26].v = s_152B48_step26;
        s_152B48_steps[27].v = s_152B48_step27;
        s_152B48_steps[28].v = s_152B48_step28;
        s_152B48_steps[29].v = s_152B48_step29;
        lbl_1_bss_838E = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)s_152B48_steps + v;
    arg0->ptr[arg0->index] = s_152B48_steps;
    arg0->mode[arg0->index] = 30;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
    if (Unk153C98_isBackFrom(arg0, 0x1D)) {
        arg0->tbl[arg0->index] = 0;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->tbl[i] = 0;
        }
    }
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* First step of loading a scene: goes straight on. */
extern "C" void MatchLooks_SceneBegin(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Asks for the face of the next person of the scene. */
extern "C" void MatchLooks_LoadSceneFace(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    void *p = arg0->people[idx];
    if (p != 0) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(), Look_GetFaceModel(p), idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a face of the scene and goes on to the next person. */
extern "C" void MatchLooks_WaitSceneFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

/* Asks for the uniform of the next person of the scene. */
extern "C" void MatchLooks_LoadSceneUniform(SeqHost *arg0) {
    s32 i;
    void *p;
    s32 idx = arg0->slot;
    void *obj = arg0->team;
    s32 v = arg0->people[idx];
    if (v != 0) {
        p = ((void *(*)(s32, void *))Look_GetTeamUniform)(v, obj);
        ModelFiles_LoadCrewUniform(ModelFiles_Get(), p, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a uniform of the scene and goes on to the next person. */
extern "C" void MatchLooks_WaitSceneUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" void fn_1_153C94(void) {
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* Loads the look of everybody again and then that of those who celebrate a title and of the cameraman. */
extern "C" void MatchLooks_LoadCelebration(Unk153C98 *arg0) {
    SeqStepSt *fn;
    s32 v;
    s32 i;
    if (!lbl_1_bss_838F) {
        s_153C98_steps[0].v = s_153C98_step0;
        s_153C98_steps[1].v = s_153C98_step1;
        s_153C98_steps[2].v = s_153C98_step2;
        s_153C98_steps[3].v = s_153C98_step3;
        s_153C98_steps[4].v = s_153C98_step4;
        s_153C98_steps[5].v = s_153C98_step5;
        s_153C98_steps[6].v = s_153C98_step6;
        s_153C98_steps[7].v = s_153C98_step7;
        s_153C98_steps[8].v = s_153C98_step8;
        s_153C98_steps[9].v = s_153C98_step9;
        s_153C98_steps[10].v = s_153C98_step10;
        s_153C98_steps[11].v = s_153C98_step11;
        s_153C98_steps[12].v = s_153C98_step12;
        s_153C98_steps[13].v = s_153C98_step13;
        s_153C98_steps[14].v = s_153C98_step14;
        s_153C98_steps[15].v = s_153C98_step15;
        s_153C98_steps[16].v = s_153C98_step16;
        s_153C98_steps[17].v = s_153C98_step17;
        s_153C98_steps[18].v = s_153C98_step18;
        s_153C98_steps[19].v = s_153C98_step19;
        s_153C98_steps[20].v = s_153C98_step20;
        s_153C98_steps[21].v = s_153C98_step21;
        s_153C98_steps[22].v = s_153C98_step22;
        s_153C98_steps[23].v = s_153C98_step23;
        s_153C98_steps[24].v = s_153C98_step24;
        s_153C98_steps[25].v = s_153C98_step25;
        s_153C98_steps[26].v = s_153C98_step26;
        s_153C98_steps[27].v = s_153C98_step27;
        s_153C98_steps[28].v = s_153C98_step28;
        s_153C98_steps[29].v = s_153C98_step29;
        s_153C98_steps[30].v = s_153C98_step30;
        s_153C98_steps[31].v = s_153C98_step31;
        s_153C98_steps[32].v = s_153C98_step32;
        s_153C98_steps[33].v = s_153C98_step33;
        lbl_1_bss_838F = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&s_153C98_steps[v];
    arg0->ptr[arg0->index] = s_153C98_steps;
    arg0->mode[arg0->index] = 34;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
    if (Unk153C98_isBack(arg0)) {
        arg0->tbl[arg0->index] = 0;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->tbl[i] = 0;
        }
    }
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* First step of loading a celebration: goes straight on. */
extern "C" void MatchLooks_CelebrationBegin(SeqHost *arg0) {
    s32 i;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Asks for the face of the next one of those who celebrate. */
extern "C" void MatchLooks_LoadCelebrationFace(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    void *p = arg0->people[idx];
    if (p != 0) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(), Look_GetFaceModel(p), idx);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a face of the celebration and goes on to the next one. */
extern "C" void MatchLooks_WaitCelebrationFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" s32 Look_GetCameramanFace(void);
/* Asks for the face of the cameraman of the celebration. */
extern "C" void MatchLooks_LoadCameramanFace(SeqHost *arg0) {
    s32 i;
    ModelFiles_LoadCrewFace(ModelFiles_Get(), Look_GetCameramanFace(), arg0->slot);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the face of the cameraman of the celebration. */
extern "C" void MatchLooks_WaitCameramanFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Asks for the uniform of the next one of those who celebrate. */
extern "C" void MatchLooks_LoadCelebrationUniform(SeqHost *arg0) {
    s32 i;
    void *p;
    s32 idx = arg0->slot;
    void *obj = arg0->team;
    s32 v = arg0->people[idx];
    if (v != 0) {
        p = ((void *(*)(s32, void *))Look_GetTeamUniform)(v, obj);
        ModelFiles_LoadCrewUniform(ModelFiles_Get(), p, idx);
    } else {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}
#pragma cplusplus reset
/* Waits for a uniform of the celebration and goes on to the next one. */
extern "C" void MatchLooks_WaitCelebrationUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" void ModelFiles_LoadCrewUniform(void *, void *, s32);
/* Asks for the clothes of the cameraman of the celebration. */
extern "C" void MatchLooks_LoadCameramanUniform(SeqHost *arg0) {
    s32 i;
    ModelFiles_LoadCrewUniform(ModelFiles_Get(), Look_GetCameramanUniform(), arg0->slot);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for the clothes of the cameraman of the celebration. */
extern "C" void MatchLooks_WaitCameramanUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern s8 lbl_1_bss_8390;

extern "C" void fn_1_1554EC(void) {
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* Loads the look of the one or two players of the scene after the match. */
extern "C" void MatchLooks_LoadMatchEnd(Unk153C98 *arg0) {
    SeqStepSt *fn;
    s32 v;
    s32 i;
    if (!lbl_1_bss_8390) {
        s_1554F0_steps[0].v = s_1554F0_step0;
        s_1554F0_steps[1].v = s_1554F0_step1;
        s_1554F0_steps[2].v = s_1554F0_step2;
        s_1554F0_steps[3].v = s_1554F0_step3;
        s_1554F0_steps[4].v = s_1554F0_step4;
        s_1554F0_steps[5].v = s_1554F0_step5;
        s_1554F0_steps[6].v = s_1554F0_step6;
        s_1554F0_steps[7].v = s_1554F0_step7;
        s_1554F0_steps[8].v = s_1554F0_step8;
        s_1554F0_steps[9].v = s_1554F0_step9;
        s_1554F0_steps[10].v = s_1554F0_step10;
        s_1554F0_steps[11].v = s_1554F0_step11;
        s_1554F0_steps[12].v = s_1554F0_step12;
        s_1554F0_steps[13].v = s_1554F0_step13;
        s_1554F0_steps[14].v = s_1554F0_step14;
        s_1554F0_steps[15].v = s_1554F0_step15;
        lbl_1_bss_8390 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)s_1554F0_steps + v;
    arg0->ptr[arg0->index] = s_1554F0_steps;
    arg0->mode[arg0->index] = 16;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
    if (Unk153C98_isBackFrom(arg0, 0xF)) {
        arg0->tbl[arg0->index] = 0;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->tbl[i] = 0;
        }
    }
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* First step of loading the scene after the match: starts with its first player. */
extern "C" void MatchLooks_MatchEndBegin(SeqHost *arg0) {
    s32 i;
    arg0->slot = 0;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Asks for the face of the next player of the scene after the match. */
extern "C" void MatchLooks_LoadMatchEndFace(SeqHost153368 *arg0) {
    s32 i;
    s32 idx = arg0->slot;
    void *p = arg0->people[idx];
    if (p != 0) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(), Look_GetFaceModel(p), idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Waits for a face of the scene after the match and goes on to the next player. */
extern "C" void MatchLooks_WaitMatchEndFace(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Asks for the uniform of the next player of the scene after the match. */
extern "C" void MatchLooks_LoadMatchEndUniform(SeqHost *arg0) {
    s32 i;
    void *p;
    s32 idx = arg0->slot;
    void *obj = arg0->team;
    s32 v = arg0->people[idx];
    if (v != 0) {
        p = ((void *(*)(s32, void *))Look_GetTeamUniform)(v, obj);
        ModelFiles_LoadCrewUniform(ModelFiles_Get(), p, idx);
    } else {
        arg0->slot = 0;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    }
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}
#pragma cplusplus reset

/* Waits for a uniform of the scene after the match and goes on to the next player. */
extern "C" void MatchLooks_WaitMatchEndUniform(SeqHost *arg0) {
    s32 i;
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(), arg0->slot) != 0) {
        arg0->slot++;
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

extern "C" void fn_1_156454(void) {
}

/* Creates the one who chooses how detailed each character is drawn by how far the camera is. */
extern "C" void *ModelDetail_Create(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x88);
    if (p != 0) {
        s32 i;
        UpdateTask_Create(p);
        p[0] = (s32)lbl_1_data_24B60;
        p[0x38 / 4] = 0;
        ((u8 *)p)[0x3C] = 0;
        p[0x40 / 4] = (s32)lbl_1_data_1D95C;
        p[0x44 / 4] = 0;
        p[0x48 / 4] = 0;
        p[0x4C / 4] = 0;
        p[0x50 / 4] = 0;
        p[0x60 / 4] = -1;
        for (i = 0; i < 3; i++) {
            p[0x54 / 4 + i] = 0;
            p[0x64 / 4 + i] = -1;
            p[0x70 / 4 + i] = 0;
            p[0x7C / 4 + i] = -1;
        }
        gModelDetail = (s32)p;
        p[0x50 / 4] = (s32)p;
    }
    if (p != 0) {
        p[0x44 / 4] = 0;
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Turns on or off the choice of detail by distance. */
extern "C" void ModelDetail_SetOn(char *arg0, s32 arg1) {
    arg0[0x3C] = arg1;
    if ((u8)arg1 != 0) {
        *(s32 *)(arg0 + 0x54) = 1;
        *(s32 *)(arg0 + 0x58) = 0;
        *(s32 *)(arg0 + 0x5C) = 0;
    } else {
        *(s32 *)(arg0 + 0x54) = 0;
        *(s32 *)(arg0 + 0x58) = 0;
        *(s32 *)(arg0 + 0x5C) = 0;
    }
}

#pragma cplusplus reset

/* Tells which camera the distances are measured from. */
void ModelDetail_SetCamera(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

#pragma optimize_for_size on
/* Adds a character to those whose detail depends on the distance. */
void ModelDetail_AddModel(char *arg0, char *arg1) {
    char *next;
    char *node = arg0 + 0x40;
    for (;;) {
        next = *(char **)(node + 0xC);
        if (next == 0) {
            if (node != 0) {
                *(char **)(arg1 + 0x1C14) = node;
                *(char **)(node + 0xC) = arg1 + 0x1C0C;
                *(char **)(arg1 + 0x1C18) = next;
                if (next != 0) {
                    *(char **)(next + 8) = arg1 + 0x1C0C;
                }
            }
            return;
        }
        node = next;
    }
}
#pragma optimize_for_size reset

/* Puts away the one who chooses the detail of the characters. */
void* ModelDetail_Destroy(Obj1565BC* arg0, s32 arg1) {
    if (arg0 != NULL) {
        gModelDetail = 0;
        if (&arg0->sub != NULL) {
            arg0->sub.vt = lbl_1_data_1D95C;
            if (arg0->sub.prev != NULL) {
                arg0->sub.prev->next = arg0->sub.next;
            }
            if (arg0->sub.next != NULL) {
                arg0->sub.next->prev = arg0->sub.prev;
            }
            arg0->sub.next = NULL;
            arg0->sub.prev = NULL;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Runs the choice of detail if it is on. */
void ModelDetail_RunStep(Unk15666C *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_83A4) {
        lbl_1_data_24B28.v = lbl_1_data_24B04;
        lbl_1_data_24B28.w = lbl_1_data_24B10;
        lbl_1_bss_83A4 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&lbl_1_data_24B28 + v;
    arg0->ptr[arg0->index] = &lbl_1_data_24B28;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

void fn_1_156788(void) {}

void fn_1_15678C(void) {}

extern f32 lbl_1_bss_8398;
extern f32 lbl_1_bss_839C;
extern f32 *Camera_GetEye();
extern void Model_GetBonePosition(void *, void *, s32);
extern f32 Vec_GetDistance(void *, void *);
/* Gives each character less detail the farther it is from the camera, taking the zoom into account. */
void ModelDetail_UpdateAll(u8 *arg0) {
    s32 lvl;
    void *item;
    u8 *node;
    for (node = *(u8 **)(arg0 + 0x4C); node != 0; node = *(u8 **)(node + 0xC)) {
        f32 buf[4] __attribute__((aligned(16)));
        f32 v[4] __attribute__((aligned(16)));
        f32 *src;
        f32 d;
        f32 scale;
        item = *(void **)(node + 4);
        lvl = 1;
        src = Camera_GetEye(*(void **)(arg0 + 0x38));
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = src[3];
        Model_GetBonePosition(buf, item, 6);
        scale = *(f32 *)(*(u8 **)(arg0 + 0x38) + 0x1D8);
        d = Vec_GetDistance(v, buf);
        d *= scale;
        if (d >= lbl_1_bss_8398) {
            lvl = 3;
        } else if (d >= lbl_1_bss_839C) {
            lvl = 2;
        }
        Model_SetDetail(item, lvl);
    }
}
void *lbl_1_data_24AD8[8] = {
    0, 0, (void *)MatchLooks_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchLooks_RunJob,
    (void *)fn_1_14E224, 0
};
void * gMatchLooks[1];
s8 lbl_1_bss_838C;
s8 lbl_1_bss_838D;
s8 lbl_1_bss_838E;
s8 lbl_1_bss_838F;
s8 lbl_1_bss_8390;
f32 lbl_1_bss_8398;
f32 lbl_1_bss_839C;
s32 gModelDetail;
s8 lbl_1_bss_83A4;
u32 sQuad83A8[4];
