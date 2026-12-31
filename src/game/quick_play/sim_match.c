/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 lbl_1_bss_25A10[];
/* Packs this screen loads (0 ends each list). */
/* Uniform lists by team (-1 ends each), then the tables that point at them. */
typedef struct F770 { u8 pad0; u8 a0 : 1; u8 a1 : 1; u8 f20 : 1; u8 f10 : 1; u8 f08 : 1; u8 a5 : 3; u8 c0 : 1; u8 c1 : 1; u8 c2 : 6; } F770;
typedef struct H770 { u8 pad[0x18]; F770 *f; } H770;
typedef struct G770 { u8 pad0; u8 hi : 5; u8 b5 : 1; u8 lo : 2; } G770;
typedef struct L770 { u8 pad[4]; u8 hi : 7; u8 lo : 1; } L770;
typedef struct S76F4 { u8 pad0[4]; u8 top : 1; u8 rest : 7; u8 pad5; u8 v6; u8 pad7[0x2C]; u8 u0 : 3; u8 f10 : 1; u8 f08 : 1; u8 f04 : 1; u8 u1 : 2; } S76F4;
typedef struct B7707 { u8 pad0; u8 x0 : 4; u8 f08 : 1; u8 f04 : 1; u8 x1 : 2; u8 f80 : 1; u8 f40 : 1; u8 x2 : 6; u8 v3; } B7707;
#include "FCE6CWidget.h"
typedef struct V4_7556B4 { f32 x, y, z, w; } V4_7556B4;
typedef struct C7606_Color { f32 c[4]; } __attribute__((aligned(16))) C7606_Color;
typedef struct C7606_Obj { u8 b[0x100]; } C7606_Obj;
typedef struct C7606_Swap { s32 count; void *pal; } C7606_Swap;
typedef struct Slot7606 { u8 used, r, g, b; u8 pad4[0x3E]; u8 name[0x2403]; u8 f2445; u8 pad2446[2]; } Slot7606;
typedef struct Screen7606 {
    u8 pad0[0x2944];
    u8 f2944;
    u8 f2945;
    u8 pad2946[0x2];
    s32 f2948;
    s32 f294C[2];
    s32 team[2];
    s32 kind[2];
    s32 f2964;
    s32 f2968;
    s32 side;
    f32 slide;
    u8 f2974;
    u8 pad2975[0x3];
    f32 f2978[2];
    s32 rows[80][7];
    s32 rowCount[80];
    s32 f3380[2];
    s16 f3388[2];
    s16 f338C[2];
    s16 f3390;
    s16 f3392;
    u8 f3394[2];
    u8 f3396[64];
    u8 f33D6[32];
    u8 f33F6;
    u8 f33F7;
    s16 f33F8[2];
    s16 f33FC[2];
    u8 f3400[2];
    u8 pad3402[0x2];
    s32 f3404[2];
    u8 f340C[30];
    u8 pad342A[0x2];
    f32 f342C[30];
    void *signRes;
    u8 pad34A8[0x8];
    C7606_Obj panelL;
    C7606_Obj panelR;
    void *menu[2];
    void *res36B8[2];
    C7606_Obj signA[2];
    void *anim38C0[2];
    u8 pad38C8[0x8];
    C7606_Obj signB[2];
    C7606_Obj signC[2];
    void *pal3CD0[2];
    C7606_Swap swap[2];
    u8 pad3CE8[0x8];
    C7606_Obj signD[2];
    u8 pad3EF0[0x310];
    void *w4200;
    void *w4204;
    u8 pad4208[0x108];
    void *dots[30];
    void *mark[2];
    void *res4390[2];
    u8 pad4398[0x8];
    C7606_Obj base[2];
    void *logo[2];
    u8 pad45A8[0x8];
    C7606_Obj panel[2];
    void *digit[2][4];
    C7606_Obj icon[2][4];
    C7606_Obj w4FD0[2];
    C7606_Obj w51D0[2];
    void *w53D0[2];
    void *w53D8[2];
    u8 f53E0[2];
    u8 f53E2[2];
    s32 f53E4[2];
    u8 pad53EC[0x4];
    C7606_Obj w53F0[2];
    u8 pad55F0[0x73b0];
    void *wC9A0[4];
    u8 padC9B0[0x3a08];
    Slot7606 slots[2];
    f32 f14C48[9];
} Screen7606;
enum { TYPE76_HOME, TYPE76_AWAY, TYPE76_COM };
typedef struct Vec7606 { f32 v[4]; } __attribute__((aligned(16))) Vec7606;
void *TeamSelectMenu_Create(Screen7606 *self);
void TeamSelectMenu_BuildParts(Screen7606 *self);
#pragma cplusplus on
class V7606Scr {
public:
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
};
static inline void *Scr7606_vfD0(void *p) { return ((V7606Scr *)p)->vfD0(); }
static inline void Scr7606_vf18(void *p) { ((V7606Scr *)p)->vf18(); }
#pragma cplusplus reset
extern u8 lbl_1_data_16A3E8[];
extern s32 lbl_1_data_16A268[];
extern void DirectionalLight_Destroy(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void fn_1_2CF18(void *, int);
extern u32 League_GetFirstTeam(void);
extern u32 League_GetSecondTeam(void);
extern void TeamSelectMenu_AimMapAway(u8 *arg0);
#pragma cplusplus on
struct V7606Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32); virtual void vf54();
    virtual void vf58(s32, void *);
};
extern "C" {
static inline void V7606Obj_show(void *obj, s32 on) { ((V7606Obj *)obj)->vf10(on); }
static inline void V7606Obj_vf50(void *obj, s32 arg) { ((V7606Obj *)obj)->vf50(arg); }
static inline void V7606Obj_vf58(void *obj, s32 arg, void *p) { ((V7606Obj *)obj)->vf58(arg, p); }
}
#pragma cplusplus reset
typedef struct D169110 {
    u32 name0[4];
    u32 name10[6];
    void *bg28[3];
    void *ov34[3];
    void *spr40[3];
    s32 alt4C[3];
    s32 ids58[4];
    void *spr68[4];
    s32 alt78[2][4];
    s32 ids98[2][6];
    s32 posC8[2][2];
    s32 frmD8[2];
    s32 iconE0[5];
    s32 posF4[3];
    s32 pos100[4];
    s32 pos110[2][4];
    s32 pos130[2][2];
    s32 pad140[4];
    char str150[4];
} D169110;
extern void Replay_Get(void);
extern void *Match_GetCustomOptions(s32);
extern void *Match_GetCpuCustomOptions(void);
extern s32 Match_GetControlMode(void);
extern void MatchOptionsMenu_Init(void *);
extern void MatchOptions_CopyBlock(void *, void *);
extern void Match_SetOptions(s32, void *);
extern s32 memcmp(void *, void *, s32);
extern void Umpire_PlaceBeforePitch(void);
extern void Bases_PlaceRunnersBeforePitch(void);
void *AtBatScene_ShowMatchupRecord(s32 *arg0);
extern void Bases_RefreshRunners(void);
extern s32 Replay_IsSignGone(void);
extern void Replay_DestroySign(void);
extern s32 Team_IsMii(s32);
extern s8 Player_GetTeamMoraleTrait(void *);
extern u16 Life_GetPlayerId(void);
extern u8 Player_GetOwnPitchType(void *);
extern u8 Life_GetEnergy(void);
extern int Screen_SetState();
extern void MainSavePort_StartWrite();
extern int SavePort_IsBusy();
extern void fn_1_757A50();
extern int fn_1_757CC0();
extern void *MiiTeams_GetBuilder(void);
extern s32 MiiTeams_IsDone(void *);
#pragma cplusplus on
struct V760188 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
void HitForecast_ResolveByDirection(void);
extern void CpuPitch_PickSpot(void);
extern f32 countScale_47548[];
extern f32 lbl_1_rodata_474D4;
extern void CpuBat_InitPlaceWeights(void);
extern void CpuBat_WeighPitcherPlaces(void);
extern void CpuBat_PickExpectedPlace(void);
extern void CpuBat_SetExpectedAim(void);
extern const f32 lbl_1_rodata_47290;
extern const f32 lbl_1_rodata_47294;
extern f32 lbl_1_rodata_47544;
extern f32 lbl_1_rodata_47C18[];
extern const f32 lbl_1_rodata_47C14;
extern const s8 abilityBonus[];
extern u8 HitForecast_GetFielderSkill(s32);
extern u8 HitForecast_IsCatchable(void);
extern u8 Player_GetFielding(void *);
extern void HitForecast_SetOutfieldSingle(void);
int Runner_IsInReadyPose(u32 arg0);
extern void SimMatch_CountAtBatAgainstLeft(u8 *);
s8 Player_HasPickoffTrait(void *arg0);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1);
extern void SimMatch_CountAtBatWithScoring(u8 *);
extern void SimMatch_CountAtBatBasesFull(u8 *);
extern void SimMatch_MarkPinchAtBat(u8 *);
extern void SimMatch_CountBatterFaced(u8 *);
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 gBasePositions[];
extern void (*lbl_1_data_1683AC[])(void);
extern f32 lbl_1_rodata_47D48[];
extern void (*lbl_1_data_168408[])(void);
typedef struct Pt131EE0 { f32 x, y; } Pt131EE0;
extern u8 gRunnerBeforePitch;
extern void Runner_NextStepBeforePitch(void);
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
void AtBat_LeaveForState(u8 arg0);
void AtBatScene_RunStep(void *arg0);
extern void CpuPitch_PlanPitch(void);
extern void CpuPitch_PrepareWait(void);
extern u32 pickoffFlags_474F8[];
extern void VersusMenu_ResetSlides(char *arg0, s32 arg1);
extern void HelpBox_SetText(void *, void *);
extern void *lbl_1_data_169110[];
extern void *lbl_1_data_169120[];
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct S740630 { u8 pad[0x18]; u8 f18; } S740630;
extern void (*gCpuStealSteps[])(void);
extern u8 aimSpread_478C4[];
extern f32 lbl_1_rodata_474D8;
extern u8 CpuRun_DecideSteal(void);
extern u8 Player_GetPitchType(void *, u8);
extern u8 Match_IsOver(void);
extern void Stats_AddOne(void *);
extern void QuickPlay_SetStep(int);
extern void PitchLog_SetResult(s16);
extern void Memory_ClearBytes(void *, s32);
extern void Match_NoteWinner(void);
extern void Decision_Finish(void);
extern void Match_SumErrors(void);
extern void Match_PickHeroes(void);
extern void *AtBatScene_Get(void);
extern void AtBatScene_HideBatter(void *);
extern void Batter_ResetModel(void);
extern void AtBatScene_ShowBatter(void *);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 fn_1_18A72C(void);
extern void Defense_PlaceFielders(void);
extern s32 Match_IsPracticeMode(void);
extern void Fielder_UpdateBeforePitch(s32);
extern void FieldingPractice_InitHit(void);
extern void Input_ReadAtBat(void);
extern void Bases_UpdateBeforePitch(void);
extern void Defense_UpdateBeforePitch(void);
extern void (*gFieldingPracticeStates[])(void);
extern void *Pitch_RollDelivery(void);
extern void Pitch_InitFlight(void *);
extern void Pitch_ShowMistakeMark(void);
extern void AtBatScene_HidePitchList(void *);
extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);
extern s32 SuccessMatch_IsChallenge(void);
extern s32 SuccessMatch_IsSpecialNow(void);
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
extern "C" void VersusMenu_SlideAtLeftEdge(char *arg0, s32 arg1, VDelObj75CB *arg2);
extern "C" void VersusMenu_SlideAtRightEdge(char *arg0, s32 arg1, VDelObj75CB *arg2);
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
class Obj757964 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
extern "C" f32 Pane_GetY(void *);
extern "C" s32 ListCursor_GetFirstRow(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj7546B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C(s32);
};
#pragma cplusplus reset
extern f32 lbl_1_rodata_48268;
extern void Model_SetExpression(void *, int);
extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, int arg1, f32 arg2);
extern f32 lbl_1_rodata_48368;
#pragma cplusplus on
struct O75460C {
    void *objs[14];
    u8 flag38;
    u8 pad39[0x17];
    s32 idx50;
    s32 unk54;
};
class V75458CDtor { public: virtual ~V75458CDtor(); };
struct Row75460C { void (O75460C::*fn)(); };
extern Row75460C lbl_1_data_168698[];
extern "C" void fn_1_319FE8(void *, s32);
extern "C" void *CelebrationActor_Create(void *);
extern "C" void CelebrationCast_Init(O75460C *);
#pragma cplusplus reset
extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void fn_1_DA8C8(void);
typedef struct { f32 x, y; } Pair766;
extern Pair766 lbl_1_data_16A2A8[];
extern const f32 lbl_1_rodata_4D5F8;
extern void *SimMatch_Create(void *);
extern void *lbl_1_data_16A738[];
extern s32 Rand_GetUpTo(s32);
void SimMatch_SeedRandom(void *arg0, u32 arg1);
void SimMatch_CountAtBatAgainst(u8 *arg0);
extern void SimMatch_RunInnings();
extern s32 SimMatch_IsOver(void *);
typedef struct Flags76DE2C {
    u8 pad[4];
    u8 hi : 1;
    u8 mid : 6;
    u8 lo : 1;
} Flags76DE2C;
extern s32 SimMatch_TryFinish(void *);
extern void SimMatch_StoreWinner(void *);
extern void SimMatch_StoreScore(void *);
extern void SimMatch_Clamp(void *, s32 *, s32, s32);
extern void SimMatch_RateBatters(void *);
extern void SimMatch_ApplyForm(void *, s32, void *, s32 *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetRunSpeed(void *);
extern s8 Player_GetStealTacticTrait(void *);
extern s8 Player_GetStealingTrait(void *);
void SimMatch_LoadTeams(u8 *arg0);
extern void *ModeMatch_Get(void);
extern void ModeMatch_StoreResult(void *, void *, void *, s32);
extern void SimMatch_Start(void *);
extern void SimMatch_StoreResults(void *);
extern void SimMatch_CopyTeam(void *, u8 *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
#pragma cplusplus on
struct V766570 {
    virtual ~V766570();
};
extern V766570 *gSimMatch;
#pragma cplusplus reset
extern s8 lbl_1_bss_25A18;

extern void (*gBatterStatesAfterCall[])(void);
extern s32 (*gQuickPlaySteps[])(void);
extern u8 Math_ClampToU8(s32);

extern void PitchCount_Show(void *, int);
typedef struct { s32 a, b, c; } V3_7715;
typedef struct { V3_7715 v; s32 pad; } V3P_7715;
typedef struct { u8 pad[0xb0]; V3P_7715 dst[3]; V3_7715 src[3]; } Data16A748;
extern Data16A748 lbl_1_data_16A748;
extern Data16A748 lbl_1_data_16A978;
extern s8 lbl_1_bss_25A31;
extern s8 lbl_1_bss_25A21;
extern s8 lbl_1_bss_25A20;
void PracticeTask_RunSteps();
typedef struct { V3_7715 v; s32 pad; } V3P_771DE0;
typedef struct { u8 pad[0x18]; V3P_771DE0 dst[5]; V3_7715 src[5]; } Data16A748B;
extern void PracticeTask_RunLevel(void *, void *, s32);
extern s8 lbl_1_bss_25A3E;
extern u8 lbl_1_data_16AAA0[];
void SuccessMatchTask_RunLevel(void *, void *, s32);
void SuccessMatchTask_NextStep(void *);
s32 SuccessMatchTask_IsInnerOver(void *, s32);
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern void DemoTask_RunLevel(void *, void *, s32);
extern void HomeRunTask_RunLevel(void *, void *, s32);
typedef struct { u8 pad[0x90]; V3P_7715 dst[3]; V3_7715 src[3]; } Data16A870;
extern Data16A870 lbl_1_data_16A870;
#pragma cplusplus on
typedef struct { u8 pad[0x90]; SeqStep41D334 dst[3]; SeqFn41D334 src[3]; } Data16A870P;
#pragma cplusplus reset
extern s8 lbl_1_bss_25A29;
typedef struct { s32 a, b, c; } Rod774120;
extern void FieldScene_Create(void *, void *);
extern void RecordedCamera_Create(void *);
extern void *lbl_1_data_1685D8[];
extern Rod774120 lbl_1_data_168518[];
extern float lbl_1_rodata_48228;
extern void CelebrationCast_Create(void *, void *);
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
extern void RecordedCamera_Start(void *, s32);
extern void CelebrationCast_SetShot(void *, s32);
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}
typedef struct { s32 a, b, c, d; } Dst774120;
extern void (*gQuickPlayBallSwings[])(void);
extern V3_7715 lbl_1_data_1684D8;
extern V3_7715 lbl_1_data_1684E4;
void AtBatScene_SetStep(void *self, V3_7715 *src);
extern void *Stadium_Get(void);
extern s32 fn_1_9D474(void);

s32 MatchLoad_Open(s32, void *, s32);
extern void DressedFieldModel_Destroy(void *, s32);
extern void DressedFieldModel_Create(void *);
extern void CelebrationCast_AssignParts(void *, void *, s32, s32);
extern void CelebrationActor_HideShadow(void *);
extern void (*gAtBatPreparationSteps[])(void);
extern u8 lbl_1_data_168760[];
extern void *FileData_GetAddress(s32, s32);
extern u8 lbl_1_data_168998[];
extern void RecordedCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern u8 lbl_1_data_168850[];
extern u8 lbl_1_data_1688C8[];
extern u8 lbl_1_data_168930[];
extern u8 lbl_1_data_168710[];
extern u8 lbl_1_data_168808[];
extern u8 lbl_1_data_1687B8[];
extern u8 lbl_1_data_1686F8[];
extern void *Engine_GetGraphics(void);
extern void fn_80044A08(void *, s32);
#pragma cplusplus on
struct V755274 {
    virtual void vf08(s32 arg);
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *a, s32 b);
};
#pragma cplusplus reset
void Scene_RequestChange(void *, s32);
void HomeRunTask_SetStep(s32 *p, s32 val);
extern const f32 lbl_1_rodata_4E18C;
void *MatchTask_New(void *, int, u32);
void SimMatch_CountPitcherOuts();
#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern s32 MatchLoad_Get(void);
extern s32 AtBatScene_SetLights(void *);
extern void AtBatScene_ScaleModel(void *, void *, f32);
extern void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
extern void Node3D_SetChanged(void *, s32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern f32 Field_GetMoundHeight(void);
extern void *MatchLoad_GetCrew(void *);
extern void *Effect_NewSet(void *);
extern void *Ballpark_GetNode(void *);
extern void Effect_SetParent(void *, void *);
extern void PlateGroup_Init(void *, void *);
extern void PlateGroup_PlacePitcher(void);
extern void *PlateGroup_GetPitcher(void *);
extern void *RenderState_Create(void);
extern void RenderState_SetLighting(void *, int);
extern void RenderState_SetCulling(void *, int);
extern void *ModelNode_Init(void *);
extern void SceneObject_SetShape(void *, int, u32);
extern void ModelNode_SetRenderState(void *, void *);
extern void *RenderState_GetBlended(void);
extern f32 Model_GetRoundShadowOpacity(void);
extern void Node_SetAlpha(void *, f32);
extern void PlateGroup_PlaceBatter();
extern void *PlateGroup_GetBatter();
extern void FieldUmpireModel_Init(void *, void *);
extern void Model_SetDetail(void *, int);
extern void Model_SetPosition(void *, void *);
extern void FieldModel_StartMotion(void *, int, int, int);
extern void Anim_UpdateBlend(void *, int);
extern void AtBatScene_UpdateUmpire(void *, u8);
extern void Model_SetRoleAndGear(void *, int);
extern void *MatchCrew_GetHomeUmpire(void *);
extern void *MatchCrew_GetFirstUmpire(void *);
extern void *MatchCrew_GetSecondUmpire(void *);
extern void *MatchCrew_GetThirdUmpire(void *);
extern void Look_DressForMatch(void *, void *, int);
extern void FielderModel_Init(void *, void *);
extern void AtBatScene_UpdateFielder(void *, u8);
extern void RunnerModel_Init(void *, void *);
extern void AtBatScene_DressRunner(void *, int);
extern void Pitch_CreateModels(void *);
extern void *RenderState_GetUnlit(void);
extern void *RenderState_GetBlendedDepthWrite(void);
extern void Node_SetDrawPass(void *, int);
extern V3_7715 lbl_1_data_1684CC;
extern s32 Ballpark_GetLightSet(void *);
extern void *HomeRunPanel_New(void *);
extern void *BatterPanel_New(void *, void *);
extern void *PitchName_New(void *, int);
extern void PitchName_SetPos(void *, f32, f32);
extern void *PitchSpeed_New(void *);
extern void *AtBatScene_HidePitchSpeed(void *);
extern u8 SuccessMatch_IsPractice(void);
extern void *Scoreboard_New(void *, void *, int);
extern void *WindPanel_New(void *, void *);
extern void WindPanel_SetWind(void *, u8, u8);
extern s32 Pane_SetPosXY(void *);
extern void *BattingPracticePanel_New(void *, void *, void *);
extern void *PitcherPanel_New(void *, void *);
extern void *PitchList_New(void *, void *);
extern void *ShiftPanel_New(void *, void *);
extern void *FieldingPracticePanel_New(void *, void *, void *);
extern void *PlayerPlate_New(void *, int);
extern void PlayerPlate_SetBackVisible(void *, int);
extern void *RunnerBoxes_New(void *, void *, void *, void *, void *);
extern void *PitchingPracticePanel_New(void *, void *, void *);
extern void *PitchCount_New(void *, void *);
extern void *SkillStrip_New(void *);
extern s32 Input_GetControllerType(s32);
extern void *PitchHint_New(void *, void *);
extern s32 PauseStats_IsAllowed(void);
extern void *PauseStats_New(void *, void *);
extern void *MilestonePanel_New(void *, void *);
extern void *CheerTask_New(void *, void *, int);
extern s32 Match_IsLifeMode(void);
extern s32 Life_IsPlayerInMinors(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsAllStarDay(void *);
extern s32 Match_IsExhibitionMode(void);
extern void *BullpenPanel_New(void *, void *);
extern void *RemotePanel_New(void *, void *);
extern void *CallText_Create(void *, void *);
extern void CallText_SetPos(void *, f32, f32);
extern void CallText_Show(void *, s32);
extern void AtBatScene_HideByMode(void *);
void MatchTask_RunSteps(u8 *arg0);
void MatchTask_SetStepOwner(int *, int);
void MatchTask_CreateSteps(s32 *);
extern void *Memory_New(u32);
void Task_Kill(s32);
extern void *Task_Start(void *, void *, s32);
void DemoTask_SetLevelStep(s32 *, s32, s32);
void BatterPanel_SetVisible(void *, void *);
extern void *SkillStrip_Refresh(void *, s32);
extern void PitcherPanel_SetData(void *, s32, void *, s32, u16, u16, s32, s32);
typedef struct VObj74FE44 {
    struct { void *pad[4]; void (*vf10)(struct VObj74FE44 *, s32); } *vt;
} VObj74FE44;
extern void PitcherPanel_SetVisible(void *, s32);
extern void Memory_Free(void *);
extern u8 *gMatch;
extern s32 Pitch_GetZoneRow(f32);
extern s32 Pitch_GetZoneColumn(u8, f32);
extern f32 lbl_1_rodata_466F4;
extern u8 *gGameState;
extern u8 Batter_IsSwingDone(void);
extern void Batter_PickSwingFinish(void);
extern void *RemoteShake_Get(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern void Lineup_BringInFielder(u8, u8);
extern void Lineup_BringInPinchHitter(u8, u8);
extern void (*gQuickPlaySubstitutions[])(void);
extern u8 **lbl_1_bss_12068;
extern void BatterPanel_SetData(void *, s32, s32, u16, u16, u16, s32, s32, s32, s32, s32, s32);
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern u8 *fn_1_18DDE8(void *, u32);
extern u8 CpuPitch_PickSlotByStrength(s32);
struct CamPreset { f32 x0, y0, z0, x1, y1, z1, fov; };

extern const f32 cameraPresets[];
typedef struct S7265B4 {
    u8 pad[0x3799B];
    u8 arr[10];
} S7265B4;
extern u8 lbl_1_bss_BA58[];
extern void Screen_StartFadeOut(s32);
extern void BattingPractice_InitScore(void);
extern void BattingPractice_InitPitchCount(void);
extern void AtBat_SetState(s32);
extern void AtBat_NextState(void);
extern s8 Traits_HasPickoff(void *);
extern void *gAtBatScene[];
extern f32 lbl_1_rodata_47C98;
extern void HitForecast_RollError(s32);
extern u8 gMem1Heap[];
extern void *Heap_Alloc(void *, s32, s32);
extern void (*gQuickPlayStrikeSwings[])(void);
extern u8 QuickPlay_RollContact(void);
extern s32 QuickPlay_IsSoftTosser(u32);
extern f32 lbl_1_rodata_46C04;
extern f32 lbl_1_rodata_46FB4;
extern f32 lbl_1_rodata_46FD8;
extern u8 *gMiniMatch;
extern u8 QuickPlay_CalcPitchQuality(void);
extern u8 Math_ClampInt(s32, s32, s32);
extern void AtBat_ClearMemory(void);
extern void *lbl_1_data_16AE18[];
typedef struct VT77499C { char pad[0x1C]; s32 (*fn)(void *); } VT77499C;
typedef struct Obj77499C { VT77499C *vt; } Obj77499C;

void MatchTask_SetLevelStep(s32 *, s32, s32);
void MatchTask_RunLevel(void *, void *, s32);
typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
typedef struct P3_774C8C { V3_774C8C v; s32 pad; } P3_774C8C;
typedef struct D_774C8C { char pad0[0xB0]; P3_774C8C dst[3]; V3_774C8C src[3]; } D_774C8C;
extern D_774C8C lbl_1_data_16AD10;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }
extern s8 lbl_1_bss_25A49;
typedef struct D_774B7C { char pad0[0x18]; P3_774C8C dst[5]; V3_774C8C src[5]; } D_774B7C;
extern s8 lbl_1_bss_25A48;
s32 MatchTask_IsInnerOver(void *, s32);

typedef struct VT7585D0 { char pad[0xFC]; void (*fn)(void*); } VT7585D0;
typedef struct Obj7585D0 { VT7585D0* vt; } Obj7585D0;
#pragma cplusplus on
class ObjV7585D0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
void* Scene_GetManager(void);
extern f32 lbl_1_rodata_4E17C;
extern void* gAtBat[];
extern f32 lbl_1_rodata_4703C;
extern f32 lbl_1_rodata_4708C;
extern f32 lbl_1_rodata_47094;
extern void QuickPlay_CalcHitPower(s32);
extern void QuickPlay_LaunchHit(void);
extern void QuickPlay_ApplyHitResult(void);
extern void QuickPlay_HitBoosted(void);
extern void QuickPlay_HitWeakest(void);
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_GetBattingDeficit(void);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u32 lbl_1_data_16AA80[8];
void HomeRunTask_CreateSteps(s32 *);
int HomeRunTask_DestroySteps(int, int);
void HomeRunTask_SetStepOwner(int *, int);
void DemoTask_CreateSteps(s32 *);
void DemoTask_SetStepOwner(int *, int);
int DemoTask_DestroySteps(int, int);
extern u32 lbl_1_data_16A958[8];
char *PracticeTask_Create(char *);
extern void PracticeTask_CreateSteps(void *);
void PracticeTask_SetStepOwner(int *, int);
extern u32 lbl_1_data_16A850[8];
extern s32 Scene_AreFilesLoaded(void*);
extern s32 Scene_AddFile(void *, u32);
extern s32 Scene_IsFileLoaded(void *, u32);
extern void StadiumPicture_Show(void *, s32, s32);
extern u32 lbl_1_data_169358[];
extern u8 lbl_1_rodata_46488[68];
void Scene_SetFiles(void *, void *, s32);
extern void *LogoScene_Create(void *);
extern void BootScene_Destroy(void *);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);
extern void TeamSelectBat_Update(void *);
extern void TeamSelectBat_FollowHand(void *);
extern u8 lbl_1_data_1679E0[];

#pragma cplusplus on

#pragma cplusplus reset

void Scene_RequestNoHistory(void *, long);

extern void *Picture_Create(void);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, void *);
extern void Fade_UncoverFrom(s32, s32, s32, s32);
extern s32 Input_IsFinishPressed(s32);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *lbl_1_data_1679D0[];
extern const f32 lbl_1_rodata_46690;
extern const f32 lbl_1_rodata_466A0;
extern const f32 lbl_1_rodata_46708;

extern u8 titleFiles[68];

void *OpeningMovieScene_Create(void *arg0);

extern u8 lbl_1_rodata_46538[68];

#pragma dont_inline on

#pragma dont_inline reset

void Bat_CalcCursorTilt(void);
extern void Batter_SetStandingSide(void);

extern void CpuBat_Update(void);
extern void CpuRun_UpdateStealPlan(void);
extern void (*gBatterStatesPastPlate[])(void);

extern void Bat_MoveCursor(void);

