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
extern void *lbl_1_data_1A1F0[];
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
extern const f32 lbl_1_rodata_115F0[];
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
/* masks of 0 to 7 bits */
typedef struct BitMasks10E99C { u32 mask[8]; } BitMasks10E99C;
extern BitMasks10E99C lbl_1_data_1A0B8;
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off
extern void ProfileSaveJob_BuildFieldWidths(s32);
extern void ProfileSaveJob_ReadRecordFields(void *);
extern void Save_UnpackFields(void *, char *, void *);

#pragma dont_inline on
extern s32 lbl_1_bss_8300;  /* entries */
extern s32 lbl_1_bss_8304;  /* read position */
extern u8 *lbl_1_bss_8308;  /* values */
extern u8 *lbl_1_bss_830C;  /* widths */
extern u32 lbl_1_bss_8310;
extern s32 lbl_1_bss_8314;  /* total bits */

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

/* Chooses whose profile is noted in the save as the one in use. */
void Profile_SetSavedSide(u32 arg0) {
    lbl_1_bss_8310 = arg0;
}

/* Creates the helper that adds a finished match to the players' profiles. */
void **ProfileMatch_Create(void **arg0) {
    extern unsigned char lbl_1_data_1A158[];
    *arg0 = lbl_1_data_1A158;
    return arg0;
}

/* Puts away the helper that adds a match to the profiles. */
int ProfileMatch_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells whether the match that ended counts for the profiles of the people who played it. */
s32 ProfileMatch_IsCounted(void) {
    s32 a;
    s32 b;
    s32 m;
    if (Match_GetGameMode() != 0) {
        return 0;
    }
    if (Input_GetControllerType(0) == 0) {
        return 0;
    }
    a = ProfileTable_GetSideRecord(0);
    b = ProfileTable_GetSideRecord(1);
    m = Match_GetControlMode();
    if (m == 0) {
        if (a != 0) {
            return 1;
        }
    } else if (m == 1) {
        if (a != 0 || b != 0) {
            return 1;
        }
    } else {
        return 0;
    }
    return 0;
}
#pragma use_lmw_stmw on
static inline void Count111F2C(u16 *p, u32 a, u32 b)
{
    if (a > b) {
        p[0]++;
    } else if (a < b) {
        p[1]++;
    } else {
        p[2]++;
    }
    if ((s32)p[0] > 9999) {
        p[0] = 9999;
    }
    if ((s32)p[1] > 9999) {
        p[1] = 9999;
    }
    if ((s32)p[2] > 9999) {
        p[2] = 9999;
    }
}

static inline s32 Flag111F2C(void)
{
    if (gMatch[0x27] && gMatch[0x5A]) {
        return 1;
    }
    return 0;
}
u8 *ProfileRecord_GetSummaryStats();
u8 *ProfileRecord_GetPitchTypeStats();
u8 *ProfileRecord_GetBattedBallStats();
u8 *ProfileRecord_GetCpuRecord();
u8 *ProfileRecord_GetTotalRecord();
u8 *ProfileRecord_GetFilteredCpuRecord();
u8 *ProfileRecord_GetFilteredTotalRecord();
void ProfileMatch_AddFeats();
void ProfileMatch_AddPitchTypes();
void ProfileMatch_AddBattedBalls();
void ProfileMatch_AddTeamRecord();
void ProfileMatch_AddVersusResult();
#pragma dont_inline off
/* Adds a game won, lost or drawn to a record, up to 9999. */
static inline void count111B40(u16 *p, u32 a, u32 b) {
    if (a > b) {
        p[0]++;
    } else if (a < b) {
        p[1]++;
    } else {
        p[2]++;
    }
    if ((s32)p[0] > 9999) p[0] = 9999;
    if ((s32)p[1] > 9999) p[1] = 9999;
    if ((s32)p[2] > 9999) p[2] = 9999;
}
static inline s32 flag111B40(void) {
    if (gMatch[0x27] && gMatch[0x5A]) return 1;
    return 0;
}
static inline void result111B40(void) {
    u8 *rec;
    u32 ours;
    u32 theirs;
    rec = (u8 *)ProfileTable_GetSideRecord(0);
    ours = Match_GetSide(0)[0x803];
    theirs = Match_GetSide(1)[0x803];
    count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetCpuRecord)(rec), ours, theirs);
    count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(rec), ours, theirs);
    if (flag111B40()) {
        count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredCpuRecord)(rec), ours, theirs);
        count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(rec), ours, theirs);
    }
}
static inline void side111B40(s32 self, s32 side) {
    u8 *rec = (u8 *)ProfileTable_GetSideRecord(side);
    ProfileMatch_AddFeats(self, ((u8 *(*)(u8 *))ProfileRecord_GetSummaryStats)(rec), side);
    ProfileMatch_AddPitchTypes(self, ProfileRecord_GetPitchTypeStats(rec), side);
    ProfileMatch_AddBattedBalls(self, ((u8 *(*)(u8 *))ProfileRecord_GetBattedBallStats)(rec), side);
    ProfileMatch_AddTeamRecord(self, side);
}
/* Adds the match that ended to the profiles: win, loss or draw, players, pitches and team. */
void ProfileMatch_AddResult(s32 self) {
    s32 second; s32 first; s32 mode; first = ProfileTable_GetSideRecord(0); second = ProfileTable_GetSideRecord(1); mode = Match_GetControlMode();
    if (mode == 0) {
        if (first != 0) {
            result111B40();
            side111B40(self, 0);
        }
    } else if (mode == 1) {
        ProfileMatch_AddVersusResult(self);
        if (first != 0) side111B40(self, 0);
        if (second != 0) side111B40(self, 1);
    }
}
#pragma dont_inline reset


