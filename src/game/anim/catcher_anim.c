/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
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
typedef struct Seq14252C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; s32 zone; s32 gloveSide; u8 pad1C[0x14]; s32 count[3]; s32 index; } Seq14252C;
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
extern const f32 lbl_1_rodata_12BE8;
extern void *lbl_1_data_1C598[];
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
/* What the player model is doing: the request, and the step and sub-step it starts with. */
struct Req1327D0 { u8 pad0[0x24]; u32 nextMotion; u8 pad28[0x10]; s32 step; s32 sub; };
/* Asks the catcher for one of his 33 motions: rest, sign, reach, catch, block, throw. */
s32 CatcherAnim_Start(struct Req1327D0 *arg0, u32 arg1) {
    switch (arg1) {
    case 0: arg0->step = 1; arg0->sub = 0; break;
    case 1: arg0->step = 2; arg0->sub = 0; break;
    case 2: arg0->step = 2; arg0->sub = 0; break;
    case 3: arg0->step = 3; arg0->sub = 0; break;
    case 4: arg0->step = 4; arg0->sub = 0; break;
    case 5: arg0->step = 4; arg0->sub = 0; break;
    case 6: arg0->step = 5; arg0->sub = 0; break;
    case 7: arg0->step = 5; arg0->sub = 0; break;
    case 8: arg0->step = 6; arg0->sub = 0; break;
    case 9: arg0->step = 6; arg0->sub = 0; break;
    case 10: arg0->step = 7; arg0->sub = 0; break;
    case 11: arg0->step = 8; arg0->sub = 0; break;
    case 12: arg0->step = 9; arg0->sub = 0; break;
    case 13: arg0->step = 9; arg0->sub = 0; break;
    case 14: arg0->step = 10; arg0->sub = 0; break;
    case 15: arg0->step = 10; arg0->sub = 0; break;
    case 16: arg0->step = 10; arg0->sub = 0; break;
    case 17: arg0->step = 10; arg0->sub = 0; break;
    case 18: arg0->step = 10; arg0->sub = 0; break;
    case 19: arg0->step = 10; arg0->sub = 0; break;
    case 20: arg0->step = 10; arg0->sub = 0; break;
    case 21: arg0->step = 11; arg0->sub = 0; break;
    case 22: arg0->step = 11; arg0->sub = 0; break;
    case 23: arg0->step = 12; arg0->sub = 0; break;
    case 24: arg0->step = 12; arg0->sub = 0; break;
    case 25: arg0->step = 12; arg0->sub = 0; break;
    case 26: arg0->step = 12; arg0->sub = 0; break;
    case 27: arg0->step = 12; arg0->sub = 0; break;
    case 28: arg0->step = 12; arg0->sub = 0; break;
    case 29: arg0->step = 12; arg0->sub = 0; break;
    case 30: arg0->step = 12; arg0->sub = 0; break;
    case 31: arg0->step = 12; arg0->sub = 0; break;
    case 32: arg0->step = 13; arg0->sub = 0; break;
    }
    arg0->nextMotion = arg1;
    return 1;
}


/* Tells which motion the catcher is doing. */
s32 CatcherAnim_GetMotion(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

extern s8 lbl_1_bss_8340;
#pragma cplusplus on
extern "C" void CatcherAnim_StepBegin(Fn132BF0S *p);
extern "C" void CatcherAnim_StepRunMotion(struct StepRun *);
typedef struct Pmf_132A94 { s32 delta; s32 index; void (*fn)(); } Pmf_132A94;
typedef struct Step_132A94 { Pmf_132A94 v; const char *name; } Step_132A94;
#pragma explicit_zero_data on
Pmf_132A94 lbl_1_data_1BE84 = { 0, -1, (void (*)())CatcherAnim_StepBegin };
Pmf_132A94 lbl_1_data_1BE90 = { 0, -1, (void (*)())CatcherAnim_StepRunMotion };
char lbl_1_data_1BE9C[4] = "";
char lbl_1_data_1BEA0[4] = "";
Step_132A94 lbl_1_data_1BEA8[2] = { { { 0, 0, 0 }, lbl_1_data_1BE9C }, { { 0, 0, 0 }, lbl_1_data_1BEA0 } };
Pmf_132A94 lbl_1_data_1BEC8 = { 0, -1, (void (*)())CatcherAnim_StepBegin };
Pmf_132A94 lbl_1_data_1BED4 = { 0, -1, (void (*)())CatcherAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
/* One frame of the catcher: runs the step of his motion. */
void CatcherAnim_Update(Unk11AA64 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8340) {
        lbl_1_data_1BEA8[0].v = lbl_1_data_1BE84;
        lbl_1_data_1BEA8[1].v = lbl_1_data_1BE90;
        lbl_1_bss_8340 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)lbl_1_data_1BEA8 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1BEA8;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

#pragma dont_inline on
/* Ties the catcher's motions to his model and to his set of motions. */
void CatcherAnim_SetModel(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = arg2;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}
#pragma dont_inline reset
/* Tells the catcher to which of the ten zones to take the glove. */
void CatcherAnim_SetZone(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

/* Tells to which zone the catcher is taking the glove. */
s32 CatcherAnim_GetZone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Sets how far to the side the glove goes inside its zone. */
void CatcherAnim_SetGloveSide(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x18) = arg1;
}

/* Tells how far to the side the glove is inside its zone. */
f32 CatcherAnim_GetGloveSide(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18);
}

/* Sets how high or low the glove goes inside its zone. */
void CatcherAnim_SetGloveHeight(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x1C) = arg1;
}

/* Tells how high or low the glove is inside its zone. */
f32 CatcherAnim_GetGloveHeight(Unk1326CC *arg0) {
    return arg0->gloveHeight;
}

