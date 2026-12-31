/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct VT716F34 { void *pad[5]; s32 (*f14)(void *, s32); } VT716F34;
typedef struct O716F34 { VT716F34 *vt; } O716F34;
#pragma cplusplus on
struct V716F34 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); };
#pragma cplusplus reset
typedef struct F770 { u8 pad0; u8 a0 : 1; u8 a1 : 1; u8 f20 : 1; u8 f10 : 1; u8 f08 : 1; u8 a5 : 3; } F770;
typedef struct H770 { u8 pad[0x18]; F770 *f; } H770;
#include "FCE6CWidget.h"
/*P*/ void Batter_UpdateAfterCall(void);
/*P*/ u8 fn_1_73594C(void);
/*P*/ u8 fn_1_735994(void);
/*P*/ u8 fn_1_735A00(void);
/*P*/ u8 fn_1_735A4C(void);
/*P*/ void AtBat_NotifyPitcher(void *arg0);
/*P*/ void AtBat_StartDelivery(void);
/*P*/ void Defense_ResetFormation(void);
/*P*/ void AtBat_CheckPitcherChange(void);
/*P*/ void *fn_1_73BECC(void);
/*P*/ void AtBat_EndWarmUp(void);
/*P*/ void AtBat_ResetForBatter(void);
/*P*/ void AtBat_CenterCursors(void);
/*P*/ void AtBat_PlacePlayers(void);
/*P*/ int fn_1_73CA60(void);
/*P*/ void AtBat_LaunchPitch(void);
/*P*/ void AtBat_TryStartSteal(void);
/*P*/ void Bases_CountStealsDuringPickoff(void);
/*P*/ u8 Match_IsOutTheLast(void);
/*P*/ void Play_StartFromAtBat(void);
/*P*/ u8 Match_IsStarterPitching(void);
/*P*/ void AtBat_LeaveForNext(void);
/*P*/ void fn_1_738898(u8 *arg0, u8 arg1);
/*P*/ void AtBat_PickReleaseDelay(void);
/*P*/ void AtBat_StartWindup(void);
/*P*/ void fn_1_73CF84(void);
/*P*/ void AtBat_StartStepOff(void);
/*P*/ void AtBat_NotifyLongHit(void);
/*P*/ void AtBat_StartRunnersMoving(void);
/*P*/ void AtBat_CatchPitch(void);
/*P*/ void AtBat_MoveLooseBat(void);
/*P*/ void AtBat_PrepareWarmUpPitch(void);
/*P*/ void AtBat_KeepPitchout(void);
/*P*/ s32 AtBat_HasPitcherPitched(void);
u8 fn_1_73594C(void);
u8 Match_IsLastPossibleInning(void);
void AtBat_NotifyPitcher(void *arg0);
typedef struct V4_7556B4 { f32 x, y, z, w; } V4_7556B4;
typedef struct PitchRecord { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord;
typedef struct PitchLog { PitchRecord rec[300]; s32 count; } PitchLog;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog log[2]; } PitchView;
typedef struct Rec71F0FC { u8 x0[0x17A]; u8 x17A[0x17A]; u8 x2F4[0x763]; } Rec71F0FC;
typedef struct RecView71F0FC { u8 x0; Rec71F0FC rec[2][41]; } RecView71F0FC;
typedef struct Batter71F0FC { u8 no; } Batter71F0FC;
typedef struct BatterView71F0FC { u8 pad[0x3864A]; Batter71F0FC batter[2]; } BatterView71F0FC;
typedef struct BatterNest71F0FC { u8 pad[0x30000]; struct { u8 pad[0x864A]; u8 batter[2]; } sub; } BatterNest71F0FC;
typedef struct LineupSlot { u8 flags; u8 player; u8 position; u8 pad3[3]; } LineupSlot;
typedef struct LineupPlayer { u8 pad0[0x14]; u8 *info; u8 pad18[0x14]; } LineupPlayer;
typedef struct LineupTeam { u8 pad0[7]; LineupSlot slots[40]; u8 padF7; LineupPlayer players[1]; } LineupTeam;
typedef struct BatterSlots { u8 pad[0x7598]; u8 current[2]; u8 next[2]; u8 pad759C[0x144]; u8 zoneCount[13]; u8 pad76ED[0xF5D]; u8 atBat[2]; } BatterSlots;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern const f32 lbl_1_rodata_47CA0[];
extern const s32 s_ballCall[];
extern void Replay_Get(void);
extern const f32 cursorStep_46548[];
extern u8 Batter_IsRecentering(void);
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
extern const f32 lbl_1_rodata_47C18[][3];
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
extern u8 lbl_1_rodata_4D468[];
extern void *lbl_1_data_169110[];
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct S740630 { u8 pad[0x18]; u8 f18; } S740630;
extern void (*gCpuStealSteps[])(void);
extern u8 aimSpread_478C4[];
extern f32 lbl_1_rodata_474D8;
extern u8 CpuRun_DecideSteal(void);
extern u8 Player_GetPitchType(void *, u8);
extern u8 Match_IsOver(void);
extern void Stats_AddOne(void *);
extern void Math_CountUp(void *);
extern void QuickPlay_SetStep(int);
typedef u16 Arg743014;
extern void PitchLog_SetResult(Arg743014);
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
extern u32 lbl_1_data_16A738[4];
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
extern u8 Player_GetPower(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetRunSpeed(void *);
extern s8 Player_GetStealTacticTrait(void *);
extern s8 Player_GetStealingTrait(void *);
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
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern s32 Pitch_GetZoneRow(f32);
extern s32 Pitch_GetZoneColumn(s32, f32);
extern f32 lbl_1_rodata_466F4;
extern u8 *gGameState;
extern u8 Batter_IsSwingDone(void);
extern void Batter_PickSwingFinish(void);
extern void *RemoteShake_Get(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern void Lineup_BringInFielder(u32, u32);
extern void Lineup_BringInPinchHitter(u32, u32);
typedef struct LineupEntry71FD64 { u8 flags; u8 player; u8 pad[4]; } LineupEntry71FD64;
extern void (*gQuickPlaySubstitutions[])(void);
extern u8 **lbl_1_bss_12068;
extern void BatterPanel_SetData(void *, s32, s32, u16, u16, u16, s32, s32, s32, s32, s32, s32);
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern u8 *fn_1_18DDE8(void *, u32);
extern u8 CpuPitch_PickSlotByStrength(s32);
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
extern s32 QuickPlay_IsSoftTosser();
extern s8 Player_HasToughOutTrait(void *);
extern void (*gQuickPlayGuessedSwings[])(void);
extern f32 lbl_1_rodata_46C04;
extern f32 lbl_1_rodata_46FB0;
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
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_HasOppositeFieldTrait(void *);
extern s32 Bases_CountAtPitch(void);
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
extern u8 lbl_1_rodata_46488[68];
void Scene_SetFiles(void *, void *, s32);
extern void *LogoScene_Create(void *);
extern void BootScene_Destroy(void *);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);
extern u8 lbl_1_data_1679E0[];

#pragma cplusplus on

#pragma cplusplus reset

extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void *Engine_GetRootNode(void);
extern void Screen_AttachNode(void *, void *);
extern void Camera_SetClearsColor(void *, s32);
extern void Math_SetFourOnes(f32 *);
extern void Color_SetFromInts(f32 *, s32, s32, s32, s32);
extern void Camera_SetClearColor(void *, f32 *);
void LogoScene_BuildPicture(u8 *arg0);
extern void Fade_SetColor(s32, s32, s32);
extern void Fade_StartTo(f32);
extern void ModelFiles_Get(void);
extern void ModelFiles_RequestBasics(void);
extern const f32 lbl_1_rodata_46494;

extern s32 fn_1_8B374(void *);
extern s32 ModelFiles_IsBasicsReady(void);
extern const u8 lbl_1_rodata_46490[];
s32 LogoScene_ShowLogo(u8 *arg0, s32 arg1);
int LogoScene_IsFadeInDone(u8 *arg0);
s32 LogoScene_WaitLogo(u8 *arg0, u32 arg1);
int LogoScene_IsFadeOutDone(u8 *arg0);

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

extern int Fade_IsRunning();
#pragma cplusplus on

#pragma cplusplus reset

extern void *Engine_GetPad(void);
extern void *PadManager_GetMergedPad(void *, s32);
extern s32 MergedPad_IsGcPadConnected(void *);
extern void ***PadManager_GetGcPad(void *, s32);
extern void *PadManager_GetRemote(void *, s32);
extern s32 Remote_GetDeviceKind(void *);
extern void Input_SetControllerType(s32, s32);
#pragma cplusplus on

#pragma cplusplus reset
void *OpeningMovieScene_Create(void *arg0);

extern u8 lbl_1_rodata_46538[68];

#pragma dont_inline on

extern u8 fn_1_17C268(void);
extern s32 Match_GetBattingPlayer(void);
extern s8 Player_GetHeavyBallTrait(s32);
extern void CpuSub_UpdatePitcher(void);
extern s32 Rand_TestChance(f32);
extern f32 Math_ClampFloat(f32, f32, f32);
extern void Bat_HideCursor();
extern void Bat_RefreshCursor(void *);
extern void Bat_SetContactCursor(void *);
extern f32 Math_AtanDegrees(f32);
extern s32 Match_GetFieldingLead(void);
s32 Match_IsHomeRunMode(void);
extern s32 Match_IsBattingDrill(void);
extern s32 Trait_IsPowerHitterActive(void);
extern s32 Trait_IsContactHitterActive(void);
extern s32 Trait_IsGrandSlamActive(void);
extern s32 Trait_IsWalkOffHomeRunActive(void);
extern s32 Trait_IsRefinedActive(void);
extern s32 LifeMatch_IsOwnRunnerOn(void);
extern void Input_StartSwingRumble(u8, f32, f32);
extern void Sound_PlayForBatter(s32);
extern f32 Math_GetAbsoluteFloat(f32);
extern u8 Player_GetTrajectory(void *);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Math_CopyPoint(void *, void *);
void Bat_EaseCursorSize(void);
void Bat_CalcCursorTilt(void);
void Bat_RefreshAim(void);
void Bat_ScaleCursorStep(f32 *dx, f32 *dy);
extern void Bat_MoveCursor(void);
int Input_GetCrossBits(int arg0);
s32 Bat_AimAutomatically(s32 follow);
extern void *Batter_Update(void);
void Batter_UpdateReady(void);
void Batter_ReturnToReady(void);
s32 Bat_IsSqueeze(void);
extern void Bat_PickBuntKind(void);
void Batter_UpdateBunt(void);
s32 Math_ClampInteger(s32 arg0, s32 arg1, s32 arg2);
void Bat_StartRunAfterBunt(void);
void Batter_UpdateRecenter(void);
void Batter_RecenterNow(void);
s32 Batter_CanBluffBunt(void);
void Batter_UpdateBluffBunt(void);
s32 Bat_CheckFoulTip(void);
void Bat_CountSwing(void);
void Bat_CountPitchSeen(void);
u8 Bat_HasSwung(void);
extern void Bat_RollPowerSwingAngle(f32 *, f32 *, f32);
f32 Bat_RollQuickSwingAngle(f32 angle, f32 offset);
f32 Bat_RollQuickPlayAngle(f32 angle, f32 height, f32 gap, f32 reach);
extern f32 Bat_AddPitchPull(f32);
extern void Bat_SteerToFielders(f32 *, f32 *, f32 *, f32);
extern void Bat_SteerToGaps(f32 *, f32 *, f32 *);
extern s32 Bat_RollCatchUpHelp(void);
extern void Bat_SetHitAngles(f32, f32);
s32 Pitch_GetArrivalStep(s32 arg0);
extern s32 Pitch_GetZonePart(void);
s32 Bat_ResolveSwing(void);
s32 Bat_ResolveContact(void);
extern s32 Bat_ResolveBunt(void);
void AtBat_ClearPitchList(void);
void Bat_UpdateCalm(void);
extern void Bat_TogglePowerSwing(void);
extern s32 Bat_RollBreak(f32);
void QuickPlay_StartHalfInning(void);
void QuickPlay_ResetHalfInning(void);
void QuickPlay_ApplySubstitution(void);
extern void QuickPlay_ClearView(void);
BOOL QuickPlay_IsUserFielding(void);
extern void QuickPlay_NextStep(void);
extern void CpuBat_Update(void);
s32 CpuBat_SteerCursor(f32 x, f32 y);
extern void CpuRun_UpdateStealPlan(void);
extern s8 Pitch_IsTakenStrike(void);
extern s32 Pitch_GetStrength(s32);
extern void Batter_UpdateSmallSteps(void);
void AtBat_NotifyBatter(void *arg0);
u8 Batter_IsDodging(void);
void Batter_StartGameSwing(void);
void Batter_StartPracticeSwing(void);
u8 Batter_IsBuntPullBackDone(void);
extern u8 Pitcher_GetDeliveryStage(void);
extern void AtBat_ResetPitcherSide(void);
void AtBat_SetUpStartingPitcher(void);
extern s32 Match_CountsForStats(void);
void *fn_1_73BEB4(void);
extern void AtBat_RegisterPitcher(void);
extern void Decision_CheckStarterWin(void);
int Bat_CanBreak(s32 kind);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
void SuccessMatch_MarkOwnCharge(u8 *arg0, s32 arg1);
void AtBatScene_ShowBuntMark(u8 *);
void AtBatScene_HideBuntMark(u8 *);
void AtBatScene_TiltBuntMark(void *);
extern s32 AtBatScene_IsMatchupRecordShown(void *);
extern u8 Player_GetBatType(void *);
extern f32 Math_Sqrt(f32);
extern void Pad_GetAcceleration(void *, void *, s32);
extern u32 Random_GetBelow_8005F600(s32);
extern void Vec_ScaleSelf(void *, f32);
extern void Vec_AddSelf(void *, void *);
extern f32 Vec_GetLength(void *);
extern void *(*gBatterStates[])(void);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_GetSafePitchTrait(s32);
extern f32 Pitch_GetHitSpeedBonus(u8, u8);
extern f32 Math_Square(f32);
extern void Bat_SetCursorColor(void *, s32);
extern f32 Math_CosDegrees(f32);
extern f32 Math_SinDegrees(f32);
extern f32 Rand_AroundZero(f32);
extern s32 Trait_IsToughOutActive(void);
extern s32 Trait_IsSprayHitterActive(void);
extern s32 Trait_IsOppositeFieldActive(void);
extern s32 Trait_CalcRunSupport(void);
extern s32 Trait_IsLostWinActive(void);
extern s32 Trait_IsBattlerActive(void);
extern s32 Trait_IsFreeSwingerActive(void);
extern s32 Trait_IsPullHitter(void);
extern s32 Trait_IsTimeOfDayActive(s32);
extern s32 Trait_IsRainActive(s32);
extern s32 Trait_IsHotZone(u8, s32);
extern u8 Player_GetMainPosition(void *);
s32 Pitch_GetInsideOutside(void);
s32 Bat_IsZoneMemoryKept(void);
void Math_AddToCounter(u8 *, s32);
extern void Math_CountDown(u8 *);
BOOL QuickPlay_IsUserFielding(void);
void Batter_ReleaseBat(void);
s32 Bat_CheckFoulOffBody(void);
void OwnPlayer_NoteBrokenBat(void);
void HitForecast_Resolve(void);
extern void HitForecast_PredictLanding(void);
void Sound_PlayBatHit(s32);
void Ball_KeepStart(void);
extern void Bat_NoteCursorColor(s32);
extern void Bat_ShowBreakMark(void);
extern u8 fn_1_762E0(void *);
extern u8 Player_GetOrigin(void *);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 x0; u8 x2, x3, x4, x5; } SwingResult;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 swungInZone, takenInZone, swungOutside, takenOutside, firstPitchSwings; } SwingStats;
typedef struct { u8 player; u8 pad1[0x17]; } BaseRunner;
typedef struct {
    u8 pad0[0x37568];
    u8 stage;
    u8 pad37569[0x1C];
    u8 contactQuality;
    u8 pad37586[0x2];
    u8 history[3][5];
    u8 count;
    u8 pad37598[0xC];
    f32 hitSpeed;
    f32 x375A8;
    f32 x375AC;
    f32 x375B0;
    f32 x375B4;
    u16 x375B8;
    s16 x375BA;
    u8 pad375BC[0xB];
    u8 x375C7;
    u8 pad375C8[0x4];
    s16 x375CC;
    u8 pad375CE[0x5];
    u8 hitFlags;
    u8 x375D4;
    u8 pad375D5[0x13];
    f32 pitchX;
    f32 pitchY;
    f32 pitchZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 pad3760C[0x24];
    f32 x37630;
    u8 pad37634[0xC];
    s32 x37640;
    s32 frame;
    u8 pad37648[0x8];
    u8 phase;
    u8 pad37651[0x1];
    u8 foulTip;
    u8 pad37653[0x1];
    s32 batterState;
    u8 pad37658[0x4];
    f32 reachNormal;
    f32 reachShown;
    f32 reachPower;
    f32 cursorX;
    f32 cursorY;
    f32 x37670;
    u8 pad37674[0x4];
    s16 contactFrames;
    u8 swingMarks;
    u8 pad3767B[0x1];
    u8 powerSwing;
    u8 pad3767D[0x1];
    s16 hitLift;
    s16 hitDirection;
    s16 batAngle;
    s16 buntAngle;
    u8 buntKind;
    s8 runDelay;
    u8 dragStarted;
    u8 fakeBunt;
    u8 pad3768A[0x4];
    u8 x3768E;
    u8 pad3768F[0xD];
    f32 calm;
    f32 lastCursorX;
    f32 lastCursorY;
    u8 pad376A8[0x8];
    u8 contactBits;
    u8 cursorOnBall;
    u8 x376B2;
    u8 cursorColor;
    f32 cursorMoveX;
    f32 cursorMoveY;
    f32 x376BC;
    f32 x376C0;
    u8 x376C4;
    u8 pad376C5[0x2F];
    f32 speed;
    u8 pad376F8[0x18];
    u8 pitchSlot;
    u8 pitchKind;
    u8 pad37712[0x2];
    u8 zone;
    u8 pitchFlags;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 ballX;
    f32 ballY;
    u8 pad37758[0x18];
    u8 runner[3];
    u8 pad37773[0x3];
    u8 x37776[3];
    u8 pad37779[0x3];
    u8 x3777C[3];
    u8 pad3777F[0x2D];
    u8 cursorMode;
    u8 pad377AD[0x3];
    f32 stickX;
    f32 stickY;
    u8 pad377B8[0x8];
    u32 x377C0[4];
    u8 pad377D0[0x8];
    u32 padHeld;
    u32 padPressed;
          u8 pad377E0[0x74];
      u8 x37854;
      u8 pad37855[0xE];
      u8 x37863;
    u8 pad37864[0x6C];
    u8 countSwings[2][3][4][2];
    u8 pad37900[0x94];
    u8 x37994;
    u8 pad37995[0x283];
    f32 x37C18;
    f32 x37C1C;
    f32 x37C20;
    f32 x37C24;
    f32 x37C28;
    f32 x37C2C;
    f32 x37C30;
    f32 x37C34;
    f32 x37C38;
    s16 x37C3C;
    u8 brokenBat;
    u8 pad37C3F[0x8D];
    u8 lastPitcherRecord[4];
    u8 lastPitcherPlayer;
    u8 x37CD1;
    u8 pad37CD2[0x7F2];
    SwingStats swingStats[2];
} PlayState;
typedef struct {
    u8 x0;
    u8 pad1[0x1];
    u8 bottom;
    u8 x3;
    u8 pad4[0x14];
    u8 leftBatter;
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 pad1C[0x1F];
    u8 play;
    u8 pad3C[0x12];
    u8 x4E;
    u8 pad4F[0x4D];
    u8 x9C;
    u8 x9D;
    u8 pad9E[0x12];
    f32 xB0;
    f32 xB4;
    u8 padB8[0x2B4];
    f32 x36C;
    f32 x370;
    f32 x374;
    u8 pad378[0x28];
    u16 x3A0;
    u8 pad3A2[0x32];
    u8 x3D4;
    u8 pad3D5[0xB];
    TeamInput teamInput[2];
    u8 pad6C0[0x7];
    u8 cpuBats;
    u8 pad6C8[0x3];
    u8 swingHelp;
    s8 swingHelpLevel;
    u8 cpuRuns;
    u8 pad6CE[0x19822];
    u8* teams[2];
          u8 pad19EF8[0x10];
      u8 x19F08;
      u8 pad19F09[0x7];
      u8* batter;
    s16* x19F14;
    u8 pad19F18[0x38];
    BaseRunner bases[3];
    u8 pitcherPlayer;
    u8 pad19F99[0x7];
    u8* pitcher;
    u8 pad19FA4[0x8];
    s32 pitcherRecord;
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
typedef struct PitchAim {
    u8 pad0[0x37750];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x84];
    u32 x377DC;
    u8 pad377E0[0x170];
    u8 x37950;
    u8 pad37951[0x7];
    s8 x37958;
    u8 pad37959[0x13];
    f32 x3796C;
    f32 x37970;
    f32 x37974;
    f32 x37978;
} PitchAim;
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(GameState **)&gMatch)


