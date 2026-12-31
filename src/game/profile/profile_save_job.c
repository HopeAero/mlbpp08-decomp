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
typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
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
typedef struct { u8 pad0[0x50]; s32 unk50; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk15666C;
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk30, fn);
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
typedef struct { u8 pad0[0x3C]; s32 unk3C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk3C, fn);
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
typedef struct { u8 pad0[0x4860]; s32 unk4860; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14CA30;
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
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
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *unk3C; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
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
    (((S115E10Obj *)p->unk3C)->*(e[c].fn))();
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
    u8 unk4790[0x4860 - 0x4790];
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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling reset

extern u8 *gMatch;
extern u8 Player_GetPitchType(void *, u8);

extern u8 lbl_1_data_1A078[];
extern f32 lbl_1_rodata_F0B8;
extern void PitchChart_AttachTo(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset
extern void UpdateTask_Destroy(void *, int);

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

/* one record of the table */
void *ProfileRecord_Destroy(void *, s32);
void ProfileRecord_Clear(void *);
s32 ProfileRecord_GetSlot(void *);
void ProfileRecord_SetSlot(void *, s32);
void *ProfileRecord_GetName(void *);
void ProfileRecord_SetName(Unk10D45C *, u16 *);
void ProfileRecord_SetUsed(void *, s32);
s32 ProfileRecord_IsUsed(void *);
void fn_1_10D50C(void *, u8);
s32 fn_1_10D514(void *);
void ProfileRecord_AddTeamPlayCount(void *, s32);
u16 ProfileRecord_GetTeamPlayCount(u8 *, s32);
void ProfileRecord_SetTeamPlayCount(u8 *, s32, u16);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetTotalRecord(u8 *);
u8 *ProfileRecord_GetCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *);
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *);
s32 ProfileRecord_GetStatsBlock(s32);
u8 *ProfileRecord_GetTeamStats(u8 *, s32);
/* the table */
void *ProfileTable_Create(void *);
void *ProfileTable_GetRecord(s32);
void ProfileTable_SetSideSlot(s32, s32);
int ProfileTable_GetSideRecord(s32);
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

/* Creates and attaches the singleton save job used to load and save player profiles. */
void *ProfileSaveJob_Start(void *arg0) {
    extern void* lbl_1_bss_8318[];
    extern void *lbl_1_data_1A0D8[];
    extern void SaveJob_Create(void *);
    u8 *p;
    if (lbl_1_bss_8318[0] != 0) {
        return lbl_1_bss_8318[0];
    }
    p = (u8 *)Memory_NewInHeap(0x6C, 1);
    if (p != 0) {
        SaveJob_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1A0D8);
        lbl_1_bss_8318[0] = 0;
        *(s32 *)(p + 0x68) = 0;
        *(s32 *)(p + 0x3C) = 0xC;
        *(void **)(p + 0x68) = Memory_NewArrayInHeap(0x426C, 1);
        memset(*(void **)(p + 0x68), 0, 0x426C);
        *(void **)(p + 0x40) = *(void **)(p + 0x68);
        *(s32 *)(p + 0x44) = 0x426C;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        lbl_1_bss_8318[0] = p;
    }
    return p;
}

#pragma dont_inline reset
extern void Memory_DeleteArray(void *);
extern void SaveJob_Destroy(void *, s32);
extern void *lbl_1_data_1A0D8[];
/* Destroys the profile save job and frees its save data buffer. */
void *ProfileSaveJob_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1A0D8);
        if (M2C_FIELD(arg0, void **, 0x68) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x68));
            M2C_FIELD(arg0, void **, 0x68) = 0;
        }
        SaveJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Requests removal of the active profile save job task. */
void ProfileSaveJob_Stop(void) {
    extern void* lbl_1_bss_8318[];
    extern void fn_800224D4(void*, int);
    if (lbl_1_bss_8318[0] != 0) {
        fn_800224D4(lbl_1_bss_8318[0], 1);
    }
}

extern void fn_800224D4(void*, int);
extern void SaveJob_Release(void);

/* Clears the active profile save job pointer when the task shuts down. */
void ProfileSaveJob_OnStop(void) {
    extern void* lbl_1_bss_8318[];
    extern void SaveJob_Release(void);
    SaveJob_Release();
    lbl_1_bss_8318[0] = 0;
}

