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
extern void *lbl_1_data_196A0[];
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
#pragma cplusplus on
class VFCBD8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
extern "C" {
void Screen_AttachNode(void *, s32);
s32 PlayerPlate_GetWidth(void *);
void *PlayerPlate_New(void *, s32);
void *FormIcon_New(void *, s32);
void *StaminaBar_New(void *);
void StaminaBar_SetPercent(void *, s32);
void *RotationBadge_New(void *);
void RotationBadge_SetNumber(void *, s32);
void *WarmUpGauge_New(void *);
void WarmUpGauge_SetValue(void *, s32);

}
#pragma cplusplus reset

u8 *PlayerRow_GetRoleIcon(u8 *arg0);

extern u8 lbl_1_data_19110[];
extern void PlainScreen_Create(void*);

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Match_SetConditionChoice(...);
extern "C" s32 MatchOptions_ApplyPreset(...);
extern "C" s32 MatchOptions_ResetDefaults(...);
extern "C" s32 Match_SetOptionsAtStart(...);
extern "C" s32 Match_GetCustomOptions(...);
extern "C" int Input_GetControllerType(s32);
extern "C" s32 Match_GetRules(...);
extern "C" s32 Match_GetCpuCustomOptions(...);
extern "C" s32 Match_SetOptions(...);
extern "C" s32 Match_GetOptions(...);
extern "C" int Match_GetControlMode(void);
extern "C" s32 MatchOptions_InitForMatch(...);
#pragma legacy_struct_alignment on
struct CFD1CC {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void f(void *, s32);
};
typedef struct { u8 b[0x19]; } SFD1CC;
typedef struct { u32 top : 3; u32 rest : 29; } FFD1CC;

#pragma legacy_struct_alignment reset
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

/* Loads a button icon picture for the pre-match lineup menus. */
void* LineupMenu_GetButtonPicture(s32 arg0) {
    return Picture_ResolveData(0x6A6, lbl_1_data_19558[arg0]);
}

