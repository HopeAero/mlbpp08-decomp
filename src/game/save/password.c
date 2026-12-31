/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *Password_Create(void *);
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
extern void *lbl_1_data_199D4[];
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
extern void *lbl_1_data_19830[];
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

/* Initializes a container node that holds a fixed number of child display layers. */
void *LayerGroup_Create(void *arg0, s32 arg1) {
    s32 off;
    void **slot;
    s32 i;
    Pane_Create(arg0);
    M2C_FIELD(arg0, u8 *, 0xDC) = arg1;
    M2C_FIELD(arg0, void **, 0) = &((u32 *)lbl_1_data_19830)[0];
    for (i = 0, off = 0; i < 0x100; i++, off += 4) {
        if (i < arg1) {
            void *p = Memory_NewInHeap(0xE0, 1);
            if (p != NULL) {
                p = Pane_Create(p);
            }
            slot = (void **)((u8 *)arg0 + off + 0xE0);
            *slot = p;
            Screen_AttachNode(p, (s32)arg0);
            ((s32 (*)(void *, int))Pane_SetRoot)(*slot, 0);
        } else {
            *(void **)((u8 *)arg0 + off + 0xE0) = NULL;
        }
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
/* Destroys a layer container and all of its child layers. */
extern "C" void *LayerGroup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u32 *)lbl_1_data_19830);
        for (i = 0, off = 0; i < 0x100; i++, off += 4) {
            VObjFDA2C **slot = (VObjFDA2C **)((u8 *)arg0 + off + 0xE0);
            VObjFDA2C *obj = *slot;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                slot = (VObjFDA2C **)((u8 *)arg0 + off + 0xE0);
                *slot = 0;
            }
            *slot = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* Returns one child display layer from a layer container by index. */
extern "C" s32 LayerGroup_GetLayer(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0xE0);
}

/* Appends a single bit into the 6-bit symbol buffer while encoding a player password. */
extern "C" void Password_PushBit(u8 **arg0, s32 arg1, s32 arg2, u16 *arg3) {
    if (*arg3 == 0) {
        **arg0 = 0;
    }
    **arg0 = (**arg0 << 1);
    **arg0 |= (arg1 >> arg2) & 1;
    (*arg3)++;
    if (*arg3 == 6) {
        (*arg0)++;
        **arg0 = 0;
        *arg3 = 0;
    }
}

