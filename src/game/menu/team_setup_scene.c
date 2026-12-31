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
extern const s32 lbl_1_rodata_ED90[];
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
extern void *lbl_1_data_190C8[];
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
static s32 s_23D38_head[0x138 / 4] = { 0, -1, 0 };
static Step23D38 s_14E22C_steps[22] = { S23D38_DST };
static V3_11AA64 s_14E22C_step0 = S23D38_SRC, s_14E22C_step1 = S23D38_SRC, s_14E22C_step2 = S23D38_SRC, s_14E22C_step3 = S23D38_SRC;
static V3_11AA64 s_14E22C_step4 = S23D38_SRC, s_14E22C_step5 = S23D38_SRC, s_14E22C_step6 = S23D38_SRC, s_14E22C_step7 = S23D38_SRC;
static V3_11AA64 s_14E22C_step8 = S23D38_SRC, s_14E22C_step9 = S23D38_SRC, s_14E22C_step10 = S23D38_SRC, s_14E22C_step11 = S23D38_SRC;
static V3_11AA64 s_14E22C_step12 = S23D38_SRC, s_14E22C_step13 = S23D38_SRC, s_14E22C_step14 = S23D38_SRC, s_14E22C_step15 = S23D38_SRC;
static V3_11AA64 s_14E22C_step16 = S23D38_SRC, s_14E22C_step17 = S23D38_SRC, s_14E22C_step18 = S23D38_SRC, s_14E22C_step19 = S23D38_SRC;
static V3_11AA64 s_14E22C_step20 = S23D38_SRC, s_14E22C_step21 = S23D38_SRC;
static s32 s_23D38_gap3A0[0x78 / 4] = { 0, -1, 0 };
static Step23D38 s_152B48_steps[30] = { S23D38_DST };
static V3_11AA64 s_152B48_step0 = S23D38_SRC, s_152B48_step1 = S23D38_SRC, s_152B48_step2 = S23D38_SRC, s_152B48_step3 = S23D38_SRC;
static V3_11AA64 s_152B48_step4 = S23D38_SRC, s_152B48_step5 = S23D38_SRC, s_152B48_step6 = S23D38_SRC, s_152B48_step7 = S23D38_SRC;
static V3_11AA64 s_152B48_step8 = S23D38_SRC, s_152B48_step9 = S23D38_SRC, s_152B48_step10 = S23D38_SRC, s_152B48_step11 = S23D38_SRC;
static V3_11AA64 s_152B48_step12 = S23D38_SRC, s_152B48_step13 = S23D38_SRC, s_152B48_step14 = S23D38_SRC, s_152B48_step15 = S23D38_SRC;
static V3_11AA64 s_152B48_step16 = S23D38_SRC, s_152B48_step17 = S23D38_SRC, s_152B48_step18 = S23D38_SRC, s_152B48_step19 = S23D38_SRC;
static V3_11AA64 s_152B48_step20 = S23D38_SRC, s_152B48_step21 = S23D38_SRC, s_152B48_step22 = S23D38_SRC, s_152B48_step23 = S23D38_SRC;
static V3_11AA64 s_152B48_step24 = S23D38_SRC, s_152B48_step25 = S23D38_SRC, s_152B48_step26 = S23D38_SRC, s_152B48_step27 = S23D38_SRC;
static V3_11AA64 s_152B48_step28 = S23D38_SRC, s_152B48_step29 = S23D38_SRC;
static s32 s_23D38_gap760[0x88 / 4] = { 0, -1, 0 };
static Step23D38 s_153C98_steps[34] = { S23D38_DST };
static V3_11AA64 s_153C98_step0 = S23D38_SRC, s_153C98_step1 = S23D38_SRC, s_153C98_step2 = S23D38_SRC, s_153C98_step3 = S23D38_SRC;
static V3_11AA64 s_153C98_step4 = S23D38_SRC, s_153C98_step5 = S23D38_SRC, s_153C98_step6 = S23D38_SRC, s_153C98_step7 = S23D38_SRC;
static V3_11AA64 s_153C98_step8 = S23D38_SRC, s_153C98_step9 = S23D38_SRC, s_153C98_step10 = S23D38_SRC, s_153C98_step11 = S23D38_SRC;
static V3_11AA64 s_153C98_step12 = S23D38_SRC, s_153C98_step13 = S23D38_SRC, s_153C98_step14 = S23D38_SRC, s_153C98_step15 = S23D38_SRC;
static V3_11AA64 s_153C98_step16 = S23D38_SRC, s_153C98_step17 = S23D38_SRC, s_153C98_step18 = S23D38_SRC, s_153C98_step19 = S23D38_SRC;
static V3_11AA64 s_153C98_step20 = S23D38_SRC, s_153C98_step21 = S23D38_SRC, s_153C98_step22 = S23D38_SRC, s_153C98_step23 = S23D38_SRC;
static V3_11AA64 s_153C98_step24 = S23D38_SRC, s_153C98_step25 = S23D38_SRC, s_153C98_step26 = S23D38_SRC, s_153C98_step27 = S23D38_SRC;
static V3_11AA64 s_153C98_step28 = S23D38_SRC, s_153C98_step29 = S23D38_SRC, s_153C98_step30 = S23D38_SRC, s_153C98_step31 = S23D38_SRC;
static V3_11AA64 s_153C98_step32 = S23D38_SRC, s_153C98_step33 = S23D38_SRC;
static s32 s_23D38_gapBA0[0x40 / 4] = { 0, -1, 0 };
static Step23D38 s_1554F0_steps[16] = { S23D38_DST };
static V3_11AA64 s_1554F0_step0 = S23D38_SRC, s_1554F0_step1 = S23D38_SRC, s_1554F0_step2 = S23D38_SRC, s_1554F0_step3 = S23D38_SRC;
static V3_11AA64 s_1554F0_step4 = S23D38_SRC, s_1554F0_step5 = S23D38_SRC, s_1554F0_step6 = S23D38_SRC, s_1554F0_step7 = S23D38_SRC;
static V3_11AA64 s_1554F0_step8 = S23D38_SRC, s_1554F0_step9 = S23D38_SRC, s_1554F0_step10 = S23D38_SRC, s_1554F0_step11 = S23D38_SRC;
static V3_11AA64 s_1554F0_step12 = S23D38_SRC, s_1554F0_step13 = S23D38_SRC, s_1554F0_step14 = S23D38_SRC, s_1554F0_step15 = S23D38_SRC;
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
extern void *lbl_1_data_19518[];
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
/* Creates a player list row widget with a name plate, form icon, and optional pitcher gauges. */
extern "C" void *PlayerRow_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    VObjFC9A8 *p = (VObjFC9A8 *)Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_190C8);
        Picture_Create((u8 *)p + 0xF0);
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
        *(s32 *)((u8 *)p + 0x1F0) = 0;
        *(s32 *)((u8 *)p + 0x1F4) = 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    p->vf40(arg1, arg2, arg3);
    return p;
}
#pragma use_lmw_stmw reset
/* Destroys a player list row widget and its child indicators. */
extern "C" void *PlayerRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_190C8);
        ((VObjFC9A8 *)arg0)->vf3C();
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Deletes the name plate, form icon, warm-up gauge, stamina bar, and rest badge of a player row. */
extern "C" void PlayerRow_Release(void *arg0) {
    if (M2C_FIELD(arg0, VObj10D868 **, 0xDC) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0xDC);
        M2C_FIELD(arg0, VObj10D868 **, 0xDC) = 0;
    }
    if (M2C_FIELD(arg0, VObj10D868 **, 0xE0) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0xE0);
        M2C_FIELD(arg0, VObj10D868 **, 0xE0) = 0;
    }
    if (M2C_FIELD(arg0, VObj10D868 **, 0xE4) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0xE4);
        M2C_FIELD(arg0, VObj10D868 **, 0xE4) = 0;
    }
    if (M2C_FIELD(arg0, VObj10D868 **, 0x1F0) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0x1F0);
        M2C_FIELD(arg0, VObj10D868 **, 0x1F0) = 0;
    }
    if (M2C_FIELD(arg0, VObj10D868 **, 0x1F4) != 0) {
        delete M2C_FIELD(arg0, VObj10D868 **, 0x1F4);
        M2C_FIELD(arg0, VObj10D868 **, 0x1F4) = 0;
    }
}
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
/* Builds a player row's name plate, form icon, and layout-specific badges or gauges. */
void PlayerRow_Build(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 x = (s16)PlayerPlate_GetWidth(arg0);
    *(void **)(arg0 + 0xdc) = PlayerPlate_New(arg0, arg3 != 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0xdc), 0);
    *(void **)(arg0 + 0xe0) = FormIcon_New(arg0, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0xe0), 0);
    Pane_SetX(*(void **)(arg0 + 0xe0), x);
    Pane_SetY(*(void **)(arg0 + 0xe0), 0.0f);
    if (arg2 == 1) {
        Screen_AttachNode(arg0 + 0xf0, (s32)arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(arg0 + 0xf0, 0);
        Pane_SetX(arg0 + 0xf0, -57.0f);
        Pane_SetY(arg0 + 0xf0, 3.0f);
        ((VFCBD8 *)(arg0 + 0xf0))->v10(1);
    } else if (arg2 == 3) {
        Screen_AttachNode(arg0 + 0xf0, (s32)arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(arg0 + 0xf0, 0);
        Pane_SetX(arg0 + 0xf0, 119.0f);
        Pane_SetY(arg0 + 0xf0, 1.0f);
        ((VFCBD8 *)(arg0 + 0xf0))->v10(1);
    } else if (arg2 == 2) {
        Pane_SetX(*(void **)(arg0 + 0xdc), -22.0f);
        Pane_SetX(*(void **)(arg0 + 0xe0), 104.0f);
        *(void **)(arg0 + 0x1f0) = StaminaBar_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x1f0), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x1f0), 76.0f, -3.0f);
        StaminaBar_SetPercent(*(void **)(arg0 + 0x1f0), 0);
        *(void **)(arg0 + 0x1f4) = RotationBadge_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x1f4), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x1f4), -53.0f, 1.0f);
        RotationBadge_SetNumber(*(void **)(arg0 + 0x1f4), 0);
    } else if (arg2 == 4) {
        Pane_SetX(*(void **)(arg0 + 0xe0), 123.0f);
        *(void **)(arg0 + 0x1f0) = StaminaBar_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x1f0), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x1f0), 98.0f, -3.0f);
        StaminaBar_SetPercent(*(void **)(arg0 + 0x1f0), 0);
    } else if (arg2 == 5) {
        *(void **)(arg0 + 0xe4) = WarmUpGauge_New(arg0);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0xe4), 0);
        Pane_SetX(*(void **)(arg0 + 0xe4), x);
        Pane_SetY(*(void **)(arg0 + 0xe4), 1.0f);
        WarmUpGauge_SetValue(*(void **)(arg0 + 0xe4), 0);
        (*(VFCBD8 **)(arg0 + 0xe4))->v10(0);
    }
}
}
#pragma cplusplus reset