/* Adds the result between two people to their profiles, also in the record of one against the other. */
void ProfileMatch_AddVersusResult(void)
{
    u8 sb;
    u8 sa;
    u8 *a;
    u8 *b;
    s32 x;
    s32 y;

    a = (u8 *)ProfileTable_GetSideRecord(0);
    b = (u8 *)ProfileTable_GetSideRecord(1);
    sa = Match_GetSide(0)[0x803];
    sb = Match_GetSide(1)[0x803];
    if (a == NULL && b == NULL) {
        return;
    }
    if (a != NULL && b != NULL) {
        x = ((s32 (*)(void *))ProfileRecord_GetSlot)(a);
        y = ((s32 (*)(void *))ProfileRecord_GetSlot)(b);
        Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetVersusRecord)(a, y), sa, sb);
        Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetVersusRecord)(b, x), sb, sa);
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(a), sa, sb);
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(b), sb, sa);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetFilteredVersusRecord)(a, y), sa, sb);
            Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetFilteredVersusRecord)(b, x), sb, sa);
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(a), sa, sb);
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(b), sb, sa);
        }
    } else if (a != NULL && b == NULL) {
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(a), sa, sb);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(a), sa, sb);
        }
    } else if (a == NULL && b != NULL) {
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(b), sb, sa);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(b), sb, sa);
        }
    }
}
#pragma use_lmw_stmw reset