extern u8 Batter_IsSwingDone(void);
extern void Batter_PickSwingFinish(void);
extern void *RemoteShake_Get(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern u8 *gGameState;

extern u8 Batter_IsReturnDone(void);

void AtBat_NotifyBatter(void *arg0);
u8 Pitcher_IsInDelivery(void);
#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsPracticeMode(void);

extern void Bat_TogglePowerSwing(void);
extern void Bat_PickBuntKind(void);
extern u8 Batter_IsBuntRaised(void);

u8 Batter_IsBuntPullBackDone(void);

extern u8 Pitcher_GetDeliveryStage(void);

u8 Bat_HasSwung(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Bases_RefreshRunnerMarks(void);
extern void AtBat_RefreshForPitch(void);
extern void QuickPlay_CopyView(void);
extern void QuickPlay_NextStep(void);
extern u32 Bases_GetMask(void);
extern void AtBat_ClearPlans(void);
extern void QuickPlay_MakeSubstitutions(void);
extern void Match_CloseResults(void);

extern void Decision_UpdateReliefWin(void);
extern void Match_KeepInningRuns(void);
extern void QuickPlay_ChangeSides(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Match_AssignSides(void);
extern void Match_RefreshFielders(void);
extern void Bases_Clear(void);
extern void Match_ApplyPlaySettings(void);
extern void Match_ResetCount(void);
extern void Match_NoteWinner(void);
extern void Decision_Finish(void);
extern void Match_SumErrors(void);
extern void Match_PickHeroes(void);

extern void SuccessMatch_ChangeOwnOutCount(s32, s32);
extern void SuccessMatch_CountOwnOut(void);
extern void Pitcher_CountOut(void);
extern void *Announcer_Get(void);
extern void Announcer_CallOuts(void *);
extern void Match_NextBatter(void);

extern void Lineup_SwapPositions(u8, u8);

extern u8 Player_GetControl(s32);
extern s32 Ability_GetLetter(s32, u32);
extern int Rand_TestPerMille(int);

extern void Match_LogResult(void *, void *);
extern void Bases_AdvanceRunners(void);
extern void Bases_AdvanceRunner(u8, u8);
extern void PitchLog_SetResult(s16);

extern f32 lbl_1_rodata_4707C;
extern void QuickPlay_HitWeak(void);

extern f32 lbl_1_rodata_47080;
extern void QuickPlay_HitSoft(void);

extern f32 lbl_1_rodata_47084;
extern void QuickPlay_HitMedium(void);

extern f32 lbl_1_rodata_47088;
extern void QuickPlay_HitFirm(void);

extern f32 lbl_1_rodata_47090;

#pragma dont_inline on

#pragma dont_inline reset
extern u8 QuickPlay_RollPowerSwing(s32);
extern void QuickPlay_ResolvePowerSwing(s32);
extern void QuickPlay_ResolveNormalSwing(s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void QuickPlay_ClearView(void);

#pragma inline_depth(reset)

extern s32 Match_IsSeasonMode(void);
extern u8 Match_GetFieldingTeamNumber(void);
extern s32 MiniMatch_IsUserSide(u8);
extern s8 Match_IsSideAutomatic(u8);
extern u8 QuickPlay_GetSpeed(void);

extern u8 Match_GetBattingTeamNumber(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void (*gBattingPracticeStates[])(void);
extern void AtBatScene_UpdateBatterPanel(void *);

extern void BattingPractice_InitPitchFlight(void);
extern void fn_1_736410(void);
extern int Pitcher_IsNotSteppingOff(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern const f32 lbl_1_rodata_47114[4];

extern void *Batter_Update(void);

extern u8 Screen_IsFadeOver(void);
extern void AtBat_NextState(void);
extern s32 lbl_1_bss_1E138;

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

extern void (*gPitchingPracticeStates[])(void);
extern void AtBat_RestoreCamera(void);
extern void AtBat_ResetCounters(void);
extern void AtBat_ResetPitcherSide(void);
void *fn_1_73BEB4(void);
extern void Pitch_UpdateWindupControls(void);
extern void PitchingPractice_MoveTarget(void);
u8 Pitcher_GetReleaseStage(void);
void AtBat_NotifyCatcher(void *arg0);
extern void AtBat_ReleasePitch(void);
extern int AtBat_IsStepOffDone(void);
extern void Pitch_SelectHeldSlot(void);

extern void QuickPlay_RunStep(void);
extern u8 lbl_1_bss_25988;
extern void (*gCpuBatterStates[])(void);

void* CpuBat_WaitRelease(void);
extern void CpuBat_BuntToThird(void*);

extern void CpuBat_BuntToFirst(void*);

extern u8 CpuBat_RollPowerSwing(void);
extern u8 CpuBat_RollTimingShift(void);
extern u8 CpuBat_RollHeightShift(void);
extern void CpuBat_ApplyHitterStyle(void);
extern void CpuBat_RollHitAndRun(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern f32 CpuBat_BlurZoneEdge(f32);
extern const f32 lbl_1_rodata_472E0;
extern const f32 lbl_1_rodata_472E4;
extern const u8 lbl_1_rodata_472E8[];
extern const s8 lbl_1_rodata_472FC[];

extern void CpuBat_InitPlaceWeights(void);
extern void CpuBat_WeighPitcherPlaces(void);
extern void CpuBat_PickExpectedPlace(void);
extern void CpuBat_SetExpectedAim(void);
extern const f32 lbl_1_rodata_47294;
extern const f32 lbl_1_rodata_47270[];
extern const f32 lbl_1_rodata_47378;
extern const f32 lbl_1_rodata_4737C;
extern f32 Math_Square(f32);
extern s32 Bat_IsPointInReach(f32, f32, f32);

extern u8 lbl_1_rodata_474B8[];
extern void Pitch_CalcSpeed(s32);
extern s32 Pitch_CalcFlightFrames(s32);
extern u8 CpuBat_CountSlowPitches(void);
#pragma dont_inline on

#pragma dont_inline reset

extern const f32 lbl_1_rodata_47290;

extern void (*gCpuPitchSteps[])(void);
extern void (*gCpuEasyPitchSteps[])(void);
#pragma dont_inline on

#pragma dont_inline reset

s32 Match_IsHomeRunMode(void);

#pragma dont_inline on

extern f32 Pitch_GetSlotBreakX(s32);
extern f32 Pitch_GetSlotBreakY(s32);
extern void CpuPitch_PickSpot(void);
extern f32 countScale_47548[];
extern f32 lbl_1_rodata_474D4;
extern f32 lbl_1_rodata_47544;

void CpuPitch_PickEasyTarget(void);
u8 CpuPitch_TryIntentionalWalk(void);
u8 CpuPitch_TryPitchout(void);
u8 CpuPitch_TrySqueezePitchout(void);
void CpuPitch_LoadSlotWeights(void);
void fn_1_731940(void);
void CpuPitch_VaryFastball(void);
void CpuPitch_AvoidRecentPitches(void);
void CpuPitch_PickZones(void);
void CpuPitch_BalanceFastballs(void);
void CpuPitch_PickSlotByWeight(void);
void CpuPitch_PickReleaseQuality(void);
void fn_1_73264C(void);
void CpuRun_AbandonSteal(void);

#pragma optimize_for_size off

#pragma optimize_for_size reset

extern void (*gCpuStealSteps[])(void);
extern u8 aimSpread_478C4[];
extern f32 lbl_1_rodata_474D8;
extern u8 CpuRun_DecideSteal(void);
extern u8 Player_GetPitchType(void *, u8);

extern void Voice_CallStrike(void);
extern void Hud_ShowCall(s32 arg0);
extern void AtBat_LogPitch(u8 arg0);
extern void AtBat_NotifyUmpire(void *arg0);
extern void Ballpark_UpdateScoreboard(void *, s32);
extern u8 Player_GetPitchLevel(void *, u8);

extern u8 Player_GetMainPosition(void *);

extern f32 lbl_1_rodata_47A20;
extern f32 lbl_1_rodata_47A24;
extern void AtBatScene_HideBatter(void *);
extern void Batter_ResetModel(void);
extern void AtBatScene_ShowBatter(void *);
extern void Batter_PlaceInBox(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void (*gFielderPrePitchStates[])(void);
extern void (*gFielderIdleSteps[])(void);
extern M2C_UNK AtBatScene_GetPlateGroup();
extern M2C_UNK PlateGroup_GetPitcherAnim();
extern M2C_UNK PitcherAnim_GetMotion();

extern s32 Fielder_SetStateBeforePitch(s32);
extern s32 Fielder_HasFormationChanged(s32);
extern u8 Fielder_IsMotionDoneBeforePitch(s32);
extern void Fielder_SetStepBeforePitch(s32);
extern void Fielder_NextStepBeforePitch(void);
s32 Fielder_StartBeforePitch(void *arg0);

extern void (*lbl_1_data_168258[])(void);

extern void Fielder_PlayMotionBeforePitch(s32, s32);

extern void (*gFielderShiftSteps[])(void);
extern u8 Fielder_TurnBeforePitch(void *);

extern s16 Math_WrapDegrees(s16);
extern void Math_SubtractFromAngle(u16 *, s32);
extern void Math_AddToAngle(u16 *, s32);

#pragma dont_inline on

extern void CelebrationActor_HideShadow(void *);
extern void (*gAtBatPreparationSteps[])(void);
extern u8 lbl_1_data_168760[];

extern s32 Replay_IsSignGone(void);
extern void Replay_DestroySign(void);
extern void Bases_RefreshRunners(void);

void AtBat_LeaveForNext(void);

void Bases_AdvanceForced(void);
void AtBat_TryStartStealOnWalk(void);

#pragma dont_inline reset

void* fn_1_73BEB4(void);
extern void AtBat_StartNewPitcher(void*);

extern void AtBat_ClearPlans(void);
extern void AtBat_ResetForBatter(void);
extern int AtBat_IsStepOffDone(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void AtBatScene_RefreshFormation(u8 *);
extern void AtBat_LaunchPitch(void);
extern void Pitch_ReadPickoffOrder(void *);

extern void *fn_1_73BECC(void);

extern void AtBat_PrepareForPitch(void);
extern void Pitcher_CalcPitchAbilities(void);
extern const f32 lbl_1_rodata_47AF0;
extern void Pitch_HideMarks(void);
extern void AtBatScene_StartWarmUpHelp();
extern void Decision_Reset(void);
extern void Match_NoteStarters(void);

#pragma dont_inline on

#pragma dont_inline reset

extern int fn_1_7360A8(void*);
void Pitch_InitFlight(void*);
void* Pitch_RollDelivery(void);
void Pitch_ShowMistakeMark(void);
s32 Pitcher_RollInjury(void);
void Pitcher_ShowInjuryMark(void);
void AtBatScene_HidePitchName(void*);
void AtBatScene_HidePitchList(void*);
void AtBatScene_ClearPitchHint(void*);
void* Engine_GetSound(void);
void Sound_PlayEffect(void*, s32);
void Batter_PlaceInBox(void);
void Pitcher_ResetOnMound(void);
void Defense_PlaceFielders(void);
void AtBatScene_DressFielders(void*);
void Bases_RefreshRunnerMarks(void);
void AtBatScene_RefreshPitcherPanel(void*);
void AtBatScene_RefreshScoreboard(void*);
void Hud_RefreshHomeRunPanel(void);
void Pitch_SelectFastball(void);
void AtBat_ResetPitch(void);
void Pitcher_CalcPitchAbilities(void);
void Batter_CalcPowerAndContact(void);
u32 Bases_GetMask(void);
void* Bases_ReadStealOrders(void);
void* AtBatScene_Get(void);
void AtBatScene_RefreshBatterPanel(void*);
s32 Match_IsHomeRunMode(void);

#pragma inline_depth(0)

#pragma inline_depth(smart)

void* Bases_ReadStealOrders(void);
extern int Pitcher_IsNotSteppingOff(void*);

extern const f32 lbl_1_rodata_47B78;
extern const f32 lbl_1_rodata_47B7C;

extern void *gField;
extern const f32 lbl_1_rodata_47AF0;
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern f32 Math_Atan2(f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Model_SetRotation(void *, void *);
extern void *fn_1_B9BD0(void *);
extern void Anim_SetHeadTurn(void *, void *);

extern void (*gRunnerBeforePitchStates[])(void);
extern void (*lbl_1_data_168374[])(void);
extern const u16 markTimes[];
extern u16 Runner_GetMotionBeforePitch(int);
extern void Runner_MoveBeforePitch(u8);
extern void Runner_MoveSlowBeforePitch(u8);
void Runner_UpdateBeforePitch(u32 arg0);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern void Runner_NextStepBeforePitch();

extern s32 Practice_IsFielding(void);
extern s32 Runner_IsLeadOffMotionDone(u32);

extern void (*lbl_1_data_168388[])(void);

extern u8 Runner_TurnBeforePitch(void);
extern void Runner_NextStepBeforePitch(void);

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 gBasePositions[];
extern void (*lbl_1_data_1683AC[])(void);

void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);

extern void Runner_PlayMotionBeforePitch(s32, s32);
extern void Runner_PlaceBeforePitch(s32);
extern void Runner_ClearBeforePitch(s32);
extern void AtBatScene_RefreshSecondRunner(void *);
extern const f32 lbl_1_rodata_47C0C;

extern u8 gRunnerBeforePitch;
extern void Runner_CountStealDuringPickoff(u32);

extern u8 Match_IsPinchHitterAtBat(void);

void Match_RecordPlateAppearance(void *, void *);

typedef struct Rec743980 {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
} Rec743980;

typedef struct Rec7439CC {
    s32 a;
    u8 b;
    u8 c;
    u8 d;
} Rec7439CC;

void Bases_MoveRunner(u8 arg0, u8 arg1);
void Bases_RemoveRunner(u8 arg0);

#pragma dont_inline on

extern u8 Match_AreRunsAdded(void);
extern void Math_CountUp(void *);
extern void Stats_AddOne(void *);
extern s32 fn_1_18A72C(void);
extern void Match_UpdateWarmUps(void);

#pragma dont_inline reset

void Match_AddRuns(void);
void Match_CheckWalkOff(void);
void Match_CheckRunLimit(void);

extern void Stats_AddOne(void *);
void Match_KeepBestStrikeoutRun(void);

extern s32 SuccessMatch_IsOwnPlayerActing(s32);

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern u8 *Life_GetDayStats(void);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
extern s32 Player_HasBarehandTrait(void *);
extern const f32 lbl_1_rodata_47D40;
extern const f32 lbl_1_rodata_47CDC;

int Math_GetSmallerInt(int a, int b);
extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern u8 *Life_GetDayStats(void);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern u8 *Life_GetDayStats(void);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);

extern void SuccessMatch_KeepBestLeftOutRun(void);

extern const f32 lbl_1_rodata_47CDC;

extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
extern s32 Player_HasBarehandTrait(void *);
extern const f32 lbl_1_rodata_47D40;

extern u8 fn_1_57D320(void *, s32);

#pragma cplusplus on
extern "C" void Math_AddToCounter(u8 *arg0, s32 arg1);
extern "C" void Stats_AddOne(void *);

#pragma cplusplus reset

extern u8 HitForecast_ResolveNearPlate(void);
extern u8 HitForecast_ResolveHomeRun(void);
extern void HitForecast_ResolveBunt(void);
extern void (*gHitForecastByDirection[])(void);
extern s16 lbl_1_rodata_47CE0[];

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern f32 lbl_1_rodata_47DD4;
extern f32 lbl_1_rodata_47DD8;
extern f32 lbl_1_rodata_47C98;
extern u8 HitForecast_IsCatchable(void);
extern u8 HitForecast_RollInfieldHit(void);
extern void HitForecast_SetMiddleInfieldFly(void);
extern void HitForecast_SetCornerInfieldFly(void);
extern void HitForecast_SetOutfieldSingle(void);
extern void HitForecast_ResolveMiddleGrounder(void);
extern void HitForecast_RollError(s32);

extern void Sound_PlayForBatter(s32);
extern s32 lbl_1_rodata_47E88[];

extern u8 Player_GetFielding(void *);

void AtBat_ResetCamera();

extern f32 lbl_1_rodata_47F00;
extern f32 lbl_1_rodata_47F04;

extern f32 lbl_1_rodata_47F08;
extern f32 lbl_1_rodata_47F0C;

extern void* gAtBat[];

extern int Screen_SetState();
extern int Fade_IsRunning();
#pragma cplusplus on

#pragma cplusplus reset

void *Text_GetMatchSetupText(u32 arg0);
void *ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_IsUsed(void *);
s32 ProfileRecord_GetSlot(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void* gAtBatScene[];
extern u8 gMem1Heap[];
extern void *MatchModels_Create(void *);
extern s32 AtBatScene_Init(void *);
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern void AtBat_ClearMemory(void);

extern u8 lbl_1_data_168460_t[];
extern void *lbl_1_data_1684F0[];
extern void Math_CreateQuat(void *);
extern void ModelSet_Create(void *);
extern void PlateGroup_Create(void *);
extern void UniformCanvas_Create(void *);
extern void UniformPaintNode_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void RunnerModel_Create(void);
extern void RunnerModel_Destroy(void);
extern void FielderModel_Create(void);
extern void FielderModel_Destroy(void);
extern void FieldUmpireModel_Create(void);
extern void FieldUmpireModel_Destroy(void);
extern void Node_Init(void *);
extern void *Scene_Init(void *);
extern void *GameRoot_GetScreenLayer(void);
extern void *Camera_Create(void *);
extern void Camera_SetClearsDepth(void *, s32);
extern void Camera_SetNearPlane(void *, f32);
extern void Camera_SetFarPlane(void *, f32);
void fn_1_749F8C(void *, f32, f32, f32, f32);

extern void UpdateTask_OnMessage(void *);
extern void __ptmf_scall(void *);

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Engine_GetPad(void);
extern void **PadManager_GetGcPad(s32, s32);
extern void **PadManager_GetRemote(s32, s32);
extern void Replay_Get(void);
extern void Replay_CloseSign(void);
extern f32 Fade_GetOpacity(void);
extern void Screen_StartFadeIn(s32);
extern s32 Practice_IsFullBatting(void);
extern s32 Practice_IsFullPitching(void);
extern void MilestonePanel_SetVisible(void *, s32);
extern void MilestonePanel_Refresh(void *);

#pragma cplusplus on

extern "C" f32 Math_GetAbsoluteFloat(f32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void AtBatScene_RefreshSecondRunner(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void Node3D_SetChanged(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

void AtBatScene_SetFielderMotion(void *, s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void ShiftPanel_SetVisible(s32, s32);
extern void ShiftPanel_RefreshNames(s32);
extern void ShiftPanel_UpdateHelp(s32);

void AtBatScene_RefreshHomeRunPanel(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SkillStrip_SetVisible(void *, s32);

extern s32 Ballpark_GetLightSet(void *);
extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern const f32 lbl_1_rodata_48024;

extern f32 lbl_1_rodata_48018;
extern f32 lbl_1_rodata_48188;

extern const f32 cameraPresets[];

extern f32 lbl_1_rodata_4818C;
#pragma dont_inline on
extern void SimMatch_SetPosition(void *, s32, s32, s32);

#pragma dont_inline reset

void* AtBatScene_Get(void);
extern s32 AtBatScene_IsNearRelease(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VCallObj7513A0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Pane_SetPosXY(void*);

extern void *Model_GetPosition(void *);
extern void Math_CopyVec4_F118(s32, void *);
extern s32 FieldModel_GetMotion(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void AtBatScene_GetRunnerPos(void *, s32, s32);

extern void *Model_GetRotation(void *);
extern f32 lbl_1_rodata_48110;
extern void Effect_RaiseBounceDust(void *, f32, f32, f32, f32);
#pragma dont_inline on

#pragma dont_inline reset

void fn_1_751600(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern u16 AtBatScene_GetRunnerMotion(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *fn_1_301D38(void);
extern void *fn_1_AF1D8(void *);
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

void *CheerTask_TryShow(void *);
void *CheerTask_IsShown(void *);

extern void AtBatScene_ShowPitchHint(void*);

extern void PitchHint_FadeOut(void *);
extern void PitchHint_SetVisible(void *, s32);
extern void RemotePanel_ShowSwingTiming(void *);

#pragma cplusplus on
struct V752BB4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
#pragma cplusplus reset
extern f32 lbl_1_rodata_4820C;
extern void *Ballpark_GetStadium(void);
extern void fn_1_2AD784(void *, s32);
extern f32 fn_1_786D4(void *);
void* AtBatScene_Get(void);
extern void AtBatScene_ShowSwingTiming(void*);

#pragma cplusplus on

#pragma cplusplus reset
extern void *lbl_1_bss_259B8;
extern f32 lbl_1_rodata_4820C;
extern void *Celebration_Create(void *, void *, void *);
extern void FieldScene_RequestFiles(void *);
extern void FieldScene_Create(void *, void *);
extern void RecordedCamera_Create(void *);
extern void *lbl_1_data_1685D8[];
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void CelebrationCast_SetTeam(void *, s32);
extern void Camera_SetFov(void *, f32);

#pragma cplusplus on
extern "C" void FieldScene_Release(void *);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Pennant_FreeParts(void *);
extern "C" void CelebrationCast_Free(void *);
extern "C" void TextureScroll_Destroy(void);
extern "C" void TextureReplace_Destroy(void);

#pragma cplusplus reset

extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern float lbl_1_rodata_48228;

extern int Fade_IsRunning();
#pragma cplusplus on

#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void TextureScroll_Init(void);
extern void TextureScroll_Destroy(void);
extern void TextureReplace_Init(void);
extern void TextureReplace_Destroy(void);
extern void Pennant_Build(void *, void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_168780[56];

#pragma cplusplus reset

extern void Model_SetExpression(void *, int);
extern void DressedFieldModel_Init(void *);

extern void Node3D_SetLocalMatrix(void *, void *);

extern void Model_SetShadowMode(void *, int);

extern const f32 lbl_1_rodata_48280;
extern const f32 lbl_1_rodata_48284;
extern void Mtx_SetIdentity(void *);
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
extern void Memory_Delete(void *);

extern void Camera_CalcViewCorners(void);

extern void *fn_1_755FAC(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 s_textures_755FAC[68];

extern void MenuScreen_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *MatchOptionsMenu_Create(void *);
typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;
typedef struct Txt758954 { u8 b[0x100]; } Txt758954;
typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;
typedef struct Win758954 { u8 b[0x80]; } Win758954;
/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern const f32 lbl_1_rodata_4D3F4[];
extern s32 Scene_GetPrevious(void *);
extern void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern void Node_SetAlphaTree(void *, f32);
extern void VersusMenu_StoreChoices(Obj758954 *);
extern void VersusMenu_PlaceCursor(void *, s32, s32, u8);
#pragma cplusplus on
class Pane758954 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual s32 vf14(s32);
};
/* The base screen: vfC0 switches to another state. */
class Screen758954 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (gGameState[i + 0x1A] < 4) {
        self->f294C[i] = gGameState[i + 0x1A];
    } else {
        self->f294C[i] = 1;
    }
    if (ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed(ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot(ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset
extern void *memset(void *, int, u32);
extern void *memcpy(void *, const void *, u32);
extern u8 lbl_1_data_169008[];
extern void *ExhibitionOptionsMenu_Create(char *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);

extern void* lbl_1_data_168E90[];

extern void MatchOptionsMenu_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
extern const s32 lbl_1_rodata_4D3E8[3];

#pragma cplusplus on
extern "C" void MenuScreen_Create(void *);
extern "C" u8 lbl_1_data_169270[];
extern "C" void ListCursor_Create(void);
extern "C" void ListCursor_Destroy(void);
extern "C" void Pane_Create(void *);
extern "C" void Pane_Destroy(void);
extern "C" void Picture_Destroy(void);
extern "C" void Slide_Create(void);
extern "C" void Slide_Destroy(void);
extern "C" void Picture_ClearDescription(void *);
extern "C" void SlideGroup_Create(void *);
extern "C" void Quad_Create(void *);
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

void Screen_Update(void *);
s32 fn_1_8B374(void *);
void VersusMenu_WaitModeSlide(void *);
void VersusMenu_UpdateModeChoice(void *);
void VersusMenu_StartSideSlide(void *);
void VersusMenu_WaitSideSlide(void *);
void VersusMenu_UpdateSideChoice(void *);
void VersusMenu_StartModeSlide(void *);

#pragma cplusplus on
extern "C" f32 Node_GetAlpha(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_Post(s32);
extern "C" void **PadManager_GetMergedPad(s32, s32);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" void Input_SetControllerType(s32, s32);
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
void VersusMenu_PlaceCursor(void *, s32, s32, u8);

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
static s32 s_75AEF4_icon[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[3];
#pragma cplusplus on
class Pane75AEF4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *); virtual void vf44(s32);
};
#pragma cplusplus reset
extern s16 *Layout_GetPlace(s32 id, s32 key);
extern void Screen_AddTitle(void *obj, s32, s32);
extern void *HelpBox_New(void *obj, s32, s32);
extern void HelpBox_SetLines(void *obj, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *obj, s32, s32, s32, s32);
extern void *SurfBuilder_Create(s32 size);
extern void SurfBuilder_AddFromFile(void *obj, s32, s32);
extern void *SurfBuilder_Build(void *obj, s32);
extern void Picture_SetData(void *obj, void *);
extern s32 Screen_GetLayer(void *obj, s32);
extern void Pane_SetRoot(void *obj, s32);
extern void Screen_AddHelpItem(void *obj, s32);
extern void Screen_AddHelpButton(void *obj, s32, s32);
extern s32 lbl_1_rodata_14CE8;
extern void *Label_Add(void *, s32, u16);
extern void *ProfileTable_GetSideRecord(s32);
extern void *ProfileTable_GetRecord(s32);
extern void *ProfileRecord_GetName(void *);
extern void *CursorFrame_New(void *, s32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void *ControllerPrompt_New(void *);
extern s16 *Layout_GetArea(s32, s32);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Engine_GetRootNode(void);
extern void Pane_SetY(void *, f32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetZ(void *, f32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void ScrollBar_SetPos(void *, f32, f32);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 Label_GetWidth(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ProfileRecord_IsUsed(void *);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetOwnPicture(void *, void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s32, s32);
extern "C" void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);

#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void CursorFrame_SetStill(void *, u8);
extern "C" s32 lbl_1_data_169220[2][4];

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
extern void *StadiumSelectMenu_Create(void *);
extern u8 lbl_1_rodata_4D448[12];

#pragma cplusplus on

#pragma cplusplus reset
extern void TeamSelectMenu_LoadLogos(void *);

void TeamSelectMenu_LoadTeamName(u8 *arg0, s32 arg1, s32 team);
void *TeamSelectMenu_GetLeagueTeam(u8 *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract on

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Node3D_SetY(void *, f32);
extern void Node_SetAlphaTree(void *, f32);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *TexQuad_New(void *, void *, void *, s32, C7606_Color *, C7606_Color *, C7606_Color *, C7606_Color *);
extern void TexQuad_SetIgnoreParent(void *, s32);
extern void TexQuad_SetSize(void *, f32, f32);
extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern void Screen_SetQuadAlpha(void *, f32);
extern void *TexQuad_GetModel(void *);
extern void Quad_SetX(void *, f32);
extern void Quad_SetY(void *, f32);
extern s16 *Layout_GetPlace(s32, s32);
f32 TeamSelectMenu_GetClubMapX(void *, s32);
f32 TeamSelectMenu_GetClubMapY(void *, s32);
extern u32 League_GetFirstTeam (void);
extern u32 League_GetSecondTeam (void);
extern void TeamSelectMenu_DrawUniformName(u8 *p, s32 side, u32 id, u16 value);
extern void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void TeamGrid_SetPos(void *, f32, f32);
extern void *TeamLogo_CreateIn(void *);
extern void *TeamWordmark_CreateIn(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void *Screen_CreateButtonIcon(void *, s32);
#pragma inline_depth(smart)
static inline void Attach7606Child(u8 *child, u8 *screen, s32 side) {
    Screen_AttachNode(child, side == 0 ? screen + 0x5B90 : screen + 0x5C70);
}

#pragma cplusplus on
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Add(void *, void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 fn_1_8B58C(void *);
extern "C" void StepState_GoToNextPart(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void *TeamGrid_GetRoot(void *);
extern "C" void TeamSelectMenu_SlideFromTop(char *arg0, s32 arg1, VDelObj75CB *arg2);
extern "C" void TeamSelectMenu_ResetSlides(char *arg0, s32 arg1);

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

f32 TeamSelectMenu_GetClubMapX(void *arg0, s32 arg1);
f32 TeamSelectMenu_GetClubMapY(void *arg0, s32 arg1);

extern void TeamSelectMenu_LoadLogos(void *);

typedef struct VDelObj75CB VDelObj75CB;

struct VDelObj75CB;
extern void TeamSelectMenu_SlideFromLeft(char *, s32, struct VDelObj75CB *);
extern void TeamSelectMenu_SlideFromRight(char *, s32, struct VDelObj75CB *);
extern void TeamSelectMenu_ResetSlides(char *, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern u32 League_GetFirstTeam(void);
extern u32 League_GetSecondTeam(void);
extern u32 League_GetTeamLogoFile(u32);
extern u32 TeamLogo_GetFile(s32);
extern s32 Scene_AddFile(void *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *TeamSelectMenu_GetLeagueTeam(u8 *, s32);

extern void SimMatch_StoreScore(void *);
extern void SimMatch_StoreWinner(void *);
extern void *ModeMatch_Get(void);
extern void ModeMatch_StoreResult(void *, void *, void *, s32);
extern void SimMatch_Start(void *);
extern void SimMatch_StoreResults(void *);
extern void SimMatch_CopyTeam(void *, u8 *);
extern f64 Quad_GetScaleX(void *);
extern f64 Quad_GetX(void *);
extern f64 fn_1_E2C10(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern f32 lbl_1_data_16A3D8;
extern f32 lbl_1_bss_25A14;
extern f32 lbl_1_data_16A3DC;
extern f32 lbl_1_rodata_4D5D0;
extern f32 lbl_1_rodata_4D5D4;

void TeamSelectMenu_Destroy(u8 *arg0);

static const s32 moodTable766[151][3] = {
    { 15, 20, 25 },
    { 15, 0, 0 },
    { 10, 0, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 15, 0, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 20, 0, 0 },
    { 20, 0, 0 },
    { 0, -10, 0 },
    { 0, -15, 0 },
    { 10, 5, 0 },
    { 10, 0, 0 },
    { 20, 0, 0 },
    { 30, -30, 0 },
    { -20, 0, 0 },
    { 10, 0, 0 },
    { 20, -20, 0 },
    { 20, -20, 0 },
    { 20, -20, 0 },
    { 10, 0, 0 },
    { 15, 0, 0 },
    { 10, -10, 0 },
    { -20, 20, 0 },
    { 20, -20, 0 },
    { -10, 10, 0 },
    { 20, -20, 0 },
    { -20, 20, 0 },
    { 15, -15, 0 },
    { 20, -20, 0 },
    { 25, -25, 0 },
    { 5, -5, 0 },
    { 10, -10, 0 },
    { 15, -15, 0 },
    { 30, -10, 0 },
    { 30, -30, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -15, 0, 0 },
    { -10, 10, 0 },
    { -5, 5, 0 },
    { -10, 0, 0 },
    { 30, -30, 0 },
    { 0, -70, 0 },
    { 15, -15, 0 },
    { -15, 15, 0 },
    { -20, 20, 0 },
    { 40, -40, 0 },
    { -20, 20, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { 15, 0, 0 },
    { 20, -20, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -10, 0, 0 },
    { 15, 0, 0 },
    { -15, 0, 0 },
    { -15, 0, 0 },
    { -20, 0, 0 },
    { -15, 15, 0 },
    { 100, -100, 0 },
    { 0, 0, 0 },
    { -3, -3, -2 },
    { 3, 3, 2 },
    { 0, -2, -5 },
    { 0, 2, 5 },
    { 0, -2, -5 },
    { 0, 2, 5 },
    { 1, 2, 3 },
    { 3, 2, 1 },
    { 3, 3, 4 },
    { 0, 2, 5 },
    { 5, 3, 3 },
    { 1, 2, 4 },
    { 2, 3, 6 },
    { 3, 4, 7 },
    { 3, 5, 9 },
    { 4, 6, 12 },
    { 5, 7, 15 },
    { 0, 5, 15 },
    { 5, 0, 5 },
    { 7, 9, 20 },
    { -7, -6, -5 },
    { -1, -3, -5 },
    { -2, -4, -6 },
    { 2, 3, 4 },
    { -1, -3, -4 },
    { 8, 4, 5 },
    { 6, 3, 4 },
    { 4, 2, 3 },
    { 2, 1, 2 },
    { 0, 0, 0 },
    { -2, -1, -2 },
    { -4, -2, -3 },
    { -6, -3, -4 },
    { -8, -4, -5 },
    { 0, 3, 6 },
    { 0, 1, 2 },
    { 0, -1, -2 },
    { 0, -3, -6 },
    { 3, 3, -3 },
    { -3, -3, 3 },
    { -3, -6, 3 },
    { 3, 3, -3 },
    { -3, -3, 3 },
    { 3, 0, 3 },
    { 2, 4, -3 },
    { -2, -4, 3 },
    { -2, -4, 2 },
    { -3, -6, 3 },
    { -2, 2, 0 },
    { 2, -2, 0 },
    { -4, 4, 6 },
    { -3, 3, 5 },
    { -2, 2, 4 },
    { -1, 1, 3 },
    { 0, 0, 2 },
    { 1, -1, 1 },
    { 2, -2, 0 },
    { 3, -3, 0 },
    { 4, -4, 0 },
    { -4, -6, 0 },
    { -4, -10, 0 },
    { 0, 8, 0 },
    { 5, 10, 0 },
    { 5, 10, 0 },
    { 2, 10, 0 },
    { 5, 10, 0 },
    { -5, -10, 0 },
    { 5, 10, 0 },
    { 1, 3, 0 },
    { 0, 10, 0 },
    { -5, -10, 0 },
    { -5, -10, 0 },
    { 3, 8, 0 },
    { 2, 5, 0 },
    { -2, -5, 0 },
    { 3, -8, 0 },
    { 3, 17, 0 },
    { 2, 14, 0 },
    { 1, 10, 0 },
    { 1, 6, 0 },
    { 0, -4, 0 },
    { -1, -8, 0 },
    { -1, -12, 0 },
    { -2, -16, 0 },
    { -3, -20, 0 },
};
static const s32 pitchTable766[29][8] = {
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 3, 4, 5, 7, 8, 9, 11 },
    { 1, 3, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 10 },
    { 1, 2, 3, 5, 6, 7, 9, 10 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 6, 7, 8, 10 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 5, 6, 8, 10, 12 },
    { 2, 3, 5, 7, 9, 11, 13, 15 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 4, 5, 7, 8, 9, 11 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 3, 5, 6, 8, 9, 10 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 2, 3, 4, 6, 7, 9, 11, 13 },
    { 1, 2, 3, 4, 6, 7, 8, 9 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 2, 3, 4, 6, 7, 9, 11, 13 }
};
/* Match worked out only with numbers: creates the match that is only worked out with numbers, for the clubs nobody
   watches. */
void SimMatch_New(void) {
    void *p = Memory_New(0x10000 - 0x5130);
    if (p != 0) {
        p = SimMatch_Create(p);
    }
    gSimMatch = p;
}

#pragma cplusplus on
/* Match worked out only with numbers: frees that match. */
extern "C" void SimMatch_Delete(void) {
    lbl_1_bss_25A18 = 0;
    if (gSimMatch != 0) {
        delete gSimMatch;
        gSimMatch = 0;
    }
}

/* Match worked out only with numbers: prepares it with its own random numbers. */
void *SimMatch_Create(void *arg0) {
    *(void **)arg0 = ((u32 *)lbl_1_data_16A738);
    lbl_1_bss_25A18 = 1;
    SimMatch_SeedRandom(arg0, Rand_GetUpTo(0x7FFFFFFF));
    return arg0;
}

#pragma cplusplus on
/* Match worked out only with numbers: destroys that match. */
extern "C" void *SimMatch_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSimMatch = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void SimMatch_BuildLineups(void *);
extern "C" void SimMatch_Clear(void *);
extern "C" void SimMatch_RatePitchers(void *);
extern "C" void SimMatch_NotePitcherUsed(void *, s32);
/* Match worked out only with numbers: gets both teams, their batters, pitchers and line-ups ready. */
void SimMatch_Start(void *arg0) {
    extern void Match_Start(void);
    extern void SimMatch_RateBatters(void *);
    extern s32 Season_IsSpringTraining(void *);
    Match_Start();
    gMatch[0x88] = 2;
    *(s32 *)(gMatch + 0x78) = 0;
    gMatch[0x9B] = 0;
    Match_RefreshFielders();
    SimMatch_Clear(arg0);
    SimMatch_LoadTeams((u8 *)arg0);
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar()) || Season_IsSpringTraining(Season_GetCalendar())) {
            ((u8 *)arg0)[0x1144] = 1;
        }
    }
    SimMatch_RateBatters(arg0);
    SimMatch_RatePitchers(arg0);
    SimMatch_BuildLineups(arg0);
    SimMatch_NotePitcherUsed(arg0, 1);
}

#pragma cplusplus reset
#pragma cplusplus reset
/* Match worked out only with numbers: plays the next group of innings and tells whether the match is over. */
s32 SimMatch_PlayInnings(u8 *arg0) {
    s32 ret = 0;
    s32 a = *(s32 *)(arg0 + 0x113C);
    SimMatch_RunInnings(arg0, a, a + *(s32 *)(arg0 + 0x1140) - 1);
    if (SimMatch_IsOver(arg0) != 0) {
        ret = SimMatch_TryFinish(arg0);
    }
    *(s32 *)(arg0 + 0x113C) += *(s32 *)(arg0 + 0x1140);
    return ret;
}

/* Match worked out only with numbers: closes the match, or plays it again from the start if it is tied and that is
   not allowed. */
s32 SimMatch_TryFinish(void *arg0) {
    s32 ret = 0;
    SimMatch_StoreScore(arg0);
    SimMatch_StoreWinner(arg0);
    if (*(s32 *)(gMatch + 0x78) == 0 && ((*(u32 *)(gGameState + 0x14C) >> 13) & 7) != 0) {
        ModeMatch_StoreResult(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064, 2);
        SimMatch_Start(arg0);
    } else {
        SimMatch_StoreResults(arg0);
        ret = 1;
    }
    return ret;
}
#pragma cplusplus off
#pragma dont_inline on
#pragma legacy_struct_alignment on
typedef struct { u8 x[7]; } E766854;
typedef struct { u8 v[4]; } T766854;
typedef struct { u8 v[5]; } U766854;
__declspec(section ".rodata") static T766854 callHours766 = { { 9, 1, 3, 6 } };
__declspec(section ".rodata") static U766854 nightHours766 = { { 0, 0xC, 0xF, 0x14, 0x14 } };
typedef struct { u32 p0 : 3, a : 2, p1 : 11, b : 3, p2 : 13; } F766854;




void SimMatch_ClearHomeRunKind(u8 *arg0);
void SimMatch_ClearDecidingHit(u8 *arg0);
void SimMatch_ClearBestPitcher(u8 *arg0);
typedef struct { u8 pad[0x9d00]; E766854 a[100]; E766854 b[100]; } O766854;
#pragma ppc_iro_level 1
/* Match worked out only with numbers: empties everything the match keeps. */
void SimMatch_Clear(void *self) {
    u8 *p = (u8 *)self;
    s32 i;
    s32 off = 0;

    memset(p + 4, 0, 0x1138);
    *(s32 *)(p + 0x113c) = 1;
    *(s32 *)(p + 0x1140) = 0x14;
    p[0x1144] = 0;
    memset(p + 0x1148, 0, 0x7a80);
    memset(p + 0x8bc8, 0, 0x1040);
    memset(p + 0x9c08, 0, 0x48);
    memset(p + 0x9c50, 0, 0x48);
    memset(p + 0x9c98, 0, 0x10);
    *(s32 *)(p + 0x9ca8) = 0;
    memset(p + 0x9cac, 0, 8);
    memset(p + 0x9cb4, 0, 8);
    memset(p + 0x9cbc, 0, 8);
    memset(p + 0x9cc4, 0, 8);
    memset(p + 0x9ccc, 0, 8);
    memset(p + 0x9cd4, 0, 8);
    memset(p + 0x9cdc, 0, 8);
    memset(p + 0x9ce4, 0, 8);
    memset(p + 0x9cec, 0, 8);
    memset(p + 0x9cf4, 0, 2);
    SimMatch_ClearHomeRunKind(p);
    memset(p + 0x9d00, 0, 0x578);
    memset(p + 0xa278, 0, 0xc00);
    SimMatch_ClearDecidingHit(p);
    SimMatch_ClearBestPitcher(p);
    memset(p + 0xae98, 0, 8);
    *(s32 *)(p + 0xaea0) = 0;
    *(s32 *)(p + 0xaeac) = 0;
    *(s32 *)(p + 0xaeb8) = 0;
    p[0xaebc] = 0;
    *(s32 *)(p + 0xaeb0) = 0;
    *(s32 *)(p + 0xaeb4) = 0;
    p[0xaebd] = 0x8d;
    p[0xaebe] = 0x8d;
    gMatch[0x1a122] = 0xff;
    gMatch[0x1a123] = 0xff;
    gMatch[0x1a124] = 0xff;
    for (i = 0, off = 0; i < 100; i++, off += 7) {
        u8 *q = p + off;
        q[0x9d05] = 0xff;
        q[0x9fc1] = 0xff;
    }
    {
        T766854 a = callHours766;
        U766854 b;
        *(s32 *)(p + 0xaea4) = a.v[((F766854 *)(gGameState + 0x14c))->a];
        b = nightHours766;
        b.v[0] = *(s32 *)(p + 0xaea4);
        *(s32 *)(p + 0xaea8) = b.v[((F766854 *)(gGameState + 0x14c))->b];
    }
}
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Match worked out only with numbers: copies both teams from the match to work on them. */
void SimMatch_LoadTeams(u8 *arg0) {
    s32 off = 0;
    u8 *p = arg0 + 4;
    s32 i;
    for (i = 0; i < 2; i++, off += 0x89C, p += 0x89C) {
        SimMatch_CopyTeam(p, gMatch + off + 0x6D8);
    }
}
#pragma function_align 4
#pragma legacy_struct_alignment on
#define P(o) { u8 x = S[o]; u8 y = S[(o)+1]; D[(o)+1] = y; D[o] = x; }
typedef struct { u8 a, b; } P766;
typedef struct { u8 v[0x78][2]; } A766;
typedef struct { s32 v[0x1b8]; } B766;
/* Match worked out only with numbers: copies one whole team of the match. */
void SimMatch_CopyTeam(void * D_, u8 * S_) {
    u8 * D = (u8 *)D_;
    const u8 * S = (const u8 *)S_;
    D[0] = S[0];
    D[1] = S[1];
    D[2] = S[2];
    D[3] = S[3];
    D[4] = S[4];
    D[5] = S[5];
    D[6] = S[6];
    *(A766 *)(D + 7) = *(const A766 *)(S + 7);
    *(B766 *)(D + 0xf8) = *(const B766 *)(S + 0xf8);
    P(2008);
    P(2010);
    P(2012);
    P(2014);
    P(2016);
    P(2018);
    P(2020);
    P(2022);
    P(2024);
    P(2026);
    P(2028);
    P(2030);
    P(2032);
    P(2034);
    P(2036);
    P(2038);
    P(2040);
    P(2042);
    P(2044);
    P(2046);
    D[2048] = S[2048];
    D[2049] = S[2049];
    D[2050] = S[2050];
    D[2051] = S[2051];
    D[2052] = S[2052];
    D[2053] = S[2053];
    P(2054);
    P(2056);
    P(2058);
    P(2060);
    P(2062);
    P(2064);
    P(2066);
    P(2068);
    D[2070] = S[2070];
    D[2071] = S[2071];
    D[2072] = S[2072];
    D[2073] = S[2073];
    D[2074] = S[2074];
    P(2075);
    P(2077);
    P(2079);
    P(2081);
    P(2083);
    P(2085);
    P(2087);
    P(2089);
    D[2091] = S[2091];
    D[2092] = S[2092];
    D[2093] = S[2093];
    D[2094] = S[2094];
    D[2095] = S[2095];
    P(2096);
    P(2098);
    P(2100);
    P(2102);
    P(2104);
    P(2106);
    P(2108);
    P(2110);
    D[2112] = S[2112];
    D[2113] = S[2113];
    D[2114] = S[2114];
    D[2115] = S[2115];
    D[2116] = S[2116];
    P(2117);
    P(2119);
    P(2121);
    P(2123);
    P(2125);
    P(2127);
    P(2129);
    P(2131);
    D[2133] = S[2133];
    D[2134] = S[2134];
    D[2135] = S[2135];
    D[2136] = S[2136];
    D[2137] = S[2137];
    P(2138);
    P(2140);
    P(2142);
    P(2144);
    P(2146);
    P(2148);
    P(2150);
    P(2152);
    D[2154] = S[2154];
    D[2155] = S[2155];
    D[2156] = S[2156];
    D[2157] = S[2157];
    D[2158] = S[2158];
    P(2159);
    P(2161);
    P(2163);
    P(2165);
    P(2167);
    P(2169);
    P(2171);
    P(2173);
    D[2175] = S[2175];
    D[2176] = S[2176];
    D[2177] = S[2177];
    D[2178] = S[2178];
    D[2179] = S[2179];
    D[2180] = S[2180];
    D[2181] = S[2181];
    D[2182] = S[2182];
    D[2183] = S[2183];
    P(2184);
    P(2186);
    P(2188);
    P(2190);
    *(s32 *)(D + 2192) = *(const s32 *)(S + 2192);
    *(s32 *)(D + 2196) = *(const s32 *)(S + 2196);
    D[2200] = S[2200];
}
#pragma legacy_struct_alignment reset
#pragma function_align reset

typedef struct E7672B0 { u8 b0; u8 unk1; u8 b2; u8 unk3[3]; u16 h6; u8 unk8[8]; } E7672B0;
typedef struct T7672B0 { E7672B0 e[300]; u8 unk12C0[4]; } T7672B0;
typedef struct I7672B0 { s32 x, y, z; } I7672B0;
typedef struct S7672B0 { u8 unk0[0x9d00]; u8 buf[0x578]; I7672B0 it[256]; u8 pad[0xae98 - 0x9d00 - 0x578 - 256 * 12]; s32 num[2]; } S7672B0;
typedef struct G7672B0 { u8 pad[0x34fe0]; T7672B0 t[2]; } G7672B0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: gives the teams, the log and the pitches back to the match. */
void SimMatch_StoreResults(void * self_) {
    S7672B0 * self = (S7672B0 *)self_;
    s32 i;
    s32 j;
    s32 side;
    for (i = 0; i < 2; i++) {
        SimMatch_CopyTeam(gMatch + 0x6d8 + i * 0x89c, (u8 *)self + 4 + i * 0x89c);
    }
    memcpy((u8 *)gAtBat[0] + 0x37cec, self->buf, 0x578);
    side = gMatch[3];
    for (j = 0; j < self->num[side]; j++) {
        (*(G7672B0 **)gAtBat)->t[side].e[j].b0 = self->it[j].z;
        (*(G7672B0 **)gAtBat)->t[side].e[j].b2 = self->it[j].x;
        (*(G7672B0 **)gAtBat)->t[side].e[j].h6 = self->it[j].y;
    }
}
#pragma use_lmw_stmw reset


/* Match worked out only with numbers: writes runs, hits and errors of both teams. */
void SimMatch_StoreScore(void *arg0) {
    u8 *p = arg0;
    p[0x807] = *(s32 *)(p + 0x9CD4);
    gMatch[0xEDB] = *(s32 *)(p + 0x9CD4);
    p[0x10A3] = *(s32 *)(p + 0x9CD8);
    gMatch[0x1777] = *(s32 *)(p + 0x9CD8);
    p[0x808] = *(s32 *)(p + 0x9CE4);
    gMatch[0xEDC] = *(s32 *)(p + 0x9CE4);
    p[0x10A4] = *(s32 *)(p + 0x9CE8);
    gMatch[0x1778] = *(s32 *)(p + 0x9CE8);
    p[0x809] = *(s32 *)(p + 0x9CDC);
    gMatch[0xEDD] = *(s32 *)(p + 0x9CDC);
    p[0x10A5] = *(s32 *)(p + 0x9CE0);
    gMatch[0x1779] = *(s32 *)(p + 0x9CE0);
}

#pragma cplusplus reset

/* Match worked out only with numbers: writes who won and who lost. */
void SimMatch_StoreWinner(void *arg0) {
    if (gMatch[0xEDB] == gMatch[0x1777]) {
        *(void **)(gMatch + 0x7C) = 0;
        *(void **)(gMatch + 0x78) = 0;
    } else if (gMatch[0xEDB] > gMatch[0x1777]) {
        *(void **)(gMatch + 0x78) = gMatch + 0x6D8;
        *(void **)(gMatch + 0x7C) = gMatch + 0xF74;
    } else {
        *(void **)(gMatch + 0x78) = gMatch + 0xF74;
        *(void **)(gMatch + 0x7C) = gMatch + 0x6D8;
    }
}

void SimMatch_StartHalfInning(u8 *, s32);
void SimMatch_MakeChanges(void *);
extern s32 SimMatch_PrepareBatter(u8 *);
void SimMatch_RollPlateAppearance(u8 *);
extern void SimMatch_ApplyResult(u8 *);
extern s32 SimMatch_FinishPlateAppearance(u8 *);
extern void SimMatch_FinishMatch(u8 *);
#pragma use_lmw_stmw on
/* Match worked out only with numbers: plays from one inning to another, batter by batter. */
void SimMatch_RunInnings(u8 *arg0, s32 arg1, s32 arg2) {
    s32 done = 0;
    s32 i;
    for (*(s32 *)(arg0 + 0xAEA0) = arg1; *(s32 *)(arg0 + 0xAEA0) <= arg2; (*(s32 *)(arg0 + 0xAEA0))++) {
        for (i = 0; i < 2; i++) {
            SimMatch_StartHalfInning(arg0, i);
            while (*(s32 *)(arg0 + 0xAEAC) < 3) {
                SimMatch_MakeChanges(arg0);
                if (SimMatch_PrepareBatter(arg0) != 0) {
                    break;
                }
                SimMatch_RollPlateAppearance(arg0);
                SimMatch_ApplyResult(arg0);
                if (SimMatch_FinishPlateAppearance(arg0) != 0) {
                    i = 1;
                    done = 1;
                    break;
                }
            }
        }
        if (done != 0 || SimMatch_IsOver(arg0) != 0) {
            SimMatch_FinishMatch(arg0);
            break;
        }
    }
}
#pragma use_lmw_stmw reset
/* Match worked out only with numbers: begins a half inning with nobody on base and no outs. */
void SimMatch_StartHalfInning(u8 *p, s32 a) {
    s32 *q = (s32 *)(p + 0x9C98);
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    *(s32 *)(p + 0xAEAC) = 0;
    *(s32 *)(p + 0xAEB0) = a;
    *(s32 *)(p + 0xAEB4) = (a == 0);
    p[0xAEBD] = 0x8D;
    p[0xAEBE] = 0x8D;
}

extern void SimMatch_ChangePitcher(void *);
extern void SimMatch_ChangeBatter(void *);
extern void SimMatch_ChangeRunners(void *);
extern void SimMatch_ChangeFielders(void *);
void SimMatch_CalcBatterRating(void *a, void *b, s32 *c, s32 d);
void SimMatch_CalcStealRate(void *a, void *b, s32 *c);
void SimMatch_ApplyForm(void *arg0, s32 arg1, void *arg2, s32 *arg3);
s32 SimMatch_SumMorale(u8 *arg0, s32 arg1);
/* Match worked out only with numbers: lets both teams change pitcher, batter, runners and fielders. */
void SimMatch_MakeChanges(void *arg0) {
    SimMatch_ChangePitcher(arg0);
    SimMatch_ChangeBatter(arg0);
    SimMatch_ChangeRunners(arg0);
    SimMatch_ChangeFielders(arg0);
}

void SimMatch_LogPitcher(u8 *);
void SimMatch_MarkPitched(u8 *);
void fn_1_770158(u8 *);
void SimMatch_MarkRunnerPlayed(void *, s32);
void fn_1_76DE2C(u8 *);
void SimMatch_TryPickoff(u8 *);
extern void SimMatch_TrySteal(void *);
extern void SimMatch_TryWildPitch(void *);
extern void SimMatch_TrySteal(void *);
extern void SimMatch_TryWildPitch(void *);
/* Match worked out only with numbers: brings the next batter and tries steals, pickoffs and wild pitches. */
s32 SimMatch_PrepareBatter(u8 *arg0) {
    typedef struct { u8 pad0[0x10]; u8 *player; u8 pad14[0x174]; } Pitcher;
    typedef struct { u8 pad0[0x30]; Pitcher *pitcher; } Batter;
    typedef struct {
        u8 pad0[0x1148];
        Pitcher pitchers[2][40];
        u8 pad8BC8[0x9C08 - 0x8BC8];
        Batter *lineup[2][9];
        u8 pad9C50[0x9C98 - 0x9C50];
        Batter *batter;
        u8 pad9C9C[0xC];
        Pitcher *pitcher;
        u8 pad9CAC[0x10];
        s32 order[4];
        s32 pitcherIndex[2];
        u8 pad9CD4[0x20];
        u8 closer[2];
        u8 pad9CF6[0xAEAC - 0x9CF6];
        s32 outs;
        s32 offense;
        s32 defense;
    } Game;
    Game *game = (Game *)arg0;
    s32 offset = game->order[game->offense] * sizeof(Batter *);
    game->pitcher = &game->pitchers[game->defense][game->pitcherIndex[game->defense]];
    if ((u8)Player_GetPitcherRole(*(void **)(game->pitcher->player + 0xC)) == 7) {
        game->closer[game->defense] = 1;
    }
    game->batter = *(Batter **)((u8 *)game->lineup[game->offense] + offset);
    game->batter->pitcher = game->pitcher;
    SimMatch_LogPitcher(arg0);
    SimMatch_MarkPitched(arg0);
    fn_1_770158(arg0);
    SimMatch_MarkRunnerPlayed(arg0, 0);
    fn_1_76DE2C(arg0);
    SimMatch_TrySteal(arg0);
    SimMatch_TryPickoff(arg0);
    SimMatch_TryWildPitch(arg0);
    if (game->outs >= 3) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: rolls what the batter does: a hit, an out or a base without a hit. */
void SimMatch_RollPlateAppearance(u8 *arg0) {
    extern s32 SimMatch_CalcEdge(u8 *);
    extern s32 SimMatch_RandBelow(void *, s32);
    extern void SimMatch_ApplyTraits();
    extern void SimMatch_RollHit(u8 *, void *);
    extern void SimMatch_RollOut();
    extern void SimMatch_RollFreeBase(u8 *, void *);
    extern void SimMatch_CountPlateAppearance(u8 *);
    extern void SimMatch_RollPitchCount(u8 *);
    extern void SimMatch_CheckAtBatAgainst(u8 *);
    extern void SimMatch_LogResult(u8 *);
    extern void SimMatch_UpdateHitlessRun(u8 *);
    extern void SimMatch_UpdateHomeRunRun(u8 *);
    void *p = *(void **)(*(u8 **)(arg0 + 0x10000 - 0x6368) + 0x10);
    s32 value = SimMatch_CalcEdge(arg0);
    s32 roll = SimMatch_RandBelow(arg0, 0x47E);
    s32 high = (value >> 1) + 200;
    s32 low = ((value - 128) >> 1) + 1000;

    SimMatch_ApplyTraits(arg0, value, &high, &low);
    if (roll < high) {
        SimMatch_RollHit(arg0, p);
    } else if (roll < low) {
        SimMatch_RollOut(arg0, p);
    } else {
        SimMatch_RollFreeBase(arg0, p);
    }
    SimMatch_CountPlateAppearance(arg0);
    SimMatch_RollPitchCount(arg0);
    SimMatch_CheckAtBatAgainst(arg0);
    SimMatch_LogResult(arg0);
    SimMatch_UpdateHitlessRun(arg0);
    SimMatch_UpdateHomeRunRun(arg0);
}
s32 SimMatch_HasRunner(void *, s32);
void SimMatch_ScoreRunner();
void SimMatch_MoveRunner(void *, s32, s32);
void SimMatch_ClearBase(u8 *, s32);
void SimMatch_MarkUnearned(void *, s32);
s32 SimMatch_TryExtraBase();
void SimMatch_AddOuts(void *, s32, s32);
s32 SimMatch_GetOuts(void *);
void SimMatch_CountRunsBattedIn(u8 *, u8);
void SimMatch_CountHit(u8 *); void SimMatch_CountDouble(u8 *); void SimMatch_CountTriple(u8 *); void SimMatch_CountHomeRun(u8 *); void SimMatch_CountStrikeout(u8 *); void SimMatch_CountDoublePlay(u8 *); void SimMatch_CountGrounder(u8 *); void SimMatch_CountFly(u8 *); void SimMatch_CountSacrificeBunt(u8 *); void SimMatch_CountSacrificeFly(u8 *); void SimMatch_CountWalk(u8 *); void SimMatch_CountHitByPitch(u8 *); void SimMatch_CountIntentionalWalk(u8 *); void SimMatch_CountPutout(u8 *); void SimMatch_CountAssist(u8 *); void SimMatch_CountError(u8 *);
typedef struct { u8 pad[0xAEBC]; u8 count; u8 state; } S767810;
/* Match worked out only with numbers: moves the runners, counts the runs and writes the statistics of the result. */
void SimMatch_ApplyResult(u8 *self) {
    s32 n;
    ((S767810 *)self)->count = 0;
    switch (((S767810 *)self)->state) {
    case 0x0 ... 0x8:
        SimMatch_CountHit(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        n = SimMatch_TryExtraBase(self, 2);
        if (n == 0) {
            n = SimMatch_TryExtraBase(self, 1);
        } else {
            SimMatch_MoveRunner(self, 1, 2);
        }
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        if (n == 0) {
            SimMatch_TryExtraBase(self, 0);
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x9 ... 0x11:
        SimMatch_CountDouble(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        n = SimMatch_TryExtraBase(self, 1);
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        if (n) {
            SimMatch_TryExtraBase(self, 0);
        } else {
            SimMatch_MoveRunner(self, 0, 2);
        }
        break;
    case 0x12 ... 0x1a:
        SimMatch_CountTriple(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        if (SimMatch_HasRunner(self, 1)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 1);
        }
        SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
        SimMatch_MoveRunner(self, 0, 3);
        break;
    case 0x1b ... 0x1e:
        SimMatch_CountHomeRun(self);
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
        }
        if (SimMatch_HasRunner(self, 2)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 2);
        }
        if (SimMatch_HasRunner(self, 1)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 1);
        }
        SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
        SimMatch_ScoreRunner(self, 0);
        break;
    case 0x1f:
        SimMatch_CountWalk(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x20:
        SimMatch_CountHitByPitch(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x23:
        SimMatch_CountIntentionalWalk(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x24 ... 0x2d:
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    self[0xAEBC]++;
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x2e ... 0x36:
        SimMatch_CountSacrificeBunt(self);
        SimMatch_AddOuts(self, 1, 0);
        if (SimMatch_HasRunner(self, 2)) {
            SimMatch_MoveRunner(self, 2, 3);
        }
        if (SimMatch_HasRunner(self, 1)) {
            SimMatch_MoveRunner(self, 1, 2);
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x37 ... 0x3f:
        if (SimMatch_HasRunner(self, 3)) {
            self[0xAEBC]++;
            SimMatch_ScoreRunner(self, 3);
            SimMatch_CountRunsBattedIn(self, self[0xAEBC]);
            SimMatch_MoveRunner(self, 2, 3);
            SimMatch_MoveRunner(self, 1, 2);
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x40 ... 0x48:
        SimMatch_CountGrounder(self);
        SimMatch_AddOuts(self, 1, 0);
        if (SimMatch_GetOuts(self) < 3) {
            if (SimMatch_HasRunner(self, 3)) {
                SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                SimMatch_ScoreRunner(self, 3);
            }
            if (SimMatch_HasRunner(self, 2)) {
                SimMatch_MoveRunner(self, 2, 3);
            }
            if (SimMatch_HasRunner(self, 1)) {
                SimMatch_MoveRunner(self, 1, 2);
            }
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x49 ... 0x51:
        SimMatch_CountDoublePlay(self);
        SimMatch_AddOuts(self, 2, 0);
        if (SimMatch_HasRunner(self, 3)) {
            SimMatch_ClearBase(self, 3);
        } else if (SimMatch_HasRunner(self, 2)) {
            SimMatch_ClearBase(self, 2);
        } else if (SimMatch_HasRunner(self, 1)) {
            SimMatch_ClearBase(self, 1);
        }
        SimMatch_ClearBase(self, 0);
        break;
    case 0x52 ... 0x5a:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x5b ... 0x63:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x64 ... 0x6c:
        SimMatch_CountFly(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x6d ... 0x6e:
        SimMatch_CountStrikeout(self);
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_ClearBase(self, 0);
        break;
    case 0x6f ... 0x78:
        SimMatch_CountError(self);
        if (SimMatch_HasRunner(self, 1)) {
            if (SimMatch_HasRunner(self, 2)) {
                if (SimMatch_HasRunner(self, 3)) {
                    SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                    SimMatch_ScoreRunner(self, 3);
                }
                SimMatch_MoveRunner(self, 2, 3);
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            } else {
                SimMatch_MoveRunner(self, 1, 2);
                SimMatch_MoveRunner(self, 0, 1);
            }
        } else {
            SimMatch_MarkUnearned(self, 0);
            SimMatch_MoveRunner(self, 0, 1);
        }
        break;
    case 0x79 ... 0x82:
        SimMatch_AddOuts(self, 1, 0);
        SimMatch_CountSacrificeFly(self);
        if (SimMatch_GetOuts(self) < 3) {
            if (SimMatch_HasRunner(self, 3)) {
                SimMatch_CountRunsBattedIn(self, ++self[0xAEBC]);
                SimMatch_ScoreRunner(self, 3);
            }
        }
        SimMatch_ClearBase(self, 0);
        break;
    }
    SimMatch_CountPutout(self);
    SimMatch_CountAssist(self);
}

/* Match worked out only with numbers: writes the plate appearance down, goes to the next batter and sees whether
   the home team has won. */
s32 SimMatch_FinishPlateAppearance(u8 *arg0) {
    void SimMatch_UpdateStrikeoutRun(u8 *arg0);
    void SimMatch_StoreHomeRunKind(u8 *arg0);
    void SimMatch_MarkWinningHomeRun(u8 *arg0);
    void SimMatch_MarkWinningHit(u8 *arg0);
    extern void (SimMatch_LogPlateAppearance)(u8 *);
    extern void (SimMatch_MarkFieldersPlayed)(u8 *);
    extern void SimMatch_NoteDecidingHit();
    s32 flag = 0;
    if (*(s32 *)(arg0 + 0xAEA0) >= *(s32 *)(arg0 + 0xAEA4)) {
        if (*(s32 *)(arg0 + 0xAEB0) == 0 && *(s32 *)(arg0 + 0xAEAC) == 3) {
            if (*(s32 *)(arg0 + 0x9CD4) < *(s32 *)(arg0 + 0x9CD8)) {
                flag = 1;
            }
        } else if (*(s32 *)(arg0 + 0xAEB0) == 1) {
            if (*(s32 *)(arg0 + 0x9CD4) < *(s32 *)(arg0 + 0x9CD8)) {
                SimMatch_MarkWinningHit(arg0);
                SimMatch_MarkWinningHomeRun(arg0);
                flag = 1;
                gMatch[0x59] = 1;
            }
        }
    }
    SimMatch_LogPlateAppearance(arg0);
    SimMatch_StoreHomeRunKind(arg0);
    *(s32 *)(arg0 + 0xAEB8) = 0;
    SimMatch_MarkFieldersPlayed(arg0);
    SimMatch_NoteDecidingHit(arg0);
    SimMatch_UpdateStrikeoutRun(arg0);
    arg0[0xAEBE] = arg0[0xAEBD];
    *(s32 *)(arg0 + 0x9CEC) = *(s32 *)(arg0 + 0x9CD4);
    *(s32 *)(arg0 + 0x9CF0) = *(s32 *)(arg0 + 0x9CD8);
    if (flag) {
        return 1;
    }
    ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)]++;
    if (((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] > 8) {
        ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] = 0;
    }
    ((s32 *)(arg0 + 0xAE98))[*(s32 *)(arg0 + 0xAEB0)]++;
    if (((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] > 100) {
        ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] = 0;
    }
    return 0;
}


extern void SimMatch_MarkCompleteGame(void *, H770 *);
extern void SimMatch_MarkShutout(void *, H770 *);
extern void SimMatch_MarkLastPitcher(void *, H770 *);
extern void SimMatch_StoreLastPositions(u8 *, s32);
extern void SimMatch_SumChances(u8 *, s32);
extern void SimMatch_GiveSave();
extern void SimMatch_PickBestPitcher(u8 *, s32);
extern void SimMatch_GiveHolds(u8 *, s32);
extern void SimMatch_StoreDecisions(u8 *, s32);
extern void SimMatch_AddMerit(u8 *, s32);
extern void SimMatch_CalcPitcherFatigue(u8 *, s32);
extern void SimMatch_StoreAllStarMvp(u8 *);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Match worked out only with numbers: gives out wins, saves and marks at the end and works out how tired the
   pitchers are. */
void SimMatch_FinishMatch(u8 *arg0) {
    typedef struct { H770 *unk0; u8 pad4[0x184]; } Entry;
    typedef struct { u8 pad0[0x1158]; Entry entries[28]; u8 pad3C38[0x108]; } Side;
    typedef struct {
        Side side[2];
        u8 pad7A80[0x224C];
        s32 state[2];
        s32 count[2];
        u8 pad9CDC[0x11C4];
        u32 unkAEA0;
        u8 padAEA4[0xC];
        u32 unkAEB0;
    } Obj;
    s32 i;
    Obj *self = (Obj *)arg0;

    for (i = 0; i < 2; i++) {
        s32 other = !i;
        if (self->state[i] == 0) {
            SimMatch_MarkCompleteGame(self, self->side[i].entries[0].unk0);
            if (self->count[other] == 0) {
                SimMatch_MarkShutout(self, self->side[i].entries[0].unk0);
            }
        } else {
            SimMatch_MarkLastPitcher(self, self->side[i].entries[self->state[i]].unk0);
        }
        SimMatch_StoreLastPositions((u8 *)self, i);
        SimMatch_SumChances((u8 *)self, i);
        if (self->count[i] > self->count[other]) {
            SimMatch_GiveSave((u8 *)self, i);
            SimMatch_PickBestPitcher((u8 *)self, i);
        }
        SimMatch_GiveHolds((u8 *)self, i);
        SimMatch_StoreDecisions((u8 *)self, i);
        SimMatch_AddMerit((u8 *)self, i);
        SimMatch_CalcPitcherFatigue((u8 *)self, i);
    }
    SimMatch_StoreAllStarMvp((u8 *)self);
    gMatch[0] = self->unkAEA0;
    gMatch[2] = self->unkAEB0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Match worked out only with numbers: works out how good each batter is today. */
void SimMatch_RateBatters(void *arg0) {
    s32 total;
    s32 i;
    s32 j;
    u8 *self = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        total = SimMatch_SumMorale(self, i);
        for (j = 0; j < 40; j++) {
            u8 *p = self + 0xFC + i * 0x89C + j * 0x2C;
            u8 *e;
            u8 *q;
            void *player;
            s32 a;
            s32 b;
            if (p[2] == 0xFF) {
                break;
            }
            player = *(void **)(p + 0xC);
            SimMatch_CalcBatterRating(self, player, &a, total);
            SimMatch_CalcStealRate(self, player, &b);
            SimMatch_ApplyForm(self, 0, p, &a);
            e = self + i * 0x820 + j * 0x34 + 0x10000;
            q = self + 0xB + i * 0x89C + j * 6;
            *(s32 *)(e - 0x7438) = j;
            *(s32 *)(e - 0x7434) = a;
            *(s32 *)(e - 0x7430) = b;
            *(u8 **)(e - 0x742C) = q;
            q[3] = 0;
            *(u8 **)(e - 0x7428) = p;
            (*(s32 *)(self + i * 4 + 0x10000 - 0x6354))++;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma optimize_for_size off
#pragma use_lmw_stmw on
/* Match worked out only with numbers: joins contact, power, speed and the mood of the team in one number for a
   batter. */
void SimMatch_CalcBatterRating(void *a, void *b, s32 *c, s32 d) {
    s32 x = (u8)Player_GetPower(b);
    s32 y = (u8)Player_GetContact(b);
    u8 z = Player_GetRunSpeed(b);
    s32 sum = (y + 14) * 16 + x;
    s32 t = z * 16 + sum;
    *c = (t >> 2) + d * 8;
    SimMatch_Clamp(a, c, 0, 0xFF);
}

/* Match worked out only with numbers: works out how often a runner tries to steal. */
void SimMatch_CalcStealRate(void *a, void *b, s32 *c) {
    s8 x = Player_GetStealTacticTrait(b);
    s8 y = Player_GetStealingTrait(b);
    u8 z = Player_GetRunSpeed(b);
    switch (x) {
    case -1:
        *c = 10;
        break;
    case 1:
        *c = 30;
        break;
    default:
        *c = 20;
        break;
    }
    *c += y * 8;
    *c += z - 8;
    SimMatch_Clamp(a, c, 1, 100);
}
#pragma cplusplus off
void SimMatch_CalcPitcherRating(void *a, void *b, s32 *c, s32 *d, s32 *e, s32 *f, s32 g);
s32 Player_GetPitchMixTrait();
void SimMatch_ApplyLifeStamina(void *arg0, u16 *arg1, s32 *arg2);
/* The match that is played without being watched: the two teams, the hitters and the pitchers that can be used, and the state of the play. */
typedef struct { u8 b0; u8 b1; u8 use; u8 done; u8 b4; u8 b5; } Post768878;
typedef struct { u8 b0; u8 b1; u8 no; u8 condition; u8 pad4[8]; void *player; u8 pad10[4]; u8 *x14; u8 *tired; u8 pad1C[8]; u32 bits; u8 pad28[4]; } Man768878;
typedef struct { u8 pad0[0xB]; Post768878 post[40]; u8 padFB; Man768878 man[40]; u8 used[0xC0]; } Team768878;
typedef struct { s32 no; s32 hit; s32 stamina; Post768878 *post; Man768878 *man; u8 pad14[4]; s32 pitch[91]; s32 pitchCount; } Pitcher768878;
typedef struct { s32 no; s32 a; s32 b; Post768878 *post; Man768878 *man; u8 pad14[0x20]; } Batter768878;
typedef struct {
    Team768878 team[2];
    u8 pad1138[0xC];
    u8 changed;
    u8 pad1145[3];
    Pitcher768878 pitcher[2][40];
    Batter768878 batter[2][40];
    Batter768878 *order[2][9];
    u8 pad9C50[0x48];
    Batter768878 *batterNow;
    u8 pad9C9C[0xC];
    Pitcher768878 *pitcherNow;
    s32 batterCount[2];
    s32 pitcherCount[2];
    s32 turn[2];
    s32 usedCount[2];
    s32 onMound[2];
    s32 score[2];
    u8 pad9CDC[0x18];
    u8 closerUsed[2];
    u8 pad9CF6[0xAEA0 - 0x9CF6];
    s32 inning;
    u8 padAEA4[0xC];
    s32 attack;
    s32 defense;
    u8 padAEB8[5];
    u8 result;
    u8 pitches;
    u8 padAEBF;
    u32 seed[4];
} Match768878;
/* The match from the row of a pitcher on. */
typedef struct { u8 pad0[0x1148]; Pitcher768878 x; } Row768878;
#pragma use_lmw_stmw on
/* The pitchers of both teams: how good, how tired, and the pitches they throw. The one who starts goes first. */
void SimMatch_RatePitchers(void *arg0) {
    Post768878 *post;
    Man768878 *man;
    Row768878 *p;
    s32 count;
    s32 total;
    s32 side;
    s32 i;
    Match768878 *self = (Match768878 *)arg0;
    s32 extra;
    s32 slot;
    void *player;
    s32 k;
    for (side = 0; side < 2; side++) {
        count = 1;
        total = SimMatch_SumMorale((u8 *)self, side);
        for (i = 0; i < 40; i++) {
            post = (Post768878 *)((u8 *)self + 0xB + side * 0x89C + i * 6);
            man = (Man768878 *)((u8 *)self + 0xFC + side * 0x89C + i * 0x2C);
            if (man->no == 0xFF) {
                break;
            }
            player = man->player;
            if ((u8)Player_GetMainPosition(player) == 1) {
                s32 hit;
                s32 stamina;
                s32 pitchCount;
                s32 pitch[91];
                pitchCount = 0;
                memset(pitch, 0, sizeof(pitch));
                SimMatch_CalcPitcherRating(self, player, &hit, &stamina, pitch, &pitchCount, total);
                SimMatch_ApplyForm(self, 1, man, &hit);
                if (man->condition == 5) {
                    stamina = 0;
                }
                SimMatch_ApplyLifeStamina(self, (u16 *)man, &stamina);
                if (post->use == 1) {
                    slot = 0;
                    extra = 70;
                } else if (post->use == 0) {
                    slot = count++;
                    extra = 10;
                } else {
                    continue;
                }
                p = (Row768878 *)((u8 *)self + side * 0x3D40 + slot * 0x188);
                p->x.no = i;
                p->x.hit = hit;
                p->x.post = post;
                p->x.man = man;
                for (k = 0; k < 91; k++) {
                    p->x.pitch[k] = pitch[k];
                }
                p->x.pitchCount = pitchCount;
                stamina += extra;
                SimMatch_Clamp(self, &stamina, 0, 120);
                p->x.stamina = stamina;
            }
        }
        self->pitcherCount[side] = count;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 Player_GetPitchMixTrait();
/* How good a pitcher is: the pitches he throws, how hard he is to hit and how long he lasts. */
s32 Player_GetPitchMixTrait();
/* How good a pitcher is: the pitches he throws, how hard he is to hit and how long he lasts. */
void SimMatch_CalcPitcherRating(void *a, void *b, s32 *c, s32 *d, s32 *e, s32 *f, s32 g)
{
    s32 j;
    s32 count;
    s32 base;
    s32 n = 0;
    s32 i;
    s32 t; s32 v;
    s32 x; u8 y; s32 z;
    for (i = 2; i < 13; i++) {
        count = Player_GetPitchLevel(b, i);
        base = pitchTable766[Player_GetPitchType(b, i)][count];
        for (j = 0; j < count; j++, n++) {
            e[n] = i;
        }
    }
    *f = n;
    x = (u8)Player_GetPitchSpeed(b);
    y = (u8)Player_GetStamina(b);
    z = (u8)Player_GetControl((s32)b);
    switch ((s8)Player_GetPitchMixTrait(b)) {
    case -1:
        x -= 3;
        base += 3;
        break;
    case 1:
        x += 3;
        base -= 3;
        break;
    }
    x += x >> 1;
    v = (base << 5) + x;
    *d = y >> 2;
    t = z - 30 + v;
    *c = (t >> 2) + g * 4;
    SimMatch_Clamp(a, c, 0, 0xFF);
}


/* Match worked out only with numbers: adds or takes away by the form of the player and how steady he is. */
void SimMatch_ApplyForm(void *arg0, s32 arg1, void *arg2, s32 *arg3) {
    extern s32 Player_GetPitcherConsistencyTrait(void *);
    extern s32 Player_GetConsistencyTrait(void *);
    void *player = *(void **)((u8 *)arg2 + 0xC);
    u8 cond = ((u8 *)arg2)[3];
    s8 type;
    s32 range;
    if (arg1 != 0) {
        type = Player_GetPitcherConsistencyTrait(player);
    } else {
        type = Player_GetConsistencyTrait(player);
    }
    switch (type) {
    case -1:
        range = 50;
        break;
    default:
        range = 30;
        break;
    case 1:
        range = 10;
        break;
    }
    switch (cond) {
    case 5:
        *arg3 -= 200;
        break;
    case 4:
        *arg3 -= SimMatch_RandBelow(arg0, range) + 80;
        break;
    case 3:
        *arg3 -= SimMatch_RandBelow(arg0, range) + 40;
        break;
    case 1:
        *arg3 += SimMatch_RandBelow(arg0, range) + 40;
        break;
    case 0:
        *arg3 += SimMatch_RandBelow(arg0, range) + 80;
        break;
    default:
        *arg3 += SimMatch_RandBelow(arg0, range) + (range >> 1);
        break;
    }
    SimMatch_Clamp(arg0, arg3, 0, 0xFF);
}

#pragma use_lmw_stmw reset
/* Match worked out only with numbers: adds up the players of a team who lift or lower the others. */
s32 SimMatch_SumMorale(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    arg0 += arg1 * 0x89C;
    for (i = 0; i < 40; i++) {
        u8 *p = arg0 + 0xFC + i * 0x2C;
        if (p[2] == 0xFF) {
            break;
        }
        sum += Player_GetTeamMoraleTrait(*(void **)(p + 0xC));
    }
    return sum;
}

/* Match worked out only with numbers: lowers the stamina of the own player of MLB Life by how he is. */
void SimMatch_ApplyLifeStamina(void *arg0, u16 *arg1, s32 *arg2) {
    if (Match_IsLifeMode() != 0 && (s32)*arg1 == (s32)Life_GetPlayerId()) {
        u8 v = Life_GetEnergy();
        *arg2 = (s32)((f32)*arg2 * ((f32)v / 100.0f));
    }
}
#pragma ppc_iro_level 1
#pragma use_lmw_stmw on
typedef struct { u8 b[0x820]; } R768F64;
/* Match worked out only with numbers: puts the nine batters and the nine fielders of each team in order. */
void SimMatch_BuildLineups(void *self_) {
    u8 *hi = (u8 *)self_ + 0x10000;
    u8 *row;
    s32 side;
    s32 i;

    for (side = 0; side < 2; side++) {
        row = ((R768F64 *)(hi - 0x742c))[side].b;
        for (i = 0; i < *(s32 *)(hi + side * 4 - 0x6354); i++) {
            u8 *o = *(u8 **)(row + i * 0x34);
            if (o[4] != 0) {
                u8 a = o[5] - 1;
                u8 b = o[2] - 1;
                if (gMatch[0x29] == 0 || b != 0) {
                    *(u8 **)((u8 *)self_ + 0x10000 + side * 0x24 + a * 4 - 0x63f8) = (u8 *)self_ + 0x10000 + side * 0x820 + i * 0x34 - 0x7438;
                }
                *(u8 **)((u8 *)self_ + 0x10000 + side * 0x24 + b * 4 - 0x63b0) = (u8 *)self_ + 0x10000 + side * 0x820 + i * 0x34 - 0x7438;
                SimMatch_SetPosition(self_, side, i, b + 1);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

#pragma opt_propagation off
/* Match worked out only with numbers: decides whether the team in the field changes its pitcher and for whom. */
void SimMatch_ChangePitcher(void *arg) {
    s32 SimMatch_FindMarkedReliever();
    s32 SimMatch_PickAnyReliever(u8 *arg0);
    s32 SimMatch_PickRelieverAhead(u8 *arg0);
    s32 SimMatch_PickRelieverBehind(u8 *arg0);
    s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
    extern void (SimMatch_BringInPitcher)(u8 *, s32);
    extern s32 (SimMatch_NeedsReliever)(u8 *);
    s32 flag = 0;
    u8 *arg0 = (u8 *)arg;
    u8 *q = arg0 + *(s32 *)(arg0 + 0xAEB4) * 0x3D40;
    u8 *p = q + ((s32 *)(arg0 + 0x9CCC))[*(s32 *)(arg0 + 0xAEB4)] * 0x188;
    s32 next = -1;
    if (Match_IsLifeMode() != 0 && SimMatch_FindMarkedReliever(arg0, *(s32 *)(arg0 + 0xAEB4)) != -1) {
        flag = 1;
    }
    if (**(u8 **)(p + 0x1154) & 1) {
        flag = 1;
    }
    if (flag == 0) {
        if (SimMatch_MustKeepStarter(arg0) != 0) {
            return;
        }
    }
    if (SimMatch_IsCloserTime(arg0) != 0) {
        next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
        if (next == -1) {
            next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 8, 0, 0);
        }
    } else if (SimMatch_MustReplaceCloser(arg0) != 0) {
        next = ((s32 (*)())SimMatch_FindReliever)(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 8, 0, 0);
    }
    if (next != -1) {
        SimMatch_BringInPitcher(arg0, next);
    }
    if (flag == 0) {
        if (next != -1) {
            return;
        }
        if (SimMatch_NeedsReliever(arg0) == 0) {
            return;
        }
    }
    next = SimMatch_PickRelieverBehind(arg0);
    if (next == -1) {
        next = SimMatch_PickRelieverAhead(arg0);
    }
    if (next == -1) {
        next = SimMatch_PickAnyReliever(arg0);
    }
    if (next != -1) {
        SimMatch_BringInPitcher(arg0, next);
    }
}
#pragma opt_propagation reset


/* Match worked out only with numbers: tells whether the starter goes on because he has not allowed runs and is not
   worn out. */
int SimMatch_MustKeepStarter(u8 *arg0) {
    s32 i = *(s32 *)(arg0 + 0xAEB4);
    s32 j = ((s32 *)(arg0 + 0x9CCC))[i];
    u8 *p = arg0;
    p += i * 0x3D40;
    p += j * 0x188;
    if (*(u16 *)(*(u8 **)(*(u8 **)(p + 0x1158) + 0x18) + 4) > *(s32 *)(p + 0x1150) + 0x1E) {
        return 0;
    }
    if (arg0[0x1144] != 0) {
        return 0;
    }
    if (j == 0 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] == 0) {
        return 1;
    }
    return 0;
}

s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
/* Is it the turn of the pitcher who closes the match? From the ninth inning on, once, and up to three runs ahead. */
/* Is it the turn of the pitcher who closes the match? From the ninth inning on, once, and up to three runs ahead. */
int SimMatch_IsCloserTime(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xAEA0) >= 9 && arg0[*(s32 *)(arg0 + 0xAEB4) + 0x9CF4] == 0) {
        s32 theirs = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)];
        s32 ours = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
        if (ours <= theirs + 3 && ours > theirs) {
            return 1;
        }
    }
    return 0;
}

typedef struct { s32 x0; u8 pad4[0x4]; u8 *x8; u8 padC[0x17C]; } L769348_Slot;
typedef struct { u8 pad0[0x1150]; L769348_Slot slots[2][40]; } L769348_Game;
/* Match worked out only with numbers: tells whether the closer has to leave, tired and no longer ahead. */
int SimMatch_MustReplaceCloser(u8 *arg0) {
    L769348_Game *game = (L769348_Game *)arg0;
    s32 i = *(s32 *)(arg0 + 0xAEB4);
    s32 a = ((s32 *)(arg0 + 0x9CD4))[i];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)];
    L769348_Slot *slot = &game->slots[i][((s32 *)(arg0 + 0x9CCC))[i]];
    if (a <= b) {
        if ((u8)Player_GetPitcherRole(*(void **)(slot->x8 + 0xC)) == 7) {
            if (*(u16 *)(*(u8 **)(slot->x8 + 0x18) + 4) > slot->x0) {
                return 1;
            }
        }
    }
    return 0;
}
/* Match worked out only with numbers: tells whether the pitcher has to be changed: tired, behind, or against a
   batter who does not suit him. */
s32 SimMatch_NeedsReliever(u8 *self) {
    u8 Player_GetBattingSide(void *);
    s32 side = ((Match768878 *)self)->defense;
    s32 other = ((Match768878 *)self)->attack;
    s32 sel = *(s32 *)(self + 0x10000 + side * 4 - 0x6334);
    u8 *bat = *(u8 **)(self + 0x10000 + other * 0x24 + *(s32 *)(self + 0x10000 + other * 4 - 0x6344) * 4 - 0x63f8);
    Pitcher768878 *m = &((Match768878 *)self)->pitcher[side][sel];
    s32 first = !sel;
    u8 *r = (u8 *)m->man;
    u8 *t = *(u8 **)(r + 0x18);
    u8 *q = *(u8 **)(r + 0xc);
    u8 *p = *(u8 **)(*(u8 **)(bat + 0x10) + 0xc);
    if (self[0x1144] != 0 && *(u16 *)(t + 4) > m->stamina) {
        return 1;
    }
    if (*(u16 *)(t + 4) > m->stamina && (u8)Player_GetPitcherRole(q) != 7) {
        return 1;
    }
    if (first) {
        s32 a = ((s32 *)(self + 0x10000 - 0x632c))[*(s32 *)(self + 0x10000 - 0x5150)];
        s32 diff = ((s32 *)(self + 0x10000 - 0x632c))[*(s32 *)(self + 0x10000 - 0x514c)] - a;
        s32 n = *(s32 *)(self + 0x10000 - 0x5160);
        if (n >= 7 && diff >= 1 && diff <= 3 && a >= 1) return 1;
        if (n >= 6 && diff >= 1 && diff <= 3 && a >= 4) return 1;
        if (n >= 7 && diff <= -3) return 1;
        if (n >= 4 && diff <= -6) return 1;
    } else if ((u8)Player_GetPitcherRole(q) == 4 && (u8)((s32 (*)())Player_GetBattingSide)(p) != 1) {
        return 1;
    }
    return 0;
}


/* Match worked out only with numbers: chooses the reliever when the team is behind by up to six. */
s32 SimMatch_PickRelieverBehind(u8 *arg0) {
    s32 r = -1;
    s32 b = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)];
    s32 a = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
    if (a + 6 >= b && a < b) {
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 5, 1, 8, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
    }
    return r;
}

/* Match worked out only with numbers: chooses the reliever when the team is ahead. */
s32 SimMatch_PickRelieverAhead(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    s32 r = -1;
    s32 a = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)];
    if (a > b) {
        u8 *p = *(u8 **)(arg0 + 0x9C98);
        if (p != 0 && Player_GetBattingSide(*(u8 **)(*(u8 **)(p + 0x10) + 0xC)) == 1) {
            r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 4, 1, 8, 0, 0);
        }
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 6, 1, 8, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
        if (r != -1) return r;
        r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
    }
    return r;
}

extern void SimMatch_MarkBatterUsed(void *, void *);
typedef struct Item769 {
    s32 unk0;
    u8 pad4[8];
    u8 *unkC;
    u8 pad10[0x24];
} Item769;
typedef struct Screen769 {
    u8 pad0[0x8BC8];
    Item769 items[2][40];
    Item769 *byPosition[2][9];
    Item769 *chosen[2][9];
    Item769 *slots[9];
    s32 current[2];
    u8 pad9CC4[0x11EC];
    s32 page;
    s32 side;
} Screen769;
extern s32 SimMatch_FindReliever(void *, s32, s32, s32, s32, s32, s32);
/* Match worked out only with numbers: chooses the reliever in the other cases. */
s32 SimMatch_PickAnyReliever(u8 *arg0) {
    s32 r;
    r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 3, 1, 8, 0, 0);
    if (r != -1) return r;
    r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 2, 1, 8, 0, 0);
    if (r != -1) return r;
    r = SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 0, 0, 0, 0);
    if (r != -1) return r;
    return SimMatch_FindReliever(arg0, *(s32 *)(arg0 + 0xAEB4), 7, 1, 8, 0, 0);
}
extern void SimMatch_NoteLeadOnEntry(u8 *);
extern void SimMatch_CheckSaveChance();
typedef struct P7698C0 { s32 unk0; u8 pad4[8]; u8 *unkC; u8 pad10[0x178]; } P7698C0;
typedef struct I7698C0 { u8 b[0x34]; } I7698C0;
typedef struct G7698C0 {
    u8 pad0[0x1148];
    P7698C0 pitchers[2][40];
    I7698C0 items[2][40];
    I7698C0 *byPosition[2][9];
    I7698C0 *chosen[2][9];
    u8 pad9C98[0x34];
    s32 index[2];
} G7698C0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: puts a new pitcher on the mound. */
void SimMatch_BringInPitcher(u8 *arg0, s32 idx) {
    void SimMatch_StoreLeadOnEntry(void *arg0);
    void SimMatch_MarkPitcherUsed(void *arg0, void *arg1);
    void SimMatch_NotePitcherUsed(void *p, s32 arg1);
    G7698C0 *g = (G7698C0 *)arg0;
    s32 side = *(s32 *)(arg0 + 0xAEB4);
    P7698C0 *old = &g->pitchers[side][g->index[side]];
    u8 n = old->unkC[5];
    P7698C0 *p;
    s32 id;
    g->index[side] = idx;
    p = &g->pitchers[*(s32 *)(arg0 + 0xAEB4)][idx];
    id = p->unk0;
    SimMatch_NotePitcherUsed(arg0, 0);
    SimMatch_NoteLeadOnEntry(arg0);
    SimMatch_CheckSaveChance(arg0);
    SimMatch_StoreLeadOnEntry(arg0);
    SimMatch_SetPosition(arg0, *(s32 *)(arg0 + 0xAEB4), p->unk0, 1);
    SimMatch_MarkPitcherUsed(arg0, old);
    g->chosen[*(s32 *)(arg0 + 0xAEB0)][0] = &g->items[*(s32 *)(arg0 + 0xAEB4)][id];
    if (gMatch[0x29] == 0) {
        g->byPosition[*(s32 *)(arg0 + 0xAEB4)][n - 1] = &g->items[*(s32 *)(arg0 + 0xAEB4)][id];
    }
    arg0[0xAEBD] = 0x8D;
    arg0[0xAEBE] = 0x8D;
}
#pragma use_lmw_stmw reset
typedef struct { u8 pad0[4]; s32 x4; u8 pad1[8]; u8 *x10; } P7699F4;
typedef struct {
    u8 pad0[0x9C08];
    P7699F4 *list[2][9];
    u8 pad1[0x9CBC - 0x9C08 - 0x48];
    s32 idx[2];
    u8 pad2[0x9CD4 - 0x9CC4];
    s32 score[2];
    u8 pad3[0xAEA0 - 0x9CDC];
    s32 inning;
    u8 pad4[0xAEB0 - 0xAEA4];
    s32 side;
    s32 bside;
} S7699F4;
/* Match worked out only with numbers: decides whether a pinch hitter bats, from the sixth or the ninth inning when
   behind. */
void SimMatch_ChangeBatter(void *self_) {
    s32 SimMatch_FindBenchPlayer();
    void SimMatch_BringInPinchHitter(Screen769 *screen, s32 arg1);
    s32 Player_HasPopularPitcherTrait();
    s32 Player_HasPopularBatterTrait();
    s32 Player_HasDefensiveLiabilityTrait();
    s32 r = -1;
    P7699F4 *p;
    S7699F4 *self = (S7699F4 *)self_;
    p = self->list[self->side][self->idx[self->side]];
    if (self->inning >= 9 && self->score[self->bside] > self->score[self->side]) {
        s32 a = Player_GetMainPosition(*(void **)(p->x10 + 0xC));
        s32 n = p->x4;
        if (a == 1) {
            if (SimMatch_FindReliever(self, self->side, 8, 0, 8, 0, 0) != -1) {
                r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 1, 0xB, 0, 0);
                if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 2, 0xB, 0, 0);
                if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, 0);
            }
        } else {
            if (((s8 (*)(void *))Player_HasDefensiveLiabilityTrait)(*(void **)(p->x10 + 0xC))) n -= 100;
            if (((s8 (*)(void *))Player_HasPopularBatterTrait)(*(void **)(p->x10 + 0xC))) n += 100;
            r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, n);
        }
    } else if (self->inning >= 6 && self->score[self->bside] <= self->score[self->side] + 3 && self->score[self->bside] > self->score[self->side]) {
        s32 a = Player_GetMainPosition(*(void **)(p->x10 + 0xC));
        if (a == 1) {
            if (!((s8 (*)(void *))Player_HasPopularPitcherTrait)(*(void **)(p->x10 + 0xC))) {
                if (SimMatch_FindReliever(self, self->side, 8, 0, 8, 0, 0) != -1) {
                    r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 1, 0xB, 0, 0);
                    if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 2, 0xB, 0, 0);
                    if (r == -1) r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, 1, 0, 0);
                }
            }
        } else {
            r = ((s32 (*)())SimMatch_FindBenchPlayer)(self, 0, a, 1, 0);
        }
    }
    if (r != -1) ((void (*)(void *, s32))SimMatch_BringInPinchHitter)(self, r);
}



/* Match worked out only with numbers: puts a pinch hitter in the place of the batter. */
void SimMatch_BringInPinchHitter(Screen769 *screen, s32 arg1) {
    s32 index = screen->current[screen->page];
    Item769 *old = screen->byPosition[screen->page][index];
    u8 n = old->unkC[2];
    Item769 *item = &screen->items[screen->page][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->byPosition[screen->page][index] = item;
    screen->chosen[screen->page][n - 1] = item;
    SimMatch_SetPosition(screen, screen->page, item->unk0, 0xB);
}
typedef struct G769D7C {
    u8 pad0[0x9C08];
    u8 *byPosition[2][9];
    u8 pad9C50[0x9CBC - 0x9C50];
    s32 current[2];
} G769D7C;
extern s32 SimMatch_FindBenchPlayer();
/* Match worked out only with numbers: decides whether a pinch runner comes in, from the ninth inning when behind. */
void SimMatch_ChangeRunners(void *arg0) {
    void SimMatch_BringInPinchRunner(Screen769 *screen, s32 arg1, s32 arg2);
    u8 *self = (u8 *)arg0;
    G769D7C *g = (G769D7C *)arg0;
    s32 i;
    if (*(s32 *)(self + 0xAEA0) < 6) return;
    if (*(s32 *)(self + 0xAEA0) < 9) return;
    if (((s32 *)(self + 0x9CD4))[*(s32 *)(self + 0xAEB4)] <= ((s32 *)(self + 0x9CD4))[*(s32 *)(self + 0xAEB0)]) return;
    for (i = 1; i < 4; i++) {
        if (SimMatch_HasRunner(arg0, i) != 0) {
            s32 r = -1;
            s32 pos = Player_GetMainPosition(*(void **)(*(u8 **)(g->byPosition[*(s32 *)(self + 0xAEB0)][g->current[*(s32 *)(self + 0xAEB0)]] + 0x10) + 0xC));
            if (pos == 1) {
                if (SimMatch_FindReliever(arg0, *(s32 *)(self + 0xAEB0), 8, 0, 8, 0, 0) != -1) {
                    r = SimMatch_FindBenchPlayer(arg0, 4, 1, 0, 0);
                }
            } else {
                r = SimMatch_FindBenchPlayer(arg0, 4, 1, 0, 0);
            }
            if (r != -1) {
                SimMatch_BringInPinchRunner((Screen769 *)arg0, r, i);
                SimMatch_MarkRunnerPlayed(arg0, i);
            }
        }
    }
}


#pragma use_lmw_stmw on
/* Match worked out only with numbers: puts a pinch runner in the place of a runner. */
void SimMatch_BringInPinchRunner(Screen769 *screen, s32 arg1, s32 arg2) {
    Item769 *old = screen->slots[arg2];
    u8 n = old->unkC[2];
    Item769 *item = &screen->items[screen->page][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->slots[arg2] = item;
    screen->chosen[screen->page][n - 1] = item;
    SimMatch_SetPosition(screen, screen->page, item->unk0, 0xC);
}
/* Match worked out only with numbers: from the eighth inning, when ahead, brings in fielders to defend. */
void SimMatch_ChangeFielders(void *arg0) {
    void SimMatch_BringInFielder(Screen769 *screen, s32 arg1, s32 arg2);
    u8 *self = (u8 *)arg0;
    Screen769 *s = (Screen769 *)arg0;
    s32 pos;
    s32 i;
    if (*(s32 *)(self + 0xAEA0) >= 8 && ((s32 *)(self + 0x9CD4))[s->side] > ((s32 *)(self + 0x9CD4))[s->page]) {
        for (i = 1; i < 9; i++) {
            pos = Player_GetMainPosition(*(void **)(*(u8 **)((u8 *)s->chosen[s->side][i] + 0x10) + 0xC));
            if (pos != 1) {
                s32 r = SimMatch_FindBenchPlayer(arg0, 8, pos, 1, 0);
                if (r != -1) {
                    SimMatch_BringInFielder(s, r, pos);
                }
            }
        }
    }
}


/* Match worked out only with numbers: puts a fielder from the bench in a position. */
void SimMatch_BringInFielder(Screen769 *screen, s32 arg1, s32 arg2) {
    s32 index = arg2 - 1;
    Item769 *old = screen->chosen[screen->side][index];
    u8 n = old->unkC[5];
    Item769 *item = &screen->items[screen->side][arg1];
    SimMatch_MarkBatterUsed(screen, old);
    screen->byPosition[screen->side][n - 1] = item;
    screen->chosen[screen->side][index] = item;
    SimMatch_SetPosition(screen, screen->side, item->unk0, arg2);
}
typedef struct P76A12C { u8 pad0[4]; s32 unk4; u8 pad8[8]; u8 *unk10; u8 pad14[0x174]; } P76A12C;
typedef struct G76A12C { u8 pad0[0x1148]; P76A12C list[2][40]; } G76A12C;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: looks in the bullpen for a free pitcher with a role, the best first. */
s32 SimMatch_FindReliever(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 SimMatch_FindMarkedReliever();
    s32 SimMatch_HasPitched(void *arg0, H770 *arg1);
    P76A12C *p;
    s32 i;
    s32 v;
    s32 r;
    r = SimMatch_FindMarkedReliever((u8 *)arg0, arg1);
    if (r != -1) {
        return r;
    }
    for (v = 0xFF; v >= arg6; v -= 15) {
        p = ((G76A12C *)arg0)->list[arg1];
        for (i = 0; i < *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x9CB4); p++, i++) {
            s32 c = Player_GetPitcherRole(*(void **)(p->unk10 + 0xC));
            if (((H770 *)p->unk10)->f->pad0 == 0 && SimMatch_HasPitched(arg0, (H770 *)p->unk10) == 0
                && p->unk4 >= v && (u32)arg3 == ((u8)c == arg2) && (u32)arg5 == ((u8)c == arg4)) {
                return i;
            }
        }
    }
    return -1;
}
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
s32 SimMatch_HasPitched(void *, H770 *);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
/* The best pitcher of a team for a special moment, or -1: a free one, marked with 2 for this and with an inning that has come. */
s32 SimMatch_FindMarkedReliever(Match768878 *self, s32 side) {
    Pitcher768878 *p;
    Man768878 *man;
    s32 r;
    s32 i;
    r = -1;
    p = self->pitcher[side];
    for (i = 0; i < self->pitcherCount[side]; i++) {
        man = p[i].man;
        Player_GetPitcherRole(man->player);
        if (p[i].man->tired[0] == 0 && SimMatch_HasPitched(self, (H770 *)p[i].man) == 0) {
            if (((man->bits >> 10) & 7) == 2 && ((man->bits >> 5) & 31) <= (u32)self->inning) {
                r = i;
                break;
            }
        }
    }
    return r;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
s32 SimMatch_FindMarkedBatter(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
#pragma function_align 4
/* A man of the bench to send in, or -1. `flags`: 1 and 2 to hit, 4 to run, 8 to field, 0 anyone; `pos` the position he must
   (or, with `same` 0, must not) have; `limit` how bad he can be. */
s32 SimMatch_FindBenchPlayer(Match768878 *self, s32 flags, s32 pos, s32 same, s32 limit) {
    s8 Player_HasPinchHitterTrait(void *);
    s8 Player_HasPinchHitterRole(void *);
    s8 Player_HasPinchRunnerTrait(void *);
    s8 Player_HasDefensiveSubTrait(void *);
    void *player;
    s32 any;
    s32 left;
    s32 i;
    s32 right;
    s32 run;
    s32 field;
    Post768878 *post;
    s32 least;
    Batter768878 *b;
    any = flags == 0;
    left = flags & 1;
    right = (flags >> 1) & 1;
    run = (flags >> 2) & 1;
    field = (flags >> 3) & 1;
    if (left || right) {
        i = SimMatch_FindMarkedBatter((u8 *)self, self->attack);
        if (i != -1) {
            return i;
        }
        for (least = 255; least >= limit; least -= 15) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                player = b->man->player;
                post = b->post;
                if (b->a >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchHitterTrait(player) || !left) && (Player_HasPinchHitterRole(player) || !right)
                    && (Player_HasPinchRunnerTrait(player) || !run) && (Player_HasDefensiveSubTrait(player) || !field) && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (run) {
        Post768878 *post;
        void *player;
        s32 least;
        s32 i;
        Batter768878 *b;
        for (least = 15; least >= limit; least--) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                player = b->man->player;
                post = b->post;
                if ((u8)Player_GetRunSpeed(player) >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchRunnerTrait(player) || !run)
                    && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (field) {
        Post768878 *post;
        s32 least;
        Batter768878 *b;
        void *player;
        s32 i;
        for (least = 15; least >= limit; least--) {
            for (i = 0; i < self->batterCount[self->defense]; i++) {
                b = &self->batter[self->defense][i];
                player = b->man->player;
                post = b->post;
                if ((u8)Player_GetFielding(player) >= least && post->b0 == 0 && post->done == 0 && (Player_HasPinchRunnerTrait(player) || !field)
                    && (u32)same == ((u8)Player_GetMainPosition(player) == pos)) {
                    return i;
                }
            }
        }
    } else if (any) {
        Post768878 *post;
        s32 least;
        Batter768878 *b;
        s32 i;
        for (least = 255; least >= limit; least -= 15) {
            for (i = 0; i < self->batterCount[self->attack]; i++) {
                b = &self->batter[self->attack][i];
                post = b->post;
                if (b->a >= least && post->b0 == 0 && post->done == 0) {
                    return i;
                }
            }
        }
    }
    return -1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset


#pragma function_align 4
/* Match worked out only with numbers: looks for the bench player that must be used. */
s32 SimMatch_FindMarkedBatter(u8 *arg0, s32 arg1) {
    s32 r = -1;
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + arg1 * 4 + 0x9CAC); i++) {
        if (((*(u32 *)(*(u8 **)(arg0 + arg1 * 0x820 + i * 0x34 + 0x8BD8) + 0x24) >> 10) & 7) == 1) {
            r = i;
            break;
        }
    }
    return r;
}
#pragma function_align reset
s32 SimMatch_HasPitched(void *arg0, H770 *arg1);
/* Match worked out only with numbers: adds to three numbers one of the rows of the table of effects. */
void SimMatch_AddEffect(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg2 += moodTable766[arg1][0];
    *arg3 += moodTable766[arg1][1];
    *arg4 += moodTable766[arg1][2];
}

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
s8 Player_HasHotHitterTrait(void *);
s8 Player_HasBackToBackTrait(void *);
s8 Player_HasRallyHitterTrait(void *);
s8 Player_HasOppositeFieldTrait(void *);
s8 Player_HasSprayHitterTrait(void *);
extern s32 Player_HasHitForAvgTrait(void *);
s8 Player_GetBuntTrait(void *);
s8 Player_HasPinchHitterTrait(void *);
s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern int Player_HasFirstPitchTrait();
s8 Player_HasIntimidatingHitterTrait(void *);
extern s32 Player_HasTableSetterTrait(void *);
s8 Player_HasRefinedTrait(void *);
s8 Player_GetInfieldHitTrait(void *);
s8 Player_HasBattlerTrait(void *);
s8 Player_GetAfterHitTrait(void *);
s8 Player_GetPinchPitchingTrait(void *);
s8 Player_HasPoorSetPositionTrait(void *);
s8 Player_HasSlowStarterTrait(void *);
s8 Player_HasPoorCloserTrait(void *);
s8 Player_GetHeavyBallTrait(void *);
s8 Player_GetLuckTrait(void *);
s8 Player_HasGyroballTrait(void *);
s8 Player_HasStrongFinisherTrait(void *);
s8 Player_HasReflexesTrait(void *);
s8 Player_HasShortTemperTrait(void *);
s8 Player_HasWildTrait(void *);
s8 Player_GetVersusLeftyBatterTrait(void *);
s8 Player_HasIntimidatingPitcherTrait(void *);
s8 Player_GetSafePitchTrait(void *);
s8 Player_GetQuickReleaseTrait(void *);
s8 Player_HasNaturalCutTrait(void *);
s8 Player_HasCarelessTrait(void *);
s8 Player_GetBreakingSpinTrait(void *);
s8 Player_HasLowPitchTrait(void *);
s8 Player_GetFastballLifeTrait(void *);
s8 Player_HasSameDeliveryTrait(void *);
s8 Player_HasDrKTrait(void *);
s8 Player_HasTrashTalkTrait(void *);
extern s32 Player_GetClutchTrait(void *);
extern s32 Player_GetWalkOffTrait(void *);
extern s32 Player_GetBasesLoadedTrait(void *);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);
int Player_HasGoodEyeTrait(void *);
s32 SimMatch_HasRunner(void *, s32);
void SimMatch_Clamp(void *, s32 *, s32, s32);
#define effect76A76C(n) SimMatch_AddEffect(self, n, hit, out, &other)
/* What the special abilities of the batter, the pitcher and the catcher add to or take from the chances of a hit and of an out. */
void SimMatch_ApplyTraits(Match768878 *self, s32 power, s32 *hit, s32 *out) {
    u8 *form = self->batterNow->man->x14;
    void *batter = self->batterNow->man->player;
    u8 *tired = self->pitcherNow->man->tired;
    void *pitcher = self->pitcherNow->man->player;
    void *catcher = (*(Batter768878 **)((u8 *)self + 0x9C54 + self->defense * 0x24))->man->player;
    s32 other = 0;
    s32 first;
    s32 second;
    s32 third;
    s32 sum;
    s32 kind;
    s32 side;
    SimMatch_AddEffect(self, 0, &first, &second, &third);
    sum = SimMatch_HasRunner(self, 1) != 0 ? first : 0;
    sum += SimMatch_HasRunner(self, 2) != 0 ? second : 0;
    sum += SimMatch_HasRunner(self, 3) != 0 ? third : 0;
    if (sum != 0) {
        switch ((s8)Player_GetClutchTrait(batter)) {
        case -2:
            *hit -= sum;
            *out += sum;
            break;
        case -1:
            *hit -= sum >> 1;
            *out += sum >> 1;
            break;
        case 1:
            *hit += sum >> 1;
            *out -= sum >> 1;
            break;
        case 2:
            *hit += sum;
            *out -= sum;
            break;
        }
    }
    if (Player_HasHotHitterTrait(batter) != 0 && form[7] > 1) {
        effect76A76C(0x1);
    }
    if (Player_HasBackToBackTrait(batter) != 0 && self->pitches <= 30) {
        effect76A76C(0x2);
    }
    if (Player_HasRallyHitterTrait(batter) != 0 && self->inning > 6 && self->score[self->attack] < self->score[self->defense]) {
        effect76A76C(0x3);
    }
    if (Player_HasOppositeFieldTrait(batter) != 0) {
        effect76A76C(0x4);
    }
    if (Player_HasSprayHitterTrait(batter) != 0) {
        effect76A76C(0x5);
    }
    switch ((u8)Player_GetWalkOffTrait(batter)) {
    case 1:
        effect76A76C(0x6);
        break;
    case 2:
        effect76A76C(0x7);
        break;
    case 3:
        effect76A76C(0x8);
        break;
    }
    if ((s8)Player_HasHitForAvgTrait(batter) != 0) {
        effect76A76C(0x9);
    }
    switch (Player_GetBuntTrait(batter)) {
    case 1:
        effect76A76C(0xa);
        break;
    case 2:
        effect76A76C(0xb);
        break;
    }
    if (SimMatch_HasRunner(self, 1) != 0 && SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 3) != 0) {
        switch ((u8)Player_GetBasesLoadedTrait(batter)) {
        case 1:
            effect76A76C(0xc);
            break;
        case 2:
            effect76A76C(0xd);
            break;
        case 3:
            effect76A76C(0xe);
            break;
        }
    }
    if (Player_HasPinchHitterTrait(batter) != 0 && ((form[4] >> 7) & 1) == 0 && form[6] == 1) {
        effect76A76C(0xf);
    }
    if (Player_HasTwoStrikeWeaknessTrait(batter) != 0) {
        effect76A76C(0x10);
    }
    if ((s8)Player_HasFirstPitchTrait(batter) != 0) {
        effect76A76C(0x11);
    }
    if (Player_HasIntimidatingHitterTrait(batter) != 0) {
        effect76A76C(0x12);
    }
    if ((s8)Player_HasTableSetterTrait(batter) != 0 && SimMatch_HasRunner(self, 1) == 0 && SimMatch_HasRunner(self, 2) == 0 && SimMatch_HasRunner(self, 3) == 0) {
        effect76A76C(0x13);
    }
    if (Player_HasRefinedTrait(batter) != 0) {
        effect76A76C(0x14);
    }
    switch (Player_GetInfieldHitTrait(batter)) {
    case 1:
        effect76A76C(0x15);
        break;
    case 2:
        effect76A76C(0x16);
        break;
    }
    if (Player_HasGoodEyeTrait(batter) != 0) {
        effect76A76C(0x17);
    }
    if (Player_HasBattlerTrait(pitcher) != 0) {
        effect76A76C(0x18);
    }
    if (tired[0xC] > 7) {
        switch (Player_GetAfterHitTrait(pitcher)) {
        case -1:
            effect76A76C(0x19);
            break;
        case 1:
            effect76A76C(0x1a);
            break;
        }
    }
    if (SimMatch_HasRunner(self, 2) != 0 || SimMatch_HasRunner(self, 3) != 0) {
        switch (Player_GetPinchPitchingTrait(pitcher)) {
        case -1:
            effect76A76C(0x1b);
            break;
        case 1:
            effect76A76C(0x1c);
            break;
        }
    }
    if (Player_HasPoorSetPositionTrait(pitcher) != 0) {
        if (SimMatch_HasRunner(self, 1) != 0) {
            effect76A76C(0x1d);
        }
        if (SimMatch_HasRunner(self, 2) != 0) {
            effect76A76C(0x1e);
        }
        if (SimMatch_HasRunner(self, 3) != 0) {
            effect76A76C(0x1f);
        }
    } else {
        if (SimMatch_HasRunner(self, 1) != 0) {
            effect76A76C(0x20);
        }
        if (SimMatch_HasRunner(self, 2) != 0) {
            effect76A76C(0x21);
        }
        if (SimMatch_HasRunner(self, 3) != 0) {
            effect76A76C(0x22);
        }
    }
    if (Player_HasSlowStarterTrait(pitcher) != 0 && *(u16 *)(tired + 4) < 30) {
        effect76A76C(0x23);
    }
    if (Player_HasPoorCloserTrait(pitcher) != 0 && self->score[self->attack] < self->score[self->defense] && (self->inning == 5 || self->inning >= 9)) {
        effect76A76C(0x24);
    }
    switch (Player_GetHeavyBallTrait(pitcher)) {
    case -1:
        effect76A76C(0x25);
        break;
    case 1:
        effect76A76C(0x26);
        break;
    }
    switch (Player_GetLuckTrait(pitcher)) {
    case -1:
        effect76A76C(0x27);
        break;
    case 1:
        effect76A76C(0x28);
        break;
    }
    if (Player_HasGyroballTrait(pitcher) != 0) {
        effect76A76C(0x29);
    }
    if (Player_HasStrongFinisherTrait(pitcher) != 0) {
        if (*(u16 *)(tired + 4) > 70) {
            effect76A76C(0x2a);
        } else if (*(u16 *)(tired + 4) > 30) {
            effect76A76C(0x2b);
        }
    }
    if (Player_HasReflexesTrait(pitcher) != 0) {
        effect76A76C(0x2c);
    }
    if (Player_HasShortTemperTrait(pitcher) != 0 && (SimMatch_HasRunner(self, 1) != 0 || SimMatch_HasRunner(self, 2) != 0 || SimMatch_HasRunner(self, 3) != 0) && (u32)SimMatch_RandBelow(self, 100) < 50) {
        effect76A76C(0x2d);
    }
    if (Player_HasWildTrait(pitcher) != 0) {
        effect76A76C(0x2e);
    }
    kind = Player_GetBattingSide(batter);
    side = Player_GetThrowingHand(batter);
    if (kind == 1 || (kind == 2 && side == 0)) {
        switch (Player_GetVersusLeftyBatterTrait(pitcher)) {
        case -1:
            effect76A76C(0x2f);
            break;
        case 1:
            effect76A76C(0x30);
            break;
        }
    }
    if (Player_HasIntimidatingPitcherTrait(pitcher) != 0) {
        effect76A76C(0x31);
    }
    if ((u32)SimMatch_RandBelow(self, Player_GetControl((s32)pitcher) + 1) < 15) {
        switch (Player_GetSafePitchTrait(pitcher)) {
        case -1:
            effect76A76C(0x32);
            break;
        case 1:
            effect76A76C(0x33);
            break;
        }
    }
    if (SimMatch_HasRunner(self, 1) != 0 || SimMatch_HasRunner(self, 2) != 0) {
        switch (Player_GetQuickReleaseTrait(pitcher)) {
        case -1:
            effect76A76C(0x34);
            break;
        case 1:
            effect76A76C(0x35);
            break;
        }
    }
    if (Player_HasNaturalCutTrait(pitcher) != 0) {
        effect76A76C(0x36);
    }
    if (Player_HasCarelessTrait(pitcher) != 0 && power < 80 && (u32)SimMatch_RandBelow(self, 100) < 60) {
        effect76A76C(0x37);
    }
    switch (Player_GetBreakingSpinTrait(pitcher)) {
    case -1:
        effect76A76C(0x38);
        break;
    case 1:
        effect76A76C(0x39);
        break;
    }
    if (Player_HasLowPitchTrait(pitcher) != 0) {
        effect76A76C(0x3a);
    }
    switch (Player_GetFastballLifeTrait(pitcher)) {
    case -1:
        effect76A76C(0x3b);
        break;
    case 1:
        effect76A76C(0x3c);
        break;
    }
    if (Player_HasSameDeliveryTrait(pitcher) != 0) {
        effect76A76C(0x3d);
    }
    if (Player_HasDrKTrait(pitcher) != 0) {
        effect76A76C(0x3e);
    }
    if (Player_HasTrashTalkTrait(catcher) != 0) {
        effect76A76C(0x3f);
    }
    if (*(u16 *)(self->pitcherNow->man->tired + 4) > self->pitcherNow->stamina + 10) {
        effect76A76C(0x40);
    }
    SimMatch_Clamp(self, hit, 100, 490);
    SimMatch_Clamp(self, out, 800, 1100);
}
#undef effect76A76C
#pragma use_lmw_stmw reset

extern void SimMatch_ApplyHitTraits(u8 *, s32 *, s32 *, s32 *);
extern s8 Player_GetInfieldHitTrait(void *);
/* Match worked out only with numbers: rolls which hit it is: single, double, triple or home run. */
void SimMatch_RollHit(u8 *arg0, void *p) {
    s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2);
    s32 a = 0xE;
    s32 b = 0x10;
    s32 c = 0x20;
    s32 r;
    u8 v;
    SimMatch_ApplyHitTraits(arg0, &a, &b, &c);
    r = SimMatch_RandBelow(arg0, 100);
    if (r < a) {
        v = SimMatch_RandBetween(arg0, 0x1B, 0x1D);
    } else if (r < b) {
        v = SimMatch_RandBetween(arg0, 0x18, 0x1A);
    } else if (r < c) {
        v = SimMatch_RandBetween(arg0, 0xF, 0x11);
    } else {
        s32 x = Player_GetInfieldHitTrait(*(void **)((u8 *)p + 0xC));
        if ((u32)SimMatch_RandBelow(arg0, 100) < 0x5A - (4 << x)) {
            v = SimMatch_RandBetween(arg0, 6, 8);
        } else {
            v = SimMatch_RandBetween(arg0, 0, 5);
        }
    }
    arg0[0xAEBD] = v;
}
s32 SimMatch_RollError(u8 *arg0);
void SimMatch_ApplyOutTraits(u8 *self, s32 *a, s32 *b, s32 *c);
s32 SimMatch_RandBetween(void *, s32, s32);
s32 Player_HasPivotManTrait(void *);
s32 Player_HasBreakupTrait(void *);
s32 SimMatch_GetOuts(void *);
#pragma push
#pragma dont_inline off
#pragma ppc_iro_level 1
#pragma inline_depth(8)
static inline s32 isGround76B720(s32 k) { return k >= 0x40 && k <= 0x45; }
/* Where the ball goes, a number from 0x40 to 0x6E: a ball the fielders can turn into two outs, a hit, a long one or another out. */
void SimMatch_RollOut(void *arg0, void *unused) {
    s32 ground = 35;
    s32 fly = 70;
    s32 far = 94;
    s32 second;
    s32 first;
    u8 kind;
    u32 limit;
    Match768878 *self = (Match768878 *)arg0;
    s32 roll;
    SimMatch_ApplyOutTraits((u8 *)self, &ground, &fly, &far);
    roll = SimMatch_RandBelow(self, 100);
    if (roll < ground) {
        kind = SimMatch_RandBetween(self, 0x40, 0x45);
        if (SimMatch_GetOuts(self) < 2) {
            limit = 80;
            if (SimMatch_HasRunner(self, 3) != 0 && SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 1) != 0) {
                kind = SimMatch_RandBetween(self, 0x49, 0x4E);
            } else {
                if (SimMatch_HasRunner(self, 2) != 0 && SimMatch_HasRunner(self, 1) != 0) {
                }
                if (SimMatch_HasRunner(self, 1) != 0) {
                    isGround76B720(kind);
                    second = Player_HasPivotManTrait((*(Batter768878 **)((u8 *)self + 0x9C64 + self->defense * 0x24))->man->player);
                    first = (s8)Player_HasBreakupTrait((*(Batter768878 **)((u8 *)self + 0x9C9C))->man->player) != 0;
                    if (second != 0) {
                        limit = 90;
                    }
                    if (first) {
                        limit -= 10;
                    }
                    if ((u32)SimMatch_RandBelow(self, 100) < limit) {
                        kind = SimMatch_RandBetween(self, 0x49, 0x4E);
                    }
                }
            }
        }
    } else if (roll < fly) {
        kind = SimMatch_RandBetween(self, 0x52, 0x6C);
    } else if (roll < far) {
        kind = SimMatch_RandBetween(self, 0x6D, 0x6E);
    } else if (roll < 97) {
        kind = SimMatch_RandBetween(self, 0x5C, 0x5F);
    } else {
        kind = SimMatch_RollError((u8 *)self);
    }
    self->result = kind;
}
#pragma pop

/* Match worked out only with numbers: rolls a walk, a hit batter, an intentional walk, a bunt or a squeeze. */
void SimMatch_RollFreeBase(u8 * arg0, void * unused1) {
    s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2);
    s32 SimMatch_GetOuts(void *arg0);

    extern void (SimMatch_ApplyWalkTraits)(u8 *, s32 *, s32 *);
    extern s8 (Player_GetBuntTrait)(void *);
    s32 a = 7;
    s32 b = 0x42;
    s32 r;
    u8 v;
    SimMatch_ApplyWalkTraits(arg0, &a, &b);
    r = SimMatch_RandBelow(arg0, 100);
    if (r < a) {
        v = 0x20;
    } else if (r < b) {
        if (SimMatch_HasRunner(arg0, 1) == 0 && (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0)
            && (u32)SimMatch_RandBelow(arg0, 100) < 0x1E && *(s32 *)(*(u8 **)(arg0 + 0x9C98) + 4) > 0xAA) {
            v = 0x23;
        } else {
            v = 0x1F;
        }
    } else if (SimMatch_GetOuts(arg0) == 0 || (SimMatch_GetOuts(arg0) == 1 && (u32)SimMatch_RandBelow(arg0, 100) < 0x1E)) {
        u32 lim = 0x32;
        if (Player_GetBuntTrait(*(void **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC)) != 0) {
            lim = 0x50;
        }
        if (SimMatch_HasRunner(arg0, 3) != 0) {
            v = SimMatch_RandBetween(arg0, 0x7F, 0x81);
        } else if ((SimMatch_HasRunner(arg0, 2) != 0 || (SimMatch_HasRunner(arg0, 2) == 0 && SimMatch_HasRunner(arg0, 1) != 0))
                   && (u32)SimMatch_RandBelow(arg0, 100) < lim) {
            v = SimMatch_RandBetween(arg0, 0x2E, 0x33);
        } else {
            v = 0x1F;
        }
    } else {
        v = SimMatch_RandBetween(arg0, 0x25, 0x2A);
    }
    arg0[0xAEBD] = v;
}
#pragma opt_loop_invariants off
typedef struct { u8 pad0[0x9C50]; u8 *chosen[2][9]; u8 pad9C98[0xAEB4 - 0x9C98]; s32 side; } G76BB5C;
/* Match worked out only with numbers: rolls which fielder makes the error, more likely the worse ones. */
s32 SimMatch_RollError(u8 *arg0) {
    extern u8 (Player_GetErrorResistance)(void *);
    extern s8 (Player_HasDefensiveSubTrait)(void *);
    extern s8 (Player_HasGoldGloverTrait)(void *);
    extern s8 (Player_HasAggressiveFieldingTrait)(void *);
    extern s8 (Player_HasErrorProneTrait)(void *);
    s32 w[9];
    s32 idx;
    s32 f1;
    s32 f2;
    s32 f3;
    s32 sh;
    s32 total;
    s32 i;
    s32 a;
    s32 b;
    void *p;
    s32 r;
    s32 sum;
    idx = 0;
    total = 0;
    for (i = 0; i < 9; i++) {
        p = *(void **)(*(u8 **)(((G76BB5C *)arg0)->chosen[((G76BB5C *)arg0)->side][i] + 0x10) + 0xC);
        f3 = 0;
        f2 = 0;
        f1 = 0;
        a = Player_GetFielding(p);
        b = Player_GetErrorResistance(p);
        if (Player_HasDefensiveSubTrait(p) != 0) {
            f1 = 1;
        }
        if (Player_HasGoldGloverTrait(p) != 0) {
            f2 = 1;
        }
        if (Player_HasAggressiveFieldingTrait(p) != 0) {
            f3 = 1;
        }
        if (Player_HasErrorProneTrait(p) != 0) {
            sh = 2;
        }
        a += b;
        a <<= f1;
        a <<= f2;
        a <<= f3;
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            a >>= sh;
        }
        w[i] = 0xFF - a;
        total += w[i];
    }
    r = SimMatch_RandBelow(arg0, total);
    sum = 0;
    for (i = 0; i < 9; i++) {
        sum += w[i];
        if (sum > r) {
            idx = i;
            break;
        }
    }
    return idx + 0x6F;
}
#pragma opt_loop_invariants reset
// x
extern s32 Player_HasAggressiveRunningTrait(void *);
extern s32 Player_GetBaseRunningTrait(void *);
extern s32 Player_GetWalkOffTrait(void *);
extern s32 Player_HasHitForAvgTrait(void *);
extern s32 Player_HasPowerHitterTrait(void *);
extern s32 Player_GetClutchTrait(void *);
extern s32 Player_GetBasesLoadedTrait(void *);
extern s32 Player_HasTableSetterTrait(void *);
/* Match worked out only with numbers: changes the chances of the kinds of hit by the abilities, power and speed of
   the batter. */
void SimMatch_ApplyHitTraits(u8 *self, s32 *a1, s32 *a2, s32 *a3) {
    u8 Player_GetTrajectory(void *);
    s8 Player_GetSwingTrait(void *);
    void *p = *(void **)(*(u8 **)(*(u8 **)(self + 0x9C98) + 0x10) + 0xc);
    s32 n;
    s32 x;
    s32 y;
    switch ((s8)((s32 (*)())Player_GetSwingTrait)(p)) { case -1: SimMatch_AddEffect(self, 0x42, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x43, a1, a2, a3); break; }
    switch ((s8)Player_HasAggressiveRunningTrait(p)) { case -1: SimMatch_AddEffect(self, 0x44, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x45, a1, a2, a3); break; }
    switch ((s8)Player_GetBaseRunningTrait(p)) { case -1: SimMatch_AddEffect(self, 0x46, a1, a2, a3); break; case 1: SimMatch_AddEffect(self, 0x47, a1, a2, a3); break; }
    switch ((u8)Player_GetWalkOffTrait(p)) { case 1: SimMatch_AddEffect(self, 0x48, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x49, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x4a, a1, a2, a3); break; }
    if ((s8)Player_HasHitForAvgTrait(p)) { SimMatch_AddEffect(self, 0x4b, a1, a2, a3); }
    if ((s8)Player_HasPowerHitterTrait(p)) { SimMatch_AddEffect(self, 0x4c, a1, a2, a3); }
    n = SimMatch_HasRunner(self, 1);
    n += SimMatch_HasRunner(self, 2);
    n += SimMatch_HasRunner(self, 3);
    switch ((s8)Player_GetClutchTrait(p)) {
    case 1: switch (n) { case 1: SimMatch_AddEffect(self, 0x4d, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x4e, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x4f, a1, a2, a3); break; } break;
    case 2: switch (n) { case 1: SimMatch_AddEffect(self, 0x50, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x51, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x52, a1, a2, a3); break; } break;
    }
    if (SimMatch_HasRunner(self, 1) && SimMatch_HasRunner(self, 2) && SimMatch_HasRunner(self, 3)) {
        switch ((u8)Player_GetBasesLoadedTrait(p)) { case 1: SimMatch_AddEffect(self, 0x53, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x54, a1, a2, a3); break; case 3: SimMatch_AddEffect(self, 0x55, a1, a2, a3); break; }
    }
    if ((s8)Player_HasTableSetterTrait(p) && !SimMatch_HasRunner(self, 1) && !SimMatch_HasRunner(self, 2) && !SimMatch_HasRunner(self, 3)) { SimMatch_AddEffect(self, 0x56, a1, a2, a3); }
    switch ((s8)Player_GetInfieldHitTrait(p)) { case 1: SimMatch_AddEffect(self, 0x57, a1, a2, a3); break; case 2: SimMatch_AddEffect(self, 0x58, a1, a2, a3); break; }
    n = (u8)((s32 (*)())Player_GetTrajectory)(p);
    x = (u8)Player_GetPower(p);
    y = (u8)Player_GetRunSpeed(p);
    if (n == 3) { SimMatch_AddEffect(self, 0x59, a1, a2, a3); } else if (n == 0) { SimMatch_AddEffect(self, 0x5a, a1, a2, a3); }
    switch (x) {
    case 0xe7 ... 0x7FFFFFFF: SimMatch_AddEffect(self, 0x5b, a1, a2, a3); break;
    case 0xd3 ... 0xe6: SimMatch_AddEffect(self, 0x5c, a1, a2, a3); break;
    case 0xbf ... 0xd2: SimMatch_AddEffect(self, 0x5d, a1, a2, a3); break;
    case 0xab ... 0xbe: SimMatch_AddEffect(self, 0x5e, a1, a2, a3); break;
    case 0x97 ... 0xaa: SimMatch_AddEffect(self, 0x5f, a1, a2, a3); break;
    case 0x83 ... 0x96: SimMatch_AddEffect(self, 0x60, a1, a2, a3); break;
    case 0x6f ... 0x82: SimMatch_AddEffect(self, 0x61, a1, a2, a3); break;
    case 0x5b ... 0x6e: SimMatch_AddEffect(self, 0x62, a1, a2, a3); break;
    default: SimMatch_AddEffect(self, 0x63, a1, a2, a3); break;
    }
    if (y > 0xd) { SimMatch_AddEffect(self, 0x64, a1, a2, a3); } else if (y > 0xb) { SimMatch_AddEffect(self, 0x65, a1, a2, a3); } else if (y > 9) { SimMatch_AddEffect(self, 0x66, a1, a2, a3); } else { SimMatch_AddEffect(self, 0x67, a1, a2, a3); }
    SimMatch_Clamp(self, a1, 1, 0x14);
    SimMatch_Clamp(self, a2, 0xf, 0x19);
    SimMatch_Clamp(self, a3, 0x19, 0x46);
}

s8 Player_GetSwingTrait(void *);
s8 Player_HasTwoStrikeWeaknessTrait(void *);
s8 Player_GetFastballLifeTrait(void *);
s8 Player_GetBreakingSpinTrait(void *);
s8 Player_HasLowPitchTrait(void *);
s8 Player_HasDrKTrait(void *);
s8 Player_HasSameDeliveryTrait(void *);
u8 Player_GetTrajectory(void *);
u8 Player_GetPower(void *);
void SimMatch_AddEffect(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void SimMatch_Clamp(void *arg0, s32 *arg1, s32 arg2, s32 arg3);
/* Match worked out only with numbers: changes the chances of the kinds of out by the batter and the pitcher. */
void SimMatch_ApplyOutTraits(u8 *self, s32 *a, s32 *b, s32 *c) {
    void *p = *(void **)(*(u8 **)(*(u8 **)(self + 0x9C98) + 0x10) + 0xc);
    void *q = *(void **)(*(u8 **)(*(u8 **)(self + 0x9CA8) + 0x10) + 0xc);
    s32 t;
    s32 u;
    switch (Player_GetSwingTrait(p)) {
    case -1: SimMatch_AddEffect(self, 0x68, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x69, a, b, c); break;
    }
    if (Player_HasTwoStrikeWeaknessTrait(p) != 0) {
        SimMatch_AddEffect(self, 0x6a, a, b, c);
    }
    switch (Player_GetBreakingSpinTrait(q)) {
    case -1: SimMatch_AddEffect(self, 0x6b, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x6c, a, b, c); break;
    }
    if (Player_HasLowPitchTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x6d, a, b, c);
    }
    switch (Player_GetFastballLifeTrait(q)) {
    case -1: SimMatch_AddEffect(self, 0x6e, a, b, c); break;
    case 1: SimMatch_AddEffect(self, 0x6f, a, b, c); break;
    }
    if (Player_HasSameDeliveryTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x70, a, b, c);
    }
    if (Player_HasDrKTrait(q) != 0) {
        SimMatch_AddEffect(self, 0x71, a, b, c);
    }
    t = Player_GetTrajectory(p);
    u = Player_GetPower(p);
    if (t == 3) {
        SimMatch_AddEffect(self, 0x72, a, b, c);
    } else if (t == 0) {
        SimMatch_AddEffect(self, 0x73, a, b, c);
    }
    switch (u) {
    case 0xe7 ... 0x7fffffff: SimMatch_AddEffect(self, 0x74, a, b, c); break;
    case 0xd3 ... 0xe6: SimMatch_AddEffect(self, 0x75, a, b, c); break;
    case 0xbf ... 0xd2: SimMatch_AddEffect(self, 0x76, a, b, c); break;
    case 0xab ... 0xbe: SimMatch_AddEffect(self, 0x77, a, b, c); break;
    case 0x97 ... 0xaa: SimMatch_AddEffect(self, 0x78, a, b, c); break;
    case 0x83 ... 0x96: SimMatch_AddEffect(self, 0x79, a, b, c); break;
    case 0x6f ... 0x82: SimMatch_AddEffect(self, 0x7a, a, b, c); break;
    case 0x5b ... 0x6e: SimMatch_AddEffect(self, 0x7b, a, b, c); break;
    default: SimMatch_AddEffect(self, 0x7c, a, b, c); break;
    }
    SimMatch_Clamp(self, a, 1, 0x32);
    SimMatch_Clamp(self, b, 0x28, 0x5a);
    SimMatch_Clamp(self, c, 0x46, 0x63);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
s8 Player_GetBuntTrait(void *);
s8 Player_HasRefinedTrait(void *);
s8 Player_GetSafePitchTrait(void *);
s8 Player_HasPoorCloserTrait(void *);
s8 Player_HasWildTrait(void *);
s8 Player_GetLuckTrait(void *);
s8 Player_HasIntimidatingPitcherTrait(void *);
int Player_HasGoodEyeTrait(void *);
s8 Player_HasBattlerTrait(void *);
s8 Player_HasIntimidatingHitterTrait(void *);
#define ADD(n) SimMatch_AddEffect(self, n, a, b, &cnt)
/* Match worked out only with numbers: changes the chances of a walk and a hit batter by the batter and the
   pitcher. */
void SimMatch_ApplyWalkTraits(u8 *self, s32 *a, s32 *b) {
    void *p31 = *(void **)(*(u8 **)(*(u8 **)(self + 0x10000 - 0x6358) + 0x10) + 0xc);
    void *p30 = *(void **)(*(u8 **)(*(u8 **)(self + 0x10000 - 0x6368) + 0x10) + 0xc);
    s32 cnt = 0;
    s32 k;
    s32 kind, v;
    switch (Player_GetBuntTrait(p30)) {
    case 1: ADD(0x7d); break;
    case 2: ADD(0x7e); break;
    }
    if (Player_HasGoodEyeTrait(p30)) ADD(0x7f);
    if (Player_HasRefinedTrait(p30)) ADD(0x80);
    if (Player_HasIntimidatingHitterTrait(p30)) ADD(0x81);
    if (Player_HasWildTrait(p31)) ADD(0x82);
    switch (Player_GetLuckTrait(p31)) {
    case -1: ADD(0x83); break;
    case 1: ADD(0x84); break;
    }
    if ((u32)SimMatch_RandBelow(self, (u8)Player_GetControl((s32)p31) + 1) < 7) {
        switch (Player_GetSafePitchTrait(p31)) {
        case -1: ADD(0x85); break;
        case 1: ADD(0x86); break;
        }
    }
    if (Player_HasPoorCloserTrait(p31)) {
        u8 *q = self + 0x10000;
        if (*(s32 *)(q + *(s32 *)(q - 0x5150) * 4 - 0x632c) > *(s32 *)(q + *(s32 *)(q - 0x514c) * 4 - 0x632c)) {
            k = *(s32 *)(q - 0x5160);
            if (k == 5 || k >= 9) ADD(0x87);
        }
    }
    if (Player_HasIntimidatingPitcherTrait(p31)) ADD(0x88);
    if (Player_HasBattlerTrait(p31)) ADD(0x89);
    kind = Player_GetTrajectory(p30);
    v = Player_GetPower(p30);
    switch (kind) {
    case 3: ADD(0x8a); break;
    case 2: ADD(0x8b); break;
    case 1: ADD(0x8c); break;
    default: ADD(0x8d); break;
    }
    switch (v) {
    case 0xe7 ... 0x7fffffff: ADD(0x8e); break;
    case 0xd3 ... 0xe6: ADD(0x8f); break;
    case 0xbf ... 0xd2: ADD(0x90); break;
    case 0xab ... 0xbe: ADD(0x91); break;
    case 0x97 ... 0xaa: ADD(0x92); break;
    case 0x83 ... 0x96: ADD(0x93); break;
    case 0x6f ... 0x82: ADD(0x94); break;
    case 0x5b ... 0x6e: ADD(0x95); break;
    default: ADD(0x96); break;
    }
    SimMatch_Clamp(self, a, 1, 0x14);
    SimMatch_Clamp(self, b, 0xa, 0x5a);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void SimMatch_CountCaughtByPitcher(u8 *arg0);
extern void SimMatch_CountStealAllowed(u8 *arg0);
extern void SimMatch_CountStealOnCatcher(u8 *arg0);
extern void SimMatch_CountRunnerCaught(u8 *arg0);
extern void SimMatch_CountStealTry(u8 *arg0, s32 arg1);
extern void SimMatch_CountSteal(u8 *arg0, s32 arg1);
extern void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2);
extern void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2);
extern void SimMatch_ClearBase(u8 *arg0, s32 arg1);
extern u8 Player_GetArmStrength(void *);
extern s8 Player_GetCatcherTrait(void *);
/* Match worked out only with numbers: lets the runner on first try to steal second, unless his team is ahead by
   one to six runs. */
void SimMatch_TrySteal(void *self_) {
    u8 *self = (u8 *)self_;
    if (SimMatch_IsBattingSideAhead(self) == 0 && SimMatch_HasRunner(self, 1) != 0 && SimMatch_HasRunner(self, 2) == 0) {
        u32 lim = *(u32 *)(*(u8 **)(self + 0x10000 - 0x6364) + 8);
        if ((u32)SimMatch_RandBelow(self, 0x64) < lim) {
            void *p = *(void **)(*(u8 **)(*(u8 **)(self + 0x10000 - 0x6364) + 0x10) + 0xc);
            void *q = *(void **)(*(u8 **)(*(u8 **)(self + 0x10000 - 0x63ac + *(s32 *)(self + 0x10000 - 0x514c) * 0x24) + 0x10) + 0xc);
            u8 c = Player_GetArmStrength(q);
            s8 b = Player_GetCatcherTrait(q);
            s8 a = Player_GetStealingTrait(p);
            u8 e = Player_GetRunSpeed(p);
            s32 val;
            s32 dd;
            SimMatch_CountStealTry(self, 1);
            dd = (e - c) * 3;
            val = dd + 0x46;
            val += a * 10;
            val -= (b - 2) * 5;
            SimMatch_Clamp(self, &val, 1, 0x64);
            if ((u32)SimMatch_RandBelow(self, 0x64) < val) {
                SimMatch_CountSteal(self, 1);
                SimMatch_CountStealAllowed(self);
                SimMatch_CountStealOnCatcher(self);
                SimMatch_MoveRunner(self, 1, 2);
            } else {
                SimMatch_CountCaughtByPitcher(self);
                SimMatch_CountRunnerCaught(self);
                SimMatch_AddOuts(self, 1, 1);
                SimMatch_ClearBase(self, 1);
            }
        }
    }
}





/* Match worked out only with numbers: rolls whether the pitcher catches the runner on first. */
void SimMatch_TryPickoff(u8 *arg0) {
    u32 n = 1;
    if (Player_HasPickoffTrait(*(void **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC)) != 0) {
        n = 2;
    }
    if (SimMatch_HasRunner(arg0, 1) != 0 && (u32)SimMatch_RandBelow(arg0, 100) < n) {
        SimMatch_ApplyPickoff(arg0, 1);
    }
}
extern void SimMatch_CountPassedBall(u8 *arg0);
extern void SimMatch_ApplyWildPitch(u8 *arg0);
extern s8 Player_HasPoorSetPositionTrait(void *);
extern u8 Player_GetErrorResistance(void *);
extern s8 Player_GetCatcherTrait(void *);
/* Match worked out only with numbers: rolls a wild pitch or a passed ball with men on base. */
void SimMatch_TryWildPitch(void *self_) {
    if (SimMatch_HasRunner(self_, 3) != 0 || SimMatch_HasRunner(self_, 2) != 0 || SimMatch_HasRunner(self_, 1) != 0) {
        u8 *q;
        u8 *p;
        u32 lim;
        s32 val;

        p = *(u8 **)(*(u8 **)(*(u8 **)((u8 *)self_ + 0x10000 - 0x6358) + 0x10) + 0xc);
        q = *(u8 **)(*(u8 **)(*(u8 **)((u8 *)self_ + 0x10000 - 0x63ac + *(s32 *)((u8 *)self_ + 0x10000 - 0x514c) * 0x24) + 0x10) + 0xc);
        lim = Player_HasPoorSetPositionTrait(p) ? 0x50 : 0x3c;

        if ((u32)SimMatch_RandBelow(self_, 0x64) >= lim) {
            if (Player_GetControl((s32)p) > 0xaa) {
                val = 1;
            } else if (Player_GetControl((s32)p) > 0x96) {
                val = 2;
            } else if (Player_GetControl((s32)p) > 0x82) {
                val = 3;
            } else {
                val = Player_GetControl((s32)p) > 0x6e ? 4 : 5;
            }
            if ((u32)SimMatch_RandBelow(self_, 0x64) < val) {
                ((void (*)(void *, s32))SimMatch_ApplyWildPitch)(self_, *(s32 *)((u8 *)self_ + 0x10000 - 0x5150));
            } else {
                u8 a = Player_GetFielding(q);
                u8 b = Player_GetErrorResistance(q);
                s8 c = Player_GetCatcherTrait(q);
                val = -((a >> 1) - 4);
                val -= (b >> 1) - 4;
                val -= (c >> 1) - 1;
                SimMatch_Clamp(self_, &val, 0, 5);
                if ((u32)SimMatch_RandBelow(self_, 0x64) < val) {
                    SimMatch_CountPassedBall(self_);
                }
            }
        }
    }
}


s8 Player_HasPickoffTrait(void *arg0);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1);
void SimMatch_CountFlyPitched(u8 *arg0);
/* Match worked out only with numbers: tells whether a runner got on by an error. */
s32 SimMatch_IsRunnerUnearned(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0 && p[0x2F] != 0) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: notes that a runner got on by an error. */
void SimMatch_MarkUnearned(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0) {
        p[0x2F] = 1;
    }
}

/* Match worked out only with numbers: tells whether there is somebody on a base; 0 is the batter. */
s32 SimMatch_HasRunner(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x10000 - 0x6368 + arg1 * 4);
    if (p != 0 && *(s32 *)(p + 0x30) != 0) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: leaves a base empty. */
void SimMatch_ClearBase(u8 *arg0, s32 arg1) {
    memset(arg0 + 0x10000 - 0x6368 + arg1 * 4, 0, 4);
}

/* Match worked out only with numbers: moves the man of a base to another one. */
void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2) {
    u8 *src = (u8 *)arg0 + 0x10000 + arg1 * 4;
    if (*(s32 *)(src - 0x6368) != 0 && SimMatch_HasRunner(arg0, arg1) != 0) {
        *(s32 *)((u8 *)arg0 + 0x10000 + arg2 * 4 - 0x6368) = *(s32 *)(src - 0x6368);
        SimMatch_ClearBase(arg0, arg1);
    }
}
s32 SimMatch_IsRunnerUnearned(void *arg0, s32 arg1);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ClearBase(u8 *arg0, s32 arg1);
void SimMatch_NoteLead(u8 *arg0);
void SimMatch_AddRun(u8 *arg0);
void SimMatch_CountRun(u8 *arg0, s32 arg1);
s32 SimMatch_IsWinner(void *arg0, H770 *arg1);
void SimMatch_SetWinner(void *arg0, H770 *arg1, s32 arg2);
void SimMatch_SetLoser(void *arg0, H770 *arg1, s32 arg2);
void SimMatch_CountRunAllowed(u8 *arg0, u8 *arg1);
void SimMatch_CountEarnedRun(u8 *arg0, u8 *arg1);
typedef struct F76D284 { u8 pad0; u8 x0 : 4; u8 f08 : 1; u8 f04 : 1; u8 x1 : 2; u8 f80 : 1; u8 x2 : 7; } F76D284;
typedef struct { H770 *h; u8 pad[0x184]; } R76D284;
typedef struct { u8 pad0[0x1158]; R76D284 t[2][40]; } T76D284;
typedef struct { u8 pad0[0x9CB4]; s32 count[2]; u8 pad1[0x9CCC-0x9CBC]; s32 sel[2]; } C76D284;
#define H76D284(self, team, i) (*(H770 **)((self) + (team) * 0x3d40 + (i) * 0x188 + 0x1158))
#define S76D284(self, i) (*(u8 **)((self) + 0x10000 - 0x6368 + (i) * 4))
#define W76D284(self, off) (*(s32 *)((self) + 0x10000 + (off)))
/* Match worked out only with numbers: brings a runner home: run, earned run, and who may win and lose. */
void SimMatch_ScoreRunner(u8 *self, s32 idx) {
    s32 t;
    s32 j;
    if (S76D284(self, idx) != 0 && ((s32 (*)(void *, s32))SimMatch_HasRunner)(self, idx) != 0) {
        ((void (*)(u8 *))SimMatch_AddRun)(self);
        SimMatch_CountRun(self, idx);
        if (((s32 *)(self + 0x10000 - 0x632c))[W76D284(self, -0x5150)] == ((s32 *)(self + 0x10000 - 0x632c))[W76D284(self, -0x514c)]) {
            for (t = 0; t < 2; t++) {
                for (j = 0; j < W76D284(self + t * 4, -0x634c); j++) {
                    ((F76D284 *)H76D284(self, t, j)->f)->f08 = 0;
                    ((F76D284 *)H76D284(self, t, j)->f)->f04 = 0;
                    ((F76D284 *)H76D284(self, t, j)->f)->f80 = 0;
                }
            }
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x16] = 0;
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x15] = 0;
            (*(u8 **)(S76D284(self, idx) + 0x30))[0x14] = 0;
        } else {
            s32 found;
            s32 i;
            s32 team;
            team = W76D284(self, -0x632c) <= W76D284(self, -0x6328);
            found = 0;
            for (i = 0; i < W76D284(self + team * 4, -0x634c); i++) {
                SimMatch_SetLoser(self, ((T76D284 *)self)->t[team][i].h, 0);
                if (SimMatch_IsWinner(self, ((T76D284 *)self)->t[team][i].h) != 0) {
                    found = 1;
                }
            }
            if (found == 0) {
                R76D284 *players = ((T76D284 *)self)->t[team];
SimMatch_SetWinner(self, players[*(s32 *)(self + 0x10000 + team * 4 - 0x6334)].h, 1);
                SimMatch_SetLoser(self, *(H770 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10), 1);
            }
        }
        ((void (*)(u8 *))SimMatch_NoteLead)(self);
        if (((s32 (*)(void *, s32))SimMatch_IsRunnerUnearned)(self, idx) == 0) {
            SimMatch_CountEarnedRun(self, *(u8 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10));
        }
        SimMatch_CountRunAllowed(self, *(u8 **)(*(u8 **)(S76D284(self, idx) + 0x30) + 0x10));
        ((void (*)(u8 *, s32))SimMatch_ClearBase)(self, idx);
    }
}

/* Match worked out only with numbers: notes which team scored first and which one is ahead now. */
void SimMatch_NoteLead(u8 *arg0) {
    if (gMatch[0x1A122] == 0xFF) {
        gMatch[0x1A122] = *(s32 *)(arg0 + 0xAEB0);
        return;
    }
    if (gMatch[0x1A123] == 0xFF) {
        if (gMatch[0x1A122] == 0) {
            if (*(s32 *)(arg0 + 0x9CD4) < *(s32 *)(arg0 + 0x9CD8)) {
                gMatch[0x1A123] = 1;
                gMatch[0x1A124] = 0;
            }
        } else if (gMatch[0x1A122] == 1) {
            if (*(s32 *)(arg0 + 0x9CD4) > *(s32 *)(arg0 + 0x9CD8)) {
                gMatch[0x1A123] = 0;
                gMatch[0x1A124] = 1;
            }
        }
    } else {
        if (*(s32 *)(arg0 + 0x9CD4) > *(s32 *)(arg0 + 0x9CD8)) {
            gMatch[0x1A123] = 0;
            gMatch[0x1A124] = 1;
        } else if (*(s32 *)(arg0 + 0x9CD4) < *(s32 *)(arg0 + 0x9CD8)) {
            gMatch[0x1A123] = 1;
            gMatch[0x1A124] = 0;
        }
    }
}
#pragma opt_common_subs off
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x18]; u8 x18; u8 x19; } T76D6;
typedef struct { u8 pad[0xc]; void *xc; u8 pad10[4]; T76D6 *x14; } O76D6;
typedef struct { u8 pad[0x10]; O76D6 *x10; } I76D6;
typedef struct { I76D6 *s[9]; } R76D6;
s8 Player_GetThrowingTrait(void *);
s8 Player_HasGoldGloverTrait(void *);
s8 Player_HasLaserBeamTrait(void *);
s8 Player_HasTackleTrait(void *);
s8 Player_HasBlockerTrait(void *);
s32 Player_HasBarehandTrait(void *);
u8 Player_GetRunSpeed(void *);
u8 Player_GetFielding(void *);
s32 SimMatch_HasRunner(void *arg0, s32 arg1);
void SimMatch_ClearBase(u8 *arg0, s32 arg1);
void SimMatch_MoveRunner(void *arg0, s32 arg1, s32 arg2);
void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2);
void SimMatch_CountRunsBattedIn(u8 *arg0, u8 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
/* Match worked out only with numbers: lets a runner go for one base more on a hit to the outfield, and rolls
   whether he makes it. */
s32 SimMatch_TryExtraBase(u8 *p, s32 a) {
    void *pl;
    s32 f1;
    s32 step;
    void *def;
    T76D6 *s1;
    T76D6 *s2;
    s32 k;
    s32 v;
    s8 c1;
    s32 c2;
    s32 v2;
    s32 c3;
    s32 c4;
    s32 f2;
    s32 f3;
    s32 x;
    s32 n;
    s32 t;
    s32 b;
    I76D6 **row;
    if (SimMatch_HasRunner(p, a) == 0) return 0;
    t = *(u8 *)(p + 0x10000 - 0x5143);
    if ((u32)t <= 8) step = 1;
    else if ((u8)(t + 0xf7) <= 8) step = 2;
    else if ((u8)(t + 0xee) <= 8) step = 3;
    switch (t) {
    case 6: k = 6; break;
    case 7: k = 7; break;
    case 8: k = 8; break;
    case 15: k = 6; break;
    case 16: k = 7; break;
    case 17: k = 8; break;
    case 24: k = 6; break;
    case 25: k = 7; break;
    case 26: k = 8; break;
    default:
        SimMatch_MoveRunner(p, a, a + step);
        return 0;
    }
    b = a + step + 2;
    if (b > 4) b = 1;
    pl = ((I76D6 **)(p + 0x10000 - 0x6368))[a]->x10->xc;
    row = ((R76D6 *)(p + 0x9c50))[*(s32 *)(p + 0x10000 - 0x514c)].s;
    def = row[k]->x10->xc;
    s1 = row[k]->x10->x14;
    s2 = row[b]->x10->x14;
    if ((a == 1 && SimMatch_HasRunner(p, 3) != 0) || (a == 0 && SimMatch_HasRunner(p, 2) != 0)) {
        SimMatch_MoveRunner(p, a, a + step);
        return 0;
    }
    if (a == 0) {
        switch ((s8)((s32 (*)(void *))Player_HasAggressiveRunningTrait)(pl)) {
        case -1: n = 5; break;
        case 1: n = 15; break;
        default: n = 10; break;
        }
    } else {
        switch ((s8)((s32 (*)(void *))Player_HasAggressiveRunningTrait)(pl)) {
        case -1: n = 10; break;
        case 1: n = 30; break;
        default: n = 20; break;
        }
    }
    if ((u32)SimMatch_RandBelow(p, 100) < n) {
        if (a == 0) {
            s1->x19++;
            s2->x18++;
            SimMatch_AddOuts(p, 1, 0);
            SimMatch_ClearBase(p, a);
            return 1;
        } else {
            v = Player_GetRunSpeed(pl);
            c1 = ((s32 (*)())Player_GetBaseRunningTrait)(pl);
            c2 = Player_HasTackleTrait(pl);
            v2 = Player_GetFielding(def);
            c3 = Player_GetThrowingTrait(def);
            c4 = (s8)Player_HasBlockerTrait(def);
            f1 = Player_HasGoldGloverTrait(def) != 0;
            f2 = Player_HasLaserBeamTrait(def) != 0;
            f3 = Player_HasBarehandTrait(def);
            x = v * 2 - (v2 + c3) + 80;
            switch (c1) {
            case -1: x -= 5; break;
            case 1: x += 5; break;
            }
            if (c2 != 0) x += 5;
            if (c4 != 0) x -= 5;
            if (f1 != 0) x -= 5;
            if (f2 != 0) x -= 10;
            if (f3 != 0) x -= 3;
            if ((u32)SimMatch_RandBelow(p, 100) < x) {
                b = a + step + 1;
                if (b >= 4) {
                    ((s32 (*)())SimMatch_ScoreRunner)(p, a);
                    SimMatch_CountRunsBattedIn(p, ++*(u8 *)(p + 0x10000 - 0x5144));
                } else {
                    SimMatch_MoveRunner(p, a, b);
                }
            } else {
                s1->x19++;
                s2->x18++;
                SimMatch_AddOuts(p, 1, 0);
                SimMatch_ClearBase(p, a);
                return 1;
            }
        }
    } else {
        SimMatch_MoveRunner(p, a, a + step);
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset



/* Match worked out only with numbers: tells whether the team at bat is ahead by one to six runs. */
int SimMatch_IsBattingSideAhead(u8 *arg0) {
    s32 a = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
    s32 b = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)];
    if (b <= a + 6 && b > a) {
        return 1;
    }
    return 0;
}

/* Match worked out only with numbers: tells whether the match is over. */
s32 SimMatch_IsOver(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 r = 0;
    s32 v = *(s32 *)(p + 0xAEA0);
    if (v >= *(s32 *)(p + 0xAEA8)) {
        r = 1;
    } else if (v >= *(s32 *)(p + 0xAEA4) && *(s32 *)(p + 0x9CD4) != *(s32 *)(p + 0x9CD8)) {
        r = 1;
    }
    return r;
}

/* Match worked out only with numbers: adds a run to the team at bat. */
void SimMatch_AddRun(u8 *arg0) {
    ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)]++;
}

/* Match worked out only with numbers: adds outs and writes them to the pitcher and the fielders. */
void SimMatch_AddOuts(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0xAEAC) += arg1;
    SimMatch_CountPitcherOuts(arg0, arg1, arg2);
}

/* Match worked out only with numbers: tells how many outs there are. */
s32 SimMatch_GetOuts(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xAEAC);
}
typedef struct { u8 b0, b1, b2, b3, b4, b5, b6; } Log76DAEC;
typedef struct { u8 pad0[0x9D00]; Log76DAEC log[2][100]; } G76DAEC;
extern void SimMatch_LogLastPitch(u8 *);
/* Match worked out only with numbers: writes the plate appearance in the log of the match. */
void SimMatch_LogPlateAppearance(u8 *arg0) {
    u8 Player_GetThrowingHand(void *);
    u8 Player_GetBattingSide(void *);
    s32 page = *(s32 *)(arg0 + 0xAEB0);
    Log76DAEC *e = &((G76DAEC *)arg0)->log[page][((s32 *)(arg0 + 0xAE98))[page]];
    s32 a = ((s32 (*)(void *))Player_GetBattingSide)(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C08 + page * 0x24 + ((s32 *)(arg0 + 0x9CBC))[page] * 4) + 0x10) + 0xC));
    s32 b = ((s32 (*)(void *))Player_GetThrowingHand)(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
    if ((u8)a == 1 || ((u8)a == 2 && (u8)b == 0)) {
        e->b2 = 1;
    } else {
        e->b2 = 0;
    }
    e->b0 = **(s32 **)(arg0 + 0x9C08 + *(s32 *)(arg0 + 0xAEB0) * 0x24 + ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)] * 4);
    e->b5 = arg0[0xAEBD];
    e->b4 = *(s32 *)(arg0 + 0xAEA0);
    e->b3 = ((s32 *)(arg0 + 0x9CBC))[*(s32 *)(arg0 + 0xAEB0)];
    e->b6 = arg0[0xAEBC];
    e->b1 = **(s32 **)(arg0 + 0x9CA8);
    SimMatch_LogLastPitch(arg0);
}


void SimMatch_CountPitcherOuts(u8 *arg0, s32 arg1, s32 arg2);
/* Match worked out only with numbers: notes that a pitcher has left and cannot come back. */
void SimMatch_MarkPitcherUsed(void *arg0, void *arg1) {
    u8 *p = *(u8 **)((char *)arg1 + 0xC);
    *p |= 1;
}

/* Match worked out only with numbers: notes that a player has left and cannot come back. */
void SimMatch_MarkBatterUsed(void *arg0, void *arg1) {
    u8 *p = *(u8 **)((char *)arg1 + 0xC);
    *p |= 1;
}

extern void AllStar_SetMvp(s32);
/* Match worked out only with numbers: on All-Star day, gives the best player of the winning team to the season. */
void SimMatch_StoreAllStarMvp(u8 *arg0) {
    typedef struct { u8 pad0[0x10]; u16 *player; u8 pad14[0x174]; } Slot;
    typedef struct { u8 pad0[0x10]; u16 *player; u8 pad14[0x20]; } SubSlot;
    typedef struct {
        u8 pad0[0x1148];
        Slot slots[2][40];
        SubSlot subs[2][40];
        u8 pad9C08[0xCC];
        s32 score[2];
        u8 pad9CDC[0x11A1];
        u8 sub;
        u8 padAE7E[0xF];
        u8 slot;
    } Obj;
    Obj *self = (Obj *)arg0;
    s32 side;
    s32 id;
    u8 slot;
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && Season_IsAllStarDay(Season_GetCalendar())) {
        id = 0;
        side = self->score[0] <= self->score[1];
        if (self->sub != 0xFF) {
            id = *self->subs[side][self->sub].player;
        } else {
            slot = self->slot;
            if (slot != 0xFF) {
                id = *self->slots[side][slot].player;
            }
        }
        if (id != 0) {
            AllStar_SetMvp(id);
        }
    }
}

/* Match worked out only with numbers: notes that the man of a base has taken part. */
void SimMatch_MarkRunnerPlayed(void *arg0, s32 arg1) {
    void **t = (void **)((char *)arg0 + 0x9C98);
    u8 *p = *(u8 **)((char *)t[arg1] + 0xC);
    p[3] = 1;
}
/* Match worked out only with numbers: notes that the nine fielders have taken part. */
void SimMatch_MarkFieldersPlayed(u8 *arg0) {
    Screen769 *s = (Screen769 *)arg0;
    s32 i;
    for (i = 0; i < 9; i++) {
        s->chosen[s->side][i]->unkC[3] = 1;
    }
}


extern void SimMatch_CountHit(u8 *);
extern void SimMatch_CountTripleAllowed(u8 *);
extern void SimMatch_CountDoubleAllowed(u8 *);
void fn_1_76DE2C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9C98);
    Flags76DE2C *q = *(Flags76DE2C **)(*(u8 **)(p + 0x10) + 0x14);
    q->hi = (*(Flags76DE2C **)(p + 0xC))->lo;
}
/* Match worked out only with numbers: adds the outs to the time the nine fielders have played. */
void SimMatch_CountFielderOuts(u8 *arg0, s32 arg1) {
    Screen769 *s = (Screen769 *)arg0;
    s32 i;
    for (i = 0; i < 9; i++) {
        Item769 *p = s->chosen[s->side][i];
        if (p != 0) {
            u8 *q = *(u8 **)(*(u8 **)((u8 *)p + 0x10) + 0x14);
            q[5] = q[5] + arg1;
        }
    }
}
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
void SimMatch_Clamp(void *, s32 *, s32, s32);
extern int Player_GetPatienceTrait();
extern int Player_HasQuickTempoTrait();
extern int Player_HasToughOutTrait();
extern int Player_HasFirstPitchTrait();
extern void SimMatch_CountPitches(u8 *, s32);
#define V76DF1C (*(s32 *)(arg0 + 0x10000 - 0x5148))
#define T76DF1C (*(u8 *)(arg0 + 0x10000 - 0x5143))
/* Match worked out only with numbers: rolls how many pitches the batter took. */
void SimMatch_RollPitchCount(u8 *arg0) {
    s32 a = 1;
    s32 b = 0;
    u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6368) + 0x10);
    u8 *q = *(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6358) + 0x10);
    u16 *x = *(u16 **)(p + 0x14);
    u8 *y = *(u8 **)(p + 0xC);
    u8 *z = *(u8 **)(q + 0xC);
    s32 t;
    s8 r;
    switch (T76DF1C) {
    case 0x23:
        V76DF1C = 4;
        break;
    case 0x1F:
        a = 3;
        b = 4;
        break;
    case 0x6D:
        a = 4;
        b = 3;
        break;
    case 0x6E:
        a = 4;
        b = 3;
        break;
    default:
        a = 5;
        b = 1;
        break;
    }
    if (T76DF1C != 0x23) {
        if ((u32)SimMatch_RandBelow(arg0, 0x64) < 0x5A) {
        V76DF1C = b + SimMatch_RandBelow(arg0, a);
    } else {
        V76DF1C = SimMatch_RandBelow(arg0, 6) + 3;
        }
    }
    r = (s8)Player_GetPatienceTrait(y);
    t = T76DF1C;
    if ((u32)(t - 0x6D) > 1 && t != 0x1F && t != 0x23) {
        if (r == 1) {
            V76DF1C -= SimMatch_RandBelow(arg0, 3);
        } else if (r == -1) {
            V76DF1C += SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasQuickTempoTrait(z) != 0) {
            V76DF1C -= SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasToughOutTrait(y) != 0) {
            V76DF1C += SimMatch_RandBelow(arg0, 3);
        }
        if ((s8)Player_HasFirstPitchTrait(y) != 0 && (u32)SimMatch_RandBelow(arg0, 0x64) < 0x14) {
            V76DF1C = 1;
        }
        SimMatch_Clamp(arg0, &V76DF1C, 1, 9);
    }
    x[1] = x[1] + V76DF1C;
    SimMatch_CountPitches(arg0, V76DF1C);
}



