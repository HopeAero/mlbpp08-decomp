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

/* Nothing calls this: it stands for a function the linker dropped, whose constants are still among the first ones of the file. */
static void lean14C794(f32 *v) {
    v[0] = 0.0f;
    v[1] = 0.47123894f;
    v[2] = 1.0f;
    v[3] = -0.47123894f;
}

extern void *lbl_1_data_1EB88[];
extern void *CharacterViewModel_Create(void *);
extern void Node_Init(void *);
extern void ModelNode_Init(void *);
extern void Quat_Create(void *);

/* Prepares the scene that shows a single character: camera, lights, pieces, model and its objects. */
void *CharacterView_Construct(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;

    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_1EB88);
    p[0x35] = 0;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    Scene_Init(p + 0x40);
    Camera_Create(p + 0x140);
    AmbientLight_Init(p + 0x400);
    __construct_array(p + 0x440, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    Pane_Create(p + 0x500);
    ModelSet_Create(p + 0x5E0);
    CharacterViewModel_Create(p + 0x1F70);
    Node_Init(p + 0x4200);
    ModelNode_Init(p + 0x4240);
    ModelNode_Init(p + 0x4350);
    ModelNode_Init(p + 0x4460);
    ModelNode_Init(p + 0x4570);
    ModelNode_Init(p + 0x4680);
    CharacterViewAnim_Create(p + 0x4790);
    *(s32 *)(p + 0x4804) = -1;
    *(s32 *)(p + 0x4808) = 0;
    *(s32 *)(p + 0x480C) = 0;
    *(f32 *)(p + 0x4810) = 0.0f;
    *(f32 *)(p + 0x4814) = 0.0f;
    *(f32 *)(p + 0x4820) = *(f32 *)(p + 0x4824) = *(f32 *)(p + 0x4828) = 0.0f;
    *(f32 *)(p + 0x482C) = 1.0f;
    Quat_Create(p + 0x4830);
    *(f32 *)(p + 0x4840) = *(f32 *)(p + 0x4844) = *(f32 *)(p + 0x4848) = 0.0f;
    *(f32 *)(p + 0x484C) = 1.0f;
    Quat_Create(p + 0x4850);
    *(s32 *)(p + 0x4870) = -1;
    for (i = 0; i < 3; i++) {
        ((s32 *)(p + 0x4874))[i] = -1;
        ((s32 *)(p + 0x4880))[i] = 0;
        ((s32 *)(p + 0x488C))[i] = -1;
    }
    *(void **)(p + 0x4860) = p;
    *(s32 *)(p + 0x4864) = 0;
    *(s32 *)(p + 0x4868) = 0;
    *(s32 *)(p + 0x486C) = 0;
    return p;
}

extern void DirectionalLight_Destroy(void *);
extern int Quat_Destroy(void *, int);
/* Destroys the scene that shows a single character. */
void *CharacterView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Quat_Destroy((u8 *)arg0 + 0x4850, -1);
        Quat_Destroy((u8 *)arg0 + 0x4830, -1);
        CharacterViewAnim_Destroy((u8 *)arg0 + 0x4790, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x4680, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x4570, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x4460, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x4350, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x4240, -1);
        Node_Destroy((u8 *)arg0 + 0x4200, -1);
        CharacterViewModel_Destroy((u8 *)arg0 + 0x1F70, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x5E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x500, -1);
        __destroy_arr((u8 *)arg0 + 0x440, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)arg0 + 0x400, -1);
        Camera_Destroy((u8 *)arg0 + 0x140, -1);
        Scene_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern V3_11AA64 lbl_1_data_1EAAC;