/* Gets the player name plate widget inside a player row. */
s32 PlayerRow_GetPlate(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Gets the condition/form icon widget inside a player row. */
void *PlayerRow_GetFormIcon(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

/* Gets the bullpen warm-up gauge widget inside a player row. */
s32 PlayerRow_GetWarmUpGauge(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

u8 *PlayerRow_GetRoleIcon(u8 *arg0);
/* Gets the extra role or side icon image node inside a player row. */
u8 *PlayerRow_GetRoleIcon(u8 *arg0) {
    return arg0 + 0xF0;
}

/* Gets the pitcher stamina bar widget inside a player row. */
s32 PlayerRow_GetStaminaBar(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1F0);
}

/* Gets the pitcher rest-days indicator widget inside a player row. */
s32 PlayerRow_GetRotationBadge(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1F4);
}

/* Sets a player row's extra role icon from an archive and picture identifier. */
void PlayerRow_SetRolePictureFromFile(UnkFCE9C *arg0, s32 arg1, s32 arg2) {
    Picture_SetAutoPos(arg0->unkF0, 0);
    Picture_Load(arg0->unkF0, arg1, arg2);
}

/* Sets a player row's extra role icon to a preloaded picture. */
void PlayerRow_SetRolePicture(UnkFCE9C *arg0, s32 arg1) {
    Picture_SetAutoPos(&arg0->unkF0, 0);
    Picture_SetData(&arg0->unkF0, arg1);
}

/* Creates the step that prepares both teams before a match. */
void* TeamSetupScene_Create(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = TeamSetupScene_Init(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_19110[];
extern void PlainScreen_Create(void*);
/* Prepares the step that gets both teams ready before a match. */
void* TeamSetupScene_Init(void* arg0) {
    void* result = arg0;
    PlainScreen_Create(result);
    M2C_FIELD(result, void**, 0) = &((u8 *)lbl_1_data_19110)[0];
    return result;
}

#pragma scheduling on
/* Destroys the pre-match team setup transition scene. */
void* TeamSetupScene_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Runs all four team, options, and uniform preparation steps and advances to the pre-match screen. */
extern "C" int TeamSetupScene_RunSetup(VObjFD038 *arg0) {
    arg0->vfD4();
    arg0->vfD8();
    arg0->vfDC();
    arg0->vfE0();
    arg0->vfB8(0);
    return 1;
}

/* Replaces the team setup transition scene with the pre-match confirmation screen. */
extern "C" int TeamSetupScene_SelectNext(VObjFD038 *arg0) {
    arg0->vfC0(0x11, 1);
    return 1;
}
#pragma cplusplus reset

/* Resets the active menu side to the first team before entering pre-match screens. */
void TeamSetupScene_ResetMenuSide(void) {
    extern void Match_SetMenuSide(s32);
    Match_SetMenuSide(0);
}

/* Builds the two teams of the match, whether MLB, arrange or Mii teams. */
void TeamSetupScene_BuildTeams(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 v = *Match_GetSide(i);
        if (Team_IsMlb(v)) {
            Match_BuildMlbTeam(i, v);
        } else if (Team_IsArrange(v)) {
            Match_BuildArrangeTeam(i, v, 9);
        } else if (Team_IsMii(v)) {
            Match_BuildMiiTeam(i, v, *(s32 *)(((u8 *)lbl_1_rodata_ED90) + v * 4 - 0x134));
        }
    }
}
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
/* Initializes match options for both teams according to control mode, CPU difficulty, and Wii Remote rules. */
extern "C" void TeamSetupScene_SetupOptions(void *self) {
    s32 kind;
    s32 i;
    s32 j;
    u8 *d;
    s32 v;

    ((s32 (*)(void))MatchOptions_InitForMatch)();
    kind = Match_GetControlMode();
    if (kind == 0) {
        SFD1CC a __attribute__((aligned(4))) = *(SFD1CC *)((s32 (*)(s32))Match_GetOptions)((s32)(0));
        ((CFD1CC *)self)->f(&a, 0);
        ((s32 (*)(s32, s32))Match_SetOptions)((s32)(0), (s32)(&a));
        d = (u8 *)((s32 (*)(void))Match_GetCpuCustomOptions)();
        v = ((FFD1CC *)((s32 (*)(void))Match_GetRules)())->top;
        d[3] = 2;
        d[4] = v;
        d[5] = 2;
        d[6] = v;
        d[7] = 2;
        d[8] = v;
        d[9] = 2;
        d[10] = v;
        if (Input_GetControllerType(0) == 0) {
            d[15] = 2;
            d[16] = 1;
            d[13] = 1;
        }
        ((s32 (*)(s32, s32))Match_SetOptions)((s32)(1), (s32)(d));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(0))));
    } else if (kind == 1) {
        for (j = 0; j < 2; j++) {
            SFD1CC b __attribute__((aligned(4))) = *(SFD1CC *)((s32 (*)(s32))Match_GetOptions)((s32)(j));
            ((CFD1CC *)self)->f(&b, j);
            ((s32 (*)(s32, s32))Match_SetOptions)((s32)(j), (s32)(&b));
        }
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(0))));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(1), (s32)(((s32 (*)(s32))Match_GetCustomOptions)((s32)(1))));
    } else if (kind == 2) {
        for (i = 0; i < 2; i++) {
            d = (u8 *)((s32 (*)(s32))Match_GetOptions)((s32)(i));
            ((s32 (*)(s32, s32))MatchOptions_ResetDefaults)((s32)(d), (s32)(i));
            ((s32 (*)(s32, s32, s32, s32))MatchOptions_ApplyPreset)((s32)(d), (s32)(i), (s32)(2), (s32)(1));
        }
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(0), (s32)(((s32 (*)(s32))Match_GetOptions)((s32)(0))));
        ((s32 (*)(s32, s32))Match_SetOptionsAtStart)((s32)(1), (s32)(((s32 (*)(s32))Match_GetOptions)((s32)(1))));
    }
    for (i = 0; i < 2; i++) {
        ((s32 (*)(s32, s32))Match_SetConditionChoice)((s32)(i), (s32)(0));
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern int Match_GetControlMode(void);
extern int Input_GetControllerType(s32);
/* Forces simplified batting, fielding, and baserunning options when a side uses the Wii Remote. */
void TeamSetupScene_ApplyWiiRemoteOptions(void *arg0, u8 *arg1, s32 arg2) {
    int a = Match_GetControlMode();
    if (Input_GetControllerType(arg2) == 0) {
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0;
        arg1[10] = 0;
        arg1[11] = 0;
        arg1[0x14] = 0;
        arg1[0x15] = 2;
        arg1[0x10] = 1;
        arg1[0xD] = 1;
        arg1[0xF] = 2;
        if (a == 0) arg1[0xF] = 2;
    }
}

#pragma scheduling on
/* Applies each side's selected home or road uniform style to every player on both rosters. */
void TeamSetupScene_ApplyUniformKinds(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 a = Lineup_GetMinorPitcherCount(i);
        s32 b = Lineup_GetActiveCount(i);
        s32 c = Lineup_GetMinorFielderCount(i);
        u8 count = c + (a + b);
        s32 j = 0;
        while (j < count) {
            void* p = M2C_FIELD(Lineup_GetPlayer(i, j), void**, 0xC);
            s32 v = Match_GetUniformKind(i);
            fn_1_77A10(p, v);
            j++;
        }
    }
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
typedef struct { u32 f0 : 1; u32 f1 : 1; u32 f2 : 1; u32 f3 : 1; u32 pos : 4; u32 f8 : 1; u32 num : 4; u32 f13 : 1; u32 rest : 18; } BitsFD688;
typedef struct { void *name; s32 x4; void *p; BitsFD688 b; } EntFD688z;
typedef struct { u8 a, b, c, d; u8 pad[4]; } InfoFD688z;
/* Prepares one side of the match with a team made in Arrange. */
void Match_BuildArrangeTeam(s32 arg0, s32 arg1, s32 arg2) {
    InfoFD688z info;
    u8 bufs[40][8];
    s32 flag = (*(u32 *)((u8 *)gGameState + 0x14C) >> 5) & 1;
    u8 *tbl;
    u8 *q;
    u8 *team = (u8 *)Arrange_GetTeam(arg1);
    u32 j;
    s32 n;
    EntFD688z ents[40];
    s32 i;
    if (Match_IsDhUsed()) tbl = team + 0x1E;
    else tbl = team + 3;
    q = (u8 *)Match_GetSide(arg0);
    *(u8 **)(q + 0x894) = team + 0x42;
    q[0x898] = team[0x2445];
    n = 0;
    memset(ents, 0, sizeof(ents));
    memset(bufs, 0, sizeof(bufs));
    for (i = 0; i < 40; i++, n++) {
        u8 *p = team + 0x7C + i * 0xE4;
        EntFD688z *e;
        if ((u16)Player_GetSavedNameLetter(p, 0) == 0xFFFF) break;
        Player_GetRoleSettings(bufs[i], p);
        e = &ents[i];
        ents[i].name = bufs[i];
        ents[i].p = p;
        if (flag != 0 || (u8)fn_1_16EA4(p) == 1) {
            e->b.f0 = 1;
            e->b.f1 = 1;
        }
        for (j = 0; j < 9; j++) {
            u8 *row = tbl + (j * 4 - j);
            if (row[1] > 1 && row[0] == i) {
                e->b.num = j + 1;
                e->b.pos = row[1];
                e->b.f8 = 1;
                e->b.f2 = 1;
                e->b.f13 = 1;
                if (row[2] != 0) e->b.f3 = 1;
            }
        }
        if (team[0x241C] == i) {
            e->b.f2 = 1;
            e->b.f8 = 1;
            e->b.pos = 1;
        }
    }
    Lineup_InitRequest(&info);
    info.a = Match_IsDhUsed();
    info.b = team[0x39];
    info.d = 1;
    info.c = arg2;
    Match_BuildTeamFromList((u8)arg0, ents, (u16)n, &info);
}
#pragma use_lmw_stmw reset

#pragma opt_loop_invariants reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
/* Creates a stadium preview picture widget showing the selected stadium in day or night lighting. */
void *StadiumPreview_New(void *arg0, s32 arg1, s32 arg2) {
    s32 *tbl;
    u8 *p = (u8 *)Memory_NewInHeap(0x1F0, 1);
    s32 res;
    if (p != NULL) {
        Pane_Create(p);
        M2C_FIELD(p, void **, 0) = &((u8 *)lbl_1_data_19518)[0];
        M2C_FIELD(p, s32 *, 0xDC) = arg1;
        M2C_FIELD(p, s32 *, 0xE0) = arg2;
        M2C_FIELD(p, s32 *, 0xE4) = 0;
        M2C_FIELD(p, s32 *, 0xE8) = 0;
        M2C_FIELD(p, s32 *, 0xEC) = 0;
        Picture_Create(p + 0xF0);
    }
    if (p == NULL) {
        return NULL;
    }
    Screen_AttachNode(p, (s32)arg0);
    tbl = (s32 *)lbl_1_data_191F8;
    res = tbl[M2C_FIELD(p, s32 *, 0xDC) * 5];
    if (M2C_FIELD(p, s32 *, 0xE0) == 0) {
        M2C_FIELD(p, void **, 0xE4) = FileData_LoadTexture(res, tbl[M2C_FIELD(p, s32 *, 0xDC) * 5 + 1]);
        M2C_FIELD(p, void **, 0xE8) = FileData_LoadPalette(res, tbl[M2C_FIELD(p, s32 *, 0xDC) * 5 + 2]);
    } else {
        M2C_FIELD(p, void **, 0xE4) = FileData_LoadTexture(res, tbl[M2C_FIELD(p, s32 *, 0xDC) * 5 + 3]);
        M2C_FIELD(p, void **, 0xE8) = FileData_LoadPalette(res, tbl[M2C_FIELD(p, s32 *, 0xDC) * 5 + 4]);
    }
    M2C_FIELD(p, void **, 0xEC) = Surf_Create(1, p + 0xE4, 1, p + 0xE8, 1);
    Surf_SetQuadArea(M2C_FIELD(p, void **, 0xEC), 0, 0, 0, 0, 0, 0x100, 0x100, 0);
    Screen_AttachNode(p + 0xF0, (s32)p);
    ((s32 (*)(void *, int))Pane_SetRoot)(p + 0xF0, 0);
    Picture_SetData(p + 0xF0, M2C_FIELD(p, s32 *, 0xEC) + 0x1C);
    return p;
}

#pragma scheduling on
#pragma cplusplus on
/* Destroys a stadium preview picture widget and frees its composite image. */
extern "C" void* StadiumPreview_Destroy(void* arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C* obj;
        M2C_FIELD(arg0, void**, 0) = &((u8 *)lbl_1_data_19518)[0];
        obj = M2C_FIELD(arg0, VObjFDA2C**, 0xEC);
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            M2C_FIELD(arg0, void**, 0xEC) = NULL;
        }
        Picture_Destroy((u8*)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma scheduling off
extern u32 lbl_1_data_191F8[];
extern void *lbl_1_data_19518[];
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
/* Gets the archive file identifier containing the preview image for a stadium. */
u32 StadiumPreview_GetFile(s32 arg0) {
    return lbl_1_data_191F8[arg0 * 5];
}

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
/* Creates and positions a team logo widget for MLB, Arrange, League, Season, Life, or Mii teams. */
void *TeamLogo_CreateForMatch(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    void *obj;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg3 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        obj = TeamLogo_CreateIn(arg0);
        TeamLogo_SetKind(obj, arg2);
        TeamLogo_ShowLeagueTeam(obj, p);
    } else if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        s32 v;
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg3 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg3 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        obj = SeasonTeamLogo_New(arg0, arg2);
        SeasonTeamLogo_SetTeam(obj, v, 2);
    } else if (Team_IsArrange(arg1)) {
        s32 t = Arrange_GetTeam(arg1);
        obj = TeamLogo_CreateIn(arg0);
        TeamLogo_SetTeam(obj, arg1);
        TeamLogo_SetKind(obj, arg2);
        TeamLogo_ShowArrangeTeam(obj, t);
    } else {
        obj = TeamLogo_CreateFor(arg0, arg1, arg2);
        if (Team_IsMii(arg1) && arg2 == 2) {
            TeamLogo_ShowDefaultMark(obj, arg1, arg3);
        }
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, x, y);
    ((s32 (*)(void *, s32))Pane_SetRoot)(obj, 0);
    return obj;
}