/* Match worked out only with numbers: counts a turn at the plate for the batter and the pitcher. */
void SimMatch_CountPlateAppearance(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[6]++;
    SimMatch_CountAtBatAgainstLeft(arg0);
    SimMatch_CountAtBatWithScoring(arg0);
    SimMatch_CountAtBatBasesFull(arg0);
    SimMatch_MarkPinchAtBat(arg0);
    SimMatch_CountBatterFaced(arg0);
}

extern void SimMatch_CountAtBatAgainstLeft(u8 *);
extern void SimMatch_CountAtBatWithScoring(u8 *);
extern void SimMatch_CountAtBatBasesFull(u8 *);
extern void SimMatch_MarkPinchAtBat(u8 *);
extern void SimMatch_CountHitAgainstLeft(u8 *);
extern void SimMatch_CountHitWithScoring(u8 *);
extern void SimMatch_CountHitBasesFull(u8 *);
extern void SimMatch_CountHitOnFirstPitch(u8 *);
extern void SimMatch_MarkPinchHit(u8 *);
extern void SimMatch_CountHitAllowed(u8 *);
extern void SimMatch_CountGrounderPitched(u8 *);
/* Match worked out only with numbers: counts a hit. */
void SimMatch_CountHit(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[7]++;
    SimMatch_CountHitAgainstLeft(arg0);
    SimMatch_CountHitWithScoring(arg0);
    SimMatch_CountHitBasesFull(arg0);
    SimMatch_CountHitOnFirstPitch(arg0);
    SimMatch_MarkPinchHit(arg0);
    SimMatch_CountHitAllowed(arg0);
    ((s32 *)(arg0 + 0x9CE4))[*(s32 *)(arg0 + 0xAEB0)]++;
}