void* ProfileSaveJob_GetCurrent(void);
extern void* lbl_1_bss_8318[];
/* Returns the currently active profile save job task. */
void* ProfileSaveJob_GetCurrent(void) { return lbl_1_bss_8318[0]; }

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
/* masks of 0 to 7 bits */
typedef struct BitMasks10E99C { u32 mask[8]; } BitMasks10E99C;
extern BitMasks10E99C lbl_1_data_1A0B8;
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
#pragma cplusplus on
/* Packs all profiles into the save job's internal buffer before writing to storage. */
extern "C" void ProfileSaveJob_SaveBuffer(VObj10E738 *arg0) { arg0->vf78(arg0->unk68); }

#pragma cplusplus off
#pragma opt_propagation off
extern void ProfileSaveJob_BuildFieldWidths(s32);
extern void ProfileSaveJob_ReadRecordFields(void *);
extern void Save_UnpackFields(void *, char *, void *);

#pragma dont_inline on
s32 lbl_1_bss_8300 = 0;  /* entries */
s32 lbl_1_bss_8304 = 0;  /* read position */
u8 *lbl_1_bss_8308 = 0;  /* values */
u8 *lbl_1_bss_830C = 0;  /* widths */
u32 lbl_1_bss_8310 = 0;
s32 lbl_1_bss_8314 = 0;  /* total bits */

void ProfileSaveJob_UnpackBuffer(u8 *arg0) {
    void *src = *(void **)(arg0 + 0x68);
    s32 i;
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C[0] = 3;
    lbl_1_bss_8300 = 1;
    lbl_1_bss_8314 += 3;
    ProfileSaveJob_BuildFieldWidths(5);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(src, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileTable_SetSideSlot(0, lbl_1_bss_8308[lbl_1_bss_8304++]);
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_ReadRecordFields(ProfileTable_GetRecord(i));
    }
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma dont_inline on
/* Unpacks all five profiles from a raw save block into the global profile table. */
void ProfileSaveJob_UnpackAll(void *src) {
    s32 i;
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C[0] = 3;
    lbl_1_bss_8300 = 1;
    lbl_1_bss_8314 += 3;
    ProfileSaveJob_BuildFieldWidths(5);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(src, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileTable_SetSideSlot(0, lbl_1_bss_8308[lbl_1_bss_8304++]);
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_ReadRecordFields(ProfileTable_GetRecord(i));
    }
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}
#pragma dont_inline reset

#pragma dont_inline reset
#pragma opt_propagation reset
/* A value cut to `bits` bits, added to the list with its width. */
static inline void AddValue10E99C(u32 value, u8 *values, u8 *widths, s32 bits) {
    BitMasks10E99C masks = lbl_1_data_1A0B8;

    while (bits >= 8) {
        values[lbl_1_bss_8300] = value;
        bits = bits - 8;
        value >>= 8;
        widths[lbl_1_bss_8300] = 8;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += 8;
    }
    if (bits != 0) {
        values[lbl_1_bss_8300] = value & masks.mask[bits];
        widths[lbl_1_bss_8300] = bits;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += bits;
    }
}

/* The same for a value that is known to fit in one piece. */
static inline void AddSmall10E99C(u32 value, u8 *values, u8 *widths, u8 bits) {
    values[lbl_1_bss_8300] = value & lbl_1_data_1A0B8.mask[bits];
    widths[lbl_1_bss_8300] = bits;
    lbl_1_bss_8300++;
    lbl_1_bss_8314 += bits;
}

/* Packs the five records into the save block `out`. */
void ProfileSaveJob_PackAll(void *unused, u8 *out) {
    s32 i;
    void *record;

    lbl_1_bss_8314 = 0;
    memset(out, 0, 0x426C);
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    record = (void *)ProfileTable_GetSideRecord(lbl_1_bss_8310);
    if (record != 0) {
        AddSmall10E99C(ProfileRecord_GetSlot(record), lbl_1_bss_8308, lbl_1_bss_830C, 3);
    } else {
        AddValue10E99C(5, lbl_1_bss_8308, lbl_1_bss_830C, 3);
    }
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_WriteRecordFields(ProfileTable_GetRecord(i));
    }
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    Save_PackFields(lbl_1_bss_8308, out, lbl_1_bss_830C);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}