extern s32 Roster_CountTeamPlayers(u8);
extern void *Roster_GetTeamSlot(u8, s16);
#pragma push
#pragma cplusplus on
/* Loads a button icon picture for the in-match substitution menus. */
extern "C" void* PauseLineup_GetButtonPicture(s32 arg0) {
    switch (arg0) {
    case 0x14:
        return 0;
    default:
        return Picture_ResolveData(0x6B0, lbl_1_data_1958C[arg0]);
    }
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline on
/* Initializes the popup keyboard used to name a custom pitch in Success mode. */
extern "C" void *PitchNameKeyboard_Create(void * arg0, void *__restrict arg1, s32 arg2) {
    u8 *p;
    p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_196A0);
    __construct_array(p + 0x50, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Pane_Create(p + 0x480);
    SlideGroup_Create(p + 0x560);
    Task_Start(arg0, arg1, -1);
    *(s32 *)(p + 0x470) = arg2;
    *(s32 *)(p + 0x46C) = 1;
    *(s32 *)(p + 0x58C) = 1;
    *(u8 *)(p + 0x5A4) = 0;
    *(s32 *)(p + 0x588) = 9;
    *(s32 *)(p + 0x584) = 0;
    *(s32 *)(p + 0x580) = 0;
    *(s32 *)(p + 0x57C) = 0;
    *(s32 *)(p + 0x468) = 0;
    for (s32 i = 0; i < 9; i++) {
        ((u16 *)(p + 0x590))[i] = 0;
    }
    ((u16 *)(p + 0x590))[9] = 0xFFFF;
    FileLoader_Request(Engine_GetFiles(), 0x6AE);
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Clears cursor references when a blinking cursor child of the pitch-name keyboard closes. */
void PitchNameKeyboard_OnChildEvent(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == *(void **)((u8 *)arg0 + 0x454)) {
            *(void **)((u8 *)arg0 + 0x454) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x458)) {
            *(void **)((u8 *)arg0 + 0x458) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x45C)) {
            *(void **)((u8 *)arg0 + 0x45C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x460)) {
            *(void **)((u8 *)arg0 + 0x460) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x464)) {
            *(void **)((u8 *)arg0 + 0x464) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Destroys the pitch-name popup keyboard and frees its UI parts. */
void *PitchNameKeyboard_Destroy(void *arg0, int arg1) {
    extern void SlideGroup_Destroy(void *, int);
    extern void Pane_Destroy(void *, int);
    extern void Picture_Destroy(void *, int);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void UpdateTask_Destroy(void *, int);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        SlideGroup_Destroy((u8 *)arg0 + 0x560, -1);
        Pane_Destroy((u8 *)arg0 + 0x480, -1);
        __destroy_arr((u8 *)arg0 + 0x50, Picture_Destroy, 0x100, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
typedef struct { s16 x, y; } PFF258;
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void *BlinkPicture_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, f32 arg7, f32 arg8);
extern "C" PFF258 *Layout_GetPlace(s32, s32);
extern "C" PFF258 *Layout_GetPlace(s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void Color_SetAlpha(void *arg0, f32 arg1);
extern "C" void Color_Copy(f32 *arg0, f32 *arg1);
extern "C" void Screen_DetachNode(void *);
typedef struct { f32 d[4]; } __attribute__((aligned(16))) VecFE250;
extern "C" {
extern const s32 lbl_1_rodata_14CE8;
VecFE250 *Math_SetFourFloats(void *, f32, f32, f32, f32);
void *Math_SetRect(void *, f32, f32, f32, f32);
void Quad_SetRect(void *, void *);
void Quad_SetCornerColor(void *, s32, void *);
void *Quad_Create(void *);
void *BigText_Add(void *, s32, s32, s32, s32);
void Text_SetLetterSpacing(void *, s32);
void SlideGroup_Add(void *, void *);
}
/* Builds the background, panels, blinking cursors, and text display for the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_Build(u8 *self) {
    s32 i;
    Screen_AttachNode(self + 0x480, *(s32 *)(self + 0x470));
    for (i = 0; i < 4; i++) {
        Screen_DetachNode(self + 0x50 + i * 0x100);
        *(s32 *)(self + i * 4 + 0x38) = 0;
    }
    {
        void *p = Memory_New(0x100);
        if (p != 0) {
            p = Quad_Create(p);
        }
        *(void **)(self + 0x468) = p;
        Screen_AttachNode(p, (s32)(self + 0x480));
    }
    {
        VecFE250 t;
        Quad_SetRect(*(void **)(self + 0x468), Math_SetRect(&t, 0.0f, 0.0f, 512.0f, 448.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)(self + 0x468), 0, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)(self + 0x468), 1, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)(self + 0x468), 2, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)(self + 0x468), 3, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    Screen_AttachNode(self + 0x50, (s32)(self + 0x480));
    *(void **)(self + 0x38) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x38), 0x6AE, 0x40040470);
    SurfBuilder_AddGroup(*(void **)(self + 0x38), 0x6AE, 0x40000CC4);
    SurfBuilder_AddGroup(*(void **)(self + 0x38), 0x6AE, 0x400427A0);
    SurfBuilder_AddGroup(*(void **)(self + 0x38), 0x6AE, 0x40005A30);
    Picture_Load(self + 0x50, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x38), 1));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x50, 0);
    switch (((u8 *)gGameState)[0x2B8]) {
    case 1:
            Screen_AttachNode(self + 0x150, (s32)(self + 0x480));
            *(void **)(self + 0x3C) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x3C), 0x6AE, 0x40027658);
            Picture_Load(self + 0x150, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x3C), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x150, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x150, 0);
            Screen_AttachNode(self + 0x250, (s32)(self + 0x480));
            *(void **)(self + 0x40) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x40), 0x6AE, 0x400276C4);
            Picture_Load(self + 0x250, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x40), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x250, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x250, 0);
        break;
    case 2:
            Screen_AttachNode(self + 0x150, (s32)(self + 0x480));
            *(void **)(self + 0x3C) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x3C), 0x6AE, 0x40032A74);
            Picture_Load(self + 0x150, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x3C), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x150, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x150, 0);
            Screen_AttachNode(self + 0x250, (s32)(self + 0x480));
            *(void **)(self + 0x40) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x40), 0x6AE, 0x40032AE0);
            Picture_Load(self + 0x250, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x40), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x250, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x250, 0);
        break;
    case 3:
            Screen_AttachNode(self + 0x150, (s32)(self + 0x480));
            *(void **)(self + 0x3C) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x3C), 0x6AE, 0x4003B74C);
            Picture_Load(self + 0x150, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x3C), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x150, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x150, 0);
            Screen_AttachNode(self + 0x250, (s32)(self + 0x480));
            *(void **)(self + 0x40) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(*(void **)(self + 0x40), 0x6AE, 0x4003B7B8);
            Picture_Load(self + 0x250, 0x6AE, (s32)SurfBuilder_Build(*(void **)(self + 0x40), 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x250, (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + 0x250, 0);
        break;
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000A0);
        *(void **)(self + 0x460) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32, f32))BlinkPicture_New)(self, self + 0x480, 0x6AE, 0x40000E08, 0x40000E74, 8, 0, (f32)q[0], (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000AC);
        *(void **)(self + 0x464) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32, f32))BlinkPicture_New)(self, self + 0x480, 0x6AE, 0x40000EE0, 0x40000F4C, 8, 0, (f32)q[0], (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000B0);
        *(void **)(self + 0x458) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32, f32))BlinkPicture_New)(self, self + 0x480, 0x6AE, 0x40000D30, 0x40000D9C, 8, 0, (f32)q[0], (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400056D0);
        *(void **)(self + 0x454) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32, f32))BlinkPicture_New)(self, self + 0x480, 0x6AE, 0x40005B08, 0x40005A9C, 8, 0, (f32)q[0], (f32)q[1]);
    }
    *(void **)(self + 0x45C) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32, f32))BlinkPicture_New)(self, self + 0x480, 0x6AE, 0x4000610C, 0x40005E8C, 8, 0, 0.0f, 0.0f);
    *(void **)(self + 0x450) = BigText_Add(self + 0x480, 0x80, (u16)lbl_1_rodata_14CE8, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(self + 0x450), 0);
    Text_SetLetterSpacing(*(void **)(self + 0x450), -4);
    {
        s16 *q = (s16 *)Layout_GetPlace(0x6AE, 0x400000B0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0x450), (f32)(q[0] - 1), (f32)(q[1] - 3));
    }
    SlideGroup_Add(self + 0x560, self + 0x480);
    SlideGroup_Start(self + 0x560, self + 0x480, 1, 1, 0, 5);
}
#pragma cplusplus reset


/* Sets the transparency value of a four-component color. */
void Color_SetAlpha(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = arg1;
}

extern void Color_CopyFloats(f32 *, f32 *);
/* Copies a four-component color value into another color. */
void Color_Copy(f32 *arg0, f32 *arg1) {
    Color_CopyFloats(arg0, arg1);
}

#pragma scheduling off
/* Copies four floating-point color channels from one color to another. */
void Color_CopyFloats(f32* arg0, f32* arg1) {
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    a = arg1[0];
    b = arg1[1];
    c = arg1[2];
    d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

extern void* BlinkPicture_CreateFromLayouts(void*, f32, f32, void*, void*, void*, void*, void*, void*);
#pragma scheduling on
#pragma use_lmw_stmw on
/* Allocates and attaches a blinking picture widget from two layout pictures. */
void *BlinkPicture_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, f32 arg7, f32 arg8) {
    void *p = Memory_New(0x260);
    if (p != 0) {
        p = BlinkPicture_CreateFromLayouts(p, arg7, arg8, arg1, arg2, arg3, arg4, arg5, arg6);
    }
    Task_Start(p, arg0, -1);
    M2C_FIELD(p, void **, 0x258) = p;
    return p;
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
/* Enables user input on the pitch-name keyboard once it finishes appearing. */
void PitchNameKeyboard_StartInput(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x46C) = 5;
}
#pragma push
#pragma cplusplus  on
#pragma scheduling 750
class VFEE08 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u16 *);
};
struct ObjFEE08 {
    u8 pad0[0x450];
    VFEE08 *view;
    u8 pad454[0x18];
    s32 x46c;
    u8 pad470[0x10];
    u8 x480[0xe0];
    u8 x560[0x1c];
    s32 col;
    s32 row;
    s32 x584_pad;
    s32 x588;
    u8 pad58c[4];
    u16 name[10];
    u8 x5a4;
};
extern u16 keysFEE08[5][20] ;
typedef struct ObjFEE08 ObjFEE08;
typedef struct SFF258 SFF258;
#pragma cplusplus on
struct ObjFEB80 { virtual ~ObjFEB80(); };
struct SelfFEB80 { u8 pad0[0x468]; ObjFEB80 *obj; s32 state; u8 pad470[0x10]; u8 f480[0xE0]; u8 f560[0x44]; u8 f5a4; };
extern "C" {
void *Engine_GetFiles(void);
s32 FileLoader_IsLoaded(void *, s32);
void PitchNameKeyboard_Build(u8 *);
void SlideGroup_Add(void *, void *);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
void Quad_SetCornerColor(void *, s32, void *);
void fn_800224D4(void *, int);
void PitchNameKeyboard_HandleConfirm(u8 *);
void PitchNameKeyboard_HandleKeys(ObjFEE08 *);
void PitchNameKeyboard_UpdateCursors(SFF258 *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void Color_SetAlpha(void *, f32);
void Color_Copy(f32 *, f32 *);
}
#define SET_FEB80(i) { VecFE250 c; VecFE250 t; ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f)); Quad_SetCornerColor(s->obj, i, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.5f)); }
/* Runs the state machine that opens, updates, and closes the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_Update(SelfFEB80 *s) {
    switch (s->state) {
    case 1:
        if (FileLoader_IsLoaded(Engine_GetFiles(), 0x6AE)) {
            PitchNameKeyboard_Build((u8 *)s);
            s->state = 3;
        }
        break;
    case 2:
        SlideGroup_Add(s->f560, s->f480);
        SlideGroup_Start(s->f560, s->f480, 1, 1, 0, 5);
        s->state = 3;
        break;
    case 3:
        SlideGroup_Update(s->f560);
        if (SlideGroup_IsOver(s->f560)) {
            s->state = 4;
            SET_FEB80(0)
            SET_FEB80(1)
            SET_FEB80(2)
            SET_FEB80(3)
        }
        break;
    case 5:
        if (s->f5a4) {
            PitchNameKeyboard_HandleConfirm((u8 *)s);
        } else {
            PitchNameKeyboard_HandleKeys((ObjFEE08 *)s);
        }
        if (s->state == 5) {
            PitchNameKeyboard_UpdateCursors((SFF258 *)s);
        }
        break;
    case 6:
        SlideGroup_Update(s->f560);
        if (SlideGroup_IsOver(s->f560)) {
            s->state = 7;
            if (s->obj != 0) {
                delete s->obj;
                s->obj = 0;
            }
        }
        break;
    case 7:
        fn_800224D4(s, 1);
        break;
    }
}
#pragma cplusplus reset

extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 PitchNameKeyboard_HasText(void *, u16 *);
extern "C" void Sound_Post(s32);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
/* Handles directional movement, letter entry, deletion, and confirmation on the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_HandleKeys(ObjFEE08 *self) {
    s32 col = self->col;
    s32 row = self->row;
    if (Input_IsUpPressed(0)) {
        if (--self->row < 0) self->row = 4;
    } else if (Input_IsDownPressed(0)) {
        if (++self->row >= 5) self->row = 0;
    } else if (Input_IsLeftPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            self->col = 14;
        } else if (--self->col < 0) {
            self->col = 19;
        }
    } else if (Input_IsRightPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            self->col = 0;
        } else if (++self->col >= 20) {
            self->col = 0;
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            if (PitchNameKeyboard_HasText(self, self->name)) {
                self->x5a4 = 1;
                Sound_Post(0x1001);
                self->x46c = 6;
                SlideGroup_Start(self->x560, self->x480, 2, 0, 0, 5);
            } else {
                Sound_Post(0x1003);
            }
        } else {
            self->name[self->x584_pad] = keysFEE08[self->row][self->col];
            self->x584_pad++;
            Sound_Post(0x1001);
            if (self->x584_pad >= self->x588) {
                self->x584_pad = self->x588 - 1;
                self->col = 19;
                self->row = 4;
                col = 19;
                row = 4;
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        if (self->name[self->x584_pad] != 0 || self->x584_pad > 0) Sound_Post(0x1002);
        self->name[self->x584_pad] = 0;
        if (--self->x584_pad < 0) self->x584_pad = 0;
        self->view->v40(self->name);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (--self->x584_pad < 0) self->x584_pad = 0;
        else Sound_Post(0x1004);
    } else if (Input_IsNextTabPressed(0)) {
        self->x584_pad++;
        if (self->x584_pad >= self->x588) self->x584_pad = self->x588 - 1;
        else Sound_Post(0x1004);
    }
    if (col != self->col || row != self->row) Sound_Post(0x1000);
    self->view->v40(self->name);
}
#pragma pop
#pragma scheduling reset


#pragma scheduling on
/* Handles Left, Right, Accept, and Cancel on the pitch-name confirmation choice. */
void PitchNameKeyboard_HandleConfirm(u8 *arg0) {
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern void Sound_Post(s32);
    extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
    if (Input_IsLeftPressed(0) != 0) {
        if (*(s32 *)(arg0 + 0x58C) != 0) {
            Sound_Post(0x1000);
        }
        *(s32 *)(arg0 + 0x58C) = 0;
    } else if (Input_IsRightPressed(0) != 0) {
        if (*(s32 *)(arg0 + 0x58C) != 1) {
            Sound_Post(0x1000);
        }
        *(s32 *)(arg0 + 0x58C) = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        *(s32 *)(arg0 + 0x46C) = 6;
        SlideGroup_Start(arg0 + 0x560, arg0 + 0x480, 2, 0, 0, 5);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_Post(0x1002);
        arg0[0x5A4] = 0;
    }
}
#pragma push
#pragma  cplusplus on
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VFF258;
struct VcFF258 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct SFF258 {
    u8 p0[0x350];
    VcFF258 sub;
    u8 p1[0x454 - 0x354];
    u8 *x454;
    u8 *x458;
    u8 *x45c;
    u8 *x460;
    u8 *x464;
    u8 p2[0x57c - 0x468];
    s32 n;
    s32 m;
    s32 k;
    s32 max;
    u8 p3[0x5a4 - 0x58c];
    u8 mode;
};
extern "C" PFF258 *Layout_GetPlace(s32, s32);
extern "C" void BlinkPicture_Hide(void *);
extern "C" void BlinkPicture_SetFrame(u8 *, s32);
extern "C" void BlinkPicture_Show(u8 *);
extern "C" void BlinkPicture_SetPos(u8 *, f32, f32);
extern "C" void Math_ClearVec4(void *);
/* Positions and shows or hides the blinking cursors and arrows of the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_UpdateCursors(SFF258 *self)
{
    VFF258 v;
    PFF258 *p[5];
    Math_ClearVec4(&v);
    p[0] = Layout_GetPlace(0x6ae, 0x400056d0);
    p[1] = Layout_GetPlace(0x6ae, 0x400056d4);
    p[2] = Layout_GetPlace(0x6ae, 0x400056d8);
    p[3] = Layout_GetPlace(0x6ae, 0x400056dc);
    p[4] = Layout_GetPlace(0x6ae, 0x400000b0);
    v.x = p[0]->x + (self->n % 5) * (p[1]->x - p[0]->x) + (self->n / 5) * (p[3]->x - p[0]->x);
    v.y = p[0]->y + self->m * (p[2]->y - p[0]->y);
    switch (self->mode) {
    case 1:
        BlinkPicture_Hide(self->x454);
        BlinkPicture_SetFrame(self->x45c, 1);
        BlinkPicture_SetFrame(self->x458, 1);
        BlinkPicture_SetFrame(self->x460, 1);
        BlinkPicture_SetFrame(self->x464, 1);
        break;
    default:
        if (self->m == 4 && self->n >= 15 && self->n <= 19) {
            BlinkPicture_Hide(self->x454);
            self->sub.v10(0);
            BlinkPicture_Show(self->x45c);
        } else {
            BlinkPicture_Show(self->x454);
            self->sub.v10(1);
            BlinkPicture_Hide(self->x45c);
        }
        BlinkPicture_SetPos(self->x454, v.x, v.y);
        BlinkPicture_SetPos(self->x458, p[4]->x + self->k * 21, p[4]->y);
        BlinkPicture_Show(self->x458);
        if (self->k > 0) BlinkPicture_Show(self->x460);
        else BlinkPicture_SetFrame(self->x460, 1);
        if (self->k == self->max - 1) BlinkPicture_SetFrame(self->x464, 1);
        else BlinkPicture_Show(self->x464);
        break;
    }
}
#pragma ppc_iro_level reset
#pragma pop


/* Hides a blinking picture widget. */
void BlinkPicture_Hide(void *arg0) {
    *((u8 *)arg0 + 0x244) = 0;
}

/* Stops a blinking picture on a specific frame. */
void BlinkPicture_SetFrame(u8 *arg0, s32 arg1) {
    arg0[0x245] = 0;
    *(s32 *)(arg0 + 0x248) = arg1;
}

/* Shows a blinking picture widget and starts it blinking. */
void BlinkPicture_Show(u8 *arg0) {
    arg0[0x244] = 1;
    arg0[0x245] = 1;
}

/* Moves a blinking picture widget to a new screen position. */
void BlinkPicture_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    *(f32 *)(arg0 + 0x238) = arg1;
    *(f32 *)(arg0 + 0x23C) = arg2;
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0 + 0x130, (f32)(f64)arg1 - *(f32 *)(arg0 + 0x250), (f32)(f64)arg2 - *(f32 *)(arg0 + 0x254));
}