/* Cursor steps for the eight directions of the stick: normal swing and full swing. */

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

void Bat_CalcCursorTilt(void);
extern void Batter_SetStandingSide(void);
#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (gameState->cpuBats != 0) {
        r = 1;
    } else if (playState->cursorMode == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->cursorMode == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

extern void CpuBat_Update(void);
extern void CpuRun_UpdateStealPlan(void);
extern void (*gBatterStatesPastPlate[])(void);
/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
typedef struct { f32 v[5]; } CursorReach;

#pragma fp_contract reset

extern void Bat_MoveCursor(void);
#pragma function_align 4

extern u8 Batter_IsSwingDone(void);
extern void Batter_PickSwingFinish(void);
extern void *RemoteShake_Get(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern u8 *gGameState;

#pragma function_align reset
#pragma opt_propagation off

extern u8 Batter_IsReturnDone(void);

void AtBat_NotifyBatter(void *arg0);
u8 Pitcher_IsInDelivery(void);
#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsPracticeMode(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation reset

extern void Bat_TogglePowerSwing(void);
extern void Bat_PickBuntKind(void);
extern u8 Batter_IsBuntRaised(void);

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */

u8 Batter_IsBuntPullBackDone(void);

extern u8 Pitcher_GetDeliveryStage(void);

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */

u8 Bat_HasSwung(void);
static inline s32 count_foul(void) {
    playState->swingMarks = 2;
    playState->zone = 0;
    playState->cursorColor = 0;
    Sound_PlayForBatter(0x2002);
    gameState->strikes++;
    return 1;
}
/* Adds a strike when the ball was fouled off out of play. */

/* Counts the swing in the batter's totals; the first counter is for full swings. */

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */

/* Same pick for the direction, with a wider spread. */

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */

/* Pull of each pitch type on the direction of the batted ball. */

/* Bends an ordinary hit: weak and strong balls are squeezed, the direction moves toward the gaps. */

/* The same for hits that should find a hole. */

/* Catch-up help: the chance grows with the score difference and with runners on base. */

/* Stores the angles of the ball; one past straight up is turned to the other side. */

/* Column of the strike zone, mirrored by the side of the plate. */

/* Row of the strike zone. */

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */

extern s32 Trait_IsFreeSwingerActive(void);
extern s32 Trait_IsToughOutActive(void);
extern s32 Pitch_GetZonePart(void);
extern u8 Player_GetOrigin(void *);
extern f32 Math_CosDegrees(f32);
extern f32 Math_SinDegrees(f32);
extern f32 Math_Sqrt(f32);
extern f32 Math_GetAbsoluteFloat(f32);
extern s32 Match_IsBattingDrill(void);
extern s32 Bat_RollBreak(f32);
void OwnPlayer_NoteBrokenBat(void);
void Math_AddToCounter(u8 *, s32);
extern void Math_CountDown(u8 *);
extern s32 Trait_IsPowerHitterActive(void);
extern s32 Trait_IsGrandSlamActive(void);
extern s32 Trait_IsWalkOffHomeRunActive(void);
extern s32 Trait_IsTimeOfDayActive(s32);
extern s32 Trait_IsRainActive(s32);
extern s32 Trait_IsHotZone(u8, s32);
extern s32 Trait_IsContactHitterActive(void);
extern s32 Trait_IsRefinedActive(void);
extern u8 Player_GetTrajectory(void *);
extern f32 Pitch_GetHitSpeedBonus(u8, u8);
extern s8 Player_GetHeavyBallTrait(s32);
extern s8 Player_GetSafePitchTrait(s32);
extern s32 Trait_IsBattlerActive(void);
extern u8 fn_1_762E0(void *);
extern void Bat_SetCursorColor(void *, s32);
extern void Bat_NoteCursorColor(s32);
extern s32 Trait_IsSprayHitterActive(void);
extern s32 Trait_CalcRunSupport(void);
extern s32 Trait_IsLostWinActive(void);
extern s8 Pitch_IsTakenStrike(void);
extern s32 Trait_IsOppositeFieldActive(void);
extern s32 Trait_IsPullHitter(void);
extern f32 Bat_AddPitchPull(f32);
extern void Bat_RollPowerSwingAngle(f32 *, f32 *, f32);
extern u8 fn_1_17C268(void);
extern void Input_StartSwingRumble(u8, f32, f32);
extern void Bat_ShowBreakMark(void);
void Sound_PlayBatHit(s32);
extern void Bat_SteerToFielders(f32 *, f32 *, f32 *, f32);
extern s32 Bat_RollCatchUpHelp(void);
extern void Bat_SteerToGaps(f32 *, f32 *, f32 *);
s32 Bat_CheckFoulOffBody(void);
void Batter_ReleaseBat(void);
extern void Bat_SetHitAngles(f32, f32);
void Ball_KeepStart(void);
extern void HitForecast_PredictLanding(void);
void HitForecast_Resolve(void);
#pragma inline_depth(0)
#pragma fp_contract off
/* Power by timing (columns, early to late) for each reaction of the batter. */
/* The swing: timing, contact point and power decide speed, angle and direction of the ball. */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline on

#pragma dont_inline reset

/* Resolves the swing or bunt of the frame and tells the other side when it is played online. */

/* Contact of a bunt: where the ball meets the bat gives its angle, direction and speed. */

/* Clears the marks of the plate appearance and copies who is pitching. */

/* Moving the cursor costs concentration, which recovers with the batter's rating. */

#pragma dont_inline on
/* Chance that the bat breaks: 0 no, 1 or 2 by the side it breaks to. */

#pragma dont_inline reset

extern void Bases_RefreshRunnerMarks(void);
extern void AtBat_RefreshForPitch(void);
extern void QuickPlay_CopyView(void);
extern void QuickPlay_NextStep(void);
extern u32 Bases_GetMask(void);
extern void AtBat_ClearPlans(void);
extern void QuickPlay_MakeSubstitutions(void);
extern void Match_CloseResults(void);

void fn_1_18A72C_dummy(void);
void Pitch_CountThrown(void);
void PitchLog_AddQuickPitch(void);
void Pitch_CountInGrid(void *);
void QuickPlay_RollPitch(void);
static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
#pragma push
#pragma ppc_iro_level 0

#pragma pop

extern void Decision_UpdateReliefWin(void);
extern void Match_KeepInningRuns(void);
extern void QuickPlay_ChangeSides(void);

extern void Batter_CalcPowerAndContact(void);
extern void CpuSub_UpdateFielders(void);
extern void CpuSub_UpdatePinchHitter(void);
extern void CpuSub_UpdatePinchRunner(void);
extern s32 SuccessMatch_IsOwnPlayerBatting(void);
BOOL QuickPlay_IsUserBatting(void);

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

#pragma dont_inline on

#pragma dont_inline reset
extern s32 Lineup_FindSlot(u32, u8 *);
extern void Lineup_BringInPinchRunner(u32, u32);
extern void Lineup_AddAppearance(u8, u8, u8);

extern void Lineup_SwapPositions(u8, u8);

/* Announces the player now in a slot and gives them the slot's position. */
static inline void applyLineupSlot(LineupPlayer *players, LineupSlot *slot, u32 index) {
    Lineup_AddAppearance(fn_1_18A72C(), index, slot->player);
    players[slot->player].info[0x36] = slot->position;
    players[slot->player].info[0x37] = slot->position;
}

/* Swaps two lineup slots of the fielding team; a new pitcher raises the team's flag. */
static inline void swapLineupSlots(LineupSlot *slot, LineupSlot *other) {
    Memory_SwapBytes(&slot->flags, &other->flags);
    Memory_SwapBytes(&slot->player, &other->player);
    Match_RefreshFielders();
    if (slot->position == 1) {
        (*(u8 **)(gMatch + 0x19EF4))[0x885] = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Lineup_AddAppearance(u8, u8, u8);

extern s32 Trait_IsGoodBreakActive(void);
extern s32 Trait_IsPoorBreakActive(void);
extern s32 Trait_IsFastballPitcher(void);
extern s32 Trait_IsGoodFastballActive(void);
extern s32 Trait_IsPoorFastballActive(void);
extern int Trait_IsGyroballActive(void);
extern int Trait_IsDrKActive(void);
extern int Trait_IsIntimidatingPitcherActive(void);

extern s8 Player_HasWildTrait(void *);
/* With three balls a careful pitcher may give up the strike zone. */
static inline BOOL avoidsWalk(void) {
    return gameState->balls == 3 && Player_HasWildTrait(gameState->pitcher);
}
static inline BOOL keepsInZone(void) {
    return avoidsWalk() && Rand_Range(2) == 0;
}
static inline BOOL throwsStrike(s32 speed) {
    s32 base = Match_IsSuccessMode() ? 740 : 460;
    BOOL strike = 1;
    if (Rand_Range(850) <= base + speed && !keepsInZone()) {
        strike = 0;
    }
    return strike;
}

extern s32 Match_IsSuccessMode();
extern s32 Rand_Range();

void QuickPlay_WalkBatter(void);
u8 QuickPlay_RollMissedPitch(void);
void QuickPlay_TrySteal(void);
s32 Bases_CountOccupied(void);
void Bases_AdvanceRunners(void);

extern u8 Player_GetControl(s32);
extern s32 Ability_GetLetter(s32, u32);
extern int Rand_TestPerMille(int);

extern void Match_LogResult(void *, void *);
extern void Bases_AdvanceRunners(void);
extern void Bases_AdvanceRunner(u8, u8);
extern void PitchLog_SetResult(Arg743014);
extern void Bases_AdvanceEverybody(void);
extern void QuickPlay_ResolveSingle(s32);
extern void QuickPlay_ResolveDouble(s32);
extern void QuickPlay_NextBatter(void);

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma legacy_struct_alignment on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset

extern void QuickPlay_ClearView(void);
#pragma legacy_struct_alignment on
#pragma opt_common_subs off

#pragma legacy_struct_alignment reset
#pragma opt_common_subs reset

#pragma inline_depth(reset)

extern s32 Match_IsSeasonMode(void);
extern u8 Match_GetFieldingTeamNumber(void);
extern s32 MiniMatch_IsUserSide(u8);
extern s8 Match_IsSideAutomatic(u8);
extern u8 QuickPlay_GetSpeed(void);

extern u8 Match_GetBattingTeamNumber(void);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsLeagueMode(void);

#pragma push
#pragma opt_common_subs off

#pragma pop


extern void (*gBattingPracticeStates[])(void);
extern void AtBatScene_UpdateBatterPanel(void *);

extern void BattingPractice_InitPitchFlight(void);
extern void fn_1_736410(void);
extern int Pitcher_IsNotSteppingOff(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern const f32 lbl_1_rodata_47114[4];

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
extern const f32 lbl_1_rodata_4714C;

#undef P
#pragma pop


extern void *Batter_Update(void);

extern s32 BattingPractice_IsDecided(void);
extern s32 SuccessMatch_IsTraining(void);
extern void AtBatScene_RefreshScoreboard(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 Screen_IsFadeOver(void);
extern void AtBat_NextState(void);
extern s32 lbl_1_bss_1E138;

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

extern void Pitch_UpdateAfterPlate(void);
extern void Batter_HideAtPlate(void);
extern void AtBatScene_HideBall(void *);
#pragma optimize_for_size on

#pragma optimize_for_size reset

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

#pragma opt_propagation off

#pragma opt_propagation reset
extern void QuickPlay_RunStep(void);
extern u8 lbl_1_bss_25988;
extern void (*gCpuBatterStates[])(void);

extern void CpuBat_RecognizeAtRelease(void);
extern s32 CpuBat_ChooseSwingOrTake(void);
extern s32 CpuBat_CalcSwingTimer(void);

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
#define F(o) (*(f32 *)(P + (o)))

#undef P
#undef F
#pragma pop


#pragma opt_lifetimes off

#pragma opt_lifetimes reset
extern const f32 lbl_1_rodata_47298;
u8 CpuBat_IsPitchJustReleased(void);
extern u8 CpuBat_ShouldPullBackBunt(void);

void CpuBat_WaitRelease(void);
extern void CpuBat_BuntToThird();

extern void CpuBat_BuntToFirst();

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

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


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

#pragma fp_contract off

extern s32 CpuBat_IsPitchOffZone(void);

extern s32 Rand_Percent(s32);
s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);

#pragma fp_contract on
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern u8 lbl_1_rodata_4743C[];
s32 CpuBat_RollSpotSlowPitch(void);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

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

extern s32 Practice_IsSingleSkill(void);
extern void CpuPitch_PickTarget(void);
extern void CpuPitch_PickDecoySpot(void);

extern f32 Pitch_GetSlotBreakX(s32);
extern f32 Pitch_GetSlotBreakY(s32);
extern void CpuPitch_PickSpot(void);
extern f32 countScale_47548[];
extern f32 lbl_1_rodata_474D4;
extern f32 lbl_1_rodata_47544;

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern const f32 lbl_1_rodata_474D0[];
extern s32 CpuPitch_FindWeakSpot(s32);
extern void CpuPitch_AimInsideZone(u16);
extern void CpuPitch_AimAtNinth(u16);
extern void CpuPitch_AimAtEdge(u16);
extern void CpuPitch_AimOutsideZone(u16);
extern s32 CpuPitch_HasOppositeBreak(void);
extern f32 CpuPitch_GetAimError(u8);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void (*gCpuStealSteps[])(void);
extern u8 aimSpread_478C4[];
extern f32 lbl_1_rodata_474D8;
extern u8 CpuRun_DecideSteal(void);
extern u8 Player_GetPitchType(void *, u8);

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (gMatch[0x1A] == 2 && gMatch[0x1B] == 3 && gMatch[0x1C] == 2) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37770) == 1) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = 2;
            Runner_OrderSteal(1);
            if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37771) == 1) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = 2;
                Runner_OrderSteal(2);
                if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37772) == 1) {
                    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = 2;
                    Runner_OrderSteal(3);
                }
            }
            return 1;
        }
    }
    return 0;
}
#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop

extern void Voice_CallStrike(void);
extern void Hud_ShowCall(s32 arg0);
extern void AtBat_LogPitch(u8 arg0);
extern void AtBat_NotifyUmpire(void *arg0);
extern void Ballpark_UpdateScoreboard(void *, s32);
extern u8 Player_GetPitchLevel(void *, u8);

/* The match state's input history (seen from gAtBat[0]). */
typedef struct Hist735098 {
    u8 pad0[0x37587];
    u8 last;
    u8 log[15];
    u8 count; /* 0x37597 */
} Hist735098;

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

extern void Fielder_SetStateBeforePitch(s32);
extern s32 Fielder_HasFormationChanged(s32);
extern u8 Fielder_IsMotionDoneBeforePitch(s32);
extern void Fielder_SetStepBeforePitch(s32);
extern void Fielder_NextStepBeforePitch(void);
void Fielder_StartBeforePitch(void *arg0);

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

extern void (*lbl_1_data_168258[])(void);

extern void Fielder_PlayMotionBeforePitch(s32, s32);

extern void (*gFielderShiftSteps[])(void);
extern u8 Fielder_TurnBeforePitch(void *);

f32 Defense_GetFormationPlace(u8, s32, s32);
u8 Defense_GetInfieldFormation(void);
u8 Defense_GetOutfieldFormation(void);
void Fielder_NextStepBeforePitch(void);
void Fielder_PlayMotionBeforePitch(s32, s32);

extern s16 Math_WrapDegrees(s16);
extern void Math_SubtractFromAngle(u16 *, s32);
extern void Math_AddToAngle(u16 *, s32);

#pragma dont_inline on

static inline void SetSlotState(s32 state) {
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}

#pragma dont_inline off

#pragma dont_inline on

extern void CelebrationActor_HideShadow(void *);
extern void (*gAtBatPreparationSteps[])(void);
extern u8 lbl_1_data_168760[];

#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P

#pragma cplusplus on
struct V738174 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call738174(void *o) { ((V738174 *)o)->vf10(0); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_common_subs off

/* Starts the turn of a batter: clears the last one, sets him up and shows him coming to the plate. */
void AtBat_StartBatter(void) {
    extern s32 CommentaryTask_Get();
    extern void AtBat_ClearPlans(void);
    extern void AtBat_ResetForBatter(void);
    extern void *AtBatScene_Get(void);
    extern void Bat_HideCursor(void *);
    extern void AtBatScene_StartIntroCamera(void *, s32);
    extern void AtBat_CheckPitcherChange(void);
    extern void AtBat_CheckSubstitutions(void);
    extern void *PlateGroup_GetBatter(void);

    extern s32 CommentaryTask_UpdateBigMoment();
    extern void CommentaryTask_ResetBatter();
    extern void CommentaryTask_CallNewBatter();
    extern void *Announcer_Get(void);
    extern void Announcer_CallNewBatter(void *);
    extern void AtBat_LeaveForNext(void);
    extern void *gAtBat[];
    extern void *gField;
    *(f32 *)((u8 *)gAtBat[0] + 0x375A8) = 0.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x37C50) = 0.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x37C54) = 0.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x375FC) = 0.0f;
    ((u8 *)gAtBat[0])[0x37650] = 0;
    ((u8 *)gAtBat[0])[0x3767C] = 0;
    ((u8 *)gAtBat[0])[0x376B2] = 0;
    ((u8 *)gAtBat[0])[0x3768A] = 0;
    ((u8 *)gAtBat[0])[0x37BB6] = 0;
    ((u8 *)gAtBat[0])[0x37BDE] = 0;
    ((u8 *)gAtBat[0])[0x37C06] = 0;
    ((u8 *)gField)[9] = 0;
    AtBat_ClearPlans();
    AtBat_ResetForBatter();
    if (AtBatScene_Get() != 0) {
        Bat_HideCursor(AtBatScene_Get());
        ((s32 (*)(s32))AtBatScene_HideBuntMark)((s32)(AtBatScene_Get()));
    }
    if (gMatch[0x3D2] != 0) {
        AtBatScene_StartIntroCamera(AtBatScene_Get(), 1);
    } else if (AtBatScene_Get() != 0) {
        AtBat_CheckPitcherChange();
        AtBat_CheckSubstitutions();
        if (gMatch[0x4E] == 0) {
            AtBatScene_StartIntroCamera(AtBatScene_Get(), 1);
        } else {
            ((s32 (*)(s32))AtBatScene_GetPlateGroup)((s32)(AtBatScene_Get()));
            Call738174(PlateGroup_GetBatter());
        }
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
        CommentaryTask_ResetBatter(CommentaryTask_Get());
        CommentaryTask_CallNewBatter(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_CallNewBatter(Announcer_Get());
    }
    AtBat_LeaveForNext();
}
#pragma opt_common_subs reset
#pragma dont_inline reset