/* First step of the catcher's motions: goes straight to the next one. */
void CatcherAnim_StepBegin(Fn132BF0S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8341;
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 vt; void *anim; u8 pad8[0x28]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
extern "C" void CatcherAnim_RunNone(void);
extern "C" void CatcherAnim_RunRest(struct StepRun *);
extern "C" void CatcherAnim_RunReady(struct StepRun *);
extern "C" void CatcherAnim_RunSquat(struct StepRun *);
extern "C" void CatcherAnim_RunSign(struct StepRun *);
extern "C" void CatcherAnim_RunPitchout(struct StepRun *);
extern "C" void CatcherAnim_RunSideSpot(struct StepRun *);
extern "C" void CatcherAnim_RunReach(struct StepRun *);
extern "C" void CatcherAnim_RunCatch(struct StepRun *);
extern "C" void CatcherAnim_RunGreet(struct StepRun *);
extern "C" void CatcherAnim_RunGesture(struct StepRun *);
extern "C" void CatcherAnim_RunBlock(struct StepRun *);
extern "C" void CatcherAnim_RunThrow(struct StepRun *);
extern "C" void CatcherAnim_StartWatchPole(s32 *arg0);
typedef struct Pmf_132D18 { s32 delta; s32 index; void (*fn)(); } Pmf_132D18;
typedef struct Step_132D18 { V3_11AA64 v; const char *name; } Step_132D18;
#pragma explicit_zero_data on
char lbl_1_data_1BEE0[4] = "";
char lbl_1_data_1BEE4[4] = "";
char lbl_1_data_1BEE8[4] = "";
char lbl_1_data_1BEEC[4] = "";
char lbl_1_data_1BEF0[4] = "";
char lbl_1_data_1BEF4[4] = "";
char lbl_1_data_1BEF8[4] = "";
char lbl_1_data_1BEFC[4] = "";
char lbl_1_data_1BF00[4] = "";
char lbl_1_data_1BF04[4] = "";
char lbl_1_data_1BF08[4] = "";
char lbl_1_data_1BF0C[4] = "";
char lbl_1_data_1BF10[4] = "";
char lbl_1_data_1BF14[4] = "";
Step_132D18 lbl_1_data_1BF18[14] = {
    { { 0, 0, 0 }, lbl_1_data_1BEE0 },
    { { 0, 0, 0 }, lbl_1_data_1BEE4 },
    { { 0, 0, 0 }, lbl_1_data_1BEE8 },
    { { 0, 0, 0 }, lbl_1_data_1BEEC },
    { { 0, 0, 0 }, lbl_1_data_1BEF0 },
    { { 0, 0, 0 }, lbl_1_data_1BEF4 },
    { { 0, 0, 0 }, lbl_1_data_1BEF8 },
    { { 0, 0, 0 }, lbl_1_data_1BEFC },
    { { 0, 0, 0 }, lbl_1_data_1BF00 },
    { { 0, 0, 0 }, lbl_1_data_1BF04 },
    { { 0, 0, 0 }, lbl_1_data_1BF08 },
    { { 0, 0, 0 }, lbl_1_data_1BF0C },
    { { 0, 0, 0 }, lbl_1_data_1BF10 },
    { { 0, 0, 0 }, lbl_1_data_1BF14 }
};
V3_11AA64 lbl_1_data_1BFF8 = { 0, -1, (s32)CatcherAnim_RunNone };
V3_11AA64 lbl_1_data_1C004 = { 0, -1, (s32)CatcherAnim_RunRest };
V3_11AA64 lbl_1_data_1C010 = { 0, -1, (s32)CatcherAnim_RunReady };
V3_11AA64 lbl_1_data_1C01C = { 0, -1, (s32)CatcherAnim_RunSquat };
V3_11AA64 lbl_1_data_1C028 = { 0, -1, (s32)CatcherAnim_RunSign };
V3_11AA64 lbl_1_data_1C034 = { 0, -1, (s32)CatcherAnim_RunPitchout };
V3_11AA64 lbl_1_data_1C040 = { 0, -1, (s32)CatcherAnim_RunSideSpot };
V3_11AA64 lbl_1_data_1C04C = { 0, -1, (s32)CatcherAnim_RunReach };
V3_11AA64 lbl_1_data_1C058 = { 0, -1, (s32)CatcherAnim_RunCatch };
V3_11AA64 lbl_1_data_1C064 = { 0, -1, (s32)CatcherAnim_RunGreet };
V3_11AA64 lbl_1_data_1C070 = { 0, -1, (s32)CatcherAnim_RunGesture };
V3_11AA64 lbl_1_data_1C07C = { 0, -1, (s32)CatcherAnim_RunBlock };
V3_11AA64 lbl_1_data_1C088 = { 0, -1, (s32)CatcherAnim_RunThrow };
V3_11AA64 lbl_1_data_1C094 = { 0, -1, (s32)CatcherAnim_StartWatchPole };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the action the catcher is in. */
extern "C" void CatcherAnim_StepRunMotion(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8341) {
        lbl_1_data_1BF18[0].v = lbl_1_data_1BFF8;
        lbl_1_data_1BF18[1].v = lbl_1_data_1C004;
        lbl_1_data_1BF18[2].v = lbl_1_data_1C010;
        lbl_1_data_1BF18[3].v = lbl_1_data_1C01C;
        lbl_1_data_1BF18[4].v = lbl_1_data_1C028;
        lbl_1_data_1BF18[5].v = lbl_1_data_1C034;
        lbl_1_data_1BF18[6].v = lbl_1_data_1C040;
        lbl_1_data_1BF18[7].v = lbl_1_data_1C04C;
        lbl_1_data_1BF18[8].v = lbl_1_data_1C058;
        lbl_1_data_1BF18[9].v = lbl_1_data_1C064;
        lbl_1_data_1BF18[10].v = lbl_1_data_1C070;
        lbl_1_data_1BF18[11].v = lbl_1_data_1C07C;
        lbl_1_data_1BF18[12].v = lbl_1_data_1C088;
        lbl_1_data_1BF18[13].v = lbl_1_data_1C094;
        lbl_1_bss_8341 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BF18 + v;
    arg0->table[arg0->level] = lbl_1_data_1BF18;
    arg0->count[arg0->level] = 14;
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
void CatcherAnim_RunNone(void) {
}
extern s8 lbl_1_bss_8342;
#pragma cplusplus on
extern "C" void CatcherAnim_StartRest(Unk133160 *arg0);
extern "C" void CatcherAnim_WaitRest(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndRest(void);
typedef struct Pmf_133000 { s32 delta; s32 index; void (*fn)(); } Pmf_133000;
typedef struct Step_133000 { Pmf_133000 v; const char *name; } Step_133000;
#pragma explicit_zero_data on
char lbl_1_data_1C0A0[4] = "";
char lbl_1_data_1C0A4[4] = "";
char lbl_1_data_1C0A8[4] = "";
Step_133000 lbl_1_data_1C0B0[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C0A0 },
    { { 0, 0, 0 }, lbl_1_data_1C0A4 },
    { { 0, 0, 0 }, lbl_1_data_1C0A8 }
};
Pmf_133000 lbl_1_data_1C0E0 = { 0, -1, (void (*)())CatcherAnim_StartRest };
Pmf_133000 lbl_1_data_1C0EC = { 0, -1, (void (*)())CatcherAnim_WaitRest };
Pmf_133000 lbl_1_data_1C0F8 = { 0, -1, (void (*)())CatcherAnim_EndRest };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher rests in his squat: runs the steps of that motion. */
extern "C" void CatcherAnim_RunRest(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8342) {
        lbl_1_data_1C0B0[0].v = lbl_1_data_1C0E0;
        lbl_1_data_1C0B0[1].v = lbl_1_data_1C0EC;
        lbl_1_data_1C0B0[2].v = lbl_1_data_1C0F8;
        lbl_1_bss_8342 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C0B0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C0B0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher rests in his squat. */
void CatcherAnim_StartRest(Unk133160 *arg0) {
    s32 i;
    s32 a;
    arg0->unk2C = 0;
    a = (s32)CatcherMotions_GetMotion(arg0->motions, 0);
    Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 0, 0, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

extern const float lbl_1_rodata_12BEC;
extern void CatcherAnim_Destroy(void);
const f32 lbl_1_rodata_12BE8 = 0.0f;

/* Waits for the end of the motion with which the catcher rests in his squat. */
void CatcherAnim_WaitRest(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the rest steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndRest(void) {
}
extern s8 lbl_1_bss_8343;
#pragma cplusplus on
extern "C" void CatcherAnim_StartReady(Seq1335E8 *arg0);
extern "C" void CatcherAnim_WaitReady(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndReady(void);
typedef struct Pmf_133488 { s32 delta; s32 index; void (*fn)(); } Pmf_133488;
typedef struct Step_133488 { Pmf_133488 v; const char *name; } Step_133488;
#pragma explicit_zero_data on
char lbl_1_data_1C104[4] = "";
char lbl_1_data_1C108[4] = "";
char lbl_1_data_1C10C[4] = "";
Step_133488 lbl_1_data_1C110[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C104 },
    { { 0, 0, 0 }, lbl_1_data_1C108 },
    { { 0, 0, 0 }, lbl_1_data_1C10C }
};
Pmf_133488 lbl_1_data_1C140 = { 0, -1, (void (*)())CatcherAnim_StartReady };
Pmf_133488 lbl_1_data_1C14C = { 0, -1, (void (*)())CatcherAnim_WaitReady };
Pmf_133488 lbl_1_data_1C158 = { 0, -1, (void (*)())CatcherAnim_EndReady };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher gets ready with the pitcher's windup, in one of two ways: runs the steps of that motion. */
extern "C" void CatcherAnim_RunReady(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8343) {
        lbl_1_data_1C110[0].v = lbl_1_data_1C140;
        lbl_1_data_1C110[1].v = lbl_1_data_1C14C;
        lbl_1_data_1C110[2].v = lbl_1_data_1C158;
        lbl_1_bss_8343 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C110 + v;
    arg0->table[arg0->level] = lbl_1_data_1C110;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher gets ready with the pitcher's windup, in one of two ways. */
void CatcherAnim_StartReady(Seq1335E8 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 1:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 1);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 1, 0, 2);
        break;
    case 2:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 2);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 2, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher gets ready with the pitcher's windup, in one of two ways. */
void CatcherAnim_WaitReady(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the ready steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndReady(void) {
}
extern s8 lbl_1_bss_8344;
#pragma cplusplus on
extern "C" void CatcherAnim_StartSquat(Unk133ACC *arg0);
extern "C" void CatcherAnim_WaitSquat(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndSquat(void);
typedef struct Pmf_13396C { s32 delta; s32 index; void (*fn)(); } Pmf_13396C;
typedef struct Step_13396C { Pmf_13396C v; const char *name; } Step_13396C;
#pragma explicit_zero_data on
char lbl_1_data_1C164[4] = "";
char lbl_1_data_1C168[4] = "";
char lbl_1_data_1C16C[4] = "";
Step_13396C lbl_1_data_1C170[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C164 },
    { { 0, 0, 0 }, lbl_1_data_1C168 },
    { { 0, 0, 0 }, lbl_1_data_1C16C }
};
Pmf_13396C lbl_1_data_1C1A0 = { 0, -1, (void (*)())CatcherAnim_StartSquat };
Pmf_13396C lbl_1_data_1C1AC = { 0, -1, (void (*)())CatcherAnim_WaitSquat };
Pmf_13396C lbl_1_data_1C1B8 = { 0, -1, (void (*)())CatcherAnim_EndSquat };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher keeps his squat ready to receive: runs the steps of that motion. */
extern "C" void CatcherAnim_RunSquat(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8344) {
        lbl_1_data_1C170[0].v = lbl_1_data_1C1A0;
        lbl_1_data_1C170[1].v = lbl_1_data_1C1AC;
        lbl_1_data_1C170[2].v = lbl_1_data_1C1B8;
        lbl_1_bss_8344 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C170 + v;
    arg0->table[arg0->level] = lbl_1_data_1C170;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher keeps his squat ready to receive. */
void CatcherAnim_StartSquat(Unk133ACC *arg0) {
    s32 i;
    s32 a = (s32)CatcherMotions_GetMotion(arg0->motions, 3);
    Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 0, 3, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher keeps his squat ready to receive. */
void CatcherAnim_WaitSquat(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the squat steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndSquat(void) {
}
extern s8 lbl_1_bss_8345;
#pragma cplusplus on
extern "C" void CatcherAnim_StartSign(Seq14252C *arg0);
extern "C" void CatcherAnim_WaitSign(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndSign(void);
typedef struct Pmf_133DEC { s32 delta; s32 index; void (*fn)(); } Pmf_133DEC;
typedef struct Step_133DEC { Pmf_133DEC v; const char *name; } Step_133DEC;
#pragma explicit_zero_data on
char lbl_1_data_1C1C4[4] = "";
char lbl_1_data_1C1C8[4] = "";
char lbl_1_data_1C1CC[4] = "";
Step_133DEC lbl_1_data_1C1D0[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C1C4 },
    { { 0, 0, 0 }, lbl_1_data_1C1C8 },
    { { 0, 0, 0 }, lbl_1_data_1C1CC }
};
Pmf_133DEC lbl_1_data_1C200 = { 0, -1, (void (*)())CatcherAnim_StartSign };
Pmf_133DEC lbl_1_data_1C20C = { 0, -1, (void (*)())CatcherAnim_WaitSign };
Pmf_133DEC lbl_1_data_1C218 = { 0, -1, (void (*)())CatcherAnim_EndSign };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher gives a signal looking at the batter's side: runs the steps of that motion. */
extern "C" void CatcherAnim_RunSign(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8345) {
        lbl_1_data_1C1D0[0].v = lbl_1_data_1C200;
        lbl_1_data_1C1D0[1].v = lbl_1_data_1C20C;
        lbl_1_data_1C1D0[2].v = lbl_1_data_1C218;
        lbl_1_bss_8345 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C1D0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C1D0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher gives a signal looking at the batter's side. */
void CatcherAnim_StartSign(Seq14252C *arg0) {
    s32 *base = (s32 *)arg0;
    s32 i;
    s32 a;
    switch (base[9]) {
    case 4:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 4);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 4, 0, 2);
        break;
    case 5:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 5);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 5, 0, 2);
        break;
    }
    base[8] = base[9];
    base[9] = -1;
    base[0x34 / 4 + base[0x40 / 4]]++;
    for (i = base[0x40 / 4] + 1; i < 3; i++) {
        base[0x34 / 4 + i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher gives a signal looking at the batter's side. */
void CatcherAnim_WaitSign(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the sign steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndSign(void) {
}
extern s8 lbl_1_bss_8346;
#pragma cplusplus on
extern "C" void CatcherAnim_StartPitchout(Seq1335E8 *arg0);
extern "C" void CatcherAnim_WaitPitchout(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndPitchout(void);
typedef struct Pmf_1342D0 { s32 delta; s32 index; void (*fn)(); } Pmf_1342D0;
typedef struct Step_1342D0 { Pmf_1342D0 v; const char *name; } Step_1342D0;
#pragma explicit_zero_data on
char lbl_1_data_1C224[4] = "";
char lbl_1_data_1C228[4] = "";
char lbl_1_data_1C22C[4] = "";
Step_1342D0 lbl_1_data_1C230[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C224 },
    { { 0, 0, 0 }, lbl_1_data_1C228 },
    { { 0, 0, 0 }, lbl_1_data_1C22C }
};
Pmf_1342D0 lbl_1_data_1C260 = { 0, -1, (void (*)())CatcherAnim_StartPitchout };
Pmf_1342D0 lbl_1_data_1C26C = { 0, -1, (void (*)())CatcherAnim_WaitPitchout };
Pmf_1342D0 lbl_1_data_1C278 = { 0, -1, (void (*)())CatcherAnim_EndPitchout };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher stands up to one side to receive a pitchout: runs the steps of that motion. */
extern "C" void CatcherAnim_RunPitchout(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8346) {
        lbl_1_data_1C230[0].v = lbl_1_data_1C260;
        lbl_1_data_1C230[1].v = lbl_1_data_1C26C;
        lbl_1_data_1C230[2].v = lbl_1_data_1C278;
        lbl_1_bss_8346 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C230 + v;
    arg0->table[arg0->level] = lbl_1_data_1C230;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher stands up to one side to receive a pitchout. */
void CatcherAnim_StartPitchout(Seq1335E8 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 6:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 6);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 6, 0, 2);
        break;
    case 7:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 7);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 7, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher stands up to one side to receive a pitchout. */
void CatcherAnim_WaitPitchout(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the pitchout steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndPitchout(void) {
}
extern s8 lbl_1_bss_8347;
#pragma cplusplus on
extern "C" void CatcherAnim_StartSideSpot(Seq14252C *arg0);
extern "C" void CatcherAnim_WaitSideSpot(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndSideSpot(void);
typedef struct Pmf_1347B4 { s32 delta; s32 index; void (*fn)(); } Pmf_1347B4;
typedef struct Step_1347B4 { Pmf_1347B4 v; const char *name; } Step_1347B4;
#pragma explicit_zero_data on
char lbl_1_data_1C284[4] = "";
char lbl_1_data_1C288[4] = "";
char lbl_1_data_1C28C[4] = "";
Step_1347B4 lbl_1_data_1C290[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C284 },
    { { 0, 0, 0 }, lbl_1_data_1C288 },
    { { 0, 0, 0 }, lbl_1_data_1C28C }
};
Pmf_1347B4 lbl_1_data_1C2C0 = { 0, -1, (void (*)())CatcherAnim_StartSideSpot };
Pmf_1347B4 lbl_1_data_1C2CC = { 0, -1, (void (*)())CatcherAnim_WaitSideSpot };
Pmf_1347B4 lbl_1_data_1C2D8 = { 0, -1, (void (*)())CatcherAnim_EndSideSpot };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher moves his squat to one side of the plate: runs the steps of that motion. */
extern "C" void CatcherAnim_RunSideSpot(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8347) {
        lbl_1_data_1C290[0].v = lbl_1_data_1C2C0;
        lbl_1_data_1C290[1].v = lbl_1_data_1C2CC;
        lbl_1_data_1C290[2].v = lbl_1_data_1C2D8;
        lbl_1_bss_8347 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C290 + v;
    arg0->table[arg0->level] = lbl_1_data_1C290;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher moves his squat to one side of the plate. */
void CatcherAnim_StartSideSpot(Seq14252C *arg0) {
    s32 *base = (s32 *)arg0;
    s32 i;
    s32 a;
    switch (base[9]) {
    case 8:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0xC);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0xC, 0, 2);
        break;
    case 9:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0xD);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0xD, 0, 2);
        break;
    }
    base[8] = base[9];
    base[9] = -1;
    base[0x34 / 4 + base[0x40 / 4]]++;
    for (i = base[0x40 / 4] + 1; i < 3; i++) {
        base[0x34 / 4 + i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher moves his squat to one side of the plate. */
void CatcherAnim_WaitSideSpot(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the side spot steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndSideSpot(void) {
}
extern s8 lbl_1_bss_8348;
#pragma cplusplus on
extern "C" void CatcherAnim_StartReach(struct Play_134DF8 *);
extern "C" void CatcherAnim_WaitReach(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndReach(void);
typedef struct Pmf_134C98 { s32 delta; s32 index; void (*fn)(); } Pmf_134C98;
typedef struct Step_134C98 { Pmf_134C98 v; const char *name; } Step_134C98;
#pragma explicit_zero_data on
char lbl_1_data_1C2E4[4] = "";
char lbl_1_data_1C2E8[4] = "";
char lbl_1_data_1C2EC[4] = "";
Step_134C98 lbl_1_data_1C2F0[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C2E4 },
    { { 0, 0, 0 }, lbl_1_data_1C2E8 },
    { { 0, 0, 0 }, lbl_1_data_1C2EC }
};
Pmf_134C98 lbl_1_data_1C320 = { 0, -1, (void (*)())CatcherAnim_StartReach };
Pmf_134C98 lbl_1_data_1C32C = { 0, -1, (void (*)())CatcherAnim_WaitReach };
Pmf_134C98 lbl_1_data_1C338 = { 0, -1, (void (*)())CatcherAnim_EndReach };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher takes his glove to where the ball is going. */
extern "C" void CatcherAnim_RunReach(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8348) {
        lbl_1_data_1C2F0[0].v = lbl_1_data_1C320;
        lbl_1_data_1C2F0[1].v = lbl_1_data_1C32C;
        lbl_1_data_1C2F0[2].v = lbl_1_data_1C338;
        lbl_1_bss_8348 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C2F0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C2F0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void Anim_StartFourMotions(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void PlateModel_NoteFourMotions(void *, s32, u16, s32, u16, s32, u16, s32, u16, s32);
void Anim_SetFourWayShare(void *, f32);
void Anim_SetFourWayCross(void *, f32);
/* A player: its model, whether it uses the other hand, the bat or glove it holds, its motions, the stance and how far the four motions are mixed. */
struct Play_134DF8 { s32 vt; void *anim; s32 mirrored; void *model; void *motions; u32 zone; f32 gloveSide; f32 gloveHeight; s32 motion; s32 nextMotion; s32 unk28; u8 flag; u8 pad2D[7]; s32 count[3]; s32 index; };
/* Mixes the four corners of a zone so that the glove goes to the exact point. */
void CatcherAnim_StartReach(struct Play_134DF8 *arg0) {
    s32 i;
    switch (arg0->zone) {
    case 0:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xf), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x12), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0xf, 2, 0x11, 2, 0x12, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x10), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x13), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x10, 2, 0x11, 2, 0x13, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 1:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x10), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x13), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x10, 2, 0x11, 2, 0x13, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xf), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x12), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0xf, 2, 0x11, 2, 0x12, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 2:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xf), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x15), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0xf, 2, 0x14, 2, 0x15, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x10), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x16), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x10, 2, 0x14, 2, 0x16, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 3:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x10), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x16), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x10, 2, 0x14, 2, 0x16, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xf), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x15), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0xf, 2, 0x14, 2, 0x15, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 4:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x17), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x18), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1b), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x17, 2, 0x18, 2, 0x1a, 2, 0x1b, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x17), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x19), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1c), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x17, 2, 0x19, 2, 0x1a, 2, 0x1c, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 5:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x17), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x19), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1c), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x17, 2, 0x19, 2, 0x1a, 2, 0x1c, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x17), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x18), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1b), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x17, 2, 0x18, 2, 0x1a, 2, 0x1b, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 6:
        arg0->flag = 1;
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2c), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2d), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x2c, 2, 0x11, 2, 0x2d, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x32), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x30), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x33), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x2f, 2, 0x32, 2, 0x30, 2, 0x33, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 7:
        arg0->flag = 1;
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2c), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2e), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x2c, 2, 0x14, 2, 0x2e, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x32), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x31), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x34), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x2f, 2, 0x32, 2, 0x31, 2, 0x34, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 8:
        arg0->flag = 1;
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x32), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x30), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x33), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x2f, 2, 0x32, 2, 0x30, 2, 0x33, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2c), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x11), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2d), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x2c, 2, 0x11, 2, 0x2d, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 9:
        arg0->flag = 1;
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x32), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x31), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x34), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x2f, 2, 0x32, 2, 0x31, 2, 0x34, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0xe), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2c), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x14), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2e), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0xe, 2, 0x2c, 2, 0x14, 2, 0x2e, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}