#pragma scheduling on
#pragma cplusplus on
/* Creates and positions a team banner widget for MLB, Arrange, League, Season, or Life teams. */
extern "C" void *TeamCell_CreateForMatch(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    void *obj;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg2 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        obj = TeamCell_Create(arg0, 0, arg3);
        fn_1_CC9F0(obj, p);
    } else if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        s32 v;
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg2 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg2 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        obj = SeasonTeamCell_New(arg0, arg3, 0);
        SeasonTeamCell_SetTeam(obj, v, 2, 2);
    } else if (Team_IsArrange(arg1)) {
        s32 t = Arrange_GetTeam(arg1);
        obj = TeamCell_Create(arg0, 0, arg3);
        ((VObjFDCDC *)obj)->vf44(arg1);
        ((VObjFDCDC *)obj)->vf40(t);
    } else {
        obj = TeamCell_Create(arg0, arg1, arg3);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, x, y);
    ((s32 (*)(void *, s32))Pane_SetRoot)(obj, 0);
    return obj;
}
#pragma cplusplus reset
extern s32 League_GetTeamLogoFile(void *);
extern s32 Season_GetTeamLogoFile(s32, s32);
extern s32 TeamLogo_GetFile(s32);
#pragma scheduling on
/* Gets the archive file identifier of a team's logo for the active game mode. */
s32 TeamLogo_GetMatchFile(s32 arg0, s32 arg1) {
    s32 v;
    if (Match_GetGameMode() == 2) {
        void *p;
        if (arg1 == 0) {
            p = League_GetFirstTeam();
        } else {
            p = League_GetSecondTeam();
        }
        return League_GetTeamLogoFile(p);
    }
    if (Match_GetGameMode() == 1 || Match_GetGameMode() == 11) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            if (arg1 == 0) {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x21 : 0x25;
            } else {
                v = Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21;
            }
        } else if (arg1 == 0) {
            v = (s32)Season_GetUserTeam();
        } else {
            v = Season_GetTodaysRival();
        }
        return Season_GetTeamLogoFile(v, 2);
    }
    if (Team_IsMii(arg0)) {
        return 0x164;
    }
    return TeamLogo_GetFile(arg0);
}