/* Checks whether the player has entered at least one character for the pitch name. */
s32 PitchNameKeyboard_HasText(void *a, u16 *p) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 9; i++) {
        if (p[i] != 0) r = 1;
    }
    return r;
}

#pragma cplusplus on
extern "C" void FileLoader_Release(void *, s32);
extern "C" void Task_Kill(void *);
extern "C" void Screen_DetachNode(void *);
struct SFF600 { u8 pad0[0x38]; VObj10D868 *objs[4]; };
#pragma use_lmw_stmw on
/* Unloads the pitch-name keyboard graphics and frees its sprites and cursors. */
extern "C" void PitchNameKeyboard_Cleanup(void *arg0) {
    s32 i;
    FileLoader_Release(Engine_GetFiles(), 0x6AE);
    Screen_DetachNode((u8 *)arg0 + 0x480);
    if (M2C_FIELD(arg0, VObj10D868 **, 0x468) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0x468);
        M2C_FIELD(arg0, VObj10D868 **, 0x468) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x454) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x454));
        M2C_FIELD(arg0, void **, 0x454) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x458) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x458));
        M2C_FIELD(arg0, void **, 0x458) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x45C) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x45C));
        M2C_FIELD(arg0, void **, 0x45C) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x460) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x460));
        M2C_FIELD(arg0, void **, 0x460) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x464) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x464));
        M2C_FIELD(arg0, void **, 0x464) = 0;
    }
    for (i = 0; i < 4; i++) {
        Screen_DetachNode((u8 *)arg0 + 0x50 + i * 0x100);
        if (((SFF600 *)arg0)->objs[i] != 0) {
            delete ((SFF600 *)arg0)->objs[i];
            ((SFF600 *)arg0)->objs[i] = 0;
        }
    }
    if (M2C_FIELD(arg0, VObj10D868 **, 0x450) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0x450);
        M2C_FIELD(arg0, VObj10D868 **, 0x450) = 0;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* lbl_1_data_196C0[];