#pragma opt_propagation off
/* Scrambles or unscrambles one bit of a password byte using the password key. */
extern "C" u32 Password_XorKeyBit(u32 arg0, u32 arg1, s32 arg2) {
    u8 m = 1 << arg2;
    u32 bits;
    bits = (arg0 & m) ^ (arg1 &= m);
    return bits | (arg0 & (m ^ 0xFF));
}
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" u32 Password_XorKeyBit(u32 arg0, u32 arg1, s32 arg2);
/* Converts 6-bit password symbols back into raw data bytes and removes the key scramble. */
extern "C" void Password_UnpackBytes(u8 *in, u8 *out, u8 len, s32 key) {
    s32 n = 0;
    u8 cnt = 0;
    s32 done = 0;
    s32 k = key % 9;
    s32 i;
    while (1) {
        for (i = 0; i < 8; i++) {
            *out <<= 1;
            *out |= (*in >> 5) & 1;
            *in <<= 1;
            cnt++;
            if (cnt == 6) {
                len--;
                cnt = 0;
                in++;
                if (len == 0) {
                    done = 1;
                    break;
                }
            }
        }
        *out = Password_XorKeyBit(*out, (u8)k, n & 7);
        n++;
        if (done) break;
        out++;
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" int Random_GetBelow(int);
extern "C" void *Player_Create(void *);
#pragma scheduling 750
extern void *lbl_1_data_19870[];
typedef struct { u16 h[235]; u8 x1d6[2]; u8 x1d8; u8 a[238]; u32 x2c8; u16 x2cc; u8 x2ce; u8 pad2cf[0x3BB - 0x2CF]; u8 b[238]; u8 pad4a9[0x548 - 0x4A9]; u8 m548[0xE4]; } S102310;
extern "C" int rand(void);
/* Initializes a player password encoder and decoder object. */
extern "C" void *Password_Create(void *self_) {
    S102310 *self = (S102310 *)self_;
    s32 i;
    *(void **)((u8 *)self + 0x62C) = ((u8 *)lbl_1_data_19870);
    self->x2cc = 0;
    Player_Create((u8 *)self + 0x548);
    self->x1d8 = 0;
    self->x2cc = 0;
    for (i = 0; i < 235; i++) self->h[i] = 0xFFFF;
    for (i = 0; i < 235; i++) {
        self->a[i] = 0xFF;
        self->b[i] = 0xFF;
    }
    self->x2ce = rand() % 64;
    self->x2ce = Random_GetBelow(0x40);
    memset(self->m548, 0, 0xE4);
    self->x2c8 = 2;
    return self;
}
#pragma scheduling reset

#pragma cplusplus reset


extern "C" int Random_GetBelow(int);
extern "C" int Password_HasValidName(void *);
extern "C" void Password_PackPlayer(void *);
extern "C" void Password_CodesToText(void *);
extern "C" int Password_MatchAlphabet(void *, int);
extern "C" int Password_UnpackByMode(void *);
extern "C" void *Player_Destroy(void *, int);
/* Picks at random the key that scrambles a password. */
extern "C" void Password_PickKey(char *arg0) {
    arg0[0x2CE] = Random_GetBelow(0x40);
}

/* Destroys a player password object and its embedded player record. */
extern "C" void *Password_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy((char *)arg0 + 0x548, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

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
/* Clears a password before writing or reading it. */
void Password_Reset(S102514 *self) {
    s32 i;
    self->x1d8 = 0;
    self->x2cc = 0;
    for (i = 0; i < 235; i++) self->h[i] = 0xFFFF;
    for (i = 0; i < 235; i++) {
        self->a[i] = 0xFF;
        self->b[i] = 0xFF;
    }
    self->x2ce = rand() % 64;
    self->x2ce = Random_GetBelow(0x40);
    memset((u8 *)self + 0x548, 0, 0xE4);
    self->x2c8 = 2;
}
#pragma scheduling reset

extern void Player_Copy(void *);
extern void Player_CreateCopy(void *, void *);
/* Copies the player whose password is going to be made. */
void Password_SetPlayer(char *arg0) {
    Player_Copy(arg0 + 0x548);
}

typedef struct Password10266C {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password10266C;

/* Takes the letters the user typed. */
#pragma scheduling 750
#pragma function_align 4
/* Takes the characters of a password written by the player. */
void Password_SetText(short *arg0, unsigned short *arg1) {
    Password10266C *self = (Password10266C *)arg0;
    s32 i;
    for (i = 0; i < 235; i++) {
        self->text[i] = 0xFFFF;
    }
    self->length = 0;
    while (arg1[self->length] != 0 && arg1[self->length] != 0xFFFF) {
        self->text[self->length] = arg1[self->length];
        self->length++;
    }
}
#pragma function_align reset
#pragma scheduling reset

/* Copies the decoded player out of a password object into a destination player record. */
void Password_CopyPlayerOut(void *arg0, char *arg1) {
    Player_CreateCopy(arg0, arg1 + 0x548);
}

/* Returns one character glyph from an encoded player password by position. */
unsigned short Password_GetCharAt(unsigned short *arg0, int arg1) {
    if (arg1 >= 0xEB) return 0;
    return arg0[arg1];
}

/* Returns the number of characters in an encoded player password. */
u16 Password_GetLength(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2cc);
}

#pragma scheduling on
/* Turns the player into the letters of the password. */
int Password_Encode(void *arg0) {
    if (Password_HasValidName(arg0) == 0) {
        return 0;
    }
    Password_PackPlayer(arg0);
    Password_CodesToText(arg0);
    return 1;
}
/* Tries to turn a password into a player; tells whether it is valid. */
int Password_Decode(void *arg0) {
    int i = 0;
    do {
        if (Password_MatchAlphabet(arg0, i) != 0 && Password_UnpackByMode(arg0) != 0 && (unsigned)Password_HasValidName(arg0) == 1) {
            return 1;
        }
    } while (++i < 16);
    return 0;
}

extern u16 Player_GetLastNameLetter(void *, s32);
extern u16 Player_GetFirstNameLetter(void *, s32);
/* Checks that the player inside a password object has valid non-empty name fields. */
int Password_HasValidName(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (Player_GetSavedNameLetter(self + 0x548, 0) == 0xFFFF) {
        return 0;
    }
    if (Player_GetSavedNameLetter(self + 0x548, 0) == 0xFEFE) {
        return 0;
    }
    if (*(s32 *)(self + 0x2C8) <= 7) {
        if (Player_GetLastNameLetter(self + 0x548, 0) == 0xFFFF) {
            return 0;
        }
        if (Player_GetLastNameLetter(self + 0x548, 0) == 0xFEFE) {
            return 0;
        }
        if (Player_GetFirstNameLetter(self + 0x548, 0) == 0xFFFF) {
            return 0;
        }
        if (Player_GetFirstNameLetter(self + 0x548, 0) == 0xFEFE) {
            return 0;
        }
    }
    return 1;
}
typedef struct Password1028FC {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password1028FC;
extern u16 *lbl_1_data_19918[16];

/* Turns the 6-bit values into the letters of the alphabet in use. */
void Password_CodesToText(void *arg0) {
    Password1028FC *self = (Password1028FC *)arg0;
    s32 i;
    for (i = 0; i < 235; i++) {
        self->text[i] = 0xFFFF;
    }
    self->length = 0;
    for (i = 0; i < 235; i++) {
        self->length++;
        if (self->code[i] == 0xFF) {
            return;
        }
        self->text[i] = lbl_1_data_19918[self->mode][self->code[i]];
    }
}
typedef struct Password1029C0 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password1029C0;
extern void Player_WriteCode(u8 *, u8 *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
extern s32 Password_Compress(u8 *, u8 *, u16 *);
extern u8 lbl_1_data_19880[8];

/* Encodes the player as 6-bit values: packed record, key, length, three check sums, mixed and scrambled. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
/* Packs a player record into scrambled 6-bit password codes. */
void Password_PackPlayer(void *arg0) {
    s32 Player_GetMainPosition();
    extern void *lbl_1_data_8BB0[16];
    Password1029C0 *self = (Password1029C0 *)arg0;
    u8 buf[235];
    u8 *out;
    u16 size;
    u16 bits;
    s32 pos;
    s32 row;
    u32 sum1;
    s32 k;
    s32 j;
    s32 turn;
    u32 v;
    s32 q;
    s32 y;
    s32 m;
    s32 x;
    u8 n;
    s32 i;
    s32 p;
    u32 sum2;
    u8 packing;
    u32 sum3;
    u32 count;
    packing = 0;

    for (i = 0; i < 235; i++) {
        buf[i] = 0;
    }
    for (i = 0; i < 235; i++) {
        self->code[i] = 0xFF;
    }
    Player_WriteCode(self->record, buf);
    size = Save_PackFields(buf, self->code, (u8 *)lbl_1_data_8BB0[self->mode]);
    for (i = 0; i < 235; i++) {
        buf[i] = 0xFF;
    }
    switch (Password_Compress(self->code, buf, &size)) {
    case 1:
        packing = 0x20;
        break;
    case 2:
        packing = 0x10;
        break;
    case 0:
        packing = 0;
        break;
    }
    for (i = 0; i < 235; i++) {
        self->code[i] = 0xFF;
    }

    bits = 0;
    out = &self->code[6];
    for (i = 0; i < size; i++) {
        buf[i] = Password_XorKeyBit(buf[i], (u8)(self->key % 9), (u8)(i & 7));
        for (j = 7; j >= 0; j--) {
            Password_PushBit(&out, buf[i], (u8)j, &bits);
        }
    }
    if (bits != 0) {
        *out <<= 6 - bits;
        out++;
    }

    i = 6;
    while (self->code[i] != 0xFF) {
        i++;
    }
    n = i;
    self->code[3] = (i >> 4) & 0xF;
    self->code[4] = packing | (i & 0xF);
    if ((u8)((s32 (*)())Player_GetMainPosition)(self->record) == 1) {
        self->code[3] |= 0x10;
    }
    self->code[5] = self->key;

    for (i = 0; i < 235; i++) {
        buf[i] = 0;
    }
    count = n - 3;
    sum1 = 0;
    sum2 = 0;
    sum3 = 0;
    for (row = 0; row < count; row++) {
        sum1 += self->code[row + 3];
    }
    for (m = 0; m < n; m++) {
        buf[m] = self->code[m];
    }
    for (pos = 0; pos < count; pos++) {
        u32 v = buf[pos + 3] << (pos % 6);
        buf[pos + 3] = (v | (v >> 6)) & 0x3F;
    }
    for (p = 0; p < count; p++) {
        sum2 += buf[p + 3];
    }
    for (pos = 0; pos < n; pos++) {
        buf[pos] = self->code[pos];
    }
    for (turn = 0; turn < count; turn++) {
        u32 v = buf[turn + 3] << ((turn / 6) % 6);
        buf[turn + 3] = (v | (v >> 6)) & 0x3F;
    }
    for (q = 0; q < count; q++) {
        sum3 += buf[q + 3];
    }
    self->code[0] = sum1 & 0x3F;
    self->code[1] = sum2 & 0x3F;
    self->code[2] = sum3 & 0x3F;

    turn = 0;
    for (x = 0; x < n; x++) {
        v = self->code[x] << turn;
        self->code[x] = (v | (v >> 6)) & 0x3F;
        if (x % (n / 6) == 0) {
            turn++;
            turn %= 6;
        }
    }

    for (j = 0; j < 235; j++) {
        buf[j] = 0;
    }
    j = 0;
    for (row = 0; row < n; row++) {
        for (k = 0; k < 6; k++) {
            buf[j] <<= 1;
            buf[j] |= self->code[row] & 1;
            self->code[row] >>= 1;
            j++;
            if (j >= n) {
                j = 0;
            }
        }
    }
    for (y = 0; y < n; y++) {
        self->code[y] = buf[y] ^= lbl_1_data_19880[y % 8];
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset



extern void *memset(void *, int, u32);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern int Password_UnpackRaw(void *);
extern void Password_UnpackPlayerFields(void *);
extern void Save_UnpackFields(void *, char *, void *);
extern void Player_ReadCode(void *, char *);
extern void *lbl_1_data_8BB0[16];

#pragma opt_common_subs off
/* Unpacks a decoded password into a player record according to the password format mode. */
int Password_UnpackByMode(void *arg0) {
    s32 mode;
    memset((u8 *)arg0 + 0x548, 0, 0xE4);
    Player_SetSavedNameLetter((u8 *)arg0 + 0x548, 0, 0xFFFF);
    mode = *(s32 *)((u8 *)arg0 + 0x2C8);
    if (mode == 0 || mode == 2 || mode == 4 || mode == 6) {
        if (Password_UnpackRaw(arg0) == 0) {
            return 0;
        }
        Password_UnpackPlayerFields(arg0);
    }
    return 1;
}
#pragma opt_common_subs reset
typedef struct Password103780 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password103780;
typedef struct CheckSums103780 { u8 sum[3]; } CheckSums103780;   /* first in the packet */
extern u8 lbl_1_data_19880[8];
extern void Password_ExpandNames(u8 *, u8 *);
extern void Password_ExpandAll(u8 *, u8 *);

/* Decodes the 6-bit values back into the packed record; 0 if a check sum or the length is wrong. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
/* Unpacks and verifies the raw payload bytes of a player password. */
int Password_UnpackRaw(void *arg0) {
    Password103780 *self = (Password103780 *)arg0;
    u8 buf[235];
    u32 want3;
    u32 want1;
    s32 i4;
    s32 m6;
    u8 n;
    u32 total;
    s32 i0;
    u32 work;
    s32 i3;
    s32 m2;
    u32 sum2;
    u32 want2;
    s32 count;
    s32 i9;
    s32 i6;
    s32 i7;
    s32 i8;
    s32 turn;
    s32 i1;
    u8 packing;
    s32 m3;
    s32 i5;
    s32 m0;
    s32 k;
    for (i0 = 0; i0 < 235; i0++) {
        buf[i0] = 0;
    }
    n = 0;
    for (i1 = 0; i1 < 235; i1++) {
        if (self->code[i1] == 0xFF) {
            n = i1;
            break;
        }
        if (self->code[i1] > 0x3F) {
            break;
        }
    }
    if (n < 6) {
        return 0;
    }

    for (i1 = 0; i1 < n; i1++) {
        self->code[i1] ^= lbl_1_data_19880[i1 % 8];
    }
    work = 0;
    for (i3 = 0; i3 < n; i3++) {
        for (k = 0; k < 6; k++) {
            buf[i3] >>= 1;
            buf[i3] |= self->code[work] & 0x20;
            self->code[work] <<= 1;
            work++;
            if (work >= n) {
                work = 0;
            }
        }
    }
    for (i4 = 0; i4 < n; i4++) {
        self->code[i4] = buf[i4];
    }
    turn = 0;
    for (i5 = 0; i5 < n; i5++) {
        self->code[i5] = (((0x3F >> (6 - turn)) & self->code[i5]) << (6 - turn)) | (self->code[i5] >> turn);
        if (i5 % (n / 6) == 0) {
            turn++;
            turn %= 6;
        }
    }

    if (self->mode >= 0 && self->mode <= 7) {
        n = ((self->code[3] & 0xF) << 4) + (self->code[4] & 0xF);
    } else if (self->mode >= 8 && self->mode <= 11) {
        n = ((self->code[3] & 7) << 4) + (self->code[4] & 0xF);
    } else if (self->mode >= 12 && self->mode <= 15) {
        n = ((self->code[3] & 7) << 4) + (self->code[4] & 0xF);
    }
    if (n > 235) {
        return 0;
    }

    count = n - 3;
    if (count <= 0) {
        return 0;
    }
    total = 0;
    for (i6 = 0; i6 < count; i6++) {
        total += self->code[i6 + 3];
    }
    if (total == 0) {
        return 0;
    }
    for (i7 = 0; i7 < n; i7++) {
        buf[i7] = self->code[i7];
    }

    if (count <= 0) {
        return 0;
    }
    want1 = buf[0];
    work = 0;
    for (i8 = 0; i8 < count; i8++) {
        work += buf[i8 + sizeof(CheckSums103780)];
    }
    if (want1 != (work & 0x3F)) {
        return 0;
    }
    for (i9 = 0; i9 < count; i9++) {
        u32 v = buf[i9 + sizeof(CheckSums103780)] << (i9 % 6);
        buf[i9 + sizeof(CheckSums103780)] = (v | (v >> 6)) & 0x3F;
    }

    if (count <= 0) {
        return 0;
    }
    want2 = buf[1];
    sum2 = 0;
    for (m0 = 0; m0 < count; m0++) {
        sum2 += buf[m0 + sizeof(CheckSums103780)];
    }
    sum2 &= 0x3F;
    if (want2 != sum2) {
        return 0;
    }
    if (want2 != sum2) {
        return 0;
    }
    for (i8 = 0; i8 < n; i8++) {
        buf[i8] = self->code[i8];
    }

    if (count <= 0) {
        return 0;
    }
    for (m2 = 0; m2 < count; m2++) {
        u32 v = buf[m2 + sizeof(CheckSums103780)] << ((m2 / 6) % 6);
        buf[m2 + sizeof(CheckSums103780)] = (v | (v >> 6)) & 0x3F;
    }
    if (count <= 0) {
        return 0;
    }
    want3 = self->code[2];
    work = 0;
    for (m3 = 0; m3 < count; m3++) {
        work += buf[m3 + sizeof(CheckSums103780)];
    }
    work &= 0x3F;
    if (want3 != work) {
        return 0;
    }
    if (want3 != work) {
        return 0;
    }

    if (self->mode >= 0 && self->mode <= 7) {
        packing = (self->code[4] >> 4) & 3;
    } else if (self->mode >= 8 && self->mode <= 11) {
        packing = self->code[4] & 0x10;
    } else if (self->mode >= 12 && self->mode <= 13) {
        packing = self->code[4] & 0x10;
    }
    for (m3 = 0; m3 < n; m3++) {
        buf[m3] = 0;
    }
    self->key = self->code[5];
    Password_UnpackBytes(&self->code[6], buf, n - 6, self->key);

    if (self->mode >= 0 && self->mode <= 7) {
        if (packing == 1) {
            Password_ExpandNames(buf, self->code);
        } else if (packing == 2) {
            Password_ExpandAll(buf, self->code);
        } else {
            for (m2 = 0; m2 < 219; m2++) {
                self->code[m2] = buf[m2];
            }
        }
    } else if (self->mode >= 8 && self->mode <= 11) {
        if (packing) {
            Password_ExpandNames(buf, self->code);
        } else {
            for (m6 = 0; m6 < 3; m6++) {
                self->code[m6] = buf[m6];
            }
        }
    } else if (self->mode >= 12 && self->mode <= 13) {
        if (packing) {
            Password_ExpandNames(buf, self->code);
        } else {
            for (m6 = 0; m6 < 3; m6++) {
                self->code[m6] = buf[m6];
            }
        }
    }
    return 1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct Password104AB4 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password104AB4;
extern u16 *lbl_1_data_19918[16];

/* Turns the letters back into 6-bit values, if all of them are in the alphabet of that mode. */
#pragma function_align 4
/* Tests whether a password is written with one of the sixteen alphabets. */
int Password_MatchAlphabet(void *arg0, int mode) {
    Password104AB4 *self = (Password104AB4 *)arg0;
    s32 k, missing, j, i;
    for (k = 0; k < 235; k++) {
        self->code[k] = 0xFF;
    }
    if (lbl_1_data_19918[mode] != NULL && lbl_1_data_19918[mode][0] != 0xFFFF) {
        for (i = 0; i <= self->length; i++) {
            for (j = 0, missing = 1; lbl_1_data_19918[mode][j] != 0xFFFF; j++) {
                if ((self->text[i] & 0xFFF) == (lbl_1_data_19918[mode][j] & 0xFFF)) {
                    self->code[i] = j;
                    missing = 0;
                }
                if (missing == 0) {
                    break;
                }
            }
            if (missing == 0 && i == self->length - 1) {
                self->mode = mode;
                return 1;
            }
        }
    }
    return 0;
}
#pragma function_align reset



/* Unpacks bit-packed player fields from a decoded password buffer into the player record. */
void Password_UnpackPlayerFields(void *arg0) {
    char buf[0xEB];
    s32 i;
    for (i = 0; i < 0xEB; i++) {
        buf[i] = 0;
    }
    Save_UnpackFields((u8 *)arg0 + 0x1D9, buf, lbl_1_data_8BB0[*(s32 *)((u8 *)arg0 + 0x2C8)]);
    Player_ReadCode((u8 *)arg0 + 0x548, buf);
}

#pragma cplusplus on
/* Allocates and builds the grid widget that displays a player password. */
extern "C" void *PasswordGrid_New(void *arg0) {
    S104C88 *p = (S104C88 *)Memory_NewInHeap(0xBC0, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_199D4);
        Picture_Create((u8 *)p + 0xE0);
        Password_Create((u8 *)p + 0x1E0);
        p->unk810 = 0;
        S104C88_clear(p);
    }
    if (p == 0) {
        return 0;
    }
    ((V104C88 *)p)->vf20(arg0, -1);
    ((V104C88 *)p)->vf40();
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
struct Del104D90 {
    virtual ~Del104D90();
};
extern void *lbl_1_data_199D4[];
extern "C" void *Password_Destroy(void *, int);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, int);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on
/* Destroys the password display grid and all of its character labels. */
extern "C" void *PasswordGrid_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_199D4);
        for (i = 0, off = 0; i < 0xEB; i++, off += 4) {
            Del104D90 *p = *(Del104D90 **)(self + off + 0x814);
            if (p != 0) {
                delete p;
                *(Del104D90 **)(self + (u32)off + 0x814) = 0;
            }
        }
        Del104D90 *q = *(Del104D90 **)(self + 0x810);
        if (q != 0) {
            if (q != 0) {
                delete q;
                *(Del104D90 **)(self + 0x810) = 0;
            }
        }
        Password_Destroy(self + 0x1E0, -1);
        Picture_Destroy(self + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

extern void PasswordGrid_Build(void *);
/* Initializes the password display grid by invoking its layout builder. */
void PasswordGrid_Init(void *arg0) {
    PasswordGrid_Build(arg0);
}

void fn_1_104E88(void) {
}
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
struct V105110 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v3C(u16 *, s32); };
struct S105110 { u8 p0[0x1E0]; u8 m1E0[0x634]; V105110 *x814[1]; };
extern u16 lbl_1_data_19958[];
extern u16 lbl_1_data_19990[32] ;
/* Makes the password of a player and shows it letter by letter. */
extern "C" void PasswordGrid_ShowPlayer(S105110 *self) {
    s32 i;
    s32 j;
    Password_SetPlayer((char *)self + 0x1E0);
    Password_PickKey((char *)self + 0x1E0);
    Password_Encode((char *)self + 0x1E0);
    for (i = 0; i < Password_GetLength(self->m1E0); i++) {
        u16 id = Password_GetCharAt((u16 *)self->m1E0, i);
        if (id != 0xFFFF) {
            id &= 0xFFF;
            for (j = 0; j < 32; j++) {
                if (id == lbl_1_data_19990[j]) {
                    id |= 0x4000;
                    break;
                }
            }
            for (j = 0; j < 26; j++) {
                if (id == lbl_1_data_19958[j]) {
                    id |= 0x2000;
                    break;
                }
            }
        }
        self->x814[i]->v3C(&id, 1);
    }
}
#pragma function_align reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Destroys a stamina bar widget and its fill graphic. */
void *StaminaBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Animates the shimmering fill of a stamina bar. */
void StaminaBar_Update(void *arg0) {
    if (gFrameCount % 5 == 0) {
        (*((u8 *)arg0 + 0x248))++;
        if (*((u8 *)arg0 + 0x248) > 4) {
            *((u8 *)arg0 + 0x248) = 0;
        }
        Picture_SetPaletteOffset((u8 *)arg0 + 0x100, 4 - *((u8 *)arg0 + 0x248));
    }
    Pane_Draw(arg0);
}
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
/* Loads the frame and fill graphics for a stamina bar widget. */
void StaminaBar_Build(u8 *self, s32 arg1) {
    A105310 *s;
    Screen_AttachNode(self, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    Picture_Load(self, 0x647, 0x40072808);
    Screen_AttachNode(self + 0x100, (s32)self);
    s = (A105310 *)Picture_ResolveData(0x647, 0x40072850);
    Copy105310((A105310 *)(self + 0x200), s, (B105310 *)(self + 0x22C));
    Picture_SetData(self + 0x100, (s32)(self + 0x200));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x100, 0);
    Picture_SetPaletteOffset(self + 0x100, 0);
}


/* Sets a stamina bar fill length from a percentage between 0 and 100. */
void StaminaBar_SetPercent(u8 *arg0, u32 arg1) {
    s16 *p;
    s16 d;
    if (arg1 > 100) arg1 = 100;
    p = *(s16 **)(arg0 + 0x218);
    d = (s32)((u8)arg1 << 4) / 100;
    p[4] = p[2] + d;
    p[8] = p[6] + d;
}

/* Sets a stamina bar fill length from a pitcher's current fatigue value. */
void StaminaBar_SetFatigue(u8 *arg0, s32 arg1) {
    s32 v = SeasonTuning_GetValue(3, 0);
    u8 t = (v - arg1) * 100 / v;
    s16 d;
    s16 *p;
    if (t > 100) {
        t = 100;
    }
    d = (t << 4) / 100;
    p = *(s16 **)(arg0 + 0x218);
    p[4] = p[2] + d;
    p[8] = p[6] + d;
}

#pragma scheduling reset
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *Label_Add(void *, s32, s32);
extern "C" void Label_SetFont(void *, s32);
struct S104E8C {
    u8 pad0[0xE0];
    u8 cursor[0x730];
    void *sprites;         /* the sprite set of the screen */
    void *letters[235];    /* one sprite per letter of the password */
};
#pragma opt_common_subs off
#pragma fp_contract off
/* Loads the grid graphics and creates the 235 character cells for displaying a password. */
extern "C" void PasswordGrid_Build(void *arg0) {
    s32 i;
    S104E8C *self = (S104E8C *)arg0;
    self->sprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x40013AA0);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x400142D8);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x4001476C);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x40014E14);
    Screen_AttachNode(self->cursor, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self->cursor, 0);
    Picture_SetData(self->cursor, (s32)SurfBuilder_Build(self->sprites, 1));
    for (i = 0; i < 235; i++) {
        s32 column;
        self->letters[i] = Label_Add(self, 1, 1);
        Label_SetFont(self->letters[i], 2);
        ((void (*)(void *, s32))Pane_SetRoot)(self->letters[i], 0);
        column = i % 18;
        Pane_SetX(self->letters[i], 17.0f + 25.0f * column + 5.0f * (column / 3));
        Pane_SetY(self->letters[i], 21.0f + 31.0f * (i / 18));
    }
}

#pragma cplusplus reset
#pragma fp_contract reset
#pragma opt_common_subs reset

extern u8 lbl_1_data_19A58[];
extern void *lbl_1_data_19A18[];
extern void *Picture_Create(void *);
extern u32 Engine_GetFrameCount(void);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
#pragma scheduling on
#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);
/* Clears all character cells in the password display grid. */
extern "C" void PasswordGrid_Clear(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0xEB; i++, p += 4) {
        (*(VObj1050A4 **)(p + 0x814))->vf3C(lbl_1_data_199D0, 1);
    }
}

/* Allocates and builds a new stamina bar widget attached to a parent node. */
extern "C" void *StaminaBar_New(void *arg0) {
    void *p = Memory_NewInHeap(0x250, 1);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_19A18);
        Picture_Create((char *)p + 0x100);
        *((u8 *)p + 0x248) = 0;
    }
    if (p != 0) {
        ((VObj105574 *)p)->vf3C(arg0);
    }
    return p;
}