extern void ProfileMatch_AddBatting(s32, u8 *, s32);
extern void ProfileMatch_AddPitching(s32, u8 *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Adds the match to what the profile has done with that team. */
void ProfileMatch_AddTeamRecord(s32 arg0, s32 arg1) {
    u8 *book = (u8 *)ProfileTable_GetSideRecord(arg1);
    u8 *mine = Match_GetSide(arg1);
    u8 *other = Match_GetSide(arg1 == 0);
    s32 team = *mine;

    if (Team_IsMlb(team) != 0) {
        u16 *record = (u16 *)ProfileRecord_GetTeamStats(book, team);
        u8 ours;
        u8 theirs;

        theirs = other[0x803];
        ours = mine[0x803];
        if (ours > theirs) {
            record[0]++;
        } else if (ours < theirs) {
            record[1]++;
        } else {
            record[2]++;
        }
        if ((s32)record[0] > 9999) {
            record[0] = 9999;
        }
        if ((s32)record[1] > 9999) {
            record[1] = 9999;
        }
        if ((s32)record[2] > 9999) {
            record[2] = 9999;
        }
        ProfileMatch_AddBatting(arg0, (u8 *)(record + 4), arg1);
        ProfileMatch_AddPitching(arg0, (u8 *)(record + 0x14), arg1);
        ProfileTable_AddSideTeamPlay(arg1, team);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw on
typedef struct { u8 n; u8 id[40]; } List11277C;
static inline void clr_11277C(List11277C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }
/* Adds what the batters did in the match to the totals of a team in a profile. */
void ProfileMatch_AddBatting(s32 self, u8 * w_, s32 team) {
    u16 * w = (u16 *)w_;
    List11277C l;
    u8 *p;
    s32 n;
    s32 i;
    u8 *s;
    clr_11277C(&l);
    Match_ListBattersByOrder(team, &l, 1);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        s = (u8 *)Match_GetBattingStats(team, p[1]);
        w[0] = w[0] + (s[6] - ((s[0xe] + s[0xd]) + (s[0xf] + s[0x10])));
        w[1] += s[7];
        w[2] += s[8];
        w[3] += s[9];
        w[4] += s[0xa];
        w[5] += s[0xb];
        w[6] += s[0xc];
        w[7] += s[0xd];
        w[8] += s[0xe];
        w[9] += s[0xf];
        w[10] += s[0x10];
        w[11] += s[0x11];
        w[12] += s[0x12];
        w[13] += s[0x16];
        w[14] += s[0x1a];
    }
    if ((s32)w[0] > 9999) w[0] = 9999;
    if ((s32)w[1] > 9999) w[1] = 9999;
    if ((s32)w[2] > 9999) w[2] = 9999;
    if ((s32)w[3] > 9999) w[3] = 9999;
    if ((s32)w[4] > 9999) w[4] = 9999;
    if ((s32)w[5] > 9999) w[5] = 9999;
    if ((s32)w[6] > 9999) w[6] = 9999;
    if ((s32)w[7] > 9999) w[7] = 9999;
    if ((s32)w[8] > 9999) w[8] = 9999;
    if ((s32)w[9] > 9999) w[9] = 9999;
    if ((s32)w[10] > 9999) w[10] = 9999;
    if ((s32)w[11] > 9999) w[11] = 9999;
    if ((s32)w[12] > 9999) w[12] = 9999;
    if ((s32)w[13] > 9999) w[13] = 9999;
    if ((s32)w[14] > 9999) w[14] = 9999;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
int Match_ListPitchersUsed();
void *Match_GetPitchingStats();
typedef struct {
    u8 pad0[4];
    u16 outs;                    /* 0x04 */
    u8 pad6[2];
    u8 b8, b9, bA, bB, bC, bD, bE, bF, b10, b11, b12, b13;
    u8 pad14[5];
    u8 b19;
} Pitched112AC8;
typedef struct { u32 total; u16 v[11]; } Totals112AC8;
/* Adds what the pitchers of the team did in the game to its totals. */
void ProfileMatch_AddPitching(s32 self, u8 *totals, s32 team) {


    Totals112AC8 *w = (Totals112AC8 *)totals;
    List11277C l;
    u8 *p;
    s32 n;
    s32 i;
    Pitched112AC8 *s;
    clr_11277C(&l);
    Match_ListPitchersUsed(team, &l);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        s = (Pitched112AC8 *)Match_GetPitchingStats(team, p[1]);
        w->total += s->outs;
        w->v[0] += s->b8;
        w->v[1] += s->b19;
        w->v[2] += s->bC;
        w->v[3] += s->bF;
        w->v[4] += s->b10;
        w->v[5] += s->b11;
        w->v[6] += s->b12;
        w->v[7] += s->bB;
        w->v[8] += s->bA;
        w->v[9] += s->b13;
        if (i == 0 && s->b8 >= 18 && s->bA <= 3) w->v[10]++;
    }
    if (w->total > 99999) w->total = 99999;
    if ((s32)w->v[0] > 9999) w->v[0] = 9999;
    if ((s32)w->v[1] > 9999) w->v[1] = 9999;
    if ((s32)w->v[2] > 9999) w->v[2] = 9999;
    if ((s32)w->v[3] > 9999) w->v[3] = 9999;
    if ((s32)w->v[4] > 9999) w->v[4] = 9999;
    if ((s32)w->v[5] > 9999) w->v[5] = 9999;
    if ((s32)w->v[6] > 9999) w->v[6] = 9999;
    if ((s32)w->v[7] > 9999) w->v[7] = 9999;
    if ((s32)w->v[8] > 9999) w->v[8] = 9999;
    if ((s32)w->v[9] > 9999) w->v[9] = 9999;
    if ((s32)w->v[10] > 9999) w->v[10] = 9999;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma use_lmw_stmw on
typedef struct { u16 w, l, t, pad; } Rec112DA4;
typedef struct { Rec112DA4 rec[6]; u16 a[10]; u16 h44, h46, h48, h4A, h4C, h4E, h50, h52; } Stat112DA4;
typedef struct { u8 p0[7]; u8 f7, f8, f9, fA, fB, fC; u8 pD[0x22]; u8 f2F; u8 p30[3];
    u8 b24 : 1; u8 : 1; u8 b26 : 1; u8 : 2; u8 b29 : 1; u8 : 2;
    u8 flags; } Bat112DA4;
typedef struct { u8 p0; u8 : 4; u8 d28 : 1; u8 : 1; u8 d30 : 1; u8 : 1; u8 p2[9]; u8 fB, fC; u8 pD[3]; u8 f10; } Pit112DA4;

static inline void Count112DA4(Rec112DA4 *p, u32 a, u32 b)
{
    if (a > b) {
        p->w++;
    } else if (a < b) {
        p->l++;
    } else {
        p->t++;
    }
    if ((s32)p->w > 9999) {
        p->w = 9999;
    }
    if ((s32)p->l > 9999) {
        p->l = 9999;
    }
    if ((s32)p->t > 9999) {
        p->t = 9999;
    }
}

static inline s32 Flag112DA4(void)
{
    if (gMatch[0x27] && gMatch[0x5A]) {
        return 1;
    }
    return 0;
}


/* Whether the game counts for one of the six records: with a rival, at home, ..., shut out, by one run, called off. */
static inline s32 counts112DA4(s32 kind, u8 ours, u8 theirs, s32 diff) {
    s32 ok = 0;
    switch (kind) {
    case 0:
        if (gMatch[0x1A122] <= 1 && Match_GetSide(gMatch[0x1A122]) == *(u8 **)(gMatch + 0x78)) ok = 1;
        break;
    case 1:
        if (gMatch[0x1A123] <= 1) ok = 1;
        break;
    case 2:
        if (gMatch[0x59]) ok = 1;
        break;
    case 3:
        if (ours == 0 || theirs == 0) ok = 1;
        break;
    case 4:
        if (abs(diff) == 1) ok = 1;
        break;
    case 5:
        if (gMatch[1] < gMatch[0]) ok = 1;
        break;
    }
    return ok;
}
static inline void records112DA4(Stat112DA4 *w, s32 team) {
    s32 i;
    u8 theirs;
    s32 diff;
    Rec112DA4 *rec;
    u8 ours;
    ours = Match_GetSide(team)[0x803];
    theirs = Match_GetSide(team == 0)[0x803];
    diff = ours - theirs;
    for (i = 0, rec = w->rec; i < 6; i++, rec++) {
        if (counts112DA4(i, ours, theirs, diff)) Count112DA4(rec, ours, theirs);
    }
}
static inline void players112DA4(Stat112DA4 *w, s32 team) {
    List11277C pitchers;
    List11277C batters;
    s32 steals;
    u8 *other;
    u8 *p;
    {
    s32 i;
    s32 n;
    s32 homers;
    Bat112DA4 *s;
    s32 hits;
    steals = 0; clr_11277C(&batters); hits = 0; homers = 0;
    Match_ListBattersByOrder(team, &batters, 1);
    n = batters.n;
    p = (u8 *)&batters;
    for (i = 0; i < n; p++, i++) {
        s = (Bat112DA4 *)Match_GetBattingStats(team, p[1]);
        w->a[0] += s->b26;
        w->a[1] += s->f2F;
        w->a[2] += s->b29;
        w->a[3] += s->b24;
        if ((s->flags & 0x1) && (s->flags & 0x2)) w->a[4]++;
        if ((s->flags & 0x8)) w->a[5]++;
        if ((s->flags & 0x80)) w->a[6]++;
        if ((s->flags & 0x10)) { w->a[7]++; w->a[5]++; w->a[6]++; }
        if ((s->flags & 0x20)) w->a[8]++;
        if ((s->flags & 0x40)) { w->a[9]++; w->a[8]++; w->a[7]++; w->a[6]++; w->a[5]++; }
        if ((u8)(s->f7 - (s->f8 + s->f9 + s->fA)) != 0 && s->f8 && s->f9 && s->fA) w->h48++;
        steals += s->fC;
        hits += s->f7;
        homers += s->fA;
    }
    if (w->h4A < (u16)steals) w->h4A = steals;
    if (w->h50 < (u16)hits) w->h50 = hits;
    if (w->h52 < (u16)homers) w->h52 = homers;
    }
    {
    s32 i;
    s32 n;
    s32 hits;
    Pit112DA4 *s;
    Match_GetSide(team);
    other = Match_GetSide(team == 0);
    steals = 0; clr_11277C(&pitchers); hits = 0;
    Match_ListPitchersUsed(team, &pitchers);
    n = pitchers.n;
    p = (u8 *)&pitchers;
    for (i = 0; i < n; p++, i++) {
        s = (Pit112DA4 *)Match_GetPitchingStats(team, p[1]);
        if (i == 0 && s->d28 && s->d30 && s->fB == 0 && s->fC == 0) {
            if (other[0x886] == 0) {
                w->h44++;
                w->h46++;
            } else {
                w->h46++;
            }
        }
        hits += s->fB;
        steals += s->f10;
    }
    if (w->h4C < (u16)hits) w->h4C = hits;
    if (w->h4E < (u16)steals) w->h4E = steals;
    }
}
/* Adds the special matches and feats to a profile: shutouts, one run games, extra innings, cycles, perfect games
   and best marks. */
void ProfileMatch_AddFeats(s32 self, Stat112DA4 *w, s32 team) {
    s32 i;
    if (gMatch[1] >= 9 && !Flag112DA4()) {
        records112DA4(w, team);
        players112DA4(w, team);
        for (i = 0; i < 10; i++) {
            if ((s32)w->a[i] > 9999) w->a[i] = 9999;
        }
        if ((s32)w->h44 > 9999) w->h44 = 9999;
        if ((s32)w->h46 > 9999) w->h46 = 9999;
        if ((s32)w->h48 > 9999) w->h48 = 9999;
        if ((s32)w->h4A > 9999) w->h4A = 9999;
        if ((s32)w->h4C > 9999) w->h4C = 9999;
        if ((s32)w->h4E > 9999) w->h4E = 9999;
        if ((s32)w->h50 > 9999) w->h50 = 9999;
        if ((s32)w->h52 > 9999) w->h52 = 9999;
    }
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset


#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 n; u8 id[40]; } List11353C;
typedef struct { u32 total; u16 f[14]; u16 g[5][5]; } Rec11353C;
typedef struct { Rec11353C r[7]; } Side11353C;
static inline s32 sum_11353C(u8 *q) { s32 i; s32 s = 0; for (i = 0; i < 14; i++) s += q[i]; return s; }
static inline void clr_11353C(List11353C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }
void *Match_GetPitchTypeStats(s32, u32, s32, s32, u8, u8);
/* Adds the pitches thrown to a profile, by the arm of the pitcher, the kind of pitch and the place. */
void ProfileMatch_AddPitchTypes(s32 self, Side11353C *w, s32 team) {
    List11353C l;
    u32 id;
    u8 *p;
    Rec11353C *row;
    Rec11353C *r;
    u8 *t;
    s32 n, i, k, j;
    u32 a, b;
    u8 *q;
    t = Match_GetSide(team);
    clr_11353C(&l);
    Match_ListPitchersUsed(team, &l);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        id = p[1];
        if (((u8 *)Match_GetPlayerRecord(t, id))[0x6f] == 0) r = w[0].r;
        else r = w[1].r;
        for (k = 0; k < 7; k++, r++) {
            q = (u8 *)Match_GetPitchTypeStats(team, id, k, 0, 0, 0);
            r->total += sum_11353C(q);
            if (r->total > 99999) r->total = 99999;
            for (j = 0; j < 14; j++) {
                r->f[j] += q[j];
                if ((s32)r->f[j] > 9999) r->f[j] = 9999;
            }
            for (a = 0; a < 5; a++) {
                row = (Rec11353C *)((u8 *)r + (u8)a * 2);
                for (b = 0; b < 5; b++) {
                    q = (u8 *)Match_GetPitchTypeStats(team, id, k, 2, (u8)b, (u8)a);
                    row->g[(u8)b][0] = row->g[(u8)b][0] + sum_11353C(q);
                    if ((s32)row->g[(u8)b][0] > 9999) row->g[(u8)b][0] = 9999;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline off
#pragma use_lmw_stmw on
typedef struct { u16 a; u8 b, c, d, e; } G11390C;
typedef struct { u32 total; u32 f[9]; u32 s[2][3]; } Row11390C;
typedef struct { Row11390C r[5]; } Side11390C;
typedef struct { u32 t0, t4; u32 pair[2][2]; Side11390C side[2]; } S11390C;
u16 *fn_1_7EABC();
u16 *fn_1_7EAD8();
void *fn_1_7EB18();
void *fn_1_7EB7C();
static inline u32 get11390C(G11390C *g, s32 j) {
    s32 v = 0;
    switch (j) {
    case 0: v = g->a; break;
    case 1: v = g->b; break;
    case 2: v = g->c; break;
    case 3: v = g->d; break;
    case 4: v = g->e; break;
    }
    return v;
}
/* Adds the pitches of the game to the totals of the team, by kind of result. */
void ProfileMatch_AddBattedBalls(s32 a0, void *totals, s32 src)
{
    S11390C *self = (S11390C *)totals;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    u16 *p;
    p = fn_1_7EABC(src);
    self->t0 += p[1];
    self->t4 += p[0];
    if (self->t0 > 99999) self->t0 = 99999;
    if (self->t4 > 99999) self->t4 = 99999;
    for (i = 0; i < 2; i++) {
        u32 *e = self->pair[i];
        p = fn_1_7EAD8(src, i);
        e[0] += p[1];
        e[1] += p[0];
        if (e[0] > 99999) e[0] = 99999;
        if (e[1] > 99999) e[1] = 99999;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            Row11390C *row = &self->side[i].r[j];
            for (k = 0; k < 9; k++) {
                G11390C *g = (G11390C *)fn_1_7EB7C(src, i, k);
                row->f[k] += get11390C(g, j);
                if (row->f[k] > 99999) row->f[k] = 99999;
            }
            for (m = 0; m < 2; m++) {
                u32 *s = row->s[m];
                for (n = 0; n < 3; n++) {
                    G11390C *g = (G11390C *)fn_1_7EB18(src, i, m, n);
                    s[n] += get11390C(g, j);
                    if (s[n] > 99999) s[n] = 99999;
                }
            }
            row->total = 0;
            for (k = 0; k < 9; k++) row->total += row->f[k];
            if (row->total > 99999) row->total = 99999;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset




extern void* gProfileTexts[18];
/* Gives one of the texts of the profile screens. */
void *Profile_GetText(s32 arg0) {
    return gProfileTexts[arg0];
}

extern void ProfileCard_Build(void *);
/* Creates the card that shows one of the five profiles. */
void *ProfileCard_Create(s32 arg0) {
    u8 *p = Memory_NewInHeap(0x6F0, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1A1F0);
        Picture_Create(p + 0xE0);
        Picture_Create(p + 0x1E0);
        Picture_Create(p + 0x2E0);
        Picture_Create(p + 0x3E0);
        Picture_Create(p + 0x4E0);
        Picture_Create(p + 0x5E0);
        *(void **)(p + 0x6E8) = 0;
        *(void **)(p + 0x6E0) = 0;
        *(void **)(p + 0x6E4) = 0;
    }
    Screen_AttachNode(p, arg0);
    ProfileCard_Build(p);
    return p;
}

#pragma cplusplus on
extern void *lbl_1_data_1A1F0[];
/* Puts away the card of a profile. */
extern "C" void *ProfileCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VObjFDA2C *a = *(VObjFDA2C **)(p + 0x6E4);
        *(void **)arg0 = ((u8 *)lbl_1_data_1A1F0);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x6E4) = 0;
        }
        VObjFDA2C *b = *(VObjFDA2C **)(p + 0x6E0);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x6E0) = 0;
        }
        VObjFDA2C *c = *(VObjFDA2C **)(p + 0x6E8);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x6E8) = 0;
        }
        Picture_Destroy(p + 0x5E0, -1);
        Picture_Destroy(p + 0x4E0, -1);
        Picture_Destroy(p + 0x3E0, -1);
        Picture_Destroy(p + 0x2E0, -1);
        Picture_Destroy(p + 0x1E0, -1);
        Picture_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
class V113DD4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
/* scoreboard panel layout: element ids of the pane and the animations of its parts */
static s32 idCursorPos = 0x40000090;
static s32 idTitlePos = 0x40000098;
static s32 idPromptPos = 0x40000094;
static s32 idTitle = 0x400005e0;
static s32 idTitleEmpty = 0x400007e8;
static s32 idTitleOther = 0x400007e8;
static s32 idPane = 0x40000470;
static s32 idFrameAnim = 0x400005a4;
static s32 idMarkAnim = 0x4000091c;
static s32 idRow[5] = { 0x4000064c, 0x40000694, 0x400006dc, 0x40000724, 0x4000076c };
s32 idPrompt[2] = { 0x400af160, 0x400af1a8 };
extern "C" {
void *ProfileTable_GetRecord(s32);
s32 ProfileRecord_IsUsed(void *);
void *ProfileRecord_GetName(void *);
void *Profile_GetText(s32);
}
#define O(off) ((V113DD4 *)(self + (off)))
#define P(off) (*(V113DD4 **)(self + (off)))
/* Shows one of the five profiles on the card: its number, its name or "No File". */
extern "C" void ProfileCard_Show(u8 *self, s32 idx) {
    O(0x4E0)->vf10(0);
    P(0x6E8)->vf10(0);
    O(0xE0)->vf10(0);
    O(0x1E0)->vf10(0);
    O(0x2E0)->vf10(0);
    if (idx < 5) {
        void *p = ProfileTable_GetRecord(idx);
        if (ProfileRecord_IsUsed(p) != 0) {
            p = ProfileRecord_GetName(p);
            O(0xE0)->vf10(1);
            O(0x3E0)->vf10(1);
            Picture_Load(self + 0x3E0, 0xC5C, idTitle);
            O(0x4E0)->vf10(1);
            Picture_SetAutoPos(self + 0x4E0, 0);
            Picture_Load(self + 0x4E0, 0xC5C, idRow[(u8)idx]);
            P(0x6E8)->vf10(1);
            P(0x6E8)->vf40(p);
        } else {
            p = Profile_GetText(2);
            O(0xE0)->vf10(1);
            O(0x3E0)->vf10(1);
            Picture_Load(self + 0x3E0, 0xC5C, idTitle);
            O(0x4E0)->vf10(1);
            Picture_SetAutoPos(self + 0x4E0, 0);
            Picture_Load(self + 0x4E0, 0xC5C, idRow[(u8)idx]);
            P(0x6E8)->vf10(1);
            P(0x6E8)->vf40(p);
            O(0x2E0)->vf10(1);
        }
    } else {
        P(0x6E8)->vf10(0);
        O(0x4E0)->vf10(0);
        O(0xE0)->vf10(0);
        O(0x1E0)->vf10(1);
        Picture_Load(self + 0x3E0, 0xC5C, idTitleEmpty);
    }
}
#undef O
#undef P
#pragma dont_inline reset
#pragma cplusplus reset


extern const s32 lbl_1_rodata_F430[][720];
#pragma cplusplus on
/* Writes a name on the card of a profile. */
extern "C" void ProfileCard_SetName(u8 *arg0, s32 arg1) {
    (*(VObj1140B8 **)(arg0 + 0x6E8))->vf10(1);
    (*(VObj1140B8 **)(arg0 + 0x6E8))->vf40(arg1);
}

/* Shows or hides the mark of an empty profile on its card. */
extern "C" void ProfileCard_SetEmptyMark(u8 *arg0) {
    ((VObj11411C *)(arg0 + 0x2E0))->vf10();
}

/* Shows or hides the small picture under the card of a profile. */
extern "C" void ProfileCard_SetPrompt(u8 *arg0, s32 arg1, u8 arg2) {
    ((VObj11412C *)(arg0 + 0x5E0))->vf10(0);
    if (arg1 != 0) {
        ((VObj11412C *)(arg0 + 0x5E0))->vf10(1);
        Picture_SetAutoPos(arg0 + 0x5E0, 0);
        Picture_Load(arg0 + 0x5E0, 0x647, idPrompt[arg2]);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class V1141CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct F1141CC { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, s32);
void Layout_LoadPoint(F1141CC *, s32, s32);
void *Label_Add(void *, s32, s32);
}
extern const s32 lbl_1_rodata_14CE8;
/* Places the pictures and the name of the card of a profile. */
extern "C" void ProfileCard_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    F1141CC v;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Screen_AttachNode(self + 0xE0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xE0, 0);
    Picture_Load(self + 0xE0, 0xC5C, idPane);
    *(void **)(self + 0x6E0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x6E0), 0xC5C, idFrameAnim);
    Screen_AttachNode(self + 0x1E0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x1E0, 0);
    Picture_SetData(self + 0x1E0, (s32)SurfBuilder_Build(*(void **)(self + 0x6E0), 1));
    ((V1141CC *)(self + 0x1E0))->vf10(0);
    Layout_LoadPoint(&v, 0xC5C, idCursorPos);
    *(void **)(self + 0x6E8) = Label_Add(self, 0x20, (u16)lbl_1_rodata_14CE8);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(self + 0x6E8), 0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0x6E8), v.x, v.y);
    Screen_AttachNode(self + 0x3E0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x3E0, 0);
    Picture_Load(self + 0x3E0, 0xC5C, idTitle);
    Layout_LoadPoint(&v, 0xC5C, idTitlePos);
    Screen_AttachNode(self + 0x4E0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x4E0, 0);
    Picture_Load(self + 0x4E0, 0xC5C, idRow[0]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x4E0, v.x, v.y);
    Layout_LoadPoint(&v, 0xC5C, idPromptPos);
    Screen_AttachNode(self + 0x5E0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x5E0, 0);
    Picture_Load(self + 0x5E0, 0x647, idPrompt[0]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x5E0, v.x, v.y);
    ((V1141CC *)(self + 0x5E0))->vf10(0);
    *(void **)(self + 0x6E4) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x6E4), 0xC5C, idMarkAnim);
    Screen_AttachNode(self + 0x2E0, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x2E0, 0);
    Picture_SetData(self + 0x2E0, (s32)SurfBuilder_Build(*(void **)(self + 0x6E4), 1));
    ((V1141CC *)(self + 0x2E0))->vf10(0);
}
#pragma cplusplus reset