extern void* StepTask_Destroy(void*, int);
extern void* StepTask_Create(void*);
extern void* PitchNameKeyboard_Create(void*, void*, s32);
#pragma scheduling on
/* Initializes the Success mode task that runs the pitch-naming keyboard. */
void* PitchNameTask_Create(Obj1FF760* arg0, s32 arg1) {
    StepTask_Create(arg0);
    arg0->vt = lbl_1_data_196C0;
    arg0->m44 = arg1;
    arg0->m38 = 1;
    arg0->m48 = 0;
    return arg0;
}
#pragma scheduling on
/* Destroys the pitch-naming task and clears its active instance pointer. */
void* PitchNameTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_82E8[0] = 0;
        StepTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling on
#pragma dont_inline on
/* Starts the Success mode pitch-naming task and attaches it to the caller. */
void PitchNameTask_Start(void* arg0, s32 arg1) {
    void* p = Memory_New(0x4C);
    if (p != 0) {
        p = PitchNameTask_Create(p, arg1);
    }
    lbl_1_bss_82E8[0] = p;
    if (p != 0) {
        lbl_1_bss_82E8[0] = Task_Start(p, arg0, -1);
    }
}
#pragma dont_inline reset
#pragma scheduling off
void* PitchNameTask_GetCurrent(void);
extern void* lbl_1_bss_82E8[];
/* Returns the currently running pitch-naming task, if any. */
void* PitchNameTask_GetCurrent(void) { return lbl_1_bss_82E8[0]; }