/* Lets the machine change its pitcher before the batter. */
void AtBat_CheckPitcherChange(void) {
    extern s32 Match_IsRealMatch();
    extern s32 SuccessMatch_IsAnyNow();
    extern void CpuSub_UpdatePitcher(void);
    extern void CpuSub_SetStep(s32);
    extern void AtBat_LeaveForNext(void);
    if (gMatch[0x3D2] == 0 && gMatch[0x3D4] == 0 && gMatch[0x51] == 0 && gMatch[0x6CA] != 0) {
        if ((Match_IsRealMatch() != 0 || SuccessMatch_IsAnyNow() != 0) && gMatch[0x4E] == 0) {
            CpuSub_UpdatePitcher();
        }
    }
    if (gMatch[0x4E] == 0 || gMatch[0x3D2] != 0) {
        CpuSub_SetStep(0);
        gMatch[0x4E] = 0;
        AtBat_LeaveForNext();
    } else {
        gMatch[0x21] = 0;
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Lets the machine send pinch hitters, pinch runners and new fielders before the batter. */
void AtBat_CheckSubstitutions(void) {
    extern s32 SuccessMatch_IsAnyNow();
    extern s32 Match_IsRealMatch();
    extern s32 CommentaryTask_Get();
    extern void CpuSub_UpdatePinchHitter(void);
    extern void CpuSub_UpdatePinchRunner(void);
    extern void CpuSub_UpdateFielders(void);
    extern void CpuSub_UpdateWarmUps(s32);
    extern void CpuSub_SetStep(s32);
    if (gMatch[0x3D4] == 0 && gMatch[0x3D2] == 0) {
        GF(0x375FC) = 0.0f;
        GF(0x37C50) = 0.0f;
        GF(0x37C54) = 0.0f;
        GF(0x375A8) = 0.0f;
        GB(0x3768A) = 0;
        GB(0x37650) = 0;
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_ResetFormationNotes(CommentaryTask_Get());
        }
        Batter_CalcPowerAndContact();
        if (gMatch[0x51] == 0) {
            if (gMatch[0x6C9] != 0) {
                if (Match_IsRealMatch() != 0 && gMatch[0x4E] == 0) {
                    CpuSub_UpdatePinchHitter();
                }
                if (Match_IsRealMatch() != 0 && gMatch[0x4E] == 0) {
                    CpuSub_UpdatePinchRunner();
                }
                if (((*(u32 *)(gGameState + 0x14C) >> 6) & 1) && Match_IsRealMatch() != 0 && gMatch[0x4E] == 0) {
                    CpuSub_UpdateWarmUps(0);
                }
            }
            if (gMatch[0x6CA] != 0) {
                if ((Match_IsRealMatch() != 0 || SuccessMatch_IsAnyNow() != 0) && gMatch[0x4E] == 0) {
                    CpuSub_UpdateFielders();
                }
                if (((*(u32 *)(gGameState + 0x14C) >> 6) & 1) && Match_IsRealMatch() != 0 && gMatch[0x4E] == 0) {
                    CpuSub_UpdateWarmUps(1);
                }
            }
        }
    }
    if (gMatch[0x4E] == 0 || gMatch[0x3D2] != 0) {
        CpuSub_SetStep(0);
        gMatch[0x4E] = 0;
        Batter_CalcPowerAndContact();
        if (GB(0x3777B) == 0) {
            Bases_PlaceRunnersBeforePitch();
        }
        GB(0x3777B) = 0;
        AtBat_NotifyBatter((void *)13);
        AtBat_LeaveForNext();
    } else {
        gMatch[0x21] = 0;
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma dont_inline off
#pragma cplusplus on
struct V738634 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call738634(void *o) { ((V738634 *)o)->vf10(1); }
#pragma cplusplus reset
/* Shows the panel of the batter who comes up, for 80 frames or until a button is pressed. */
void AtBat_ShowBatterIntro(void) {
    extern void *PlateGroup_GetBatter();
    extern void PlateGroup_StartBatterIntro(void *);
    void *Buttons_Get(void);
    s32 Buttons_GetPressed(void *, s32, s32);
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 1);
    }
    Call738634(PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    PB(0x3756A)++;
    if ((s8)AtBat_SlideCamera() == 0) {
        PB(0x3756A) = 0;
        return;
    }
    if (PB(0x3756A) == 1 && Match_IsFullMatch() != 0) {
        if (AtBatScene_Get() != 0) {
            if (PB(0x375D8) == 2) {
                AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
                AtBatScene_RefreshBatterPanel(AtBatScene_Get());
            }
            AtBatScene_RefreshSkillStrip(AtBatScene_Get());
        }
    } else if (PB(0x3756A) < 80) {
        PB(0x375D6) = 1;
        if (AtBatScene_Get() != 0 && AtBatScene_IsBatterIntroOn(AtBatScene_Get()) != 0) {
            u8 *p;
            u32 bits;
            p = gMatch;
            {
                void *input = Buttons_Get();
                bits = Buttons_GetPressed(input, p[2] ^ p[3], 0);
            }
            if (gMatch[0x6C7] != 0) {
                bits |= Buttons_GetPressed(Buttons_Get(), 0, 0);
            }
            if (bits & 0x381) {
                PlateGroup_StartBatterIntro((void *)AtBatScene_GetPlateGroup(AtBatScene_Get()));
                AtBatScene_HideSkillStrip(AtBatScene_Get());
                PH(0x37684) = 0;
                PB(0x3767C) = Match_IsHomeRunMode();
                PB(0x37857) = 0;
                PB(0x375D7) = 0;
                PB(0x3785E) = 0;
                PB(0x3785D) = 0;
                AtBat_LeaveForNext();
            }
        }
    } else {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
        }
        PH(0x37684) = 0;
        PB(0x3767C) = Match_IsHomeRunMode();
        PB(0x37857) = 0;
        PB(0x375D7) = 0;
        PB(0x3785E) = 0;
        PB(0x3785D) = 0;
        AtBat_LeaveForNext();
    }
}
#pragma dont_inline reset



extern s32 Replay_IsSignGone(void);
extern void Replay_DestroySign(void);
extern void Bases_RefreshRunners(void);
void fn_1_738898(u8 *arg0, u8 arg1) {
    arg0[0x798] = arg1;
}

/* Waits until the batter has got to the plate; a button cuts it short. */
void AtBat_WaitBatterIntro(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void *Buttons_Get(void);
    s32 Buttons_GetPressed(void *, s32, s32);
    void AtBatScene_StartIntroCamera(void *, s32);
    void PlateGroup_StartBatterIntro(void *);
    u8 *p;
    u32 bits;
    if (fn_1_73594C() == 0) {
        AtBat_NotifyBatter((void *)1);
        AtBat_NextState();
        if (AtBatScene_Get() == 0) {
            return;
        }
        if (AtBatScene_IsBatterIntroOn(AtBatScene_Get()) == 0) {
            return;
        }
        if (Match_IsSeasonMode() != 0) {
            AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
        }
        AtBatScene_StartIntroCamera(AtBatScene_Get(), 0);
        return;
    }
    if (AtBatScene_Get() != 0 && AtBatScene_IsBatterIntroOn(AtBatScene_Get()) != 0) {
        p = gMatch;
        bits = Buttons_GetPressed(Buttons_Get(), p[2] ^ p[3], 0);
        if (gMatch[0x6c7] != 0) {
            bits |= Buttons_GetPressed(Buttons_Get(), 0, 0);
        }
        if (bits & 0x381) {
            PlateGroup_StartBatterIntro((void *)AtBatScene_GetPlateGroup(AtBatScene_Get()));
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Gets everything ready for the next pitch to the same batter. */
void AtBat_StartPitch(void) {
    extern int Ballpark_GetStadium();
    extern void Pitch_HideMarks(void);
    extern void AtBat_PrepareForPitch(void);
    extern s32 CommentaryTask_Get();
    extern u8 fn_1_735A4C(void);
    extern u8 fn_1_735A00(void);
    if (GB(0x375D8) == 8) {
        GB(0x375D8) = 0;
    }
    if (AtBatScene_Get() != 0) {
        AtBatScene_SetView(AtBatScene_Get(), GB(0x375D8));
        ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
    }
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)((void *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()), 1);
    }
    AtBat_PrepareForPitch();
    AtBat_CenterCursors();
    GB(0x37779) = 0;
    Hud_RefreshRunnerPanels();
    GB(0x3777B) = 0;
    if (!fn_1_73594C() && !fn_1_735A4C() && !fn_1_735A00()) {
        AtBat_NotifyBatter((void *)1);
    }
    Pitch_SelectHeldSlot();
    GB(0x376B3) = 0;
    Bat_NoteCursorColor(0);
    GF(0x375FC) = 0.0f;
    GF(0x37C50) = 0.0f;
    GF(0x37C54) = 0.0f;
    GF(0x375A8) = 0.0f;
    GB(0x3768A) = 0;
    GB(0x37650) = 0;
    memset(gMatch + 0xB0, 0, 0x300);
    if (gMatch[0x3B4] != 0) {
        Defense_LoadCustomFormations();
        gMatch[0x3B4] = 0;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallPitch(CommentaryTask_Get());
    }
    AtBat_NextState();
}
#pragma opt_common_subs reset
#pragma fp_contract reset


/* Waits for the replay to be over, or for the screen to have come back. */
void AtBat_WaitReplayEnd(void) {
    if (gMatch[0x3b3] != 0) {
        Replay_Get();
        if (Replay_IsSignGone() == 0) {
            return;
        }
        gMatch[0x3b3] = 0;
        Replay_Get();
        Replay_DestroySign();
    } else if (Screen_IsFadeOver() == 0) {
        return;
    }
    if (Match_IsSeasonMode() != 0) {
        AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
    }
    Pitch_SelectHeldSlot();
    AtBat_NextState();
}

#pragma opt_optimizecontrolflow off
/* Puts the batter in his stance and notes whether the pitcher is tired, just before the pitch can be chosen. */
void AtBat_StartReady(void) {
    extern void Replay_Get(void);
    extern void Replay_DestroySign(void);
    extern s32 CommentaryTask_Get();
    extern s32 CommentaryTask_UpdateBigMoment(s32);
    extern void Pitch_SelectHeldSlot(void);
    extern s32 Trait_HasPokerFace(void);
    extern u8 fn_1_73594C(void);
    extern u8 fn_1_735A4C(void);
    extern u8 Batter_IsRecentering(void);
    extern u8 fn_1_735994(void);
    extern u8 fn_1_735A00(void);
    extern void AtBat_NextState(void);
    s16 v;
    s32 id;

    if (((s32 (*)(void))Replay_Get)() != 0) {
        ((void (*)(s32))Replay_DestroySign)(((s32 (*)(void))Replay_Get)());
    }
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3756B) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x375D7) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x376C4) = 0;
    id = CommentaryTask_Get();
    if (id != 0) {
        id = CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
    }
    ((void (*)(s32))Pitch_SelectHeldSlot)(id);
    v = **(s16 **)(gMatch + 0x19FA4);
    if (v > -0x32 && v <= 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37713) == 0 && Trait_HasPokerFace() == 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x3756B) |= 1;
    }
    if (!fn_1_73594C() && !fn_1_735A4C() && !Batter_IsRecentering() && !fn_1_735994() && !fn_1_735A00()) {
        AtBat_NotifyBatter((void *)1);
    }
    AtBat_NextState();
}
#pragma opt_optimizecontrolflow reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Handles the moment before the pitch: choosing it, pitching out or throwing to a base. */
void AtBat_UpdateReady(void) {
    extern void Replay_StartRecording(void *);
    extern void Pitch_ReadPickoffOrder();
    extern void *Bases_ReadStealOrders(void);
    extern s32 Trait_HasPokerFace(void);
    extern s32 CommentaryTask_Get();
    extern u8 fn_1_73632C(void);
    extern u8 fn_1_7362E0(void);
    extern u8 fn_1_736378(void);
    extern u8 fn_1_7363C4(void);
    extern u8 fn_1_735CCC(void);
    extern void Hud_ShowPitchList(f32, f32);
    extern void Hud_ShowPitchName(f32, f32);
    s8 mode;
    u8 *g;
    s32 i;
    if (AtBatScene_IsMatchupRecordShown(AtBatScene_Get()) != 0) {
        Defense_UpdateFormation();
        Batter_Update();
        Pitch_UpdateSelection();
        return;
    }
    GB(0x37719) = 0;
    gMatch[0x21] = 0;
    if (GB(0x375CF) == 3 && Bases_CountOccupied() != 0) {
        GB(0x375CF)++;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateIdleTalk(CommentaryTask_Get());
    }
    if (gMatch[0x6C8] != 0 && !(GI(0x377F8) & 0xF800)) {
        CpuPitch_Run();
    }
    Defense_UpdateFormation();
    Batter_Update();
    Bases_ReadStealOrders();
    Pitch_UpdateSelection();
    if (**(s16 **)(gMatch + 0x19FA4) >= -50 || Trait_HasPokerFace() != 0) {
        if ((GB(0x3756B) & 1) && !fn_1_73632C() && !fn_1_7362E0() && !fn_1_736378() && !fn_1_7363C4()) {
            AtBat_NotifyPitcher((void *)14);
            GB(0x3756B) = 0;
        } else if ((GB(0x3756B) & 2) && !fn_1_73632C() && !fn_1_7362E0() && !fn_1_736378() && !fn_1_7363C4()) {
            AtBat_NotifyPitcher((void *)24);
            GB(0x3756B) = 0;
        }
    }
    if (GB(0x375D7) != 0) {
        f32 x, y;
        u8 side;
        if (GB(0x37711) != 1) {
            GB(0x37711) = 1;
            GB(0x37712) = 1;
            GB(0x37710) = 0;
        }
        side = gMatch[0x18];
        x = side == 0 ? 10.25f : -10.25f;
        y = 20.21739f;
        if (side == 0 && GF(0x37750) < x) {
            GF(0x37750) += x / 20.0f;
        }
        if (gMatch[0x18] != 0 && GF(0x37750) > x) {
            GF(0x37750) += x / 20.0f;
        }
        if (GF(0x37754) < y) {
            GF(0x37754) += (y - 10.26739f) / 20.0f;
        }
    } else {
        f32 x = 0.0f;
        f32 y = 10.26739f;
        if (gMatch[0x18] == 0 && GF(0x37750) > x) {
            GF(0x37750) -= (10.25f - x) / 20.0f;
        }
        if (gMatch[0x18] != 0 && GF(0x37750) < x) {
            GF(0x37750) -= (-10.25f - x) / 20.0f;
        }
        if (GF(0x37754) > y) {
            GF(0x37754) -= (20.21739f - y) / 20.0f;
        }
    }
    mode = (*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890))[0xF];
    if (mode == 0) {
        Hud_ShowPitchList(0.0f, 0.0f);
    } else if (mode == 1) {
        Hud_ShowPitchList(0.0f, 0.0f);
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    Hud_ShowPitchHint();
    if ((GI(0x377FC) & 0x10) && !(GI(0x377FC) & 0xF800) && !fn_1_735CCC()) {
        if (GB(0x375D8) == 2 && AtBatScene_Get() != 0) {
            AtBatScene_HidePitcherPanel(AtBatScene_Get());
            AtBatScene_HideBatterPanel(AtBatScene_Get());
        }
        if (gMatch[0x3D4] == 0) {
            gMatch[0x3DA] = 0;
        }
        GB(0x3777A) = 0;
        AtBat_PickReleaseDelay();
        AtBat_StartWindup();
        GH(0x375CC) = 0;
        return;
    }
    if ((fn_1_735BDC() != 3 && gMatch[0x6C8] == 0 && (*(s32 *)((g = (u8 *)gAtBat[0]) + 0x377FC) & 0x10040)) || (g = (u8 *)gAtBat[0])[0x37733] != 0) {
        if (gMatch[0x6C8] == 0 && (*(s32 *)(g + 0x377FC) & 0x20000)) {
            fn_1_73CF84();
        } else {
            AtBat_StartStepOff();
        }
        return;
    }
    Pitch_ReadPickoffOrder();
    if (GB(0x37584) != 0) {
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StartRecording((void *)((s32 (*)(void))Replay_Get)());
            for (i = 0; i < 3; i++) {
                if (GB(0x37B90 + i * 0x28) != 0 && GB(0x37B91 + i * 0x28) == 2) {
                    Replay_SetReason(((s32 (*)(void))Replay_Get)(), 1);
                    break;
                }
            }
        }
        if (GB(0x37584) == 1) {
            GB(0x37BB6)++;
            GB(0x375CF)++;
        } else if (GB(0x37584) == 2) {
            GB(0x37BDE)++;
            GB(0x375CF)++;
        } else if (GB(0x37584) == 3) {
            GB(0x37C06)++;
            GB(0x375CF)++;
        }
        gMatch[0x21] = 1;
        GB(0x37650) = 1;
        GH(0x375CC) = 0;
        AtBat_LeaveForState(21);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* The pitcher's motion, until the ball leaves his hand. */
void AtBat_UpdateWindup(void) {
    extern void Hud_ShowPitchName(f32, f32);
    extern void *Bases_ReadStealOrders(void);
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 0);
    }
    GB(0x37719) = 1;
    GB(0x37734) = 0;
    Batter_Update();
    Bases_ReadStealOrders();
    if (gMatch[0x6C8] != 0) {
        CpuPitch_Run();
    }
    Defense_UpdateFormation();
    Pitch_UpdateWindupControls();
    if ((s8)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890))[0xF] == 1) {
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    Hud_ShowPitchHint();
    if ((u8)Pitcher_GetReleaseStage() == 1 && GB(0x37718) == 0) {
        GB(0x376B2) = 0;
        GF(0x376B4) = 0.0f;
        GF(0x376B8) = 0.0f;
        GB(0x37650) = 2;
        AtBat_NotifyCatcher((void *)3);
        AtBat_ReleasePitch();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset


/* A stage of the at-bat with nothing in it; goes on to the next. */
void AtBat_SkipEmptyStage(void) {
    AtBat_NextState();
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off

#pragma fp_contract off
/* The pitch on its way to the plate: moves it, lets the batter swing and settles whether he hits it. */
void AtBat_UpdateFlight(void) {
    extern void Pitch_UpdateFlight(void);
    extern void Pitch_UpdateFlightControls(void);
    extern void *Bases_ReadStealOrders(void);
    GB(0x37719) = 2;
    GI(0x37640)--;
    if (gMatch[0x6C8] != 0) {
        CpuPitch_Run();
    }
    if (gMatch[0x6CE] == 1 && GB(0x37857) == 0) {
        CpuField_UpdateInfieldShift();
    }
    Pitch_UpdateFlight();
    Defense_UpdateFormation();
    if (GB(0x376B2) == 0 && GF(0x375F0) > -170.0f) {
        GB(0x376B3) = 0;
        GB(0x376B2) = 1;
    }
    Batter_Update();
    Bat_MarkSwing();
    if (GI(0x37654) != 1 && GI(0x37654) != 2 && GI(0x37654) != 15 && GI(0x37654) != 16 && !(GB(0x3767A) & 1)) {
        s32 n;
        f32 rate; /* guess: set in both branches and never read; the original keeps the branch, so something else was set here */
        if (GB(0x3767C) != 0) {
            n = 7;
            rate = 0.0f;
        } else {
            n = 8;
            rate = 0.0f;
        }
        if (GI(0x37644) >= n * 2) {
            GB(0x376AE) = 1;
        } else {
            GB(0x376AE) = n * 2 - GI(0x37644) + 1;
        }
        GF(0x376A8) = (f32)(GI(0x37644) - 1 - n) / 60.0f;
        GH(0x376AC) = GI(0x37640) - (n + 1);
    }
    Pitch_UpdateFlightControls();
    Bases_ReadStealOrders();
    Catcher_ReadThrowOrder();
    if (*(u32 *)(gMatch + 0xA8) != 0) {
        *(u32 *)(gMatch + 0xA8) |= 0x4000;
    }
    if (GI(0x37644) < 0) {
        GB(0x37650) = 3;
        (lbl_1_bss_12068[0] + gMatch[0x19F08] * 0x2C)[0xFD] = gMatch[0x18];
        PitchLog_AddPitch();
        if ((u8)Bat_ResolveContact()) {
            GF(0x37C50) = GF(0x375E8);
            GF(0x37C54) = GF(0x375EC);
            if (AtBatScene_Get() != 0) {
                AtBatScene_HidePitcherPanel(AtBatScene_Get());
                AtBatScene_HideBatterPanel(AtBatScene_Get());
            }
            GB(0x3768A) = 1;
            if (GB(0x3767B) & 1) {
                AtBat_SetState(41);
            } else {
                AtBat_SetState(15);
                if (GF(0x375FC) < -5.0f) {
                    AtBat_NotifyLongHit();
                }
                AtBat_LogPitch(0);
            }
            GF(0x375F0) = -16.515621f;
        } else {
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_SetReason(((s32 (*)(void))Replay_Get)(), 15);
            }
            GB(0x376B3) = 0;
            Bat_NoteCursorColor(0);
            if ((s8)AtBat_CheckHitByPitch() == 0) {
                AtBat_NextState();
                if (!(GI(0x37654) >= 1 && GI(0x37654) <= 5) && !(GI(0x37654) >= 7 && GI(0x37654) <= 9) && GI(0x37654) != 12) {
                    if (!(GF(0x375E8) >= Pitch_GetZoneLeft() && Pitch_GetZoneRight() >= GF(0x375E8))) {
                        f32 d = GF(0x37750) - GF(0x37674);
                        if (d > -13.0f && d < 13.0f) {
                            AtBat_NotifyBatter((void *)22);
                        }
                    }
                }
            }
        }
        Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 1);
        if ((gMatch[0x1A] | gMatch[0x1B]) == 0) {
            Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 0x17B);
            PitchLog_SetResult(0x8000);
        }
        Bat_CountSwing();
        Bat_CountPitchSeen();
        Bat_KeepSwungMark();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma optimize_for_size reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Follows a pitch that was not hit until it reaches the catcher and counts it: ball, strike, walk or strikeout. */
void Match_UpdatePitchPastPlate(void) {
    u8 *p;
    /*x*/ extern void Match_LogResult();
    /*x*/ extern void SuccessMatch_MarkOwnCharge();
    GI(0x37640)--;
    GH(0x376AC) = GI(0x37640) - (GB(0x3767C) != 0 ? 8 : 9);
    Batter_UpdatePastPlate();
    Bat_MarkSwingOrBunt();
    Pitch_UpdateAfterPlate();
    Bat_StartDragBuntRun();
    Catcher_ReadThrowOrder();
    if (GF(0x375F0) > 14.090898f) {
        if (GB(0x3767A) == 0) {
            GH(0x376AC) = -128;
        }
        AtBat_CallPitch();
        if (GB(0x3767A) & 1) {
            Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 0x2F5);
        }
        if ((u8)Bat_HasSwung() == 0) {
            PitchLog_SetResult(0x89);
        } else {
            if (GB(0x3767A) & 1) {
                Hud_ShowSwingTiming();
            }
            if (gMatch[0x3D4] == 0) {
                gMatch[0x3DA] = 1;
            }
            PitchLog_SetResult(0x8A);
        }
        p = gMatch;
        switch (p[0x3B]) {
        case 5:
        case 7:
            p[0x1B] = 0;
            gMatch[0x1A] = 0;
            if (Match_CountsForStats() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x209D);
            }
            AtBat_StartRunnersMoving();
            break;
        case 3:
        case 6:
            if (p[0x1B] == 4) {
                p[0x1B] = 0;
                gMatch[0x1A] = 0;
                gMatch[0x3D] = 1;
                GB(0x37CD0) = GB(0x375C6);
                SuccessMatch_MarkOwnCharge((s32 *)((u8 *)gAtBat[0] + 0x37CCC), 1);
                GI(0x37CCC) = GI(0x375E4);
                GB(0x375C6) = gMatch[0x19F98];
                GI(0x375E4) = *(s32 *)(gMatch + 0x19FAC);
                if (Bases_CountOccupied() == 3) {
                    AtBat_CatchPitch();
                    gMatch[0x1B] = 4;
                } else {
                    Match_LogResult(0x1F, 0);
                    AtBat_StartRunnersMoving();
                }
            } else if (p[0x1A] > 2) {
                if (p[0x1C] == 2) {
                    p[0x3B] = 0;
                    AtBat_CatchPitch();
                } else {
                    Hud_ShowCall(4);
                    Sound_PlayEffect(Engine_GetSound(), 0x2028);
                    AtBat_StartRunnersMoving();
                }
            } else {
                AtBat_StartRunnersMoving();
            }
            break;
        default:
            AtBat_CatchPitch();
            break;
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
f32 lbl_1_bss_25990 = 0.0f;
f32 lbl_1_bss_25994 = 0.0f;
u8 lbl_1_bss_25998 = 0;
u8 lbl_1_bss_25999 = 0;
u8 lbl_1_bss_2599A = 0;
u8 lbl_1_bss_2599B = 0;
#pragma opt_common_subs off
#pragma fp_contract off
/* The ball has just been hit: sounds of the crowd by how hard, and special case near the poles. */
void AtBat_StartHit(void) {
    /*x*/ extern s32 CommentaryTask_Get();
    lbl_1_bss_25994 = 0.0f;
    lbl_1_bss_25990 = 0.0f;
    lbl_1_bss_25998 = 0;
    lbl_1_bss_25999 = 0;
    gMatch[0x3B2] = 0;
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 1);
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CC);
    }
    if (GI(0x37654) != 8) {
        fn_1_736410();
    }
    if (GB(0x375D8) == 0 && Match_IsHomeRunMode() == 0 && Match_IsPracticeMode() == 0 && (u8)(gMatch[0x3AE] + 0xFF) <= 3) {
        AtBat_LeaveForState(42);
    } else {
        if ((u8)(gMatch[0x3AE] + 0xFF) <= 3) {
            gMatch[0x3AE] = 0;
        }
        AtBat_LeaveForNext();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallContact(CommentaryTask_Get());
    }
    if (gMatch[0x3B] == 4) {
        Sound_PlayEffect(Engine_GetSound(), 0x208E);
    } else if (GF(0x375A4) >= 16.557274f) {
        Sound_PlayEffect(Engine_GetSound(), 0x208F);
    } else if (GF(0x375A4) >= 12.661446f) {
        Sound_PlayEffect(Engine_GetSound(), 0x208E);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x208D);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma dont_inline off
static inline void restart_739E5C(s32 mode) {
    PB(0x375DA) = 0;
    AtBat_SetState(mode);
}
/* The first moments after the hit, seen from the plate, before the play on the field begins. */
void AtBat_UpdateHit(void) {
    u8 kind;
    u8 *g;
    u8 hit;
    extern u8 fn_1_735B4C(void);
    Pitch_UpdateAfterPlate();
    AtBat_MoveLooseBat();
    if (PF(0x375A8) > 90.0f) {
        Pitcher_ShowHitHard();
    }
    PB(0x3756A)++;
    if (PB(0x3756A) > 5 && PB(0x3767A) != 2) {
        PB(0x375DA) = 1;
        if (AtBatScene_Get() != 0) {
            AtBatScene_FollowHit(AtBatScene_Get());
        }
    }
    if (Practice_IsBatting() != 0) {
        kind = 0;
    } else {
        kind = fn_1_735B4C();
    }
    if (lbl_1_bss_25998 < 6) {
        lbl_1_bss_25998++;
    }
    if (Match_IsHomeRunMode() == 0 && lbl_1_bss_25999 == 16) {
        if (PI(0x37654) != 8) {
            if (PH(0x3767E) > 60) {
                s16 angle = PH(0x37680);
                if (!(angle < -26 || 26 < angle) || !(angle < 154 || 180 < angle) || !(-154 < angle || angle <= -180)) {
                    lbl_1_bss_2599A = 1;
                }
            } else if (PH(0x3767E) < 26 && PB(0x376B1) != 0) {
                if (PH(0x37680) < -18) {
                    lbl_1_bss_2599A = 2;
                } else if (PH(0x37680) > 18) {
                    lbl_1_bss_2599A = 3;
                } else if (PH(0x37680) >= -7 && PH(0x37680) <= -5) {
                    if (PF(0x375EC) < 25.0f && 12.0f < PF(0x375EC)) {
                        lbl_1_bss_2599A = 4;
                    }
                } else if (PH(0x37680) >= 5 && PH(0x37680) <= 7) {
                    if (PF(0x375EC) < 25.0f && 12.0f < PF(0x375EC)) {
                        lbl_1_bss_2599A = 5;
                    }
                } else if (PH(0x37680) >= -4 && PH(0x37680) <= 4) {
                    if (PF(0x375EC) < 12.0f) {
                        lbl_1_bss_2599A = 6;
                    }
                }
            }
        } else if (!(20 < PH(0x37680) || PH(0x37680) < -20)) {
            lbl_1_bss_2599A = 7;
        }
    }
    if (lbl_1_bss_25999 == 16) {
        if (lbl_1_bss_2599A == 2) {
            AtBat_NotifyPitcher((void *)17);
        } else if (lbl_1_bss_2599A == 3) {
            AtBat_NotifyPitcher((void *)16);
        }
    } else if (lbl_1_bss_25999 == 17) {
        if (lbl_1_bss_2599A == 1) {
            AtBat_NotifyPitcher((void *)21);
        }
    } else if (lbl_1_bss_25999 == 19) {
        if (lbl_1_bss_2599A == 4) {
            AtBat_NotifyPitcher((void *)20);
        } else if (lbl_1_bss_2599A == 5) {
            AtBat_NotifyPitcher((void *)19);
        } else if (lbl_1_bss_2599A == 6) {
            AtBat_NotifyPitcher((void *)18);
        } else if (lbl_1_bss_2599A == 7) {
            AtBat_NotifyPitcher((void *)15);
        }
    }
    if (lbl_1_bss_25999 < 255) {
        lbl_1_bss_25999++;
    }
    if (Batter_GetMotionState() == 8) {
        lbl_1_bss_25998 = 0;
    }
    g = *(u8 **)gAtBat;
    if (g[0x37C3E] != 0 || g[0x37652] != 0) {
        lbl_1_bss_25998 = 0;
    }
    if (lbl_1_bss_25998 > 5) {
        if (*(s16 *)(g + 0x37680) < 0) {
            if (lbl_1_bss_25990 > (f32)*(s16 *)(g + 0x37680) && lbl_1_bss_25990 > -30.0f) {
                lbl_1_bss_25990 -= 3.0f;
            }
        } else {
            if (lbl_1_bss_25990 < (f32)*(s16 *)(g + 0x37680) && lbl_1_bss_25990 < 30.0f) {
                lbl_1_bss_25990 += 3.0f;
            }
        }
        if (*(s16 *)(g + 0x3767E) >= 0 && lbl_1_bss_25994 < (f32)*(s16 *)(g + 0x3767E) && lbl_1_bss_25994 < 30.0f) {
            lbl_1_bss_25994 += 3.0f;
        }
    }
    if (kind != 1) {
        Batter_TurnHead(-1.0f * lbl_1_bss_25990, lbl_1_bss_25994);
    }
    g = *(u8 **)gAtBat;
    if (g[0x37652] == 1) {
        if ((kind == 0 && g[0x3756A] > 12) || kind == 2) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        }
    } else if (g[0x37686] == 3) {
        if ((u8)fn_1_735B04() || PB(0x3756A) > 40) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        }
    } else if ((kind == 0 && (g[0x3756A] > 22 || *(f32 *)(g + 0x375F0) > 36.0f)) || kind == 2) {
        hit = g[0x37C3E];
        if (hit != 0 && g[0x3756A] > 30) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        } else if (hit == 0) {
            if ((u8)Bat_CheckFoulTip()) {
                Voice_CallStrike();
                Hud_ShowCall(3);
                restart_739E5C(17);
            } else {
                Play_StartFromAtBat();
                restart_739E5C(29);
            }
        }
    }
    Bat_StartRunAfterBunt();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* the same three values the function stores below; the table itself is never read */