#pragma scheduling once
/* Tells how wide a letter is in a size of the game's font, to centre texts. */
s32 Font_GetLetterWidth(s32 arg0, s32 arg1) {
    u16 idx = arg1 & 0x1FFF;
    s32 v;
    if (idx >= 0xEA0 && idx <= 0xEFB) {
        idx -= 0xC30;
    }
    v = lbl_1_rodata_F430[arg0][idx];
    if (arg0 == 0) {
        v = 0x10 - v;
    } else if (arg0 == 1) {
        v = 0xE - v;
    } else if (arg0 == 2) {
        v = 0x16;
    }
    return v;
}
#pragma scheduling reset

extern int Match_GetGameMode(void);
extern int ProfileTable_GetSideRecord(s32);
/* Tells how much of the box of a letter is empty, so that the letters go close together. */
s32 Font_GetLetterMargin(s32 arg0, s32 arg1) {
    u16 idx = arg1 & 0x1FFF;
    if (idx >= 0xEA0 && idx <= 0xEFB) {
        idx -= 0xC30;
    }
    return lbl_1_rodata_F430[arg0][idx];
}

#pragma function_align 4
/* Tells how many letters of a text fit in a width. */
u16 Font_CountFittingLetters(s32 arg0, u16 *arg1, s32 arg2, s32 arg3) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < arg2; i++, arg1++) {
        sum += Font_GetLetterWidth(arg0, *arg1);
        if (sum > arg3) break;
    }
    return i;
}
#pragma function_align reset