#pragma scheduling reset
/* Allocates and starts the pitch-name keyboard owned by the pitch-naming task. */
void PitchNameTask_CreateKeyboard(Obj1FF760* arg0) {
    void* p = Memory_New(0x5B0);
    if (p != 0) {
        p = PitchNameKeyboard_Create(p, arg0, arg0->m44);
    }
    arg0->m48 = (s32)p;
}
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
/* Steps the pitch-naming task and saves the finished pitch name into Success data. */
void PitchNameTask_Update(void *arg0) {
    s32 len;
    s32 i;
    switch (*(s32 *)((u8 *)arg0 + 0x38)) {
    case 1:
        PitchNameTask_CreateKeyboard(arg0);
        *(s32 *)((u8 *)arg0 + 0x38) = 3;
        break;
    case 3:
        if (PitchNameKeyboard_IsReady(*(void **)((u8 *)arg0 + 0x48))) {
            PitchNameKeyboard_StartInput(*(void **)((u8 *)arg0 + 0x48));
            *(s32 *)((u8 *)arg0 + 0x38) = 5;
        }
        break;
    case 5:
        *(s32 *)((u8 *)arg0 + 0x38) = 6;
        break;
    case 6:
        if (PitchNameKeyboard_IsDone(*(void **)((u8 *)arg0 + 0x48))) {
            for (len = 0; ((u16 *)PitchNameKeyboard_GetText(*(char **)((u8 *)arg0 + 0x48)))[len] != 0xFFFF; len++) {
                PitchNameKeyboard_GetText(*(char **)((u8 *)arg0 + 0x48));
            }
            for (i = 0; i < 10; i++) {
                ((BssFF8E0 *)lbl_1_bss_BA58)->name[i] = ((u16 *)PitchNameKeyboard_GetText(*(char **)((u8 *)arg0 + 0x48)))[i];
                if (((BssFF8E0 *)lbl_1_bss_BA58)->name[i] == 0xFFFF) {
                    ((BssFF8E0 *)lbl_1_bss_BA58)->name[i] = lbl_1_rodata_14CF4;
                }
            }
            *(s32 *)((u8 *)arg0 + 0x38) = 9;
        }
        break;
    case 9:
        fn_800224D4(arg0, 1);
        break;
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
/* Checks whether the pitch-name keyboard has finished opening and is ready for input. */
s32 PitchNameKeyboard_IsReady(void *p) { return *(s32 *)((u8 *)p + 0x46c) == 4; }

/* Checks whether the pitch-name keyboard has finished closing. */
s32 PitchNameKeyboard_IsDone(void *p) { return *(s32 *)((u8 *)p + 0x46c) == 7; }

/* Returns the text buffer holding the entered pitch name. */
char *PitchNameKeyboard_GetText(char *p) {
    return p + 0x590;
}

void fn_1_FFA3C(void) {
}

void fn_1_FFA40(void) {}

void fn_1_FFA44(void) {
}

void fn_1_FFA48(void) {
}

#pragma scheduling off

extern void *lbl_1_data_19738[];
extern void *lbl_1_data_19778[];
extern void *lbl_1_data_197B8[];
extern void *PageCounter_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern void PaletteAnim_Load(void *, s32, s32);
extern void PaletteAnim_SetPicture(void *, void *);
extern void PaletteAnim_SetPart(void *, void *);
extern void UpdateTask_Create(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
typedef struct Obj1FFF20 { void *vt; u8 pad4[0x31]; u8 paletteCount; u8 pad36[2]; void *picture; u8 enabled; u8 pad3D[3]; s32 bindCount; void *currentPalette; void *palettes; } Obj1FFF20;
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

void fn_1_FFA4C(void) {
}

#pragma scheduling on
#pragma dont_inline on
/* Initializes a page counter widget that displays current and total page numbers. */
void *PageCounter_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_19738);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    return arg0;
}
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Destroys a page counter widget and its three number elements. */
extern "C" void *PageCounter_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u8 *)lbl_1_data_19738);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjFFA9C **)((u8 *)arg0 + off + 0xDC) != 0) {
                delete *(VObjFFA9C **)((u8 *)arg0 + off + 0xDC);
                *(VObjFFA9C **)((u8 *)arg0 + off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void Math_ClearVec4(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
/* Creates the current page, slash divider, and total page displays for a page counter. */
extern "C" void PageCounter_Build(u8 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    s32 i;
    Math_ClearVec4(v);
    p = arg0;
    for (i = 0; i < 3; i++, p += 4) {
        *(void **)(p + 0xDC) = NumberText_Create(arg0, arg1, 0x10);
        NumberText_SetAlign(*(void **)(p + 0xDC), 1);
        ((s32 (*)(void *, int))Pane_SetRoot)(*(void **)(p + 0xDC), 0);
    }
    NumberText_SetValue(*(void **)(arg0 + 0xDC), 0, 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0xE4), 0, 1, 0);
    NumberText_SetSymbol(*(void **)(arg0 + 0xE0), 0xD);
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

/* Positions one of the three parts of a page counter widget. */
void PageCounter_SetPartPos(u8 *arg0, s32 arg1) {
    Pane_SetPosXY(*(void **)(arg0 + arg1 * 4 + 0xDC));
}

/* Updates the current page number shown by a page counter. */
void PageCounter_SetPage(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(void **)(arg0 + 0xDC), arg1, 1, 0);
}

/* Updates the total page count shown by a page counter. */
void PageCounter_SetTotal(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(void **)(arg0 + 0xE4), arg1, 1, 0);
}

#pragma scheduling on
/* Sets the display color of all three parts of a page counter. */
void PageCounter_SetColor(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        NumberText_SetColor(*(void **)(p + 0xDC), arg1);
    }
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* Allocates, attaches, and builds a new page counter widget. */
extern "C" void *PageCounter_New(void *arg0, s32 arg1) {
    VObjFFCA4 *obj = (VObjFFCA4 *)Memory_NewInHeap(0xF0, 1);
    if (obj != NULL) {
        obj = (VObjFFCA4 *)PageCounter_Create(obj);
    }
    if (obj != NULL) {
        Screen_AttachNode(obj, (s32)arg0);
        obj->vf3C(arg1);
    }
    return obj;
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* Destroys an animated picture widget and its image node. */
extern "C" void *AnimatedSprite_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C *obj = M2C_FIELD(arg0, VObjFDA2C **, 0xDC);
        M2C_FIELD(arg0, void **, 0) = &((u8 *)lbl_1_data_19778)[0];
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            M2C_FIELD(arg0, void **, 0xDC) = NULL;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma use_lmw_stmw on
/* Assigns the picture and animation data played by an animated picture widget. */
void AnimatedSprite_SetData(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    Picture_Load(*(void **)(arg0 + 0xDC), arg1, arg2);
    PaletteAnim_Load(*(void **)(arg0 + 0xE0), arg3, arg4);
    PaletteAnim_SetPicture(*(void **)(arg0 + 0xE0), *(void **)(arg0 + 0xDC));
    {
        u8 *p = (u8 *)Picture_ResolveData(arg1, arg2);
        PaletteAnim_SetPart(*(void **)(arg0 + 0xE0), **(void ***)(*(u8 **)(p + 0x20) + 4));
    }
}
#pragma use_lmw_stmw reset

extern void *PaletteAnim_New(void *);
extern void PaletteAnim_SetLoop(void *, s32);
extern void PaletteAnim_SetPlaying(void *, s32);
#pragma scheduling on
/* Allocates and attaches a new animated picture widget. */
void *AnimatedSprite_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0xF0, 1);
    if (p != NULL) {
        Pane_Create(p);
        M2C_FIELD(p, void **, 0) = &((u8 *)lbl_1_data_19778)[0];
        M2C_FIELD(p, s32 *, 0xDC) = 0;
        M2C_FIELD(p, s32 *, 0xE0) = 0;
    }
    if (p != NULL) {
        void *q;
        Screen_AttachNode(p, arg1);
        q = Memory_NewInHeap(0x100, 1);
        if (q != NULL) {
            q = Picture_Create(q);
        }
        M2C_FIELD(p, void **, 0xDC) = q;
        Screen_AttachNode(q, (s32)p);
        ((s32 (*)(void *, int))Pane_SetRoot)(M2C_FIELD(p, void **, 0xDC), 0);
        M2C_FIELD(p, void **, 0xE0) = PaletteAnim_New(arg0);
        PaletteAnim_SetLoop(M2C_FIELD(p, void **, 0xE0), 1);
        PaletteAnim_SetPlaying(M2C_FIELD(p, void **, 0xE0), 1);
    }
    return p;
}
#pragma scheduling reset