/* Match worked out only with numbers: counts a double. */
void SimMatch_CountDouble(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x8]++;
    SimMatch_CountHit(arg0);
    SimMatch_CountDoubleAllowed(arg0);
}

/* Match worked out only with numbers: counts a triple. */
void SimMatch_CountTriple(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x9]++;
    SimMatch_CountHit(arg0);
    SimMatch_CountTripleAllowed(arg0);
}

extern void SimMatch_StartHomeRunKind(u8 *);
extern void SimMatch_NoteHomeRunSide(u8 *);
extern void SimMatch_NotePinchHomeRun(u8 *);
extern void SimMatch_NoteGrandSlam(u8 *);
extern void SimMatch_NoteComebackHomeRun(u8 *);
extern void SimMatch_CountHomeRunAgainstLeft(u8 *);
extern void SimMatch_CountHomeRunWithScoring(u8 *);
extern void SimMatch_CountHomeRunBasesFull(u8 *);
extern void SimMatch_MarkLeadOffHomeRun(u8 *);
extern void SimMatch_MarkPinchHomeRun(u8 *);
extern void SimMatch_CountHomeRunAllowed(u8 *);
extern void SimMatch_CountTripleAllowed(u8 *);
extern void SimMatch_CountDoubleAllowed(u8 *);
extern void SimMatch_CountStrikeoutPitched(u8 *);
/* Match worked out only with numbers: counts a home run and what kind it was. */
void SimMatch_CountHomeRun(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0xA]++;
    SimMatch_StartHomeRunKind(arg0);
    SimMatch_NoteHomeRunSide(arg0);
    SimMatch_NotePinchHomeRun(arg0);
    SimMatch_NoteGrandSlam(arg0);
    SimMatch_NoteComebackHomeRun(arg0);
    SimMatch_CountHit(arg0);
    SimMatch_CountHomeRunAgainstLeft(arg0);
    SimMatch_CountHomeRunWithScoring(arg0);
    SimMatch_CountHomeRunBasesFull(arg0);
    SimMatch_MarkLeadOffHomeRun(arg0);
    SimMatch_MarkPinchHomeRun(arg0);
    SimMatch_CountHomeRunAllowed(arg0);
}