const s16 lbl_1_rodata_47B5C[3] = { 0x13B, 0, 0x87 };
/* Handles the moment after the call, and then the strikeout or the walk. */
void AtBat_UpdateAfterCall(void) {
    void Replay_StopRecording(s32);
    /*x*/ extern void Pitch_HideMarks(void);
    extern void Hud_ShowPitchName(f32, f32);
    u8 *g;
    Batter_UpdateAfterCall();
    Bat_StartDragBuntRun();
    if (PB(0x3767A) == 2 && PB(0x3756A) == 2) {
        Hud_ShowCall(3);
    }
    Catcher_ReadThrowOrder();
    PB(0x3756A)++;
    g = *(u8 **)gAtBat;
    if ((g[0x37772] | (g[0x37770] | g[0x37771])) > 1) {
        if (g[0x3756A] < 16) {
            g[0x3756A] = 16;
        } else if (g[0x3756A] < 24) {
            g[0x3756A] = 24;
        } else if (g[0x3756A] < 64) {
            g[0x3756A] = 64;
        }
    }
    g = *(u8 **)gAtBat;
    if (g[0x3756A] == 16) {
        if (g[0x3767A] == 0 && gMatch[0x1A] > 2 && g[0x37688] == 0) {
            AtBat_NotifyBatter((void *)26);
        }
    } else if (g[0x3756A] == 24) {
        if (AtBatScene_Get() != 0) {
            Bat_HideCursor(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_HideBuntMark)(AtBatScene_Get());
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            AtBatScene_ShowPitchSpeed(AtBatScene_Get());
        }
        if (PB(0x375D8) == 2) {
            Hud_ShowPitchName(256.0f, 364.0f);
        } else {
            Hud_ShowPitchName(256.0f, 300.0f);
        }
        g = *(u8 **)gAtBat;
        if (g[0x37714] == 3) {
            if (g[0x37713] != 3) {
                AtBat_NotifyPitcher((void *)7);
            }
            if (gMatch[0x1B] == 4) {
                PB(0x37716) = 1;
            }
        } else if (g[0x3767A] == 0 && g[0x37688] == 0 && g[0x37714] == 1 && g[0x37686] != 6 && Batter_GetMotionState() != 34) {
            AtBat_NotifyBatter((void *)25);
        }
    } else if (g[0x3756A] > 64) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_HidePitchHint(AtBatScene_Get());
        }
        if (Match_IsHomeRunMode() != 0) {
            gMatch[0x3A] = 1;
        }
        if (gMatch[0x1A] > 2) {
            gMatch[0x1C]++;
            gMatch[0x3D7] = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            gMatch[0x1A] = 0;
            gMatch[0x1B] = 0;
            SuccessMatch_ChangeOwnOutCount(1, 0xFF);
            SuccessMatch_CountOwnOut();
            if (Announcer_Get() != 0) {
                Announcer_CallOuts(Announcer_Get());
            }
            if (PB(0x37CD1) == 0) {
                gMatch[0x5C]++;
            }
            Pitcher_CountOut();
            if (gMatch[0x1C] == 3) {
                gMatch[0x5D] = 1;
            }
            if (PB(0x3767A) == 0) {
                Match_LogResult((void *)0x6D, (void *)0);
            } else {
                Match_LogResult((void *)0x6E, (void *)0);
            }
            Hud_ShowCall(4);
            Sound_PlayEffect(Engine_GetSound(), 0x2028);
            AtBat_NextState();
        } else if (gMatch[0x1B] > 3) {
            gMatch[0x1A] = 0;
            gMatch[0x1B] = 0;
            PB(0x37CD0) = PB(0x375C6);
            SuccessMatch_MarkOwnCharge(*(u8 **)gAtBat + 0x37CCC, 1);
            PI(0x37CCC) = PI(0x375E4);
            PB(0x375C6) = gMatch[0x19F98];
            PI(0x375E4) = *(s32 *)(gMatch + 0x19FAC);
            Hud_ShowCall(7);
            Sound_PlayEffect(Engine_GetSound(), 0x202A);
            AtBat_KeepPitchout();
            if (PB(0x375D7) != 0 || PB(0x37857) != 0) {
                if (Bases_CountOccupied() == 3) {
                    Match_LogResult((void *)0x23, (void *)1);
                } else {
                    Match_LogResult((void *)0x23, (void *)0);
                }
            } else {
                if (Bases_CountOccupied() == 3) {
                    Match_LogResult((void *)0x1F, (void *)1);
                } else {
                    Match_LogResult((void *)0x1F, (void *)0);
                }
            }
            PH(0x37B98) = 0x13B;
            PH(0x37BC0) = 0;
            PH(0x37BE8) = 0x87;
            AtBat_SetState(23);
            if (gMatch[0x3B] != 1) {
                gMatch[0x3D7] = 1;
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
            }
        } else {
            AtBat_TryStartSteal();
            AtBat_LeaveForState(7);
            if (gMatch[0x3B] != 1) {
                gMatch[0x3D7] = 1;
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
            } else if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_SetReason(((s32 (*)(void))Replay_Get)(), 1);
            }
        }
    }
}





#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
/* The moment after a strikeout, and then the next batter or the end of the inning. */
void AtBat_UpdateStrikeout(void) {
    void AtBat_TryStartSteal(void);
    void Replay_StopRecording(s32);
    P[0x756a]++;
    if (P[0x756a] > 0x60) {
        u8 *g = gMatch;
        if (g[0x1c] == 3) {
            g[0x3d7] = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            AtBat_SetState(0x16);
        } else {
            g[0x3a] = 1;
            gMatch[0x3d7] = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            AtBat_SetState(0x1d);
        }
    } else if (P[0x756a] == 0x20 && gMatch[0x1c] < 3) {
        Batter_HideAtPlate();
    } else if (gMatch[0x1c] < 3) {
        AtBat_TryStartSteal();
        if (gMatch[0x3b] == 1) {
            gMatch[0x3a] = 1;
        }
    }
}
#undef P
#pragma pop


void AtBat_LeaveForNext(void);
void fn_1_73AAD8(void) {
    AtBat_LeaveForNext();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma function_align 4
/* The moment after a batter is hit by the pitch, until he takes first. */
void AtBat_UpdateHitByPitch(void) {
    void Bases_AdvanceForced(void);
    void Replay_StopRecording(s32);
    PB(0x3756A)++;
    if (PB(0x3756A) < 145) {
        if (PB(0x3756A) == 80) {
            (*(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 6))++;
            PitchLog_SetResult(0x20);
            Batter_HideAtPlate();
            if (Match_CountsForStats() != 0) {
                if (gMatch[2] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x209B);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x20B6);
                }
            }
        }
    } else {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        gMatch[0x3A] = 1;
        gMatch[0x3D7] = 1;
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StopRecording(((s32 (*)(void))Replay_Get)());
        }
        if ((u8)Batter_IsHurtByPitch() == 1) {
            LineupTeam **teams;
            LineupTeam *team;
            s32 i;
            teams = (LineupTeam **)lbl_1_bss_12068;
            for (i = 0; i < 40; i++) {
                team = teams[0];
                if (gMatch[0x19F08] == team->slots[i].player) {
                    team->slots[i].flags |= 2;
                    **(u8 **)(gMatch + 0x19F18) = 1;
                    break;
                }
            }
        }
        if (Match_IsPracticeMode() != 0) {
            Bases_AdvanceForced();
        }
        AtBat_NotifyPitcherOfResult();
        AtBat_SetState(29);
        Match_IsOver();
    }
}
#pragma function_align reset


/* The pitcher turns and throws to a base. */
void AtBat_UpdatePickoff(void) {
    extern void *Batter_Update(void);
    extern void *Bases_ReadStealOrders(void);
    extern void Bases_CountStealsDuringPickoff(void);
    extern void Pitch_ReadPickoffOrder();
    extern u8 Pitcher_HasReachedPickoffFrame(void);
    extern s32 CommentaryTask_Get();
    extern void CommentaryTask_CallPickoffThrow(s32);
    extern u8 Player_GetOrigin(void *);
    extern void Play_StartFromAtBat(void);
    extern void AtBat_SetState(s32);
    extern s8 Player_HasPickoffTrait(void *);
    Batter_Update();
    Bases_ReadStealOrders();
    Bases_CountStealsDuringPickoff();
    Pitch_ReadPickoffOrder();
    (*(s16 *)((u8 *)gAtBat[0] + 0x375CC))++;
    if (Pitcher_HasReachedPickoffFrame()) {
        if (Player_HasPickoffTrait(*(void **)(gMatch + 0x19FA0))) {
            gMatch[0x60] = 1;
        }
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPickoffThrow(CommentaryTask_Get());
        }
        gMatch[0x3B] = 2;
        if (Player_GetOrigin(*(void **)(gMatch + 0x19FA0)) != 8) {
            **(s16 **)(gMatch + 0x19FA4) -= 3;
        }
        Play_StartFromAtBat();
        AtBat_SetState(0x1D);
    }
}

#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Shows the end of the half inning, or of the match, after the third out. */
void AtBat_UpdateInningEnd(void) {
    if (PB(0x3756A)++ == 60) {
        if ((u8)Match_IsOver() != 0) {
            Hud_ShowCall(1);
        } else {
            Hud_ShowCall(5);
            PB(0x3756A) += 60;
        }
    }
    if (PB(0x3756A) > 120) {
        if (PB(0x375D8) != 2 && AtBatScene_Get() != 0) {
            AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
        }
        gMatch[0x3A] = 1;
        gMatch[0x5D] = 0;
        AtBat_SetState(29);
    }
}
void Bases_AdvanceForced(void);
void AtBat_TryStartStealOnWalk(void);
/* The moment after ball four, until the batter takes first. */
void AtBat_UpdateWalk(void) {
    if ((*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A))++ == 0x30) {
        Batter_HideAtPlate();
        if (Match_IsPracticeMode() != 0) {
            Bases_AdvanceForced();
        }
        Match_IsOver();
    } else if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) < 0x30) {
        AtBat_TryStartStealOnWalk();
        if (gMatch[0x3B] == 1) {
            gMatch[0x3D] = 1;
            gMatch[0x3A] = 1;
        }
    } else if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) > 0x90) {
        gMatch[0x3A] = 1;
        AtBat_SetState(0x1D);
    }
}

void fn_1_73AF08(void) {
    extern void *Batter_Update(void);
    extern void AtBatScene_RefreshFormation(u8 *);
    extern int fn_1_73CA60(void);
    extern void Pitch_SelectFastball(void);

    Batter_Update();
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
    if ((u8)fn_1_73CA60() != 0) {
        *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
        Pitch_SelectFastball();
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0xA);
    }
}

/* The pitcher steps off, and the at-bat goes back to choosing the pitch. */
void AtBat_UpdateStepOff(void) {
    extern void Pitch_ReadPickoffOrder(void *);
    extern void AtBatScene_RefreshFormation(u8 *);
    Pitch_ReadPickoffOrder(Batter_Update());
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
    if ((u8)AtBat_IsStepOffDone() != 0) {
        *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0xA);
    }
}

#pragma dont_inline reset

void* fn_1_73BEB4(void);
extern void AtBat_StartNewPitcher(void*);
/* Gets a new pitcher ready on the mound and starts his warm-up. */
void AtBat_StartReliever(void) { AtBat_StartNewPitcher(fn_1_73BEB4()); }

/* The pitcher steps off during his warm-up pitches. */
void AtBat_UpdateWarmUpStepOff(void) {
    if ((u8)AtBat_IsStepOffDone()) {
        *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0x20);
    }
}

extern void AtBat_ClearPlans(void);
extern void AtBat_ResetForBatter(void);
extern int AtBat_IsStepOffDone(void);
/* Starts the turn of a batter who comes in for another. */
void AtBat_StartPinchHitter(void) {
    *((u8 *)gAtBat[0] + 0x3767C) = 0;
    AtBat_ClearPlans();
    AtBat_ResetForBatter();
    AtBat_SetState(3);
}
void fn_1_73B07C(void) {}

void fn_1_73B080(void) {}

