/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Password_Create(void *);
extern double sin(double);
#pragma cplusplus on
extern "C" void Vec_AddSelf(void *, void *);
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x468];
    s32 f468;
    s32 f46C;
    s32 f470;
    u8 pad1[0x57C - 0x474];
    s32 f57C;
    s32 f580;
    s32 f584;
    s32 f588;
    s32 f58C;
    s16 h590;
    s16 h592;
    s16 h594;
    s16 h596;
    s16 h598;
    s16 h59A;
    s16 h59C;
    s16 h59E;
    s16 h5A0;
    u16 h5A2;
    u8 b5A4;
} SFE00C;
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
extern u8 lbl_1_data_199D4[68];
#pragma cplusplus on
struct V1073A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void MenuBatterModel_SetBatType(void *, s32);
void MenuBatterAnim_SetModel(void *arg0, void *arg1);
void MenuBatterAnim_SetForm(void *arg0, s32 arg1, s32 arg2);
void MenuBatterAnim_StartDemo(void *arg0);
#pragma cplusplus on
struct V104C88 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); };
struct V10790C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void *vf18(void *, u8);
};
extern "C" s32 Rotation_GetCount(void *);
extern "C" u16 Rotation_GetPitcher(void *, s32);
#pragma cplusplus reset
typedef struct { char pad[0x24]; int arr[3]; int idx; } Fn144BE8S;
typedef struct { char pad[0x38]; int arr[3]; int idx; } Fn11E7FCS;
typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn132BF0S;
typedef struct { char pad[0x40]; int arr[3]; int idx; } Fn114B7CS;
typedef struct { void *unk0; void *unk4; u8 pad8[0x2C]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Fn1192E0S;
typedef struct { char pad[0x28]; int unk28; char pad2[0x48]; int arr[3]; int idx; } Fn12F04CS;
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
extern void* lbl_1_data_19AB8[];
extern u8 lbl_1_data_1A1F0[];
extern u8 lbl_1_data_19B20[];
extern void DirectionalLight_Destroy(void *);
extern void DirectionalLight_Init(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern void BatModel_Create(void *);
extern void ModelSet_Create(void *);
extern void MenuBatterModel_Create(void *);
extern void *MenuBatterAnim_Create(void *);
extern void *MenuPitcherAnim_Create(s32 *);
extern const f32 lbl_1_rodata_EF80;
extern const f32 lbl_1_rodata_EF84[];
extern void __destroy_arr(void *, void *, s32, s32);
extern void *MotionFiles_Get(void);
extern void *MotionFiles_HasMemory(void);
extern void MotionFiles_ReleaseMemory(void);
extern void *ModelFiles_HasMemory(void);
extern void ModelFiles_ReleaseMemory(void);
extern void ModelFiles_ReleaseList(void *, int);
extern void MenuBatterModel_Destroy(void *, int);
extern void BatModel_Destroy(void *, int);
extern void AmbientLight_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void ModelSet_Destroy(void *, int);
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void* WindowBox_Destroy(void*, int);
extern s32 Team_IsMlb(s32);
extern u8 lbl_1_rodata_ED90[];
extern u8 *Match_GetSide(s32);
extern s32 Team_IsArrange(s32);
extern s32 Team_IsMii(s32);
extern void Match_BuildMlbTeam(u8, s32);
extern void Match_BuildArrangeTeam(s32, s32, s32);
extern void Match_BuildMiiTeam(s32, s32, s32);
extern void Pane_SetPosXY();
extern void* lbl_1_data_1DAC8[68];
extern u8 lbl_1_data_24B60[];
extern s32 gModelDetail;
typedef struct { s32 pad0; s32 f4; s32 pad8; s32 padC; } Row14A844;
typedef struct { u8 pad[0x80]; s32 f80; u8 pad84[8]; Row14A844 *f8C; s32 f90; } Obj14A844;
#pragma cplusplus on
struct Unk1449EC { u8 pad0[0x18]; u32 unk18; u8 pad1c[0xC]; s32 unk28; s32 unk2C; };
class VObj108114 {
public:
    virtual void vf08(s32);
};
struct Holder108114 {
    void *vtbl;
    VObj108114 *obj;
};
struct Link108114 { s32 unk0; s32 unk4; };
struct Obj108114 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder108114 holder;
    Link108114 *link;
};
class VObjFC9A8 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf3C();
    virtual void vf40(s32, s32, s32);
};
class VObj1050A4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *, s32);
};
class VObj1058CC {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *);
};
#pragma cplusplus reset
extern s32 SeasonTuning_GetValue(s32, s32);
extern void AcceptPrompt_SetVisible(void *, s32);
extern const f32 lbl_1_rodata_EEC4;
extern const f32 lbl_1_rodata_EEC0;
extern void *WindowBox_Create();
extern s32 SkipMessageWindow_Build(void *, void *);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void Anim_SetMoverMirrored(s32 *, s32);
extern void MenuBatterModel_SetSide(void *, s32);
extern void MenuPitcherAnim_SetForm(void *, s32, s32);
extern void MenuPitcherAnim_StartDemo(void *);
extern void Model_SetFace(void *, s32);
extern u16 Roster_GetTeamPlayerIdAt(u8, s32);
extern s32 PlayerTable_GetId(u16);
extern const f32 lbl_1_rodata_EFCC;
extern const f32 views_EED0[][4];
extern void WindowBox_SetScale(void *, f32, f32);
#pragma cplusplus on
class VObj105DE4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(s32);
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern u8 lbl_1_data_199D0[];
extern u32 gFrameCount;
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
extern u8 lbl_1_data_190C8[];
extern void *Picture_Create(void *);
extern void UpdateTask_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void SlideGroup_Create(void *);
extern void *Engine_GetFiles(void);
extern void FileLoader_Request(void *, s32);
extern u8 lbl_1_data_196A0[32];
extern void Screen_AttachNode(void *, s32);
extern u32 lbl_1_data_19C90[3];
extern u8 lbl_1_data_19C84[12];
extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);