/* Packs a single player profile record into a compact save buffer. */
void ProfileSaveJob_PackOne(u8 *arg0, void *arg1) {
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    ProfileSaveJob_WriteRecordFields(arg1);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    Save_PackFields(lbl_1_bss_8308, arg0, lbl_1_bss_830C);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma cplusplus off
#pragma opt_propagation off
/* Unpacks a single player profile record from a compact save buffer. */
void ProfileSaveJob_UnpackOne(u8 *arg0, void *arg1) {
    extern void ProfileSaveJob_BuildFieldWidths(s32);
    extern void ProfileSaveJob_ReadRecordFields(void *);
    extern void Save_UnpackFields(void *, char *, void *);
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_8300 = 0;
    ProfileSaveJob_BuildFieldWidths(1);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(arg0, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileSaveJob_ReadRecordFields(arg1);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
/* A record of batting and pitching results: the numbers stored for one of the five places. */
typedef struct Split10ED3C {
    u32 total;
    u16 result[14];
    u16 zone[5][5];
} Split10ED3C;
typedef struct Pair10ED3C {
    u32 a;
    u32 b;
} Pair10ED3C;
typedef struct Pitch10ED3C {
    u32 total;
    u32 result[9];
    u32 zone[2][3];
} Pitch10ED3C;
typedef struct Record10ED3C {
    Split10ED3C batting[2][7];
    u32 unk498;
    u32 unk49C;
    Pair10ED3C unk4A0[2];
    Pitch10ED3C pitching[2][5];
    struct { u16 a, b, c, d; } unk730[6];
    u16 unk760[10];
    u16 unk774;
    u16 unk776;
    u16 unk778;
    u16 unk77A;
    u16 unk77C;
    u16 unk77E;
    u16 unk780;
    u16 unk782;
} Record10ED3C;
typedef struct Rival10ED3C {
    u16 win;
    u16 lose;
    u16 draw;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u32 unk28;
    u16 unk2C;
    u16 unk2E;
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
} Rival10ED3C;
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);
#define PUT(v, n) ProfileSaveJob_AppendBits(v, lbl_1_bss_8308, lbl_1_bss_830C, n)

/* Writes one record as a list of values and widths. */
#pragma c99 on
#pragma use_lmw_stmw on
/* Serializes all fields of one player profile into the bit-packer staging buffers. */
void ProfileSaveJob_WriteRecordFields(void *self) {
    Record10ED3C *rec;
    Rival10ED3C *rival;

    PUT(ProfileRecord_IsUsed(self), 1);
    PUT(ProfileRecord_GetSlot(self), 3);
    PUT(fn_1_10D514(self), 7);
    for (s32 n = 0; n < 11; n++) {
        PUT(((u16 *)ProfileRecord_GetName(self))[n], 16);
    }
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[2], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[2], 14);
    for (u32 kind = 0; kind < 5; kind++) {
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[0], 14);
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[1], 14);
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[2], 14);
    }
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[2], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[2], 14);
    for (u32 kind = 0; kind < 5; kind++) {
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[0], 14);
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[1], 14);
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[2], 14);
    }
    rec = (Record10ED3C *)ProfileRecord_GetStatsBlock((s32)self);
    for (u32 type = 0; type < 2; type++) {
        for (u32 place = 0; place < 7; place++) {
            PUT(rec->batting[type][place].total, 17);
            for (u32 result = 0; result < 14; result++) {
                PUT(rec->batting[type][place].result[result], 14);
            }
            for (u32 row = 0; row < 5; row++) {
                for (u32 i = 0; i < 5; i++) {
                    PUT(rec->batting[type][place].zone[row][i], 14);
                }
            }
        }
    }
    PUT(rec->unk498, 17);
    PUT(rec->unk49C, 17);
    for (u32 i = 0; i < 2; i++) {
        PUT(rec->unk4A0[i].a, 17);
        PUT(rec->unk4A0[i].b, 17);
    }
    for (u32 i = 0; i < 2; i++) {
        for (u32 row = 0; row < 5; row++) {
            PUT(rec->pitching[i][row].total, 17);
            for (u32 place = 0; place < 9; place++) {
                PUT(rec->pitching[i][row].result[place], 17);
            }
            for (u32 place = 0; place < 2; place++) {
                for (u32 type = 0; type < 3; type++) {
                    PUT(rec->pitching[i][row].zone[place][type], 17);
                }
            }
        }
    }
    for (u32 i = 0; i < 6; i++) {
        PUT(rec->unk730[i].a, 14);
        PUT(rec->unk730[i].b, 14);
        PUT(rec->unk730[i].c, 14);
    }
    for (u32 i = 0; i < 10; i++) {
        PUT(rec->unk760[i], 14);
    }
    PUT(rec->unk774, 14);
    PUT(rec->unk776, 14);
    PUT(rec->unk778, 14);
    PUT(rec->unk77A, 14);
    PUT(rec->unk77C, 14);
    PUT(rec->unk77E, 14);
    PUT(rec->unk780, 14);
    PUT(rec->unk782, 14);
    for (u32 i = 1; i <= 32; i++) {
        rival = (Rival10ED3C *)ProfileRecord_GetTeamStats(self, i);
        PUT(rival->win, 14);
        PUT(rival->lose, 14);
        PUT(rival->draw, 14);
        PUT(rival->unk8, 14);
        PUT(rival->unkA, 14);
        PUT(rival->unkC, 14);
        PUT(rival->unkE, 14);
        PUT(rival->unk10, 14);
        PUT(rival->unk12, 14);
        PUT(rival->unk14, 14);
        PUT(rival->unk16, 14);
        PUT(rival->unk18, 14);
        PUT(rival->unk1A, 14);
        PUT(rival->unk1C, 14);
        PUT(rival->unk1E, 14);
        PUT(rival->unk20, 14);
        PUT(rival->unk22, 14);
        PUT(rival->unk24, 14);
        PUT(rival->unk28, 17);
        PUT(rival->unk2C, 14);
        PUT(rival->unk2E, 14);
        PUT(rival->unk30, 14);
        PUT(rival->unk32, 14);
        PUT(rival->unk34, 14);
        PUT(rival->unk36, 14);
        PUT(rival->unk38, 14);
        PUT(rival->unk3A, 14);
        PUT(rival->unk3C, 14);
        PUT(rival->unk3E, 14);
        PUT(rival->unk40, 14);
    }
    for (u32 i = 1; i <= 32; i++) {
        PUT(ProfileRecord_GetTeamPlayCount(self, i), 14);
    }
}
#pragma use_lmw_stmw reset
#pragma c99 reset
/* Adds one value of the given width to the list, split in pieces of eight bits. */
static inline void AddWidth10F600(s32 bits) {
    while (bits > 8) {
        bits -= 8;
        lbl_1_bss_830C[lbl_1_bss_8300++] = 8;
        lbl_1_bss_8314 += 8;
    }
    if (bits > 0) {
        lbl_1_bss_830C[lbl_1_bss_8300++] = bits;
        lbl_1_bss_8314 += bits;
    }
}