#pragma dont_inline on
#pragma dont_inline reset
/* After the call, the pitch that got away or the runners who were moving become a play. */
void AtBat_UpdateRunnersMoving(void) {
    Batter_UpdateAfterCall();
    if (((u8 *)gAtBat[0] + 0x30000)[0x756a]++ > 0x30) {
        gMatch[0x2c] = 1;
        if (gMatch[0x3b] == 6) {
            Stats_AddOne(*(u8 **)(gMatch + 0x20000 - 0x6040) + 0x1b);
        }
        if (gMatch[0x1a] > 2 && (gMatch[0x3b] == 3 || gMatch[0x3b] == 6)) {
            gMatch[0x1a] = 0;
            gMatch[0x1b] = 0;
            gMatch[0x1c]++;
            SuccessMatch_ChangeOwnOutCount(1, 0xff);
            SuccessMatch_CountOwnOut();
            if (Announcer_Get() != 0) {
                Announcer_CallOuts(Announcer_Get());
            }
            if (((u8 *)gAtBat[0] + 0x30000)[0x7cd1] == 0) {
                gMatch[0x5c]++;
            }
            Pitcher_CountOut();
            if (((u8 *)gAtBat[0] + 0x30000)[0x767a] == 0) {
                Match_LogResult((void *)0x6d, 0);
            } else {
                Match_LogResult((void *)0x6e, 0);
            }
            gMatch[0x3a] = 1;
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* The new pitcher waits to throw a warm-up pitch; it can be skipped. */
void AtBat_UpdateWarmUpReady(void) {
    void AtBatScene_HideCall();
    /*x*/ extern void Pitch_SelectFastball(void);
    extern void Hud_ShowPitchName(f32, f32);
    extern void Hud_ShowPitchList(f32, f32);
    GF(0x376D0) = 0.0f;
    GF(0x376D4) = 10.26739f;
    GF(0x376D8) = -10.755092f;
    if (GI(0x377FC) & 0x80000) {
        AtBat_EndWarmUp();
        return;
    }
    Pitch_UpdateSelection();
    if (GB(0x375D8) == 2) {
        Hud_ShowPitchName(256.0f, 364.0f);
    } else {
        Hud_ShowPitchList(0.0f, 0.0f);
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    if ((GI(0x377FC) & 0x10040) || GB(0x37733) != 0) {
        GB(0x37733) = 0;
        GI(0x3771C) = 0;
        Pitch_SelectFastball();
        AtBat_LeaveForState(27);
    } else if (!(GI(0x377F8) & 0xF800) && (GI(0x377F8) & 0x10)) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
            AtBatScene_HideCall(AtBatScene_Get());
        }
        GB(0x37650) = 1;
        AtBat_StartDelivery();
        AtBat_NextState();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma dont_inline on

/* The pitcher's motion in a warm-up pitch. */
void AtBat_UpdateWarmUpWindup(void) {
    extern void AtBat_LaunchPitch(void);
    Pitch_UpdateWindupControls();
    if (Pitcher_GetReleaseStage() == 1 && ((u8 *)gAtBat[0])[0x37718] == 0) {
        ((u8 *)gAtBat[0])[0x37650] = 2;
        AtBat_LaunchPitch();
        AtBat_SetState(0x23);
    }
}
#pragma dont_inline reset

void fn_1_73B3AC(void) {
    AtBat_NextState();
}

/* A warm-up pitch on its way to the catcher. */
void AtBat_UpdateWarmUpFlight(void) {
    extern void Pitch_UpdateFlightControls(void);
    extern void Pitch_UpdateFlight(void);
    extern void Pitch_UpdateAfterPlate(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern void AtBat_NextState(void);
    playState->x37640--;
    Pitch_UpdateFlightControls();
    if (playState->frame >= 0) {
        Pitch_UpdateFlight();
    } else {
        Pitch_UpdateAfterPlate();
        if (playState->pitchZ > 14.090898f) {
            if (playState->speed > 110.0f) {
                Sound_PlayEffect(Engine_GetSound(), 0x2002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2001);
            }
            playState->phase = 4;
            AtBat_NextState();
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* After a warm-up pitch, goes to the next one or starts the at-bat. */
void AtBat_UpdateWarmUpEnd(void) {
    /*x*/ extern void Pitch_HideMarks(void);
    extern void Hud_ShowPitchName(f32, f32);
    GB(0x3756A)++;
    GI(0x37640)--;
    if (GB(0x3756A) == 24) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            AtBatScene_ShowPitchSpeed(AtBatScene_Get());
        }
        if (GB(0x375D8) == 2) {
            Hud_ShowPitchName(256.0f, 364.0f);
        } else {
            Hud_ShowPitchName(256.0f, 300.0f);
        }
        Hud_ShowPitchHint();
    } else if (GB(0x3756A) > 64) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        GI(0x37720)--;
        if (GI(0x37720) <= 0) {
            AtBat_EndWarmUp();
        } else {
            AtBat_PrepareWarmUpPitch();
            AtBat_SetState(32);
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset


extern void AtBatScene_RefreshFormation(u8 *);
extern void AtBat_LaunchPitch(void);
extern void Pitch_ReadPickoffOrder(void *);
/* Starts from zero the counters of an at-bat, such as the throws to the bases. */
void AtBat_ResetCounters(void) {
    gMatch[0x56] = 0;
    gMatch[0x55] = 0;
    ((u8 *)gAtBat[0])[0x375CF] = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
}

void fn_1_73B608(void) {
    void *fn_1_73BECC(void);
    void *q;
    u8 *p = *(u8 **)(gMatch + 0x19FAC);
    if (*(u16 *)(p + 4) == 0 && p[8] == 0) {
        q = fn_1_73BEB4();
    } else {
        q = fn_1_73BECC();
    }
    AtBat_StartNewPitcher(q);
}

extern void *fn_1_73BECC(void);
/* Starts to darken the screen. */
void AtBat_StartFadeOut(void) {
    Screen_StartFadeOut(0xC);
    AtBat_NextState();
}

/* Waits for the screen to be dark. */
void AtBat_WaitFadeOut(void) {
    if (Screen_IsFadeOver()) {
        AtBat_SetState(0x28);
    }
}

void fn_1_73B6B4(void) {
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma use_lmw_stmw on
/* The batter fouls the ball off his own body: it is a strike, it hurts and he may be injured. */
void AtBat_UpdateFoulOffBody(void) {
    s32 Injury_CanBatterBeHurt();
    /*x*/ extern s32 CommentaryTask_Get();
    void Replay_StopRecording(s32);
    extern u8 lbl_1_bss_2599B;
    extern s8 Player_GetInjuryTrait(void *);
    u32 frame;
    s32 n;
    s32 i;
    PB(0x3756A)++;
    Pitch_UpdateAfterPlate();
    frame = PB(0x3756A);
    if (PB(0x3756A) == 5) {
        if (gMatch[0x1A] < 2) {
            gMatch[0x1A]++;
        }
        Sound_PlayForBatter(0x2016);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallFoulOffBody(CommentaryTask_Get());
        }
        Hud_ShowCall(9);
        Input_StartRumble(180, 3, 10, (u8)fn_1_17C268());
        AtBat_LogPitch(0);
        lbl_1_bss_2599B = 0;
    } else if (PB(0x3756A) == 9) {
        PitchLog_SetResult(0x88);
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitcherPanel(AtBatScene_Get());
            AtBatScene_HideBatterPanel(AtBatScene_Get());
        }
        if (Injury_CanBatterBeHurt() != 0 && lbl_1_bss_2599B == 0) {
            n = Rand_Range(99);
            if (Player_GetInjuryTrait(*(void **)(gMatch + 0x19F10)) > 0) {
                n += 10;
            } else if (Player_GetInjuryTrait(*(void **)(gMatch + 0x19F10)) < 0) {
                n -= 10;
            }
            if (n < 15) {
                lbl_1_bss_2599B = 1;
                Batter_ShowInjuryMark();
            }
        }
    } else if (PB(0x3756A) == 16) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideBall(AtBatScene_Get());
        }
    } else if (PB(0x3756A) > 96) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        Bases_PlaceRunnersBeforePitch();
        if (lbl_1_bss_2599B != 0) {
            for (i = 0; i < 40; i++) {
                LineupSlot *slot = &((LineupTeam **)lbl_1_bss_12068)[0]->slots[i];
                if (gMatch[0x19F08] == slot->player) {
                    slot->flags |= 2;
                    **(u8 **)(gMatch + 0x19F18) = 2;
                    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                        MatchInjury_RollAndApply(*(void **)(gMatch + 0x19F0C));
                    }
                }
            }
        }
        AtBat_LeaveForState(7);
        gMatch[0x3D7] = 1;
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StopRecording(((s32 (*)(void))Replay_Get)());
        }
    }
}
#pragma use_lmw_stmw reset


extern s32 Match_IsRealMatch(void);
extern s32 Pitch_IsPickoffOrdered(void);
extern f32 const lbl_1_rodata_47AF0;
extern void (*gAtBatStates[44])(void);
/* Runs one frame of the at-bat. */
void AtBat_Update(void) {
    (*(u8 **)gAtBat)[0x375C7] = 0;
    Input_ReadAtBat();
    if (Match_IsRealMatch() != 0 && gMatch[0x3D2] == 0) {
        if ((*(u8 **)gAtBat)[0x3785F] != 0
            || (*(u32 *)(*(u8 **)gAtBat + 0x377FC) & 0x10)
            || (u8)Pitch_IsPickoffOrdered() == 1) {
            if ((*(u8 **)gAtBat)[0x37568] == 9) {
                *(f32 *)(*(u8 **)gAtBat + 0x376A8) = 0.0f;
            }
        }
    }
    (*(u8 **)gAtBat)[0x37569] = 1;
    gMatch[0x21] = 1;
    gAtBatStates[(*(u8 **)gAtBat)[0x37568]]();
    Bases_UpdateBeforePitch();
    Defense_UpdateBeforePitch();
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Clears everything about the last pitch: the kind of play, the swing and its marks. */
void AtBat_ResetPitch(void) {
    /*x*/ extern s32 CommentaryTask_Get();
    extern void *gField;
    Announcer_CallSituation();
    if (Match_IsPracticeMode() != 0 || (u8)Player_GetOrigin(*(void **)(gMatch + 0x19FA0)) == 8) {
        **(s16 **)(gMatch + 0x19FA4) = 1000;
        (*(u8 **)(gMatch + 0x19FA4))[6] = 0;
    }
    GB(0x37584) = 0;
    gMatch[0x3B] = 0;
    gMatch[0x4D] = 0;
    gMatch[0x60] = 0;
    *(s32 *)(gMatch + 0xA8) = 0;
    GB(0x37650) = 0;
    GB(0x37652) = 0;
    GB(0x3767A) = 0;
    GB(0x3767B) = 0;
    GB(0x3768E) = 0;
    GI(0x37654) = 0;
    GB(0x37686) = 0;
    GB(0x37689) = 0;
    GB(0x376B0) = 0;
    GB(0x37688) = 0;
    *(s8 *)&GB(0x37687) = -1;
    GB(0x376AE) = 1;
    GH(0x376AC) = 127;
    GF(0x376A8) = 0.0f;
    GB(0x37717) = 0;
    GB(0x3777A) = 130;
    GB(0x37776) = 0;
    GB(0x37777) = 0;
    GB(0x37778) = 0;
    GB(0x37C3E) = 0;
    Pitch_ResetRelease();
    GI(0x37800) = 0;
    GI(0x37900) = 0;
    GB(0x37994) = 0;
    lbl_1_bss_2599A = 0;
    lbl_1_bss_25994 = 0.0f;
    lbl_1_bss_25990 = 0.0f;
    *(s16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(void **)(gMatch + 0x19FA0));
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_ResetPitch(CommentaryTask_Get());
    }
    if (AtBatScene_Get() != 0) {
        Bat_SetCursorColor(AtBatScene_Get(), 4);
    }
    ((u8 *)gField)[0x1A] = 0;
}
#pragma opt_common_subs reset
#pragma fp_contract reset


extern const f32 lbl_1_rodata_47B04;
#pragma dont_inline on
/* Clears what is kept about the pitcher at the start of a half inning. */
void AtBat_ResetPitcherSide(void) {
    s32 v = 0;

    (*(u8 **)((u8 *)gameState + 0x19FA4))[6] = 0;
    if ((*(u8 **)((u8 *)gameState + 0x19FA4))[5] != 0) {
        v = 3;
    }
    *((u8 *)playState + 0x37713) = v;
    *((u8 *)playState + 0x375BC) = 0;
    gameState->x4E = 0;
    *((u8 *)gameState + 0x51) = 0;
    if (Match_CountsForStats() != 0) {
        *(s16 *)((u8 *)gameState + 0x62) = 0;
    }
    *(f32 *)((u8 *)playState + 0x378C8) = 0.0f;
    *(f32 *)((u8 *)playState + 0x378CC) = 10.26739f;
    *((u8 *)playState + 0x37859) = 0;
    *((u8 *)playState + 0x3785E) = 0;
    *((u8 *)playState + 0x3785D) = 0;
    *((u8 *)playState + 0x375C6) = gameState->pitcherPlayer;
    *(s32 *)((u8 *)playState + 0x375E4) = gameState->pitcherRecord;
}
#pragma dont_inline reset

extern void AtBat_PrepareForPitch(void);
extern void Pitcher_CalcPitchAbilities(void);
extern const f32 lbl_1_rodata_47AF0;
extern void Pitch_HideMarks(void);
extern void AtBatScene_StartWarmUpHelp();
extern void Decision_Reset(void);
extern void Match_NoteStarters(void);
/* Gets the first pitcher of each side ready. */
void AtBat_SetUpStartingPitcher(void) {
    if (gMatch[2] == 0) {
        Decision_Reset();
        *(u8 *)(((s32 *)gAtBat)[0] + 0x38649) = 0xFF;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x38648) = 0xFF;
    } else {
        *(u8 *)(*(u8 **)(gMatch + 0x19EF0) + 0x885) = 0;
    }
    fn_1_73BEB4();
    Match_NoteStarters();
    if (gMatch[2] == 0 && gMatch[0x9C] == 0) {
        gMatch[0x9C] = 1;
    }
    if (gMatch[2] != 0 && gMatch[0x9D] == 0) {
        gMatch[0x9D] = 1;
    }
}

void *fn_1_73BEB4(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37713) = 0;
    Pitcher_CalcPitchAbilities();
}

void *fn_1_73BECC(void) {
    u8 *p;
    Pitcher_CalcPitchAbilities();
    p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    p[0x7713] = 0;
    return p;
}

#pragma dont_inline on
/* Gets ready one more warm-up pitch. */
void AtBat_PrepareWarmUpPitch(void) {
    AtBat_PrepareForPitch();
    Batter_HideAtPlate();
    if (AtBatScene_Get() != 0) {
        AtBatScene_Get();
        Pitch_HideMarks();
        AtBatScene_Get();
        AtBatScene_StartWarmUpHelp();
    }
    *(s32 *)(((s32 *)gAtBat)[0] + 0x3771C) = 0;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x375FC) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37C50) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37C54) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x375A8) = 0.0f;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3768A) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37650) = 0;
}
#pragma dont_inline reset

#pragma opt_propagation off
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Puts the new pitcher in the match and starts his three warm-up pitches. */
void AtBat_StartWarmUp(void) {
    extern void AtBat_RegisterPitcher(void);
    extern void AtBat_EndWarmUp(void);
    extern void Hud_ShowCall(s32);
    AtBat_RegisterPitcher();
    gMatch[0x56] = 0;
    gMatch[0x55] = 0;
    PB(0x37734) = 1;
    if (gMatch[0x6C8] != 0) {
        AtBat_EndWarmUp();
    } else {
        PI(0x37720) = 3;
        AtBat_PrepareWarmUpPitch();
        Hud_ShowCall(0);
        gMatch[0x21] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x814);
        AtBat_NotifyPitcher((void *)25);
        AtBat_SetState(32);
    }
}
#pragma opt_propagation reset

#pragma dont_inline on
/* Forgets the orders for the last pitcher and starts the warm-up of the new one. */
void AtBat_StartNewPitcher(void *arg0) {
    u8 *p;
    gMatch[0x51] = 0;
    (p = (u8 *)gAtBat[0] + 0x30000 + fn_1_18A72C())[0x75BD] = 0;
    (p = (u8 *)gAtBat[0] + 0x30000 + fn_1_18A72C())[0x75BF] = 0xFF;
    AtBat_StartWarmUp();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Adds the pitcher to the list of those who have pitched, and notes who answers for the runners on base. */
void AtBat_RegisterPitcher(void) {
    s32 side = fn_1_18A72C();
    s32 i;
    u8 *b;
    Bases_RefreshRunnerMarks();
    b = &((Batter71F0FC *)(*(u8 **)gAtBat + 0x38648))[side].no;
    if (*b == 0xFF) {
        *b = 0;
        ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no = 0;
        (*(u8 **)gAtBat)[side * (s32)sizeof(Rec71F0FC[41])] = gMatch[0x19F98];
        (*(u8 **)(gMatch + 0x19EF4))[0x7D8] = gMatch[0x19F98];
        (*(u8 **)(gMatch + 0x19EF4))[0x7D9] = 0xFF;
    } else {
        Decision_AddReliever();
        if ((u8)AtBat_HasPitcherPitched()) {
            for (i = 0; i <= (side + *(u8 **)gAtBat)[0x38648]; i++) {
                if (gMatch[0x19F98] == (*(u8 **)(gMatch + 0x19EF4) + i)[0x7D8]) {
                    (side + *(u8 **)gAtBat)[0x3864A] = i;
                }
            }
        } else {
            ((Batter71F0FC *)(*(u8 **)gAtBat + 0x38648))[side].no++;
            ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no = ((Batter71F0FC *)(*(u8 **)gAtBat + 0x38648))[side].no;
            *(*(u8 **)gAtBat + side * (s32)sizeof(Rec71F0FC[41]) + ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no * (s32)sizeof(Rec71F0FC)) = gMatch[0x19F98];
            (*(u8 **)(gMatch + 0x19EF4) + ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no)[0x7D8] = gMatch[0x19F98];
            (*(u8 **)(gMatch + 0x19EF4))[((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no + 0x7D9] = 0xFF;
        }
    }
    ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3759A))[side].no = gMatch[0x19F98];
    PB(0x375C5) = gMatch[0x19F08];
    if (gMatch[0x5C] >= 3) {
        for (i = 1; i < 4; i++) {
            if (gMatch[i * 0x18 + 0x19F38] != 0xFF) {
                (*(u8 **)gAtBat)[i * 8 + 0x37CD1] = 1;
            }
        }
    }
    gMatch[0x5C] = gMatch[0x1C];
    if (gMatch[0x1B] < 2 || gMatch[0x1B] <= gMatch[0x1A]) {
        PB(0x375C6) = gMatch[0x19F98];
        PI(0x375E4) = *(s32 *)(gMatch + 0x19FAC);
    }
}

#pragma push
#pragma opt_common_subs off
typedef struct S73C3E0 { u8 x; } S73C3E0;
#define A(i) (*(u8 *)((s32)gAtBat[0] + 0x38648 + (i)))
#define B(i) ((u8 *)gAtBat[0])[0x38648 + (i)]
/* Tells whether the present pitcher is already in the list of those who have pitched. */
s32 AtBat_HasPitcherPitched(void) {
    s32 i;
    if (A(fn_1_18A72C()) == 0xff) {
        return 0;
    }
    if (A(fn_1_18A72C()) > 0x28) {
        A(fn_1_18A72C()) = 0xff;
        return 0;
    }
    for (i = 0; i <= B(fn_1_18A72C()); i++) {
        u8 *g = gMatch + 0x20000;
        if (g[-0x6068] == (*(u8 **)(g - 0x610c))[i + 0x7d8]) {
            return 1;
        }
    }
    return 0;
}
#pragma pop
#undef A
#undef B


/* Ends the warm-up and goes to the batter. */
void AtBat_EndWarmUp(void) {
    void AtBatScene_HideCall();
    void Bat_HideCursor();
    void AtBatScene_EndWarmUpHelp();
    u8 Match_IsStarterPitching(void);
    void AtBat_ResetForBatter(void);
    void *Engine_GetSound(void);
    void Sound_PlayEffect(void *, s32);

    if (AtBatScene_Get() != 0) {
        AtBatScene_HidePitchSpeed(AtBatScene_Get());
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_HidePitchList(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
        AtBatScene_HideCall(AtBatScene_Get());
    }
    *(s32 *)(*(u8 **)gAtBat + 0x3771C) = 0;
    if (Match_IsStarterPitching()) {
        if (Match_IsRealMatch() != 0) {
            if (gMatch[2] == 0 &&
                *(u16 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) +
                                  (*(u8 **)gAtBat)[fn_1_18A72C() + 0x3759A] * 0x2C + 0x110) + 4) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x202E);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x202F);
            }
        }
        AtBat_SetState(2);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x202F);
        AtBat_ResetForBatter();
        AtBat_SetState(4);
    }
    if (AtBatScene_Get() != 0) {
        Bat_HideCursor(AtBatScene_Get());
        AtBatScene_HideBuntMark(AtBatScene_Get());
        AtBatScene_EndWarmUpHelp(AtBatScene_Get());
    }
}

