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
extern void *lbl_1_data_197F0[];
extern void *lbl_1_data_1980C[];
extern void *lbl_1_data_19818[];
extern void *lbl_1_data_19824[];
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

void *Confetti_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)Memory_NewInHeap(0x5C0, 1);
    if (p != NULL) {
        UpdateTask_Create(p);
        M2C_FIELD(p, void **, 0) = &((u32 *)lbl_1_data_197F0)[0];
        M2C_FIELD(p, void **, 0x154) = &((u32 *)lbl_1_data_1980C)[0];
        M2C_FIELD(p, void **, 0x38) = &((u32 *)lbl_1_data_19818)[0];
        M2C_FIELD(p, s32 *, 0x3C) = 0;
        M2C_FIELD(p, s32 *, 0x40) = 1;
        M2C_FIELD(p, s32 *, 0x44) = 0;
        M2C_FIELD(p, void **, 0x48) = &((u32 *)lbl_1_data_19824)[0];
        M2C_FIELD(p, void **, 0x50) = p + 0x48;
        M2C_FIELD(p, void **, 0x4C) = p + 0x48;
        Pane_Create(p + 0x160);
        Camera_Create(p + 0x240);
        AmbientLight_Init(p + 0x500);
        DirectionalLight_Init(p + 0x540);
            M2C_FIELD(p, f32 *, 0x5A8) = 0.0f;
    M2C_FIELD(p, f32 *, 0x5A4) = 0.0f;
    M2C_FIELD(p, f32 *, 0x5A0) = 0.0f;
        M2C_FIELD(p, f32 *, 0x5AC) = 1.0f;
        M2C_FIELD(p, f32 *, 0x5B0) = 1.0f;
        M2C_FIELD(p, s32 *, 0x5B4) = 2;
        M2C_FIELD(p, u8 *, 0x5B8) = 1;
        M2C_FIELD(p, u8 *, 0x5B9) = 0;
        M2C_FIELD(p, u8 *, 0x5BA) = 0;
        Confetti_Build(p, arg1, arg2, arg3);
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    return p;
}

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
extern void *lbl_1_data_19818[];
extern "C" Obj101DD4 *ConfettiPieceList_Destroy(Obj101DD4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u32 *)lbl_1_data_19818);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder101DD4 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_19824);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* Paper that falls over a scene: every piece is a picture kept in a list of blocks of 64. */
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma fp_contract off
struct Vec_1006F4 {
    f32 x, y, z, w;
    Vec_1006F4() {}
    Vec_1006F4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_1006F4 &operator=(const Vec_1006F4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void clear() { x = y = z = 0.0f; w = 1.0f; }
    Vec_1006F4(const Vec_1006F4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
} __attribute__((aligned(16)));
/* one image and one palette for each kind of paper */
extern s32 images_1006F4[3] ;
extern s32 palettes_1006F4[3] ;
struct Piece_1006F4 {
    virtual void v08(s32);
    virtual void v0C();
    virtual void show(s32);     /* 0x10 */
    u8 pad4[0xF0 - 4];
    u8 *picture;                /* 0xF0 */
    u8 padF4[0xC];
    Vec_1006F4 pos;             /* 0x100 */
    Vec_1006F4 speed;
    Vec_1006F4 wind;            /* 0x120 */
    Vec_1006F4 push;
    Vec_1006F4 angle;           /* 0x140 */
    Vec_1006F4 spin;
    f32 sway;                   /* 0x160 */
    u8 pad164[0xC];
    Vec_1006F4 scale;           /* 0x170 */
    Vec_1006F4 colour;
    f32 alpha;                  /* 0x190 */
    u8 fading;
};
struct PieceBlock_1006F4 {
    void *vt;
    PieceBlock_1006F4 *next;
    PieceBlock_1006F4 *prev;
    Piece_1006F4 *items[64];
};
struct PieceIter_1006F4;
struct PieceList_1006F4 {
    void *vt;
    u32 count;
    u32 blocks;
    s32 used;                   /* in the last block */
    PieceBlock_1006F4 first;    /* 0x10 */
    Piece_1006F4 *&at(u32 n, u32 rest) {
        PieceBlock_1006F4 *block = &first;
        for (u32 j = 0; j < n; j++) block = block->next;
        return block->items[rest];
    }
};
struct PieceIter_1006F4 {
    u32 index;
    PieceList_1006F4 *list;
    PieceIter_1006F4(u32 i, PieceList_1006F4 *l) : index(i), list(l) {}
    Piece_1006F4 *operator*() {
        u32 n = index / 64;
        u32 rest = index % 64;
        PieceBlock_1006F4 *block = &list->first;
        for (u32 j = 0; j < n; j++) block = block->next;
        return block->items[rest];
    }
    Piece_1006F4 *piece() {
        u32 rest = index % 64;
        u32 n = index / 64;
        return list->at(n, rest);
    }
    PieceIter_1006F4 &operator++() { ++index; return *this; }
    bool differs(const PieceIter_1006F4 *o) const {
        bool same = false;
        u32 other = o->index;
        if (list == o->list && index == other) same = true;
        return !same;
    }
};
struct Paper_1006F4 {
    u8 pad0[0x38];
    PieceList_1006F4 pieces;    /* 0x38 */
    u8 pad154[0x160 - 0x154];
    u8 node[0xE0];              /* 0x160 */
    u8 camera[0x2C0];           /* 0x240 */
    u8 lightA[0x40];            /* 0x500 */
    u8 lightB[0x40];
    Vec_1006F4 lightDir;        /* 0x580 */
    u8 pad590[0x10];
    Vec_1006F4 origin;          /* 0x5A0 */
    f32 strength;               /* 0x5B0 */
    s32 kind;
    u8 settles;                 /* 0x5B8 */
    u8 once;
    u8 stopped;                 /* 0x5BA */
    void renew(PieceIter_1006F4);
};
extern "C" {
void TexQuad_Show(void *, s32);
void Node_SetAlpha(void *, f32);
void Node3D_SetScale(void *, void *);
void Confetti_ResetPiece(Piece_1006F4 *, f32, s32);
extern void Confetti_MovePiece(u8 *);
extern void Vec_AddSelf(void *, void *);
extern double sin(double);
void Vec_Add(void *, void *, void *);
void Node3D_SetPosition(void *, void *);
void Node3D_SetRotation(void *, void *);
}
static inline f64 abs_1006F4(f64 x) { return __fabs(x); }
static inline Vec_1006F4 *setVec_1006F4(Vec_1006F4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
    return v;
}
static inline void show_1006F4(Piece_1006F4 *piece, s32 on) {
    piece->show(on);
    TexQuad_Show(piece->picture, on);
}
static inline void start_1006F4(Piece_1006F4 *piece, s32 on) {
    show_1006F4(piece, on);
    if (on) {
        piece->alpha = 1.5f;
    } else {
        piece->alpha = 0.0f;
    }
    Node_SetAlpha(piece->picture + 0x160, piece->alpha);
    piece->fading = 0;
}

/* the piece lies flat on the floor from now on */
static inline void lie_1006F4(Piece_1006F4 *piece) {
    Vec_1006F4 size;
    Vec_1006F4 at;
    Vec_1006F4 offset;
    piece->fading = 1;
    piece->angle.x = 1.5707964f;
    piece->angle.z = 0.0f;
    Node3D_SetScale(piece, setVec_1006F4(&size, 1.5f, 1.5f, 1.5f));
    Vec_Add(&at, &piece->pos, setVec_1006F4(&offset, 15.0f * (f32)sin(piece->sway), 0.0f, 0.0f));
    Node3D_SetPosition(piece, &at);
    Node3D_SetRotation(piece, &piece->angle);
}
static inline bool falling_1006F4(Piece_1006F4 *piece) { return !(piece->pos.y - 0.04f * piece->pos.z > -20.0f); }
static inline bool gone_1006F4(Piece_1006F4 *piece) { return piece->alpha <= 0.0f; }
/* a piece that has gone starts again from above, or hides for good */
inline void Paper_1006F4::renew(PieceIter_1006F4 it) {
    if (once) {
        show_1006F4(*it, 0);
    } else {
        Confetti_ResetPiece(*it, strength, kind);
        Vec_AddSelf(&(*it)->pos, &origin);
        Piece_1006F4 *piece = *it;
        s32 on = stopped == 0;
        start_1006F4(piece, on);
    }
}
#pragma ppc_iro_level 4
#pragma use_lmw_stmw on
/* Paper that falls over a scene: every piece is a picture kept in a list of blocks of 64. */

/* one image and one palette for each kind of paper */
extern "C" {
void Node3D_Destroy(void *, s32);
void Camera_Destroy(void *, int);
void Pane_Destroy(void *, int);
void UpdateTask_Destroy(void *, int);
}
struct Deleted_1002F4 { virtual void vf08(s32); };
struct Iter_1002F4 {
    PieceList_1006F4 *list;
    u32 index;
    Piece_1006F4 *&operator*() {
        Iter_1002F4 *it = this;
        u32 k;
        u32 block = it->index >> 6;
        PieceBlock_1006F4 *p = (PieceBlock_1006F4 *)((u8 *)it->list + 0x10);
        u32 slot = it->index & 0x3F;
        for (k = 0; k < block; k++) {
            p = p->next;
        }
        return p->items[slot];
    }
};
static inline bool same_1002F4(const Iter_1002F4 *a, PieceList_1006F4 *list, u32 index) {
    return a->list == list && a->index == index;
}
static inline void clear_1002F4(PieceList_1006F4 *list) {
    list->first.prev->next = 0;
    Deleted_1002F4 *old = (Deleted_1002F4 *)list->first.next;
    list->first.prev = 0;
    if (old != 0) old->vf08(1);
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
extern "C" void *Confetti_Destroy(Paper_1006F4 *self, s32 mode) {
    if (self != 0) {
        *(void **)self = ((u32 *)lbl_1_data_197F0);
        Iter_1002F4 it;
        it.index = 0;
        it.list = &self->pieces;
        while (!same_1002F4(&it, &self->pieces, self->pieces.count)) {
            Piece_1006F4 *piece = *it;
            if (piece->picture != 0) {
                if (piece->picture != 0) {
                    ((Deleted_1002F4 *)piece->picture)->vf08(1);
                }
                piece->picture = 0;
            }
            if (*it != 0) {
                Piece_1006F4 *gone = *it;
                if (gone != 0) {
                    Node3D_Destroy(gone, -1);
                    Memory_Delete(gone);
                }
                *it = 0;
            }
            it.index++;
        }
        clear_1002F4(&self->pieces);
        ((void (*)(void *, s32))DirectionalLight_Destroy)(self->lightB, -1);
        ((void (*)(void *, s32))AmbientLight_Destroy)(self->lightA, -1);
        Camera_Destroy(self->camera, -1);
        Pane_Destroy(self->node, -1);
        Obj101DD4 *held = (Obj101DD4 *)&self->pieces;
        if (held != 0) {
            if (held != 0) {
                held->vtbl = ((u32 *)lbl_1_data_19818);
                held->link->unk4 = 0;
                held->link = 0;
                if (held->holder.obj != 0) held->holder.obj->vf08(1);
                Holder101DD4 *h = &held->holder;
                held->unk4 = 0;
                held->unk8 = 1;
                held->unkC = 0;
                h->obj = 0;
                held->link = 0;
                if (h != 0) {
                    held->holder.vtbl = ((u32 *)lbl_1_data_19824);
                    if (held->holder.obj != 0) {
                        if (held->holder.obj != 0) held->holder.obj->vf08(1);
                        held->holder.obj = 0;
                    }
                }
            }
        }
        UpdateTask_Destroy(self, 0);
        if (mode > 0) Memory_Delete(self);
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

extern "C" void Confetti_Update(Paper_1006F4 *self) {
    for (PieceIter_1006F4 it(0, &self->pieces); it.differs(&PieceIter_1006F4(self->pieces.count, &self->pieces)); ++it) {
        if (falling_1006F4(it.piece())) {
            if (self->settles) {
                lie_1006F4(it.piece());
            } else {
                Confetti_MovePiece((u8 *)it.piece());
                it.piece()->fading = 1;
            }
        } else {
            Confetti_MovePiece((u8 *)it.piece());
        }
        Vec_1006F4 pos = it.piece()->pos;
        if (self->stopped) {
            it.piece()->fading = 1;
        } else if (pos.z > 410.0f) {
            self->renew(it);
        } else if (pos.z < -2200.0f) {
            if ((f32)abs_1006F4(pos.x) > 200.0f + 0.05f * (f32)abs_1006F4(pos.z)) {
                it.piece()->fading = 1;
            }
        }
        Piece_1006F4 *piece = it.piece();
        if (piece->fading) {
            piece->alpha -= 0.01f;
            if (piece->alpha < 0.0f) piece->alpha = 0.0f;
        } else {
            piece->alpha += 0.01f;
            if (piece->alpha > 1.0f) piece->alpha = 1.0f;
        }
        Node_SetAlpha(piece->picture + 0x160, piece->alpha);
        if (gone_1006F4(piece)) {
            self->renew(it);
        }
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset


extern "C" void Confetti_End(void) {
}

extern "C" void Vec_ScaleSelf(void *, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Scale2(void *, void *, f32);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x) {
    v[0] = x;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    return v;
}
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct Colour_1012BC {
    f32 r, g, b, a;
    Colour_1012BC(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
#define WHITE_1012BC Colour_1012BC(1.0f, 1.0f, 1.0f, 1.0f)
extern "C" {
void Node_SetColor(void *, void *);
void Vec4_Set(void *, f32, f32, f32, f32);
void Vec_NormalizeSelf(void *);
void Camera_SetLookAt(void *, void *, void *, void *);
void Camera_SetScissor(void *, s32);
void Node3D_Init(void *);
void *TexQuad_New(void *, void *, void *, s32, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC);
void TexQuad_SetIgnoreParent(void *, s32);
void *TexQuad_GetModel(void *);
void Node_SetDrawPass(void *, s32);
void *TexQuad_GetRenderState(void *);
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetBlend(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
f32 Random_GetFloatRange_800195E4(f32, f32);
}
static inline void setColour_1012BC(void *to, const Vec_1006F4 &colour) { Node_SetColor(to, (void *)&colour); }
static inline void makePicture_1012BC(Piece_1006F4 *piece, void *image, void *palette) {
    piece->picture = (u8 *)TexQuad_New(piece, image, palette, 16);
}
static inline Piece_1006F4 *newPiece_1012BC() {
    Piece_1006F4 *piece = (Piece_1006F4 *)Memory_NewInHeap(sizeof(Piece_1006F4), 1);
    if (piece != 0) {
        Node3D_Init(piece);
        piece->pos.clear();
        piece->speed.clear();
        piece->wind.clear();
        piece->push.clear();
        piece->angle.clear();
        piece->spin.clear();
        piece->scale.clear();
        piece->colour.x = piece->colour.y = piece->colour.z = piece->colour.w = 1.0f;
    }
    return piece;
}
static inline PieceBlock_1006F4 *newBlock_1012BC() {
    PieceBlock_1006F4 *block = (PieceBlock_1006F4 *)Memory_NewInHeap(sizeof(PieceBlock_1006F4), 1);
    if (block != 0) {
        block->vt = ((u32 *)lbl_1_data_19824);
        block->prev = block;
        block->next = block;
    }
    return block;
}
/* false when there is no memory for another block */
static inline bool add_1012BC(PieceList_1006F4 *list, Piece_1006F4 *piece) {
    list->first.prev->items[list->used] = piece;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        PieceBlock_1006F4 *block = newBlock_1012BC();
        if (block == 0) return false;
        block->prev = list->first.prev;
        block->next = &list->first;
        list->first.prev->next = block;
        list->first.prev = block;
        list->blocks++;
        list->used = 0;
    }
    return true;
}
/* lights, camera and all the pieces of paper */
extern "C" void Confetti_Build(void *arg0, s32 parent, s32 count, s32 view) {
    Paper_1006F4 *self = (Paper_1006F4 *)arg0;
    Screen_AttachNode(self->lightA, parent);
    Node_SetColor(self->lightA, &Vec_1006F4(0.63f, 0.63f, 0.63f));
    Screen_AttachNode(self->lightB, parent);
    Node_SetColor(self->lightB, &Vec_1006F4(0.4f, 0.4f, 0.4f));
    Vec4_Set(&self->lightDir, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(&self->lightDir);
    Vec_1006F4 eye, target, up;
    eye = Vec_1006F4(0.0f, 50.0f, 400.0f);
    target = Vec_1006F4(0.0f, 50.0f, -2000.0f);
    up = Vec_1006F4(0.0f, 1.0f, 0.0f);
    Screen_AttachNode(self->camera, parent);
    Camera_SetLookAt(self->camera, &eye, &target, &up);
    Camera_SetScissor(self->camera, view);
    Screen_AttachNode(self->node, (s32)self->camera);
    f32 alpha = 1.5f;
    for (s32 i = 0; i < count; i++) {
        Piece_1006F4 *piece = newPiece_1012BC();
        s32 kind = self->kind;
        Screen_AttachNode(piece, (s32)self->camera);
        piece->show(1);
        void *image = FileData_LoadTexture(0xED0, images_1006F4[kind]);
        void *palette = FileData_LoadPalette(0xED0, palettes_1006F4[kind]);
        makePicture_1012BC(piece, image, palette);
        TexQuad_SetIgnoreParent(piece->picture, 0);
        Node_SetDrawPass(TexQuad_GetModel(piece->picture), 8);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        RenderState_SetBlend(TexQuad_GetRenderState(piece->picture), 1);
        TexQuad_Show(piece->picture, 0);
        TexQuad_SetSize(piece->picture, 13.0f, 8.0f);
        setColour_1012BC(piece->picture + 0x160, Vec_1006F4(1.0f, 1.0f, 1.0f));
        Confetti_ResetPiece(piece, self->strength, self->kind);
        show_1006F4(piece, 1);
        piece->alpha = alpha;
        Node_SetAlpha(piece->picture + 0x160, piece->alpha);
        piece->fading = 0;
        piece->pos.y += Random_GetFloatRange_800195E4(0.0f, 250.0f);
        add_1012BC(&self->pieces, piece);
    }
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern "C" void Confetti_MovePiece(u8 *arg0) {
    f32 scaled[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 ofs[4] __attribute__((aligned(16)));
    f32 s;

    Vec_AddSelf(arg0 + 0x100, arg0 + 0x110);
    Vec_AddSelf(arg0 + 0x110, arg0 + 0x130);
    Vec_ScaleSelf(arg0 + 0x130, 0.65f);
    Vec_Subtract(diff, arg0 + 0x110, arg0 + 0x120);
    Vec_Scale2(scaled, diff, 0.15f);
    Vec_SubtractSelf(arg0 + 0x110, scaled);
    Vec_AddSelf(arg0 + 0x140, arg0 + 0x150);
    if (*(f32 *)(arg0 + 0x140) < -3.1415927f) {
        *(f32 *)(arg0 + 0x140) += 3.1415927f;
    }
    if (*(f32 *)(arg0 + 0x140) > 3.1415927f) {
        *(f32 *)(arg0 + 0x140) -= 3.1415927f;
    }
    if (*(f32 *)(arg0 + 0x144) < -3.1415927f) {
        *(f32 *)(arg0 + 0x144) += 3.1415927f;
    }
    if (*(f32 *)(arg0 + 0x144) > 3.1415927f) {
        *(f32 *)(arg0 + 0x144) -= 3.1415927f;
    }
    if (*(f32 *)(arg0 + 0x148) < -3.1415927f) {
        *(f32 *)(arg0 + 0x148) += 3.1415927f;
    }
    if (*(f32 *)(arg0 + 0x148) > 3.1415927f) {
        *(f32 *)(arg0 + 0x148) -= 3.1415927f;
    }
    *(f32 *)(arg0 + 0x160) += 0.05235988f;
    s = sin(*(f32 *)(arg0 + 0x160));
    Vec_Add(pos, arg0 + 0x100, Vec4f_SetX101808(ofs, 15.0f * s));
    Node3D_SetPosition(arg0, pos);
    Node3D_SetRotation(arg0, arg0 + 0x140);
}
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
#pragma fp_contract off
extern "C" {
f32 Random_GetFloatRange_800195E4(f32, f32);
void TexQuad_SetImage(void *, void *);
void TexQuad_SetPalette(void *, void *);
void Node_SetColor(void *, void *);
void TexQuad_SetSize(void *, f32, f32);
void *TexQuad_GetRenderState(void *);
void RenderState_SetBlendMode(void *, s32);
void Vec_NormalizeSelf(void *);
}
extern f32 lbl_1_bss_82F0;
#define random_1019A8 Random_GetFloatRange_800195E4
static inline void place_1019A8(Piece_1006F4 *piece) {
    Vec_1006F4 offset;
    Vec_1006F4 at;
    Vec_Add(&at, &piece->pos, setVec_1006F4(&offset, 15.0f * (f32)sin(piece->sway), 0.0f, 0.0f));
    Node3D_SetPosition(piece, &at);
    Node3D_SetRotation(piece, &piece->angle);
}
/* a new piece starts above the scene, with its own speed, turn, picture and colour */
extern "C" void Confetti_ResetPiece(Piece_1006F4 *piece, f32 strength, s32 kind) {
    lbl_1_bss_82F0 += 0.7853982f;
    f32 wave = sin(lbl_1_bss_82F0);
    piece->pos.x = 300.0f * wave + random_1019A8(-20.0f, 20.0f);
    piece->pos.y = 350.0f;
    piece->pos.z = random_1019A8(0.0f, -2500.0f);
    piece->speed.x = random_1019A8(2.0f, -2.0f);
    piece->speed.y = random_1019A8(-1.3f, -3.5f);
    piece->speed.z = random_1019A8(-10.0f, 10.0f);
    Vec_ScaleSelf(&piece->speed, strength);
    piece->push = Vec_1006F4(0.0f, 0.0f, 0.0f);
    piece->angle.x = random_1019A8(-3.1415927f, 3.1415927f);
    piece->angle.y = random_1019A8(-3.1415927f, 3.1415927f);
    piece->angle.z = random_1019A8(-3.1415927f, 3.1415927f);
    piece->spin.x = random_1019A8(-0.12566371f, 0.12566371f);
    piece->spin.y = random_1019A8(-0.12566371f, 0.12566371f);
    piece->spin.z = random_1019A8(-0.12566371f, 0.12566371f);
    piece->scale = Vec_1006F4(1.0f, 1.0f, 1.0f);
    void *palette;
    void *image;
    image = FileData_LoadTexture(0xED0, images_1006F4[kind]);
    palette = FileData_LoadPalette(0xED0, palettes_1006F4[kind]);
    TexQuad_SetImage(piece->picture, image);
    TexQuad_SetPalette(piece->picture, palette);
    switch (kind) {
    case 0:
        piece->colour.x = random_1019A8(0.7f, 1.0f);
        piece->colour.z = random_1019A8(0.6f, piece->colour.x);
        piece->colour.y = random_1019A8(0.5f, piece->colour.z);
        piece->colour.w = 1.0f;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 12.0f, 12.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    case 1:
        piece->colour.y = random_1019A8(0.2f, 0.6f);
        piece->colour.x = random_1019A8(0.2f, piece->colour.y);
        if (piece->colour.x > piece->colour.y) piece->colour.x = piece->colour.y;
        piece->colour.z = random_1019A8(0.0f, piece->colour.x);
        piece->colour.w = 1.0f;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 16.0f, 16.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    case 2: {
        Vec_1006F4 colour;
        colour.clear();
        colour.x = random_1019A8(0.0f, 1.0f);
        colour.y = random_1019A8(0.0f, 1.0f);
        colour.z = random_1019A8(0.0f, 1.0f);
        Vec_NormalizeSelf(&colour);
        piece->colour.w = 1.0f;
        piece->colour.x = colour.x;
        piece->colour.y = colour.y;
        piece->colour.z = colour.z;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 13.0f, 8.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    }
    }
    piece->sway = 0.0f;
    piece->wind = piece->speed;
    place_1019A8(piece);
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


extern "C" Obj101DD4 *ConfettiPieceList_DestroyBase(Obj101DD4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u32 *)lbl_1_data_19818);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder101DD4 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_19824);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern void *LayerGroup_Create(void *, s32);
extern void Pane_Destroy(void *, int);
extern s32 Pane_SetRoot(void *);
#pragma scheduling on
#pragma cplusplus on
extern "C" void *ConfettiPieceList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C *obj = M2C_FIELD(arg0, VObjFDA2C **, 4);
        M2C_FIELD(arg0, void **, 0) = &((u32 *)lbl_1_data_19824)[0];
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma scheduling reset

void *LayerGroup_New(void *arg0, s32 arg1) {
    void *p = Memory_NewInHeap(0x4E0, 1);
    if (p != NULL) {
        p = LayerGroup_Create(p, arg1);
    }
    if (p == NULL) {
        return NULL;
    }
    if (arg0 != NULL) {
        Screen_AttachNode(p, (s32)arg0);
    }
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 images_1006F4[3] = { 0x40000280, 0x40000500, 0x40000020 };
s32 palettes_1006F4[3] = { 0x400004e0, 0x40000760, 0x40000044 };
void *lbl_1_data_197F0[7] = {
    0, 0, (void *)Confetti_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Confetti_Update, (void *)Confetti_End
};
void *lbl_1_data_1980C[3] = { 0, 0, (void *)ConfettiPieceList_Destroy };
void *lbl_1_data_19818[3] = { 0, 0, (void *)ConfettiPieceList_DestroyBase };
void *lbl_1_data_19824[3] = { 0, 0, (void *)ConfettiPieceList_DestroyBlock };
f32 lbl_1_bss_82F0;