extern V3_11AA64 lbl_1_data_1EAB8;
extern Pair_11AA64 lbl_1_data_1EAD0;
#pragma cplusplus on
/* Hides the character and runs the current step of its scene. */
extern "C" void CharacterView_RunStep(u8 *arg0) {
    Pair32_1147E0 tmp;
    Pair32_1147E0 *p = &tmp;
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    SeqStepSt *fn;
    s32 v;
    tmp.pad = lbl_1_data_1EAD0.pad;
    tmp.pad2 = lbl_1_data_1EAD0.pad2[0];
    tmp.v = lbl_1_data_1EAAC;
    tmp.w = lbl_1_data_1EAB8;
    ((VObj108C00 *)(arg0 + 0x500))->vf10(0);
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    fn = (SeqStepSt *)p + v;
    o->ptr[o->index] = p;
    o->mode[o->index] = 2;
    SeqStepSt_call((void *)o->owner, fn);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
#pragma cplusplus reset

extern void Model_GetRightHandTransform(void *, void *);
extern void Model_GetLeftHandTransform(void *, void *);
extern void Model_GetBoneTransform(void *, void *, int);
extern void Model_GetChestTransform(void *, void *);
extern void Node3D_SetLocalMatrix(void *, void *);
void fn_1_14CB5C(void) {
}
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
extern "C" void CharacterView_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 e[4] __attribute__((aligned(16)));
    f32 g[4] __attribute__((aligned(16)));
    f32 *set;
    Actor14CB60 *state;
    Screen_AttachNode(p + 0x40, *(s32 *)(p + 0x38));
    Screen_AttachNode(p + 0x140, (s32)(p + 0x40));
    Camera_SetMode(p + 0x140, 1);
    Camera_SetEye(p + 0x140, setVec14CB60(a, 0.0f, 10.0f, 100.0f, 1.0f));
    Camera_SetTarget(p + 0x140, setVec14CB60(b, 0.0f, 10.0f, 0.0f, 1.0f));
    Camera_SetUp(p + 0x140, setVec14CB60(c, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(p + 0x140, 0.38397247f);
    Screen_AttachNode(p + 0x400, (s32)(p + 0x40));
    set = (f32 *)((u8 *)FileData_GetAddress(0xBFF, 0x40000020) + 0xC70);
    Node_SetColor(p + 0x400, setVec14CB60(d, set[0], set[1], set[2], 1.0f));
    Screen_AttachNode(p + 0x440, (s32)(p + 0x40));
    Node_SetColor(p + 0x440, setVec14CB60(e, set[3], set[4], set[5], 1.0f));
    Vec4_Set(p + 0x480, set[6], set[7], set[8], 1.0f);
    Vec_NormalizeSelf(p + 0x480);
    Node_SetColor(p + 0x4A0, setVec14CB60(g, set[9], set[10], set[11], 1.0f));
    Vec4_Set(p + 0x4E0, set[12], set[13], set[14], 1.0f);
    Vec_NormalizeSelf(p + 0x4E0);
    Screen_AttachNode(p + 0x500, (s32)(p + 0x40));
    ((Actor14CB60 *)(p + 0x500))->vf10(0);
    ModelSet_Init(p + 0x5E0, p + 0x500, 0);
    Screen_AttachNode(p + 0x4200, (s32)(p + 0x500));
    ((Actor14CB60 *)(p + 0x1F70))->vf58(p + 0x5E0);
    Model_SetLoadsOwnFiles(p + 0x1F70, 1);
    state = (Actor14CB60 *)RenderState_Create();
    RenderState_SetLighting(state, 1);
    RenderState_SetCulling(state, 1);
    ModelNode_SetRenderState(p + 0x4240, state);
    ModelNode_SetRenderState(p + 0x4350, state);
    ModelNode_SetRenderState(p + 0x4460, state);
    ModelNode_SetRenderState(p + 0x4570, state);
    ModelNode_SetRenderState(p + 0x4680, state);
    if (state) {
        state->vf08();
    }
    CharacterViewAnim_SetModel(p + 0x4790, p + 0x1F70);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
typedef struct Frame14CE2C { f32 wide, high; } Frame14CE2C;
static Frame14CE2C sFrames[3] = { { 90.0f, 72.0f }, { 216.0f, 190.0f }, { 42.0f, 42.0f } };
#define STEP(fn) { 0, -1, (s32)fn }
struct Host14D630;
struct SeqHost14D4A0;
extern "C" {
void CharacterView_PlaceObjects(u8 *);
void CharacterView_StepMain(u8 *);
void CharacterView_WaitMotion(SeqHost14D4A0 *);
void CharacterView_StartThrow(Host14D630 *);
void CharacterView_ThrowBat(u8 *);
void CharacterView_UpdateFlyingBat(u8 *);
void CharacterView_WaitThrowMotion(u8 *);
void fn_1_14DE24(void);
}
#pragma explicit_zero_data on
static f32 lbl_1_data_1DC18[][7] = {
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.0f, 102.0f, 0.0f, 7.0f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.2f, 102.0f, 0.0f, 7.2f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.3f, 107.0f, 0.0f, 7.3f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 106.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 6.6f, 6.1f, 122.0f, 6.6f, 6.1f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.1f, 102.0f, 0.0f, 7.1f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 105.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.6f, 107.0f, 0.0f, 7.6f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 6.7f, 101.0f, 0.0f, 6.7f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 105.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 11.2f, 151.0f, 0.0f, 11.2f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 8.5f, 102.0f, 0.0f, 8.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f }
};
extern "C" void CharacterView_SetPose();
static struct {
    f32 values[41];
    const u8 *targets[10];
} poseTable = {
    {
        0.0f, 0.0f, 0.0f, 1.7f, 0.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, -0.6f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, -1.0f, -1.5f, -0.2f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f
    },
    {
        (const u8 *)CharacterView_SetPose + 0xAC, (const u8 *)CharacterView_SetPose + 0xEC,
        (const u8 *)CharacterView_SetPose + 0x11C, (const u8 *)CharacterView_SetPose + 0x164,
        (const u8 *)CharacterView_SetPose + 0x194, (const u8 *)CharacterView_SetPose + 0x1B0,
        (const u8 *)CharacterView_SetPose + 0x1CC, (const u8 *)CharacterView_SetPose + 0x1E8,
        (const u8 *)CharacterView_SetPose + 0x204, (const u8 *)CharacterView_SetPose + 0x220
    }
};

extern "C" void fn_1_14D06C(void);
extern "C" void CharacterView_Update(u8 *);
V3_11AA64 lbl_1_data_1EAAC = STEP(fn_1_14D06C);
V3_11AA64 lbl_1_data_1EAB8 = STEP(CharacterView_Update);
char lbl_1_data_1EAC4[4] = "";
char lbl_1_data_1EAC8[8] = "";
Pair_11AA64 lbl_1_data_1EAD0 = {
    { 0, 0, 0 }, (s32)lbl_1_data_1EAC4, { 0, 0, 0 },
    { (s32)lbl_1_data_1EAC8, 0, -1, (s32)fn_1_14D06C, 0, -1, (s32)CharacterView_Update }
};
char lbl_1_data_1EB08[4] = "";
char lbl_1_data_1EB0C[4] = "";
V3_11AA64 lbl_1_data_1EB10 = STEP(CharacterView_PlaceObjects), lbl_1_data_1EB1C = STEP(CharacterView_StepMain);
char lbl_1_data_1EB28[4] = "";
char lbl_1_data_1EB2C[4] = "";
char lbl_1_data_1EB30[4] = "";
char lbl_1_data_1EB34[4] = "";
char lbl_1_data_1EB38[4] = "";
char lbl_1_data_1EB3C[4] = "";
static V3_11AA64 s_14D270_step0 = STEP(CharacterView_WaitMotion), s_14D270_step1 = STEP(CharacterView_StartThrow), s_14D270_step2 = STEP(CharacterView_ThrowBat);
static V3_11AA64 s_14D270_step3 = STEP(CharacterView_UpdateFlyingBat), s_14D270_step4 = STEP(CharacterView_WaitThrowMotion), s_14D270_step5 = STEP(fn_1_14DE24);
#pragma explicit_zero_data reset
extern "C" u8 *gGraphics;
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRect(void *, f32 *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Camera_SetOffsetPoint(void *, f32 *);
/* Fits the scene to its frame on screen: clips to it and moves the camera so the character stays in its middle. */
extern "C" void CharacterView_FitFrame(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 rect[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 high;
    f32 wide;
    Frame14CE2C *frame = &sFrames[*(s32 *)(p + 0x480C)];
    rect[0] = 0.0f;
    rect[1] = 0.0f;
    rect[2] = 0.0f;
    rect[3] = 0.0f;
    rect[0] = *(f32 *)(p + 0x4810);
    rect[2] = rect[0] + frame->wide;
    rect[1] = *(f32 *)(p + 0x4814);
    rect[3] = rect[1] + frame->high;
    Pane_SetClipping(p + 0x500, 1);
    Pane_SetRect(p + 0x500, rect);
    wide = 1.0f + (rect[2] - rect[0]);
    high = 1.0f + (rect[3] - rect[1]);
    at[2] = 0.0f;
    at[1] = 0.0f;
    at[0] = 0.0f;
    at[3] = 1.0f;
    high = rect[1] + high / 2.0f - Layout_GetHeight() / 2;
    Vec4_Set(at, rect[0] + wide / 2.0f - Layout_GetWidth() / 2, high, 0.0f, 1.0f);
    {
        s32 n = *(s32 *)(gGraphics + 0x1ECC);
        at[0] *= (f32)Layout_GetWidth() / (f32)n;
    }
    {
        s32 n = *(s32 *)(gGraphics + 0x1ED0);
        at[1] *= (f32)Layout_GetHeight() / (f32)n;
    }
    Camera_SetOffsetPoint(p + 0x140, at);
}
#pragma fp_contract reset
#pragma cplusplus reset

void fn_1_14D06C(void) {
}
#pragma cplusplus on
struct SeqStep14D070 { SeqOwnerStFn fn; const char *name; };
static inline void run14D070(void *owner, SeqStep14D070 *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
extern "C" void CharacterViewAnim_Update(void *);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" s32 Model_IsFaceReady(void *);
extern "C" s32 Model_IsUniformReady(void *);
typedef struct Names14D070 { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Names14D070;
__declspec(section ".rodata") static Names14D070 s_names14D070 = { { 0, 0, 0 }, (s32)lbl_1_data_1EB08, { 0, 0, 0 }, (s32)lbl_1_data_1EB0C };
/* Each frame of the scene: once everything is loaded the character is shown, then it runs its current step. */
extern "C" void CharacterView_Update(u8 *arg0) {
    struct Steps14D070 : public SeqOwnerSt { void draw(); void place(); };
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    Names14D070 steps;
    SeqStep14D070 *step;
    s32 v;
    steps = s_names14D070;
    steps.v = lbl_1_data_1EB10;
    steps.w = lbl_1_data_1EB1C;
    CharacterViewAnim_Update(arg0 + 0x4790);
    if (arg0[0x35] && CharacterViewAnim_IsMoving(arg0 + 0x4790) && Model_IsFaceReady(arg0 + 0x1F70) && Model_IsUniformReady(arg0 + 0x1F70)) {
        ((Actor14CB60 *)(arg0 + 0x500))->vf10(1);
    }
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    step = &((SeqStep14D070 *)&steps)[v];
    o->ptr[o->index] = &steps;
    o->mode[o->index] = 2;
    run14D070((void *)o->owner, step);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
#pragma cplusplus reset

/* Puts the objects of the pose in the hands, in the bat's place and on the chest of the character. */
void CharacterView_PlaceObjects(u8 *arg0) {
    u8 a[0x30];
    u8 b[0x30];
    u8 c[0x30];
    u8 d[0x30];
    Model_GetRightHandTransform(a, arg0 + 0x1F70);
    Node3D_SetLocalMatrix(arg0 + 0x4350, a);
    Model_GetLeftHandTransform(b, arg0 + 0x1F70);
    Node3D_SetLocalMatrix(arg0 + 0x4460, b);
    Model_GetBoneTransform(c, arg0 + 0x1F70, 0x12);
    Node3D_SetLocalMatrix(arg0 + 0x4570, c);
    Model_GetChestTransform(d, arg0 + 0x1F70);
    Node3D_SetLocalMatrix(arg0 + 0x4680, d);
}
#pragma cplusplus on
extern "C" void Model_GetBonePosition(void *, void *, s32);
extern "C" f32 Vec_GetLength(f32 *);
/* Runs the current step of the scene and turns the character the way its hips look. */
typedef struct Names14D270 {
    Step23D38 s[6];
} Names14D270;
__declspec(section ".rodata") static Names14D270 s_names14D270 = { { { { 0, 0, 0 }, (s32)lbl_1_data_1EB28 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB2C }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB30 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB34 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB38 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB3C } } };
static inline void go14D270(Unk14CA30 *o, SeqStep14D070 *table, s32 count) {
    s32 v;
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    o->ptr[o->index] = table;
    o->mode[o->index] = count;
    run14D070((void *)o->owner, &table[v]);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
/* Runs the pose of the character and puts its shadow at the height that fits how the body leans. */
extern "C" void CharacterView_StepMain(u8 *arg0) {
    f32 turn[4] __attribute__((aligned(16)));
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    Names14D270 steps;
    SeqStep14D070 *step;
    s32 v;
    steps = s_names14D270;
    steps.s[0].v = s_14D270_step0;
    steps.s[1].v = s_14D270_step1;
    steps.s[2].v = s_14D270_step2;
    steps.s[3].v = s_14D270_step3;
    steps.s[4].v = s_14D270_step4;
    steps.s[5].v = s_14D270_step5;
    go14D270(o, (SeqStep14D070 *)&steps, 6);
    {
        f32 side[4] __attribute__((aligned(16)));
        turn[2] = 0.0f;
        turn[1] = 0.0f;
        turn[0] = 0.0f;
        turn[3] = 1.0f;
        Model_GetBonePosition(side, arg0 + 0x1F70, 6);
        turn[0] = side[0];
        turn[2] = side[2];
        turn[3] = side[3];
        turn[1] = 0.0f;
        ((Actor14CB60 *)(arg0 + 0x1F70))->vf44(0.1f * -Vec_GetLength(turn));
    }
}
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
/* Waits until the motion of the pose is loaded. */
extern "C" void CharacterView_WaitMotion(SeqHost14D4A0 *arg0) {
    s32 i;
    if (CharacterViewAnim_IsMoving(arg0->motion) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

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
/* Shows the loose object of a pose, a bat or a ball, at the place of the bat. */
extern "C" void CharacterView_StartThrow(Host14D630 *arg0) {
    u8 c[0x30];
    s32 i;
    arg0->obj.vf10(1);
    Model_GetBoneTransform(c, arg0->model, 0x12);
    Node3D_SetLocalMatrix(&arg0->obj, c);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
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
extern "C" void CharacterView_ThrowBat(u8 *p) {
    Mtx14D7B0 m __attribute__((aligned(16)));
    Mtx14D7B0 hand __attribute__((aligned(16)));
    Model_GetBoneTransform(&hand, p + 0x1F70, 0x12);
    Node3D_SetLocalMatrix(p + 0x4570, &hand);
    if (CharacterViewAnim_IsReleaseFrame(p + 0x4790)) {
        f32 q[4] __attribute__((aligned(16)));
        f32 axis[4] __attribute__((aligned(16)));
        f32 to[4] __attribute__((aligned(16)));
        f32 turn[4] __attribute__((aligned(16)));
        f32 *t;
        s32 i;
        Quat_Create(q);
        axis[2] = 0.0f;
        axis[1] = 0.0f;
        axis[0] = 0.0f;
        axis[3] = 1.0f;
        to[0] = 0.0f;
        to[1] = 10.0f;
        to[2] = 100.0f;
        to[3] = 1.0f;
        t = Model_GetRotation(p + 0x1F70);
        turn[0] = t[0];
        turn[1] = t[1];
        turn[2] = t[2];
        turn[3] = t[3];
        Mtx_SetIdentity(&m);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_MultVec4(r, Mtx_RotateXYZVec(&m, turn), to);
            to[0] = r[0];
            to[1] = r[1];
            to[2] = r[2];
            to[3] = r[3];
        }
        m = *(Mtx14D7B0 *)Node3D_GetLocalMatrix(p + 0x4570);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_GetTranslation(r, &m);
            *(f32 *)(p + 0x4820) = r[0];
            *(f32 *)(p + 0x4824) = r[1];
            *(f32 *)(p + 0x4828) = r[2];
            *(f32 *)(p + 0x482C) = r[3];
        }
        {
            f32 r[4] __attribute__((aligned(16)));
            Vec_Subtract(r, to, (f32 *)(p + 0x4820));
            *(f32 *)(p + 0x4840) = r[0];
            *(f32 *)(p + 0x4844) = r[1];
            *(f32 *)(p + 0x4848) = r[2];
            *(f32 *)(p + 0x484C) = r[3];
        }
        Vec_SetLength((f32 *)(p + 0x4840), 6.4814816f);
        Quat_FromMatrix(p + 0x4830, &m);
        Quat_Normalize(p + 0x4830);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_MultVec4(r, Mtx_MakeRotationY(&m, -1.5707964f), (f32 *)(p + 0x4840));
            axis[0] = r[0];
            axis[1] = r[1];
            axis[2] = r[2];
            axis[3] = r[3];
        }
        Quat_FromAxisAngle(p + 0x4850, axis, 0.62831855f);
        Quat_Normalize(p + 0x4850);
        *(s32 *)(p + *(s32 *)(p + 0x4870) * 4 + 0x4864) += 1;
        for (i = *(s32 *)(p + 0x4870) + 1; i < 3; i++) {
            *(s32 *)(p + i * 4 + 0x4864) = 0;
        }
        Quat_Destroy(q, -1);
    }
}
#pragma function_align reset
#pragma cplusplus reset
extern "C" void Quat_Multiply(void *, void *, void *);
extern "C" void Quat_ToMatrix(void *, void *);
extern "C" void Mtx_SetTranslation(void *, void *);
#pragma cplusplus on
typedef f32 Vec14DACC[4] __attribute__((aligned(16)));
struct VecS14DACC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* One frame of the thrown bat: it spins, falls and moves on until it is far enough. */
extern "C" void CharacterView_UpdateFlyingBat(u8 *p) {
    Mtx14D7B0 m;
    s32 i;
    Mtx_SetIdentity(&m);
    {
        VecS14DACC q;
        Quat_Multiply(&q, p + 0x4850, p + 0x4830);
        *(f32 *)(p + 0x4830) = q.x;
        *(f32 *)(p + 0x4834) = q.y;
        *(f32 *)(p + 0x4838) = q.z;
        *(f32 *)(p + 0x483C) = q.w;
        Quat_Destroy(&q, -1);
    }
    Quat_Normalize(p + 0x4830);
    Quat_ToMatrix(p + 0x4830, &m);
    *(f32 *)(p + 0x4844) -= 0.01f;
    Vec_AddSelf(p + 0x4820, p + 0x4840);
    Mtx_SetTranslation(&m, p + 0x4820);
    Node3D_SetLocalMatrix(p + 0x4570, &m);
    if (*(f32 *)(p + 0x4828) > 100.0f) {
        *(s32 *)(p + *(s32 *)(p + 0x4870) * 4 + 0x4864) += 1;
        for (i = *(s32 *)(p + 0x4870) + 1; i < 3; i++) {
            *(s32 *)(p + i * 4 + 0x4864) = 0;
        }
    }
}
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
/* Waits for the moment of the motion in which the object is let go. */
extern "C" void CharacterView_WaitThrowMotion(u8 *arg0) {
    s32 i;
    if (CharacterViewAnim_IsThrowStarting(arg0 + 0x4790)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x4870) * 4 + 0x4864) = 1;
        for (i = *(s32 *)(arg0 + 0x4870) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x4864) = 0;
        }
    }
}

#pragma cplusplus reset

void fn_1_14DE24(void) {
}

/* Finds a face in the table of faces. */
void* Look_GetFaceEntry(s32 arg0) {
    extern u8 gFaces[20752];
    return gFaces + arg0 * 0x54;
}

/* Tells which file has the skin and eye colours of the faces. */
s32 Look_GetEyeColorFile(void) {
    return 0x6A1;
}

/* Tells which colours go with a player's skin and eyes. */
s32 Look_GetEyeColorPicture(s32 arg0) {
    extern s32 lbl_1_data_23CB8[];
    extern s32 lbl_1_data_23CF8[];
    if (Model_AreFacesOn() != 0) {
        return lbl_1_data_23CB8[arg0];
    }
    return lbl_1_data_23CF8[arg0];
}

void* MatchLooks_Get(void);
extern void* gMatchLooks[];


extern u8 lbl_1_data_24AD8[];


















extern void UpdateTask_Destroy(void*, int);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
extern s8 lbl_1_bss_838C;
extern Step23D38 lbl_1_data_23D88[5];
}
/* Runs the current step of the five the viewer's scene goes through; the table is filled the first time. */

#pragma use_lmw_stmw reset
#pragma cplusplus reset






extern s8 lbl_1_bss_838D;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on




extern "C" void *MotionFiles_Get();
extern "C" void MotionFiles_LoadBattingForm(void *, s32, s32);
extern "C" s32 PitchingForm_GetSecondForm(s32);
extern "C" s32 PitchingForm_GetThirdForm(s32);
extern "C" s32 PitchingForm_GetFourthForm(s32);


#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus reset

extern s32 MotionFiles_IsPitchingFormReady(void *, s32);














extern "C" void *MatchLoad_Get(void);
extern "C" void *MatchLoad_GetCrew(void *);
extern "C" void *MatchCrew_GetHomeUmpire(void *);
extern "C" void *MatchCrew_GetFirstUmpire(void *);
extern "C" void *MatchCrew_GetSecondUmpire(void *);
extern "C" void *MatchCrew_GetThirdUmpire(void *);
extern "C" void *MatchCrew_GetFirstCoach(void *);
extern "C" void *MatchCrew_GetThirdCoach(void *);


extern s32 ModelFiles_IsCrewFaceReady(void *, s32);
extern void *ModelFiles_Get(void);












extern s32 ModelFiles_IsCrewUniformReady(void *, s32);
extern void *ModelFiles_Get(void);










extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);






extern "C" void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);


extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);