/* Keeps the glove going to the ball until the motion ends. */
void CatcherAnim_WaitReach(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8349;
#pragma cplusplus on
extern "C" void CatcherAnim_StartCatch(struct Play_1365F8 *);
extern "C" void CatcherAnim_WaitCatch(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndCatch(void);
typedef struct Pmf_136498 { s32 delta; s32 index; void (*fn)(); } Pmf_136498;
typedef struct Step_136498 { Pmf_136498 v; const char *name; } Step_136498;
#pragma explicit_zero_data on
char lbl_1_data_1C36C[4] = "";
char lbl_1_data_1C370[4] = "";
char lbl_1_data_1C374[4] = "";
Step_136498 lbl_1_data_1C378[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C36C },
    { { 0, 0, 0 }, lbl_1_data_1C370 },
    { { 0, 0, 0 }, lbl_1_data_1C374 }
};
Pmf_136498 lbl_1_data_1C3A8 = { 0, -1, (void (*)())CatcherAnim_StartCatch };
Pmf_136498 lbl_1_data_1C3B4 = { 0, -1, (void (*)())CatcherAnim_WaitCatch };
Pmf_136498 lbl_1_data_1C3C0 = { 0, -1, (void (*)())CatcherAnim_EndCatch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher closes the glove on the ball. */
extern "C" void CatcherAnim_RunCatch(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8349) {
        lbl_1_data_1C378[0].v = lbl_1_data_1C3A8;
        lbl_1_data_1C378[1].v = lbl_1_data_1C3B4;
        lbl_1_data_1C378[2].v = lbl_1_data_1C3C0;
        lbl_1_bss_8349 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C378 + v;
    arg0->table[arg0->level] = lbl_1_data_1C378;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void Anim_StartFourMotions(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void PlateModel_NoteFourMotions(void *, s32, u16, s32, u16, s32, u16, s32, u16, s32);
void Anim_SetFourWayShare(void *, f32);
void Anim_SetFourWayCross(void *, f32);
/* A player: its model, whether it uses the other hand, the bat or glove it holds, its motions, the stance and how far the four motions are mixed. */
struct Play_1365F8 { s32 vt; void *anim; s32 mirrored; void *model; void *motions; u32 zone; f32 gloveSide; f32 gloveHeight; s32 motion; s32 nextMotion; s32 unk28; u8 flag; u8 pad2D[7]; s32 count[3]; s32 index; };
/* Mixes the four corners of the catch of a zone at the point where the ball arrives. */
void CatcherAnim_StartCatch(struct Play_1365F8 *arg0) {
    s32 i;
    switch (arg0->zone) {
    case 0:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1e), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x21), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1e, 2, 0x20, 2, 0x21, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x22), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1f, 2, 0x20, 2, 0x22, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 1:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x22), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1f, 2, 0x20, 2, 0x22, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1e), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x21), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1e, 2, 0x20, 2, 0x21, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 2:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1e), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x24), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1e, 2, 0x23, 2, 0x24, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x25), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1f, 2, 0x23, 2, 0x25, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 3:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1f), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x25), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1f, 2, 0x23, 2, 0x25, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1e), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x24), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x1e, 2, 0x23, 2, 0x24, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 4:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x26), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x27), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x29), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2a), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x26, 2, 0x27, 2, 0x29, 2, 0x2a, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x26), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x28), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x29), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2b), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x26, 2, 0x28, 2, 0x29, 2, 0x2b, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 5:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x26), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x28), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x29), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2b), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x26, 2, 0x28, 2, 0x29, 2, 0x2b, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x26), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x27), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x29), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x2a), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x26, 2, 0x27, 2, 0x29, 2, 0x2a, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 6:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x35), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x36), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x35, 2, 0x20, 2, 0x36, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x38), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3b), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x39), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3c), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x38, 2, 0x3b, 2, 0x39, 2, 0x3c, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 7:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x35), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x37), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x35, 2, 0x23, 2, 0x37, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x38), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3b), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3d), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x38, 2, 0x3b, 2, 0x3a, 2, 0x3d, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 8:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x38), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3b), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x39), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3c), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x38, 2, 0x3b, 2, 0x39, 2, 0x3c, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x35), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x20), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x36), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x35, 2, 0x20, 2, 0x36, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    case 9:
        if (arg0->mirrored == 0) {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x38), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3b), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3a), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x3d), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x38, 2, 0x3b, 2, 0x3a, 2, 0x3d, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        } else {
            Anim_StartFourMotions(arg0->anim, CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x1d), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x35), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x23), 2,
                        CatcherMotions_GetFile(arg0->motions), (s32)CatcherMotions_GetMotion(arg0->motions, 0x37), 2);
            PlateModel_NoteFourMotions(arg0->model, 0, 0x1d, 2, 0x35, 2, 0x23, 2, 0x37, 2);
            Anim_SetFourWayShare(arg0->anim, arg0->gloveSide);
            Anim_SetFourWayCross(arg0->anim, arg0->gloveHeight);
        }
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}