extern void MenuScreen_Refresh(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_Build(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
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
const f32 lbl_1_rodata_ED58[14] = {
    0.0f, -57.0f, 3.0f, 119.0f, 1.0f, -22.0f, 76.0f, -3.0f, -53.0f, 1.0f, 104.0f, 98.0f, -3.0f, 123.0f
};
const s32 lbl_1_rodata_ED90[4] = { 1, 2, 3, 4 };
void *lbl_1_data_190C8[18] = {
    0, 0, (void *)PlayerRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerRow_Release,
    (void *)PlayerRow_Build, 0
};
void *lbl_1_data_19110[58] = {
    0, 0, (void *)TeamSetupScene_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)TeamSetupScene_SelectNext,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)TeamSetupScene_RunSetup, (void *)TeamSetupScene_ResetMenuSide,
    (void *)TeamSetupScene_BuildTeams, (void *)TeamSetupScene_SetupOptions,
    (void *)TeamSetupScene_ApplyUniformKinds, (void *)TeamSetupScene_ApplyWiiRemoteOptions
};
u32 lbl_1_data_191F8[200] = {
    0, 0, 0, 0, 0, 4191, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4192, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4193, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4194, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4195, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4196, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4197, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4198, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4199, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4200, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4202, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4203, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4204, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4205, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4206, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4207, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4208, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4209, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4210, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4211, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4212, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4213, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4214, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4215, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4216, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4217, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4218, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4219, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4220, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4221, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4222, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4223, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4224, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4225, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4226, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4227, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4201, 0x40000020, 0x40010260, 0x40010280, 0x400204c0, 4226, 0x40000020, 0x40010260, 0x40010280,
    0x400204c0, 4227, 0x40000020, 0x40010260, 0x40010280, 0x400204c0
};
void *lbl_1_data_19518[16] = {
    0, 0, (void *)StadiumPreview_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