#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset














#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset







extern "C" s32 Look_GetCameramanFace(void);
extern "C" void ModelFiles_LoadCrewFace(void *, s32, s32);




#pragma cplusplus on

#pragma cplusplus reset


extern "C" void ModelFiles_LoadCrewUniform(void *, void *, s32);




extern s8 lbl_1_bss_8390;



#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset







#pragma cplusplus on

#pragma cplusplus reset









#pragma cplusplus reset



#pragma optimize_for_size on

#pragma optimize_for_size reset
extern s32 gModelDetail;









extern f32 lbl_1_bss_8398;
extern f32 lbl_1_bss_839C;
extern f32 *Camera_GetEye();
extern void Model_GetBonePosition(void *, void *, s32);
extern f32 Vec_GetDistance(void *, void *);
extern void Model_SetDetail(void *, s32);

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_1EB88[8] = {
    0, 0, (void *)CharacterView_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CharacterView_RunStep,
    (void *)fn_1_14CB5C, 0
};
u8 gFaces[20752] = {
    0, 0, 7, 40, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 41, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 160, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 11, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0,
    15, 0, 0, 0, 9, 0, 0, 0, 6, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 121, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 45, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 184, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 52, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 75, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 25, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 109, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 51, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 66, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 77, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 102, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 133, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 98, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 106, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 65, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 63, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 21, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 72, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 22,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 80, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 82, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0,
    15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 55,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 96, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    84, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 134, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 57, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 136, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 21, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 54, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 79, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 162, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 36, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 183, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0,
    0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 107, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 13, 0, 0, 0, 3, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 111, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 42, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 114, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 13, 0, 0, 0, 1, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 156, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 11, 0, 0, 0, 5,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 152, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 12, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 128, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 158, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 21, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 167, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0,
    0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 129, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    123, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 176, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 7, 44, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 138, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 95, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 12, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 169, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 7, 69, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 62, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 163, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 178, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 17, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 88, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 70, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 149, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 185, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 164, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 182, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 179, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 9, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 105, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 124, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 126, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 125, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0,
    10, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 31,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 177, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 168, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 97, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0,
    9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 135, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 43, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 10, 0,
    0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 144, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 147, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 137, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 32, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0,
    0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 38, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 17, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 56, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 24, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 53, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 189, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 14, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 26, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 92, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 120, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 165, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0,
    20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    100, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 159, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 8,
    0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 7, 139, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 110, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 142, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 112, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 16, 0,
    0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 143, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 99, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 8, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 47, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 34, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 90, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 58, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0,
    0, 0, 9, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 85, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 175, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 17, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 68, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 49, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 50, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 3,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 39, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 33, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 161, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 25, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 91, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 18, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 166, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 130, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 94, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 146,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 18, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 108, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 89, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 18, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 172, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0,
    8, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 180, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 7, 170, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 145, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 17,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 7, 157, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 30, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 16, 0, 0, 0, 8, 0, 0, 0, 14, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 122, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 151, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 28, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 64, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 150, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 46, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 73, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 13, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 35, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 2, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 60, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 25, 0, 0, 0, 8,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 27, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 5, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 26, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 127, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 17, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 74, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 8, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 48, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 6, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 187, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 86, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 132, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 13, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 6, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 29, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 6, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 71, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 37, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 14, 0,
    0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 103, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 141, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 174,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 154, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 153, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 155, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 140, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 115, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 171, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 59, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 3, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 148, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 91, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 2, 0, 0, 0, 21, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 87, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 104, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 83, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 101, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 22, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 93, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 131, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 113, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 186, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 81, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 16, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 15, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 18, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 17, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 76, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 79, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 77, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 80,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    10, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 21, 0,
    0, 0, 9, 0, 0, 0, 22, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 10, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 120, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 13, 82, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 5, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 115, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 10, 114, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 67, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0,
    0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 10, 113, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 137, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    4, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 5, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 112, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 110, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 111, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 113, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 114, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 127, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 35, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 37,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 39, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12,
    41, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 43, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    12, 45, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 47, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 12, 49, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 51, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 12, 53, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 55, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 12, 57, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 59, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 12, 61, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 63, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 12, 65, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 67, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 69, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 36, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 38, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 40, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 42, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 44, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 46, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 48, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 50, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 52,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 54, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12,
    56, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 58, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    12, 60, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 62, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 12, 64, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 66, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 12, 68, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 70, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 12, 72, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 137, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 16, 138, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 139, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 16, 140, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 141, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 142, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 75, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 76, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 77, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 79, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 80, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 115, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15,
    117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    15, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 120, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 15, 121, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 89, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 11, 206, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_23CB8[16] = {
    0x4000c900, 0x4000cb20, 0x4000cd40, 0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000b800, 0x4000ba20, 0x4000bc40,
    0x4000be60, 0x4000c080, 0x4000c2a0, 0x4000d5c0, 0x4000d7e0, 0x4000c4c0, 0x4000c6e0
};
s32 lbl_1_data_23CF8[16] = {
    0x4000c900, 0x4000cb20, 0x4000cd40, 0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000c900, 0x4000cb20, 0x4000cd40,
    0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000d5c0, 0x4000d7e0, 0x4000d5c0, 0x4000d7e0
};