/* Step after the last one of the reach steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndReach(void) {}

/* Waits for the end of the catch. */
void CatcherAnim_WaitCatch(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_834A;
#pragma cplusplus on
extern "C" void CatcherAnim_StartGreet(Seq1335E8 *arg0);
extern "C" void CatcherAnim_WaitGreet(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndGreet(void);
typedef struct Pmf_137C78 { s32 delta; s32 index; void (*fn)(); } Pmf_137C78;
typedef struct Step_137C78 { Pmf_137C78 v; const char *name; } Step_137C78;
#pragma explicit_zero_data on
char lbl_1_data_1C3F4[4] = "";
char lbl_1_data_1C3F8[4] = "";
char lbl_1_data_1C3FC[4] = "";
Step_137C78 lbl_1_data_1C400[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C3F4 },
    { { 0, 0, 0 }, lbl_1_data_1C3F8 },
    { { 0, 0, 0 }, lbl_1_data_1C3FC }
};
Pmf_137C78 lbl_1_data_1C430 = { 0, -1, (void (*)())CatcherAnim_StartGreet };
Pmf_137C78 lbl_1_data_1C43C = { 0, -1, (void (*)())CatcherAnim_WaitGreet };
Pmf_137C78 lbl_1_data_1C448 = { 0, -1, (void (*)())CatcherAnim_EndGreet };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher encourages a pitcher who has not thrown yet, pounding his glove once or twice: runs the steps of
   that motion. */
extern "C" void CatcherAnim_RunGreet(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_834A) {
        lbl_1_data_1C400[0].v = lbl_1_data_1C430;
        lbl_1_data_1C400[1].v = lbl_1_data_1C43C;
        lbl_1_data_1C400[2].v = lbl_1_data_1C448;
        lbl_1_bss_834A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C400 + v;
    arg0->table[arg0->level] = lbl_1_data_1C400;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the catch steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndCatch(void) {}

/* Starts the motion with which the catcher encourages a pitcher who has not thrown yet, pounding his glove once or
   twice. */
void CatcherAnim_StartGreet(Seq1335E8 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 12:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x44);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x44, 0, 2);
        break;
    case 13:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x45);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x45, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher encourages a pitcher who has not thrown yet, pounding his
   glove once or twice. */
