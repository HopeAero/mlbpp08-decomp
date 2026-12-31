/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
/* every empty name of the step tables is a string of its own */
#pragma dont_reuse_strings on
#include "common.h"
extern void Password_Create(void *);
extern double sin(double);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
struct Rect105D18 {
    f32 x0, y0, x1, y1;
    f32 width() const { return __fabs(x1 - x0); }
    f32 height() const { return __fabs(y0 - y1); }
};
class VObj105D18 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect105D18 vf38(); virtual void vf3C(); virtual void vf40(void *);
};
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
typedef struct { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Fn1192E0S;
typedef struct { char pad[0x28]; int timer; char pad2[0x48]; int arr[3]; int idx; } Fn12F04CS;
typedef struct S115034 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 introMotion; } *poseRow;
    u8 pad18[0x20];
    u8 moving;
    u8 pad39[3];
    s32 owner;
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
struct Unk1449EC { u8 pad0[0x18]; u32 nextMotion; u8 pad1c[0xC]; s32 state; s32 sub; };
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
typedef struct { u8 pad0[0x4]; void *unk4; u8 pad8[0x68]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1314A4;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; V3_11AA64 a; V3_11AA64 b; } G1314A4;
extern u8 jumptable_1_data_1AF48[];
extern V3_11AA64 lbl_1_data_1D900;
extern V3_11AA64 lbl_1_data_1D90C;
extern Pair_11AA64 lbl_1_data_1D920;
extern s8 lbl_1_bss_8384;
typedef struct { u8 pad0[0x58]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14A2A0;
extern V3_11AA64 lbl_1_data_1B034;
extern V3_11AA64 lbl_1_data_1B040;
extern Pair_11AA64 lbl_1_data_1B058;
extern s8 lbl_1_bss_8330;
typedef struct { u8 pad0[0x70]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk123180;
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
typedef struct { u8 pad0[0x2C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk139A00;
extern s8 lbl_1_bss_8368;
extern V3_11AA64 lbl_1_data_1D25C;
extern V3_11AA64 lbl_1_data_1D268;
extern Pair_11AA64 lbl_1_data_1D280;
typedef struct { u8 pad0[0x20]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk144ABC;
extern s8 lbl_1_bss_8328;
extern V3_11AA64 first11E548_0;
extern V3_11AA64 first11E548_1;
extern Pair_11AA64 lbl_1_data_1AAD8;
typedef struct { u8 pad0[0x34]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11E548;
typedef struct { u8 pad0[0x4860]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14CA30;
typedef struct { u8 pad0[0x4C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
extern s8 lbl_1_bss_838F;
extern s8 lbl_1_bss_838E;
extern u8 lbl_1_data_23D38[];
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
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
typedef struct { char pad0[4]; void *anim; char pad8[0x1C]; int timer; int framesToContact; char pad2C[8]; int arr[3]; int idx; } Fn11DCA4S;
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
typedef struct Seq11FA1C { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Seq11FA1C;
typedef struct Unk120E24 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Unk120E24;
extern s32 CharacterView_GetObjectsFile(void);
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 outroMotion; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *anim; u8 pad8[0xC]; S115E10Sub *poseRow; u8 pad18[0x20]; u8 moving; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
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
typedef struct Seq14252C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Seq14252C;
extern const f32 lbl_1_rodata_12C08[];
extern const f32 lbl_1_rodata_12B8C;
extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
extern void *BatterSharedMotions_GetMotion(void *, s32);
extern s32 BatterSharedMotions_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
typedef struct Unk141D70 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Unk141D70;
extern const f32 lbl_1_rodata_12C00;
extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
typedef struct Counter3 {
    void *unk0;
    void *anim;
    u8 pad8[0x28];
    s32 count[3];
    s32 index;
} Counter3;
typedef struct Unk11C4D8 { u8 pad0[4]; void *anim; u8 pad8[0x1C]; s32 timer; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk11C4D8;
extern const f32 lbl_1_rodata_118C0;
typedef struct CounterIdx4C { void *unk0; void *anim; u8 pad8[0x2C]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } CounterIdx4C;
typedef struct Counter11E2C8 { void *unk0; void *anim; u8 pad8[0x20]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Counter11E2C8;
typedef struct Counter3B { void *unk0; void *anim; u8 pad8[0x14]; s32 unk1C; u8 pad20[4]; s32 count[3]; s32 index; } Counter3B;
typedef struct Counter40 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[8]; f32 unk8; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter40;
typedef struct Fn126EA0S { void *unk0; void *anim; char pad8[0x18]; int a; int b; char pad2[0x4C]; int arr[3]; int idx; } Fn126EA0S;
typedef struct Counter3C { void *unk0; void *anim; u8 pad8[0x6C]; s32 count[3]; s32 index; } Counter3C;
extern const f32 lbl_1_rodata_12B80;
extern void *Anim_IsMirrored(void *);
extern void BatterAnim_UpdateReach(void *, int, f32, f32, f32, void *);
typedef struct Seq1293E0 { void *unk0; void *anim; s32 mirrored; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[8]; f32 reachSide; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq1293E0;
typedef struct Counter3E { void *unk0; void *anim; u8 pad8[0x38]; s32 count[3]; s32 index; } Counter3E;
typedef struct Counter11D4C0 { void *unk0; void *anim; u8 pad8[0x2C]; s32 count[3]; s32 index; } Counter11D4C0;
typedef struct Counter13AFD8 { void *unk0; void *anim; u8 pad8[0x1C]; f32 deliveryRate; u8 pad28[8]; s32 count[3]; s32 index; } Counter13AFD8;
typedef struct Counter3D { void *unk0; void *anim; u8 pad8[0x28]; s32 count[3]; s32 index; } Counter3D;
typedef struct Counter3F { void *unk0; void *anim; u8 pad8[0x14]; s32 timer; u8 pad20[0x10]; s32 count[3]; s32 index; } Counter3F;
extern const f32 lbl_1_rodata_12BB8;
extern const f32 lbl_1_rodata_118C0;
typedef struct Unk11971C { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11971C;
typedef struct Unk11901C { u8 pad0[0x34]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11901C;
typedef struct Unk11F47C { u8 pad0[0x2C]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F47C;
typedef struct Unk11DE28 { u8 pad0[0x24]; s32 timer; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DE28;
typedef struct Unk1430C0 { u8 pad0[0x1C]; s32 timer; u8 pad20[0x10]; s32 count[3]; s32 index; } Unk1430C0;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;
typedef struct Unk12D7F4 { u8 pad0[4]; void *anim; u8 pad8[0x74 - 8]; s32 count[3]; s32 index; } Unk12D7F4;
extern const f32 lbl_1_rodata_12B84;
typedef struct Unk11BCFC { u8 pad0[4]; void *anim; u8 pad8[0x34 - 8]; s32 counts[3]; s32 idx; } Unk11BCFC;
extern const f32 lbl_1_rodata_12C00;
typedef struct Seq1418F4 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Seq1418F4;
typedef struct Unk143A18 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Unk143A18;
typedef struct Unk12C53C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12C53C;
typedef struct Unk133ACC { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk133ACC;
typedef struct Unk133160 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[4]; u8 unk2C; u8 pad2D[7]; s32 count[3]; s32 index; } Unk133160;
typedef struct Unk142CC8 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xC]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; } Unk142CC8;
typedef struct Unk145BA0 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; s32 motion; s32 nextMotion; u8 pad1C[8]; s32 count[3]; s32 index; } Unk145BA0;
typedef struct Unk126CF4 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk126CF4;
typedef struct Unk12E824 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; void *sharedMotions; u8 pad18[8]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12E824;
typedef struct Unk12F62C { u8 pad0[4]; void *anim; s32 mirrored; void *model; void *form; void *sharedMotions; u8 pad18[8]; s32 motion; s32 nextMotion; u8 pad28[0x34]; s32 buntSide; u8 pad60[0x14]; s32 count[3]; s32 index; } Unk12F62C;
typedef struct Unk121FE8 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x18]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk121FE8;
typedef struct Unk11DB08 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x14]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DB08;
typedef struct Counter11B6E0 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11B6E0;
typedef struct Unk11F764 { u8 pad0[4]; void *anim; u8 pad8[0x2C - 8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F764;
typedef struct Unk11FC3C { u8 pad0[4]; void *anim; u8 pad8[0x38 - 8]; s32 counts[3]; s32 idx; } Unk11FC3C;
extern const f32 lbl_1_rodata_11988;

extern void (*lbl_1_data_1A048[])(void);

extern void (*lbl_1_data_1A018[])(void);

extern void (*lbl_1_data_19FE8[])(void);

extern void (*lbl_1_data_1A000[])(void);

extern u32 lbl_1_bss_8310;

extern void Memory_Delete(void*);
typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;
typedef struct Obj1565BC { u8 pad[0x40]; Link1565BC sub; } Obj1565BC;
typedef struct Obj14A1A8 { u8 pad[0x38]; Link1565BC a; Link1565BC b; } Obj14A1A8;
typedef struct Seq1335E8 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; } Seq1335E8;
typedef struct Seq12A294 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; s32 timer; u8 pad2C[4]; f32 reachSide; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq12A294;
extern void *CatcherMotions_GetMotion(void *, s32);
extern s32 CatcherMotions_GetFile(void *);
extern void Anim_UpdateBlend(void *, s32);
extern void *lbl_1_data_1D220[];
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
    s32 unk38;
    s32 *unk3C;
    s32 *unk40;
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
    s32 unk38;
    void **unk3C;
    u8 pad40[0x4C - 0x40];
    SeqSm sm;
} SeqHost153368;
extern "C" s32 Look_GetFaceModel(void *);
extern "C" void ModelFiles_LoadCrewFace(void *, s32, s32);
typedef struct SeqHost1517E0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x44 - 0x3C];
    void *unk44;
    u8 pad48[0x4C - 0x48];
    SeqSm sm;
} SeqHost1517E0;
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost151C54 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x48 - 0x3C];
    void *unk48;
    SeqSm sm;
} SeqHost151C54;
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost11B558 {
    u8 pad0[0x1C];
    s32 motion;
    s32 nextMotion;
    u8 pad24[0x30 - 0x24];
    SeqSm sm;
} SeqHost11B558;
typedef struct SeqHost121E60 {
    u8 pad0[0x20];
    s32 windupSlot;
    s32 motion;
    s32 nextMotion;
    u8 pad2C[0x34 - 0x2C];
    SeqSm sm;
} SeqHost121E60;
typedef struct SeqHost11B3B8 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x2C - 0x19];
    u8 loaded;
    u8 pad2D[3];
    SeqSm sm;
} SeqHost11B3B8;
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" void Anim_SetFrame(void *, int, int, float);
extern "C" const f32 lbl_1_rodata_116D8;
typedef struct SeqHost115C60 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x34 - 8];
    s32 timer;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost115C60;
typedef struct SeqHost11EE20 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x30 - 0x19];
    u8 loaded;
    u8 pad31[0x34 - 0x31];
    SeqSm sm;
} SeqHost11EE20;
typedef struct SeqHost119C28 {
    u8 pad0[0x28];
    s32 pitchingFormSlot;
    u8 pitchingReady;
    u8 unk2D;
    u8 pad2E[0x3C - 0x2E];
    SeqSm sm;
} SeqHost119C28;
typedef struct Counter12F18C {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x38 - 8];
    f32 rate;
    u8 pad3C[0x74 - 0x3C];
    s32 count[3];
    s32 index;
} Counter12F18C;
typedef struct SeqHost14D4A0 {
    u8 pad0[0x4790];
    u8 unk4790[0x4860 - 0x4790];
    SeqSm sm;
} SeqHost14D4A0;
typedef struct SeqHost11F150 {
    u8 pad0[0x20];
    s32 windupSlot;
    u8 pad24[0x34 - 0x24];
    SeqSm sm;
} SeqHost11F150;
typedef struct SeqHost118B70 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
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
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x24 - 0x14];
    s32 timer;
    u8 pad28[8];
    SeqSm sm;
} SeqHost11BE6C;
typedef struct SeqHost122714 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x34 - 0x14];
    SeqSm sm;
} SeqHost122714;
typedef struct SeqHost11DF74 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x28 - 0x14];
    s32 framesToContact;
    u8 pad2C[0x30 - 0x2C];
    SeqSm sm;
} SeqHost11DF74;
typedef struct SeqHost1189B0 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
    u8 pad38[4];
    SeqSm sm;
} SeqHost1189B0;
extern const f32 lbl_1_rodata_118C4;
typedef struct SeqHost1180A4 {
    u8 pad0[0x38];
    u8 moving;
    u8 pad39[0x3C - 0x39];
    SeqSm sm;
} SeqHost1180A4;
typedef struct SeqHost117F04 {
    u8 pad0[0x1C];
    s32 battingFormSlot;
    u8 battingReady;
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
    void *vt; s32 pad4; s32 pad8; s32 model; s32 motions; s32 zone; f32 gloveSide; f32 gloveHeight;
    s32 motion; s32 nextMotion; s32 unk28; u8 unk2C; u8 pad2D[3];
    void *owner; s32 phase; s32 state; s32 sub; s32 level; s32 unk44; s32 unk48; s32 unk4C;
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
#pragma push
#pragma cplusplus on

#pragma pop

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

#pragma opt_propagation off

#pragma opt_propagation reset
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

extern u16 Player_GetLastNameLetter(void *, s32);
extern u16 Player_GetFirstNameLetter(void *, s32);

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

extern const f32 lbl_1_rodata_EECC;
extern void *Text_GetSeasonText(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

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

extern "C" f32 Pane_GetWorldX(void *);
extern "C" f32 Pane_GetWorldY(void *);
extern "C" void Pane_SetClipping(void *, s32);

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

u8 *Match_GetPracticeSettings(void);

#pragma scheduling reset

#pragma scheduling reset
extern u8 lbl_1_data_19BE0[];
typedef struct Unk107BC8 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 entries[0x2C][0xE4];
    /* 0x2734 */ u16 ids[0x2C];
    /* 0x278C */ s32 count;
    /* 0x2790 */ u8 order[0x2C];
    /* 0x27BC */ u8 total;
} Unk107BC8;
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

extern u8 lbl_1_data_19C00[];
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

extern "C" void MessageWindow_UpdateStrips(void *);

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
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off
extern void ProfileSaveJob_BuildFieldWidths(s32);
extern void ProfileSaveJob_ReadRecordFields(void *);
extern void Save_UnpackFields(void *, char *, void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void ProfileMatch_AddBatting(s32, u8 *, s32);
extern void ProfileMatch_AddPitching(s32, u8 *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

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
typedef struct Counter116218 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x1C]; f32 outroSpeed; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116218;
typedef struct Counter1169B8 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x10]; f32 unk10; f32 unk14; } *unk14; u8 pad18[0x18]; s32 unk30; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Counter1169B8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