/* Match worked out only with numbers: counts a strikeout. */
void SimMatch_CountStrikeout(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x11]++;
    SimMatch_CountStrikeoutPitched(arg0);
}

/* Match worked out only with numbers: counts a double play the batter hit into. */
void SimMatch_CountDoublePlay(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x12]++;
}

/* Match worked out only with numbers: counts an out on the ground. */
void SimMatch_CountGrounder(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x13]++;
    SimMatch_CountGrounderPitched(arg0);
}

/* Match worked out only with numbers: counts an out on a fly. */
void SimMatch_CountFly(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x14]++;
    SimMatch_CountFlyPitched(arg0);
}

void SimMatch_CountWalk(u8 *arg0);
void SimMatch_CountWalkAllowed(u8 *arg0);
void SimMatch_CountHitBatter(u8 *arg0);
/* Match worked out only with numbers: counts a sacrifice bunt. */
void SimMatch_CountSacrificeBunt(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0xD]++;
}

/* Match worked out only with numbers: counts a sacrifice fly. */
void SimMatch_CountSacrificeFly(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0xE]++;
}

/* Match worked out only with numbers: counts a walk. */
void SimMatch_CountWalk(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0xF]++;
    SimMatch_CountWalkAllowed(arg0);
}

/* Match worked out only with numbers: counts a batter hit by a pitch. */
void SimMatch_CountHitByPitch(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x10]++;
    SimMatch_CountHitBatter(arg0);
}