/* Clears the counters and puts everybody in place for a new batter. */
void AtBat_ResetForBatter(void) {
    extern void AtBatScene_HideCall();
    extern void AtBat_ResetCounters();
    extern void AtBat_ResetPitch();
    extern void AtBat_CenterCursors();
    extern void AtBat_PlacePlayers();
    extern s32 Match_IsSeasonMode();
    extern void AtBatScene_HideRunnerPanels();
    extern void AtBat_RestoreCamera();
    extern s8 Player_HasShortTemperTrait();
    extern void AtBat_NotifyPitcher();
    extern void fn_1_75196C();
    if (AtBatScene_Get()) {
        AtBatScene_HideCall(AtBatScene_Get());
    }
    AtBat_ResetCounters();
    AtBat_ResetPitch();
    AtBat_CenterCursors();
    AtBat_PlacePlayers();
    AtBat_NotifyBatter((void *)0xD);
    if (Match_IsSeasonMode()) {
        AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
    }
    if (AtBatScene_Get()) {
        AtBatScene_HideRunnerPanels(AtBatScene_Get());
    }
    if (((u8 *)gAtBat[0])[0x375CE] == 0) {
        AtBat_RestoreCamera();
    }
    if (((u8 *)gAtBat[0])[0x37713] != 0) {
        if (((u8 *)gAtBat[0])[0x37713] < 3U && Player_HasShortTemperTrait(gameState->pitcher)) {
            AtBat_NotifyPitcher(0xC);
            if (AtBatScene_Get()) {
                fn_1_75196C(AtBatScene_Get());
            }
        } else if (((u8 *)gAtBat[0])[0x37716] != 0) {
            AtBat_NotifyPitcher(0xD);
        }
    }
    ((u8 *)gAtBat[0])[0x37716] = 0;
}

#pragma dont_inline reset
/* Drops the intentional walk, the pitchout and the shift of the last batter. */
void AtBat_ClearPlans(void) {
    extern void Pitcher_CalcPressure(void);
    extern void Defense_ResetFormation(void);
    extern void Umpire_PlaceBeforePitch(void);
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37857) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x375D7) = 0;
    if (gMatch[0x1A] < 2) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x375C5) = gMatch[0x19F08];
    }
    Pitcher_CalcPressure();
    Defense_ResetFormation();
    Umpire_PlaceBeforePitch();
}

#pragma push
#pragma opt_propagation off
/* Takes the batter's cursor and the pitcher's aim back to the middle of the zone. */
void AtBat_CenterCursors(void) {
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37668) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x3766C) = 10.267390251f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37670) = -10.909102440f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37750) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37754) = 10.267390251f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x376D0) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x376D4) = 10.267390251f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x376D8) = -10.755091670f;
    Bat_CalcCursorTilt();
    Batter_SetStandingSide();
}
#pragma pop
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

/* Works out again the pitcher, the batter and the runners before each pitch. */
void AtBat_RefreshForPitch(void) {
    gMatch[0x3D] = 0;
    Pitch_SelectFastball();
    AtBat_ResetPitch();
    Pitcher_CalcPitchAbilities();
    Batter_CalcPowerAndContact();
    Bases_RefreshRunnerMarks();
    if (Bases_GetMask() != gMatch[0x20]) {
        *((char *)((s32 *)gAtBat)[0] + 0x37857) = 0;
        *((char *)((s32 *)gAtBat)[0] + 0x375D7) = 0;
    }
    gMatch[0x20] = Bases_GetMask();
    *(s16 *)(gMatch + 0x90) = 0;
    *(s16 *)(gMatch + 0x92) = 0;
    *(s16 *)(gMatch + 0x8E) = 0;
}

/* Puts the batter and the fielders in their places and refreshes the panels. */
void AtBat_PlacePlayers(void) {
    Batter_PlaceInBox();
    Pitcher_ResetOnMound();
    Defense_PlaceFielders();
    if (AtBatScene_Get() != 0) {
        AtBatScene_DressFielders(AtBatScene_Get());
    }
    Bases_RefreshRunnerMarks();
    *((u8 *)gAtBat[0] + 0x37779) = 0;
    if (AtBatScene_Get() != 0) {
        if (*((u8 *)gAtBat[0] + 0x375D8) != 2) {
            AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
            AtBatScene_RefreshBatterPanel(AtBatScene_Get());
        }
        AtBatScene_RefreshScoreboard(AtBatScene_Get());
    }
    if (Match_IsHomeRunMode() != 0) {
        Hud_RefreshHomeRunPanel();
    }
    *((u8 *)gAtBat[0] + 0x375D3) = 0;
}

#pragma inline_depth(0)
/* Leaves players, runners and cursors ready for a pitch. */
void AtBat_PrepareForPitch(void) {
    extern void CommentaryTask_ClearBigMoment();
    extern s32 CommentaryTask_Get();
    extern void AtBatScene_HideCall();
    extern void Bat_HideCursor();
    extern void AtBatScene_HideBuntMark();
    AtBat_RefreshForPitch();
    AtBat_PlacePlayers();
    *((u8 *)((s32 *)gAtBat)[0] + 0x37779) = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_Get();
        Bat_HideCursor();
        AtBatScene_Get();
        AtBatScene_HideBuntMark();
        AtBatScene_Get();
        AtBatScene_HideCall();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_ClearBigMoment();
    }
    Bat_MoveCursor();
    *((u8 *)((s32 *)gAtBat)[0] + 0x3777C) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x3777F) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x3777D) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x37780) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x3777E) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x37781) = 0;
}
#pragma inline_depth(smart)
int fn_1_73CA60(void) { return fn_1_7360A8(Bases_ReadStealOrders()); }

void* Bases_ReadStealOrders(void);
extern int Pitcher_IsNotSteppingOff(void*);
/* Tells whether the pitcher has ended stepping off, while the runners go on. */
int AtBat_IsStepOffDone(void) { return Pitcher_IsNotSteppingOff(Bases_ReadStealOrders()); }

extern s8 Player_HasSameDeliveryTrait(void *);
/* Decides how many frames the pitcher's arm waits before letting go, which gives the type of pitch away. */
void AtBat_PickReleaseDelay(void) {
    u32 kind;

    if (Player_HasSameDeliveryTrait(gameState->pitcher) != 0) {
        *((u8 *)gAtBat[0] + 0x37718) = 0;
    } else {
        kind = *((u8 *)gAtBat[0] + 0x37711);
        if (kind == 0x1C) {
            kind = Player_GetOwnPitchType(gameState->pitcher);
        }
        switch (kind) {
        case 1:
            *((u8 *)gAtBat[0] + 0x37718) = 0;
            break;
        case 0xD:
        case 0x11:
            *((u8 *)gAtBat[0] + 0x37718) = 2;
            break;
        default:
            *((u8 *)gAtBat[0] + 0x37718) = 1;
            break;
        }
    }
}

/* The ball leaves the pitcher's hand: starts its flight and hides the pitching panels. */
void AtBat_LaunchPitch(void) {
    Pitch_InitFlight(Pitch_RollDelivery());
    *(u32 *)(((u32 *)gAtBat)[0] + 0x37640) = *(u32 *)(((u32 *)gAtBat)[0] + 0x37644);
    if (*(u8 *)(((u32 *)gAtBat)[0] + 0x37715) & 0x22) {
        Pitch_ShowMistakeMark();
    }
    if (Pitcher_RollInjury() != 0) {
        Pitcher_ShowInjuryMark();
    }
    if (AtBatScene_Get() != 0) {
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_HidePitchList(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2008);
}

/* Counts the pitch, lets the ball go and passes to its flight. */
void AtBat_ReleasePitch(void) {
    extern void Pitch_CountThrown(void);
    extern u8 *gHomeRunMode;

    Pitch_CountThrown();
    AtBat_LaunchPitch();
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37BB6) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37BDE) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37C06) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37733) = 0;
    *(s32 *)(((s32 *)gAtBat)[0] + 0x3771C) = 0;
    if (Match_IsHomeRunMode() != 0) {
        (*(u16 *)(((s32 *)gAtBat)[0] + 0x37C08))--;
        (*(u32 *)(gHomeRunMode + 0xFF8))++;
        if (*(u32 *)(gHomeRunMode + 0xFF8) > 999998) {
            *(u32 *)(gHomeRunMode + 0xFF8) = 999999;
        }
    }
    AtBat_SetState(0xD);
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma function_align 4
/* Rolls whether a tired pitcher gets injured as he throws. */
s32 Pitcher_RollInjury(void) {
    LineupTeam *team;
    s32 n;
    s32 a;
    s32 ret;
    s32 i;
    if (gMatch[0] <= 1) {
        return 0;
    }
    if (Injury_CanFielderBeHurt(1) == 0) {
        return 0;
    }
    ret = **(s16 **)(gMatch + 0x19FA4);
    if (ret > 0) {
        ret = 0;
    } else {
        a = Rand_Range(20) + 180;
        a += ret;
        ret = Rand_Range(a > 1 ? a : 1) <= 0;
    }
    if (ret == 0) {
        ret = *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4);
        if (ret < 100) {
            ret = 0;
        } else {
            a = Rand_Range(20) + 180;
            a -= (ret - 100) * 5;
            ret = Rand_Range(a > 1 ? a : 1) <= 0;
        }
    }
    if (ret != 0) {
        **(u8 **)(gMatch + 0x19FA8) = 3;
        for (i = 0; i < 40; i++) {
            if (gMatch[0x19F98] == ((LineupTeam **)lbl_1_bss_12068)[1]->slots[i].player) {
                ((LineupTeam **)lbl_1_bss_12068)[1]->slots[i].flags |= 2;
                break;
            }
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            MatchInjury_RollAndApply(*(void **)(gMatch + 0x19F9C));
        }
    }
    return ret;
}
#pragma function_align reset


/* The pitcher starts his motion. */
void AtBat_StartWindup(void) {
    extern void AtBat_StartDelivery(void);
    extern void Replay_StartRecording(void *);
    extern void CpuField_ChooseFormation(void);
    extern s32 Match_CountsForStats(void);
    extern u8 Match_IsOutTheLast(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern void Lineup_KeepPositions(void);
    extern void AtBat_LeaveForNext(void);
    extern u8 **lbl_1_bss_12068;

    gMatch[0x21] = 1;
    playState->phase = 1;
    AtBat_StartDelivery();
    if (((void *(*)(void))Replay_Get)() != 0) {
        Replay_StartRecording(((void *(*)(void))Replay_Get)());
    }
    if (gMatch[0x6CE] == 1 && *((u8 *)gAtBat[0] + 0x37857) == 0) {
        CpuField_ChooseFormation();
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && lbl_1_bss_12068[1] == lbl_1_bss_12068[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CB);
    }
    Lineup_KeepPositions();
    AtBat_LeaveForNext();
}

void fn_1_73CF84(void) {
    AtBat_NotifyPitcher((void *)3);
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37733) = 0;
    *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
    Pitch_SelectFastball();
    AtBat_LeaveForState(0x18);
}

extern const f32 lbl_1_rodata_47B78;
extern const f32 lbl_1_rodata_47B7C;
/* Makes the pitcher step off. */
void AtBat_StartStepOff(void) {
    AtBat_NotifyPitcher((void *)4);
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37733) = 0;
    *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
    AtBat_LeaveForState(0x19);
}

/* Tells the pitcher of a ball hit hard and not too high. */
void AtBat_NotifyLongHit(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    s16 a = *(s16 *)(p + 0x767E);
    if (a > 40) return;
    if (*(f32 *)(p + 0x75A4) < 7.0f) return;
    if (*(f32 *)(p + 0x75A8) > 100.0f || a < 10) {
        AtBat_NotifyPitcher((void *)5);
        return;
    }
    if (*(s16 *)(p + 0x7680) < -11 || *(s16 *)(p + 0x7680) > 11) return;
    AtBat_NotifyPitcher((void *)5);
}


/* Passes to the moment when the pitch got away or runners are moving. */
void AtBat_StartRunnersMoving(void) {
    void Catcher_ShowMissedPitchMark(void);
    s32 Match_CountsForStats(void);
    u8 Match_IsOutTheLast(void);
    Catcher_ShowMissedPitchMark();
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20cc);
    }
    AtBat_SetState(0x1f);
}

/* Makes the catcher's glove sound and goes on to the moment after the call. */
void AtBat_CatchPitch(void) {
    void Sound_PlayForBatter(s32);
    s32 Match_CountsForStats(void);
    u8 Match_IsOutTheLast(void);
    if (*(f32 *)((u8 *)gAtBat[0] + 0x376F4) > 110.0f) {
        Sound_PlayForBatter(0x2002);
    } else {
        Sound_PlayForBatter(0x2001);
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20cc);
    }
    *((u8 *)gAtBat[0] + 0x37650) = 4;
    AtBat_SetState(0x11);
}

/* Starts the play of a steal if a runner has left with the pitch. */
void AtBat_TryStartSteal(void) {
    void Runner_AdjustStealStart(void);
    void Play_StartFromAtBat(void);
    u8 *q = (u8 *)gAtBat[0] + 0x30000;
    if ((q[0x7770] | q[0x7771] | q[0x7772]) > 1) {
        gMatch[0x3b] = 1;
        Runner_AdjustStealStart();
        Play_StartFromAtBat();
    }
}

/* On a walk, starts the play of a steal for a runner who was not forced. */
void AtBat_TryStartStealOnWalk(void) {
    void Runner_AdjustStealStart(void);
    void Play_StartFromAtBat(void);
    u8 *b = gAtBat[0];
    if ((*(u8 *)(b + 0x37770) == 0 && (*(u8 *)(b + 0x37771) > 1 || *(u8 *)(b + 0x37772) > 1)) ||
        (*(u8 *)(b + 0x37771) == 0 && *(u8 *)(b + 0x37772) > 1)) {
        gMatch[0x3b] = 1;
        Runner_AdjustStealStart();
        Play_StartFromAtBat();
    }
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 pad[0x37782]; s8 x[3]; } P73FFD4y;
/* Gives the stealing runners more or fewer steps by the pitch the catcher has to handle. */
void Runner_AdjustStealStart(void) {
    u8 *g;
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    u8 count;
    s32 i;
    Pitch_GetArrivalStep(0);
    count = ((u8 (*)(s32))Pitch_GetArrivalStep)(1);
    g = *(u8 **)gAtBat;
    if (g[0x37732] != 0 && g[0x37711] == 1) {
        gMatch[0x60] = 1;
        for (i = 0; i < 3; i++) {
            (*(P73FFD4y **)gAtBat)->x[i] /= 2;
        }
    } else if (*(f32 *)(g + 0x37754) > 16.21739f) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 10;
            }
        }
    } else if (gMatch[0x18] == 0 && *(f32 *)(g + 0x37750) > right) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 15;
            }
        }
    } else if (gMatch[0x18] != 0 && *(f32 *)(g + 0x37750) < left) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 15;
            }
        }
    } else if (count >= 6) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 6;
            }
        }
    }
    g = *(u8 **)gAtBat;
    if (g[0x37715] & 0x11) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 20;
            }
        }
    } else if (*(f32 *)(g + 0x37754) < 4.3173904f) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 15;
            }
        }
    } else if (count <= 1) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 10;
            }
        }
    } else if (count <= 4) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 6;
            }
        }
    }
    if ((u8)Bat_HasSwung()) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 10;
            }
        }
    } else if (PB(0x37686) == 6) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 4;
            }
        }
    }
}