void fn_1_114574(void) {
}

void fn_1_114578(void) {
}

void fn_1_11457C(void) {
}

extern void *lbl_1_data_1A230[];
/* Prepares the part that all the motion controllers share: no model yet and right-handed. */
void Anim_CreateMover(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1A230);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#pragma dont_inline on
/* Puts away the part that all the motion controllers share. */
void *Anim_DestroyMover(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Tells a motion controller which character it moves. */
void Anim_SetMoverControl(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

extern const f32 lbl_1_rodata_115F0[];
extern void Anim_SetMirrored(void *, int);
/* Chooses whether the character moves as a left-hander, with every motion turned around. */
void Anim_SetMoverMirrored(s32 *arg0, s32 arg1) {
    arg0[2] = arg1;
    if (arg1 == 0) {
        Anim_SetMirrored((void *)arg0[1], 0);
    } else {
        Anim_SetMirrored((void *)arg0[1], 1);
    }
}

/* Tells whether the character is moving as a left-hander. */
s32 Anim_IsMoverMirrored(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Tells whether the motion of a character has reached its last frame. */
s32 Anim_IsMoverMotionOver(s32 *arg0) {
    return Anim_IsAtEnd((void *)arg0[1], 0, 2);
}

/* Tells which frame of its motion a character is on. */
f32 Anim_GetControllerFrame(s32 *arg0) {
    return Anim_GetFrame((void *)arg0[1], 0, 2);
}

#pragma dont_inline on
/* Tells whether a motion is passing now through a given frame, so that something can happen just then. */
s32 Anim_IsOnFrame(void *arg0, f32 arg1) {
    s32 result = 0;
    if (arg1 >= Anim_GetFrame(((void **)arg0)[1], 0, 2) - (*(f32 *)lbl_1_rodata_115F0)
        && arg1 < (*(f32 *)lbl_1_rodata_115F0) + Anim_GetFrame(((void **)arg0)[1], 0, 2)) {
        result = 1;
    }
    return result;
}

extern u8 lbl_1_data_1A5F8[];
void Anim_CreateMover(void *arg0);

extern void Screen_AttachNodeAt(void);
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
const s32 lbl_1_rodata_F430[3][720] = {
    { 11, 11, 9, 12, 12, 10, 12, 12, 7, 11, 9, -1, -1, -1, 9, 7, 10, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, 8, -1, 8, 9, 9, 8, -1, 12, 3, 10, 11, 11, 9, 9, 11, 11, -1, -1, 11, 11, 9, 9, -1, -1, -1, -1, 8, 8, -1, -1, -1, -1, 7, 7, 7, 2, 5, 7, -1, 7, 7, -1, -1, 3, 4, -1, -1, 11, 10, 9, -1, 7, 4, 7, 5, 4, 5, 4, 7, 4, 7, 3, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 3, 3, 6, 6, 6, 5, 4, -1, -1, 11, 11, 5, -1, -1, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 11, 6, 7, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, -1, -1, -1, -1, -1, -1, -1, 5, 5, -1, -1, 3, -1, -1, -1, 2, 3, 2, 2, 2, 4, 2, 2, -1, 5, 8, 6, -1, -1, 6, 3, 3, 3, 2, 3, 2, 2, 2, 2, 5, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 7, 11, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7, 7, 7, 7, 7, 12, 8, 7, 8, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7, 7, 7, 7, 7, 12, 10, 7, 11, 7, 8, 7, 7, 7, 9, 7, 8, 8, 7, 7, 7, 8, 8, -1, -1, -1, -1, 5, 2, 5, 2, 5, 3, 5, 2, 5, 2, 2, 2, 4, 2, 5, 3, 3, 2, 4, 2, 4, 3, 4, 3, 3, 2, 2, 2, 3, 2, 3, 3, 3, 2, 5, 2, 2, 3, 3, 4, 3, 2, 3, 3, 2, 2, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 4, 2, 2, 3, 2, 5, 2, 5, 3, 5, 3, 3, 5, 2, 2, 2, 5, 2, 2, 2, 2, 2, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 5, 4, 6, 3, 6, 3, 4, 3, 5, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3, 3, 2, 2, 2, 2, 3, 3, 3, 2, 4, 2, 3, 2, 3, 2, 5, 3, 2, 3, 2, 6, 5, 3, 2, 3, 2, 4, 2, 2, 2, 4, 3, 2, 3, 2, 2, 2, 2, 2, 2, 2, 2, 3, 4, 2, 4, 2, 5, 2, 5, 3, 6, 3, 3, 5, 3, 3, 4, 6, 3, 2, 2, 4, 3, 3, 6, 5, -1, -1, -1, -1, -1, -1, -1, -1, 3, 5, 5, 3, 4, 5, 4, 3, 12, 4, 3, 2, 4, 5, 4, 3, 4, 5, 4, 4, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, -1, 5, 6, 6, 6, 7, 7, 6, 5, 10, 6, 5, 5, 6, 6, 6, 5, 5, 5, 5, 4, 4, 5, 3, 3, -1, -1, -1, -1, -1, -1, 3, 4, 4, 5, 3, 5, 4, 2, 4, 3, 4, 4, 4, 2, 4, 3, 4, 5, 4, 4, 3, 4, 3, 3, 5, 3, 2, 2, 2, 5, 4, 2, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 5, 6, 6, 8, 5, 6, 6, 3, 7, 6, 6, 6, 5, 6, 6, 5, 6, 5, 6, 6, 5, 2, 4, 6, 6, 5, 4, 5, 5, 7, 6, 3, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 11, 6, 7, 9, 11, 11, 7, 8, 7, 10, 2, 7, 7, 7, 7, 7, 7, 7, 7, 7, 9, 8, 8, 7, 5, 7, 7, 7, 7, 7, 7, 7, 7, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 9, 8, 8, 7, 4, 7, 7, 7, 7, 8, 8, 8, 8, 7, 7, 2, 6, 4, 7, 5, 7, 2, 5, 7, 8, 7, 2, 2, 7, 4, 4, 4, 9, 4, 4, 2, 2, 7, 6, 7, 7, 8, 2, 7, 7, 7, 8, 3, 5, -1, -1, -1, -1 },
    { 4, 8, -1, 8, 8, 8, 8, 8, 4, 8, -1, -1, -1, -1, 7, 6, 2, 2, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, -1, -1, 0, 0, 3, -1, 8, -1, 4, 9, 9, 5, 5, 8, 8, -1, -1, 7, 7, 6, 6, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, 2, 2, -1, -1, 2, -1, 2, 2, -1, -1, -1, -1, -1, -1, 7, 8, 7, -1, 3, 4, 6, 3, 3, 3, 3, 6, 3, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, 2, 3, 2, 2, 3, 3, 2, 2, 8, 3, 2, 4, 0, 2, 2, 3, 2, 3, 3, 2, 3, 3, 2, 3, 3, 3, -1, -1, -1, -1, -1, -1, 4, 4, 4, 4, 4, 6, 4, 4, 9, 6, 4, 8, 2, 4, 4, 4, 4, 7, 4, 4, 4, 4, 2, 4, 4, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
const f32 lbl_1_rodata_115F0[2] = { 0.5f, 0.0f };
void *lbl_1_data_1A1F0[16] = {
    0, 0, (void *)ProfileCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_1A230[4] = { 0, 0, (void *)Anim_DestroyMover, 0 };