void CatcherAnim_WaitGreet(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_834B;
#pragma cplusplus on
extern "C" void CatcherAnim_StartGesture(struct Play_1382BC *);
extern "C" void CatcherAnim_WaitGesture(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndGesture(void);
typedef struct Pmf_13815C { s32 delta; s32 index; void (*fn)(); } Pmf_13815C;
typedef struct Step_13815C { Pmf_13815C v; const char *name; } Step_13815C;
#pragma explicit_zero_data on
char lbl_1_data_1C454[4] = "";
char lbl_1_data_1C458[4] = "";
char lbl_1_data_1C45C[4] = "";
Step_13815C lbl_1_data_1C460[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C454 },
    { { 0, 0, 0 }, lbl_1_data_1C458 },
    { { 0, 0, 0 }, lbl_1_data_1C45C }
};
Pmf_13815C lbl_1_data_1C490 = { 0, -1, (void (*)())CatcherAnim_StartGesture };
Pmf_13815C lbl_1_data_1C49C = { 0, -1, (void (*)())CatcherAnim_WaitGesture };
Pmf_13815C lbl_1_data_1C4A8 = { 0, -1, (void (*)())CatcherAnim_EndGesture };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher calms the pitcher, lunges after the ball or watches a ball that goes up. */
extern "C" void CatcherAnim_RunGesture(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_834B) {
        lbl_1_data_1C460[0].v = lbl_1_data_1C490;
        lbl_1_data_1C460[1].v = lbl_1_data_1C49C;
        lbl_1_data_1C460[2].v = lbl_1_data_1C4A8;
        lbl_1_bss_834B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C460 + v;
    arg0->table[arg0->level] = lbl_1_data_1C460;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* A player: its model, the bat or glove it holds, its motions, the motion asked for and the step of each level. */
struct Play_1382BC { s32 vt; void *anim; s32 mirrored; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; };
/* Starts the gesture asked for: calming the pitcher, a lunge to one of the four corners or getting up. */
void CatcherAnim_StartGesture(struct Play_1382BC *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 14:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x46);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x46, 0, 2);
        break;
    case 15:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x47);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x47, 0, 2);
        break;
    case 16:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x48);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x48, 0, 2);
        break;
    case 17:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x49);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x49, 0, 2);
        break;
    case 18:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4A);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4A, 0, 2);
        break;
    case 19:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4B);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4B, 0, 2);
        break;
    case 20:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4C);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4C, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}



