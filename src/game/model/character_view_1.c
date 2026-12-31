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

extern u32 lbl_1_bss_8310;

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
extern "C" void *Look_GetTeamUniform(u32, u8 *);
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
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" void UmpireAnim_StepBegin(Fn144BE8S *p);
extern "C" void UmpireAnim_StepRunGesture(struct StepRun *);
typedef struct Pmf_144ABC { s32 delta; s32 index; void (*fn)(); } Pmf_144ABC;
typedef struct Step_144ABC { Pmf_144ABC v; const char *name; } Step_144ABC;
#pragma explicit_zero_data on
Pmf_144ABC s_144ABC_first0 = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC s_144ABC_first1 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
static char s_144ABC_name[2][4] = { "" };
static Step_144ABC s_144ABC_dst[2] = { { { 0, 0, 0 }, s_144ABC_name[0] }, { { 0, 0, 0 }, s_144ABC_name[1] } };
Pmf_144ABC s_144ABC_src0 = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC s_144ABC_src1 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset
extern s8 lbl_1_bss_8369;
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 unk0; void *anim; u8 pad8[0x18]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
extern "C" void UmpireAnim_RunNone(void);
extern "C" void UmpireAnim_RunReady(struct StepRun *);
extern "C" void UmpireAnim_RunStrike(struct StepRun *);
extern "C" void UmpireAnim_RunBall(struct StepRun *);
extern "C" void UmpireAnim_RunHitByPitch(struct StepRun *);
extern "C" void UmpireAnim_RunCloseBall(struct StepRun *);
extern "C" void UmpireAnim_RunLastStrike(struct StepRun *);
extern "C" void UmpireAnim_RunFoul(struct StepRun *);
extern "C" void UmpireAnim_RunHomeRun(struct StepRun *);
typedef struct Pmf_144D10 { s32 delta; s32 index; void (*fn)(); } Pmf_144D10;
typedef struct Step_144D10 { Pmf_144D10 v; const char *name; } Step_144D10;
#pragma explicit_zero_data on
static char s_144D10_name[9][4] = { "" };
static Step_144D10 s_144D10_dst[9] = { { { 0, 0, 0 }, s_144D10_name[0] }, { { 0, 0, 0 }, s_144D10_name[1] }, { { 0, 0, 0 }, s_144D10_name[2] }, { { 0, 0, 0 }, s_144D10_name[3] }, { { 0, 0, 0 }, s_144D10_name[4] }, { { 0, 0, 0 }, s_144D10_name[5] }, { { 0, 0, 0 }, s_144D10_name[6] }, { { 0, 0, 0 }, s_144D10_name[7] }, { { 0, 0, 0 }, s_144D10_name[8] } };
static Pmf_144D10 s_144D10_src0 = { 0, -1, (void (*)())UmpireAnim_RunNone };
static Pmf_144D10 s_144D10_src1 = { 0, -1, (void (*)())UmpireAnim_RunReady };
static Pmf_144D10 s_144D10_src2 = { 0, -1, (void (*)())UmpireAnim_RunStrike };
static Pmf_144D10 s_144D10_src3 = { 0, -1, (void (*)())UmpireAnim_RunBall };
static Pmf_144D10 s_144D10_src4 = { 0, -1, (void (*)())UmpireAnim_RunHitByPitch };
static Pmf_144D10 s_144D10_src5 = { 0, -1, (void (*)())UmpireAnim_RunCloseBall };
static Pmf_144D10 s_144D10_src6 = { 0, -1, (void (*)())UmpireAnim_RunLastStrike };
static Pmf_144D10 s_144D10_src7 = { 0, -1, (void (*)())UmpireAnim_RunFoul };
static Pmf_144D10 s_144D10_src8 = { 0, -1, (void (*)())UmpireAnim_RunHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_836A;
#pragma cplusplus on
extern "C" void UmpireAnim_StartReady(s32 *arg0);
extern "C" void UmpireAnim_LoopReady(void *arg0);
extern "C" void UmpireAnim_EndReady(void);
typedef struct Pmf_144F18 { s32 delta; s32 index; void (*fn)(); } Pmf_144F18;
typedef struct Step_144F18 { Pmf_144F18 v; const char *name; } Step_144F18;
#pragma explicit_zero_data on
static char s_144F18_name[3][4] = { "" };
static Step_144F18 s_144F18_dst[3] = { { { 0, 0, 0 }, s_144F18_name[0] }, { { 0, 0, 0 }, s_144F18_name[1] }, { { 0, 0, 0 }, s_144F18_name[2] } };
static Pmf_144F18 s_144F18_src0 = { 0, -1, (void (*)())UmpireAnim_StartReady };
static Pmf_144F18 s_144F18_src1 = { 0, -1, (void (*)())UmpireAnim_LoopReady };
static Pmf_144F18 s_144F18_src2 = { 0, -1, (void (*)())UmpireAnim_EndReady };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_12C10;

extern s8 lbl_1_bss_836B;
#pragma cplusplus on
extern "C" void UmpireAnim_StartStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitStrike(Counter3B *arg0);
extern "C" void UmpireAnim_StartStrikeReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitStrikeReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndStrike(void);
typedef struct Pmf_145244 { s32 delta; s32 index; void (*fn)(); } Pmf_145244;
typedef struct Step_145244 { Pmf_145244 v; const char *name; } Step_145244;
#pragma explicit_zero_data on
static char s_145244_name[5][4] = { "" };
static Step_145244 s_145244_dst[5] = { { { 0, 0, 0 }, s_145244_name[0] }, { { 0, 0, 0 }, s_145244_name[1] }, { { 0, 0, 0 }, s_145244_name[2] }, { { 0, 0, 0 }, s_145244_name[3] }, { { 0, 0, 0 }, s_145244_name[4] } };
static Pmf_145244 s_145244_src0 = { 0, -1, (void (*)())UmpireAnim_StartStrike };
static Pmf_145244 s_145244_src1 = { 0, -1, (void (*)())UmpireAnim_WaitStrike };
static Pmf_145244 s_145244_src2 = { 0, -1, (void (*)())UmpireAnim_StartStrikeReturn };
static Pmf_145244 s_145244_src3 = { 0, -1, (void (*)())UmpireAnim_WaitStrikeReturn };
static Pmf_145244 s_145244_src4 = { 0, -1, (void (*)())UmpireAnim_EndStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

#pragma scheduling on

extern s8 lbl_1_bss_836C;
#pragma cplusplus on
extern "C" void UmpireAnim_StartBall(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitBall(Counter3B *arg0);
extern "C" void UmpireAnim_StartBallReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitBallReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndBall(void);
typedef struct Pmf_145A20 { s32 delta; s32 index; void (*fn)(); } Pmf_145A20;
typedef struct Step_145A20 { Pmf_145A20 v; const char *name; } Step_145A20;
#pragma explicit_zero_data on
static char s_145A20_name[5][4] = { "" };
static Step_145A20 s_145A20_dst[5] = { { { 0, 0, 0 }, s_145A20_name[0] }, { { 0, 0, 0 }, s_145A20_name[1] }, { { 0, 0, 0 }, s_145A20_name[2] }, { { 0, 0, 0 }, s_145A20_name[3] }, { { 0, 0, 0 }, s_145A20_name[4] } };
static Pmf_145A20 s_145A20_src0 = { 0, -1, (void (*)())UmpireAnim_StartBall };
static Pmf_145A20 s_145A20_src1 = { 0, -1, (void (*)())UmpireAnim_WaitBall };
static Pmf_145A20 s_145A20_src2 = { 0, -1, (void (*)())UmpireAnim_StartBallReturn };
static Pmf_145A20 s_145A20_src3 = { 0, -1, (void (*)())UmpireAnim_WaitBallReturn };
static Pmf_145A20 s_145A20_src4 = { 0, -1, (void (*)())UmpireAnim_EndBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 UmpireMotions_GetMotion(void *, s32);
s32 UmpireMotions_GetFile(void *);

extern s8 lbl_1_bss_836D;
#pragma cplusplus on
extern "C" void UmpireAnim_StartHitByPitch(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitHitByPitch(Counter3B *arg0);
extern "C" void UmpireAnim_StartHitByPitchReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitHitByPitchReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndHitByPitch(void);
typedef struct Pmf_1461FC { s32 delta; s32 index; void (*fn)(); } Pmf_1461FC;
typedef struct Step_1461FC { Pmf_1461FC v; const char *name; } Step_1461FC;
#pragma explicit_zero_data on
static char s_1461FC_name[5][4] = { "" };
static Step_1461FC s_1461FC_dst[5] = { { { 0, 0, 0 }, s_1461FC_name[0] }, { { 0, 0, 0 }, s_1461FC_name[1] }, { { 0, 0, 0 }, s_1461FC_name[2] }, { { 0, 0, 0 }, s_1461FC_name[3] }, { { 0, 0, 0 }, s_1461FC_name[4] } };
static Pmf_1461FC s_1461FC_src0 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitch };
static Pmf_1461FC s_1461FC_src1 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitch };
static Pmf_1461FC s_1461FC_src2 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitchReturn };
static Pmf_1461FC s_1461FC_src3 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitchReturn };
static Pmf_1461FC s_1461FC_src4 = { 0, -1, (void (*)())UmpireAnim_EndHitByPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_836E;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldCloseBall(Fn1476D4S *p);
extern "C" void UmpireAnim_StartCloseBall(s32 *arg0);
extern "C" void UmpireAnim_WaitCloseBall(Counter3B *arg0);
extern "C" void UmpireAnim_EndCloseBall(void);
typedef struct Pmf_1469D8 { s32 delta; s32 index; void (*fn)(); } Pmf_1469D8;
typedef struct Step_1469D8 { Pmf_1469D8 v; const char *name; } Step_1469D8;
#pragma explicit_zero_data on
static char s_1469D8_name[4][4] = { "" };
static Step_1469D8 s_1469D8_dst[4] = { { { 0, 0, 0 }, s_1469D8_name[0] }, { { 0, 0, 0 }, s_1469D8_name[1] }, { { 0, 0, 0 }, s_1469D8_name[2] }, { { 0, 0, 0 }, s_1469D8_name[3] } };
static Pmf_1469D8 s_1469D8_src0 = { 0, -1, (void (*)())UmpireAnim_HoldCloseBall };
static Pmf_1469D8 s_1469D8_src1 = { 0, -1, (void (*)())UmpireAnim_StartCloseBall };
static Pmf_1469D8 s_1469D8_src2 = { 0, -1, (void (*)())UmpireAnim_WaitCloseBall };
static Pmf_1469D8 s_1469D8_src3 = { 0, -1, (void (*)())UmpireAnim_EndCloseBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

extern s8 lbl_1_bss_836F;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldLastStrike(Fn1476D4S *p);
extern "C" void UmpireAnim_StartLastStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitLastStrike(Counter3B *arg0);
extern "C" void UmpireAnim_EndLastStrike(void);
typedef struct Pmf_146FA4 { s32 delta; s32 index; void (*fn)(); } Pmf_146FA4;
typedef struct Step_146FA4 { Pmf_146FA4 v; const char *name; } Step_146FA4;
#pragma explicit_zero_data on
static char s_146FA4_name[4][4] = { "" };
static Step_146FA4 s_146FA4_dst[4] = { { { 0, 0, 0 }, s_146FA4_name[0] }, { { 0, 0, 0 }, s_146FA4_name[1] }, { { 0, 0, 0 }, s_146FA4_name[2] }, { { 0, 0, 0 }, s_146FA4_name[3] } };
static Pmf_146FA4 s_146FA4_src0 = { 0, -1, (void (*)())UmpireAnim_HoldLastStrike };
static Pmf_146FA4 s_146FA4_src1 = { 0, -1, (void (*)())UmpireAnim_StartLastStrike };
static Pmf_146FA4 s_146FA4_src2 = { 0, -1, (void (*)())UmpireAnim_WaitLastStrike };
static Pmf_146FA4 s_146FA4_src3 = { 0, -1, (void (*)())UmpireAnim_EndLastStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);

extern s8 lbl_1_bss_8370;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldFoul(Fn1476D4S *p);
extern "C" void UmpireAnim_StartFoul(s32 *arg0);
extern "C" void UmpireAnim_WaitFoul(Counter3B *arg0);
extern "C" void UmpireAnim_EndFoul(void);
typedef struct Pmf_147570 { s32 delta; s32 index; void (*fn)(); } Pmf_147570;
typedef struct Step_147570 { Pmf_147570 v; const char *name; } Step_147570;
#pragma explicit_zero_data on
static char s_147570_name[4][4] = { "" };
static Step_147570 s_147570_dst[4] = { { { 0, 0, 0 }, s_147570_name[0] }, { { 0, 0, 0 }, s_147570_name[1] }, { { 0, 0, 0 }, s_147570_name[2] }, { { 0, 0, 0 }, s_147570_name[3] } };
static Pmf_147570 s_147570_src0 = { 0, -1, (void (*)())UmpireAnim_HoldFoul };
static Pmf_147570 s_147570_src1 = { 0, -1, (void (*)())UmpireAnim_StartFoul };
static Pmf_147570 s_147570_src2 = { 0, -1, (void (*)())UmpireAnim_WaitFoul };
static Pmf_147570 s_147570_src3 = { 0, -1, (void (*)())UmpireAnim_EndFoul };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_8371;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldHomeRun(Fn1476D4S *p);
extern "C" void UmpireAnim_StartHomeRun(s32 *arg0);
extern "C" void UmpireAnim_WaitHomeRun(Counter3B *arg0);
extern "C" void UmpireAnim_EndHomeRun(void);
typedef struct Pmf_147B3C { s32 delta; s32 index; void (*fn)(); } Pmf_147B3C;
typedef struct Step_147B3C { Pmf_147B3C v; const char *name; } Step_147B3C;
#pragma explicit_zero_data on
static char s_147B3C_name[4][4] = { "" };
static Step_147B3C s_147B3C_dst[4] = { { { 0, 0, 0 }, s_147B3C_name[0] }, { { 0, 0, 0 }, s_147B3C_name[1] }, { { 0, 0, 0 }, s_147B3C_name[2] }, { { 0, 0, 0 }, s_147B3C_name[3] } };
static Pmf_147B3C s_147B3C_src0 = { 0, -1, (void (*)())UmpireAnim_HoldHomeRun };
static Pmf_147B3C s_147B3C_src1 = { 0, -1, (void (*)())UmpireAnim_StartHomeRun };
static Pmf_147B3C s_147B3C_src2 = { 0, -1, (void (*)())UmpireAnim_WaitHomeRun };
static Pmf_147B3C s_147B3C_src3 = { 0, -1, (void (*)())UmpireAnim_EndHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset
void* UniformPainter_Get(void);
extern void* gUniformPainter[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


typedef struct { u8 r, g, b, a; } Col149DA4;
void UniformPainter_PaintBody();
void UniformPainter_MakeLetterColors(u8 *arg0, s32 arg1);
void UniformPainter_MakeNumberColors(u8 *arg0, s32 arg1);

#pragma use_lmw_stmw on
typedef struct S1485E8 { s32 x0, x4; void *x8, *xC, *x10, *x14, *x18, *x1C, *x20; s32 x24; void *x28; s32 x2C; void *x30; s32 x34; void *x38; s32 x3C, x40; } S1485E8;
typedef struct G1485E8 { s32 mode; s32 pad; s32 team[1]; } G1485E8;
static s32 t1D830[26] = { 0x40000680, 0x400010C0, 0x40001B00, 0x40002540, 0x40002F80, 0x400039C0, 0x40004400, 0x40004E40, 0x40005880, 0x400062C0, 0x40006D00, 0x40007740, 0x40008180, 0x40008BC0, 0x40009600, 0x4000A040, 0x4000AA80, 0x4000B4C0, 0x4000BF00, 0x4000C940, 0x4000D380, 0x4000DDC0, 0x4000E800, 0x4000F240, 0x4000FC80, 0x400106C0 };
static s32 t1D898[26] = { 0x40011320, 0x40011D60, 0x400127A0, 0x400131E0, 0x40013C20, 0x40014660, 0x400150A0, 0x40015AE0, 0x40016520, 0x40016F60, 0x400179A0, 0x400183E0, 0x40018E20, 0x40019860, 0x4001A2A0, 0x4001ACE0, 0x4001B720, 0x4001C160, 0x4001CBA0, 0x4001D5E0, 0x4001E020, 0x4001EA60, 0x4001F4A0, 0x4001FEE0, 0x40020920, 0x40021360 };
#define G (*(u8 **)gUniformPainter)
#define GS ((G1485E8 *)*(u8 **)gUniformPainter)

#pragma use_lmw_stmw reset
extern int PaletteCopy_Upload();
extern int PaletteCopy_GetColor();
extern int PaletteCopy_SetColor();
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
Rgba8 UniformPainter_GetLightTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetMiddleTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetDarkTone(UnkPal *p, s32 i);
#define SET(i, c) ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, i, &(c))
#define GRAD(s, e) for (k = (s) + 1; k < (e); k++) { Rgba8 t = ((Rgba8 (*)(void *, C4, s32, C4, s32, s32))Math_BlendColor)(self, hi.w, s, lo.w, e, k); SET(k, t); }
#define ID(off) (((s32 *)(self + (off)))[idx])
typedef struct { s32 v; } C4;
typedef struct { u8 pad[0xB08]; u8 o[4][0x28]; } Objs1487;
static inline void get1487D0(void *obj, Rgba8 *out) {
    Rgba8 g = ((Rgba8 (*)(void *, s32))PaletteCopy_GetColor)(obj, 0x71);
    Math_CopyColor(out, &g);
}
static inline void grad1487D0(u8 *self, void *obj, C4 *hi, s32 s, C4 *lo, s32 e, s32 k) {
    C4 l = *lo;
    C4 h = *hi;
    Rgba8 t = ((Rgba8 (*)(void *, C4 *, s32, C4 *, s32, s32))Math_BlendColor)(self, &h, s, &l, e, k);
    ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, k, &t);
}

#undef SET
#undef GRAD
#undef ID
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset

extern int PaletteCopy_Upload();
extern int PaletteCopy_SetColor();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* the first of the three colours of an entry of the palette */
static inline Rgba8 firstColour149620(UnkPal *palette, s32 i) {
    Rgba8 c;
    u8 *entry;
    entry = i * 12 + (u8 *)palette->colors;
    c.r = entry[4];
    c.g = entry[5];
    c.b = entry[6];
    c.a = 0xFF;
    return c;
}
/* the colour at `now` on the way between two places of a ramp */
static inline Rgba8 blend149620(Rgba8 from, s32 start, Rgba8 to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from.r * (1.0f - t) + to.r * t;
    c.g = from.g * (1.0f - t) + to.g * t;
    c.b = from.b * (1.0f - t) + to.b * t;
    c.a = from.a * (1.0f - t) + to.a * t;
    return c;
}
typedef struct { u8 pad0[0x1508]; u8 ramp[64][0x28]; } Ramps149620;
/* writes a transparent to opaque ramp of one colour in places 1 to 9 of a palette */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
typedef struct { u8 pad0[0x1F08]; u8 ramp[64][0x28]; } Ramps1498A0;
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
typedef struct { u8 r, g, b, pad3[9]; } First1498A0;
typedef struct { u8 pad0[4]; First1498A0 colour[1]; } Table1498A0;
static inline Rgba8 firstColour1498A0(void *palette, s32 i) {
    Rgba8 c;
    First1498A0 *entry = &((Table1498A0 *)((UnkPal *)palette)->colors)->colour[i];
    c.r = entry->r;
    c.g = entry->g;
    c.b = entry->b;
    c.a = 0xFF;
    return c;
}
/* the same, for colours that are copied by the caller */
static inline Rgba8 blendCopies1498A0(const Rgba8 *from, s32 start, const Rgba8 *to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from->r * (1.0f - t) + to->r * t;
    c.g = from->g * (1.0f - t) + to->g * t;
    c.b = from->b * (1.0f - t) + to->b * t;
    c.a = from->a * (1.0f - t) + to->a * t;
    return c;
}
/* writes two ramps in places 3 to 0x34 of a palette: from the first colour to the second, and the second from transparent to opaque */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset


void* PieceLoader_Get(void);
extern void* gPieceLoader[];

extern s32 ModelFiles_FindFreeFacePair(void *);
extern void ModelFiles_LoadMenuFace(void *, s32, s16 *);
extern void Model_LoadFace(u8 *);
extern void Model_LoadUniform(u8 *);
extern s32 ModelFiles_IsMenuFaceReady(void *, s16 *);
extern s32 ModelFiles_IsMenuUniformReady(void *, s16 *);

static inline void FinishLoad1C08(u8 *data) {
    if (data[0x1C08] != 0) {
        if (ModelFiles_IsMenuFaceReady(ModelFiles_Get(), *(s16 **)(data + 0x1C00) + *(s32 *)(data + 0x1BF8)) != 0) {
            Model_LoadFace(data);
            if (*(s32 *)(data + 0x1C00) == 0) {
                *(s32 *)(data + 0x1C00) = 1;
            } else {
                *(s32 *)(data + 0x1C00) = 0;
            }
            data[0x1C08] = 0;
            data[0x1C0A] = 1;
        }
    }
}

static inline void FinishLoad1C09(u8 *data) {
    if (data[0x1C09] != 0) {
        if (ModelFiles_IsMenuUniformReady(ModelFiles_Get(), *(s16 **)(data + 0x1C04) + *(s32 *)(data + 0x1BFC)) != 0) {
            Model_LoadUniform(data);
            if (*(s32 *)(data + 0x1C04) == 0) {
                *(s32 *)(data + 0x1C04) = 1;
            } else {
                *(s32 *)(data + 0x1C04) = 0;
            }
            data[0x1C09] = 0;
            data[0x1C0B] = 1;
        }
    }
}
void* Look_GetFaceEntry(s32 arg0);
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern s32 ModelFiles_FindFreeUniformPair(void *);
extern void ModelFiles_LoadMenuUniform(void *, s32 *, s16 *);
extern void Model_LoadUniform(u8 *);
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void* CharacterView_Construct(void*);
extern void CharacterView_Build(void*);
extern void CharacterView_FitFrame(void*);
extern void Model_SetDetail(void*, s32);

extern s32 ModelFiles_IsMenuFaceReady(void *, s16 *);
extern s32 ModelFiles_IsMenuUniformReady(void *, s16 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw on
s32 Look_GetGuestTeam();
void *Uniform_GetMinorLeagueUniform();
u8 *Look_GetSpecialUniform();
s32 Uniform_GetSuccessUniform();
s32 Uniform_FindRoadVariant();
s32 Match_IsPracticeMode();
s32 MatchLoad_Get();
s32 MatchLoad_GetCrew();
s32 MatchCrew_GetTeamFirstCoach();
s32 MatchCrew_GetTeamThirdCoach();
s32 MatchCrew_GetFirstCoachSource();
s32 MatchCrew_GetThirdCoachSource();
s32 Season_IsSpringTraining();
s32 fn_1_76CBC();
extern s32 lbl_1_data_1D9E0[];

#pragma use_lmw_stmw reset
extern u16 Player_GetId(void);
u32 Player_GetSpecialIndex();
Obj14A844 *Look_GetSpecialCharacter();
u8 Player_GetSkinColor(void *);
s32 Player_GetFace(void *);

typedef struct { u8 pad0[0xc]; u32 id; u8 pad1[0x18]; u16 x28; u16 pad2; } E14A928;
extern u8 *gMatch;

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

#pragma opt_lifetimes off
#pragma opt_propagation off
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetHairColor(void *, s32);
extern void Model_SetBeardColor(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetEarringColor(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetBeard(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetSpecialCharacter(void *, s32);
extern void Model_SetNumber(void *, s32, s32, s32);
extern int Model_AreFacesOn(void);
#pragma use_lmw_stmw on
typedef struct { s32 pad[0x4C]; s32 t130[12]; s32 t160[16]; s32 t1a0[16]; s32 t1e0[4]; s32 t1f0[16]; s32 t230[64]; } T14B2E4;

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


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
typedef struct { u16 id; u8 pad2[0xA]; u32 key; u8 pad10[0x1C]; } E14BD34;

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Look_DressForClub(void *arg0, void *arg1, s32 arg2);
extern "C" u32 Look_GetBatModel(void);
extern "C" u32 Look_GetGloveModel(void);
#pragma opt_optimizecontrolflow off
#pragma opt_propagation off
#define P (self + 0x1F70)
#define ST (*(s32 *)(self + 0x4804))
#define D (*(u8 **)(self + 0x4808))
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V14BF54;
typedef struct { f32 pos[3]; f32 rot[3]; f32 s; } C14BF54;
typedef struct { C14BF54 c[3]; } R14BF54;
extern R14BF54 lbl_1_data_1DC18[];
extern f32 poseTable[];
struct O14BF54 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(f32); };
void CharacterViewModel_SetRole(void *, s32);
void Model_SetLifeCharacter(void *, s32);
void CharacterViewModel_SetBatType(void *, u32);
void Model_SetGloveColor(void *, u32);
void CharacterViewAnim_SetPose(void *, s32);
void CharacterViewAnim_SetBattingForm(void *, s32, s32);
void CharacterViewAnim_SetPitchingForm(void *, s32, s32);
void CharacterViewModel_SetSide(void *, s32);
void Model_SetExpression(void *, s32);
void CharacterViewAnim_StartPose(void *);
void *FileData_LoadModel(void *, void *);
void ModelNode_SetModel(void *, void *);
void Node3D_SetChanged(void *, s32);
s32 Anim_IsMoverMirrored(void *);
void Model_SetShadowMode(void *, s32);
void Model_SetRotation(void *, void *);
static inline V14BF54 *make4_14BF54(V14BF54 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
static inline V14BF54 *make3_14BF54(V14BF54 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; return v; }
static inline void set4_14BF54(V14BF54 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void set3_14BF54(V14BF54 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
/* Puts the character of a menu in one of the 42 poses: uniform, gear, motion, expression, things in the hands and
   camera. */
extern "C" void CharacterView_SetPose(u8 *self, void *kind, u8 *data) {
    ST = (s32)kind;
    D = (u8 *)CharacterView_GetPoseRow(kind);
    switch (*(s32 *)(D + 0x5C)) {
    case 0:
        Look_DressForClub(P, data, 0);
        break;
    case 1:
        Look_DressForClub(P, data, 1);
        break;
    }
    switch (*(u32 *)D) {
    case 0:
        CharacterViewModel_SetRole(P, 0xB);
        if (ST == 0x23 || ST == 0x24) {
            Model_SetLifeCharacter(P, 0);
        } else {
            Model_SetLifeCharacter(P, -1);
        }
        break;
    case 1:
        CharacterViewModel_SetRole(P, 1);
        Model_SetLifeCharacter(P, -1);
        CharacterViewModel_SetBatType(P, ((u32 (*)(void *))Look_GetBatModel)(data));
        break;
    case 2:
        CharacterViewModel_SetRole(P, 2);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, ((u32 (*)(void *))Look_GetGloveModel)(data));
        Model_SetAccessory1(P, 0);
        Model_SetAccessory2(P, 0);
        break;
    case 3:
        CharacterViewModel_SetRole(P, 5);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, ((u32 (*)(void *))Look_GetGloveModel)(data));
        break;
    case 4:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 4);
        break;
    case 5:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 3);
        break;
    case 6:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 1);
        break;
    case 7:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 2);
        break;
    case 8:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 5);
        break;
    case 9:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 6);
        break;
    }
    CharacterViewAnim_SetPose(self + 0x4790, ST);
    switch (ST) {
    case 0x12:
        CharacterViewAnim_SetBattingForm(self + 0x4790, *(u16 *)(data + 0x5C), *(s32 *)(self + 0x3C));
        if (data[0x70] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    case 0x13:
        CharacterViewAnim_SetPitchingForm(self + 0x4790, *(u16 *)(data + 0x5E), *(s32 *)(self + 0x3C));
        if (data[0x6F] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    default:
        if (D[0x24] != 0) {
        if (data[0x6F] == 0) {
                CharacterViewModel_SetSide(P, 0);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
            } else {
                CharacterViewModel_SetSide(P, 1);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
            }
    
        } else {
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        }
        break;
    }
    {
        s32 v = *(s32 *)(D + 0x30);
        if (v != -1) {
            Model_SetExpression(P, v);
        } else {
            v = *(s32 *)(D + 0x34);
            if (v != -1) {
                Model_SetExpression(P, v);
            }
        }
    }
    CharacterViewAnim_StartPose(self + 0x4790);
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x38) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4240, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x38);
            ModelNode_SetModel(self + 0x4240, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4240, 1);
        } else {
            Screen_DetachNode(self + 0x4240);
        }
    if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x3C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x3C);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x40) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x40);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    } else {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x48) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x48);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x4C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x4C);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    }
    if (*(void **)(D + 0x44) != 0) {
        void *x;
        Screen_AttachNode(self + 0x4570, (s32)(self + 0x4200));
        if (Anim_IsMoverMirrored(self + 0x4790) == 0 || (x = *(void **)(D + 0x50)) == 0) {
            x = *(void **)(D + 0x44);
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
        } else {
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
        }
        Node3D_SetChanged(self + 0x4570, 0);
    } else {
        Screen_DetachNode(self + 0x4570);
    }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x54) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4680, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x54);
            ModelNode_SetModel(self + 0x4680, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4680, 0);
        } else {
            Screen_DetachNode(self + 0x4680);
        }
    if (D[0x59] != 0) {
        Model_SetShadowMode(P, 1);
    } else {
        Model_SetShadowMode(P, 0);
    }
    ((O14BF54 *)P)->v15(poseTable[ST]);
    switch (ST) {
    case 0x12:
        if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        } else {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, -0.47123894f, 0.0f, 1.0f));
        }
        break;
    case 0x13: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        break;
    }
    default: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.0f, 0.0f, 1.0f));
        break;
    }
    }
    {
        C14BF54 *c = &lbl_1_data_1DC18[ST].c[*(s32 *)(self + 0x480C)];
        V14BF54 p;
        V14BF54 r;
        p.w = 1.0f;
        Camera_SetEye(self + 0x140, (f32 *)make3_14BF54(&p, c->pos[0], c->pos[1], c->pos[2]));
        Camera_SetTarget(self + 0x140, (f32 *)make4_14BF54(&r, c->rot[0], c->rot[1], c->rot[2], 1.0f));
        Camera_SetFov(self + 0x140, c->s);
    }
    {
        s32 *mode = (s32 *)(self + 0x4864);
        s32 i = 0;
        mode[i++] = 1;
        mode[i++] = 0;
        mode[i++] = 0;
    }
    switch (ST) {
    case 0x13:
        *(s32 *)(self + 0x4868) = 1;
        *(s32 *)(self + 0x486C) = 0;
        break;
    default:
        *(s32 *)(self + 0x4868) = 0;
        *(s32 *)(self + 0x486C) = 0;
        break;
    }
}
#undef P
#undef ST
#undef D
#pragma opt_propagation reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus reset


extern u8 lbl_1_data_1EB88[];
extern const f32 lbl_1_rodata_12C38;
extern const f32 lbl_1_rodata_12C40;
extern void *CharacterViewModel_Create(void *);
extern void Node_Init(void *);
extern void ModelNode_Init(void *);
extern void Quat_Create(void *);