typedef struct Counter116558 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[4]; s32 unk4; } *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[7]; s32 count[3]; s32 index; } Counter116558;
typedef struct Counter117290 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[4]; u8 moving; u8 pad39[7]; s32 count[3]; s32 index; } Counter117290;
extern "C" s32 CharacterView_GetObjectsFile(void);

typedef struct Counter116E24 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x18]; s32 outroMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116E24;
extern "C" s32 CharacterView_GetObjectsFile(void);

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

typedef struct Counter11683C { u8 pad0[4]; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[0xC]; s32 count[3]; s32 index; } Counter11683C;
typedef struct Counter11CA54 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11CA54;
typedef struct Counter118224 { u8 pad0[4]; void *anim; u8 pad8[0x10]; void *battingForm; u8 pad1C[0x24]; s32 count[3]; s32 index; } Counter118224;

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Counter117878 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x20]; s32 changeMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter117878;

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
#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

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

typedef struct Unk11F2E4 { u8 pad0[4]; void *anim; u8 pad8[0x14]; void *windupForm; s32 windupSlot; u8 pad24[8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F2E4;

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

typedef struct Unk1206EC {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x1C - 8];
    void *windupForm;
    s32 windupSlot;
    u8 pad24[0x2C - 0x24];
    s32 timer;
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
#pragma scheduling 750

#pragma scheduling reset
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
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset
/* What the player model is doing: the request, and the step and sub-step it starts with. */
struct Req139570 { u8 pad0[0x10]; void *form; u8 pad14[4]; u32 nextMotion; u8 pad1C[0xD]; u8 skip; u8 pad2A[0xA]; s32 step; s32 sub; };
/* Asks the pitcher for one of his 36 motions: throw, step off, look at a runner, pickoff, joy, tiredness. */
s32 PitcherAnim_Start(struct Req139570 *arg0, u32 arg1) {
    switch (arg1) {
    case 0: arg0->step = 1; arg0->sub = 0; break;
    case 1: arg0->step = 1; arg0->sub = 0; break;
    case 3: arg0->step = 1; arg0->sub = 5; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 4: arg0->step = 2; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 5: arg0->step = 3; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 6: arg0->step = 4; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 7: arg0->step = 5; arg0->sub = 0; break;
    case 8: arg0->step = 6; arg0->sub = 0; break;
    case 9: arg0->step = 7; arg0->sub = 0; break;
    case 10: arg0->step = 8; arg0->sub = 0; break;
    case 11: arg0->step = 9; arg0->sub = 0; break;
    case 12: arg0->step = 10; arg0->sub = 0; break;
    case 13: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 14: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 15: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 16: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 17: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 18: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 19: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 20: arg0->step = 11; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 21: arg0->step = 12; arg0->sub = 0; break;
    case 22: arg0->step = 12; arg0->sub = 0; break;
    case 23: arg0->step = 12; arg0->sub = 0; break;
    case 24: if (arg0->skip) { arg0->step = 12; arg0->sub = 0; } break;
    case 25: arg0->step = 5; arg0->sub = 0; break;
    case 26: arg0->step = 5; arg0->sub = 0; break;
    case 27: arg0->step = 13; arg0->sub = 0; break;
    case 28: arg0->step = 13; arg0->sub = 0; break;
    case 29: arg0->step = 13; arg0->sub = 0; break;
    case 30: arg0->step = 14; arg0->sub = 0; break;
    case 31: arg0->step = 14; arg0->sub = 0; break;
    case 32: arg0->step = 14; arg0->sub = 0; break;
    case 33: arg0->step = 15; arg0->sub = 0; break;
    case 34: arg0->step = 16; arg0->sub = 0; if (arg0->skip) { arg0->step = 1; arg0->sub = 0; } break;
    case 35:
        if (!PitchingForm_GetMotion(arg0->form, 0x3F) || !PitchingForm_GetMotion(arg0->form, 0x40)) return 0;
        arg0->step = 17; arg0->sub = 0;
        break;
    }
    arg0->nextMotion = arg1;
    return 1;
}


/* Tells which motion the pitcher is doing. */
s32 PitcherAnim_GetMotion(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma cplusplus on
extern "C" void PitcherAnim_StepBegin(void *arg);
extern "C" void PitcherAnim_StepRunMotion(struct StepRun *);
typedef struct Pmf_139A00 { s32 delta; s32 index; void (*fn)(); } Pmf_139A00;
typedef struct Step_139A00 { Pmf_139A00 v; const char *name; } Step_139A00;
#pragma explicit_zero_data on
Pmf_139A00 lbl_1_data_1C638 = { 0, -1, (void (*)())PitcherAnim_StepBegin };
Pmf_139A00 lbl_1_data_1C644 = { 0, -1, (void (*)())PitcherAnim_StepRunMotion };
Step_139A00 lbl_1_data_1C658[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139A00 lbl_1_data_1C678 = { 0, -1, (void (*)())PitcherAnim_StepBegin };
Pmf_139A00 lbl_1_data_1C684 = { 0, -1, (void (*)())PitcherAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
/* One frame of the pitcher: runs the step of his motion. */
void PitcherAnim_Update(Unk139A00 *arg0) {
    SeqStep *fn;
    s32 v;
    if (!lbl_1_bss_8350) {
        lbl_1_data_1C658[0].v = lbl_1_data_1C638;
        lbl_1_data_1C658[1].v = lbl_1_data_1C644;
        lbl_1_bss_8350 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStep *)lbl_1_data_1C658 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1C658;
    arg0->mode[arg0->index] = 2;
    SeqStep_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

#pragma dont_inline on
/* Ties the pitcher's motions to his model and to one of the windups of his form. */
void PitcherAnim_SetModel(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = arg2;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}
#pragma dont_inline reset

/* Tells the pitcher's motion to pitch from the stretch, without windup. */
void PitcherAnim_SetFromStretch(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x28) = arg1;
}

/* Tells whether the pitcher throws from the set position. */
u8 PitcherAnim_IsFromStretch(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x28);
}

/* Tells which pitching form the pitcher has. */
void PitcherAnim_GetForm(void *arg0) {
    PitchingForm_GetNumber(M2C_FIELD(arg0, void **, 0x10));
}

/* Sets how fast the pitcher's delivery runs up to the release. */
void PitcherAnim_SetDeliveryRate(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x24) = arg1;
}

/* First step of the pitcher's motions: goes straight to the next one. */
void PitcherAnim_StepBegin(void *arg) {
    S139B4C *p = arg;
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8351;
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun_139C74 { s32 vt; void *anim; u8 pad8[0x24]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
typedef struct Pmf_139C74 { s32 delta; s32 index; s32 fn; } Pmf_139C74;
typedef struct Step_139C74 { Pmf_139C74 v; const char *name; } Step_139C74;
#pragma cplusplus on
extern "C" void PitcherAnim_RunNone(void);
extern "C" void PitcherAnim_RunPitch(struct StepRun *);
extern "C" void PitcherAnim_RunCloseBall(struct StepRun *);
extern "C" void PitcherAnim_RunStrikeoutJoy(struct StepRun *);
extern "C" void PitcherAnim_RunBigStrikeoutJoy(struct StepRun *);
extern "C" void PitcherAnim_RunStepOff(struct StepRun *);
extern "C" void PitcherAnim_RunRosinBag(struct StepRun *);
extern "C" void PitcherAnim_RunRegret(struct StepRun *);
extern "C" void PitcherAnim_RunFidget(struct StepRun *);
extern "C" void PitcherAnim_RunAnger(struct StepRun *);
extern "C" void PitcherAnim_RunTired(struct StepRun *);
extern "C" void PitcherAnim_RunWatchHit(struct StepRun *);
extern "C" void PitcherAnim_RunPressure(struct StepRun *);
extern "C" void PitcherAnim_RunRunnerLook(struct StepRun *);
extern "C" void PitcherAnim_RunPickoff(struct StepRun *);
extern "C" void PitcherAnim_RunWalkDismay(struct StepRun *);
extern "C" void PitcherAnim_RunVictory(struct StepRun *);
extern "C" void PitcherAnim_RunWarmUp(struct StepRun *);
#pragma explicit_zero_data on
Step_139C74 lbl_1_data_1C6D8[18] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139C74 lbl_1_data_1C7F8 = { 0, -1, (s32)PitcherAnim_RunNone };
Pmf_139C74 lbl_1_data_1C804 = { 0, -1, (s32)PitcherAnim_RunPitch };
Pmf_139C74 lbl_1_data_1C810 = { 0, -1, (s32)PitcherAnim_RunCloseBall };
Pmf_139C74 lbl_1_data_1C81C = { 0, -1, (s32)PitcherAnim_RunStrikeoutJoy };
Pmf_139C74 lbl_1_data_1C828 = { 0, -1, (s32)PitcherAnim_RunBigStrikeoutJoy };
Pmf_139C74 lbl_1_data_1C834 = { 0, -1, (s32)PitcherAnim_RunStepOff };
Pmf_139C74 lbl_1_data_1C840 = { 0, -1, (s32)PitcherAnim_RunRosinBag };
Pmf_139C74 lbl_1_data_1C84C = { 0, -1, (s32)PitcherAnim_RunRegret };
Pmf_139C74 lbl_1_data_1C858 = { 0, -1, (s32)PitcherAnim_RunFidget };
Pmf_139C74 lbl_1_data_1C864 = { 0, -1, (s32)PitcherAnim_RunAnger };
Pmf_139C74 lbl_1_data_1C870 = { 0, -1, (s32)PitcherAnim_RunTired };
Pmf_139C74 lbl_1_data_1C87C = { 0, -1, (s32)PitcherAnim_RunWatchHit };
Pmf_139C74 lbl_1_data_1C888 = { 0, -1, (s32)PitcherAnim_RunPressure };
Pmf_139C74 lbl_1_data_1C894 = { 0, -1, (s32)PitcherAnim_RunRunnerLook };
Pmf_139C74 lbl_1_data_1C8A0 = { 0, -1, (s32)PitcherAnim_RunPickoff };
Pmf_139C74 lbl_1_data_1C8AC = { 0, -1, (s32)PitcherAnim_RunWalkDismay };
Pmf_139C74 lbl_1_data_1C8B8 = { 0, -1, (s32)PitcherAnim_RunVictory };
Pmf_139C74 lbl_1_data_1C8C4 = { 0, -1, (s32)PitcherAnim_RunWarmUp };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the action the pitcher is in. */
extern "C" void PitcherAnim_StepRunMotion(struct StepRun *run) {
    StepRun_139C74 *arg0 = (StepRun_139C74 *)run;
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8351) {
        lbl_1_data_1C6D8[0].v = lbl_1_data_1C7F8;
        lbl_1_data_1C6D8[1].v = lbl_1_data_1C804;
        lbl_1_data_1C6D8[2].v = lbl_1_data_1C810;
        lbl_1_data_1C6D8[3].v = lbl_1_data_1C81C;
        lbl_1_data_1C6D8[4].v = lbl_1_data_1C828;
        lbl_1_data_1C6D8[5].v = lbl_1_data_1C834;
        lbl_1_data_1C6D8[6].v = lbl_1_data_1C840;
        lbl_1_data_1C6D8[7].v = lbl_1_data_1C84C;
        lbl_1_data_1C6D8[8].v = lbl_1_data_1C858;
        lbl_1_data_1C6D8[9].v = lbl_1_data_1C864;
        lbl_1_data_1C6D8[10].v = lbl_1_data_1C870;
        lbl_1_data_1C6D8[11].v = lbl_1_data_1C87C;
        lbl_1_data_1C6D8[12].v = lbl_1_data_1C888;
        lbl_1_data_1C6D8[13].v = lbl_1_data_1C894;
        lbl_1_data_1C6D8[14].v = lbl_1_data_1C8A0;
        lbl_1_data_1C6D8[15].v = lbl_1_data_1C8AC;
        lbl_1_data_1C6D8[16].v = lbl_1_data_1C8B8;
        lbl_1_data_1C6D8[17].v = lbl_1_data_1C8C4;
        lbl_1_bss_8351 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C6D8 + v;
    arg0->table[arg0->level] = lbl_1_data_1C6D8;
    arg0->count[arg0->level] = 18;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Action 0, before any motion is asked: nothing to run. */
void PitcherAnim_RunNone(void) {
}
extern s8 lbl_1_bss_8352;
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 vt; void *anim; u8 pad8[0x24]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
struct S13A1A0;
extern "C" void PitcherAnim_StartPitchWait(struct S13A1A0 *);
extern "C" void PitcherAnim_HoldWindup(Seq14252C *arg0);
extern "C" void PitcherAnim_HoldSet(Seq14252C *arg0);
extern "C" void PitcherAnim_UpdateWindup(Seq14252C *arg0);
extern "C" void PitcherAnim_UpdateDelivery(Counter13AFD8 *arg0);
extern "C" void PitcherAnim_HoldDeliveryEnd(void *);
extern "C" void PitcherAnim_UpdateFollowThrough(Counter3 *arg0);
extern "C" void PitcherAnim_EndPitch(void);
typedef struct Pmf_139FCC { s32 delta; s32 index; void (*fn)(); } Pmf_139FCC;
typedef struct Step_139FCC { Pmf_139FCC v; const char *name; } Step_139FCC;
#pragma explicit_zero_data on
Step_139FCC lbl_1_data_1C8F0[8] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139FCC lbl_1_data_1C970 = { 0, -1, (void (*)())PitcherAnim_StartPitchWait };
Pmf_139FCC lbl_1_data_1C97C = { 0, -1, (void (*)())PitcherAnim_HoldWindup };
Pmf_139FCC lbl_1_data_1C988 = { 0, -1, (void (*)())PitcherAnim_HoldSet };
Pmf_139FCC lbl_1_data_1C994 = { 0, -1, (void (*)())PitcherAnim_UpdateWindup };
Pmf_139FCC lbl_1_data_1C9A0 = { 0, -1, (void (*)())PitcherAnim_UpdateDelivery };
Pmf_139FCC lbl_1_data_1C9AC = { 0, -1, (void (*)())PitcherAnim_HoldDeliveryEnd };
Pmf_139FCC lbl_1_data_1C9B8 = { 0, -1, (void (*)())PitcherAnim_UpdateFollowThrough };
Pmf_139FCC lbl_1_data_1C9C4 = { 0, -1, (void (*)())PitcherAnim_EndPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher waits, winds up, throws and recovers. */
extern "C" void PitcherAnim_RunPitch(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8352) {
        lbl_1_data_1C8F0[0].v = lbl_1_data_1C970;
        lbl_1_data_1C8F0[1].v = lbl_1_data_1C97C;
        lbl_1_data_1C8F0[2].v = lbl_1_data_1C988;
        lbl_1_data_1C8F0[3].v = lbl_1_data_1C994;
        lbl_1_data_1C8F0[4].v = lbl_1_data_1C9A0;
        lbl_1_data_1C8F0[5].v = lbl_1_data_1C9AC;
        lbl_1_data_1C8F0[6].v = lbl_1_data_1C9B8;
        lbl_1_data_1C8F0[7].v = lbl_1_data_1C9C4;
        lbl_1_bss_8352 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C8F0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C8F0;
    arg0->count[arg0->level] = 8;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
class T13A1A0;
typedef void (T13A1A0::*PM13A1A0)();
struct E13A1A0 { u8 pad[0x10]; PM13A1A0 a; u8 pad1c[4]; PM13A1A0 b; };
struct S13A1A0 {
    s32 x0; void *anim; s32 mirrored; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1c[0xc]; u8 fromStretch; u8 pad29[3]; T13A1A0 *owner; s32 st[3]; s32 idx; u8 pad40[0xc]; E13A1A0 *tbl[3];
};
static inline void Set13A1A0(S13A1A0 *self, s32 v) {
    self->st[self->idx] = v;
    for (s32 i = self->idx + 1; i < 3; i++) self->st[i] = 0;
}
/* Puts the pitcher still in his waiting pose, or goes straight to the pitch if it has been asked for. */
extern "C" void PitcherAnim_StartPitchWait(S13A1A0 *self) {
    self->motion = 0;
    if (self->nextMotion == 0) self->nextMotion = -1;
    if (self->nextMotion == 1) {
        if (self->fromStretch) {
            Set13A1A0(self, 2);
            (self->owner->*(self->tbl[self->idx]->b))();
        } else {
            Set13A1A0(self, 1);
            (self->owner->*(self->tbl[self->idx]->a))();
        }
    } else {
        if (self->fromStretch) {
            s32 r = PitchingForm_GetMotion(self->form, 0x1b);
            Anim_StartMotion(self->anim, PitchingForm_GetFile(self->form), r, 0, 2);
            PlateModel_NoteMotion(self->model, 1, 0x1b, 0, 2);
            Set13A1A0(self, 2);
        } else {
            s32 r = PitchingForm_GetMotion(self->form, 0);
            Anim_StartMotion(self->anim, PitchingForm_GetFile(self->form), r, 0, 2);
            PlateModel_NoteMotion(self->model, 1, 0, 0, 2);
            Set13A1A0(self, 1);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset



/* Waits for the order to throw with a windup. */
void PitcherAnim_HoldWindup(Seq14252C *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 1:
        a = PitchingForm_GetMotion(arg0->form, 0);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 3: case 4: case 5: case 6:
    case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
    case 34:
        if (*((u8 *)arg0 + 0x29) != 0) {
            arg0->motion = 1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
        break;
    }
}

/* Waits for the order to throw from the set position. */
void PitcherAnim_HoldSet(Seq14252C *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 1:
        a = PitchingForm_GetMotion(arg0->form, 0x1B);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x1B, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x22:
        if (*((u8 *)arg0 + 0x29) != 0) {
            arg0->motion = 1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
        break;
    }
}

/* Plays the start of the pitcher's motion, until he lifts the leg. */
void PitcherAnim_UpdateWindup(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        if (*((u8 *)arg0 + 0x28) != 0) {
            a = PitchingForm_GetMotion(arg0->form, 0x1C);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x1C, 0, 2);
        } else {
            a = PitchingForm_GetMotion(arg0->form, 1);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 1, 0, 2);
        }
        arg0->motion = 2;
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
/* Plays the pitcher's motion from the leg lift to the release. */
extern "C" void PitcherAnim_UpdateDelivery(Counter13AFD8 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->deliveryRate)) {
        arg0->count[arg0->index] = 5;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus reset
typedef struct S13B140 { u8 pad0[4]; void *anim; u8 pad1[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad2[0xC]; u8 fromStretch; u8 x29; u8 pad3[6]; s32 x30[3]; s32 x3c; } S13B140;
/* Keeps the pitcher at the end of his throw until the play says what comes next. */
void PitcherAnim_HoldDeliveryEnd(void *arg) {
    S13B140 *o = (S13B140 *)arg;
    s32 i;
    switch (o->nextMotion) {
    case 3:
        if (o->fromStretch) {
            Anim_StartMotion(o->anim, PitchingForm_GetFile(o->form), PitchingForm_GetMotion(o->form, 0x1d), 0, 2);
            PlateModel_NoteMotion(o->model, 1, 0x1d, 0, 2);
        } else {
            Anim_StartMotion(o->anim, PitchingForm_GetFile(o->form), PitchingForm_GetMotion(o->form, 2), 0, 2);
            PlateModel_NoteMotion(o->model, 1, 2, 0, 2);
        }
        o->motion = o->nextMotion;
        o->nextMotion = -1;
        i = o->x3c;
        o->x30[i] = 6;
        for (i = o->x3c + 1; i < 3; i++) o->x30[i] = 0;
        break;
    case 4:
        if (o->x29) {
            i = o->x3c - 1;
            o->x30[i] = 2;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 5:
        if (o->x29) {
            i = o->x3c - 1;
            o->x30[i] = 3;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 6:
        if (o->x29) {
            i = o->x3c - 1;
            o->x30[i] = 4;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 0xd: case 0xe: case 0xf: case 0x10: case 0x11: case 0x12: case 0x13: case 0x14:
        if (o->x29) {
            i = o->x3c - 1;
            o->x30[i] = 0xb;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 0x22:
        if (o->x29) {
            i = o->x3c - 1;
            o->x30[i] = 0x10;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    }
}


/* Plays the end of the pitcher's motion after the release. */
void PitcherAnim_UpdateFollowThrough(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        return;
    }
    arg0->count[arg0->index] = 7;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Step after the last one of the pitch steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPitch(void) {
}
extern s8 lbl_1_bss_8353;
#pragma cplusplus on
extern "C" void PitcherAnim_StartCloseBall(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitCloseBall(Counter3 *arg0);
extern "C" void PitcherAnim_EndCloseBall(void);
typedef struct Pmf_13BAB4 { s32 delta; s32 index; void (*fn)(); } Pmf_13BAB4;
typedef struct Step_13BAB4 { Pmf_13BAB4 v; const char *name; } Step_13BAB4;
#pragma explicit_zero_data on
Step_13BAB4 lbl_1_data_1C9E0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13BAB4 lbl_1_data_1CA10 = { 0, -1, (void (*)())PitcherAnim_StartCloseBall };
Pmf_13BAB4 lbl_1_data_1CA1C = { 0, -1, (void (*)())PitcherAnim_WaitCloseBall };
Pmf_13BAB4 lbl_1_data_1CA28 = { 0, -1, (void (*)())PitcherAnim_EndCloseBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher regrets a ball that just missed the zone: runs the steps of that motion. */
extern "C" void PitcherAnim_RunCloseBall(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8353) {
        lbl_1_data_1C9E0[0].v = lbl_1_data_1CA10;
        lbl_1_data_1C9E0[1].v = lbl_1_data_1CA1C;
        lbl_1_data_1C9E0[2].v = lbl_1_data_1CA28;
        lbl_1_bss_8353 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C9E0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C9E0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the pitcher regrets a ball that just missed the zone. */
void PitcherAnim_StartCloseBall(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x1E);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x1E, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 3);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 3, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling on
/* Waits for the end of the motion with which the pitcher regrets a ball that just missed the zone. */
void PitcherAnim_WaitCloseBall(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the close ball steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndCloseBall(void) {
}
extern s8 lbl_1_bss_8354;
#pragma cplusplus on
extern "C" void PitcherAnim_StartStrikeoutJoy(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitStrikeoutJoy(Counter3 *arg0);
extern "C" void PitcherAnim_EndStrikeoutJoy(void);
typedef struct Pmf_13BF8C { s32 delta; s32 index; void (*fn)(); } Pmf_13BF8C;
typedef struct Step_13BF8C { Pmf_13BF8C v; const char *name; } Step_13BF8C;
#pragma explicit_zero_data on
Step_13BF8C lbl_1_data_1CA40[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13BF8C lbl_1_data_1CA70 = { 0, -1, (void (*)())PitcherAnim_StartStrikeoutJoy };
Pmf_13BF8C lbl_1_data_1CA7C = { 0, -1, (void (*)())PitcherAnim_WaitStrikeoutJoy };
Pmf_13BF8C lbl_1_data_1CA88 = { 0, -1, (void (*)())PitcherAnim_EndStrikeoutJoy };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher celebrates the strikeout that ends the half inning: runs the steps of that motion. */
extern "C" void PitcherAnim_RunStrikeoutJoy(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8354) {
        lbl_1_data_1CA40[0].v = lbl_1_data_1CA70;
        lbl_1_data_1CA40[1].v = lbl_1_data_1CA7C;
        lbl_1_data_1CA40[2].v = lbl_1_data_1CA88;
        lbl_1_bss_8354 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CA40 + v;
    arg0->table[arg0->level] = lbl_1_data_1CA40;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the pitcher celebrates the strikeout that ends the half inning. */
void PitcherAnim_StartStrikeoutJoy(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x1F);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x1F, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 4);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 4, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher celebrates the strikeout that ends the half inning. */
void PitcherAnim_WaitStrikeoutJoy(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the strikeout joy steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndStrikeoutJoy(void) {
}
extern s8 lbl_1_bss_8355;
#pragma cplusplus on
extern "C" void PitcherAnim_StartBigStrikeoutJoy(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitBigStrikeoutJoy(Counter3 *arg0);
extern "C" void PitcherAnim_EndBigStrikeoutJoy(void);
typedef struct Pmf_13C464 { s32 delta; s32 index; void (*fn)(); } Pmf_13C464;
typedef struct Step_13C464 { Pmf_13C464 v; const char *name; } Step_13C464;
#pragma explicit_zero_data on
Step_13C464 lbl_1_data_1CAA0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13C464 lbl_1_data_1CAD0 = { 0, -1, (void (*)())PitcherAnim_StartBigStrikeoutJoy };
Pmf_13C464 lbl_1_data_1CADC = { 0, -1, (void (*)())PitcherAnim_WaitBigStrikeoutJoy };
Pmf_13C464 lbl_1_data_1CAE8 = { 0, -1, (void (*)())PitcherAnim_EndBigStrikeoutJoy };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher celebrates with a clenched fist the strikeout of a tight moment: runs the steps of that motion. */
extern "C" void PitcherAnim_RunBigStrikeoutJoy(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8355) {
        lbl_1_data_1CAA0[0].v = lbl_1_data_1CAD0;
        lbl_1_data_1CAA0[1].v = lbl_1_data_1CADC;
        lbl_1_data_1CAA0[2].v = lbl_1_data_1CAE8;
        lbl_1_bss_8355 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CAA0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CAA0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the pitcher celebrates with a clenched fist the strikeout of a tight moment. */
void PitcherAnim_StartBigStrikeoutJoy(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x20);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x20, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 5);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 5, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher celebrates with a clenched fist the strikeout of a tight
   moment. */
void PitcherAnim_WaitBigStrikeoutJoy(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the big strikeout joy steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndBigStrikeoutJoy(void) {
}

#pragma scheduling reset
extern s8 lbl_1_bss_8356;
typedef struct Pmf_13C93C { s32 delta; s32 index; s32 fn; } Pmf_13C93C;
typedef struct Step_13C93C { Pmf_13C93C v; const char *name; } Step_13C93C;
#pragma cplusplus on
struct S13CAF4;
extern "C" void PitcherAnim_StartStepOff(struct S13CAF4 *);
extern "C" void PitcherAnim_WaitStepOffWindup(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffSet(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffPressedWindup(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffPressedSet(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffExhausted(Counter3D *);
extern "C" void PitcherAnim_EndStepOff(void);
#pragma explicit_zero_data on
Step_13C93C lbl_1_data_1CB10[7] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13C93C lbl_1_data_1CB80 = { 0, -1, (s32)PitcherAnim_StartStepOff };
Pmf_13C93C lbl_1_data_1CB8C = { 0, -1, (s32)PitcherAnim_WaitStepOffWindup };
Pmf_13C93C lbl_1_data_1CB98 = { 0, -1, (s32)PitcherAnim_WaitStepOffSet };
Pmf_13C93C lbl_1_data_1CBA4 = { 0, -1, (s32)PitcherAnim_WaitStepOffPressedWindup };
Pmf_13C93C lbl_1_data_1CBB0 = { 0, -1, (s32)PitcherAnim_WaitStepOffPressedSet };
Pmf_13C93C lbl_1_data_1CBBC = { 0, -1, (s32)PitcherAnim_WaitStepOffExhausted };
Pmf_13C93C lbl_1_data_1CBC8 = { 0, -1, (s32)PitcherAnim_EndStepOff };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher steps off the rubber and shakes his head. */
extern "C" void PitcherAnim_RunStepOff(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8356) {
        lbl_1_data_1CB10[0].v = lbl_1_data_1CB80;
        lbl_1_data_1CB10[1].v = lbl_1_data_1CB8C;
        lbl_1_data_1CB10[2].v = lbl_1_data_1CB98;
        lbl_1_data_1CB10[3].v = lbl_1_data_1CBA4;
        lbl_1_data_1CB10[4].v = lbl_1_data_1CBB0;
        lbl_1_data_1CB10[5].v = lbl_1_data_1CBBC;
        lbl_1_data_1CB10[6].v = lbl_1_data_1CBC8;
        lbl_1_bss_8356 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CB10 + v;
    arg0->table[arg0->level] = lbl_1_data_1CB10;
    arg0->count[arg0->level] = 7;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern int fn_1_1824B8();
typedef struct S13CAF4 {
    u8 p0[4]; void *anim; u8 p1[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 p2[0x28 - 0x1c]; u8 fromStretch;
    u8 p3[0x30 - 0x29]; s32 x30[3]; s32 x3c;
} S13CAF4;
static inline void Play13CAF4(S13CAF4 *self, s32 id) {
    s32 a = ((s32 (*)(void *, s32))PitchingForm_GetMotion)(self->form, id);
    ((void (*)(void *, s32, s32, s32, s32))Anim_StartMotion)(self->anim, ((s32 (*)(void *))PitchingForm_GetFile)(self->form), a, 0, 2);
    ((void (*)(void *, s32, s32, s32, s32))PlateModel_NoteMotion)(self->model, 1, id, 0, 2);
}
static inline void Set13CAF4(S13CAF4 *self, s32 state) {
    s32 i;
    self->motion = self->nextMotion;
    self->nextMotion = -1;
    self->x30[self->x3c] = state;
    for (i = self->x3c + 1; i < 3; i++) self->x30[i] = 0;
}
/* Starts the shake of the head that suits the pitcher's state: calm, under pressure or exhausted. */
void PitcherAnim_StartStepOff(S13CAF4 *self) {
    if (self->fromStretch) {
        switch (self->nextMotion) {
        case 7:
            Play13CAF4(self, 0x21);
            Set13CAF4(self, 2);
            break;
        case 0x19:
            Play13CAF4(self, 0x3a);
            Set13CAF4(self, 4);
            break;
        case 0x1a:
            Play13CAF4(self, 0x3b);
            Set13CAF4(self, 5);
            break;
        }
    } else {
        if (self->nextMotion == 0x1a && !((s32 (*)(void *, s32))PitchingForm_GetMotion)(self->form, 0x19) && !(((s32 (*)(void *))fn_1_1824B8)(self->form) & 0xf)) {
            self->nextMotion = 0x19;
        }
        switch (self->nextMotion) {
        case 7:
            Play13CAF4(self, 6);
            Set13CAF4(self, 1);
            break;
        case 0x19:
            Play13CAF4(self, 0x18);
            Set13CAF4(self, 3);
            break;
        case 0x1a:
            if (((s32 (*)(void *, s32))PitchingForm_GetMotion)(self->form, 0x19)) {
                Play13CAF4(self, 0x19);
            } else {
                Play13CAF4(self, 0x3b);
            }
            Set13CAF4(self, 5);
            break;
        }
    }
}


/* Waits for the calm shake of the head of a pitcher who throws with a windup. */
void PitcherAnim_WaitStepOffWindup(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the calm shake of the head of a pitcher in the set position. */
void PitcherAnim_WaitStepOffSet(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the hard shake of the head of a pitcher under pressure who throws with a windup. */
void PitcherAnim_WaitStepOffPressedWindup(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the hard shake of the head of a pitcher under pressure in the set position. */
void PitcherAnim_WaitStepOffPressedSet(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the slow shake of the head of an exhausted pitcher. */
void PitcherAnim_WaitStepOffExhausted(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8357;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRosinBag(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitRosinBag(Counter3 *arg0);
extern "C" void PitcherAnim_EndRosinBag(void);
typedef struct Pmf_13DC0C { s32 delta; s32 index; void (*fn)(); } Pmf_13DC0C;
typedef struct Step_13DC0C { Pmf_13DC0C v; const char *name; } Step_13DC0C;
#pragma explicit_zero_data on
Step_13DC0C lbl_1_data_1CBE0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13DC0C lbl_1_data_1CC10 = { 0, -1, (void (*)())PitcherAnim_StartRosinBag };
Pmf_13DC0C lbl_1_data_1CC1C = { 0, -1, (void (*)())PitcherAnim_WaitRosinBag };
Pmf_13DC0C lbl_1_data_1CC28 = { 0, -1, (void (*)())PitcherAnim_EndRosinBag };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher bends down for the rosin bag: runs the steps of that motion. */
extern "C" void PitcherAnim_RunRosinBag(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8357) {
        lbl_1_data_1CBE0[0].v = lbl_1_data_1CC10;
        lbl_1_data_1CBE0[1].v = lbl_1_data_1CC1C;
        lbl_1_data_1CBE0[2].v = lbl_1_data_1CC28;
        lbl_1_bss_8357 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CBE0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CBE0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the step off steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndStepOff(void) {}

/* Starts the motion with which the pitcher bends down for the rosin bag. */
void PitcherAnim_StartRosinBag(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x22);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x22, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 7);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 7, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher bends down for the rosin bag. */
void PitcherAnim_WaitRosinBag(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8358;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRegret(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitRegret(Counter3 *arg0);
extern "C" void PitcherAnim_EndRegret(void);
typedef struct Pmf_13E0E4 { s32 delta; s32 index; void (*fn)(); } Pmf_13E0E4;
typedef struct Step_13E0E4 { Pmf_13E0E4 v; const char *name; } Step_13E0E4;
#pragma explicit_zero_data on
Step_13E0E4 lbl_1_data_1CC40[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13E0E4 lbl_1_data_1CC70 = { 0, -1, (void (*)())PitcherAnim_StartRegret };
Pmf_13E0E4 lbl_1_data_1CC7C = { 0, -1, (void (*)())PitcherAnim_WaitRegret };
Pmf_13E0E4 lbl_1_data_1CC88 = { 0, -1, (void (*)())PitcherAnim_EndRegret };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher smooths the ground with his foot after letting a batter reach base: runs the steps of that motion. */
extern "C" void PitcherAnim_RunRegret(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8358) {
        lbl_1_data_1CC40[0].v = lbl_1_data_1CC70;
        lbl_1_data_1CC40[1].v = lbl_1_data_1CC7C;
        lbl_1_data_1CC40[2].v = lbl_1_data_1CC88;
        lbl_1_bss_8358 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CC40 + v;
    arg0->table[arg0->level] = lbl_1_data_1CC40;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the rosin bag steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRosinBag(void) {}

/* Starts the motion with which the pitcher smooths the ground with his foot after letting a batter reach base. */
void PitcherAnim_StartRegret(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x23);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x23, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 8);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 8, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher smooths the ground with his foot after letting a batter
   reach base. */
void PitcherAnim_WaitRegret(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8359;
#pragma cplusplus on
extern "C" void PitcherAnim_StartFidget(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitFidget(Counter3 *arg0);
extern "C" void PitcherAnim_EndFidget(void);
typedef struct Pmf_13E5BC { s32 delta; s32 index; void (*fn)(); } Pmf_13E5BC;
typedef struct Step_13E5BC { Pmf_13E5BC v; const char *name; } Step_13E5BC;
#pragma explicit_zero_data on
Step_13E5BC lbl_1_data_1CCA0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13E5BC lbl_1_data_1CCD0 = { 0, -1, (void (*)())PitcherAnim_StartFidget };
Pmf_13E5BC lbl_1_data_1CCDC = { 0, -1, (void (*)())PitcherAnim_WaitFidget };
Pmf_13E5BC lbl_1_data_1CCE8 = { 0, -1, (void (*)())PitcherAnim_EndFidget };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher does a small gesture while he waits: runs the steps of that motion. */
extern "C" void PitcherAnim_RunFidget(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8359) {
        lbl_1_data_1CCA0[0].v = lbl_1_data_1CCD0;
        lbl_1_data_1CCA0[1].v = lbl_1_data_1CCDC;
        lbl_1_data_1CCA0[2].v = lbl_1_data_1CCE8;
        lbl_1_bss_8359 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CCA0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CCA0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the regret steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRegret(void) {}

/* Starts the motion with which the pitcher does a small gesture while he waits. */
void PitcherAnim_StartFidget(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x24);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x24, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 9);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 9, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher does a small gesture while he waits. */
void PitcherAnim_WaitFidget(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma scheduling reset
/* Step after the last one of the fidget steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndFidget(void) {
}
extern s8 lbl_1_bss_835A;
#pragma cplusplus on
extern "C" void PitcherAnim_StartAnger(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitAnger(Counter3 *arg0);
extern "C" void PitcherAnim_EndAnger(void);
typedef struct Pmf_13EA94 { s32 delta; s32 index; void (*fn)(); } Pmf_13EA94;
typedef struct Step_13EA94 { Pmf_13EA94 v; const char *name; } Step_13EA94;
#pragma explicit_zero_data on
Step_13EA94 lbl_1_data_1CD00[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13EA94 lbl_1_data_1CD30 = { 0, -1, (void (*)())PitcherAnim_StartAnger };
Pmf_13EA94 lbl_1_data_1CD3C = { 0, -1, (void (*)())PitcherAnim_WaitAnger };
Pmf_13EA94 lbl_1_data_1CD48 = { 0, -1, (void (*)())PitcherAnim_EndAnger };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher loses his temper: runs the steps of that motion. */
extern "C" void PitcherAnim_RunAnger(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835A) {
        lbl_1_data_1CD00[0].v = lbl_1_data_1CD30;
        lbl_1_data_1CD00[1].v = lbl_1_data_1CD3C;
        lbl_1_data_1CD00[2].v = lbl_1_data_1CD48;
        lbl_1_bss_835A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CD00 + v;
    arg0->table[arg0->level] = lbl_1_data_1CD00;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the pitcher loses his temper. */
void PitcherAnim_StartAnger(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x25);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x25, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 0xA);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0xA, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher loses his temper. */
void PitcherAnim_WaitAnger(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the anger steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndAnger(void) {
}
extern s8 lbl_1_bss_835B;
#pragma cplusplus on
extern "C" void PitcherAnim_StartTired(Seq14252C *arg0);
extern "C" void PitcherAnim_LoopTired(void *arg0);
extern "C" void PitcherAnim_EndTired(void);
typedef struct Pmf_13EF6C { s32 delta; s32 index; void (*fn)(); } Pmf_13EF6C;
typedef struct Step_13EF6C { Pmf_13EF6C v; const char *name; } Step_13EF6C;
#pragma explicit_zero_data on
Step_13EF6C lbl_1_data_1CD60[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13EF6C lbl_1_data_1CD90 = { 0, -1, (void (*)())PitcherAnim_StartTired };
Pmf_13EF6C lbl_1_data_1CD9C = { 0, -1, (void (*)())PitcherAnim_LoopTired };
Pmf_13EF6C lbl_1_data_1CDA8 = { 0, -1, (void (*)())PitcherAnim_EndTired };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher waits breathing hard, exhausted. */
extern "C" void PitcherAnim_RunTired(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835B) {
        lbl_1_data_1CD60[0].v = lbl_1_data_1CD90;
        lbl_1_data_1CD60[1].v = lbl_1_data_1CD9C;
        lbl_1_data_1CD60[2].v = lbl_1_data_1CDA8;
        lbl_1_bss_835B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CD60 + v;
    arg0->table[arg0->level] = lbl_1_data_1CD60;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the waiting pose of an exhausted pitcher. */
void PitcherAnim_StartTired(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x26);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x26, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 0xB);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0xB, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Keeps the waiting pose of an exhausted pitcher going round. */
void PitcherAnim_LoopTired(void *arg0) {
    Anim_Advance(((void **)arg0)[1], 1, 0, 2, lbl_1_rodata_12BF0);
}

/* Step after the last one of the tired steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndTired(void) {
}
extern s8 lbl_1_bss_835C;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWatchHit(struct Play_13F450 *);
extern "C" void PitcherAnim_WaitWatchHit(Counter3 *arg0);
extern "C" void PitcherAnim_EndWatchHit(void);
typedef struct Pmf_13F2F0 { s32 delta; s32 index; void (*fn)(); } Pmf_13F2F0;
typedef struct Step_13F2F0 { Pmf_13F2F0 v; const char *name; } Step_13F2F0;
#pragma explicit_zero_data on
Step_13F2F0 lbl_1_data_1CDC0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13F2F0 lbl_1_data_1CDF0 = { 0, -1, (void (*)())PitcherAnim_StartWatchHit };
Pmf_13F2F0 lbl_1_data_1CDFC = { 0, -1, (void (*)())PitcherAnim_WaitWatchHit };
Pmf_13F2F0 lbl_1_data_1CE08 = { 0, -1, (void (*)())PitcherAnim_EndWatchHit };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher turns to where the hit goes, reaches for it or gets out of its way: runs the steps of that motion. */
extern "C" void PitcherAnim_RunWatchHit(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835C) {
        lbl_1_data_1CDC0[0].v = lbl_1_data_1CDF0;
        lbl_1_data_1CDC0[1].v = lbl_1_data_1CDFC;
        lbl_1_data_1CDC0[2].v = lbl_1_data_1CE08;
        lbl_1_bss_835C = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CDC0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CDC0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* A player: its model, the bat or glove it holds, its motions, the motion asked for and the step of each level. */
struct Play_13F450 { s32 vt; void *anim; s32 mirrored; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xC]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; };
/* Starts the motion with which the pitcher turns to where the hit goes, reaches for it or gets out of its way. */
void PitcherAnim_StartWatchHit(struct Play_13F450 *arg0) {
    s32 i;
    s32 a;
    if (arg0->fromStretch) {
        switch (arg0->nextMotion) {
        case 13:
            a = PitchingForm_GetMotion(arg0->form, 0x27);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x27, 0, 2);
            break;
        case 14:
            a = PitchingForm_GetMotion(arg0->form, 0x28);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x28, 0, 2);
            break;
        case 15:
            a = PitchingForm_GetMotion(arg0->form, 0x29);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x29, 0, 2);
            break;
        case 16:
            a = PitchingForm_GetMotion(arg0->form, 0x2A);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2A, 0, 2);
            break;
        case 17:
            a = PitchingForm_GetMotion(arg0->form, 0x2B);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2B, 0, 2);
            break;
        case 18:
            a = PitchingForm_GetMotion(arg0->form, 0x2C);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2C, 0, 2);
            break;
        case 19:
            a = PitchingForm_GetMotion(arg0->form, 0x2D);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2D, 0, 2);
            break;
        case 20:
            a = PitchingForm_GetMotion(arg0->form, 0x2E);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2E, 0, 2);
            break;
        }
    } else {
        switch (arg0->nextMotion) {
        case 13:
            a = PitchingForm_GetMotion(arg0->form, 0xC);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0xC, 0, 2);
            break;
        case 14:
            a = PitchingForm_GetMotion(arg0->form, 0xD);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0xD, 0, 2);
            break;
        case 15:
            a = PitchingForm_GetMotion(arg0->form, 0xE);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0xE, 0, 2);
            break;
        case 16:
            a = PitchingForm_GetMotion(arg0->form, 0xF);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0xF, 0, 2);
            break;
        case 17:
            a = PitchingForm_GetMotion(arg0->form, 0x10);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x10, 0, 2);
            break;
        case 18:
            a = PitchingForm_GetMotion(arg0->form, 0x11);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x11, 0, 2);
            break;
        case 19:
            a = PitchingForm_GetMotion(arg0->form, 0x12);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x12, 0, 2);
            break;
        case 20:
            a = PitchingForm_GetMotion(arg0->form, 0x13);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x13, 0, 2);
            break;
        }
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}



/* Waits for the end of the motion with which the pitcher turns to where the hit goes, reaches for it or gets out
   of its way. */
void PitcherAnim_WaitWatchHit(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_835D;
#pragma cplusplus on
extern "C" void PitcherAnim_StartPressure(Seq1418F4 *arg0);
extern "C" void PitcherAnim_WaitNervesWindup(Counter3 *arg0);
extern "C" void PitcherAnim_WaitNervesSet(Counter3 *arg0);
extern "C" void PitcherAnim_LoopTroubledWindup(void *arg0);
extern "C" void PitcherAnim_LoopTroubledSet(void *arg0);
extern "C" void PitcherAnim_WaitCollapseWindup(Seq1418F4 *arg0);
extern "C" void PitcherAnim_LoopCollapseWindup(Unk143A18 *arg0);
extern "C" void PitcherAnim_WaitCollapseSet(Unk141D70 *arg0);
extern "C" void PitcherAnim_LoopCollapseSet(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitComposureWindup(Counter3 *arg0);
extern "C" void PitcherAnim_WaitComposureSet(Counter3 *arg0);
extern "C" void PitcherAnim_EndPressure(void);
typedef struct Pmf_13FC40 { s32 delta; s32 index; void (*fn)(); } Pmf_13FC40;
typedef struct Step_13FC40 { Pmf_13FC40 v; const char *name; } Step_13FC40;
#pragma explicit_zero_data on
Step_13FC40 lbl_1_data_1CE88[12] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13FC40 lbl_1_data_1CF48 = { 0, -1, (void (*)())PitcherAnim_StartPressure };
Pmf_13FC40 lbl_1_data_1CF54 = { 0, -1, (void (*)())PitcherAnim_WaitNervesWindup };
Pmf_13FC40 lbl_1_data_1CF60 = { 0, -1, (void (*)())PitcherAnim_WaitNervesSet };
Pmf_13FC40 lbl_1_data_1CF6C = { 0, -1, (void (*)())PitcherAnim_LoopTroubledWindup };
Pmf_13FC40 lbl_1_data_1CF78 = { 0, -1, (void (*)())PitcherAnim_LoopTroubledSet };
Pmf_13FC40 lbl_1_data_1CF84 = { 0, -1, (void (*)())PitcherAnim_WaitCollapseWindup };
Pmf_13FC40 lbl_1_data_1CF90 = { 0, -1, (void (*)())PitcherAnim_LoopCollapseWindup };
Pmf_13FC40 lbl_1_data_1CF9C = { 0, -1, (void (*)())PitcherAnim_WaitCollapseSet };
Pmf_13FC40 lbl_1_data_1CFA8 = { 0, -1, (void (*)())PitcherAnim_LoopCollapseSet };
Pmf_13FC40 lbl_1_data_1CFB4 = { 0, -1, (void (*)())PitcherAnim_WaitComposureWindup };
Pmf_13FC40 lbl_1_data_1CFC0 = { 0, -1, (void (*)())PitcherAnim_WaitComposureSet };
Pmf_13FC40 lbl_1_data_1CFCC = { 0, -1, (void (*)())PitcherAnim_EndPressure };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher waits under one of three levels of pressure and recovers from the worst. */
extern "C" void PitcherAnim_RunPressure(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835D) {
        lbl_1_data_1CE88[0].v = lbl_1_data_1CF48;
        lbl_1_data_1CE88[1].v = lbl_1_data_1CF54;
        lbl_1_data_1CE88[2].v = lbl_1_data_1CF60;
        lbl_1_data_1CE88[3].v = lbl_1_data_1CF6C;
        lbl_1_data_1CE88[4].v = lbl_1_data_1CF78;
        lbl_1_data_1CE88[5].v = lbl_1_data_1CF84;
        lbl_1_data_1CE88[6].v = lbl_1_data_1CF90;
        lbl_1_data_1CE88[7].v = lbl_1_data_1CF9C;
        lbl_1_data_1CE88[8].v = lbl_1_data_1CFA8;
        lbl_1_data_1CE88[9].v = lbl_1_data_1CFB4;
        lbl_1_data_1CE88[10].v = lbl_1_data_1CFC0;
        lbl_1_data_1CE88[11].v = lbl_1_data_1CFCC;
        lbl_1_bss_835D = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CE88 + v;
    arg0->table[arg0->level] = lbl_1_data_1CE88;
    arg0->count[arg0->level] = 12;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the watch hit steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWatchHit(void) {}

/* Starts the pose of the level of pressure asked for. */
void PitcherAnim_StartPressure(Seq1418F4 *arg0) {
    s32 i;
    s32 a;
    if (arg0->pad1C[12]) {
        if (arg0->nextMotion == 0x15 || arg0->nextMotion == 0x19) {
            goto altStart;
        }
        if (arg0->nextMotion == 0x16) {
            goto altNext;
        }
        if (arg0->nextMotion == 0x17) {
            goto altFinish;
        }
        if (arg0->nextMotion == 0x18 || arg0->nextMotion == 0x1A) {
            goto altReverse;
        }
        return;
altStart:
        {
            a = PitchingForm_GetMotion(arg0->form, 0x36);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x36, 0, 2);
            arg0->motion = 0x15;
            if (arg0->nextMotion == 0x15) {
                arg0->nextMotion = -1;
            }
            arg0->count[arg0->index] = 2;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
altNext:
        {
            a = PitchingForm_GetMotion(arg0->form, 0x37);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x37, 0, 2);
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            arg0->count[arg0->index] = 4;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
altFinish:
        {
            if (arg0->motion == 0x1A) {
                a = PitchingForm_GetMotion(arg0->form, 0x38);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x38, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else if (PitchingForm_GetMotion(arg0->form, 0x39)) {
                a = PitchingForm_GetMotion(arg0->form, 0x39);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x39, 0, 2);
                Anim_SetFrame(arg0->anim, 0, 2, (f32)(u32)Anim_GetLength(arg0->anim, 0, 2) - lbl_1_rodata_12BF0);
                arg0->count[arg0->index] = 7;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(arg0->form, 0x38);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x38, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            return;
        }
altReverse:
        {
            if (PitchingForm_GetMotion(arg0->form, 0x39)) {
                a = PitchingForm_GetMotion(arg0->form, 0x39);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x39, 0, 2);
                Anim_SetFrame(arg0->anim, 0, 2, (f32)(u32)Anim_GetLength(arg0->anim, 0, 2) - lbl_1_rodata_12BF0);
                arg0->motion = 0x17;
                if (arg0->nextMotion == 0x17) {
                    arg0->nextMotion = -1;
                }
                arg0->count[arg0->index] = 7;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(arg0->form, 0x38);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x38, 0, 2);
                arg0->motion = 0x17;
                if (arg0->nextMotion == 0x17) {
                    arg0->nextMotion = -1;
                }
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        if (arg0->nextMotion == 0x15 || arg0->nextMotion == 0x19) {
            goto baseStart;
        }
        if (arg0->nextMotion == 0x16) {
            goto baseNext;
        }
        if (arg0->nextMotion == 0x17) {
            goto baseFinish;
        }
        if (arg0->nextMotion == 0x18 || arg0->nextMotion == 0x1A) {
            goto baseReverse;
        }
        return;
baseStart:
        {
            a = PitchingForm_GetMotion(arg0->form, 0x14);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x14, 0, 2);
            arg0->motion = 0x15;
            if (arg0->nextMotion == 0x15) {
                arg0->nextMotion = -1;
            }
            arg0->count[arg0->index] = 1;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
baseNext:
        {
            a = PitchingForm_GetMotion(arg0->form, 0x15);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x15, 0, 2);
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
baseFinish:
        {
            if (arg0->motion == 0x1A) {
                a = PitchingForm_GetMotion(arg0->form, 0x16);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x16, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else if (PitchingForm_GetMotion(arg0->form, 0x17)) {
                a = PitchingForm_GetMotion(arg0->form, 0x17);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x17, 0, 2);
                Anim_SetFrame(arg0->anim, 0, 2, (f32)(u32)Anim_GetLength(arg0->anim, 0, 2) - lbl_1_rodata_12BF0);
                arg0->count[arg0->index] = 5;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(arg0->form, 0x16);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x16, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            return;
        }
baseReverse:
        {
            if (PitchingForm_GetMotion(arg0->form, 0x17)) {
                a = PitchingForm_GetMotion(arg0->form, 0x17);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x17, 0, 2);
                Anim_SetFrame(arg0->anim, 0, 2, (f32)(u32)Anim_GetLength(arg0->anim, 0, 2) - lbl_1_rodata_12BF0);
                arg0->motion = 0x17;
                if (arg0->nextMotion == 0x17) {
                    arg0->nextMotion = -1;
                }
                arg0->count[arg0->index] = 5;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(arg0->form, 0x16);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x16, 0, 2);
                arg0->motion = 0x17;
                if (arg0->nextMotion == 0x17) {
                    arg0->nextMotion = -1;
                }
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    }
}

/* Waits for the gesture of a slightly nervous pitcher who throws with a windup. */
void PitcherAnim_WaitNervesWindup(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the gesture of a slightly nervous pitcher in the set position. */
void PitcherAnim_WaitNervesSet(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Keeps going the pose of a troubled pitcher who throws with a windup. */
void PitcherAnim_LoopTroubledWindup(void *arg0) {
    Anim_Advance(((void **)arg0)[1], 1, 0, 2, lbl_1_rodata_12BF0);
}

/* Keeps going the pose of a troubled pitcher in the set position. */
void PitcherAnim_LoopTroubledSet(void *arg0) {
    Anim_Advance(((void **)arg0)[1], 1, 0, 2, lbl_1_rodata_12BF0);
}

/* Bends the pitcher down into the worst of the three states. */
void PitcherAnim_WaitCollapseWindup(Seq1418F4 *arg0) {
    s32 i;
    s32 a;
    if (arg0->nextMotion == 0x18) {
        if (arg0->unk29 != 0) {
            if (Anim_Advance(arg0->anim, 0, 0, 2, (-0.5f))) {
                a = PitchingForm_GetMotion(arg0->form, 0x16);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        } else {
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            arg0->count[arg0->index] = 9;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    } else {
        if (Anim_Advance(arg0->anim, 0, 0, 2, (-0.5f))) {
            a = PitchingForm_GetMotion(arg0->form, 0x16);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x16, 0, 2);
            arg0->count[arg0->index] = 6;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
}

/* Bends the pitcher down into the worst of the three states, from the set position. */
void PitcherAnim_WaitCollapseSet(Unk141D70 *arg0) {
    s32 i;
    s32 a;
    if (arg0->nextMotion == 0x18) {
        if (arg0->unk29 != 0) {
            if (Anim_Advance(arg0->anim, 0, 0, 2, (-0.5f))) {
                a = PitchingForm_GetMotion(arg0->form, 0x38);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        } else {
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            arg0->count[arg0->index] = 10;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    } else {
        if (Anim_Advance(arg0->anim, 0, 0, 2, (-0.5f))) {
            a = PitchingForm_GetMotion(arg0->form, 0x38);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x38, 0, 2);
            arg0->count[arg0->index] = 8;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
}

/* Keeps the pitcher in the worst state until he has to throw. */
void PitcherAnim_LoopCollapseWindup(Unk143A18 *arg0) {
    s32 i;
    if (arg0->nextMotion == 0x18) {
        if (Anim_Advance(arg0->anim, 0, 0, 2, 0.5f)) {
            if (PitchingForm_GetMotion(arg0->form, 0x17)) {
                s32 a = PitchingForm_GetMotion(arg0->form, 0x17);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x17, 0, 2);
                arg0->motion = arg0->nextMotion;
                arg0->nextMotion = -1;
                arg0->count[arg0->index] = 9;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                arg0->motion = arg0->nextMotion;
                arg0->nextMotion = -1;
                arg0->count[arg0->index] = 0xB;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        Anim_Advance(arg0->anim, 1, 0, 2, 0.5f);
    }
}

extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
/* Keeps the pitcher in the worst state until he has to throw, from the set position. */
void PitcherAnim_LoopCollapseSet(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (arg0->nextMotion == 0x18) {
        if (Anim_Advance(arg0->anim, 0, 0, 2, 0.5f)) {
            if (PitchingForm_GetMotion(arg0->form, 0x39)) {
                a = PitchingForm_GetMotion(arg0->form, 0x39);
                Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x39, 0, 2);
                arg0->motion = arg0->nextMotion;
                arg0->nextMotion = -1;
                arg0->count[arg0->index] = 10;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                arg0->motion = arg0->nextMotion;
                arg0->nextMotion = -1;
                arg0->count[arg0->index] = 11;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        Anim_Advance(arg0->anim, 1, 0, 2, 0.5f);
    }
}

/* Waits for the pitcher to stand up again before throwing with a windup. */
void PitcherAnim_WaitComposureWindup(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the pitcher to stand up again before throwing from the set position. */
void PitcherAnim_WaitComposureSet(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}
extern s8 lbl_1_bss_835E;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRunnerLook(Unk142CC8 *arg0);
extern "C" void PitcherAnim_WaitRunnerLook(Counter3F *arg0);
extern "C" void PitcherAnim_HoldRunnerLook(Unk1430C0 *arg0);
extern "C" void PitcherAnim_WaitRunnerLookBack(Counter3 *arg0);
extern "C" void PitcherAnim_EndRunnerLook(void);
typedef struct Pmf_142B48 { s32 delta; s32 index; void (*fn)(); } Pmf_142B48;
typedef struct Step_142B48 { Pmf_142B48 v; const char *name; } Step_142B48;
#pragma explicit_zero_data on
Step_142B48 lbl_1_data_1CFF0[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_142B48 lbl_1_data_1D040 = { 0, -1, (void (*)())PitcherAnim_StartRunnerLook };
Pmf_142B48 lbl_1_data_1D04C = { 0, -1, (void (*)())PitcherAnim_WaitRunnerLook };
Pmf_142B48 lbl_1_data_1D058 = { 0, -1, (void (*)())PitcherAnim_HoldRunnerLook };
Pmf_142B48 lbl_1_data_1D064 = { 0, -1, (void (*)())PitcherAnim_WaitRunnerLookBack };
Pmf_142B48 lbl_1_data_1D070 = { 0, -1, (void (*)())PitcherAnim_EndRunnerLook };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher looks at a runner before throwing. */
extern "C" void PitcherAnim_RunRunnerLook(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835E) {
        lbl_1_data_1CFF0[0].v = lbl_1_data_1D040;
        lbl_1_data_1CFF0[1].v = lbl_1_data_1D04C;
        lbl_1_data_1CFF0[2].v = lbl_1_data_1D058;
        lbl_1_data_1CFF0[3].v = lbl_1_data_1D064;
        lbl_1_data_1CFF0[4].v = lbl_1_data_1D070;
        lbl_1_bss_835E = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CFF0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CFF0;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the pressure steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPressure(void) {}

/* Starts turning the head towards the runner on the base chosen. */
void PitcherAnim_StartRunnerLook(Unk142CC8 *arg0) {
    s32 i;
    s32 a;
    if (arg0->fromStretch) {
        switch (arg0->nextMotion) {
        case 0x1b:
            a = PitchingForm_GetMotion(arg0->form, 0x2f);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x2f, 0, 2);
            break;
        case 0x1c:
            a = PitchingForm_GetMotion(arg0->form, 0x30);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x30, 0, 2);
            break;
        case 0x1d:
            a = PitchingForm_GetMotion(arg0->form, 0x31);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x31, 0, 2);
            break;
        }
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Turns the head until it is on the runner. */
void PitcherAnim_WaitRunnerLook(Counter3F *arg0) {
    int i;
    Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0);
    if (Anim_IsOnFrame(arg0, (*(const f32 *)lbl_1_rodata_12C08))) {
        arg0->timer = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Keeps looking at the runner for half a second. */
void PitcherAnim_HoldRunnerLook(Unk1430C0 *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

/* Turns the head back to the plate. */
void PitcherAnim_WaitRunnerLookBack(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_835F;
#pragma cplusplus on
extern "C" void PitcherAnim_StartPickoff(Unk142CC8 *arg0);
extern "C" void PitcherAnim_WaitPickoff(Counter3 *arg0);
extern "C" void PitcherAnim_EndPickoff(void);
typedef struct Pmf_143374 { s32 delta; s32 index; void (*fn)(); } Pmf_143374;
typedef struct Step_143374 { Pmf_143374 v; const char *name; } Step_143374;
#pragma explicit_zero_data on
Step_143374 lbl_1_data_1D088[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_143374 lbl_1_data_1D0B8 = { 0, -1, (void (*)())PitcherAnim_StartPickoff };
Pmf_143374 lbl_1_data_1D0C4 = { 0, -1, (void (*)())PitcherAnim_WaitPickoff };
Pmf_143374 lbl_1_data_1D0D0 = { 0, -1, (void (*)())PitcherAnim_EndPickoff };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher turns and throws to a base: runs the steps of that motion. */
extern "C" void PitcherAnim_RunPickoff(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835F) {
        lbl_1_data_1D088[0].v = lbl_1_data_1D0B8;
        lbl_1_data_1D088[1].v = lbl_1_data_1D0C4;
        lbl_1_data_1D088[2].v = lbl_1_data_1D0D0;
        lbl_1_bss_835F = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D088 + v;
    arg0->table[arg0->level] = lbl_1_data_1D088;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the runner look steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRunnerLook(void) {}

/* Starts the motion with which the pitcher turns and throws to a base. */
void PitcherAnim_StartPickoff(Unk142CC8 *arg0) {
    s32 i;
    s32 a;
    if (arg0->fromStretch != 0) {
        switch (arg0->nextMotion) {
        case 0x1E:
            a = PitchingForm_GetMotion(arg0->form, 0x33);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x33, 0, 2);
            break;
        case 0x1F:
            a = PitchingForm_GetMotion(arg0->form, 0x34);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x34, 0, 2);
            break;
        case 0x20:
            a = PitchingForm_GetMotion(arg0->form, 0x35);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x35, 0, 2);
            break;
        }
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher turns and throws to a base. */
void PitcherAnim_WaitPickoff(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8360;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWalkDismay(Unk143A18 *arg0);
extern "C" void PitcherAnim_WaitWalkDismay(Counter3 *arg0);
extern "C" void PitcherAnim_EndWalkDismay(void);
typedef struct Pmf_1438B8 { s32 delta; s32 index; void (*fn)(); } Pmf_1438B8;
typedef struct Step_1438B8 { Pmf_1438B8 v; const char *name; } Step_1438B8;
#pragma explicit_zero_data on
Step_1438B8 lbl_1_data_1D0E8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_1438B8 lbl_1_data_1D118 = { 0, -1, (void (*)())PitcherAnim_StartWalkDismay };
Pmf_1438B8 lbl_1_data_1D124 = { 0, -1, (void (*)())PitcherAnim_WaitWalkDismay };
Pmf_1438B8 lbl_1_data_1D130 = { 0, -1, (void (*)())PitcherAnim_EndWalkDismay };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher regrets having given a walk: runs the steps of that motion. */
extern "C" void PitcherAnim_RunWalkDismay(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8360) {
        lbl_1_data_1D0E8[0].v = lbl_1_data_1D118;
        lbl_1_data_1D0E8[1].v = lbl_1_data_1D124;
        lbl_1_data_1D0E8[2].v = lbl_1_data_1D130;
        lbl_1_bss_8360 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D0E8 + v;
    arg0->table[arg0->level] = lbl_1_data_1D0E8;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the pickoff steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPickoff(void) {}

s32 PitchingForm_GetMotion(void *, s32);
s32 PitchingForm_GetFile(void *);
typedef struct Unk1446F0 { void *vt; void *anim; void *mirrored; void *model; void *form; u8 pad14[8]; s32 timer; u8 pad20[8]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; } Unk1446F0;

/* Starts the motion with which the pitcher regrets having given a walk. */
void PitcherAnim_StartWalkDismay(Unk143A18 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->form, 0x32);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 1, 0x32, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher regrets having given a walk. */
void PitcherAnim_WaitWalkDismay(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the walk dismay steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWalkDismay(void) {
}
extern s8 lbl_1_bss_8361;
#pragma cplusplus on
extern "C" void PitcherAnim_StartVictory(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitVictory(Counter3 *arg0);
extern "C" void PitcherAnim_EndVictory(void);
typedef struct Pmf_143D38 { s32 delta; s32 index; void (*fn)(); } Pmf_143D38;
typedef struct Step_143D38 { Pmf_143D38 v; const char *name; } Step_143D38;
#pragma explicit_zero_data on
Step_143D38 lbl_1_data_1D148[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_143D38 lbl_1_data_1D178 = { 0, -1, (void (*)())PitcherAnim_StartVictory };
Pmf_143D38 lbl_1_data_1D184 = { 0, -1, (void (*)())PitcherAnim_WaitVictory };
Pmf_143D38 lbl_1_data_1D190 = { 0, -1, (void (*)())PitcherAnim_EndVictory };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher jumps with his arms up after the strikeout that wins the match: runs the steps of that motion. */
extern "C" void PitcherAnim_RunVictory(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8361) {
        lbl_1_data_1D148[0].v = lbl_1_data_1D178;
        lbl_1_data_1D148[1].v = lbl_1_data_1D184;
        lbl_1_data_1D148[2].v = lbl_1_data_1D190;
        lbl_1_bss_8361 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D148 + v;
    arg0->table[arg0->level] = lbl_1_data_1D148;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the pitcher jumps with his arms up after the strikeout that wins the match. */
void PitcherAnim_StartVictory(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x3C);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x3C, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 0x1A);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x1A, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher jumps with his arms up after the strikeout that wins the
   match. */
void PitcherAnim_WaitVictory(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the victory steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndVictory(void) {
}
extern s8 lbl_1_bss_8362;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWarmUp(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitWarmUp(Counter3F *arg0);
extern "C" void PitcherAnim_RepeatWarmUp(Unk1446F0 *arg0);
extern "C" void PitcherAnim_EndWarmUp(void);
typedef struct Pmf_144210 { s32 delta; s32 index; void (*fn)(); } Pmf_144210;
typedef struct Step_144210 { Pmf_144210 v; const char *name; } Step_144210;
#pragma explicit_zero_data on
Step_144210 lbl_1_data_1D1B0[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_144210 lbl_1_data_1D1F0 = { 0, -1, (void (*)())PitcherAnim_StartWarmUp };
Pmf_144210 lbl_1_data_1D1FC = { 0, -1, (void (*)())PitcherAnim_WaitWarmUp };
Pmf_144210 lbl_1_data_1D208 = { 0, -1, (void (*)())PitcherAnim_RepeatWarmUp };
Pmf_144210 lbl_1_data_1D214 = { 0, -1, (void (*)())PitcherAnim_EndWarmUp };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* A new pitcher warms up with the motion some forms have for it. */
extern "C" void PitcherAnim_RunWarmUp(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8362) {
        lbl_1_data_1D1B0[0].v = lbl_1_data_1D1F0;
        lbl_1_data_1D1B0[1].v = lbl_1_data_1D1FC;
        lbl_1_data_1D1B0[2].v = lbl_1_data_1D208;
        lbl_1_data_1D1B0[3].v = lbl_1_data_1D214;
        lbl_1_bss_8362 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D1B0 + v;
    arg0->table[arg0->level] = lbl_1_data_1D1B0;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the warm-up motion of a new pitcher. */
void PitcherAnim_StartWarmUp(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (*((u8 *)arg0 + 0x28) != 0) {
        a = PitchingForm_GetMotion(arg0->form, 0x40);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x40, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->form, 0x3F);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 0x3F, 0, 2);
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the warm-up motion. */
void PitcherAnim_WaitWarmUp(Counter3F *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, lbl_1_rodata_12BF0)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
        arg0->timer = 0xB4;
    }
}

/* After three seconds starts the warm-up motion again. */
void PitcherAnim_RepeatWarmUp(Unk1446F0 *arg0) {
    s32 i;
    s32 a;
    if (arg0->timer <= 0) {
        if (arg0->fromStretch != 0) {
            a = PitchingForm_GetMotion(arg0->form, 0x40);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x40, 0, 2);
        } else {
            a = PitchingForm_GetMotion(arg0->form, 0x3F);
            Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x3F, 0, 2);
        }
        arg0->count[arg0->index] -= 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

/* Step after the last one of the warm up steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWarmUp(void) {
}

extern u8 lbl_1_data_1D820[];
#pragma dont_inline on
/* Creates the part that moves the umpire behind the plate. */
void *UmpireAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    Anim_CreateMover(arg0);
    M2C_FIELD(arg0, void **, 0x0) = lbl_1_data_1D820;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, s32 *, 0x10) = zero;
    M2C_FIELD(arg0, s32 *, 0x14) = neg;
    M2C_FIELD(arg0, s32 *, 0x18) = neg;
    M2C_FIELD(arg0, s32 *, 0x1C) = zero;
    M2C_FIELD(arg0, s32 *, 0x30) = neg;
    M2C_FIELD(arg0, s32 *, 0x34) = neg;
    M2C_FIELD(arg0, s32 *, 0x40) = zero;
    M2C_FIELD(arg0, s32 *, 0x4C) = neg;
    M2C_FIELD(arg0, s32 *, 0x38) = neg;
    M2C_FIELD(arg0, s32 *, 0x44) = zero;
    M2C_FIELD(arg0, s32 *, 0x50) = neg;
    M2C_FIELD(arg0, s32 *, 0x3C) = neg;
    M2C_FIELD(arg0, s32 *, 0x48) = zero;
    M2C_FIELD(arg0, s32 *, 0x54) = neg;
    M2C_FIELD(arg0, void **, 0x20) = arg0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = zero;
    return arg0;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750
/* Puts away the part that moves the umpire behind the plate. */
s32 UmpireAnim_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

extern void PitcherAnim_Destroy(void);
const f32 lbl_1_rodata_12C08[2] = { 10.0f, 0.0f };
void *lbl_1_data_1D220[4] = { 0, 0, (void *)PitcherAnim_Destroy, 0 };
s8 lbl_1_bss_8362;
s8 lbl_1_bss_8361;
s8 lbl_1_bss_8360;
s8 lbl_1_bss_835F;
s8 lbl_1_bss_835E;
s8 lbl_1_bss_835D;
s8 lbl_1_bss_835C;
s8 lbl_1_bss_835B;
s8 lbl_1_bss_835A;
s8 lbl_1_bss_8359;
s8 lbl_1_bss_8358;
s8 lbl_1_bss_8357;
s8 lbl_1_bss_8356;
s8 lbl_1_bss_8355;
s8 lbl_1_bss_8354;
s8 lbl_1_bss_8353;
s8 lbl_1_bss_8352;
s8 lbl_1_bss_8351;
s8 lbl_1_bss_8350;