#pragma scheduling on
/* Creates a task that cycles a picture through a list of color palettes. */
void *PaletteCycler_New(void *arg0, u8 arg1) {
    Obj1FFF20 *p = (Obj1FFF20 *)Memory_NewInHeap(0x4C, 1);
    if (p != 0) {
        UpdateTask_Create(p);
        p->vt = ((u8 *)lbl_1_data_197B8);
        p->paletteCount = arg1;
        p->picture = 0;
        p->enabled = 1;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->palettes = Memory_NewArrayInHeap(p->paletteCount * 4, 1);
        p->bindCount = 1;
        p->currentPalette = p->palettes;
    }
    return p;
}

/* Destroys a palette-cycling task and frees its palette list. */
void *PaletteCycler_Destroy(void *arg0, s32 arg1) {
    extern void Memory_DeleteArray(void *);
    extern void Memory_Delete(void *);
    extern void UpdateTask_Destroy(void *, int);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_197B8);
        if (*(void **)((u8 *)arg0 + 0x48) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x48));
            *(void **)((u8 *)arg0 + 0x48) = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Advances the active palette of a bound picture every eight frames. */
void PaletteCycler_Update(u8 *arg0) {
    extern u32 gFrameCount;
    u32 t;
    if (arg0[0x3C] == 0) return;
    if (*(s32 *)(arg0 + 0x38) == 0) return;
    t = gFrameCount;
    if ((t & 7) != 0) return;
    *(u32 *)(arg0 + 0x44) = *(u32 *)(arg0 + 0x48) + ((t >> 3) % arg0[0x35]) * 4;
}