/* Match worked out only with numbers: counts an intentional walk. */
void SimMatch_CountIntentionalWalk(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0x15]++;
    SimMatch_CountWalk(arg0);
}

void SimMatch_CountWalkAllowed(u8 *arg0);
void SimMatch_CountHitBatter(u8 *arg0);
void SimMatch_CountBattedInAgainstLeft(u8 *arg0);
void SimMatch_CountBattedInWithScoring(u8 *arg0);
void SimMatch_CountBattedInBasesFull(u8 *arg0);
void SimMatch_CountPinchBattedIn(u8 *arg0);
void SimMatch_LogRuns(u8 *arg0, u8 arg1);
/* Match worked out only with numbers: counts the runs the batter brought in. */
void SimMatch_CountRunsBattedIn(u8 *arg0, u8 arg1) {
    u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    q[0xB] = q[0xB] + arg1;
    SimMatch_CountBattedInAgainstLeft(arg0);
    SimMatch_CountBattedInWithScoring(arg0);
    SimMatch_CountBattedInBasesFull(arg0);
    SimMatch_CountPinchBattedIn(arg0);
    SimMatch_LogRuns(arg0, arg1);
}

/* Match worked out only with numbers: counts a run for the runner who scored. */
void SimMatch_CountRun(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)(arg0 + 0x9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0xC]++;
    }
}