#pragma dont_inline on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
extern u8 lbl_1_data_19888[144];
void *lbl_1_data_19830[16] = {
    0, 0, (void *)LayerGroup_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_19870[4] = { 0, 0, (void *)Password_Destroy, 0 };
u8 lbl_1_data_19880[8] = { 33, 11, 45, 50, 59, 49, 26, 12 };
u8 lbl_1_data_19888[144] = {
    0, 232, 0, 231, 0, 221, 0, 245, 0, 238, 0, 222, 0, 67, 0, 9, 0, 138, 0, 206, 0, 225, 0, 83, 0, 204, 0, 92, 0,
    255, 0, 205, 1, 11, 1, 6, 0, 79, 0, 60, 1, 9, 0, 223, 0, 227, 0, 207, 1, 21, 0, 212, 0, 96, 0, 8, 0, 233, 0,
    209, 0, 229, 1, 8, 1, 14, 0, 236, 0, 241, 0, 239, 0, 84, 1, 19, 0, 208, 0, 237, 1, 13, 0, 65, 1, 15, 0, 63, 1,
    3, 0, 59, 0, 226, 1, 5, 1, 2, 0, 100, 0, 139, 0, 253, 0, 82, 0, 179, 0, 98, 0, 210, 0, 254, 0, 243, 0, 64, 1,
    17, 1, 1, 0, 61, 0, 93, 0, 235, 0, 88, 0, 211, 0, 66, 1, 7, 0, 230, 1, 12, 255, 255, 0, 0
};
u16 * lbl_1_data_19918[16] = { 0, 0, (u16 *)&lbl_1_data_19888, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
u16 lbl_1_data_19958[28] = {
    252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 267, 268, 269, 270, 271, 272, 273,
    274, 275, 276, 277, 0, 0
};
u16 lbl_1_data_19990[32] = {
    59, 60, 82, 61, 179, 63, 64, 65, 66, 67, 92, 79, 98, 83, 84, 93, 8, 9, 204, 205, 206, 207, 208, 209, 210, 211,
    212, 96, 100, 88, 138, 139
};
u8 lbl_1_data_199D0[4] = { 255, 255, 0, 0 };
void *lbl_1_data_199D4[17] = {
    0, 0, (void *)PasswordGrid_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_104E88,
    (void *)PasswordGrid_Init
};
void *lbl_1_data_19A18[16] = {
    0, 0, (void *)StaminaBar_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)StaminaBar_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)StaminaBar_Build
};