/* Step after the last one of the greet steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndGreet(void) {}

/* Waits for the end of the gesture of the catcher. */
void CatcherAnim_WaitGesture(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the gesture steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndGesture(void) {
}
extern s8 lbl_1_bss_834C;
#pragma cplusplus on
extern "C" void CatcherAnim_StartBlock(Seq1335E8 *arg0);
extern "C" void CatcherAnim_WaitBlock(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndBlock(void);
typedef struct Pmf_1387E4 { s32 delta; s32 index; void (*fn)(); } Pmf_1387E4;
typedef struct Step_1387E4 { Pmf_1387E4 v; const char *name; } Step_1387E4;
#pragma explicit_zero_data on
char lbl_1_data_1C4B4[4] = "";
char lbl_1_data_1C4B8[4] = "";
char lbl_1_data_1C4BC[4] = "";
Step_1387E4 lbl_1_data_1C4C0[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C4B4 },
    { { 0, 0, 0 }, lbl_1_data_1C4B8 },
    { { 0, 0, 0 }, lbl_1_data_1C4BC }
};
Pmf_1387E4 lbl_1_data_1C4F0 = { 0, -1, (void (*)())CatcherAnim_StartBlock };
Pmf_1387E4 lbl_1_data_1C4FC = { 0, -1, (void (*)())CatcherAnim_WaitBlock };
Pmf_1387E4 lbl_1_data_1C508 = { 0, -1, (void (*)())CatcherAnim_EndBlock };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher moves to one side to stop the ball with his body: runs the steps of that motion. */
extern "C" void CatcherAnim_RunBlock(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_834C) {
        lbl_1_data_1C4C0[0].v = lbl_1_data_1C4F0;
        lbl_1_data_1C4C0[1].v = lbl_1_data_1C4FC;
        lbl_1_data_1C4C0[2].v = lbl_1_data_1C508;
        lbl_1_bss_834C = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C4C0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C4C0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the catcher moves to one side to stop the ball with his body. */
void CatcherAnim_StartBlock(Seq1335E8 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 0x15:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4d);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4d, 0, 2);
        break;
    case 0x16:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4e);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4e, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the catcher moves to one side to stop the ball with his body. */