/* Tells whether a power swing at this place can send the ball against the batter's own body. */
s32 Bat_CanFoulOffBody(f32 arg0, f32 arg1) {
    s32 Injury_CanBatterBeHurt();
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    if (p[0x768E] == 0 && p[0x767C] != 0 && Injury_CanBatterBeHurt() != 0
        && *(s16 *)((u8 *)gAtBat[0] + 0x37678) < -2
        && arg0 < -1.0f && arg1 < 0.0f) {
        return 1;
    }
    return 0;
}

/* Marks a swing that sends the ball against the batter's own body. */
s32 Bat_CheckFoulOffBody(void) {
    void Bat_HideCursor();
    void AtBatScene_HideBuntMark(u8 *arg0);
    s32 ret = 0;
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    if (*(s32 *)(p + 0x7654) == 8) {
        p[0x767A] = 4;
    } else if (p[0x76B0] & 0x40) {
        p[0x767B] |= 1;
        *((u8 *)((s32 *)gAtBat)[0] + 0x37714) = 0;
        if (AtBatScene_Get() != 0) {
            Bat_HideCursor(AtBatScene_Get());
            AtBatScene_HideBuntMark(AtBatScene_Get());
            AtBatScene_Get();
            Pitch_HideMarks();
        }
        ret = 1;
    }
    return ret;
}

/* Notes that the pitcher is pitching out, so that he goes on with it. */
void AtBat_KeepPitchout(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    if (p[0x7711] == 1 && !(p[0x7715] & 0x22) && p[0x7732] != 0) {
        p[0x75D7] = 1;
    }
}

/* Tells whether a pitch goes high and far outside, as a pitchout. */
s32 Pitch_IsPitchout(void) {
    f32 left = Pitch_GetZoneLeft() - 1.0f;
    f32 right = 1.0f + Pitch_GetZoneRight();
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    if (p[0x7715] == 0) {
        if (gMatch[0x18] == 0) {
            if (*(f32 *)(p + 0x7754) > 17.21739f && *(f32 *)(p + 0x7750) > right) {
                return 1;
            }
        } else {
            if (*(f32 *)(p + 0x7754) > 17.21739f && *(f32 *)(p + 0x7750) < left) {
                return 1;
            }
        }
    }
    return 0;
}

/* Moves the bat the batter let go, as it falls. */
void AtBat_MoveLooseBat(void) {
    f32 c = -0.047229998f;
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C18) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C1C);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C24) += c + *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C28);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C30) += c + *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x37C34);
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 x0, x1, x2, pad3[0x25]; } Pointer73DB6C;
#define SLOTS6 ((Pointer73DB6C *)(*(u8 **)gAtBat + 0x37B90))
#pragma ppc_iro_level 1
/* Starts the scene of a long ball that may be fair or foul by the pole. */
void AtBat_StartPoleScene(void) {
    /*x*/ extern int Ballpark_GetStadium();
    extern void *fn_1_786CC();
    extern void *gField;
    extern void Camera_SetFov(void *, f32);
    u8 *o;
    s32 i;
    Play_Reset();
    o = (u8 *)fn_1_786CC(AtBatScene_Get());
    *(f32 *)((u8 *)gField + 0x74) = *(f32 *)(o + 0x40) / 10.26739f;
    *(f32 *)((u8 *)gField + 0x78) = *(f32 *)(o + 0x48) / 10.26739f;
    *(f32 *)((u8 *)gField + 0x7C) = *(f32 *)(o + 0x44) / 10.26739f;
    Camera_SetFov(o, 0.383972f);
    PlayCamera_Start(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40, 0);
    Stadium_ShowOutside(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()));
    fn_1_2AD784(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()), 0);
    PlayCamera_Update(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x40) = 10.26739f * *(f32 *)((u8 *)gField + 0x74);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x44) = 10.26739f * *(f32 *)((u8 *)gField + 0x7C);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x48) = 10.26739f * *(f32 *)((u8 *)gField + 0x78);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x60) = 10.26739f * *(f32 *)((u8 *)gField + 0x60);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x64) = 10.26739f * *(f32 *)((u8 *)gField + 0x68);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x68) = 10.26739f * *(f32 *)((u8 *)gField + 0x64);
    Camera_SetChanged(fn_1_786CC(AtBatScene_Get()), 1);
    o = fn_1_786CC(AtBatScene_Get());
    CameraDirector_UseCamera(Stadium_Get(), o);
    Ball_LaunchFromBat(0);
    Ball_SetWindAndCurve();
    PB(0x375D8) = 8;
    PB(0x3756A) = 0;
    for (i = 0; i < 3; i++) {
        if (SLOTS6[i].x0 != 0) {
            SLOTS6[i].x1 = 4;
            Runner_PlayMotionBeforePitch((u8)i, 1);
        }
    }
    for (i = 1; i < 9; i++) {
        Fielder_PlayMotionBeforePitch((u8)i, 19);
    }
    AtBat_NotifyCatcher((void *)24);
    Model_SetShadowMode(((void *(*)(s32))PlateGroup_GetBatter)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), 2);
    AtBat_LeaveForState(43);
}
#pragma ppc_iro_level reset


extern void *AtBatScene_GetRunnerModel(void *, s32);
extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern void *gField;
extern const f32 lbl_1_rodata_47AF0;
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern f32 Math_Atan2(f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Model_SetRotation(void *, void *);
extern void *fn_1_B9BD0(void *);
extern void Anim_SetHeadTurn(void *, void *);
/* Turns a character and his head towards the ball. */
void Model_FaceBall(void *arg0, f32 arg1, f32 arg2) {
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    f32 f, x, y;
    f = Math_GetDistance(arg1, arg2, *(f32 *)((u8 *)gField + 0x3210), *(f32 *)((u8 *)gField + 0x3214));
    x = Math_Atan2(*(f32 *)((u8 *)gField + 0x3210) - arg1, *(f32 *)((u8 *)gField + 0x3214) - arg2);
    Model_SetRotation(arg0, Math_SetVec4(a, 0.0f, x, 0.0f));
    y = Math_Atan2(*(f32 *)((u8 *)gField + 0x3218), f);
    Anim_SetHeadTurn(fn_1_B9BD0(arg0), Math_SetVec4(b, 0.0f, 0.0f, y));
}

#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Turns to the ball the men on the third base side. */
void AtBat_TurnThirdBaseSide(void) {
    void *v = AtBatScene_Get();
    if (*(*(u8 **)gAtBat + 0x37BE0) != 0) {
        Model_FaceBall(AtBatScene_GetRunnerModel(v, 2), -19.4f, -19.4f);
    }
        Model_FaceBall(AtBatScene_GetFielder(v, 3), *(f32 *)(*(u8 **)gAtBat + 0x37A58),
                    *(f32 *)(*(u8 **)gAtBat + 0x37A5C));
        Model_FaceBall(AtBatScene_GetFielder(v, 5), *(f32 *)(*(u8 **)gAtBat + 0x37AA0),
                    *(f32 *)(*(u8 **)gAtBat + 0x37AA4));
        Model_FaceBall(AtBatScene_GetUmpire(v, 3), *(f32 *)(*(u8 **)gAtBat + 0x37B78),
                    *(f32 *)(*(u8 **)gAtBat + 0x37B7C));
}
#pragma opt_lifetimes reset

extern void *AtBatScene_GetRunnerModel(void *, s32);
extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern void Model_FaceBall(void *, f32, f32);
extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern void Model_FaceBall(void *, f32, f32);
#pragma opt_propagation off
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Turns to the ball the men on the first base side. */
void AtBat_TurnFirstBaseSide(void) {
    void *v = AtBatScene_Get();
    if (*(*(u8 **)gAtBat + 0x37B90) != 0) {
        Model_FaceBall(AtBatScene_GetRunnerModel(v, 0), 19.4f, -19.4f);
    }
        Model_FaceBall(AtBatScene_GetFielder(v, 1), *(f32 *)(*(u8 **)gAtBat + 0x37A10),
                    *(f32 *)(*(u8 **)gAtBat + 0x37A14));
        Model_FaceBall(AtBatScene_GetFielder(v, 7), *(f32 *)(*(u8 **)gAtBat + 0x37AE8),
                    *(f32 *)(*(u8 **)gAtBat + 0x37AEC));
        Model_FaceBall(AtBatScene_GetUmpire(v, 1), *(f32 *)(*(u8 **)gAtBat + 0x37B30),
                    *(f32 *)(*(u8 **)gAtBat + 0x37B34));
}
#pragma opt_propagation reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 pad[0x37B90]; struct { u8 x0, x1, x2, pad3[0x25]; } slot[3]; } Pointer73E0AC;
#define SLOTS ((*(Pointer73E0AC **)gAtBat)->slot)
/* Follows the long ball by the pole until it is a home run or a foul. */
void AtBat_UpdatePoleScene(void) {
    /*x*/ extern void Replay_StopRecording(s32);
    /*x*/ extern int PlateGroup_IsBatterMotionDone();
    /*x*/ extern int PlateGroup_StartBatterWatchPole();
    /*x*/ extern int Ballpark_GetStadium();
    /*x*/ extern M2C_UNK PlateGroup_GetCatcher();
    /*x*/ extern int PlateGroup_GetUmpire();
    extern void *fn_1_786CC();
    extern void *gField;
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    void *o1;
    s32 i;
    s32 k;
    if (gMatch[0x3B3] != 0) {
        return;
    }
    Ball_Update();
    for (k = 0; k < 3; k++) {
        if (SLOTS[k].x0 != 0) {
            SLOTS[k].x1 = 4;
        }
    }
    Model_FaceBall(((void *(*)(s32))PlateGroup_GetUmpire)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), PF(0x37B0C), PF(0x37B10));
    o1 = ((void *(*)(s32))PlateGroup_GetCatcher)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get()));
    Model_FaceBall(o1, PF(0x379EC), PF(0x379F0));
    Anim_UpdateBlend(fn_1_B9BD0(o1), 0);
    if (gMatch[0x3AE] == 1 || gMatch[0x3AE] == 3) {
        AtBat_TurnThirdBaseSide();
    } else {
        AtBat_TurnFirstBaseSide();
    }
    PF(0x375E8) = 10.26739f * *(f32 *)((u8 *)gField + 0x3210) / 0.5139f;
    PF(0x375EC) = 10.26739f * *(f32 *)((u8 *)gField + 0x3218) / 0.5139f;
    PF(0x375F0) = 10.26739f * *(f32 *)((u8 *)gField + 0x3214) / 0.5139f;
    PB(0x375DA) = 1;
    PlayCamera_Update(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x40) = 10.26739f * *(f32 *)((u8 *)gField + 0x74);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x44) = 10.26739f * *(f32 *)((u8 *)gField + 0x7C);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x48) = 10.26739f * *(f32 *)((u8 *)gField + 0x78);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x60) = 10.26739f * *(f32 *)((u8 *)gField + 0x60);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x64) = 10.26739f * *(f32 *)((u8 *)gField + 0x68);
    *(f32 *)((u8 *)fn_1_786CC(AtBatScene_Get()) + 0x68) = 10.26739f * *(f32 *)((u8 *)gField + 0x64);
    Camera_SetChanged(fn_1_786CC(AtBatScene_Get()), 1);
    CameraDirector_UseCamera(Stadium_Get(), fn_1_786CC(AtBatScene_Get()));
    if (((s8 *)gField)[9] != 0) {
        if (PB(0x3756A) == 0) {
            if (CutIn_IsAsked(MatchState_GetCutIns()) == 0) {
                ((u8 *)gField)[0x1BF] = 1;
                Bases_CalcOccupancy();
                Hud_ShowHomeRunTitle();
                if (gMatch[0x3AE] == 1) {
                    gMatch[0x3AE] = 3;
                }
                if (gMatch[0x3AE] == 2) {
                    gMatch[0x3AE] = 4;
                }
            }
            PB(0x3756A)++;
        } else if (PB(0x3756A) < 60) {
            if (PB(0x3756A) == 30) {
                AtBat_NotifyUmpire((void *)5);
                for (i = 1; i < 4; i++) {
                    AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 728);
                }
            }
            PB(0x3756A)++;
        } else if (PB(0x3756A) == 60) {
            ((s32 (*)(s32))PlateGroup_StartBatterWatchPole)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get()));
            PB(0x3756A)++;
        } else if (PB(0x3756A) == 61) {
            if (((s32 (*)(s32))PlateGroup_IsBatterMotionDone)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())) != 0) {
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
                Play_StartFromAtBat();
                PB(0x375DA) = 0;
                AtBat_SetState(29);
            }
        }
    } else if (((u8 *)gField)[8] != 0) {
        if (PB(0x3756A) == 0) {
            AtBat_NotifyUmpire((void *)4);
            for (i = 0; i < 4; i++) {
                AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 725);
            }
        } else if (PB(0x3756A) == 10) {
            Hud_ShowCall(9);
        } else if (PB(0x3756A) >= 50) {
            PitchLog_SetResult(0x88);
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                if (Replay_DecideToShow(((s32 (*)(void))Replay_Get)()) != 0) {
                    PB(0x3756A) = 0;
                    return;
                }
            }
            for (i = 0; i < 3; i++) {
                if (SLOTS[i].x0 != 0) {
                    SLOTS[i].x1 = 0;
                    SLOTS[i].x2 = 0;
                }
            }
            Bases_PlaceRunnersBeforePitch();
            AtBat_NotifyUmpire((void *)0);
            for (i = 1; i < 4; i++) {
                AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 19);
            }
            AtBat_NotifyBatter((void *)1);
            AtBat_NotifyPitcherOfResult();
            Model_SetRotation(((void *(*)(s32))PlateGroup_GetCatcher)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), Math_SetVec4(a, 0.0f, 3.1415927f, 0.0f));
            Model_SetRotation(((void *(*)(s32))PlateGroup_GetUmpire)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), Math_SetVec4(b, 0.0f, 3.1415927f, 0.0f));
            ((u8 *)gField)[8] = 0;
            AtBat_LeaveForState(7);
        }
        PB(0x3756A)++;
    }
}

/* Counts how many runners are on base. */
s32 Bases_CountOccupied(void) {
    u8 *entry = gMatch + 0x18;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 3; ++i, entry += 0x18) {
        if (entry[0x19F38] != 0xFF) {
            ++count;
        }
    }
    return count;
}

extern void AtBat_StartHalfInning(void);
extern void AtBat_StartInningBatter(void);
const u8 lbl_1_rodata_47BA8[32] = {
    63, 128, 0, 0, 65, 137, 189, 55, 65, 129, 189, 55, 64, 138, 40, 16, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 144, 0, 0,
    0, 0
};
void (*gAtBatStates[44])(void) = {
    (void (*)(void))AtBat_StartHalfInning, (void (*)(void))AtBat_StartInningBatter,
    (void (*)(void))AtBat_StartBatter, (void (*)(void))AtBat_CheckPitcherChange,
    (void (*)(void))AtBat_CheckSubstitutions, (void (*)(void))AtBat_ShowBatterIntro,
    (void (*)(void))AtBat_WaitBatterIntro, (void (*)(void))AtBat_StartPitch, (void (*)(void))AtBat_WaitReplayEnd,
    (void (*)(void))AtBat_StartReady, (void (*)(void))AtBat_UpdateReady, (void (*)(void))AtBat_UpdateWindup,
    (void (*)(void))AtBat_SkipEmptyStage, (void (*)(void))AtBat_UpdateFlight,
    (void (*)(void))Match_UpdatePitchPastPlate, (void (*)(void))AtBat_StartHit, (void (*)(void))AtBat_UpdateHit,
    (void (*)(void))AtBat_UpdateAfterCall, (void (*)(void))AtBat_UpdateStrikeout, (void (*)(void))fn_1_73AAD8,
    (void (*)(void))AtBat_UpdateHitByPitch, (void (*)(void))AtBat_UpdatePickoff,
    (void (*)(void))AtBat_UpdateInningEnd, (void (*)(void))AtBat_UpdateWalk, (void (*)(void))fn_1_73AF08,
    (void (*)(void))AtBat_UpdateStepOff, (void (*)(void))AtBat_StartReliever,
    (void (*)(void))AtBat_UpdateWarmUpStepOff, (void (*)(void))AtBat_StartPinchHitter, (void (*)(void))fn_1_73B07C,
    (void (*)(void))fn_1_73B080, (void (*)(void))AtBat_UpdateRunnersMoving, (void (*)(void))AtBat_UpdateWarmUpReady,
    (void (*)(void))AtBat_UpdateWarmUpWindup, (void (*)(void))fn_1_73B3AC, (void (*)(void))AtBat_UpdateWarmUpFlight,
    (void (*)(void))AtBat_UpdateWarmUpEnd, (void (*)(void))fn_1_73B608, (void (*)(void))AtBat_StartFadeOut,
    (void (*)(void))AtBat_WaitFadeOut, (void (*)(void))fn_1_73B6B4, (void (*)(void))AtBat_UpdateFoulOffBody,
    (void (*)(void))AtBat_StartPoleScene, (void (*)(void))AtBat_UpdatePoleScene
};