struct Rod12_109F { u32 a, b, c; };
u8 *Look_GetCameramanUniform(void);
typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2[7]; } Pair_11AA64;
extern V3_11AA64 first11AA64_0;
extern V3_11AA64 first11AA64_1;
extern Pair_11AA64 lbl_1_data_1A628;
extern s8 lbl_1_bss_8320;
typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
extern s8 lbl_1_bss_833D;
extern V3_11AA64 lbl_1_data_1BD18;
extern V3_11AA64 lbl_1_data_1BD24;
extern Pair_11AA64 lbl_1_data_1BCF8;
typedef struct { u8 pad0[0x4]; void *unk4; u8 pad8[0x68]; s32 unk70; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1314A4;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; V3_11AA64 a; V3_11AA64 b; } G1314A4;
extern u8 jumptable_1_data_1AF48[];
extern V3_11AA64 lbl_1_data_1D900;
extern V3_11AA64 lbl_1_data_1D90C;
extern Pair_11AA64 lbl_1_data_1D920;
extern s8 lbl_1_bss_8384;
typedef struct { u8 pad0[0x58]; s32 unk58; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14A2A0;
extern V3_11AA64 lbl_1_data_1B034;
extern V3_11AA64 lbl_1_data_1B040;
extern Pair_11AA64 lbl_1_data_1B058;
extern s8 lbl_1_bss_8330;
typedef struct { u8 pad0[0x70]; s32 unk70; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk123180;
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
extern s8 lbl_1_bss_8350;
extern V3_11AA64 lbl_1_data_1A240;
extern V3_11AA64 lbl_1_data_1A24C;
extern Pair_11AA64 stepTable_1147E0;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Pair32_1147E0;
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
extern V3_11AA64 lbl_1_data_1C638;
extern V3_11AA64 lbl_1_data_1C644;
extern Pair_11AA64 lbl_1_data_1C658;
typedef struct { u8 pad0[0x2C]; s32 unk2C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk139A00;
extern s8 lbl_1_bss_8368;
extern V3_11AA64 lbl_1_data_1D25C;
extern V3_11AA64 lbl_1_data_1D268;
extern Pair_11AA64 lbl_1_data_1D280;
typedef struct { u8 pad0[0x20]; s32 unk20; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk144ABC;
extern s8 lbl_1_bss_8328;
extern V3_11AA64 first11E548_0;
extern V3_11AA64 first11E548_1;
extern Pair_11AA64 lbl_1_data_1AAD8;
typedef struct { u8 pad0[0x34]; s32 unk34; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11E548;
typedef struct { u8 pad0[0x4860]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14CA30;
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
typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn11ADC4S;
typedef struct { char pad0[4]; void *unk4; char pad8[0x1C]; int unk24; int unk28; char pad2C[8]; int arr[3]; int idx; } Fn11DCA4S;
typedef struct { char pad[0x14]; int a; int b; int c; int pad2; int arr[3]; int idx; } Fn1476D4S;
typedef struct { char pad[0x20]; int a; int b; char pad2[0x4C]; int arr[3]; int idx; } Fn12714CS;
extern void __ptmf_scall(s32, void *);
extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);
extern void *ModelFiles_Get(void);
extern s32 Anim_IsAtEnd(void *, int, int);
extern f32 Anim_GetFrame(void *, s32, s32);
extern f32 lbl_1_rodata_115F0;
extern s32 MotionFiles_IsBattingFormReady(void *, s32);
extern s32 Anim_IsOnFrame(void *, f32);
extern void PitchingForm_GetReleaseFrame(void);
extern s32 PitchingForm_GetNumber(void *);
extern s32 PitchingForm_GetFlags(s32);
extern const f32 lbl_1_rodata_11968;
extern const f32 lbl_1_rodata_11984;
extern f64 lbl_1_rodata_11970;
extern s8 *Text_GetLanguage(void);
extern s32 Picture_IsAutoPos(void *);
extern s32 Rand_Range(s32);
extern s32 Random_GetRange(s32, s32);
extern s32 lbl_1_data_19EB0[];
extern u8 lbl_1_data_19F10[];
extern void Model_SetNumber(void *, s32, s32, s32);
extern u32 lbl_1_data_19B60[][3];
extern u8 lbl_1_data_19B78[];
extern void *Picture_ResolveData(s32, u32);
extern f32 lbl_1_rodata_F050;
extern const f32 lbl_1_rodata_F054;
extern f64 lbl_1_rodata_F058;
extern u8 kPanelCourse10BB98[];
extern u8 kPanelCourse10BF98[];
typedef struct {
    unsigned short tbl[0x166];
    unsigned short cnt;
} Tbl_10266C;
extern void (*lbl_1_data_1A060[])(void);
extern const float lbl_1_rodata_11978;
extern int Anim_Advance(void *, int, int, int, float);
typedef struct { char pad[0x30]; int arr[3]; int idx; } S139B4C;
extern const f32 lbl_1_rodata_12BF0;
extern const f32 lbl_1_rodata_12C04;
typedef struct Seq11FA1C { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[8]; void *unk1C; u8 pad20[0x18]; s32 count[3]; s32 index; } Seq11FA1C;
typedef struct Unk120E24 { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[8]; void *unk1C; u8 pad20[0x18]; s32 count[3]; s32 index; } Unk120E24;
extern s32 CharacterView_GetObjectsFile(void);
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
typedef struct Seq14252C { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[0x14]; s32 count[3]; s32 index; } Seq14252C;
extern const f32 lbl_1_rodata_12C08;
extern const f32 lbl_1_rodata_12B8C;
extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
extern void *BatterSharedMotions_GetMotion(void *, s32);
extern s32 BatterSharedMotions_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
typedef struct Unk141D70 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Unk141D70;
extern const f32 lbl_1_rodata_12C00;
extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
typedef struct Counter3 {
    void *unk0;
    void *unk4;
    u8 pad8[0x28];
    s32 count[3];
    s32 index;
} Counter3;
typedef struct Unk11C4D8 { u8 pad0[4]; void *unk4; u8 pad8[0x1C]; s32 unk24; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk11C4D8;
extern const f32 lbl_1_rodata_118C0;
typedef struct CounterIdx4C { void *unk0; void *unk4; u8 pad8[0x2C]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } CounterIdx4C;
typedef struct Counter11E2C8 { void *unk0; void *unk4; u8 pad8[0x20]; s32 unk28; u8 pad2C[8]; s32 count[3]; s32 index; } Counter11E2C8;
typedef struct Counter3B { void *unk0; void *unk4; u8 pad8[0x14]; s32 unk1C; u8 pad20[4]; s32 count[3]; s32 index; } Counter3B;
typedef struct Counter40 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[8]; f32 unk8; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter40;
typedef struct Fn126EA0S { void *unk0; void *unk4; char pad8[0x18]; int a; int b; char pad2[0x4C]; int arr[3]; int idx; } Fn126EA0S;
typedef struct Counter3C { void *unk0; void *unk4; u8 pad8[0x6C]; s32 count[3]; s32 index; } Counter3C;
extern const f32 lbl_1_rodata_12B80;
extern void *Anim_IsMirrored(void *);
extern void BatterAnim_UpdateReach(void *, int, f32, f32, f32, void *);
typedef struct Seq1293E0 { void *unk0; void *unk4; s32 unk8; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[8]; f32 unk30; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq1293E0;
typedef struct Counter3E { void *unk0; void *unk4; u8 pad8[0x38]; s32 count[3]; s32 index; } Counter3E;
typedef struct Counter11D4C0 { void *unk0; void *unk4; u8 pad8[0x2C]; s32 count[3]; s32 index; } Counter11D4C0;
typedef struct Counter13AFD8 { void *unk0; void *unk4; u8 pad8[0x1C]; f32 unk24; u8 pad28[8]; s32 count[3]; s32 index; } Counter13AFD8;
typedef struct Counter3D { void *unk0; void *unk4; u8 pad8[0x28]; s32 count[3]; s32 index; } Counter3D;
typedef struct Counter3F { void *unk0; void *unk4; u8 pad8[0x14]; s32 unk1C; u8 pad20[0x10]; s32 count[3]; s32 index; } Counter3F;
extern const f32 lbl_1_rodata_12BB8;
extern const f32 lbl_1_rodata_118C0;
typedef struct Unk11971C { void *unk0; void *unk4; u8 pad8[0x2C]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Unk11971C;
typedef struct Unk11901C { u8 pad0[0x34]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Unk11901C;
typedef struct Unk11F47C { u8 pad0[0x2C]; s32 unk2C; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F47C;
typedef struct Unk11DE28 { u8 pad0[0x24]; s32 unk24; s32 unk28; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DE28;
typedef struct Unk1430C0 { u8 pad0[0x1C]; s32 unk1C; u8 pad20[0x10]; s32 count[3]; s32 index; } Unk1430C0;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;
typedef struct Unk12D7F4 { u8 pad0[4]; void *unk4; u8 pad8[0x74 - 8]; s32 count[3]; s32 index; } Unk12D7F4;
extern const f32 lbl_1_rodata_12B84;
typedef struct Unk11BCFC { u8 pad0[4]; void *unk4; u8 pad8[0x34 - 8]; s32 counts[3]; s32 idx; } Unk11BCFC;
extern const f32 lbl_1_rodata_12C00;
typedef struct Seq1418F4 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Seq1418F4;
typedef struct Unk143A18 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[0x14]; s32 count[3]; s32 index; } Unk143A18;
typedef struct Unk12C53C { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12C53C;
typedef struct Unk133ACC { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk133ACC;
typedef struct Unk133160 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[4]; u8 unk2C; u8 pad2D[7]; s32 count[3]; s32 index; } Unk133160;
typedef struct Unk142CC8 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[0xC]; u8 unk28; u8 pad29[7]; s32 count[3]; s32 index; } Unk142CC8;
typedef struct Unk145BA0 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[8]; s32 count[3]; s32 index; } Unk145BA0;
typedef struct Unk126CF4 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk126CF4;
typedef struct Unk12E824 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; void *unk14; u8 pad18[8]; s32 unk20; s32 unk24; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12E824;
typedef struct Unk12F62C { u8 pad0[4]; void *unk4; s32 unk8; void *unkC; void *unk10; void *unk14; u8 pad18[8]; s32 unk20; s32 unk24; u8 pad28[0x34]; s32 unk5C; u8 pad60[0x14]; s32 count[3]; s32 index; } Unk12F62C;
typedef struct Unk121FE8 { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[0x18]; s32 unk2C; u8 pad30[8]; s32 count[3]; s32 index; } Unk121FE8;
typedef struct Unk11DB08 { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[0x14]; s32 unk28; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DB08;
typedef struct Counter11B6E0 { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11B6E0;
typedef struct Unk11F764 { u8 pad0[4]; void *unk4; u8 pad8[0x2C - 8]; s32 unk2C; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F764;
typedef struct Unk11FC3C { u8 pad0[4]; void *unk4; u8 pad8[0x38 - 8]; s32 counts[3]; s32 idx; } Unk11FC3C;
extern const f32 lbl_1_rodata_11988;

extern void (*lbl_1_data_1A048[])(void);

extern void (*lbl_1_data_1A018[])(void);

extern void (*lbl_1_data_19FE8[])(void);

extern void (*lbl_1_data_1A000[])(void);

extern __declspec(section ".data") u32 lbl_1_bss_8310;

extern void Memory_Delete(void*);
typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;
typedef struct Obj1565BC { u8 pad[0x40]; Link1565BC sub; } Obj1565BC;
typedef struct Obj14A1A8 { u8 pad[0x38]; Link1565BC a; Link1565BC b; } Obj14A1A8;
typedef struct Seq1335E8 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; u8 pad28[0xC]; s32 count[3]; s32 index; } Seq1335E8;
typedef struct Seq12A294 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; u8 pad14[0xC]; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[4]; f32 unk30; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq12A294;
extern void *CatcherMotions_GetMotion(void *, s32);
extern s32 CatcherMotions_GetFile(void *);
extern void Anim_UpdateBlend(void *, s32);
extern u8 lbl_1_data_1D220[];
extern const f32 lbl_1_rodata_EDC0[];
extern const f32 lbl_1_rodata_EDC4;
extern u32 lbl_1_data_197F0[7];
extern u32 lbl_1_data_1980C[3];
extern u32 lbl_1_data_19818[3];
extern u32 lbl_1_data_19824[3];
extern u32 lbl_1_data_19830[16];
extern void *Pane_Create(void *);
extern s32 lbl_1_data_1AF38[];
extern void* lbl_1_bss_82E8[];
extern void* lbl_1_data_196C0[];
extern void* StepTask_Destroy(void*, int);
extern void* StepTask_Create(void*);
extern void* PitchNameKeyboard_Create(void*, void*, s32);
typedef struct Obj1FF760 { void* vt; u8 pad4[0x34]; s32 m38; u8 pad3C[8]; s32 m44; s32 m48; } Obj1FF760;
typedef struct VtFDA2C { s32 pad0; s32 pad4; void (*dtor)(void*, s32); } VtFDA2C;
typedef struct ObjFDA2C { VtFDA2C* vt; } ObjFDA2C;
#pragma cplusplus on
class VObjFDA2C { public: virtual void vf08(s32); };
class VObj105574 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); };
class VObj109180 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};
class VObj10AB54 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual int vf50(f32);
    u8 pad4[0x13C - 4]; f32 unk13C; f32 unk140;
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern u32 lbl_1_data_19C90[3];
extern u8 lbl_1_data_19C84[12];
struct Link109E10 { s32 unk0; s32 unk4; };
class VObj109E10 {
public:
    virtual void vf08(s32);
};
struct Holder109E10 {
    void *vtbl;
    VObj109E10 *obj;
};
struct Obj109E10 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder109E10 holder;
    Link109E10 *link;
};
class VObj10D868 { public: virtual ~VObj10D868(); };
class VObj11411C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class VObj11412C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj1140B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
class VObj10E738 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(s32);
    u8 pad4[0x64];
    s32 unk68;
};
class VObjFD038 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(s32); virtual void vfBC();
    virtual int vfC0(s32, s32); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0();
};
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
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost11B558 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x30 - 0x24];
    SeqSm sm;
} SeqHost11B558;
typedef struct SeqHost121E60 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x34 - 0x2C];
    SeqSm sm;
} SeqHost121E60;
typedef struct SeqHost11B3B8 {
    u8 pad0[0x14];
    s32 unk14;
    u8 unk18;
    u8 pad19[0x2C - 0x19];
    u8 unk2C;
    u8 pad2D[3];
    SeqSm sm;
} SeqHost11B3B8;
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" void Anim_SetFrame(void *, int, int, float);
extern "C" const f32 lbl_1_rodata_116D8;
typedef struct SeqHost115C60 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x34 - 8];
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost115C60;
typedef struct SeqHost11EE20 {
    u8 pad0[0x14];
    s32 unk14;
    u8 unk18;
    u8 pad19[0x30 - 0x19];
    u8 unk30;
    u8 pad31[0x34 - 0x31];
    SeqSm sm;
} SeqHost11EE20;
typedef struct SeqHost119C28 {
    u8 pad0[0x28];
    s32 unk28;
    u8 unk2C;
    u8 unk2D;
    u8 pad2E[0x3C - 0x2E];
    SeqSm sm;
} SeqHost119C28;
typedef struct Counter12F18C {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x38 - 8];
    f32 unk38;
    u8 pad3C[0x74 - 0x3C];
    s32 count[3];
    s32 index;
} Counter12F18C;
typedef struct SeqHost14D4A0 {
    u8 pad0[0x4790];
    u8 motion[0x4860 - 0x4790];
    SeqSm sm;
} SeqHost14D4A0;
typedef struct SeqHost11F150 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    SeqSm sm;
} SeqHost11F150;
typedef struct SeqHost118B70 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x10];
    void *unk18;
    u8 pad1C[0x34 - 0x1C];
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost118B70;
extern "C" int fn_1_1821C8(void *);
extern const f32 lbl_1_rodata_118C0;
extern const f32 lbl_1_rodata_1197C;
extern "C" s32 BattingForm_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" s32 Anim_GetLength(void *, s32, s32);
extern void Anim_FadeToLegsAndTrunk(void *, s32, s32, s32, s32, f32);
typedef struct SeqHost11BE6C {
    u8 pad0[4];
    void *unk4;
    u8 pad8[8];
    void *unk10;
    u8 pad14[0x24 - 0x14];
    s32 unk24;
    u8 pad28[8];
    SeqSm sm;
} SeqHost11BE6C;
typedef struct SeqHost122714 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[8];
    void *unk10;
    u8 pad14[0x34 - 0x14];
    SeqSm sm;
} SeqHost122714;
typedef struct SeqHost11DF74 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[8];
    void *unk10;
    u8 pad14[0x28 - 0x14];
    s32 unk28;
    u8 pad2C[0x30 - 0x2C];
    SeqSm sm;
} SeqHost11DF74;
typedef struct SeqHost1189B0 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x10];
    void *unk18;
    u8 pad1C[0x34 - 0x1C];
    s32 unk34;
    u8 pad38[4];
    SeqSm sm;
} SeqHost1189B0;
extern const f32 lbl_1_rodata_118C4;
typedef struct SeqHost1180A4 {
    u8 pad0[0x38];
    u8 unk38;
    u8 pad39[0x3C - 0x39];
    SeqSm sm;
} SeqHost1180A4;
typedef struct SeqHost117F04 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[0x3C - 0x22];
    SeqSm sm;
} SeqHost117F04;
class VObjFFCA4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
class VObj10AB28 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(f32);
    u8 pad4[0x134 - 4];
    f32 unk134;
    f32 unk138;
};
class VObj108C00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj10833C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void MessageWindow_Open(void *);
extern void WindowBox_CloseNow(s32);
extern void MessageWindow_LayoutText(void *, s32, s32);
extern void *MessageWindow_Create(void *, s32, s32);
extern void Pane_MeasureTreeBox(void *, s32);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern f32 lbl_1_rodata_EFE0;
extern f32 lbl_1_rodata_EFE4;
extern void* Memory_New(u32);
extern void *lbl_1_bss_82F8;
extern void *ProfileTable_Create(void *);
typedef struct Elem10D4 { u8 data[0x10D4]; } Elem10D4;
typedef struct Obj10D6BC { u8 pad0[0x5434]; Elem10D4 elems[5]; } Obj10D6BC;
extern void *Memory_NewInHeap(s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern u8 lbl_1_data_19518[];
extern u32 lbl_1_data_191F8[];
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 Pane_SetRoot(void *);
extern s32 Match_IsDhUsed(void);
extern s32 Arrange_GetTeam(s32);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void Player_GetRoleSettings(void *, void *);
extern u8 fn_1_16EA4(void *);
extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern void *memset(void *, int, u32);
typedef struct EntFD688 {
    void *src;
    u32 unk4;
    void *data;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 pad : 18;
} EntFD688;
typedef struct OrdFD688 {
    u8 idx;
    u8 val;
    u8 flag;
} OrdFD688;
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void* Lineup_GetPlayer(u8, s16);
extern s32 Match_GetUniformKind(s32);
extern void fn_1_77A10(void*, u8);
extern void Picture_Destroy(void*, int);
extern void Pane_Destroy(void*, int);
extern void* Task_Start(void*, void*, s32);
extern void Picture_SetAutoPos(void*, s32);
extern void Picture_SetData(void*, s32);
extern void Picture_Load(void*, s32, s32);
void* TeamSetupScene_Init(void* arg0);
extern f32 lbl_1_rodata_12BE8;
extern u8 lbl_1_data_1C598[];
typedef struct Unk1326CC {
    void *vt; s32 pad4; s32 pad8; s32 unkC; s32 unk10; s32 unk14; f32 unk18; f32 unk1C;
    s32 unk20; s32 unk24; s32 unk28; u8 unk2C; u8 pad2D[3];
    void *unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48; s32 unk4C;
    s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64;
} Unk1326CC;

typedef struct UnkFCE9C {
    u8 pad0[0xF0];
    u8 unkF0[0x104];
    s32 unk1F4;
} UnkFCE9C;
extern void PlainScreen_Destroy(void*, int);

typedef struct Unk10D45C {
    u8 pad0[0x8];
    u16 unk8[12];
} Unk10D45C;

typedef struct Unk1_bss_23118 {
    u8 pad0[0x13A];
    s8 unk13A;
    s8 unk13B;
} Unk1_bss_23118;
extern Unk1_bss_23118* gGameState;
extern u8* gAtBat;
extern u8 *gMatch;
extern u8 kCourse10B9C4[];
extern void Player_SetPitchType(void *, u8, u8);
extern void (*lbl_1_data_19F50[])(void);
extern void (*lbl_1_data_19F90[])(void);
extern void (*lbl_1_data_19FD0[])(void);
extern void (*lbl_1_data_1A030[])(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 lbl_1_data_1D95C[];
extern u8 lbl_1_data_1D940[];
extern s32 SuccessMatch_IsChallenge(void);
extern void CpuPitch_Run(void);

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

u8 *PlayerRow_GetRoleIcon(u8 *arg0);

extern u8 lbl_1_data_19110[];
extern void PlainScreen_Create(void*);

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

extern int Match_GetControlMode(void);
extern int Input_GetControllerType(s32);

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling off
extern u32 lbl_1_data_191F8[];
extern u8 lbl_1_data_19518[];
extern u32 lbl_1_data_19558[];
extern u32 lbl_1_data_1958C[];
extern void Pane_Destroy(void*, int);
extern void* Picture_ResolveData(s32, u32);
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void* Lineup_GetPlayer(u8, s16);
extern s32 Match_GetUniformKind(s32);
extern void fn_1_77A10(void*, u8);
extern int Match_GetGameMode(void);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern void *Season_GetUserTeam(void);
extern s32 Team_IsMii(s32);
extern s32 Pane_SetRoot(void *);
extern void *TeamCell_Create(s32, s32, s32);
extern void fn_1_CC9F0(void *, void *);
extern void *SeasonTeamCell_New(s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern s32 Arrange_GetTeam(s32);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 Team_GetLeague(void *);
extern s32 Season_GetTodaysRival(void);
#pragma cplusplus on
class VObjFDCDC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(s32);
};
#pragma cplusplus reset

extern void *TeamLogo_CreateIn(s32);
extern void TeamLogo_SetKind(void *, s32);
extern void TeamLogo_ShowLeagueTeam(void *, void *);
extern void *SeasonTeamLogo_New(s32, s32);
extern void SeasonTeamLogo_SetTeam(void *, s32, s32);
extern void TeamLogo_SetTeam(void *, s32);
extern void TeamLogo_ShowArrangeTeam(void *, s32);
extern void *TeamLogo_CreateFor(s32, s32, s32);
extern void TeamLogo_ShowDefaultMark(void *, s32, s32);
#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
extern s32 League_GetTeamLogoFile(void *);
extern s32 Season_GetTeamLogoFile(s32, s32);
extern s32 TeamLogo_GetFile(s32);
#pragma scheduling on

extern s32 Roster_CountTeamPlayers(u8);
extern void *Roster_GetTeamSlot(u8, s16);

extern void Color_CopyFloats(f32 *, f32 *);

#pragma scheduling off

extern void* BlinkPicture_CreateFromLayouts(void*, f32, f32, void*, void*, void*, void*, void*, void*);
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
extern "C" void FileLoader_Release(void *, s32);
extern "C" void Task_Kill(void *);
extern "C" void Screen_DetachNode(void *);
struct SFF600 { u8 pad0[0x38]; VObj10D868 *objs[4]; };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* lbl_1_data_196C0[];
extern void* StepTask_Destroy(void*, int);
extern void* StepTask_Create(void*);
extern void* PitchNameKeyboard_Create(void*, void*, s32);
#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off
void* PitchNameTask_GetCurrent(void);
extern void* lbl_1_bss_82E8[];

#pragma scheduling reset

extern const u16 lbl_1_rodata_14CF4;
extern u8 lbl_1_bss_BA58[];
typedef struct BssFF8E0 {
    u8 pad[0x2A36];
    u16 name[10];
} BssFF8E0;
extern void fn_800224D4(void *, int);
s32 PitchNameKeyboard_IsReady(void *p);
s32 PitchNameKeyboard_IsDone(void *p);
char *PitchNameKeyboard_GetText(char *p);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

extern u8 lbl_1_data_19738[];
extern u8 lbl_1_data_19778[];
extern u8 lbl_1_data_197B8[];
extern void *PageCounter_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern void PaletteAnim_Load(void *, s32, s32);
extern void PaletteAnim_SetPicture(void *, void *);
extern void PaletteAnim_SetPart(void *, void *);
extern void UpdateTask_Create(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
typedef struct Obj1FFF20 { void *vt; u8 pad4[0x31]; u8 unk35; u8 pad36[2]; void *unk38; u8 unk3C; u8 pad3D[3]; s32 unk40; void *unk44; void *unk48; } Obj1FFF20;
extern void Pane_SetPosXY(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern s32 Pane_SetRoot(void *);
#pragma cplusplus on
class VObjFFA9C {
public:
    virtual ~VObjFFA9C();
};
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on

extern "C" void Math_ClearVec4(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

extern void *PaletteAnim_New(void *);
extern void PaletteAnim_SetLoop(void *, s32);
extern void PaletteAnim_SetPlaying(void *, s32);
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

extern void Confetti_Build(void *, s32, s32, s32);

#pragma cplusplus on
class VObj101DD4 {
public:
    virtual void vf08(s32);
};
struct Holder101DD4 {
    void *vtbl;
    VObj101DD4 *obj;
};
struct Link101DD4 { s32 unk0; s32 unk4; };
struct Obj101DD4 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder101DD4 holder;
    Link101DD4 *link;
};
extern u32 lbl_1_data_19818[3];

extern "C" void Vec_ScaleSelf(void *, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Scale2(void *, void *, f32);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

extern void *LayerGroup_Create(void *, s32);
extern void Pane_Destroy(void *, int);
extern s32 Pane_SetRoot(void *);
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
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

extern "C" int Random_GetBelow(int);
extern "C" int Password_HasValidName(void *);
extern "C" void Password_PackPlayer(void *);
extern "C" void Password_CodesToText(void *);
extern "C" int Password_MatchAlphabet(void *, int);
extern "C" int Password_UnpackByMode(void *);
extern "C" void *Player_Destroy(void *, int);

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
extern void Player_Copy(void *);
extern void Player_CreateCopy(void *, void *);

#pragma scheduling on

extern void *memset(void *, int, u32);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern int Password_UnpackRaw(void *);
extern void Password_UnpackPlayerFields(void *);
extern void Save_UnpackFields(void *, char *, void *);
extern void Player_ReadCode(void *, char *);
extern void *lbl_1_data_8BB0[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Del104D90 {
    virtual ~Del104D90();
};
extern u8 lbl_1_data_199D4[68];
extern "C" void *Password_Destroy(void *, int);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, int);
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

extern void PasswordGrid_Build(void);

#pragma scheduling reset
extern u8 lbl_1_data_19A58[];
extern u8 lbl_1_data_19A18[];
extern void *Picture_Create(void *);
extern u32 Engine_GetFrameCount(void);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
#pragma scheduling on
#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void WindowBox_ApplySize(u8 *);

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);

extern "C" s32 Model_IsFaceSet(void *);
extern "C" s32 Model_IsUniformSet(void *);
extern "C" void LookPreview_PlaceHeldBat(u8 *);
extern "C" void MenuBatterAnim_Update(Unk11AA64 *);
extern "C" u8 MenuBatterAnim_IsLoaded(u8 *);
extern "C" void MenuPitcherAnim_Update(Unk11E548 *);
extern "C" u8 MenuPitcherAnim_IsLoaded(u8 *);

extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" s32 ModelFiles_IsListReady(void *, s32);
extern "C" void LookPreview_BuildModel(u8 *);
extern "C" void LookPreview_WaitReady(u8 *);
extern "C" void LookPreview_UpdateView(u8 *);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

extern u32 lbl_1_data_19B60[][3];
extern u8 lbl_1_data_19B78[];
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset
extern u8 lbl_1_data_19BE0[];
extern void* RosterList_Create(void*);

extern void* RosterList_Destroy(void*, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
extern "C" u16 Roster_GetSlotPlayerId(void *);
extern "C" u8 Roster_GetSlotPitcherRole(void *);
extern "C" u8 Roster_GetSlotLevel(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* Roster_CountPlayers(void*);

extern void* PlayerTable_GetById(void*);

#pragma scheduling reset
#pragma peephole reset
extern u8 lbl_1_data_19BB8[40];

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
class Unk107BB0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

class Unk107CD4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(s32, u8);
    virtual s32 vf14();
    virtual void *vf18(s32, u8);
    virtual s32 vf1C(u16);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Player_UnpackWithRosterEntry(void *, void *, s32);
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" u8 lbl_1_data_19C20[88];
extern "C" u8 lbl_1_data_19C78[12];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

extern u8 lbl_1_data_19C20[88];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ScreenShade_Fade(void *, s32, f32, f32);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *SurfBuilder_Create(s32);
extern "C" void *Label_Add(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj10A070Cls {
public:
    virtual void vf8(s32 arg);
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
};
#pragma cplusplus reset
extern void *Panel_Create();
extern u8 lbl_1_data_19E50[];
extern const f32 lbl_1_rodata_F008;
extern const f32 lbl_1_rodata_F00C;
extern struct Rod12_109F __ptmf_null;

extern void Panel_Destroy(void*, int);
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

extern void Picture_Destroy(void*, int);
extern s32 Pane_SetRoot(void*);
extern void Pane_SetPosXY(void*);
extern void Pane_AddPosXY(void*, f32, f32);
extern void Pane_SetScaleX(void*, f32);
extern void Pane_SetScaleY(void*, f32);
extern f64 sin(f64);
#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset

extern u8 *gMatch;
extern u8 Player_GetPitchType(void *, u8);

extern u8 lbl_1_data_1A078[];
extern f32 lbl_1_rodata_F0B8;
extern void PitchChart_AttachTo(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma optimize_for_size off
#pragma cplusplus on

#pragma cplusplus reset
#pragma optimize_for_size reset
extern void UpdateTask_Destroy(void *, int);

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_SetPos(void*);

extern s32 Node_SetDrawPassTree(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
void ProfileRecord_SetUsed(void *, s32);

extern s32 Team_IsMlb(s32);
extern u8 lbl_1_rodata_ED90[];
extern u8 *Match_GetSide(s32);
extern s32 Team_IsArrange(s32);
extern s32 Team_IsMii(s32);
extern void Match_BuildMlbTeam(u8, s32);
extern void Match_BuildArrangeTeam(s32, s32, s32);
extern void Match_BuildMiiTeam(s32, s32, s32);

extern void *lbl_1_data_1A0A8[];
extern void *ProfileRecord_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void ProfileTable_ClearSlot(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ProfileRecord_AddTeamPlayCount(void *, s32);
extern s32 ProfileTable_GetSideSlot(s32);
extern void ProfileTable_AddSlotTeamPlay(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
extern void Memory_DeleteArray(void *);
extern void SaveJob_Destroy(void *, s32);
extern u8 lbl_1_data_1A0D8[];

extern void fn_800224D4(void*, int);
extern void SaveJob_Release(void);

void* ProfileSaveJob_GetCurrent(void);
extern void* lbl_1_bss_8318[];

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
extern BitPacker8300 lbl_1_bss_8300;
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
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

extern void* gProfileTexts[68];

extern void ProfileCard_Build(void *);

#pragma cplusplus on
extern u8 lbl_1_data_1A1F0[];

#pragma cplusplus reset

extern s32 idPrompt[];
extern s32 lbl_1_rodata_F430[][720];
#pragma cplusplus on

#pragma cplusplus reset

extern int Match_GetGameMode(void);
extern int ProfileTable_GetSideRecord(s32);

extern u8 lbl_1_data_1A230[];

#pragma dont_inline on

#pragma dont_inline reset

extern f32 lbl_1_rodata_115F0;
extern void Anim_SetMirrored(void *, int);

#pragma dont_inline on

extern u8 lbl_1_data_1A5F8[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 CharacterView_GetPoseRow(void *);

extern void *MotionFiles_Get(void);
extern s32 MotionFiles_GetBattingForm(void *, s32);
extern void MotionFiles_LoadBattingForm(void *, s32, s32);

extern s32 MotionFiles_GetPitchingForm(void *, s32);
extern void MotionFiles_LoadPitchingForm(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
typedef struct Counter116218 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x1C]; f32 unk1C; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116218;
typedef struct Counter1169B8 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x10]; f32 unk10; f32 unk14; } *unk14; u8 pad18[0x18]; s32 unk30; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Counter1169B8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

typedef struct Counter116558 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[4]; s32 unk4; } *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[7]; s32 count[3]; s32 index; } Counter116558;
typedef struct Counter117290 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 unkC; } *unk14; u8 pad18[0x18]; s32 unk30; u8 pad34[4]; u8 unk38; u8 pad39[7]; s32 count[3]; s32 index; } Counter117290;
extern "C" s32 CharacterView_GetObjectsFile(void);

typedef struct Counter116E24 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x18]; s32 unk18; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116E24;
extern "C" s32 CharacterView_GetObjectsFile(void);

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

typedef struct Counter11683C { u8 pad0[4]; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 unkC; } *unk14; u8 pad18[0x18]; s32 unk30; u8 pad34[0xC]; s32 count[3]; s32 index; } Counter11683C;
typedef struct Counter11CA54 { u8 pad0[4]; void *unk4; u8 pad8[8]; void *unk10; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11CA54;
typedef struct Counter118224 { u8 pad0[4]; void *unk4; u8 pad8[0x10]; void *unk18; u8 pad1C[0x24]; s32 count[3]; s32 index; } Counter118224;

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Counter117878 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x20]; s32 unk20; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter117878;

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_data_1AAAC[];
extern void Anim_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *Anim_DestroyMover(void*, int);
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

extern int fn_1_1821C8(void *);
#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_11978;

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_11980;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_1AF38[];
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

typedef struct Unk11F2E4 { u8 pad0[4]; void *unk4; u8 pad8[0x14]; void *unk1C; s32 unk20; u8 pad24[8]; s32 unk2C; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F2E4;

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

typedef struct Unk1206EC {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x1C - 8];
    void *unk1C;
    s32 unk20;
    u8 pad24[0x2C - 0x24];
    s32 unk2C;
    u8 pad30[0x38 - 0x30];
    s32 count[3];
    s32 index;
} Unk1206EC;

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

extern u8 lbl_1_data_1BDF0[];
void Anim_CreateMover(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset
extern void SwingReach_Destroy(void *, int);

extern void Memory_Delete(void *);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

extern void Anim_SetPoseChange(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void BattingForm_GetNumber(void *);

extern f32 Anim_GetFrame(void *, s32, s32);
extern f32 lbl_1_rodata_12B88;

extern const f32 lbl_1_rodata_11990_t[];
#pragma scheduling on
#pragma fp_contract off

#pragma fp_contract reset
#pragma scheduling reset

extern void Anim_FadeToMotion(void *, s32, s32, s32, float);
extern void PlateModel_NotePartMotion(void *, s32, s32, s32);
extern const f32 lbl_1_rodata_12BB0;

/* BatterAnim_RunSwing: retail pools these through jumptable_1_data_1AF48 (+0x5D8 table, +0x778 sources);
   placeholder values until that TU and its .data are split out. */
#define S127400_SRC { 0, -1, 0 }
#define S127400_DST { S127400_SRC, 0 }
extern s8 lbl_1_bss_8335;
extern void PoseChange_SetOn(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract off

extern int Anim_GetClip(void *, int, int);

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

#pragma cplusplus on

extern u8 jumptable_1_data_1AF48[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

extern s8 lbl_1_bss_8340;
extern V3_11AA64 lbl_1_data_1BE84;
extern V3_11AA64 lbl_1_data_1BE90;
extern Pair_11AA64 lbl_1_data_1BEA8;

#pragma dont_inline on

#pragma dont_inline reset

extern const float lbl_1_rodata_12BEC;

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);

s32 PitchingForm_GetMotion(void *, s32);
s32 PitchingForm_GetFile(void *);
typedef struct Unk1446F0 { void *unk0; void *unk4; void *unk8; void *unkC; void *unk10; u8 pad14[8]; s32 unk1C; u8 pad20[8]; u8 unk28; u8 pad29[7]; s32 count[3]; s32 index; } Unk1446F0;

extern u8 lbl_1_data_1D820[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern const f32 lbl_1_rodata_12C10;

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

#pragma scheduling on

s32 UmpireMotions_GetMotion(void *, s32);
s32 UmpireMotions_GetFile(void *);

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

#pragma scheduling reset
void* UniformPainter_Get(void);
extern void* gUniformPainter[];

void UniformPainter_PaintBody(u8 *arg0);
void UniformPainter_MakeLetterColors(u8 *arg0, s32 arg1);
void UniformPainter_MakeNumberColors(u8 *arg0, s32 arg1);

void* PieceLoader_Get(void);
extern void* gPieceLoader[];

extern s32 ModelFiles_FindFreeFacePair(void *);
extern void ModelFiles_LoadMenuFace(void *, s32, s16 *);
extern void Model_LoadFace(u8 *);
void* Look_GetFaceEntry(s32 arg0);
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern s32 ModelFiles_FindFreeUniformPair(void *);
extern void ModelFiles_LoadMenuUniform(void *, s32 *, s16 *);
extern void Model_LoadUniform(u8 *);

extern void* CharacterView_Construct(void*);
extern void CharacterView_Build(void*);
extern void CharacterView_FitFrame(void*);
extern void Model_SetDetail(void*, s32);

extern u8 *Season_GetArrangeRecord(void);
extern void *Season_GetUserTeam(void);
extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void Model_SetUniform(void *, void *);
extern u8 Player_GetRecordTeam(void *);
extern s32 Uniform_FindHomeVariant(s32);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Look_ApplyPlayer(void *, void *);
extern s32 lbl_1_data_1D968[];

extern u16 Player_GetId(void);
u32 Player_GetSpecialIndex();
Obj14A844 *Look_GetSpecialCharacter();
u8 Player_GetSkinColor(void *);
s32 Player_GetFace(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Season_GetUserTeam(void);
extern u8 *Season_GetArrangeRecord(void);
extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void Model_SetUniform(void *, void *);
extern u8 Player_GetRecordTeam(void *);
extern s32 Uniform_FindHomeVariant(s32);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Look_ApplyPlayer(void *, void *);
extern s32 lbl_1_data_1D968[];
extern u8 Player_GetBatType(void *);
extern u32 lbl_1_data_1DA08[];
extern u32 lbl_1_data_1DA70[];
extern u32 lbl_1_data_1DA90[];
extern u8 Player_GetGloveColor();
extern u8 fn_1_76CB4();
extern void *Season_GetUserTeam(void);
extern u8 *Season_GetArrangeRecord(void);
extern void UniformPainter_SetPieces(s32, void *, u8);
extern void *Arrange_GetSlot(s32);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern u8 *League_GetTeamSlot(void *);
extern void UniformPainter_Paint(void *, s32);
extern u8 Player_GetBatType();
extern u8 *League_GetTeamSlot();
#pragma dont_inline on

extern u32 lbl_1_data_1DA3C[];

extern void* lbl_1_data_1DAC8[68];

extern u8 Player_GetGloveColor(void *);
extern u32 lbl_1_data_1DA70[];
extern u8 fn_1_76CB4(void *);
extern u32 lbl_1_data_1DA90[];
extern u8 *Look_GetSpecialUniform(s32, s32);
extern int Model_AreFacesOn(void);

extern u8 Player_GetGloveColor();
extern u8 fn_1_76CB4();

extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetHairColor(void *, s32);
extern void Model_SetBeard(void *, s32);
extern void Model_SetBeardColor(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetEarringColor(void *, s32);
extern void Model_SetSpecialCharacter(void *, s32);

extern s32 Player_GetTeam(u16);

#pragma dont_inline reset

extern u8 lbl_1_data_1EB88[];
extern void *CharacterViewModel_Create(void *);
extern void Node_Init(void *);
extern void ModelNode_Init(void *);
extern void Quat_Create(void *);

extern void DirectionalLight_Destroy(void *);
extern int Quat_Destroy(void *, int);

extern V3_11AA64 lbl_1_data_1EAAC;
extern V3_11AA64 lbl_1_data_1EAB8;
extern Pair_11AA64 lbl_1_data_1EAD0;
#pragma cplusplus on

#pragma cplusplus reset

extern void Model_GetRightHandTransform(void *, void *);
extern void Model_GetLeftHandTransform(void *, void *);
extern void Model_GetBoneTransform(void *, void *, int);
extern void Model_GetChestTransform(void *, void *);
extern void Node3D_SetLocalMatrix(void *, void *);

extern void *FileData_GetAddress(s32, s32);
#pragma cplusplus on
struct Actor14CB60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(void *);
};
extern "C" void Node_SetColor(void *, f32 *);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" void ModelSet_Init(void *, void *, s32);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void CharacterViewAnim_SetModel(void *, void *);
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
typedef struct Frame14CE2C { f32 wide, high; } Frame14CE2C;
extern "C" Frame14CE2C sFrames[];
extern "C" u8 *gGraphics;
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRect(void *, f32 *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Camera_SetOffsetPoint(void *, f32 *);
/* Fits the scene to its frame on screen: clips to it and moves the camera so the character stays in its middle. */

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
struct SeqStep14D070 { SeqOwnerStFn fn; const char *name; };
static inline void run14D070(void *owner, SeqStep14D070 *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
extern "C" void CharacterViewAnim_Update(void *);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" s32 Model_IsFaceReady(void *);
extern "C" s32 Model_IsUniformReady(void *);
typedef struct Names14D070 { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Names14D070;
extern "C" char lbl_1_data_1EB08[4];
extern "C" char lbl_1_data_1EB0C[4];
extern "C" V3_11AA64 lbl_1_data_1EB10;
extern "C" V3_11AA64 lbl_1_data_1EB1C;
/* Each frame of the scene: once everything is loaded the character is shown, then it runs its current step. */

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Model_GetBonePosition(void *, void *, s32);
extern "C" f32 Vec_GetLength(f32 *);
/* Runs the current step of the scene and turns the character the way its hips look. */

#pragma cplusplus reset

#pragma cplusplus on
struct Obj14D630 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct Host14D630 {
    u8 pad0[0x1F70];
    u8 model[0x4570 - 0x1F70];
    Obj14D630 obj;
    u8 pad4574[0x4860 - 0x4574];
    SeqSm sm;
};
#pragma cplusplus reset

#pragma cplusplus on

struct Host14DACC {
    u8 pad0[0x4570];
    u8 mtx[0x4820 - 0x4570];
    f32 v4820[2];
    f32 f4828;
    u8 pad482C[0x4830 - 0x482C];
    f32 q[4];
    f32 v4840[4];
    f32 v4850[4];
    SeqSm sm;
};

#pragma cplusplus on

extern "C" void Quat_Normalize(void *);
extern "C" void Mtx_SetIdentity(void *);
#pragma cplusplus on
#pragma function_align 4
extern "C" s32 CharacterViewAnim_IsReleaseFrame(void *);
extern "C" f32 *Model_GetRotation(void *);
extern "C" void *Mtx_RotateXYZVec(void *, f32 *);
extern "C" void Mtx_MultVec4(f32 *, void *, f32 *);
extern "C" void *Node3D_GetLocalMatrix(void *);
extern "C" void Mtx_GetTranslation(f32 *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_SetLength(f32 *, f32);
extern "C" void Quat_FromMatrix(void *, void *);
extern "C" void *Mtx_MakeRotationY(void *, f32);
extern "C" void Quat_FromAxisAngle(void *, f32 *, f32);
struct Mtx14D7B0 { u32 m[12]; };
/* The bat leaves the hand: takes where it was going from the camera and gives it a flight and a spin. */

#pragma function_align reset
#pragma cplusplus reset
extern "C" void Quat_Multiply(void *, void *, void *);
extern "C" void Quat_ToMatrix(void *, void *);
extern "C" void Mtx_SetTranslation(void *, void *);
#pragma cplusplus on
typedef f32 Vec14DACC[4] __attribute__((aligned(16)));
struct VecS14DACC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* One frame of the thrown bat: it spins, falls and moves on until it is far enough. */

#pragma cplusplus reset

extern "C" void Mtx_SetIdentity(void *);
extern "C" void Quat_Multiply(void *, void *, void *);
extern "C" void Quat_Normalize(void *);
extern "C" void Quat_ToMatrix(void *, void *);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Mtx_SetTranslation(void *, void *);
extern const f32 lbl_1_rodata_12CF0;
extern const f32 lbl_1_rodata_12C4C;
#pragma cplusplus reset
extern "C" int CharacterViewAnim_IsThrowStarting(void *);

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

extern void UpdateTask_Destroy(void*, int);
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
extern void *ModelFiles_Get(void);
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
extern void *ModelFiles_Get(void);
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

extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);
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

extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);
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
extern "C" void ModelFiles_LoadCrewFace(void *, s32, s32);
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
extern s32 gModelDetail;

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
extern void Model_SetDetail(void *, s32);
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