void CatcherAnim_WaitBlock(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the block steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndBlock(void) {
}
extern s8 lbl_1_bss_834D;
#pragma cplusplus on
extern "C" void CatcherAnim_StartThrow(struct Play_138E28 *);
extern "C" void CatcherAnim_WaitThrow(Unk11BCFC *arg0);
extern "C" void CatcherAnim_EndThrow(void);
typedef struct Pmf_138CC8 { s32 delta; s32 index; void (*fn)(); } Pmf_138CC8;
typedef struct Step_138CC8 { Pmf_138CC8 v; const char *name; } Step_138CC8;
#pragma explicit_zero_data on
char lbl_1_data_1C514[4] = "";
char lbl_1_data_1C518[4] = "";
char lbl_1_data_1C51C[4] = "";
Step_138CC8 lbl_1_data_1C520[3] = {
    { { 0, 0, 0 }, lbl_1_data_1C514 },
    { { 0, 0, 0 }, lbl_1_data_1C518 },
    { { 0, 0, 0 }, lbl_1_data_1C51C }
};
Pmf_138CC8 lbl_1_data_1C550 = { 0, -1, (void (*)())CatcherAnim_StartThrow };
Pmf_138CC8 lbl_1_data_1C55C = { 0, -1, (void (*)())CatcherAnim_WaitThrow };
Pmf_138CC8 lbl_1_data_1C568 = { 0, -1, (void (*)())CatcherAnim_EndThrow };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The catcher throws to a base: runs the steps of that motion. */
extern "C" void CatcherAnim_RunThrow(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_834D) {
        lbl_1_data_1C520[0].v = lbl_1_data_1C550;
        lbl_1_data_1C520[1].v = lbl_1_data_1C55C;
        lbl_1_data_1C520[2].v = lbl_1_data_1C568;
        lbl_1_bss_834D = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C520 + v;
    arg0->table[arg0->level] = lbl_1_data_1C520;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* A player: its model, the bat or glove it holds, its motions, the motion asked for and the step of each level. */
struct Play_138E28 { s32 vt; void *anim; s32 mirrored; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; };
/* Starts the motion with which the catcher throws to a base. */
void CatcherAnim_StartThrow(struct Play_138E28 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 23:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x4F);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x4F, 0, 2);
        break;
    case 24:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x50);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x50, 0, 2);
        break;
    case 25:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x51);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x51, 0, 2);
        break;
    case 26:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x52);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x52, 0, 2);
        break;
    case 27:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x53);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x53, 0, 2);
        break;
    case 28:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x54);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x54, 0, 2);
        break;
    case 29:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x55);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x55, 0, 2);
        break;
    case 30:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x56);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x56, 0, 2);
        break;
    case 31:
        a = (s32)CatcherMotions_GetMotion(arg0->motions, 0x57);
        Anim_StartMotion(arg0->anim, CatcherMotions_GetFile(arg0->motions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x57, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}



/* Waits for the end of the motion with which the catcher throws to a base. */
void CatcherAnim_WaitThrow(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* Step after the last one of the throw steps: does nothing, the last clip stays as it ended. */
void CatcherAnim_EndThrow(void) {
}

/* Puts the catcher still, following a long ball that goes near the pole. */
void CatcherAnim_StartWatchPole(s32 *arg0) {
    s32 r;
    if (arg0[9] == 0x20) {
        arg0[8] = arg0[9];
        arg0[9] = -1;
        r = (s32)CatcherMotions_GetMotion((void *)arg0[4], 0x58);
        Anim_StartMotion((void *)arg0[1], CatcherMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 0x58, 0, 2);
        Anim_UpdateBlend((void *)arg0[1], 1);
    }
}

#pragma dont_inline on
/* Creates the part that moves the pitcher on the mound. */
void *PitcherAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    s32 one = 1;
    f32 f;
    Anim_CreateMover(arg0);
    f = 1.0f;
    ((void **)arg0)[0] = lbl_1_data_1D220;
    ((s32 *)arg0)[3] = zero;
    ((s32 *)arg0)[4] = zero;
    ((s32 *)arg0)[5] = neg;
    ((s32 *)arg0)[6] = neg;
    ((s32 *)arg0)[7] = zero;
    ((s32 *)arg0)[8] = zero;
    ((f32 *)arg0)[9] = f;
    ((u8 *)arg0)[0x28] = zero;
    ((u8 *)arg0)[0x29] = zero;
    ((s32 *)arg0)[0xF] = neg;
    ((s32 *)arg0)[0x10] = neg;
    ((s32 *)arg0)[0x13] = zero;
    ((s32 *)arg0)[0x16] = neg;
    ((s32 *)arg0)[0x11] = neg;
    ((s32 *)arg0)[0x14] = zero;
    ((s32 *)arg0)[0x17] = neg;
    ((s32 *)arg0)[0x12] = neg;
    ((s32 *)arg0)[0x15] = zero;
    ((s32 *)arg0)[0x18] = neg;
    ((void **)arg0)[0xB] = arg0;
    ((s32 *)arg0)[0xC] = one;
    ((s32 *)arg0)[0xD] = zero;
    ((s32 *)arg0)[0xE] = zero;
    return arg0;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750
/* Puts away the part that moves the pitcher on the mound. */
s32 PitcherAnim_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma scheduling reset

const f32 lbl_1_rodata_12BF0 = 1.0f;
void *lbl_1_data_1C598[4] = { 0, 0, (void *)CatcherAnim_Destroy, 0 };
s8 lbl_1_bss_834D;
s8 lbl_1_bss_834C;
s8 lbl_1_bss_834B;
s8 lbl_1_bss_834A;
s8 lbl_1_bss_8349;
s8 lbl_1_bss_8348;
s8 lbl_1_bss_8347;
s8 lbl_1_bss_8346;
s8 lbl_1_bss_8345;
s8 lbl_1_bss_8344;
s8 lbl_1_bss_8343;
s8 lbl_1_bss_8342;
s8 lbl_1_bss_8341;
s8 lbl_1_bss_8340;
