/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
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
extern V3_11AA64 lbl_1_data_1C638;
extern V3_11AA64 lbl_1_data_1C644;
extern Pair_11AA64 lbl_1_data_1C658;
typedef struct { u8 pad0[0x2C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk139A00;
extern s8 lbl_1_bss_8368;
extern V3_11AA64 lbl_1_data_1D25C;
extern V3_11AA64 lbl_1_data_1D268;
extern Pair_11AA64 lbl_1_data_1D280;
typedef struct { u8 pad0[0x20]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk144ABC;
extern s8 lbl_1_bss_8328;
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
extern const f32 lbl_1_rodata_12C08;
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
typedef struct Counter3F { void *unk0; void *anim; u8 pad8[0x14]; s32 unk1C; u8 pad20[0x10]; s32 count[3]; s32 index; } Counter3F;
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
extern u8 lbl_1_data_1D220[];
extern const f32 lbl_1_rodata_EDC0[];
extern const f32 lbl_1_rodata_EDC4;
extern u32 lbl_1_data_197F0[7];
extern u32 lbl_1_data_1980C[3];
extern u32 lbl_1_data_19818[3];
extern u32 lbl_1_data_19824[3];
extern u32 lbl_1_data_19830[16];
extern void *Pane_Create(void *);
extern void *lbl_1_data_1AF38[];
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
extern void MessageWindow_Open(void *, s32, s32);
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" u32 Password_XorKeyBit(u32 arg0, u32 arg1, s32 arg2);

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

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
#pragma scheduling 750
typedef struct S102514 {
    u16 h[235];
    u8 x1d6[2];
    u8 x1d8;
    u8 a[238];
    u32 x2c8;
    u16 x2cc;
    u8 x2ce;
    u8 pad2cf[0x3BB - 0x2CF];
    u8 b[238];
} S102514;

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

typedef struct B105310 { s32 a; s16 b[8]; u8 c[6]; } B105310;
typedef struct A105310 { s32 a0, a1, a2; s16 b0, b1, b2, b3; u16 c0, c1; B105310 *p; s32 d0, d1, d2, d3; } A105310;
static inline void Copy105310(A105310 *dst, A105310 *s, B105310 *q) {
    B105310 *p;
    dst->a0 = s->a0; dst->a1 = s->a1; dst->a2 = s->a2;
    dst->b0 = s->b0; dst->b1 = s->b1; dst->b2 = s->b2; dst->b3 = s->b3;
    dst->c0 = s->c0; dst->c1 = s->c1; dst->p = s->p;
    dst->d0 = s->d0; dst->d1 = s->d1; dst->d2 = s->d2; dst->d3 = s->d3;
    p = dst->p;
    q->a = p->a;
    q->b[0] = p->b[0]; q->b[1] = p->b[1]; q->b[2] = p->b[2]; q->b[3] = p->b[3];
    q->b[4] = p->b[4]; q->b[5] = p->b[5]; q->b[6] = p->b[6]; q->b[7] = p->b[7];
    q->c[0] = p->c[0]; q->c[1] = p->c[1]; q->c[2] = p->c[2]; q->c[3] = p->c[3];
    q->c[4] = p->c[4]; q->c[5] = p->c[5];
    dst->p = q;
}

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
extern "C" void MenuBatterAnim_Update(struct StepRun11AA64 *);
extern "C" u8 MenuBatterAnim_IsLoaded(u8 *);
extern "C" void MenuPitcherAnim_Update(struct StepRun11E548 *);
extern "C" u8 MenuPitcherAnim_IsLoaded(u8 *);

extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" s32 ModelFiles_IsListReady(void *, s32);
extern "C" void LookPreview_BuildModel(u8 *);
extern "C" void LookPreview_WaitReady(u8 *);
extern "C" void LookPreview_UpdateView(u8 *);

#pragma fp_contract off
extern f32 lbl_1_rodata_EFC8;
typedef struct V106EF4 { f32 x, y, z, w; } V106EF4;

#pragma fp_contract reset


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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct Vc10853C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct It10853C : Vc10853C { u8 pad[0x100 - 4]; };
typedef struct { s16 a[2]; s16 x0, y0, x1, y1; } Rc10853C;
typedef struct { u8 p[0x18]; Rc10853C *r; } Tx10853C;
typedef struct {
    u8 p0[0xe0];
    s32 xe0;
    Vc10853C *xe4;
    u8 *xe8;
    u8 p1[0x100 - 0xec];
    Vc10853C *x100;
    u8 p2[0x248 - 0x104];
    Vc10853C *x248;
    u8 b24c;
    u8 p3[3];
    It10853C items[2];
    f32 x450;
    f32 x454;
    u8 p4[0x460 - 0x458];
    u8 b460;
} S10853C;
extern "C" Vc10853C *ScreenShade_Add(void *);
extern "C" void *WindowBox_New(void *, s32);
extern "C" void Panel_PlacePieces(void *);
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *Pane_Create(void *);
extern "C" void MessageWindow_BuildContent(u8 *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void *Picture_ResolveData(s32, u32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void WindowBox_OpenNow(void *);
extern "C" void ScreenShade_Fade(void *, s32, f32, f32);
static inline s32 Busy108C78(u8 *p) {
    s32 busy = 0;
    if (*(s32 *)(p + 0x158) == 2 && *(u8 *)(p + 0x17D) == 0) busy = 1;
    return busy;
}
static inline void Start108C78(u8 *p) {
    p[0x17C] = 1;
    WindowBox_SetScale(p, 0.0f, 0.0f);
}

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
#pragma opt_propagation off
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma opt_propagation reset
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
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct P11173C { s32 a, b; } P11173C;
typedef struct Table11173C_1 { u8 v[26]; } Table11173C_1;


#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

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
#pragma use_lmw_stmw on
typedef struct { u8 n; u8 id[40]; } List11277C;
static inline void clr_11277C(List11277C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 n; u8 id[40]; } List11353C;
typedef struct { u32 total; u16 f[14]; u16 g[5][5]; } Rec11353C;
typedef struct { Rec11353C r[7]; } Side11353C;
static inline s32 sum_11353C(u8 *q) { s32 i; s32 s = 0; for (i = 0; i < 14; i++) s += q[i]; return s; }
static inline void clr_11353C(List11353C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }
void *Match_GetPitchTypeStats(s32, u32, s32, s32, u8, u8);

#pragma use_lmw_stmw reset
#pragma function_align reset



extern void* gProfileTexts[68];

extern void ProfileCard_Build(void *);

#pragma cplusplus on
extern u8 lbl_1_data_1A1F0[];

#pragma cplusplus reset

extern s32 idPrompt[];
extern s32 lbl_1_rodata_F430[][720];
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling once

#pragma scheduling reset

extern int Match_GetGameMode(void);
extern int ProfileTable_GetSideRecord(s32);

#pragma function_align 4

#pragma function_align reset

extern u8 lbl_1_data_1A230[];

#pragma dont_inline on

#pragma dont_inline reset

extern f32 lbl_1_rodata_115F0;
extern void Anim_SetMirrored(void *, int);

#pragma dont_inline on

extern u8 lbl_1_data_1A5F8[];
void Anim_CreateMover(void *arg0);

void *Anim_DestroyMover(void *arg0, int arg1);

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
void Anim_CreateMover(void *arg0);

#pragma dont_inline reset

extern void *Anim_DestroyMover(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

/* what the animation of a step is at: its frame, and the state, step and sub-step */
typedef struct { u8 pad0[0x28]; s32 frame; u8 pad2C[8]; s32 state; s32 step; s32 sub; } StepAnim11ACF8;
#pragma scheduling 750

#pragma scheduling reset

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

extern void *lbl_1_data_1AF38[];
#pragma dont_inline on
#pragma scheduling on

/* Creates the part that shows a pitching form on the character of a menu. */
void *MenuPitcherAnim_Create(s32 *arg0) {
    Anim_CreateMover(arg0);
    arg0[0] = (s32)((s32 *)lbl_1_data_1AF38);
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    ((u8 *)arg0)[0x18] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = -1;
    arg0[10] = -1;
    arg0[11] = 0;
    ((u8 *)arg0)[0x30] = 0;
    arg0[0x11] = -1;
    arg0[0x12] = -1;
    arg0[0x15] = 0;
    arg0[0x18] = -1;
    arg0[0x13] = -1;
    arg0[0x16] = 0;
    arg0[0x19] = -1;
    arg0[0x14] = -1;
    arg0[0x17] = 0;
    arg0[0x1A] = -1;
    arg0[0xD] = (s32)arg0;
    arg0[0xE] = 1;
    arg0[0xF] = 0;
    arg0[0x10] = 0;
    return arg0;
}
#pragma scheduling on
/* Puts away the part that shows a pitching form in a menu. */
void *MenuPitcherAnim_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline off
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
typedef struct StepRun11E548 { s32 vt; void *anim; s32 unk8; void *model; u8 pad10[8]; u8 formReady; u8 pad19[0x1B]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; } StepRun11E548;
extern s8 lbl_1_bss_8328;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11E548;
void MenuPitcherAnim_StepBegin(Fn11E7FCS *p);
#pragma explicit_zero_data on
V3_11AA64 first11E548_0 = { 0, -1, (s32)MenuPitcherAnim_StepBegin };
void MenuPitcherAnim_StepRunMotion(StepRun11E548 *arg0);
V3_11AA64 first11E548_1 = { 0, -1, (s32)MenuPitcherAnim_StepRunMotion };
Step11E548 lbl_1_data_1AAD8[2] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V3_11AA64 lbl_1_data_1AAF8 = { 0, -1, (s32)MenuPitcherAnim_StepBegin };
V3_11AA64 lbl_1_data_1AB04 = { 0, -1, (s32)MenuPitcherAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma pool_data off
/* One frame of the pitching form shown in a menu. */
void MenuPitcherAnim_Update(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8328) {
        lbl_1_data_1AAD8[0].v = first11E548_0;
        lbl_1_data_1AAD8[1].v = first11E548_1;
        lbl_1_bss_8328 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AAD8 + v;
    arg0->table[arg0->level] = lbl_1_data_1AAD8;
    arg0->count[arg0->level] = 2;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma pool_data reset
#pragma dont_inline reset

#pragma scheduling reset
/* Tells which character of the menu shows the pitching form. */
void MenuPitcherAnim_SetModel(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}

/* Asks for the motions of a pitching form to show it in a menu. */
void MenuPitcherAnim_SetForm(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = MotionFiles_GetPitchingForm(MotionFiles_Get(), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, u8 *, 0x18) = 0;
    MotionFiles_LoadPitchingForm(MotionFiles_Get(), arg1, M2C_FIELD(arg0, s32 *, 0x14));
}

/* Shows the whole pitching form: from the windup and from the set position. */
void MenuPitcherAnim_StartDemo(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

/* Tells whether the pitching form has been shown to the end. */
s32 MenuPitcherAnim_IsDemoOver(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40) == 0x13;
}

/* Makes the character of a menu throw a ball, as in the practice of the season. */
void MenuPitcherAnim_StartThrowing(s32 *arg0) {
    arg0[0xF] = 2;
    arg0[0x10] = 0;
    arg0[0xA] = 1;
}

/* Tells whether the character of a menu has finished his throw. */
s32 MenuPitcherAnim_IsThrowingOver(u8 *arg0) {
    return *(s32 *)(arg0 + 0x40) == 9;
}

/* Tells whether the character of a menu is letting go of the ball at this moment. */
s32 MenuPitcherAnim_IsReleaseFrame(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x38) == 1 && *(s32 *)(arg0 + 0x3C) == 2 && *(s32 *)(arg0 + 0x40) == 5) {
        PitchingForm_GetNumber(*(void **)(arg0 + 0x10));
        PitchingForm_GetReleaseFrame();
        if (((s32 (*)(void *))Anim_IsOnFrame)(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline reset
#pragma scheduling reset

/* Tells whether the pitching form of the menu is loaded and has begun. */
u8 MenuPitcherAnim_IsLoaded(u8* arg0) {
    return arg0[0x30];
}

#pragma scheduling on
/* Tells whether the pitching form asked for now is loaded. */
s32 MenuPitcherAnim_IsFormReady(u8 *__restrict arg0) {
    if (arg0[0x30] != 0 && MotionFiles_IsPitchingFormReady(MotionFiles_Get(), *(s32 *)(arg0 + 0x14)) != 0) {
        return 1;
    }
    return 0;
}
#pragma scheduling reset
/* First step of the menu's pitching form: goes straight to the next one. */
void MenuPitcherAnim_StepBegin(Fn11E7FCS *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8329;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11E924;
#pragma explicit_zero_data on
Step11E924 lbl_1_data_1AB20[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuPitcherAnim_RunNone(void);
V3_11AA64 method11E924_0 = { 0, -1, (s32)MenuPitcherAnim_RunNone };
void MenuPitcherAnim_RunDemo(StepRun11E548 *arg0);
V3_11AA64 method11E924_1 = { 0, -1, (s32)MenuPitcherAnim_RunDemo };
void MenuPitcherAnim_RunThrowing(StepRun11E548 *arg0);
V3_11AA64 method11E924_2 = { 0, -1, (s32)MenuPitcherAnim_RunThrowing };
#pragma explicit_zero_data reset
#pragma scheduling 750
/* Runs what the pitching form of the menu is doing: the full show or throwing a ball. */
void MenuPitcherAnim_StepRunMotion(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8329) {
        lbl_1_data_1AB20[0].v = method11E924_0;
        lbl_1_data_1AB20[1].v = method11E924_1;
        lbl_1_data_1AB20[2].v = method11E924_2;
        lbl_1_bss_8329 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AB20 + v;
    arg0->table[arg0->level] = lbl_1_data_1AB20;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma scheduling reset


/* Action 0, before any motion is asked: nothing to run. */
void MenuPitcherAnim_RunNone(void) {
}
#pragma cplusplus on
struct Unk11F2E4;
extern "C" void MenuPitcherAnim_StartWindup(Unk11F2E4 *);
#pragma cplusplus reset
struct Obj11FDAC;
void MenuPitcherAnim_PickNextWindup(struct Obj11FDAC *);
struct Unk1206EC;
void MenuPitcherAnim_StartSet(struct Unk1206EC *);
struct Obj1211B4;
void MenuPitcherAnim_PickNextSet(struct Obj1211B4 *);
extern s8 lbl_1_bss_832A;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11EA7C;
#pragma explicit_zero_data on
Step11EA7C lbl_1_data_1ABC8[20] = {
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
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuPitcherAnim_WaitForm(SeqHost11EE20 *arg0);
V3_11AA64 method11EA7C_0 = { 0, -1, (s32)MenuPitcherAnim_WaitForm };
void MenuPitcherAnim_BeginDemo(SeqHost121E60 *arg0);
V3_11AA64 method11EA7C_1 = { 0, -1, (s32)MenuPitcherAnim_BeginDemo };
void MenuPitcherAnim_WaitWindupFile(SeqHost11F150 *arg0);
V3_11AA64 method11EA7C_2 = { 0, -1, (s32)MenuPitcherAnim_WaitWindupFile };
V3_11AA64 method11EA7C_3 = { 0, -1, (s32)MenuPitcherAnim_StartWindup };
void MenuPitcherAnim_PauseWindup(Unk11F47C *arg0);
V3_11AA64 method11EA7C_4 = { 0, -1, (s32)MenuPitcherAnim_PauseWindup };
void MenuPitcherAnim_WaitWindup(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_5 = { 0, -1, (s32)MenuPitcherAnim_WaitWindup };
void MenuPitcherAnim_WaitDelivery(Unk11F764 *arg0);
V3_11AA64 method11EA7C_6 = { 0, -1, (s32)MenuPitcherAnim_WaitDelivery };
void MenuPitcherAnim_PauseDelivery(Unk11F47C *arg0);
V3_11AA64 method11EA7C_7 = { 0, -1, (s32)MenuPitcherAnim_PauseDelivery };
void MenuPitcherAnim_StartReturnToSet(Seq11FA1C *arg0);
V3_11AA64 method11EA7C_8 = { 0, -1, (s32)MenuPitcherAnim_StartReturnToSet };
void MenuPitcherAnim_WaitReturnToSet(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_9 = { 0, -1, (s32)MenuPitcherAnim_WaitReturnToSet };
V3_11AA64 method11EA7C_10 = { 0, -1, (s32)MenuPitcherAnim_PickNextWindup };
V3_11AA64 method11EA7C_11 = { 0, -1, (s32)MenuPitcherAnim_StartSet };
void MenuPitcherAnim_PauseSet(Unk11F47C *arg0);
V3_11AA64 method11EA7C_12 = { 0, -1, (s32)MenuPitcherAnim_PauseSet };
void MenuPitcherAnim_WaitSet(Fn11E7FCS *arg0);
V3_11AA64 method11EA7C_13 = { 0, -1, (s32)MenuPitcherAnim_WaitSet };
void MenuPitcherAnim_WaitSetDelivery(Unk11F764 *arg0);
V3_11AA64 method11EA7C_14 = { 0, -1, (s32)MenuPitcherAnim_WaitSetDelivery };
void MenuPitcherAnim_PauseSetDelivery(Unk11F47C *arg0);
V3_11AA64 method11EA7C_15 = { 0, -1, (s32)MenuPitcherAnim_PauseSetDelivery };
void MenuPitcherAnim_StartReturnToWindup(Unk120E24 *arg0);
V3_11AA64 method11EA7C_16 = { 0, -1, (s32)MenuPitcherAnim_StartReturnToWindup };
void MenuPitcherAnim_WaitReturnToWindup(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_17 = { 0, -1, (s32)MenuPitcherAnim_WaitReturnToWindup };
V3_11AA64 method11EA7C_18 = { 0, -1, (s32)MenuPitcherAnim_PickNextSet };
void MenuPitcherAnim_EndDemo(void);
V3_11AA64 method11EA7C_19 = { 0, -1, (s32)MenuPitcherAnim_EndDemo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Shows a whole pitching form step by step, with all the windups it has. */
void MenuPitcherAnim_RunDemo(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_832A) {
        lbl_1_data_1ABC8[0].v = method11EA7C_0;
        lbl_1_data_1ABC8[1].v = method11EA7C_1;
        lbl_1_data_1ABC8[2].v = method11EA7C_2;
        lbl_1_data_1ABC8[3].v = method11EA7C_3;
        lbl_1_data_1ABC8[4].v = method11EA7C_4;
        lbl_1_data_1ABC8[5].v = method11EA7C_5;
        lbl_1_data_1ABC8[6].v = method11EA7C_6;
        lbl_1_data_1ABC8[7].v = method11EA7C_7;
        lbl_1_data_1ABC8[8].v = method11EA7C_8;
        lbl_1_data_1ABC8[9].v = method11EA7C_9;
        lbl_1_data_1ABC8[10].v = method11EA7C_10;
        lbl_1_data_1ABC8[11].v = method11EA7C_11;
        lbl_1_data_1ABC8[12].v = method11EA7C_12;
        lbl_1_data_1ABC8[13].v = method11EA7C_13;
        lbl_1_data_1ABC8[14].v = method11EA7C_14;
        lbl_1_data_1ABC8[15].v = method11EA7C_15;
        lbl_1_data_1ABC8[16].v = method11EA7C_16;
        lbl_1_data_1ABC8[17].v = method11EA7C_17;
        lbl_1_data_1ABC8[18].v = method11EA7C_18;
        lbl_1_data_1ABC8[19].v = method11EA7C_19;
        lbl_1_bss_832A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1ABC8 + v;
    arg0->table[arg0->level] = lbl_1_data_1ABC8;
    arg0->count[arg0->level] = 20;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
}
#pragma scheduling reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Waits for the motions of the pitching form of the show to be loaded. */
extern "C" void MenuPitcherAnim_WaitForm(SeqHost11EE20 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Notes that the show of the pitching form is on, starting with its first windup. */
extern "C" void MenuPitcherAnim_BeginDemo(SeqHost121E60 *arg0) {
    s32 i;
    arg0->windupSlot = 0;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}
#pragma cplusplus reset

/* Waits for the file of the next windup of the form to be loaded. */
extern "C" void MenuPitcherAnim_WaitWindupFile(SeqHost11F150 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->windupSlot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

typedef struct Unk11F2E4 { u8 pad0[4]; void *anim; u8 pad8[0x14]; void *windupForm; s32 windupSlot; u8 pad24[8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F2E4;
/* The pitcher of the menu starts a windup. */
extern "C" void MenuPitcherAnim_StartWindup(Unk11F2E4 *arg0) {
    s32 i;
    s32 a;
    arg0->windupForm = (void *)MotionFiles_GetPitchingForm(MotionFiles_Get(), arg0->windupSlot);
    a = PitchingForm_GetMotion(arg0->windupForm, 0);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    arg0->timer = 0x3C;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset

#pragma scheduling on
/* Holds the pitcher of the menu one second before moving. */
void MenuPitcherAnim_PauseWindup(Unk11F47C *arg0) {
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

/* Waits for the end of the windup and starts the throw. */
void MenuPitcherAnim_WaitWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[7], 1);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(((void **)arg0)[7]), a, 0, 2);
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

/* Waits for the end of the throw of the pitcher of the menu. */
void MenuPitcherAnim_WaitDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw of the pitcher of the menu one second. */
void MenuPitcherAnim_PauseDelivery(Unk11F47C *arg0) {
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

/* The pitcher of the menu starts going back to throw from the set position. */
void MenuPitcherAnim_StartReturnToSet(Seq11FA1C *arg0) {
    s32 i;
    s32 a;
    u32 t = PitchingForm_GetFlags(PitchingForm_GetNumber(arg0->form)) & 0xF0;
    if (t == 0x10 || t == 0x20) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else if (PitchingForm_GetMotion(arg0->form, 0x3D)) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x1D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    }
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling reset
/* Waits for the pitcher of the menu to be back. */
void MenuPitcherAnim_WaitReturnToSet(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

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
typedef struct Obj11FDAC { u8 pad0[0x10]; void *form; u8 pad14[0xC]; s32 windupSlot; u8 pad24[0x14]; s32 count[3]; s32 index; } Obj11FDAC;

static inline void set11FDAC(Obj11FDAC *o, s32 v) {
    s32 i;
    o->count[o->index] = v;
    for (i = o->index + 1; i < 3; i++) {
        o->count[i] = 0;
    }
}

/* Goes on to the next windup of the form, or to the set position when all have been shown. */
void MenuPitcherAnim_PickNextWindup(Obj11FDAC *o) {
    s32 v;
    switch ((u32)(PitchingForm_GetFlags(PitchingForm_GetNumber(o->form)) & 0xF0)) {
    case 0x10:
        switch (o->windupSlot) {
        case 0:
            o->windupSlot = 1;
            v = PitchingForm_GetSecondForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 1:
            o->windupSlot = 0;
            set11FDAC(o, 0xB);
            break;
        }
        break;
    case 0x20:
        switch (o->windupSlot) {
        case 0:
            o->windupSlot = 1;
            v = PitchingForm_GetSecondForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 1:
            o->windupSlot = 2;
            v = PitchingForm_GetThirdForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 2:
            o->windupSlot = 3;
            MotionFiles_LoadPitchingForm(MotionFiles_Get(), PitchingForm_GetFourthForm(PitchingForm_GetNumber(o->form)), o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 3:
            o->windupSlot = 0;
            set11FDAC(o, 0xB);
            break;
        }
        break;
    default:
        set11FDAC(o, 0xB);
        break;
    }
}


/* The pitcher of the menu starts throwing from the set position. */
void MenuPitcherAnim_StartSet(Unk1206EC *arg0) {
    s32 i;
    s32 a;
    arg0->windupForm = (void *)MotionFiles_GetPitchingForm(MotionFiles_Get(), arg0->windupSlot);
    a = PitchingForm_GetMotion(arg0->windupForm, 0x1B);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    arg0->timer = 0x3C;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling on
/* Holds the pitcher of the menu one second in the set position. */
void MenuPitcherAnim_PauseSet(Unk11F47C *arg0) {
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

/* Waits for the first part of the set position and starts the throw. */
void MenuPitcherAnim_WaitSet(Fn11E7FCS *arg0) {
    s32 i;
    if (Anim_Advance(((void **)arg0)[1], 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[7], 0x1C);
        Anim_StartMotion(((void **)arg0)[1], PitchingForm_GetFile(((void **)arg0)[7]), a, 0, 2);
        arg0->arr[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->arr[i] = 0;
        }
    }
}

/* Waits for the end of the throw from the set position. */
void MenuPitcherAnim_WaitSetDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw from the set position one second. */
void MenuPitcherAnim_PauseSetDelivery(Unk11F47C *arg0) {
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

/* The pitcher of the menu starts going back to throw with a windup again. */
void MenuPitcherAnim_StartReturnToWindup(Unk120E24 *arg0) {
    s32 i;
    s32 a;
    u32 t;
    t = PitchingForm_GetFlags(PitchingForm_GetNumber(arg0->form)) & 0xF0;
    if (t == 0x10 || t == 0x20) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3E);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else if (PitchingForm_GetMotion(arg0->form, 0x3E)) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3E);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->windupForm, 2);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    }
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the pitcher of the menu to be back after the set position. */
void MenuPitcherAnim_WaitReturnToWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}
typedef struct Obj1211B4 { u8 pad0[0x10]; void *form; u8 pad14[0xC]; s32 windupSlot; u8 pad24[0x14]; s32 count[3]; s32 index; } Obj1211B4;

static inline void set1211B4(Obj1211B4 *o, s32 v) {
    s32 i;
    o->count[o->index] = v;
    for (i = o->index + 1; i < 3; i++) {
        o->count[i] = 0;
    }
}
/* Goes on to the next way of throwing from the set position, or ends the show. */
void MenuPitcherAnim_PickNextSet(Obj1211B4 *o) {
    switch ((u32)(PitchingForm_GetFlags(PitchingForm_GetNumber(o->form)) & 0xF0)) {
    case 0x10:
        switch (o->windupSlot) {
        case 0: o->windupSlot = 1; set1211B4(o, 0xB); break;
        case 1: o->windupSlot = 0; set1211B4(o, 0x13); break;
        }
        break;
    case 0x20:
        switch (o->windupSlot) {
        case 0: o->windupSlot = 1; set1211B4(o, 0xB); break;
        case 1: o->windupSlot = 2; set1211B4(o, 0xB); break;
        case 2: o->windupSlot = 3; set1211B4(o, 0xB); break;
        case 3: o->windupSlot = 0; set1211B4(o, 0x13); break;
        }
        break;
    default:
        set1211B4(o, 0x13);
        break;
    }
}


/* Step after the last one of the demo steps: does nothing, the last clip stays as it ended. */
void MenuPitcherAnim_EndDemo(void) {
}
extern s8 lbl_1_bss_832B;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step121A6C;
#pragma explicit_zero_data on
Step121A6C lbl_1_data_1AE20[10] = {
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
void MenuPitcherAnim_WaitThrowingForm(SeqHost11EE20 *arg0);
V3_11AA64 method121A6C_0 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingForm };
void MenuPitcherAnim_BeginThrowing(SeqHost121E60 *arg0);
V3_11AA64 method121A6C_1 = { 0, -1, (s32)MenuPitcherAnim_BeginThrowing };
void MenuPitcherAnim_StartThrowingWindup(Unk121FE8 *arg0);
V3_11AA64 method121A6C_2 = { 0, -1, (s32)MenuPitcherAnim_StartThrowingWindup };
void MenuPitcherAnim_PauseThrowingWindup(Unk11F47C *arg0);
V3_11AA64 method121A6C_3 = { 0, -1, (s32)MenuPitcherAnim_PauseThrowingWindup };
void MenuPitcherAnim_WaitThrowingWindup(Unk11FC3C *arg0);
V3_11AA64 method121A6C_4 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingWindup };
void MenuPitcherAnim_WaitThrowingDelivery(Unk11F764 *arg0);
V3_11AA64 method121A6C_5 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingDelivery };
void MenuPitcherAnim_PauseThrowingDelivery(Unk11F47C *arg0);
V3_11AA64 method121A6C_6 = { 0, -1, (s32)MenuPitcherAnim_PauseThrowingDelivery };
void MenuPitcherAnim_StartThrowingReturn(SeqHost122714 *arg0);
V3_11AA64 method121A6C_7 = { 0, -1, (s32)MenuPitcherAnim_StartThrowingReturn };
void MenuPitcherAnim_WaitThrowingReturn(Unk11FC3C *arg0);
V3_11AA64 method121A6C_8 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingReturn };
void MenuPitcherAnim_EndThrowing(void);
V3_11AA64 method121A6C_9 = { 0, -1, (s32)MenuPitcherAnim_EndThrowing };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Makes the character of the menu throw a ball step by step. */
void MenuPitcherAnim_RunThrowing(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_832B) {
        lbl_1_data_1AE20[0].v = method121A6C_0;
        lbl_1_data_1AE20[1].v = method121A6C_1;
        lbl_1_data_1AE20[2].v = method121A6C_2;
        lbl_1_data_1AE20[3].v = method121A6C_3;
        lbl_1_data_1AE20[4].v = method121A6C_4;
        lbl_1_data_1AE20[5].v = method121A6C_5;
        lbl_1_data_1AE20[6].v = method121A6C_6;
        lbl_1_data_1AE20[7].v = method121A6C_7;
        lbl_1_data_1AE20[8].v = method121A6C_8;
        lbl_1_data_1AE20[9].v = method121A6C_9;
        lbl_1_bss_832B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AE20 + v;
    arg0->table[arg0->level] = lbl_1_data_1AE20;
    arg0->count[arg0->level] = 10;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
}
#pragma scheduling reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Waits for the motions of the pitching form to be loaded before throwing a ball. */
extern "C" void MenuPitcherAnim_WaitThrowingForm(SeqHost11EE20 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Notes that the pitcher of the menu is going to throw a ball and goes on. */
extern "C" void MenuPitcherAnim_BeginThrowing(SeqHost121E60 *arg0) {
    s32 i;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the windup of a throw with a ball. */
extern "C" void MenuPitcherAnim_StartThrowingWindup(Unk121FE8 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->form, 0);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
    arg0->timer = 0;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

/* Pause before the windup of a throw with a ball. */
void MenuPitcherAnim_PauseThrowingWindup(Unk11F47C *arg0) {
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

/* Waits for the windup and starts the throw of the ball. */
void MenuPitcherAnim_WaitThrowingWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[4], 1);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(((void **)arg0)[4]), a, 0, 2);
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

/* Waits for the end of the throw of the ball. */
void MenuPitcherAnim_WaitThrowingDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 10;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw of the ball for a moment. */
void MenuPitcherAnim_PauseThrowingDelivery(Unk11F47C *arg0) {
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

#pragma cplusplus on
#pragma scheduling on
/* The pitcher of the menu starts standing up after throwing the ball. */
extern "C" void MenuPitcherAnim_StartThrowingReturn(SeqHost122714 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->form, 2);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

/* Waits for the pitcher of the menu to be standing after throwing the ball. */
void MenuPitcherAnim_WaitThrowingReturn(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

#pragma scheduling reset
/* Step after the last one of the throwing steps: does nothing, the last clip stays as it ended. */
void MenuPitcherAnim_EndThrowing(void) {
}

extern u8 lbl_1_data_1BDF0[];
void Anim_CreateMover(void *arg0);
#pragma dont_inline on

void *lbl_1_data_1AF38[4] = { 0, 0, (void *)MenuPitcherAnim_Destroy, 0 };
s8 lbl_1_bss_832B;
s8 lbl_1_bss_832A;
s8 lbl_1_bss_8329;
s8 lbl_1_bss_8328;