/* Match worked out only with numbers: counts a stolen base. */
void SimMatch_CountSteal(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)(arg0 + 0x9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x16]++;
    }
}

#pragma force_active on
#pragma force_active reset

/* Match worked out only with numbers: counts a try to steal. */
void SimMatch_CountStealTry(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 **)(arg0 + 0x9C98))[arg1];
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x17]++;
    }
}
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x18]; u8 x18; } X76E5;
typedef struct { u8 pad[0xc]; void *xc; u8 pad10[4]; X76E5 *x14; } O76E5;
typedef struct { u8 pad[0x10]; O76E5 *x10; u8 x14[9]; } I76E5;
typedef struct { I76E5 *s[9]; } R76E5;
typedef struct { u8 pad0[0x9c50]; R76E5 r[1]; } A76E5;
extern int Player_HasSpiderCatchTrait(void *);
s8 Player_HasGoldGloverTrait(void *);
s8 Player_HasAggressiveFieldingTrait(void *);
void SimMatch_NoteGreatCatch(u8 *arg0, s32 arg1);
s32 SimMatch_RandBelow(void *arg0, s32 arg1);
#define IDX (*(s32 *)(p + 0x10000 - 0x514c))
#define ITEM(k) (((R76E5 *)(p + 0x9c50))[IDX].s[k])
#define HIT(k, n) {\
    O76E5 *o;\
    if (ITEM(k) != 0) {\
        o = ITEM(k)->x10;\
        o->x14->x18++;\
        ITEM(k)->x14[k]++;\
        if ((s8)Player_HasSpiderCatchTrait(o->xc) != 0) n = 2;\
        if (Player_HasGoldGloverTrait(o->xc) != 0) n++;\
        if (Player_HasAggressiveFieldingTrait(o->xc) != 0) n++;\
        if ((u32)SimMatch_RandBelow(p, 100) < n) SimMatch_NoteGreatCatch(p, k);\
    }\
}
/* Match worked out only with numbers: gives the out to the fielder who made it, and sometimes notes a great play. */
void SimMatch_CountPutout(u8 *p) {
    s32 k = -1;
    s32 m = -1;
    s32 n;

    switch (*(u8 *)(p + 0x10000 - 0x5143)) {
    case 0x42:
    case 0x52:
    case 0x5b:
    case 0x64:
    case 0x79:
        k = 0;
        break;
    case 0x53:
    case 0x5c:
    case 0x65:
    case 0x6d:
    case 0x6e:
    case 0x7a:
        k = 1;
        break;
    case 0x2e:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x54:
    case 0x5d:
    case 0x66:
    case 0x7b:
        k = 2;
        break;
    case 0x30:
    case 0x39:
    case 0x55:
    case 0x5e:
    case 0x67:
    case 0x7c:
        k = 3;
        break;
    case 0x56:
    case 0x5f:
    case 0x68:
    case 0x7d:
        k = 4;
        break;
    case 0x57:
    case 0x60:
    case 0x69:
    case 0x7e:
        k = 5;
        break;
    case 0x58:
    case 0x61:
    case 0x6a:
    case 0x7f:
        k = 6;
        break;
    case 0x59:
    case 0x62:
    case 0x6b:
    case 0x80:
        k = 7;
        break;
    case 0x5a:
    case 0x63:
    case 0x6c:
    case 0x81:
        k = 8;
        break;
    case 0x49:
        k = 3;
        m = 2;
        break;
    case 0x4a:
        k = 5;
        m = 2;
        break;
    case 0x4b:
        k = 3;
        m = 2;
        break;
    case 0x4c:
        k = 5;
        m = 2;
        break;
    case 0x4d:
        k = 3;
        m = 2;
        break;
    case 0x4e:
        k = 5;
        m = 2;
        break;
    case 0x4f:
        k = 3;
        m = 2;
        break;
    case 0x50:
        k = 5;
        m = 2;
        break;
    case 0x51:
        k = 3;
        m = 2;
        break;
    }
    n = 1;
    if (k >= 0) HIT(k, n)
    if (m >= 0) {
        k = 1;
        HIT(m, k)
    }
}
#undef IDX
#undef ITEM
#undef HIT
#pragma use_lmw_stmw reset


extern s8 Player_HasGoldGloverTrait(void *);
extern s8 Player_HasAggressiveFieldingTrait(void *);
void SimMatch_NoteGreatThrow(u8 *, s32);
/* Match worked out only with numbers: gives the assists of an out to the fielders who threw. */
void SimMatch_CountAssist(u8 *arg0) {
    s32 first = -1;
    s32 second = -1;
    u8 *q;
    switch (arg0[0xAEBD]) {
    case 46: case 55: case 64: first = 0; break;
    case 47: case 56: case 65: first = 1; break;
    case 48: case 57: case 66: first = 2; break;
    case 49: case 58: case 67: first = 3; break;
    case 50: case 59: case 68: first = 4; break;
    case 51: case 60: case 69: first = 5; break;
    case 52: case 61: case 70: first = 6; break;
    case 53: case 62: case 71: first = 7; break;
    case 54: case 63: case 72: first = 8; break;
    case 73: first = 0; second = 3; break;
    case 74: first = 1; second = 5; break;
    case 75: first = 2; second = 3; break;
    case 76: first = 3; second = 5; break;
    case 77: first = 4; second = 3; break;
    case 78: first = 5; second = 5; break;
    case 79: first = 6; second = 3; break;
    case 80: first = 7; second = 5; break;
    case 81: first = 8; second = 3; break;
    }
    if (first >= 0) {
        u8 *p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + first * 4);
        if (p) {
            q = *(u8 **)(p + 0x10);
            (*(u8 **)(q + 0x14))[0x19]++;
            p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + first * 4);
            p[0x1D + first]++;
            if (Player_HasGoldGloverTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 3) SimMatch_NoteGreatThrow(arg0, first);
            } else if (Player_HasAggressiveFieldingTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 2) SimMatch_NoteGreatThrow(arg0, first);
            } else if ((u32)SimMatch_RandBelow(arg0, 100) < 1) {
                SimMatch_NoteGreatThrow(arg0, first);
            }
        }
    }
    if (second >= 0) {
        u8 *p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + second * 4);
        if (p) {
            q = *(u8 **)(p + 0x10);
            (*(u8 **)(q + 0x14))[0x19]++;
            p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + second * 4);
            p[0x1D + second]++;
            if (Player_HasGoldGloverTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 3) SimMatch_NoteGreatThrow(arg0, second);
            } else if (Player_HasAggressiveFieldingTrait(*(void **)(q + 0xC))) {
                if ((u32)SimMatch_RandBelow(arg0, 100) < 2) SimMatch_NoteGreatThrow(arg0, second);
            } else if ((u32)SimMatch_RandBelow(arg0, 100) < 1) {
                SimMatch_NoteGreatThrow(arg0, second);
            }
        }
    }
}

/* Match worked out only with numbers: charges the error to the fielder and to his team. */
void SimMatch_CountError(u8 *arg0) {
    s32 idx = -1;
    switch (arg0[0xAEBD]) {
    case 0x6F:
        idx = 0;
        break;
    case 0x70:
        idx = 1;
        break;
    case 0x71:
        idx = 2;
        break;
    case 0x72:
        idx = 3;
        break;
    case 0x73:
        idx = 4;
        break;
    case 0x74:
        idx = 5;
        break;
    case 0x75:
        idx = 6;
        break;
    case 0x76:
        idx = 7;
        break;
    case 0x77:
        idx = 8;
        break;
    }
    if (idx != -1) {
        u8 *p = ((u8 *(*)[9])(arg0 + 0x9C50))[*(s32 *)(arg0 + 0xAEB4)][idx];
        if (p != 0) {
            u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
            q[0x1A]++;
            ((s32 *)(arg0 + 0x9CDC))[*(s32 *)(arg0 + 0xAEB4)]++;
            ((u8 *(*)[9])(arg0 + 0x9C50))[*(s32 *)(arg0 + 0xAEB4)][idx][0x26 + idx]++;
        }
    }
}

/* Match worked out only with numbers: charges a passed ball to the catcher. */
void SimMatch_CountPassedBall(u8 *arg0) {
    u8 *b = arg0 + 0x10000;
    u8 *p = *(u8 **)(b + *(s32 *)(b - 0x514C) * 0x24 - 0x63AC);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x1B] = q[0x1B] + 1;
    }
}
typedef struct I76EC74 { u8 pad0[0x10]; u8 *player; u8 stats[3][9]; u8 pad2F[5]; } I76EC74;
typedef struct G76EC74 { u8 pad0[0x8BC8]; I76EC74 items[2][40]; u8 pad9C08[0x9CAC - 0x9C08]; s32 count[2]; } G76EC74;
#pragma use_lmw_stmw off
/* Match worked out only with numbers: adds up the plays each man had at each position. */
void SimMatch_SumChances(u8 *arg0, s32 side) {
    s32 i;
    s32 k;

    for (i = 0; i < ((G76EC74 *)arg0)->count[side]; i++) {
        I76EC74 *p = &((G76EC74 *)arg0)->items[side][i];
        for (k = 0; k < 7; k++) {
            if (k != 6) {
                (*(u8 **)(p->player + 0x14))[0x1C + k] = p->stats[0][k] + p->stats[1][k] + p->stats[2][k];
            } else {
                (*(u8 **)(p->player + 0x14))[0x1C + k] = (p->stats[0][6] + p->stats[1][6] + p->stats[2][6])
                    + (p->stats[0][7] + p->stats[1][7] + p->stats[2][7])
                    + (p->stats[0][8] + p->stats[1][8] + p->stats[2][8]);
            }
        }
    }
}
#pragma use_lmw_stmw reset


/* Match worked out only with numbers: counts for the catcher a runner caught stealing. */
void SimMatch_CountRunnerCaught(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9C54 + *(s32 *)(arg0 + 0xAEB4) * 0x24);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x23] = q[0x23] + 1;
    }
}

/* Match worked out only with numbers: counts against the catcher a stolen base. */
void SimMatch_CountStealOnCatcher(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9C54 + *(s32 *)(arg0 + 0xAEB4) * 0x24);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        q[0x24] = q[0x24] + 1;
    }
}

/* Match worked out only with numbers: counts the turn if the pitcher is left-handed. */
void SimMatch_CountAtBatAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x25] = q[0x25] + 1;
    }
}

/* Match worked out only with numbers: counts the hit if the pitcher is left-handed. */
void SimMatch_CountHitAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x26] = q[0x26] + 1;
    }
}

/* Match worked out only with numbers: counts the home run if the pitcher is left-handed. */
void SimMatch_CountHomeRunAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x27] = q[0x27] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in if the pitcher is left-handed. */
void SimMatch_CountBattedInAgainstLeft(u8 *arg0) {
    extern u8 Player_GetThrowingHand(void *);
    if (Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC)) == 1) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x28] = q[0x28] + 1;
    }
}

/* Match worked out only with numbers: counts the turn with runners in scoring position. */
void SimMatch_CountAtBatWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x29] = q[0x29] + 1;
    }
}

/* Match worked out only with numbers: counts the hit with runners in scoring position. */
void SimMatch_CountHitWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2A] = q[0x2A] + 1;
    }
}

/* Match worked out only with numbers: counts the home run with runners in scoring position. */
void SimMatch_CountHomeRunWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2B] = q[0x2B] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in with runners in scoring position. */
void SimMatch_CountBattedInWithScoring(u8 *arg0) {
    if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2C] = q[0x2C] + 1;
    }
}

/* Match worked out only with numbers: counts the turn with the bases full. */
void SimMatch_CountAtBatBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2D] = q[0x2D] + 1;
    }
}

/* Match worked out only with numbers: counts the hit with the bases full. */
void SimMatch_CountHitBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2E] = q[0x2E] + 1;
    }
}

/* Match worked out only with numbers: counts the home run with the bases full. */
void SimMatch_CountHomeRunBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x2F] = q[0x2F] + 1;
    }
}

/* Match worked out only with numbers: counts the runs batted in with the bases full. */
void SimMatch_CountBattedInBasesFull(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    {
        u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10);
        u8 *q = *(u8 **)(p + 0x14);
        q[0x30] = q[0x30] + 1;
    }
}

/* Match worked out only with numbers: counts the hit if it came with the first pitch. */
void SimMatch_CountHitOnFirstPitch(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xAEB8) == 1) {
        u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
        q[0x31]++;
    }
}

/* Match worked out only with numbers: counts the runs batted in by a pinch hitter. */
void SimMatch_CountPinchBattedIn(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    ((u8 *)q)[0x32]++;
}

/* Match worked out only with numbers: notes a home run of the first batter of the match. */
void SimMatch_MarkLeadOffHomeRun(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    if (q->top == 0) return;
    if (q->v6 != 1) return;
    if (*(s32 *)(arg0 + 0x10000 + *(s32 *)(arg0 + 0x10000 - 0x5150) * 4 - 0x6344) != 0) return;
    *(u8 *)((u8 *)q + 0x33) |= 0x80;
}

/* Match worked out only with numbers: notes the hit that ended the match. */
void SimMatch_MarkWinningHit(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(arg0 + 0x10000 + *(s32 *)(arg0 + 0x10000 - 0x6340) * 4 - 0x63d4) + 0x10);
    q = *(u8 **)(q + 0x14);
    if (*(u8 *)(arg0 + 0x10000 - 0x5143) > 0x1a) return;
    q[0x33] |= 0x40;
}

void SimMatch_NoteWinningHomeRun(u8 *arg0);
/* Match worked out only with numbers: notes the home run that ended the match. */
void SimMatch_MarkWinningHomeRun(u8 *arg0) {
    u8 *q = *(u8 **)(*(u8 **)(arg0 + 0x10000 + *(s32 *)(arg0 + 0x10000 - 0x6340) * 4 - 0x63d4) + 0x10);
    q = *(u8 **)(q + 0x14);
    if (*(u8 *)(arg0 + 0x10000 - 0x5143) > 0x1a && *(u8 *)(arg0 + 0x10000 - 0x5143) < 0x1f) {
        q[0x33] |= 0x20;
        SimMatch_NoteWinningHomeRun(arg0);
    }
}

/* Match worked out only with numbers: notes that a pinch hitter batted. */
void SimMatch_MarkPinchAtBat(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f10 = 1;
}

/* Match worked out only with numbers: notes the hit of a pinch hitter. */
void SimMatch_MarkPinchHit(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f08 = 1;
}

/* Match worked out only with numbers: notes the home run of a pinch hitter. */
void SimMatch_MarkPinchHomeRun(u8 *arg0) {
    S76F4 *q = *(S76F4 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0x14);
    if (q->top) return;
    if (q->v6 != 1) return;
    q->f04 = 1;
}

void SimMatch_ClearHomeRunKind(u8 *arg0);
/* Match worked out only with numbers: writes in the batter's record what kind of home run it was. */
void SimMatch_StoreHomeRunKind(u8 *arg0) {
    typedef struct { u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; u8 b02 : 1; u8 b01 : 1; } Flags;
    typedef struct { u8 pad[0x9CF8]; u8 *cur; Flags f; } Obj;
    Obj *obj = (Obj *)arg0;
    u8 *q;
    if (!obj->f.b80) return;
    q = *(u8 **)(*(u8 **)(obj->cur + 0x10) + 0x14);
    if (q != 0) {
        if (obj->f.b10 && obj->f.b02 && obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x40;
        } else if (obj->f.b10 && obj->f.b02 && obj->f.b04) {
            q[0x34] |= 0x20;
        } else if (obj->f.b10 && obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x10;
        } else if (obj->f.b10 && obj->f.b08) {
            q[0x34] |= 0x8;
        } else if (obj->f.b04 && obj->f.b08) {
            q[0x34] |= 0x80;
        } else if (obj->f.b10) {
            q[0x34] |= 0x4;
        }
        if (obj->f.b40) {
            q[0x34] |= 0x1;
        } else if (obj->f.b20) {
            q[0x34] |= 0x2;
        }
    }
    SimMatch_ClearHomeRunKind(arg0);
}

/* Match worked out only with numbers: notes the position with which a player comes in. */
void SimMatch_SetPosition(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg0 + 0x10000 + arg1 * 0x820 + arg2 * 0x34 - 0x7428) + 0x14);
    if (p != 0 && p[0x36] == 0) {
        p[0x37] = arg3;
        p[0x36] = arg3;
    }
}

#pragma function_align 4
/* Match worked out only with numbers: notes the last position of the nine fielders. */
void SimMatch_StoreLastPositions(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 9; i++) {
        u8 *q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + arg1 * 0x24 + i * 4 + 0x10000 - 0x63B0) + 0x10) + 0x14);
        if (q[0x36] != 0) {
            q[0x37] = i + 1;
        }
    }
}
#pragma function_align reset
typedef struct I76F6F4 { u8 pad0[0x10]; u8 *unk10; u8 pad14[0x20]; } I76F6F4;
typedef struct S76F6F4 { u8 pad0[0x10]; u8 *unk10; u8 pad14[0x174]; } S76F6F4;
typedef struct Q76F6F4 { u8 b0, b1, b2, b3; u16 h4; u8 b6, b7, b8, b9, b10, b11, b12; } Q76F6F4;
typedef struct G76F6F4 {
    u8 pad0[0x1148];
    S76F6F4 slots[2][40];
    I76F6F4 items[2][40];
    u8 pad9C08[0x9CAC - 0x9C08];
    s32 countA[2];
    s32 countB[2];
} G76F6F4;
/* Match worked out only with numbers: gives points to the players who had a good day. */
void SimMatch_AddMerit(u8 *arg0, s32 side) {
    G76F6F4 *g = (G76F6F4 *)arg0;
    s32 i;
    for (i = 0; i < g->countB[side]; i++) {
        u8 *r = *(u8 **)(g->items[side][i].unk10 + 0x14);
        Q76F6F4 *q = *(Q76F6F4 **)(g->slots[side][i].unk10 + 0x18);
        if (q->h4 != 0) {
            if (q->b3 == 1) {
                if (q->b8 > 0xF && q->b10 < 3 && r[0x38] < 0xFF) {
                    r[0x38]++;
                }
            } else if (q->b3 == 3) {
                if (q->b8 > 3 && q->b10 == 0 && r[0x38] < 0xFF) {
                    r[0x38]++;
                }
            }
        }
    }
    for (i = 0; i < g->countA[side]; i++) {
        Q76F6F4 *q = *(Q76F6F4 **)(g->items[side][i].unk10 + 0x14);
        if (q->b7 >= 5 || q->b12 >= 5 || q->b10 >= 3) {
            Math_AddToCounter((u8 *)q + 0x38, 2);
        } else if (q->b7 >= 3 || q->b12 >= 3 || q->b10 >= 2) {
            Stats_AddOne((u8 *)q + 0x38);
        }
    }
}

/* Match worked out only with numbers: counts the turns in a row without a hit. */
void SimMatch_UpdateHitlessRun(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x6368);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        if (*(u8 *)(arg0 + 0x10000 - 0x5143) > 0x1E) {
            (*(u16 *)(q + 0x3A))++;
        } else {
            *(u16 *)(q + 0x3A) = 0;
        }
        if (*(u16 *)(q + 0x3C) < *(u16 *)(q + 0x3A)) {
            *(u16 *)(q + 0x3C) = *(u16 *)(q + 0x3A);
        }
    }
}

/* Match worked out only with numbers: counts the home runs in a row. */
void SimMatch_UpdateHomeRunRun(u8 *arg0) {
    u8 *q;
    if (*(u8 **)(arg0 + 0x10000 - 0x6368) != 0) {
        q = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6368) + 0x10) + 0x14);
        if (arg0[0xAEBD] >= 0x1B && arg0[0xAEBD] <= 0x1E) {
            q[0x3E]++;
        } else {
            q[0x3E] = 0;
        }
        if (q[0x3F] < q[0x3E]) {
            q[0x3F] = q[0x3E];
        }
    }
}

/* Match worked out only with numbers: notes the inning of a great play of the one who made the out. */
void SimMatch_NoteGreatCatch(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + arg1 * 4);
    if (p != 0) {
        *(u8 *)(*(u8 **)(*(u8 **)(p + 0x10) + 0x14) + 0x40) = *(s32 *)(arg0 + 0x10000 - 0x5160);
    }
}

/* Match worked out only with numbers: notes the inning of a great play of the one who threw. */
void SimMatch_NoteGreatThrow(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x63B0 + *(s32 *)(arg0 + 0x10000 - 0x514C) * 0x24 + arg1 * 4);
    if (p != 0) {
        *(u8 *)(*(u8 **)(*(u8 **)(p + 0x10) + 0x14) + 0x41) = *(s32 *)(arg0 + 0x10000 - 0x5160);
    }
}

/* Match worked out only with numbers: adds the result to the last eight of the batter. */
void SimMatch_LogResult(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x6368);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x41] = *(u8 *)(arg0 + 0x10000 - 0x5143);
        } else {
            q[0x42] = q[0x43];
            q[0x43] = q[0x44];
            q[0x44] = q[0x45];
            q[0x45] = q[0x46];
            q[0x46] = q[0x47];
            q[0x47] = q[0x48];
            q[0x48] = q[0x49];
            q[0x49] = *(u8 *)(arg0 + 0x10000 - 0x5143);
        }
    }
}

/* Match worked out only with numbers: adds the runs batted in to the last eight turns of the batter. */
void SimMatch_LogRuns(u8 *arg0, u8 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x6368);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x49] = arg1;
        } else {
            q[0x4A] = q[0x4B];
            q[0x4B] = q[0x4C];
            q[0x4C] = q[0x4D];
            q[0x4D] = q[0x4E];
            q[0x4E] = q[0x4F];
            q[0x4F] = q[0x50];
            q[0x50] = q[0x51];
            q[0x51] = arg1;
        }
    }
}

/* Match worked out only with numbers: adds the pitcher to the last eight turns of the batter. */
void SimMatch_LogPitcher(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x6368);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x14);
        u8 n = q[6];
        if (n < 9) {
            q[n + 0x51] = **(s32 **)(arg0 + 0x10000 - 0x6358);
        } else {
            q[0x52] = q[0x53];
            q[0x53] = q[0x54];
            q[0x54] = q[0x55];
            q[0x55] = q[0x56];
            q[0x56] = q[0x57];
            q[0x57] = q[0x58];
            q[0x58] = q[0x59];
            q[0x59] = **(s32 **)(arg0 + 0x10000 - 0x6358);
        }
    }
}

/* Match worked out only with numbers: forgets the kind of the last home run. */
void SimMatch_ClearHomeRunKind(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x6308, 0, 8);
}

/* Match worked out only with numbers: begins to note the kind of a home run. */
void SimMatch_StartHomeRunKind(u8 *arg0) {
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x80;
    *(u32 *)(arg0 + 0x10000 - 0x6308) = *(u32 *)(arg0 + 0x10000 - 0x6368);
}

/* Match worked out only with numbers: notes from which side the home run was hit. */
void SimMatch_NoteHomeRunSide(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6308) + 0x10) + 0xC));
    u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6358) + 0x10) + 0xC));
    if (a == 0 || (a == 2 && b == 1)) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x40;
    } else if (a == 1 || (a == 2 && b == 0)) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x20;
    }
}

/* Match worked out only with numbers: notes whether the home run was a pinch hitter's. */
void SimMatch_NotePinchHomeRun(u8 *arg0) {
    extern u8 Player_GetMainPosition(void *);
    u8 *p = *(u8 **)(*(u8 **)(arg0 + 0x10000 - 0x6308) + 0x10);
    u8 *q = *(u8 **)(p + 0x14);
    void *r = *(void **)(p + 0xC);
    if (((q[4] >> 7) & 1) == 0 && q[6] == 1 && Player_GetMainPosition(r) != 1) {
        *(u8 *)(arg0 + 0x10000 - 0x6304) |= 0x10;
    }
}

/* Match worked out only with numbers: notes whether the bases were full. */
void SimMatch_NoteGrandSlam(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    if (SimMatch_HasRunner(arg0, 1) == 0) return;
    if (SimMatch_HasRunner(arg0, 2) == 0) return;
    if (SimMatch_HasRunner(arg0, 3) == 0) return;
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 8;
}

/* Match worked out only with numbers: notes that the home run ended the match. */
void SimMatch_NoteWinningHomeRun(u8 *arg0) {
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 4;
}

/* Match worked out only with numbers: should note a home run that turns the score round, but never does. */
void SimMatch_NoteComebackHomeRun(u8 *arg0) {
    s32 a = *(s32 *)(arg0 + 0x10000 - 0x5150);
    s32 b = *(s32 *)(arg0 + 0x10000 - 0x514c);
    s32 x = *(s32 *)(arg0 + 0x10000 + a * 4 - 0x6314);
    s32 y = *(s32 *)(arg0 + 0x10000 + b * 4 - 0x6314);
    if (y <= x) return;
    if (y >= x) return;
    *(u8 *)(arg0 + 0x10000 - 0x6304) |= 2;
}

/* Match worked out only with numbers: forgets the play that put a team ahead. */
void SimMatch_ClearDecidingHit(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x5188, 0, 0x10);
    *(u8 *)(arg0 + 0x10000 - 0x5183) = 0xff;
}
typedef struct {
    u8 pad0[0x9C08];
    s32 *batters[2][9];
    u8 pad9C50[0x9CBC - 0x9C50];
    s32 turn[2];
    u8 pad9CC4[0x9CD4 - 0x9CC4];
    s32 score[2];
    u8 pad9CDC[0x9CEC - 0x9CDC];
    s32 runs[2];
    u8 pad9CF4[0xAE7D - 0x9CF4];
    u8 batter;
    u8 inning8;
    u8 side8;
    u8 kind;
    s8 bases;
    u8 pad82[2];
    u16 play16;
    u8 pad86[0xAEA0 - 0xAE86];
    s32 inning;
    s32 lastInning;
    u8 padA8[0xAEB0 - 0xAEA8];
    s32 side;
    s32 otherSide;
    u8 padB8[0xAEBD - 0xAEB8];
    u8 play;
} Match76FD68;
void SimMatch_StoreDecidingHit(u8 *arg0, s32 bases);
/* Match worked out only with numbers: notes who has put his team ahead and how. */
void SimMatch_NoteDecidingHit(u8 *arg0) {
    Match76FD68 *self = (Match76FD68 *)arg0;
    s32 bases;
    if (self->score[self->side] == self->score[self->otherSide]) {
        SimMatch_ClearDecidingHit(arg0);
        return;
    }
    if (self->score[self->side] >= self->score[self->otherSide] && self->runs[self->side] <= self->runs[self->otherSide]) {
        if (self->inning >= self->lastInning && self->side == 1 && self->score[0] < self->score[1]) {
            self->kind = 3;
        } else if (self->runs[self->side] < self->runs[self->otherSide]) {
            self->kind = 2;
        } else if (self->runs[self->side] == self->runs[self->otherSide]) {
            if (self->runs[self->side] > 0 || self->inning > 6) {
                self->kind = 1;
            } else {
                self->kind = 0;
            }
        }
        self->play16 = self->play;
        /* bases reached by the play that ended the game; -1 = none */
        if (self->play >= 0x1B && self->play <= 0x1D) {
            bases = 1;
        } else if (self->play == 0x24) {
            bases = 2;
        } else if (self->play >= 0x25 && self->play <= 0x36) {
            bases = -1;
        } else if (self->play >= 0x37 && self->play <= 0x3F) {
            bases = 2;
        } else if (self->play >= 0x40 && self->play <= 0x77) {
            bases = -1;
        } else if (self->play == 0x78) {
            bases = 2;
        } else if (self->play >= 0x79 && self->play <= 0x7E) {
            bases = -1;
        } else if (self->play >= 0x7F && self->play <= 0x82) {
            bases = 3;
        } else {
            bases = 0;
        }
        if (bases < 0) {
            SimMatch_ClearDecidingHit(arg0);
            return;
        }
        SimMatch_StoreDecidingHit(arg0, bases);
    }
}
/* Match worked out only with numbers: keeps the batter, the inning and the way of the play that put a team ahead. */
void SimMatch_StoreDecidingHit(u8 *arg0, s32 bases) {
    Match76FD68 *self = (Match76FD68 *)arg0;
    self->batter = *self->batters[self->side][self->turn[self->side]];
    self->inning8 = self->inning;
    self->side8 = self->side;
    self->bases = bases;
}