/* Attaches a palette-cycling task to a target picture node. */
void PaletteCycler_BindPicture(u8 *arg0, void *arg1) {
    extern void Picture_SetPalettes(void *, void *);
    *(void **)(arg0 + 0x38) = arg1;
    Picture_SetPalettes(arg1, arg0 + 0x40);
}

/* Stores a color palette entry in a slot of a palette-cycling task. */
void PaletteCycler_SetPalette(u8 *arg0, s32 arg1, s32 arg2) {
    ((s32 *)*(void **)(arg0 + 0x48))[(u8)arg1] = arg2;
}

extern void Confetti_Build(void *, s32, s32, s32);

extern void Screen_AttachNodeAt(void);
extern void StepTask_Restart(void);
extern void StepTask_Resume(void);
extern void StepTask_Suspend(void);
extern void StepTask_WaitFade(void);
extern void fn_1_1B3F0C(void);
extern void fn_1_1B3F14(void);
extern void fn_1_1B3F20(void);
extern void fn_1_1B3F2C(void);
extern void fn_1_1B3F38(void);
extern void fn_1_1B3F80(void);
extern void fn_1_1B3F84(void);
extern void fn_1_1B3F90(void);
extern void fn_1_1B3F9C(void);
extern void fn_1_1B3FA0(void);
extern void fn_1_1B3FF4(void);
extern void fn_1_1B3FF8(void);
extern void fn_1_1B40A0(void);
extern void fn_1_1B40A4(void);
extern void fn_1_1B40A8(void);
extern void UpdateTask_End_4B1C(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void *, void *);
u32 lbl_1_data_19558[13] = {
    0x400003a4, 0x40000314, 0x400003ec, 0x4000035c, 0x40000434, 0x40000554, 0x4000059c, 0x4000047c, 0x4000050c,
    0x400004c4, 0x400002cc, 0x400005e4, 0x4000050c
};
u32 lbl_1_data_1958C[19] = {
    0x4000062c, 0x400004c4, 0x4000059c, 0x40000554, 0x4000050c, 0x400008b4, 0x400005e4, 0x40000434, 0x400008fc,
    0x4000047c, 0x40000824, 0x400007dc, 0x400006bc, 0x40000704, 0x4000074c, 0x40000674, 0x40000794, 0x40000944,
    0x4000086c
};
u16 keysFEE08[5][20] = {
    { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 3, 4, 6, 7, 38, 66, 67, 8, 9, 0 },
    { 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 41, 42, 45, 46, 0 },
    { 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 0, 0, 0, 0, 15, 17, 30, 34, 0 },
    { 252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 47, 48, 59, 60, 64 },
    { 267, 268, 269, 270, 271, 272, 273, 274, 275, 276, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
void *lbl_1_data_196A0[8] = {
    0, 0, (void *)PitchNameKeyboard_Destroy, (void *)UpdateTask_TryCast, (void *)PitchNameKeyboard_OnChildEvent,
    (void *)PitchNameKeyboard_Update, (void *)PitchNameKeyboard_Cleanup, 0
};
void * lbl_1_data_196C0[30] = {
    0, 0, (void *)PitchNameTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1B3FF8, (void *)PitchNameTask_Update,
    (void *)fn_1_FFA3C, (void *)StepTask_Restart, (void *)fn_1_1B3F0C, (void *)fn_1_1B3F14, (void *)fn_1_1B3F20,
    (void *)fn_1_1B3F2C, (void *)fn_1_1B3F38, (void *)StepTask_WaitFade, (void *)fn_1_1B3F80, (void *)fn_1_1B3F84,
    (void *)fn_1_1B3F90, (void *)fn_1_1B3F9C, (void *)fn_1_1B3FF4, (void *)fn_1_1B3FA0, (void *)StepTask_Resume,
    (void *)fn_1_FFA4C, (void *)fn_1_FFA48, (void *)fn_1_FFA44, (void *)fn_1_FFA40, (void *)StepTask_Suspend,
    (void *)fn_1_1B40A0, (void *)fn_1_1B40A4, (void *)fn_1_1B40A8, 0
};
void *lbl_1_data_19738[16] = {
    0, 0, (void *)PageCounter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PageCounter_Build
};
void *lbl_1_data_19778[16] = {
    0, 0, (void *)AnimatedSprite_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_197B8[8] = {
    0, 0, (void *)PaletteCycler_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PaletteCycler_Update,
    (void *)UpdateTask_End_4B1C, 0
};
void * lbl_1_bss_82E8[2];