/* The widths of all the values of `count` records, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
#pragma use_lmw_stmw on
/* Adds one value of the given width to the list, split in pieces of eight bits. */
static inline void AddWidth10F600_r10F600(s32 bits) {
    while (bits > 8) {
        bits -= 8;
        lbl_1_bss_830C[lbl_1_bss_8300++] = 8;
        lbl_1_bss_8314 += 8;
    }
    if (bits > 0) {
        lbl_1_bss_830C[lbl_1_bss_8300++] = bits;
    }
    lbl_1_bss_8314 += bits;
}

/* The widths of all the values of `count` records, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
#pragma use_lmw_stmw on
/* Builds the bit-width descriptor table needed to unpack a given number of profiles. */
void ProfileSaveJob_BuildFieldWidths(s32 count) {
    u32 i, record;
    for (record = 0; record < count; record++) {
        AddWidth10F600_r10F600(1);
        AddWidth10F600_r10F600(3);
        AddWidth10F600_r10F600(7);
        for (i = 0; i < 11; i++) {
            AddWidth10F600_r10F600(16);
        }
        for (i = 0; i < 6; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 5; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 6; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 5; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 7; j++) {
                AddWidth10F600_r10F600(17);
                for (u32 k = 0; k < 14; k++) {
                    AddWidth10F600_r10F600(14);
                }
                for (u32 k = 0; k < 5; k++) {
                    for (u32 m = 0; m < 5; m++) {
                        AddWidth10F600_r10F600(14);
                    }
                }
            }
        }
        for (i = 0; i < 2; i++) {
            AddWidth10F600_r10F600(17);
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 2; j++) {
                AddWidth10F600_r10F600(17);
            }
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 5; j++) {
                AddWidth10F600_r10F600(17);
                for (u32 k = 0; k < 9; k++) {
                    AddWidth10F600_r10F600(17);
                }
                for (u32 k = 0; k < 2; k++) {
                    for (u32 m = 0; m < 3; m++) {
                        AddWidth10F600_r10F600(17);
                    }
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 10; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 8; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 1; i <= 32; i++) {
            for (u32 j = 0; j < 18; j++) {
                AddWidth10F600_r10F600(14);
            }
            AddWidth10F600_r10F600(17);
            for (u32 j = 0; j < 11; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 1; i <= 32; i++) {
            AddWidth10F600_r10F600(14);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma c99 reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma c99 reset
/* Values of the list read back: one, two or three bytes. */
static inline u8 Read8_11048C(void) {
    return lbl_1_bss_8308[lbl_1_bss_8304++];
}

static inline u16 Read16_11048C(void) {
    u8 *p = &lbl_1_bss_8308[lbl_1_bss_8304];
    lbl_1_bss_8304 += 2;
    return p[0] + (p[1] << 8);
}

static inline u32 Read24_11048C(void) {
    u8 *p = &lbl_1_bss_8308[lbl_1_bss_8304];
    lbl_1_bss_8304 += 3;
    return p[0] + (p[1] << 8) + (p[2] << 16);
}

/* Fills one record from the list of values, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
/* Deserializes all fields of one player profile from the unpacked staging buffer. */
void ProfileSaveJob_ReadRecordFields(void *self) {
    Record10ED3C *rec;
    Rival10ED3C *rival;
    u16 *three;
    u16 name[11];

    ProfileRecord_SetUsed(self, Read8_11048C() != 0);
    ProfileRecord_SetSlot(self, Read8_11048C());
    fn_1_10D50C(self, Read8_11048C());
    for (s32 n = 0; n < 11; n++) {
        name[n] = Read16_11048C();
    }
    ProfileRecord_SetName(self, name);
    three = (u16 *)ProfileRecord_GetTotalRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    three = (u16 *)ProfileRecord_GetCpuRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    for (u32 kind = 0; kind < 5; kind++) {
        three = (u16 *)ProfileRecord_GetVersusRecord(self, kind);
        three[0] = Read16_11048C();
        three[1] = Read16_11048C();
        three[2] = Read16_11048C();
    }
    three = (u16 *)ProfileRecord_GetFilteredTotalRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    three = (u16 *)ProfileRecord_GetFilteredCpuRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    for (u32 kind = 0; kind < 5; kind++) {
        three = (u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind);
        three[0] = Read16_11048C();
        three[1] = Read16_11048C();
        three[2] = Read16_11048C();
    }
    rec = (Record10ED3C *)ProfileRecord_GetStatsBlock((s32)self);
    for (u32 type = 0; type < 2; type++) {
        for (u32 place = 0; place < 7; place++) {
            rec->batting[type][place].total = Read24_11048C();
            for (u32 result = 0; result < 14; result++) {
                rec->batting[type][place].result[result] = Read16_11048C();
            }
            for (u32 row = 0; row < 5; row++) {
                for (u32 i = 0; i < 5; i++) {
                    rec->batting[type][place].zone[row][i] = Read16_11048C();
                }
            }
        }
    }
    rec->unk498 = Read24_11048C();
    rec->unk49C = Read24_11048C();
    for (u32 i = 0; i < 2; i++) {
        rec->unk4A0[i].a = Read24_11048C();
        rec->unk4A0[i].b = Read24_11048C();
    }
    for (u32 i = 0; i < 2; i++) {
        for (u32 row = 0; row < 5; row++) {
            rec->pitching[i][row].total = Read24_11048C();
            for (u32 place = 0; place < 9; place++) {
                rec->pitching[i][row].result[place] = Read24_11048C();
            }
            for (u32 place = 0; place < 2; place++) {
                for (u32 type = 0; type < 3; type++) {
                    rec->pitching[i][row].zone[place][type] = Read24_11048C();
                }
            }
        }
    }
    for (u32 i = 0; i < 6; i++) {
        rec->unk730[i].a = Read16_11048C();
        rec->unk730[i].b = Read16_11048C();
        rec->unk730[i].c = Read16_11048C();
    }
    for (u32 i = 0; i < 10; i++) {
        rec->unk760[i] = Read16_11048C();
    }
    rec->unk774 = Read16_11048C();
    rec->unk776 = Read16_11048C();
    rec->unk778 = Read16_11048C();
    rec->unk77A = Read16_11048C();
    rec->unk77C = Read16_11048C();
    rec->unk77E = Read16_11048C();
    rec->unk780 = Read16_11048C();
    rec->unk782 = Read16_11048C();
    for (u32 i = 1; i <= 32; i++) {
        rival = (Rival10ED3C *)ProfileRecord_GetTeamStats(self, i);
        rival->win = Read16_11048C();
        rival->lose = Read16_11048C();
        rival->draw = Read16_11048C();
        rival->unk8 = Read16_11048C();
        rival->unkA = Read16_11048C();
        rival->unkC = Read16_11048C();
        rival->unkE = Read16_11048C();
        rival->unk10 = Read16_11048C();
        rival->unk12 = Read16_11048C();
        rival->unk14 = Read16_11048C();
        rival->unk16 = Read16_11048C();
        rival->unk18 = Read16_11048C();
        rival->unk1A = Read16_11048C();
        rival->unk1C = Read16_11048C();
        rival->unk1E = Read16_11048C();
        rival->unk20 = Read16_11048C();
        rival->unk22 = Read16_11048C();
        rival->unk24 = Read16_11048C();
        rival->unk28 = Read24_11048C();
        rival->unk2C = Read16_11048C();
        rival->unk2E = Read16_11048C();
        rival->unk30 = Read16_11048C();
        rival->unk32 = Read16_11048C();
        rival->unk34 = Read16_11048C();
        rival->unk36 = Read16_11048C();
        rival->unk38 = Read16_11048C();
        rival->unk3A = Read16_11048C();
        rival->unk3C = Read16_11048C();
        rival->unk3E = Read16_11048C();
        rival->unk40 = Read16_11048C();
    }
    for (u32 i = 1; i <= 32; i++) {
        ProfileRecord_SetTeamPlayCount(self, i, Read16_11048C());
    }
}
#pragma function_align reset
#pragma c99 reset


#undef PUT

#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct P11173C { s32 a, b; } P11173C;
typedef struct Table11173C_1 { u8 v[26]; } Table11173C_1;
__declspec(section ".rodata") static Table11173C_1 lbl_1_rodata_F0E8 = { {1, 3, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 0xFF} };
/* Reads only the 11-character name from a packed single-profile save buffer. */
void ProfileSaveJob_ReadNameFromPacked(void *self, u16 *out) {
    Table11173C_1 key = lbl_1_rodata_F0E8;
    P11173C buf[32] __attribute__((aligned(8))) = {0};
    u8 *p = (u8 *)buf;
    Save_UnpackFields(self, (char *)buf, key.v);
    out[0] = p[3] + (p[4] << 8);
    out[1] = p[5] + (p[6] << 8);
    out[2] = p[7] + (p[8] << 8);
    out[3] = p[9] + (p[10] << 8);
    out[4] = p[11] + (p[12] << 8);
    out[5] = p[13] + (p[14] << 8);
    out[6] = p[15] + (p[16] << 8);
    out[7] = p[17] + (p[18] << 8);
    out[8] = p[19] + (p[20] << 8);
    out[9] = p[21] + (p[22] << 8);
    out[10] = p[23] + (p[24] << 8);

}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);

#pragma use_lmw_stmw on
/* Splits a multi-bit integer into byte-sized chunks for the profile bit-packer. */
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits) {
    extern BitMasks10E99C lbl_1_data_1A0B8;
    BitMasks10E99C masks = lbl_1_data_1A0B8;

    while (bits >= 8) {
        values[lbl_1_bss_8300] = value;
        bits = bits - 8;
        value >>= 8;
        widths[lbl_1_bss_8300] = 8;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += 8;
    }
    if (bits != 0) {
        values[lbl_1_bss_8300] = value & masks.mask[bits];
        widths[lbl_1_bss_8300] = bits;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += bits;
    }
}
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void SaveJob_CancelCheck(void);
extern void SaveJob_Close(void);
extern void SaveJob_Open(void);
extern void SaveJob_OpenForCheck(void);
extern void SaveJob_Read(void);
extern void SaveJob_ResumeCheck(void);
extern void SaveJob_StartCheck(void);
extern void SaveJob_StartRead(void);
extern void SaveJob_StartWrite(void);
extern void SaveJob_Update(void);
extern void SaveJob_UpdateCheck(void);
extern void SaveJob_Write(void);
extern void fn_1_2E978(void);
extern void fn_1_2EA00(void);
extern void fn_1_2EA04(void);
extern void fn_1_2EA08(void);
extern void fn_1_2EA0C(void);
extern void fn_1_2EA14(void);
extern void fn_1_2EA44(void);
extern void fn_1_2EA54(void);
extern void fn_1_2EA5C(void);
extern void SaveJob_OnWriteDone(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_F108[56] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 8, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F140[40] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 8, 255,
    255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F168[16] = { 0, 233, 1, 10, 0, 0, 0, 225, 1, 4, 1, 7, 1, 0, 255, 255 };
const u8 lbl_1_rodata_F178[16] = { 0, 232, 1, 20, 0, 0, 0, 225, 1, 4, 1, 7, 1, 0, 255, 255 };
const u8 lbl_1_rodata_F188[48] = {
    0, 238, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F1B8[64] = {
    0, 222, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F1F8[32] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F218[32] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F238[72] = {
    0, 238, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 13, 1,
    10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 16, 1, 14, 1, 0,
    0, 8, 255, 255
};
const u8 lbl_1_rodata_F280[44] = {
    0, 235, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 16, 1, 11, 0, 255, 0, 252, 1,
    15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F2AC[44] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 18, 1, 4, 1, 9, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 10, 1, 14,
    1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F2D8[32] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 4, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F2F8[48] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 13, 1, 0, 0, 254, 1,
    10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F328[56] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 4, 1, 14,
    1, 15, 1, 13, 1, 4, 0, 253, 1, 16, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F360[60] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 2, 0, 252,
    1, 8, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F39C[60] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 2, 0,
    252, 1, 8, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F3D8[80] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 10,
    1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0,
    1, 16, 1, 14, 1, 0, 0, 255, 0, 4, 255, 255
};
BitMasks10E99C lbl_1_data_1A0B8 = { { 0, 1, 3, 7, 15, 31, 63, 127 } };
void *lbl_1_data_1A0D8[32] = {
    0, 0, (void *)ProfileSaveJob_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SaveJob_Update,
    (void *)ProfileSaveJob_OnStop, (void *)SaveJob_Write, (void *)SaveJob_StartWrite, (void *)SaveJob_Read,
    (void *)SaveJob_StartRead, (void *)fn_1_2EA5C, (void *)fn_1_2EA54, (void *)fn_1_2EA44, (void *)fn_1_2EA14,
    (void *)fn_1_2EA0C, (void *)SaveJob_Open, (void *)SaveJob_Close, (void *)ProfileSaveJob_SaveBuffer,
    (void *)SaveJob_OnWriteDone, (void *)fn_1_2EA08, (void *)fn_1_2EA04, (void *)ProfileSaveJob_UnpackBuffer,
    (void *)fn_1_2EA00, (void *)SaveJob_OpenForCheck, (void *)SaveJob_UpdateCheck, (void *)SaveJob_StartCheck,
    (void *)SaveJob_CancelCheck, (void *)SaveJob_ResumeCheck, (void *)fn_1_2E978, (void *)ProfileSaveJob_PackAll, 0
};
void * lbl_1_bss_8318[2];

extern void ProfileMatch_Destroy(void);
void *lbl_1_data_1A158[4] = {
    0, 0, (void *)ProfileMatch_Destroy, 0
};

void *gProfileTexts[18] = {
    (void *)&lbl_1_rodata_F108, (void *)&lbl_1_rodata_F140, (void *)&lbl_1_rodata_F168, (void *)&lbl_1_rodata_F178,
    (void *)&lbl_1_rodata_F188, (void *)&lbl_1_rodata_F1B8, (void *)&lbl_1_rodata_F1F8, (void *)&lbl_1_rodata_F218,
    (void *)&lbl_1_rodata_F238, (void *)&lbl_1_rodata_F280, (void *)&lbl_1_rodata_F2AC, (void *)&lbl_1_rodata_F2D8,
    (void *)&lbl_1_rodata_F2F8, (void *)&lbl_1_rodata_F328, (void *)&lbl_1_rodata_F360, (void *)&lbl_1_rodata_F39C,
    (void *)&lbl_1_rodata_F3D8, 0
};