#pragma dont_inline on
typedef struct { u8 no[0x89C]; } List76FF28;
/* Notes who pitches now in the list of pitchers used: of both teams at the start, later of the one that defends. */
void SimMatch_NotePitcherUsed(void *arg0, s32 both) {
    Match768878 *self = (Match768878 *)arg0;
    s32 i;
    if (both != 0) {
        for (i = 0; i < 2; i++) {
            u8 *u = &((List76FF28 *)((u8 *)self + 0x7DC))[i].no[self->usedCount[i]];
            *u = self->pitcher[i][self->onMound[i]].no;
            self->usedCount[i]++;
        }
    } else {
        self->team[self->defense].used[self->usedCount[self->defense]] = self->pitcher[self->defense][self->onMound[self->defense]].no;
        self->usedCount[self->defense]++;
    }
}
#pragma dont_inline reset
extern s8 Player_GetRecoveryTrait(void *);
typedef struct F76FFE0 { u8 b0; u8 f80 : 1; u8 f40 : 1; u8 lo : 6; u8 pad2[2]; u16 h4; } F76FFE0;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: works out how tired each pitcher is left, by his pitches and his trait. */
void SimMatch_CalcPitcherFatigue(u8 *arg0, s32 side) {
    F76FFE0 *q;
    s32 i;
    void *x;
    s32 v;
    for (i = 0; i < *(s32 *)(arg0 + side * 4 + 0x9CB4); i++) {
        u8 *p = arg0 + side * 0x3D40 + i * 0x188;
        q = *(F76FFE0 **)(*(u8 **)(p + 0x1158) + 0x18);
        x = *(void **)(*(u8 **)(p + 0x1158) + 0xC);
        v = 0;
        if (q->f80) {
            if (q->h4 < 0x14) {
                v = 1;
            } else if (q->h4 < 0x28) {
                v = 2;
            } else if (q->h4 < 0x3C) {
                v = 3;
            } else {
                v = q->h4 < 0x50 ? 4 : 5;
            }
        }
        if (q->f40) {
            v++;
        }
        switch (Player_GetRecoveryTrait(x)) {
        case -1:
            v++;
            break;
        case 1:
            v--;
            break;
        }
        SimMatch_Clamp(arg0, &v, 0, 9);
        q->b0 = v;
    }
}
#pragma use_lmw_stmw reset


/* Match worked out only with numbers: tells whether a pitcher has already pitched. */
s32 SimMatch_HasPitched(void *arg0, H770 *arg1) {
    return arg1->f->a0 != 0;
}

/* Match worked out only with numbers: notes that the pitcher has pitched. */
void SimMatch_MarkPitched(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        (*(H770 **)(p + 0x10))->f->a0 = 1;
    }
}

void fn_1_770158(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        (*(H770 **)(p + 0x10))->f->a1 = (*(L770 **)(p + 0xC))->lo;
    }
}
void SimMatch_MarkSaveChance(void *arg0, H770 *arg1);
void SimMatch_MarkSave(void *arg0, H770 *arg1);
/* A new pitcher who comes in with a short lead can earn the save. */
#pragma ppc_iro_level 0
/* Match worked out only with numbers: notes that the new pitcher comes in to protect a small lead. */
void SimMatch_CheckSaveChance(Match768878 *self) {
    Pitcher768878 *p;
    s32 onFirst;
    s32 ours;
    s32 theirs;
    s32 limit;
    s32 runners;
    p = self->pitcher[self->defense] + self->onMound[self->defense];
    onFirst = SimMatch_HasRunner(self, 0);
    runners = onFirst;
    runners += SimMatch_HasRunner(self, 1);
    runners += SimMatch_HasRunner(self, 2);
    theirs = self->score[self->attack];
    ours = self->score[self->defense];
    if (ours <= (limit = theirs + 3) && ours > theirs && self->inning < 9) {
        SimMatch_MarkSaveChance(self, (H770 *)p->man);
    } else if ((runners == 1 && ours <= limit && ours > theirs) || (runners == 2 && ours <= theirs + 4 && ours > theirs)
        || (runners == 3 && ours <= theirs + 5 && ours > theirs)) {
        SimMatch_MarkSaveChance(self, (H770 *)p->man);
    }
}
#pragma ppc_iro_level reset


/* Match worked out only with numbers: notes that a pitcher has a chance of a save. */
void SimMatch_MarkSaveChance(void *arg0, H770 *arg1) {
    arg1->f->f20 = 1;
}

/* Match worked out only with numbers: notes the pitcher who finished the match. */
void SimMatch_MarkLastPitcher(void *arg0, H770 *arg1) {
    if (arg1 != 0) {
        arg1->f->f10 = 1;
    }
}

/* Match worked out only with numbers: tells whether a pitcher would win the match now. */
s32 SimMatch_IsWinner(void *arg0, H770 *arg1) {
    if (arg1 != 0) {
        return arg1->f->f08 != 0;
    }
    return 0;
}

/* Match worked out only with numbers: gives or takes the win from a pitcher. */
void SimMatch_SetWinner(void *arg0, H770 *arg1, s32 arg2) {
    arg1->f->f08 = arg2;
}

/* Match worked out only with numbers: gives or takes the loss from a pitcher. */
void SimMatch_SetLoser(void *arg0, H770 *arg1, s32 arg2) {
    ((G770 *)arg1->f)->b5 = arg2;
}

/* Match worked out only with numbers: notes a complete game. */
void SimMatch_MarkCompleteGame(void *arg0, H770 *arg1) {
    ((u8 *)arg1->f)[1] |= 2;
}

/* Match worked out only with numbers: notes a shutout. */
void SimMatch_MarkShutout(void *arg0, H770 *arg1) {
    ((u8 *)arg1->f)[1] |= 1;
}
extern void SimMatch_MarkSave(void *arg0, H770 *arg1);
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(1)
static inline s32 RunnerOn77036C(u8 *arg0, s32 base) { return SimMatch_HasRunner(arg0, base); }
/* Match worked out only with numbers: gives the save to the last pitcher if he did enough. */
void SimMatch_GiveSave(u8 *arg, s32 side) {
    u8 *arg0 = arg;
    u8 *p;
    u8 *q;
    s32 other = !side;
    s32 n;
    s32 b;
    s32 c;
    s32 a;

    q = arg0 + side * 0x3D40;
    p = q + ((s32 *)(arg0 + 0x9CCC))[side] * 0x188;
    if (((F770 *)(*(H770 **)(p + 0x1158))->f)->f08) {
        return;
    }
    n = RunnerOn77036C(arg0, 0);
    n += RunnerOn77036C(arg0, 1);
    n += RunnerOn77036C(arg0, 2);
    b = ((s32 *)(arg0 + 0x9CD4))[other];
    a = ((s32 *)(arg0 + 0x9CD4))[side];
    c = b + 3;
    if (a <= c && ((u8 *)(*(H770 **)(p + 0x1158))->f)[8] >= 3) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    } else if ((n == 1 && a <= c) || (n == 2 && a <= b + 4) || (n == 3 && a <= b + 5)) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    } else if (((u8 *)(*(H770 **)(p + 0x1158))->f)[8] >= 9) {
        SimMatch_MarkSave(arg0, *(H770 **)(p + 0x1158));
        ((void (*)(u8 *, H770 *))SimMatch_MarkSaveChance)(arg0, *(H770 **)(p + 0x1158));
    }
}
#pragma opt_propagation reset
#pragma inline_depth(0)
#pragma auto_inline reset
#pragma dont_inline reset


/* Match worked out only with numbers: notes a save. */
void SimMatch_MarkSave(void *arg0, H770 *arg1) {
    arg1->f->c0 = 1;
}
#pragma opt_propagation off
/* Match worked out only with numbers: notes with what lead and danger the new pitcher comes in, for the holds. */
void SimMatch_NoteLeadOnEntry(u8 *arg0) {
    u8 *q;
    u8 *p;
    s32 n;
    q = arg0 + *(s32 *)(arg0 + 0xAEB4) * 0x3D40;
    p = q + ((s32 *)(arg0 + 0x9CCC))[*(s32 *)(arg0 + 0xAEB4)] * 0x188;
    if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] > ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)]) {
        n = SimMatch_HasRunner(arg0, 1);
        n += SimMatch_HasRunner(arg0, 2);
        n += SimMatch_HasRunner(arg0, 3);
        if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 3) {
            p[0x115C] = 1;
        }
        if ((n == 1 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 3)
            || (n == 2 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 4)
            || (n == 3 && ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] <= ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] + 5)) {
            p[0x115D] = 1;
        }
        p[0x115E] = 1;
    }
}
#pragma opt_propagation reset
typedef struct F770670 { u8 pad0; u8 a0 : 1; u8 b25 : 1; u8 b26 : 1; u8 b27 : 1; u8 b28 : 1; u8 b29 : 1; u8 lo : 2; u8 c0 : 1; u8 pad2 : 7; u8 pad3[5]; u8 v8; } F770670;
typedef struct S770670 { u8 pad0[0x10]; u8 *unk10; u8 unk14, unk15, unk16; u8 pad17[0x171]; } S770670;
typedef struct G770670 { u8 pad0[0x1148]; S770670 list[2][40]; } G770670;
#pragma use_lmw_stmw on
/* Match worked out only with numbers: gives the holds to the relievers who kept the lead. */
void SimMatch_GiveHolds(u8 *arg0, s32 arg1) {
    void SimMatch_MarkHold(void *arg0, H770 *arg1);
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + arg1 * 4 + 0x9CB4); i++) {
        S770670 *p = &((G770670 *)arg0)->list[arg1][i];
        F770670 *q = *(F770670 **)(p->unk10 + 0x18);
        if (!q->b25 && !q->b28 && !q->b29 && !q->c0 && !q->b27 && q->v8 != 0) {
            if (p->unk14 != 0 && q->v8 >= 3) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
            if (p->unk15 != 0) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
            if (p->unk16 != 0 && q->v8 >= 9) {
                SimMatch_MarkHold(arg0, (H770 *)p->unk10);
            }
        }
    }
}
#pragma use_lmw_stmw reset



/* Match worked out only with numbers: notes a hold. */
void SimMatch_MarkHold(void *arg0, H770 *arg1) {
    arg1->f->c1 = 1;
}

/* Match worked out only with numbers: writes for each pitcher win, loss, save or hold. */
void SimMatch_StoreDecisions(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x3D40;
    s32 *n = (s32 *)(arg0 + arg1 * 4 + 0x9CB4);
    B7707 *q;
    s32 i;
    for (i = 0; i < *n; i++) {
        q = *(B7707 **)(*(u8 **)(p + 0x1158) + 0x18);
        if (q->f08) {
            q->v3 = 1;
        } else if (q->f04) {
            q->v3 = 2;
        } else if (q->f80) {
            q->v3 = 3;
        } else if (q->f40) {
            q->v3 = 4;
        } else {
            q->v3 = 0;
        }
        p += 0x188;
    }
}
#pragma dont_inline on
typedef struct { u8 pad[0xc]; s32 xc; u8 pad10[8]; u8 *x18; } A770828;
typedef struct { u8 pad[0x10]; A770828 *x10; } B770828;
void SimMatch_CountBalls(u8 *arg0, u16 arg1);
/* Match worked out only with numbers: adds the pitches of the batter to the pitcher and a part of them as balls. */
void SimMatch_CountPitches(u8 *p, s32 n) {
    s32 v;
    s32 m;

    if (*(B770828 **)(p + 0x10000 - 0x6358) != 0) {
        *(u16 *)((*(B770828 **)(p + 0x10000 - 0x6358))->x10->x18 + 4) = *(u16 *)((*(B770828 **)(p + 0x10000 - 0x6358))->x10->x18 + 4) + n;
    }
    v = Player_GetControl((*(B770828 **)(p + 0x10000 - 0x6358))->x10->xc);
    if (v > 140) m = 0.8 * n;
    else if (v > 120) m = 0.7 * n;
    else if (v > 100) m = 0.6 * n;
    else if (v > 800) m = 0.5 * n;
    else if (v > 60) m = 0.4 * n;
    else m = 0.3 * n;
    ((void (*)(u8 *, s32))SimMatch_CountBalls)(p, m);
}
#pragma dont_inline reset

typedef struct E7709E8 { s32 a; s32 b; s32 c; } E7709E8;
/* Match worked out only with numbers: writes in the log which pitch ended the turn. */
void SimMatch_LogLastPitch(u8 *self) {
    s32 Player_GetPitchMixTrait();
    s32 n;
    s32 r;
    s32 limit;
    s32 m;
    if (*(u8 **)(self + 0x9ca8) != 0) {
        limit = 0x32;
        n = *(s32 *)(self + 0xae98 + *(s32 *)(self + 0xaeb0) * 4);
        switch ((s8)((s32 (*)(s32))Player_GetPitchMixTrait)(*(s32 *)(*(u8 **)(*(u8 **)(self + 0x9ca8) + 0x10) + 0xc))) {
        case -1:
            limit = 0x41;
            break;
        case 1:
            limit = 0x23;
            break;
        }
        m = self[0xaebd];
        if (m == 0x23) {
            ((E7709E8 *)(self + 0xa278))[n].a = 1;
        } else if (SimMatch_RandBelow(self, 0x64) < limit) {
            if (*(s32 *)(*(u8 **)(self + 0x9ca8) + 0x184) <= 0) {
                ((E7709E8 *)(self + 0xa278))[n].a = 1;
            } else {
                ((E7709E8 *)(self + 0xa278))[n].a = *(s32 *)(*(u8 **)(self + 0x9ca8) + SimMatch_RandBelow(self, *(s32 *)(*(u8 **)(self + 0x9ca8) + 0x184)) * 4 + 0x18);
            }
        } else {
            ((E7709E8 *)(self + 0xa278))[n].a = 1;
        }
        ((E7709E8 *)(self + 0xa278))[n].b = self[0xaebd];
        ((E7709E8 *)(self + 0xa278))[n].c = **(s32 **)(self + 0x9ca8);
    }
}


void SimMatch_UpdateOutRun(u8 *arg0, s32 arg1);
void SimMatch_CountFielderOuts(u8 *arg0, s32 arg1);
void SimMatch_CountOutsOfLeft(u8 *arg0, s32 arg1);
/* Match worked out only with numbers: adds balls to the pitcher. */
void SimMatch_CountBalls(u8 *arg0, u16 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        *(u16 *)(q + 6) += arg1;
    }
}

/* Match worked out only with numbers: adds outs to the pitcher. */
void SimMatch_CountPitcherOuts(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[8] = q[8] + arg1;
        SimMatch_UpdateOutRun(arg0, arg1);
        if (arg2 == 0) {
            SimMatch_CountOutsOfLeft(arg0, arg1);
        }
    }
    SimMatch_CountFielderOuts(arg0, arg1);
}

/* Match worked out only with numbers: notes the outs against left-handed batters. */
void SimMatch_CountOutsOfLeft(u8 *arg0, s32 arg1) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[9] = arg1;
        }
    }
}

/* Match worked out only with numbers: charges a run to the pitcher who let the runner on. */
void SimMatch_CountRunAllowed(u8 *arg0, u8 *arg1) {
    (*(u8 **)(arg1 + 0x18))[0xB]++;
}

/* Match worked out only with numbers: charges an earned run to that pitcher. */
void SimMatch_CountEarnedRun(u8 *arg0, u8 *arg1) {
    (*(u8 **)(arg1 + 0x18))[0xA]++;
}

/* Match worked out only with numbers: counts a hit against the pitcher. */
void SimMatch_CountHitAllowed(u8 *arg0) {
    extern void SimMatch_CountHitOfLeft(u8 *);
    extern void SimMatch_CountHitInDanger(u8 *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xC]++;
        SimMatch_CountHitOfLeft(arg0);
        SimMatch_CountHitInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts a double against the pitcher. */
void SimMatch_CountDoubleAllowed(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xD]++;
    }
}

/* Match worked out only with numbers: counts a triple against the pitcher. */
void SimMatch_CountTripleAllowed(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xE]++;
    }
}

/* Match worked out only with numbers: counts a home run against the pitcher. */
void SimMatch_CountHomeRunAllowed(u8 *arg0) {
    extern void SimMatch_CountHomeRunOfLeft(u8 *);
    extern void SimMatch_CountHomeRunInDanger(u8 *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0xF]++;
        SimMatch_CountHomeRunOfLeft(arg0);
        SimMatch_CountHomeRunInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts a strikeout for the pitcher. */
void SimMatch_CountStrikeoutPitched(u8 *arg0) {
    extern void SimMatch_CountStrikeoutOfLeft(u8 *);
    extern void SimMatch_CountStrikeoutInDanger(u8 *);
    extern void SimMatch_NoteStrikeoutInning(u8 *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x10]++;
        SimMatch_CountStrikeoutOfLeft(arg0);
        SimMatch_CountStrikeoutInDanger(arg0);
        SimMatch_NoteStrikeoutInning(arg0);
    }
}

/* Match worked out only with numbers: counts a walk against the pitcher. */
void SimMatch_CountWalkAllowed(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x11]++;
    }
}

/* Match worked out only with numbers: counts a hit batter against the pitcher. */
void SimMatch_CountHitBatter(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x12]++;
    }
}

/* Match worked out only with numbers: counts a wild pitch and moves every runner up one base. */
void SimMatch_ApplyWildPitch(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    extern void SimMatch_ScoreRunner();
    extern void SimMatch_MoveRunner(void *, s32, s32);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x13]++;
        if (SimMatch_HasRunner(arg0, 3) != 0) {
            SimMatch_ScoreRunner(arg0, 3);
        }
        SimMatch_MoveRunner(arg0, 2, 3);
        SimMatch_MoveRunner(arg0, 1, 2);
    }
}

/* Match worked out only with numbers: counts an out on the ground for the pitcher. */
void SimMatch_CountGrounderPitched(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x14]++;
    }
}

/* Match worked out only with numbers: counts a fly out for the pitcher. */
void SimMatch_CountFlyPitched(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x15]++;
    }
}

extern void SimMatch_ClearBase(u8 *, s32);
#pragma dont_inline on
/* Match worked out only with numbers: counts a pickoff and takes the runner off the base. */
void SimMatch_ApplyPickoff(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x16]++;
        SimMatch_AddOuts(arg0, 1, 1);
        SimMatch_ClearBase(arg0, arg1);
    }
}
#pragma dont_inline reset

/* Match worked out only with numbers: counts a stolen base against the pitcher. */
void SimMatch_CountStealAllowed(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x17]++;
    }
}

/* Match worked out only with numbers: counts for the pitcher a runner caught stealing. */
void SimMatch_CountCaughtByPitcher(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x18]++;
    }
}

/* Match worked out only with numbers: counts a batter for the pitcher. */
void SimMatch_CountBatterFaced(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x19]++;
    }
}

/* Match worked out only with numbers: counts an at-bat against the pitcher unless it was a walk, a hit batter or a
   sacrifice. */
void SimMatch_CheckAtBatAgainst(u8 *arg0) {
    if (*(u8 **)(arg0 + 0x9CA8) != 0) {
        u32 b = *(u8 *)(arg0 + 0xAEBD);
        if (b - 0x79 <= 9 || b - 0x2E <= 8 || b - 0x1F <= 1) {
            return;
        }
        SimMatch_CountAtBatAgainst(arg0);
    }
}


/* Match worked out only with numbers: counts an at-bat against the pitcher. */
void SimMatch_CountAtBatAgainst(u8 *arg0) {
    extern void SimMatch_CountAtBatOfLeft(u8 *);
    extern void SimMatch_CountAtBatInDanger(u8 *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        q[0x1A]++;
        SimMatch_CountAtBatOfLeft(arg0);
        SimMatch_CountAtBatInDanger(arg0);
    }
}

/* Match worked out only with numbers: counts an at-bat of a left-handed batter. */
void SimMatch_CountAtBatOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1B]++;
        }
    }
}

/* Match worked out only with numbers: counts a hit of a left-handed batter. */
void SimMatch_CountHitOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1C]++;
        }
    }
}

/* Match worked out only with numbers: counts a home run of a left-handed batter. */
void SimMatch_CountHomeRunOfLeft(u8 *arg0) {
    extern u8 Player_GetBattingSide(void *);
    extern u8 Player_GetThrowingHand(void *);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1D]++;
        }
    }
}

extern u8 Player_GetBattingSide(void *);
extern u8 Player_GetThrowingHand(void *);
/* Match worked out only with numbers: counts a strikeout of a left-handed batter. */
void SimMatch_CountStrikeoutOfLeft(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        u8 a = Player_GetBattingSide(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9C98) + 0x10) + 0xC));
        u8 b = Player_GetThrowingHand(*(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0xC));
        if (a == 1 || (a == 2 && b == 0)) {
            q[0x1E]++;
        }
    }
}

/* Match worked out only with numbers: counts an at-bat against the pitcher with runners in scoring position. */
void SimMatch_CountAtBatInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x1F]++;
        }
    }
}

void SimMatch_CountAtBatOfLeft(u8 *arg0);
void SimMatch_CountAtBatInDanger(u8 *arg0);
/* Match worked out only with numbers: counts a hit against the pitcher with runners in scoring position. */
void SimMatch_CountHitInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x20]++;
        }
    }
}

/* Match worked out only with numbers: counts a home run against the pitcher with runners in scoring position. */
void SimMatch_CountHomeRunInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x21]++;
        }
    }
}

/* Match worked out only with numbers: counts a strikeout with runners in scoring position. */
void SimMatch_CountStrikeoutInDanger(u8 *arg0) {
    extern s32 SimMatch_HasRunner(void *, s32);
    u8 *p = *(u8 **)(arg0 + 0x9CA8);
    if (p != 0) {
        u8 *q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
        if (SimMatch_HasRunner(arg0, 2) != 0 || SimMatch_HasRunner(arg0, 3) != 0) {
            q[0x22]++;
        }
    }
}

/* Match worked out only with numbers: notes by how many runs his team was ahead when a pitcher came in. */
void SimMatch_StoreLeadOnEntry(void *arg0) {
    struct Player7714F0 {
        u8 *ptr;
        u8 pad[0x184];
    };
    struct Team7714F0 {
        struct Player7714F0 players[40];
    };
    struct Game7714F0 {
        u8 pad0[0x1158];
        struct Team7714F0 teams[2];
        u8 pad1[0x10F4];
        s32 curIdx[2];
        s32 scores[2];
        u8 pad2[0x11D4];
        s32 teamB;
        s32 teamA;
    };
    struct Game7714F0 *g = (struct Game7714F0 *)arg0;
    u8 *p = *(u8 **)(g->teams[g->teamA].players[g->curIdx[g->teamA]].ptr + 0x18);
    p[0x23] = g->scores[g->teamA] - g->scores[g->teamB];
}

extern s32 SimMatch_HasRunner(void *, s32);
/* Match worked out only with numbers: counts the strikeouts in a row. */
void SimMatch_UpdateStrikeoutRun(u8 *arg0) {
    u8 *p = *(u8 **)(*(u8 **)(*(u8 **)(arg0 + 0x9CA8) + 0x10) + 0x18);
    if (p[0x25] == 0) {
        if (arg0[0xAEBD] == 0x6D || arg0[0xAEBD] == 0x6E) {
            p[0x24]++;
        }
    } else {
        if ((arg0[0xAEBD] == 0x6D || arg0[0xAEBD] == 0x6E) &&
            (arg0[0xAEBE] == 0x6D || arg0[0xAEBE] == 0x6E)) {
            p[0x24]++;
        }
    }
    if (p[0x25] < p[0x24]) {
        p[0x25] = p[0x24];
    }
}

/* Match worked out only with numbers: counts the outs in a row. */
void SimMatch_UpdateOutRun(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10000 - 0x6358);
    u16 v;
    u8 *q;
    if (!p) return;
    q = *(u8 **)(*(u8 **)(p + 0x10) + 0x18);
    if (q[0xb] == 0) return;
    v = *(u16 *)(q + 0x26) + arg1;
    *(u16 *)(q + 0x26) = v;
    if (*(u16 *)(q + 0x28) < v) *(u16 *)(q + 0x28) = v;
}

/* Match worked out only with numbers: notes in which inning there was a strikeout. */
void SimMatch_NoteStrikeoutInning(u8 *arg0) {
    s32 *p = *(s32 **)(arg0 + 0x10000 - 0x6358);
    s32 *q;
    if (p == 0) return;
    q = *(s32 **)((u8 *)*(s32 **)((u8 *)p + 0x10) + 0x18);
    q[0x2c / 4] |= 1 << *(s32 *)(arg0 + 0x10000 - 0x5160);
}

/* Match worked out only with numbers: forgets the best pitcher of the match. */
void SimMatch_ClearBestPitcher(u8 *arg0) {
    memset(arg0 + 0x10000 - 0x5178, 0, 0x10);
    *(u8 *)(arg0 + 0x10000 - 0x5173) = 0xff;
}
#pragma function_align 4
typedef struct {
    u8 x0, x1, x2;
    u8 pad3[5];
    u8 x8, x9, xa, xb, xc;
    u8 padd[4];
    u8 x11, x12;
    u8 pad13[7];
    u8 x1a;
} P77168C;
typedef struct { u8 pad[0x18]; P77168C *p; } O77168C;
typedef struct { u8 pad0[0x18]; O77168C *o; u8 pad[0x16c]; } U77168C;
typedef struct { u8 pad[0x14]; P77168C *q; } R77168C;
typedef struct { u8 pad[0xc]; R77168C *p; u8 rest[0x24]; } E77168C;
typedef struct { U77168C u[40]; } T77168C;
typedef struct {
    u8 pad1[0x8BCC];
    E77168C e[2][40];
    u8 pad2[0x9CAC - 0x8BCC - 0x1040];
    s32 count[2];
    u8 pad3[0x9CB4 - 0x9CB4];
} H77168C;
typedef struct {
    u8 pad0[0x1140];
    T77168C t[2];
    u8 pad1[0x8BCC - 0x1140 - 0x7A80];
    E77168C e[2][40];
    u8 pad2[0x9CAC - 0x8BCC - 0x1040];
    s32 count[2];
    s32 count2[2];
    u8 pad3[0x9CD4 - 0x9CBC];
    s32 score[2];
    u8 pad4[0xAE8C - 0x9CDC];
    u8 type;
    u8 arg;
    u8 padA[2];
    u8 b;
    u8 af;
    u8 ae92;
    u8 pad5[0xAEA4 - 0xAE93];
    s32 inning;
} S77168C;
/* Match worked out only with numbers: chooses the pitcher of the winning team who did best and why. */
void SimMatch_PickBestPitcher(u8 * self_, s32 side) {
    S77168C * self = (S77168C *)self_;
    s32 other;
    P77168C *p;
    s32 diff;
    P77168C *q;
    p = self->t[side].u[0].o->p;
    other = !side;

    if (self->inning > 6 && p != 0 && ((p->x1 >> 1) & 1)) {
        if (p->x11 == 0 && p->x12 == 0) {
            if (p->x1 & 1) {
                if (((p->x1 >> 3) & 1) && p->xc == 0) {
                    u8 v = 0;
                    s32 i;
                    for (i = 0; i < self->count[side]; i++) {
                        P77168C *q = self->e[side][i].p->q;
                        if (q != 0) {
                            v = q->x1a;
                        }
                    }
                    if (v == 0) {
                        self->type = 0;
                        self->arg = 0;
                    } else {
                        self->type = 1;
                        self->arg = 0;
                    }
                } else {
                    self->type = 3;
                    self->b = 0;
                    self->arg = 0;
                }
            } else {
                self->type = 3;
                self->b = 1;
                self->arg = 0;
            }
        } else {
            if (((u8 *)p)[1] & 1) {
                self->type = 2;
                self->b = 0;
                self->arg = 0;
                self->af = p->xc;
            } else {
                self->type = 2;
                self->b = 1;
                self->arg = 0;
                self->af = p->xc;
            }
        }
    }
    if (self->arg != 0xff) {
        return;
    }
    diff = self->score[side] - self->score[other];
    if (diff < 3) {
        s32 i;
        for (i = 1; i < self->count2[side]; i++) {
            q = self->t[side].u[i].o->p;
            if (q != 0 && ((q->x1 >> 7) & 1)) {
                if (((q->x1 >> 3) & 1) && q->xb <= 1) {
                    self->type = 5;
                    self->arg = i;
                    self->ae92 = diff;
                    break;
                }
                if (((q->x2 >> 7) & 1) && q->xb == 0 && q->x8 >= 3) {
                    self->type = 5;
                    self->arg = i;
                    self->ae92 = diff;
                    break;
                }
            }
        }
    }
    if (self->arg != 0xff) {
        return;
    }
    {
        s32 i;
    for (i = 0; i < self->count2[side]; i++) {
        q = self->t[side].u[i].o->p;
        if (q != 0 && ((q->x1 >> 7) & 1) && ((q->x1 >> 3) & 1) && q->xb <= 3 && q->x8 >= 0x12) {
            self->type = 4;
            self->arg = i;
            self->ae92 = q->xb;
            break;
        }
    }
    }
    if (self->arg != 0xff) {
        return;
    }
    {
        s32 i;
    for (i = 0; i < self->count2[side]; i++) {
        q = self->t[side].u[i].o->p;
        if (q != 0 && ((q->x1 >> 3) & 1)) {
            self->type = 6;
            self->arg = i;
            break;
        }
    }
    }
    if (self->arg != 0xff) {
        return;
    }
    self->arg = 0;
}
#pragma function_align reset

/* Match worked out only with numbers: compares batter and pitcher in one number, with the inning and the score. */
s32 SimMatch_CalcEdge(u8 *arg0) {
    s32 diff = ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] - ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)];
    s32 v = (*(s32 *)(*(u8 **)(arg0 + 0x9C98) + 4) - *(s32 *)(*(u8 **)(arg0 + 0x9CA8) + 4) + 0xFF) >> 1;
    if (*(s32 *)(arg0 + 0xAEA0) > 9) {
        v += (*(s32 *)(arg0 + 0xAEA0) + 0x29) * 8;
    } else if (SimMatch_IsBattingSideAhead(arg0)) {
        v -= diff << 4;
    } else if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] > 14 || ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] > 14) {
        v -= 200;
    } else if (((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB0)] >= 10 || ((s32 *)(arg0 + 0x9CD4))[*(s32 *)(arg0 + 0xAEB4)] >= 10) {
        v -= diff << 4;
    }
    SimMatch_Clamp(arg0, &v, 0, 0xFF);
    return v;
}


#pragma cplusplus on
#pragma opt_dead_assignments off
/* seeds the random numbers (the four words at 0xAEC0) */
extern "C" void SimMatch_SeedRandom(void *arg0, u32 arg1) {
    u32 mul = 0x6C078965;
    u8 *const &base = (u8 *)arg0 + 0x10000;
#define SEED(i) (*(u32 *)(base - 0x5140 + (i) * 4))
    const u32 &x0 = arg1 ^ (arg1 >> 30);
    SEED(0) = x0 * mul + 1;
    const u32 &x1 = SEED(0) ^ (SEED(0) >> 30);
    SEED(1) = x1 * mul + 2;
    const u32 &x2 = SEED(1) ^ (SEED(1) >> 30);
    SEED(2) = x2 * mul + 3;
    const u32 &x3 = SEED(2) ^ (SEED(2) >> 30);
    SEED(3) = x3 * mul + 4;
#undef SEED
}
#pragma opt_dead_assignments reset
#pragma cplusplus reset

/* Random numbers (xorshift, four words of state): one from 0 to `range` - 1. */
s32 SimMatch_RandBelow(void *arg0, s32 range) {
    Match768878 *self = (Match768878 *)arg0;
    u32 t = self->seed[0]; u32 w = self->seed[3]; t ^= t << 11;
    self->seed[0] = self->seed[1];
    self->seed[1] = self->seed[2];
    self->seed[2] = w;
    t ^= t >> 8; w ^= w >> 19; w ^= t; self->seed[3] = w;
    return w % (u32)range;
}

s32 SimMatch_RandBelow(void *, s32);
int PracticeTask_DestroySteps(int, int);
/* Match worked out only with numbers: keeps a number between two limits. */
void SimMatch_Clamp(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (*arg1 < arg2) {
        *arg1 = arg2;
    } else if (*arg1 > arg3) {
        *arg1 = arg3;
    }
}

/* Match worked out only with numbers: gives a random number between two, both included. */
s32 SimMatch_RandBetween(void *arg0, s32 arg1, s32 arg2) {
    return arg1 + SimMatch_RandBelow(arg0, arg2 - arg1 + 1);
}

#pragma cplusplus on
struct Unk771C44Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
};

const s32 lbl_1_rodata_4E170[2] = { 0, 0 };
void *lbl_1_data_16A738[4] = { 0, 0, (void *)SimMatch_Destroy, 0 };
s8 lbl_1_bss_25A18;
V766570 * gSimMatch;
