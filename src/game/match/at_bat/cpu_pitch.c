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
extern void VersusMenu_ResetSlides(char *arg0, s32 arg1);
extern u8 lbl_1_rodata_4D468[];
extern void *lbl_1_data_169110[];
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct S740630 { u8 pad[0x18]; u8 f18; } S740630;
extern void (*gCpuStealSteps[])(void);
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
#pragma opt_common_subs off
/* Aims the machine's pitch at the middle of the plate, with little error, at the easiest level. */
void CpuPitch_PickEasyTarget(void) {
    u16 v;
    s32 m, n;
    f32 dx, dy;
    *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 0.0f;
    *((u8 *)gAtBat[0] + 0x37854) = 0;
    *((u8 *)gAtBat[0] + 0x37857) = 0;
    *((u8 *)gAtBat[0] + 0x37862) = 0;
    *((u8 *)gAtBat[0] + 0x37859) = 0;
    *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.26739f;
    gMatch[0x6CF] = 0;
    v = *(u16 *)((u8 *)gAtBat[0] + 0x37C0E);
    if (v < 4) {
        n = 2;
    } else {
        n = v / 25 + 5;
    }
    m = n * 2;
    dx = (f32)(Rand_Range(m) - n) / 10.0f;
    dy = (f32)(Rand_Range(m) - n) / 10.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x378B8) += dx;
    *(f32 *)((u8 *)gAtBat[0] + 0x378BC) += dy;
}
#pragma opt_common_subs reset
extern s8 Player_HasQuickTempoTrait(void *);
extern s32 CpuPitch_PickPickoffBase(void);
static inline s32 runnerInScoring_72E328(u8 *p) {
    s32 ret = 1;
    s32 low = p[0x37770] || p[0x37771];
    if (low == 0 && p[0x37772] == 0) {
        ret = 0;
    }
    return ret;
}
#pragma opt_common_subs off
/* Decides how long the machine's pitcher waits before pitching and whether he throws to a base. */
void CpuPitch_PrepareWait(void) {
    u8 level;
    u8 kind = 0;
    s32 on;
    s32 n;
    if (Match_IsHomeRunMode() != 0) {
        n = Rand_GetUpTo(21) + 25;
    } else {
        u8 *p = (u8 *)gAtBat[0];
        if (p[0x37857] != 0) {
            n = 30;
        } else if (p[0x37862] == 2) {
            n = 25;
        } else {
            on = runnerInScoring_72E328(p);
            level = (u8)gMatch[0x6CF];
            if (level >= 2 && on) {
                n = Rand_GetUpTo(156) + 25;
            } else if (level >= 4) {
                if (Rand_TestChance(0.125f)) {
                    n = 15;
                } else if (Player_HasQuickTempoTrait(*(void **)(gMatch + 0x19FA0))) {
                    n = Rand_GetUpTo(66) + 20;
                } else {
                    n = Rand_GetUpTo(116) + 25;
                }
            } else {
                n = Rand_GetUpTo(101) + 55;
            }
            if (on) {
                kind = CpuPitch_PickPickoffBase();
            }
            if (kind != 0) {
                n += Rand_GetUpTo(26);
            }
        }
    }
    *((u8 *)gAtBat[0] + 0x378B6) = kind;
    *((u8 *)gAtBat[0] + 0x37858) = n;
}
#pragma opt_common_subs reset



s32 Match_IsHomeRunMode(void);

#pragma dont_inline on

/* Gets the machine's pitch ready in a quickly played at-bat. */
void CpuPitch_PrepareQuickPlay(void) {
    *(((u8 **)gAtBat)[0] + 0x37854) = 0;
    *(((u8 **)gAtBat)[0] + 0x378B7) = 0;
    CpuPitch_PlanPitch();
    CpuPitch_PrepareWait();
    *(s32 *)(((u8 **)gAtBat)[0] + 0x37800) = 1;
}

/* The machine's pitcher lets his wait pass and then begins to pitch. */
void CpuPitch_WaitToThrow(void) {
    if (*(((u8 **)gAtBat)[0] + 0x37858) == 0) {
        *(((u8 **)gAtBat)[0] + 0x37710) = *(((u8 **)gAtBat)[0] + 0x37854);
        *(((u8 **)gAtBat)[0] + 0x37711) = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), *(((u8 **)gAtBat)[0] + 0x37710));
        if (*(s32 *)(((u8 **)gAtBat)[0] + 0x37654) == 11) {
            *(((u8 **)gAtBat)[0] + 0x37858) = 10;
        } else {
            *(s32 *)(((u8 **)gAtBat)[0] + 0x37800) = 2;
        }
    } else {
        (*(((u8 **)gAtBat)[0] + 0x37858))--;
    }
}

/* guess: the original file has 1.0f and 65535.0f here, left by a helper nobody calls */
static f32 randomUnit_72E5C8(void) {
    return 1.0f - Rand_Range(0xFFFF) / 65535.0f;
}
const u32 pickoffFlags_474F8[4] = { 0, 0x100, 0x200, 0x400 };
/* Presses for the machine's pitcher the buttons to pitch or to throw to a base. */
void CpuPitch_PressButtons(void) {
    if (*(((u8 **)gAtBat)[0] + 0x37650) >= 1) {
        *(s32 *)(((u8 **)gAtBat)[0] + 0x37800) = 3;
        return;
    }
    if (*(((u8 **)gAtBat)[0] + 0x3785F) != 0) {
        *(u32 *)(((u8 **)gAtBat)[0] + 0x377FC) |= 0x10;
        *(((u8 **)gAtBat)[0] + 0x3785F) = 0;
        return;
    }
    {
        int v = *(((u8 **)gAtBat)[0] + 0x378B6);
        if (0 < v && v < 4) {
            u32 m = pickoffFlags_474F8[v];
            *(u32 *)(((u8 **)gAtBat)[0] + 0x377F8) |= m;
            *(u32 *)(((u8 **)gAtBat)[0] + 0x377FC) |= m;
            return;
        }
    }
    *(((u8 **)gAtBat)[0] + 0x3785F) = 1;
}
/* Rolls whether the machine throws to a base, less likely after each throw already made. */
u8 CpuPitch_TestPickoffChance(s8 arg0) {
    f32 v = arg0;
    s32 n;
    for (n = *((u8 *)gAtBat[0] + 0x375CF); n > 0; n--) {
        v *= 0.84f;
    }
    if (v < 1.0f) {
        v = 1.0f;
    }
    return Rand_TestChance(v / 100.0f);
}
extern s8 Player_GetBuntTacticTrait(void *);
extern u32 Bases_GetOccupiedMask(void);
const f32 pickoffSkip_47510[5] = { 0.95f, 0.8f, 0.5f, 0.2f, 0.0f };
const s8 pickoffFirst_47524[3][4] = { { 2, 1, 0, -2 }, { 1, 0, 1, -1 }, { 1, 2, 2, 3 } };
const s8 pickoffSteal_47530[3][4] = { { 3, 2, 1, -1 }, { 0, 1, 2, 0 }, { 2, 3, 3, 4 } };
/* Decides whether the machine's pitcher throws to a base, and to which one. */
s32 CpuPitch_PickPickoffBase(void) {
    s32 diff;
    s32 outs, strikes, balls;
    void *r;
    s32 sum;
    if (Rand_TestChance(pickoffSkip_47510[gMatch[0x6CF]])) {
        return 0;
    }
    if (*(gGameState + (gMatch[2] ^ gMatch[3]) + 0x2B8) == 0) {
        return 0;
    }
    diff = Match_GetBattingDeficit();
    if (diff > 4 && Rand_Percent(diff + 90)) {
        return 0;
    }
    outs = gMatch[0x1C];
    strikes = gMatch[0x1B];
    balls = gMatch[0x1A];
    switch (Bases_GetOccupiedMask()) {
    case 6:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) > 0 || *(u16 *)((u8 *)gAtBat[0] + 0x3768C) < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        break;
    case 5:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) > 0 || *(u16 *)((u8 *)gAtBat[0] + 0x3768C) < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        r = *(void **)(gMatch + 0x19F58);
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        sum += pickoffFirst_47524[balls][strikes];
        if (CpuPitch_TestPickoffChance(sum * 2)) {
            return 1;
        }
        break;
    case 4:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) > 0 || *(u16 *)((u8 *)gAtBat[0] + 0x3768C) < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        break;
    case 3:
        r = *(void **)(gMatch + 0x19F70);
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        if (sum > 13 && CpuPitch_TestPickoffChance(5)) {
            return 2;
        }
        break;
    case 2:
        r = *(void **)(gMatch + 0x19F70);
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        if (sum > 13 && CpuPitch_TestPickoffChance(5)) {
            return 2;
        }
        break;
    case 1:
        r = *(void **)(gMatch + 0x19F58);
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        sum += pickoffSteal_47530[balls][strikes];
        if (CpuPitch_TestPickoffChance(sum * 2)) {
            return 1;
        }
        break;
    }
    return 0;
}



#pragma opt_common_subs off
/* Picks any point of the strike zone, to move the aim about and mislead the batter. */
void CpuPitch_PickDecoySpot(void) {
    f32 left, width, center, right;
    left = Pitch_GetZoneLeft();
    width = Pitch_GetZoneRight() - left;
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    center = 0.5f * (right + left);
    *(f32 *)((u8 *)gAtBat[0] + 0x378C0) = center + 0.5f * width * (f32)(Rand_GetUpTo(201) - 100) / 100.0f;
    *(f32 *)((u8 *)gAtBat[0] + 0x378C4) = 10.26739f + 5.95f * (f32)(Rand_GetUpTo(201) - 100) / 100.0f;
}
#pragma opt_common_subs reset

extern s32 Practice_IsSingleSkill(void);
extern void CpuPitch_PickTarget(void);
extern void CpuPitch_PickDecoySpot(void);
/* Gives the machine's pitch its type and its target. */
void CpuPitch_ChoosePitch(void) {
    *(((u8 **)gAtBat)[0] + 0x37710) = *(((u8 **)gAtBat)[0] + 0x37854);
    *(((u8 **)gAtBat)[0] + 0x37711) = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), *(((u8 **)gAtBat)[0] + 0x37710));
    if (Practice_IsSingleSkill() != 0) {
        *(((u8 **)gAtBat)[0] + 0x37859) &= 0xF;
    }
    if (Match_IsHomeRunMode() != 0) {
        *(((u8 **)gAtBat)[0] + 0x37859) &= 0xF;
    }
    if (*(((u8 **)gAtBat)[0] + 0x37857) == 0 && *(((u8 **)gAtBat)[0] + 0x37862) == 0) {
        CpuPitch_PickTarget();
    }
    *(f32 *)(((u8 **)gAtBat)[0] + 0x37700) = *(f32 *)(((u8 **)gAtBat)[0] + 0x37850);
    CpuPitch_PickDecoySpot();
    *(s32 *)(((u8 **)gAtBat)[0] + 0x37800) = 4;
}

extern f32 Pitch_GetSlotBreakX(s32);
extern f32 Pitch_GetSlotBreakY(s32);
extern void CpuPitch_PickSpot(void);
extern f32 lbl_1_rodata_474D4;
extern f32 lbl_1_rodata_47544;
/* Presses the stick for the machine to take the aim to a point; tells whether it still has to move. */
s32 CpuPitch_MoveAimTo(f32 x, f32 y) {
    s32 r = 0;
    f32 a = *(f32 *)(((s32 *)gAtBat)[0] + 0x376D0);
    if (x - a > 0.42f) {
        *(u32 *)(((s32 *)gAtBat)[0] + 0x377F8) |= 8;
        r = 1;
    } else if (a - x > 0.42f) {
        *(u32 *)(((s32 *)gAtBat)[0] + 0x377F8) |= 4;
        r = 1;
    }
    {
        f32 b = *(f32 *)(((s32 *)gAtBat)[0] + 0x376D4);
        if (y - b > 0.42f) {
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377F8) |= 1;
            return 1;
        } else if (b - y > 0.42f) {
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377F8) |= 2;
            return 1;
        }
    }
    return r;
}
#pragma opt_common_subs off
/* Moves the machine's aim during the pitcher's motion, to the target or to the decoy point. */
void CpuPitch_UpdateAim(void) {
    extern s32 Match_IsExhibitionMode(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern void CpuPitch_PickDecoySpot(void);
    extern s32 CpuPitch_MoveAimTo(f32, f32);
    extern s32 Pitcher_GetMotionState(void);
    extern u8 Pitcher_IsNearRelease(void);
    extern u8 *gGameState;
    extern void *gAtBat[];
    s32 r;
    if (((u8 *)gAtBat[0])[0x37650] == 2) {
        *(s32 *)((u8 *)gAtBat[0] + 0x37800) = 5;
    }
    if ((Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0) && gGameState[0xE] == 2) {
        CpuPitch_MoveAimTo(*(f32 *)((u8 *)gAtBat[0] + 0x378B8), *(f32 *)((u8 *)gAtBat[0] + 0x378BC));
        return;
    }
    if (gMatch[0x6CF] >= 1 && ((u8 *)gAtBat[0])[0x37857] == 0) {
        r = Pitcher_GetMotionState();
        if (r == 0 || r == 1 || (u32)(r - 0x17) <= 1) {
            if (gMatch[0x6CF] == 4) {
                if (CpuPitch_MoveAimTo(*(f32 *)((u8 *)gAtBat[0] + 0x378B8), *(f32 *)((u8 *)gAtBat[0] + 0x378BC)) == 0) {
                    CpuPitch_PickDecoySpot();
                }
            }
        } else if (r == 2 && Pitcher_IsNearRelease() == 0 && gMatch[0x6CF] == 4) {
            CpuPitch_MoveAimTo(*(f32 *)((u8 *)gAtBat[0] + 0x378C0), *(f32 *)((u8 *)gAtBat[0] + 0x378C4));
        } else {
            CpuPitch_MoveAimTo(*(f32 *)((u8 *)gAtBat[0] + 0x378B8), *(f32 *)((u8 *)gAtBat[0] + 0x378BC));
        }
    } else {
        CpuPitch_MoveAimTo(*(f32 *)((u8 *)gAtBat[0] + 0x378B8), *(f32 *)((u8 *)gAtBat[0] + 0x378BC));
    }
}
#pragma opt_common_subs reset


void fn_1_72EFB4(void) {
}
/* During the pitch, lets the machine bring the infield in or back if the batter squares to bunt. */
void CpuField_UpdateInfieldShift(void) {
    s32 n;
    if (*((u8 *)gAtBat[0] + 0x37857) == 0) {
        n = 28 - gMatch[0x6CF] * 2;
        if (*((u8 *)gAtBat[0] + 0x37772) != 0 && gMatch[0x1C] < 2) {
            if (Match_GetBattingDeficit() <= 1 && Match_GetBattingDeficit() > -1) {
                n -= 6;
            } else if (Match_GetBattingDeficit() <= 2 && Match_GetBattingDeficit() > -2) {
                n -= 4;
            } else {
                n -= 2;
            }
            if (Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F10))) {
                n += 2;
            }
        }
        if (Rand_Range(n) == 0) {
            if (*(s32 *)((u8 *)gAtBat[0] + 0x37654) == 8 && gMatch[0x55] != 2) {
                if (*((u8 *)gAtBat[0] + 0x3767C) != 0 && Rand_Range(4 - gMatch[0x6CF]) == 0) {
                    gMatch[0x55] = 1;
                } else {
                    gMatch[0x55] = 2;
                }
                if (AtBatScene_Get()) {
                    AtBatScene_RefreshFormation(AtBatScene_Get());
                }
            } else {
                if (gMatch[0x55] == 2 && *((u8 *)gAtBat[0] + 0x37689) == 1 && Rand_Range((gMatch[0x6CF] + 1) * 3) == 0) {
                    goto end;
                }
                if (*(s32 *)((u8 *)gAtBat[0] + 0x37654) != 8 && gMatch[0x55] == 2) {
                    gMatch[0x55] = *((u8 *)gAtBat[0] + 0x3785D);
                    if (AtBatScene_Get()) {
                        AtBatScene_RefreshFormation(AtBatScene_Get());
                    }
                }
            }
        }
    }
end:
    if (*((u8 *)gAtBat[0] + 0x3785E) != gMatch[0x56]) {
        gMatch[0x56] = *((u8 *)gAtBat[0] + 0x3785E);
        if (AtBatScene_Get()) {
            AtBatScene_RefreshFormation(AtBatScene_Get());
        }
    }
}


const f32 countScale_47548[3][4] = { { 0.9f, 1.0f, 0.85f, 0.7f }, { 1.0f, 1.0f, 0.9f, 0.75f }, { 1.0f, 1.0f, 0.95f, 0.8f } };
typedef struct { u8 pad[0x378B8]; f32 x, y; f32 c[2]; f32 ex, ey; } Aim72F1DC;
#define AIM (*(Aim72F1DC **)gAtBat)
#define AF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#define AR(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma fp_contract off
/* Chooses where the machine's pitch goes, nearer the middle or the edge by the count. */
void CpuPitch_PickTarget(void) {
    f32 m;
    CpuPitch_PickSpot();
    m = countScale_47548[gMatch[0x1A]][gMatch[0x1B]];
    AF(0x378B8) = AF(0x378B8) * m;
    AF(0x378BC) = 10.26739f + (AF(0x378BC) - 10.26739f) * m;
    AF(0x378C8) = AF(0x378B8);
    AF(0x378CC) = AF(0x378BC);
}
#pragma fp_contract reset
#pragma opt_common_subs off
/* Aims at one of the nine parts of the strike zone. */
void CpuPitch_AimAtNinth(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0 % 3) {
    case 0:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + left;
        break;
    case 2:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = right - 0.6f;
        break;
    case 1:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.0f;
        break;
    }
    switch (arg0 / 3) {
    case 0:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 15.61739f;
        break;
    case 2:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 4.9173903f;
        break;
    case 1:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of fifteen points inside the strike zone. */
void CpuPitch_AimInsideZone(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 4:
    case 8:
    case 11:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + left;
        break;
    case 3:
    case 6:
    case 10:
    case 14:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = right - 0.6f;
        break;
    case 1:
    case 12:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = -0.5f;
        break;
    case 2:
    case 13:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.5f;
        break;
    case 5:
    case 7:
    case 9:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 15.61739f;
        break;
    case 4:
    case 5:
    case 6:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.76739f;
        break;
    case 8:
    case 9:
    case 10:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 9.76739f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 4.9173903f;
        break;
    case 7:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of the sixteen points on the edge of the strike zone. */
void CpuPitch_AimAtEdge(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 11:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = left - 0.6f;
        break;
    case 1:
    case 12:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + left;
        break;
    case 3:
    case 14:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = right - 0.6f;
        break;
    case 4:
    case 15:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + right;
        break;
    case 5:
    case 7:
    case 9:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = left;
        break;
    case 6:
    case 8:
    case 10:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = right;
        break;
    case 2:
    case 13:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 16.21739f;
        break;
    case 5:
    case 6:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 15.61739f;
        break;
    case 9:
    case 10:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 4.9173903f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 4.3173904f;
        break;
    case 7:
    case 8:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of the sixteen points just outside the strike zone. */
void CpuPitch_AimOutsideZone(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 5:
    case 7:
    case 9:
    case 11:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = left - 0.6f;
        break;
    case 1:
    case 12:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + left;
        break;
    case 3:
    case 14:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = right - 0.6f;
        break;
    case 4:
    case 6:
    case 8:
    case 10:
    case 15:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.6f + right;
        break;
    case 2:
    case 13:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 16.81739f;
        break;
    case 5:
    case 6:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 15.61739f;
        break;
    case 9:
    case 10:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 4.9173903f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 3.7173905f;
        break;
    case 7:
    case 8:
    default:
        *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset





/* Moves the aim against the break, so that the pitch ends where it is wanted. */
void CpuPitch_SubtractBreak(void) {
    *(f32 *)(((s32 *)gAtBat)[0] + 0x378B8) -= Pitch_GetSlotBreakX(*(u8 *)(((s32 *)gAtBat)[0] + 0x37710));
    *(f32 *)(((s32 *)gAtBat)[0] + 0x378BC) -= Pitch_GetSlotBreakY(*(u8 *)(((s32 *)gAtBat)[0] + 0x37710));
}

/* Tells whether the pitcher also has a pitch that breaks to the other side of the chosen one. */
s32 CpuPitch_HasOppositeBreak(void) {
    void *o;
    s32 r = 0;
    u8 *work = (u8 *)gAtBat[0];
    u8 k;
    o = *(void **)(gMatch + 0x19FA0);
    k = work[0x37710];
    switch (k) {
    case 2:
    case 3:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 6)) {
            r = 1;
        }
        break;
    case 5:
    case 6:
        if (Player_GetPitchType(o, 2) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    }
    return r;
}

/* Tells whether the pitcher has another pitch that falls, besides the chosen one. */
s32 CpuPitch_HasOtherDrop(void) {
    void *o;
    s32 r = 0;
    u8 k = *((u8 *)gAtBat[0] + 0x37710);
    o = *(void **)(gMatch + 0x19FA0);
    switch (k) {
    case 2:
    case 6:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 4) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    case 3:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 4)) {
            r = 1;
        }
        break;
    case 4:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    case 5:
        if (Player_GetPitchType(o, 4) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    }
    return r;
}

/* Tells whether the pitcher has a pitch that breaks to the first side. */
s32 CpuPitch_HasFirstSideBreak(void) {
    void *p;
    s32 ret = 0;
    p = *(void **)(gMatch + 0x19FA0);
    if (Player_GetPitchType(p, 2) != 0 || Player_GetPitchType(p, 3) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the pitcher has a pitch that breaks to the second side. */
s32 CpuPitch_HasSecondSideBreak(void) {
    void *p;
    s32 ret = 0;
    p = *(void **)(gMatch + 0x19FA0);
    if (Player_GetPitchType(p, 5) != 0 || Player_GetPitchType(p, 6) != 0) {
        ret = 1;
    }
    return ret;
}

/* Gives a random number up to a limit, more often one of the high half. */
s32 Rand_GetUpToFavorHigh(s32 arg0) {
    s32 v = Rand_Range(arg0);
    if (v <= arg0 / 2) {
        v = Rand_Range(arg0);
    }
    return v;
}
typedef struct { u8 pad[0x7864]; u8 count[41]; } Zones72FC7C;
typedef struct { u8 pad[0x37864]; u8 count[2][41]; } ZonesB72FC7C;
typedef struct { u8 pad[0x7864]; u8 count[2][41]; } ZonesC72FC7C;
#define N(k) p[k]
/* Finds the place where this batting side has been doing worst. */
s32 CpuPitch_FindWeakSpot(u8 arg0) {
    u8 *p = ((ZonesB72FC7C *)gAtBat[0])->count[fn_1_18A72C()];
    u8 ret = 0xFF;
    u32 best = 0;
    s32 i;
    if (arg0 == 0) {
        for (i = 0; i < 9; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i;
            }
        }
    } else if (arg0 == 1) {
        for (i = 9; i < 25; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i - 9;
            }
        }
    } else {
        for (i = 25; i < 41; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i - 25;
            }
        }
    }
    return ret;
}
#undef N


/* Rolls whether the machine pitches to the place where the batters do worst. */
s32 CpuPitch_ShouldUseWeakSpot(u32 arg0) {
    s32 ret;
    s32 flag;
    u8 *p;
    if (Rand_Range(1) != 0) {
        return 0;
    }
    ret = 0;
    p = gMatch;
    flag = 0;
    if (p[0x6CF] >= 2 && p[0] > 3) {
        flag = 1;
    }
    if (flag != 0 && arg0 < 0x29) {
        ret = 1;
    }
    return ret;
}

extern const f32 lbl_1_rodata_474D0[];
static const u8 lbl_1_rodata_475A0[15] = {0x00, 0x01, 0x01, 0x02, 0x03, 0x04, 0x05, 0x04, 0x03, 0x04, 0x05, 0x06, 0x07, 0x07, 0x08};
/* the next two tables are in the original but nothing uses them */
static const u8 lbl_1_rodata_475B0[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_475B8[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_475C0[6] = {0x01, 0x02, 0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_475C8[6] = {0x01, 0x00, 0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_475D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_475D4[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_475D8[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_475DC[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_475E0[8] = {0x00, 0x01, 0x02, 0x03, 0x0B, 0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_475E8[8] = {0x04, 0x03, 0x02, 0x01, 0x0F, 0x0E, 0x0D, 0x0C};
static const u8 lbl_1_rodata_475F0[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_475F8[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_47600[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47604[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47608[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_47610[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47618[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x06, 0x08, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47628[6] = {0x01, 0x02, 0x03, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47630[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47634[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47644[6] = {0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_4764C[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47650[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_47654[4] = {0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_47658[4] = {0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_4765C[7] = {0x00, 0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47664[7] = {0x04, 0x03, 0x02, 0x01, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4766C[5] = {0x00, 0x01, 0x02, 0x05, 0x07};
static const u8 lbl_1_rodata_47674[5] = {0x04, 0x03, 0x02, 0x06, 0x08};
static const u8 lbl_1_rodata_4767C[7] = {0x06, 0x08, 0x0A, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47684[7] = {0x05, 0x07, 0x09, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_4768C[9] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47698[9] = {0x04, 0x03, 0x02, 0x01, 0x00, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_476A4[5] = {0x07, 0x09, 0x0B, 0x0C, 0x0D};
static const u8 lbl_1_rodata_476AC[5] = {0x08, 0x0A, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_476B4[9] = {0x04, 0x06, 0x08, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_476C0[9] = {0x00, 0x05, 0x07, 0x09, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_476CC[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_476D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_476D4[6] = {0x03, 0x04, 0x05, 0x06, 0x07, 0x08};
static const u8 lbl_1_rodata_476DC[5] = {0x00, 0x01, 0x02, 0x03, 0x04};
static const u8 lbl_1_rodata_476E4[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_476E8[8] = {0x0C, 0x0D, 0x0E, 0x00, 0x00, 0x00, 0x00, 0x00};
static const u8 lbl_1_rodata_476F0[8] = {0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0F};
static const u8 lbl_1_rodata_476F8[5] = {0x00, 0x01, 0x02, 0x03, 0x04};
static const u8 lbl_1_rodata_47700[3] = {0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_47704[5] = {0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_4770C[13] = {0x00, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_4771C[6] = {0x05, 0x07, 0x09, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47724[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47728[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4772C[4] = {0x03, 0x04, 0x06, 0x07};
static const u8 lbl_1_rodata_47730[4] = {0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_47734[4] = {0x04, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47738[4] = {0x00, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_4773C[3] = {0x04, 0x06, 0x08};
static const u8 lbl_1_rodata_47740[3] = {0x00, 0x05, 0x07};
static const u8 lbl_1_rodata_47744[3] = {0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47748[3] = {0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_4774C[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47754[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_4775C[5] = {0x07, 0x09, 0x0B, 0x0C, 0x0D};
static const u8 lbl_1_rodata_47764[5] = {0x08, 0x0A, 0x0F, 0x0E, 0x0D};
static const u8 lbl_1_rodata_4776C[9] = {0x00, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47778[9] = {0x04, 0x06, 0x08, 0x0A, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_47784[4] = {0x00, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47788[4] = {0x04, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4778C[6] = {0x01, 0x00, 0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_47794[6] = {0x01, 0x02, 0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_4779C[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_477A0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477A4[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477A8[8] = {0x06, 0x08, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00};
static const u8 lbl_1_rodata_477B0[8] = {0x00, 0x01, 0x02, 0x03, 0x0B, 0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_477B8[8] = {0x04, 0x03, 0x02, 0x01, 0x0F, 0x0E, 0x0D, 0x0C};
static const u8 lbl_1_rodata_477C0[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_477C8[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_477D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477D4[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_477D8[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_477E0[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_477E8[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_477F8[6] = {0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47800[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47804[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_47808[13] = {0x04, 0x03, 0x02, 0x01, 0x00, 0x06, 0x08, 0x0A, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_47818[6] = {0x01, 0x02, 0x03, 0x06, 0x08, 0x0A};
/* in the original but nothing uses it */
static const u8 lbl_1_rodata_47820[3] = {0x06, 0x08, 0x0A};
extern s32 CpuPitch_FindWeakSpot(u8);
extern void CpuPitch_AimInsideZone(u16);
extern void CpuPitch_AimAtNinth(u16);
extern void CpuPitch_AimAtEdge(u16);
extern void CpuPitch_AimOutsideZone(u16);
extern s32 CpuPitch_HasOppositeBreak(void);
extern f32 CpuPitch_GetAimError(u8);
/* Chooses the exact place where the machine's pitch goes, by the type of pitch and the two zones wanted. */
void CpuPitch_PickSpot(void) {
    u32 a = CpuPitch_FindWeakSpot(0);
    u32 b = CpuPitch_FindWeakSpot(1);
    u32 c = CpuPitch_FindWeakSpot(2);
    u16 index;
    f32 delta;

    *(f32 *)(*(u8 **)gAtBat + 0x378B8) = 0.0f;
    *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 10.26739f;
    switch ((*(u8 **)gAtBat)[0x37710]) {
    case 0:
    case 1:
    case 7:
    default:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            index = Rand_Range(14);
            if (index == 7 && Rand_Range(5))
                index = 10;
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) {
                const u8 *p;
                s32 i, j;
                index = (u8)a;
                for (p = lbl_1_rodata_475A0, i = 0; i < 15; p++, i++) {
                    if ((u32)index == *p) {
                        index = i;
                        break;
                    }
                }
                for (p = lbl_1_rodata_475A0, j = 0; j < 15; p++, j++) {
                    if ((u8)a == *p && Rand_Range(1)) {
                        index = j;
                        break;
                    }
                }
            }
            CpuPitch_AimInsideZone(index);
            (*(u8 **)gAtBat)[0x37863] = lbl_1_rodata_475A0[index];
            break;
        case 1:
            index = Rand_Range(15);
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b))
                index = (u8)b;
            CpuPitch_AimAtEdge(index);
            (*(u8 **)gAtBat)[0x37863] = index + 8;
            break;
        case 2:
            index = Rand_Range(15);
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c))
                index = (u8)c;
            CpuPitch_AimOutsideZone(index);
            (*(u8 **)gAtBat)[0x37863] = index + 24;
            break;
        }
        break;
    case 2:
    case 8:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_475C8[Rand_GetUpToFavorHigh(5)];
                else index = lbl_1_rodata_475C0[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                (*(u8 **)gAtBat)[0x37863] = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_475D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_475D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        case 1:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_475DC[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D8[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_475E8[Rand_GetUpToFavorHigh(7)];
                else index = lbl_1_rodata_475E0[Rand_GetUpToFavorHigh(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_475F8[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_475F0[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47604[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_47600[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_47610[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_47608[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47644[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_4764C[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47650[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47634[Rand_GetUpToFavorHigh(12)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47628[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47630[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47650[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47618[Rand_GetUpToFavorHigh(12)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        }
        break;
    case 3:
    case 9:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47658[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_47654[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                (*(u8 **)gAtBat)[0x37863] = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_47664[Rand_GetUpToFavorHigh(6)];
                else index = lbl_1_rodata_4765C[Rand_GetUpToFavorHigh(6)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_47674[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_4766C[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        case 1:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47684[Rand_GetUpToFavorHigh(6)];
                else index = lbl_1_rodata_4767C[Rand_GetUpToFavorHigh(6)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_47698[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_4768C[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_476AC[Rand_Range(4)];
                else index = lbl_1_rodata_476A4[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_476C0[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_476B4[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_476D0[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_476C0[Rand_GetUpToFavorHigh(8)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_476CC[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_476B4[Rand_GetUpToFavorHigh(8)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        }
        break;
    case 4:
    case 10:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                index = lbl_1_rodata_476D4[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                (*(u8 **)gAtBat)[0x37863] = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_476DC[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                index = lbl_1_rodata_476E4[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        case 1:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                index = lbl_1_rodata_476E8[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_476F0[Rand_Range(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                index = lbl_1_rodata_476F8[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                index = lbl_1_rodata_47700[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_47704[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if ((u8)CpuPitch_HasFirstSideBreak() == 1 && (u8)CpuPitch_HasSecondSideBreak() == 1) index = lbl_1_rodata_4771C[Rand_GetUpToFavorHigh(5)];
                else if ((u8)CpuPitch_HasFirstSideBreak() == 1) index = lbl_1_rodata_47724[Rand_GetUpToFavorHigh(2)];
                else if ((u8)CpuPitch_HasSecondSideBreak() == 1) index = lbl_1_rodata_47728[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4770C[Rand_GetUpToFavorHigh(12)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        }
        break;
    case 5:
    case 11:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47730[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_4772C[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                (*(u8 **)gAtBat)[0x37863] = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_47738[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_47734[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_47740[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4773C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        case 1:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47748[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_47744[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_47754[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_4774C[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47764[Rand_Range(4)];
                else index = lbl_1_rodata_4775C[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_47778[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_4776C[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47788[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_47778[Rand_GetUpToFavorHigh(8)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47784[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_4776C[Rand_GetUpToFavorHigh(8)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        }
        break;
    case 6:
    case 12:
        switch ((*(u8 **)gAtBat)[0x37861]) {
        case 0:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_47794[Rand_GetUpToFavorHigh(5)];
                else index = lbl_1_rodata_4778C[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                (*(u8 **)gAtBat)[0x37863] = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_477A0[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4779C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_477A0[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4779C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        case 1:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_477A8[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_477A4[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_477B8[Rand_GetUpToFavorHigh(7)];
                else index = lbl_1_rodata_477B0[Rand_GetUpToFavorHigh(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                if (gMatch[0x19]) index = lbl_1_rodata_477C8[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_477C0[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch ((*(u8 **)gAtBat)[0x37860]) {
            case 0:
                if (gMatch[0x19]) index = lbl_1_rodata_477D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_477D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch[0x19]) index = lbl_1_rodata_477E0[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_477D8[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                (*(u8 **)gAtBat)[0x37863] = index + 8;
                break;
            case 2:
                if (gMatch[0x19]) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47818[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47800[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47804[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47808[Rand_GetUpToFavorHigh(12)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_477F8[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47800[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47804[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_477E8[Rand_GetUpToFavorHigh(12)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                (*(u8 **)gAtBat)[0x37863] = index + 24;
                break;
            }
            break;
        }
        break;
    }
    delta = CpuPitch_GetAimError(0);
    *(f32 *)(*(u8 **)gAtBat + 0x378B8) += delta;
    delta = CpuPitch_GetAimError(0);
    *(f32 *)(*(u8 **)gAtBat + 0x378BC) += delta;
    *(f32 *)(*(u8 **)gAtBat + 0x378C8) = *(f32 *)(*(u8 **)gAtBat + 0x378B8);
    *(f32 *)(*(u8 **)gAtBat + 0x378CC) = *(f32 *)(*(u8 **)gAtBat + 0x378BC);
}

/* Notes in which zone the machine's pitch must seem to go and in which it must end. */
void CpuPitch_SetZones(u32 arg0, u32 arg1) {
    if (arg0 > 2) {
        arg0 = 0;
    }
    if (arg1 > 2) {
        arg1 = 0;
    }
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37860) = arg0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37861) = arg1;
}
extern u8 Player_GetPitchLevel(void *, u8);
void fn_1_731B58(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
typedef struct { u8 pad[0x37836]; s16 w[14]; } ZoneW;
const s8 slumpBonus_47824[2][3] = { { -20, -15, -10 }, { -40, -30, -20 } };
#pragma dont_inline off
static inline void addWeight_731940(s32 zone, s32 d) {
    d += (*(ZoneW **)gAtBat)->w[zone];
    (*(ZoneW **)gAtBat)->w[zone] = (d > 0) ? d : 1;
}
static inline void swap_731940(Rgba8 *a, Rgba8 *b) {
    Rgba8 t;
    fn_1_731B58(&t, a);
    fn_1_731B58(a, b);
    fn_1_731B58(b, &t);
}
#pragma fp_contract off
#pragma use_lmw_stmw on
void fn_1_731940(void) {
    extern const u8 lbl_1_rodata_20A30[][13];
    Rgba8 e[14];
    s32 i, j;
    if (gMatch[0x6CF] <= 1) {
        return;
    }
    for (i = 0; i < 14; i++) {
        u8 a = (*(RecView71F0FC **)gAtBat)->rec[fn_1_18A72C()][(*(u8 **)gAtBat + 0x3864A)[fn_1_18A72C()]].x2F4[0x46E + i];
        u8 b = (*(RecView71F0FC **)gAtBat)->rec[fn_1_18A72C()][(*(u8 **)gAtBat + 0x3864A)[fn_1_18A72C()]].x2F4[0x5E8 + i];
        e[i].g = a;
        e[i].b = b;
        e[i].a = a + b * 3;
        e[i].r = lbl_1_rodata_20A30[gMatch[0x19]][i];
    }
    for (i = 0; i < 13; i++) {
        for (j = 13; j > i; j--) {
            if (e[j].a < e[j - 1].a) {
                swap_731940(&e[j], &e[j - 1]);
            }
        }
    }
    {
        s32 hard = gMatch[0x6CF] == 2;
        for (i = 0; i < 3; i++) {
            s32 zone = e[i].r;
            if (Player_GetPitchLevel(*(void **)(gMatch + 0x19FA0), zone)) {
                addWeight_731940(zone, slumpBonus_47824[hard][i] + e[i].g * -3);
            }
        }
    }
}
#pragma fp_contract reset
#pragma use_lmw_stmw reset
#pragma dont_inline on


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

void fn_1_731B58(Rgba8 *__restrict dst, const Rgba8 *__restrict src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}

/* After a fastball makes a second one less likely, and more likely after a breaking pitch. */
void CpuPitch_VaryFastball(void) {
    extern s32 Pitch_IsFastballVariant(s32);
    if (gMatch[0x6CF] > 1) {
        s32 delta;
        s32 n;
        s16 *p;
        u8 v = fn_1_18DDE8((u8 *)gAtBat[0] + 0x30000 + (u32)fn_1_18A72C() * 0x12C4 + 0x4FE0, 0)[3];
        if (Pitch_IsFastballVariant(v) != 0) {
            delta = -10;
        } else {
            delta = 10;
        }
        p = (s16 *)((u8 *)gAtBat[0] + 0x37838);
        n = delta + *p;
        *p = (n > 0) ? n : 1;
    }
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Picks how well the machine lets the pitch go, by the count and the pitch. */
void CpuPitch_PickReleaseQuality(void) {
    s32 known;
    *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 1.0f;
    if (gMatch[0x6CF] <= 1) {
        return;
    }
    known = *((u8 *)gAtBat[0] + 0x37711);
    if (known == 1) {
        if (gMatch[0x1A] > 1) {
            s32 v = fn_1_18DDE8((u8 *)gAtBat[0] + 0x30000 + (u32)fn_1_18A72C() * 0x12C4 + 0x4FE0, 0)[3];
            if ((v >= 13 && v <= 15) || v == 6) {
                *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 0.1f + 0.1f * Rand_GetUpTo(5);
            }
        } else {
            *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 0.5f + 0.1f * Rand_GetUpTo(5);
        }
    } else {
        if (gMatch[0x1A] > 1) {
            *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 0.5f * Rand_GetUpTo(3);
        } else {
            *(f32 *)((u8 *)gAtBat[0] + 0x37850) = 0.5f + 0.5f * Rand_GetUpTo(2);
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
const s8 recentPenalty_47830[10] = { -10, -8, -7, -6, -5, -4, -3, -2, -1, 0 };
#pragma dont_inline off
#define ZW (*(ZoneW **)gAtBat)->w
typedef struct { u8 pad[0x37836]; s16 w[14]; } ZoneW2;
#define ZW2 (*(ZoneW2 **)gAtBat)->w
#define PV ((PitchView *)(*(u8 **)gAtBat + 0x30000))
static inline s32 atLeast1_731DB8(s32 n) {
    return (n > 0) ? n : 1;
}
static inline void add_731DB8(s32 zone, s32 d) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline s8 atLeast_id(s8 v) { return v; }
static inline s8 penalty_731DB8(s32 i) { return recentPenalty_47830[i]; }
static inline void add3_731DB8(u8 zone, s8 d) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline PitchRecord *fn_rec(PitchLog *log, s32 k) { return &log->rec[k]; }
static inline void a1_731DB8(s32 d, s32 zone) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a2_731DB8(s32 d, s32 zone) {
    s32 n = ZW2[zone] + d;
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a3_731DB8(s8 d, u8 zone) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a4_731DB8(s8 d, u8 zone) {
    s32 n = ZW2[zone] + d;
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a5_731DB8(s32 d, u8 zone) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a6_731DB8(s32 d, u8 zone) {
    s32 n = ZW2[zone] + d;
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a7_731DB8(s32 zone, s32 d) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a8_731DB8(s32 zone, s32 d) {
    s32 n = ZW2[zone] + d;
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a9_731DB8(u8 zone, s8 d) {
    s32 n = d + ZW2[zone];
    ZW2[zone] = (n > 0) ? n : 1;
}
static inline void a10_731DB8(u8 zone, s8 d) {
    s32 n = ZW2[zone] + d;
    ZW2[zone] = (n > 0) ? n : 1;
}
/* The play state from its start: the pitch logs and the weight of each zone. */
typedef struct { u8 pad0[0x34FE0]; PitchLog log[2]; u8 pad1[0x2ce]; s16 w[14]; } PlayView731DB8;
#pragma dont_inline off
static inline void addWeight_731DB8(u8 zone, s8 d) {
    s32 w = d;
    w += (*(PlayView731DB8 **)gAtBat)->w[zone];
    (*(PlayView731DB8 **)gAtBat)->w[zone] = (w > 0) ? w : 1;
}
/* Should make the pitches thrown lately less likely, but its test is the wrong way round and it does nothing. */
void CpuPitch_AvoidRecentPitches(void) {
    s32 count;
    PitchRecord *rec;
    s32 i;
    if (gMatch[0x6CF] <= 1) {
        return;
    }
    count = (*(PlayView731DB8 **)gAtBat)->log[fn_1_18A72C()].count;
    rec = (*(PlayView731DB8 **)gAtBat)->log[fn_1_18A72C()].rec;
    /* the test is the wrong way round in the original: it only runs with an empty log */
    for (i = 0; i < 10 && count - i < 0; i++) {
        s32 penalty = recentPenalty_47830[i];
        s32 zone = rec[count - i].x2;
        addWeight_731DB8(zone, penalty);
    }
}
#pragma dont_inline reset
const u8 lowAim_4783C[6][2] = { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 1, 0 }, { 1, 0 }, { 2, 0 } };
const u8 midAim_47848[7][2] = { { 0, 1 }, { 0, 1 }, { 0, 1 }, { 1, 1 }, { 1, 1 }, { 1, 1 }, { 2, 1 } };
const u8 sideAim_47858[4][2] = { { 0, 1 }, { 0, 1 }, { 0, 1 }, { 2, 1 } };
const u8 farAim_47860[5][2] = { { 0, 2 }, { 1, 2 }, { 1, 2 }, { 2, 2 }, { 2, 2 } };
const u8 aimShare_4786C[12][3] = {
    { 45, 35, 20 }, { 45, 40, 15 }, { 60, 30, 10 }, { 80, 15, 5 },
    { 20, 40, 40 }, { 30, 40, 30 }, { 40, 40, 20 }, { 75, 20, 5 },
    { 10, 20, 70 }, { 20, 20, 60 }, { 40, 30, 30 }, { 70, 20, 10 },
};
#pragma dont_inline off
static inline void getShare_731E90(s32 idx, u8 *low, u8 *mid, u8 *far) {
    const u8 *share = aimShare_4786C[idx];
    *low = share[0];
    *mid = share[1];
    *far = share[2];
}
static inline void add_731E90(u8 *p, s32 n) {
    *p += n;
}
static inline void addb_731E90(u8 *p, u8 n) {
    *p = *p + n;
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine's pitch goes inside, to the edge or outside, by the count and how the batter swings. */
void CpuPitch_PickZones(void) {
    u8 w[3];
    f32 rate;
    s32 b;
    GameState *g = gameState;
    s16 idx = g->balls + g->strikes * 4;
    s16 n;
    u8 a;
    s32 i;
    getShare_731E90(idx, &w[0], &w[1], &w[2]);
    if (*((u8 *)playState + 0x37587) == 1 && *((u8 *)playState + 0x37586) == 0 && g->balls != 3) {
        u8 *t0 = &w[2];
        addb_731E90(t0, 20);
    }
    if ((g->strikes | g->balls) == 0) {
        u8 total = playState->swingStats[Match_GetBattingPlayer()].takenOutside + (playState->swingStats[Match_GetBattingPlayer()].takenInZone + (playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside));
        rate = total != 0 ? playState->swingStats[Match_GetBattingPlayer()].firstPitchSwings * 100.0f / total : 0.0f;
        w[0] *= (150.0f - rate) / 100.0f;
    }
    n = playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside + playState->swingStats[Match_GetBattingPlayer()].takenInZone + playState->swingStats[Match_GetBattingPlayer()].takenOutside;
    if (n != 0) {
        rate = (playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside) * 100.0f / n;
        if (rate >= 75.0f) {
            addb_731E90(&w[2], 10);
        }
    }
    n = playState->swingStats[Match_GetBattingPlayer()].swungOutside + playState->swingStats[Match_GetBattingPlayer()].takenOutside;
    if (n >= 10) {
        rate = playState->swingStats[Match_GetBattingPlayer()].swungOutside * 100.0f / n;
        if (rate >= 75.0f) {
            addb_731E90(&w[2], 10);
        } else if (rate <= 20.0f) {
            addb_731E90(&w[0], 20);
            addb_731E90(&w[1], 20);
        } else if (rate <= 40.0f) {
            addb_731E90(&w[0], 10);
            addb_731E90(&w[1], 10);
        }
    }
    {
        g = gameState;
        n = playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][0] + playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][1];
        if (n > 5) {
            g = gameState;
            rate = 100.0f * playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][0] / n;
            if (rate >= 75.0f) {
                addb_731E90(&w[2], 10);
            } else if (rate <= 20.0f) {
                addb_731E90(&w[0], 20);
                addb_731E90(&w[1], 10);
            } else if (rate <= 40.0f) {
                addb_731E90(&w[0], 5);
                addb_731E90(&w[1], 5);
            }
        }
        switch (((u8 *)g)[0x6CF]) {
        case 0:
            n = 0;
            break;
        case 1:
            {
                u8 r = Rand_Range(100);
                if (r > 95) {
                    n = 2;
                } else if (r > 85) {
                    n = 1;
                } else {
                    n = 0;
                }
                break;
            }
        default:
            {
                u8 r;
                u8 at;
                s32 first = w[0];
                s32 sum = 0;
                sum += first;
                sum += w[1];
                sum += w[2];
                if ((s16)sum == 0) {
                    sum = 100;
                }
                n = 0;
                w[0] = first * 100 / (s16)sum;
                w[1] = w[1] * 100 / (s16)sum;
                w[2] = 100 - (w[0] + w[1]);
                r = Rand_Range(100);
                at = 0;
                for (i = 0; i < 3; i++) {
                    at += w[i];
                    if (r <= at) {
                        n = i;
                        break;
                    }
                }
                break;
            }
        }
    }
    {
        switch (n) {
        case 0:
            idx = Rand_Range(5);
            a = lowAim_4783C[idx][0];
            b = lowAim_4783C[idx][1];
            break;
        case 1:
            if ((s32)*((u8 *)playState + 0x37710) == 3 || (s32)*((u8 *)playState + 0x37710) == 5) {
                idx = Rand_Range(3);
                a = sideAim_47858[idx][0];
                b = sideAim_47858[idx][1];
            } else {
                idx = Rand_Range(6);
                a = midAim_47848[idx][0];
                b = midAim_47848[idx][1];
            }
            break;
        default:
            idx = Rand_Range(4);
            b = farAim_47860[idx][1];
            a = farAim_47860[idx][0];
            break;
        }
        CpuPitch_SetZones(a, b);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline on

#pragma dont_inline on



#pragma use_lmw_stmw on
/* Picks at random one of the pitcher's breaking pitches with at least a given strength. */
u8 CpuPitch_PickSlotByStrength(s32 arg0) {
    extern s32 Pitch_GetStrength(s32);
    u8 result = 0;
    u8 base = Rand_Range(11);
    u8 cand;
    s32 i;
    for (i = 2; i <= 12; i++) {
        cand = (base + i) % 11 + 2;
        if (Pitch_GetStrength(cand) >= arg0) {
            result = cand;
            break;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset
/* Picks a breaking pitch that is not the same as the last one; nothing calls it. */
u8 CpuPitch_PickDifferentPitch(void) {
    u8 v = fn_1_18DDE8((u8 *)gAtBat[0] + 0x30000 + (u32)fn_1_18A72C() * 0x12C4 + 0x4FE0, 0)[3];
    u8 r;
    s32 i;
    for (i = 0; i < 5; i++) {
        r = CpuPitch_PickSlotByStrength(1);
        if (v != r) {
            break;
        }
    }
    return r;
}
#pragma dont_inline off
static inline s32 specialAim_73264C(void) {
    u8 level = gMatch[0x6CF];
    /* guess: the jump into the switch only reproduces the block order */
    if (level <= 1) goto none;
    switch (level) {
    none:
        return 0;
    case 2:
        return Rand_Range(25) == 0;
    case 3:
        return Rand_Range(20) == 0;
    case 4:
        return Rand_Range(15) == 0;
    }
    return 0;
}
#pragma function_align 4
#pragma fp_contract off
/**/void fn_1_73264C(void) {
    void *pitcher;
    s32 side;
    s32 in;
    s32 out;
    u8 last;
    extern s8 Player_GetThrowingHand(void *);
    extern s32 Pitch_CountBreakingPitches(void);
    s32 w[7];
    s32 r;
    s32 i;
    f32 left, right;
    u8 *g;
    *(*(u8 **)gAtBat + 0x37862) = 0;
    
    if (gMatch[0x1B] == 3) {
        return;
    }
    if (!specialAim_73264C()) {
        return;
    }
    pitcher = *(void **)(gMatch + 0x19FA0);
    side = Player_GetThrowingHand(pitcher);
    last = fn_1_18DDE8(*(u8 **)gAtBat + 0x30000 + (u32)fn_1_18A72C() * 0x12C4 + 0x4FE0, 0)[3];
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    w[3] = 0;
    w[4] = 0;
    w[5] = 0;
    w[6] = 0;
    if (Pitch_CountBreakingPitches() >= 2) {
        w[1] = 4;
        if (last != 1) {
            w[3] = 10;
        }
    }
    g = gMatch;
    if ((g[0x1A] | g[0x1B]) != 0) {
        w[2] = 1;
    }
    if (g[0x6CF] >= 4) {
        in = 1;
        if (!Player_GetPitchType(pitcher, 3) && !Player_GetPitchType(pitcher, 9)) {
            in = 0;
        }
        out = 1;
        if (!Player_GetPitchType(pitcher, 5) && !Player_GetPitchType(pitcher, 11)) {
            out = 0;
        }
        if ((side == 0 && in) || (side == 1 && out)) {
            w[5] = 10;
        }
        if ((side == 0 && out) || (side == 1 && in)) {
            w[6] = 10;
        }
    }
    r = w[0];
    r += w[1];
    r += w[2];
    r += w[3];
    r += w[4];
    r += w[5];
    r += w[6];
    r = Rand_Range(r);
    for (i = 0; i < 7; i++) {
        r -= w[i];
        if (r < 0) {
            *(*(u8 **)gAtBat + 0x37862) = i;
            break;
        }
    }
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    switch (*(*(u8 **)gAtBat + 0x37862)) {
    case 1:
        *(f32 *)(*(u8 **)gAtBat + 0x378B8) = 0.0f;
        *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 10.26739f;
        *(*(u8 **)gAtBat + 0x37854) = CpuPitch_PickSlotByStrength(2);
        break;
    case 2:
        r = Rand_Range(14);
        if (r == 7) {
            r = 10;
        }
        CpuPitch_AimInsideZone(r);
        *(*(u8 **)gAtBat + 0x37854) = 1;
        break;
    case 3:
        *(f32 *)(*(u8 **)gAtBat + 0x378B8) = *(f32 *)(*(u8 **)gAtBat + 0x378C8);
        *(f32 *)(*(u8 **)gAtBat + 0x378BC) = *(f32 *)(*(u8 **)gAtBat + 0x378CC);
        *(*(u8 **)gAtBat + 0x37854) = CpuPitch_PickDifferentPitch();
        break;
    case 5:
        if (Rand_Range(1)) {
            *(f32 *)(*(u8 **)gAtBat + 0x378B8) = left - 1.026739f + CpuPitch_GetAimError(0);
            *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 6.3708687f + CpuPitch_GetAimError(0);
        } else {
            *(f32 *)(*(u8 **)gAtBat + 0x378B8) = right - 2.053478f + CpuPitch_GetAimError(0);
            *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 18.270868f + CpuPitch_GetAimError(0);
        }
        *(*(u8 **)gAtBat + 0x37854) = side == 0 ? 3 : 5;
        break;
    case 6:
        if (Rand_Range(1)) {
            *(f32 *)(*(u8 **)gAtBat + 0x378B8) = 1.026739f + right + CpuPitch_GetAimError(0);
            *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 6.3708687f + CpuPitch_GetAimError(0);
        } else {
            *(f32 *)(*(u8 **)gAtBat + 0x378B8) = 2.053478f + left + CpuPitch_GetAimError(0);
            *(f32 *)(*(u8 **)gAtBat + 0x378BC) = 18.270868f + CpuPitch_GetAimError(0);
        }
        *(*(u8 **)gAtBat + 0x37854) = side == 0 ? 5 : 3;
        break;
    }
    *(f32 *)(*(u8 **)gAtBat + 0x378C8) = *(f32 *)(*(u8 **)gAtBat + 0x378B8);
    *(f32 *)(*(u8 **)gAtBat + 0x378CC) = *(f32 *)(*(u8 **)gAtBat + 0x378BC);
}
#pragma fp_contract reset
#pragma dont_inline on
#pragma function_align reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma dont_inline off
static inline void aimWide_732B74(void) {
    f32 x = gMatch[0x18] ? -10.25f : 10.25f;
    *(f32 *)((u8 *)gAtBat[0] + 0x378B8) = x;
    *(f32 *)((u8 *)gAtBat[0] + 0x378BC) = 20.21739f;
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine pitches out against a fast runner on first. */
u8 CpuPitch_TryPitchout(void) {
    s32 ret = 0;
    *((u8 *)gAtBat[0] + 0x37859) = 0;
    if (*((u8 *)gAtBat[0] + 0x37770) != 0 && *((u8 *)gAtBat[0] + 0x37771) == 0) {
        s32 n = 0;
        s32 speed = Player_GetRunSpeed(*(void **)(gMatch + 0x19F58));
        if (speed >= 13 && Match_GetBattingDeficit() <= 4 && gMatch[0x1B] < 3 && gMatch[0x1C] < 2) {
            n = Rand_Range(speed) - gMatch[0x1B];
        }
        if (n > 11) {
            *((u8 *)gAtBat[0] + 0x37854) = 0;
            aimWide_732B74();
            ret = 1;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine pitches out against a squeeze with a runner on third. */
u8 CpuPitch_TrySqueezePitchout(void) {
    s32 ret = 0;
    *((u8 *)gAtBat[0] + 0x37859) = 0;
    if (*((u8 *)gAtBat[0] + 0x37772) != 0) {
        s32 n = 0;
        u8 strikes;
        if (Match_GetBattingDeficit() <= 1 && (strikes = gMatch[0x1B]) < 3 && gMatch[0x1C] < 2) {
            s32 v = lbl_1_bss_12068[0][0x804];
            n = v < 25 ? 25 - v : 0;
            n -= strikes * 4;
        }
        if (n > Rand_Range(100)) {
            *((u8 *)gAtBat[0] + 0x37854) = 0;
            aimWide_732B74();
            ret = 1;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine walks the batter on purpose. */
u8 CpuPitch_TryIntentionalWalk(void) {
    extern s32 abs(s32);
    extern u32 Bases_GetOccupiedMask(void);
    s32 ret = 0;
    u8 bases;
    s16 diff;
    extern u8 CpuPitch_IsWalkWorthIt(void);
    if (Match_IsExhibitionMode()) {
        return 0;
    }
    if (gMatch[0] < 5) {
        return 0;
    }
    diff = Match_GetBattingDeficit();
    if (abs(diff) > 5) {
        return 0;
    }
    bases = Bases_GetOccupiedMask();
    if (!Match_IsSuccessMode() && bases == 2 && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch[0x1C] != 0 && (gMatch[0] + 5 > gMatch[1] || Player_GetPower(*(void **)(gMatch + 0x19F28)) < 50)) {
        ret = 1;
    } else if (bases == 4 && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch[0] + 2 > gMatch[1]) {
        ret = 1;
    } else if (bases == 6 && diff < 3 && CpuPitch_IsWalkWorthIt() && (gMatch[0] + 5 > gMatch[1] || Player_GetPower(*(void **)(gMatch + 0x19F28)) < 70)) {
        ret = 1;
    } else if (!(bases & 1) && (bases & 6) && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch[0] >= gMatch[1]) {
        ret = 1;
    }
    if (ret) {
        *((u8 *)gAtBat[0] + 0x37857) = 1;
        *((u8 *)gAtBat[0] + 0x37732) = 1;
        *((u8 *)gAtBat[0] + 0x37859) = 0xFF;
        *((u8 *)gAtBat[0] + 0x37854) = 0;
        aimWide_732B74();
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on



/* Decides the machine's next pitch: a walk, a pitchout, or which pitch and where. */
void CpuPitch_PlanPitch(void) {
    if (CpuPitch_TryIntentionalWalk() != 0) {
        return;
    }
    if (CpuPitch_TryPitchout() != 0) {
        return;
    }
    if (CpuPitch_TrySqueezePitchout() != 0) {
        return;
    }
    CpuPitch_LoadSlotWeights();
    fn_1_731940();
    CpuPitch_VaryFastball();
    CpuPitch_AvoidRecentPitches();
    CpuPitch_PickZones();
    CpuPitch_BalanceFastballs();
    CpuPitch_PickSlotByWeight();
    CpuPitch_PickReleaseQuality();
    fn_1_73264C();
}

/* Gets the machine's pitch ready at the easiest level. */
void CpuPitch_PrepareEasy(void) {
    gMatch[0x6CF] = 0;
    CpuPitch_PickEasyTarget();
    CpuPitch_PrepareWait();
    *(s32 *)((u8 *)gAtBat[0] + 0x37800) = 1;
}

/* Gives the machine's pitch its type at the easiest level, without a new target. */
void CpuPitch_ChooseEasyPitch(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3785A) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37710) = *(u8 *)(((s32 *)gAtBat)[0] + 0x37854);
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37711) = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), *(u8 *)(((s32 *)gAtBat)[0] + 0x37710));
    *(s32 *)(((s32 *)gAtBat)[0] + 0x37800) = 4;
}

const u8 aimSpread_478C4[2][5] = { { 17, 15, 13, 5, 0 }, { 32, 26, 22, 10, 2 } };
/* in the original but nothing uses it */
const f32 lbl_1_rodata_478D0[6][2] = {
    { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f },
    { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f }, { 11.9f, 10.26739f },
};
/* Gives a random error for the machine's aim, by its level. */
f32 CpuPitch_GetAimError(u8 arg0) {
    s32 v = aimSpread_478C4[arg0][gMatch[0x6CF]];
    return (f32)(Rand_Range(v * 2) - v) / 10.0f;
}

extern void (*gCpuStealSteps[])(void);
extern f32 lbl_1_rodata_474D8;
extern u8 CpuRun_DecideSteal(void);
extern u8 Player_GetPitchType(void *, u8);
/* One frame of the machine's plan for stealing a base during the at-bat. */
void CpuRun_UpdateStealPlan(void) {
    gCpuStealSteps[*(u8 *)(((s32 *)gAtBat)[0] + 0x37994)]();
}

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

/* Decides whether the machine's runners will steal on this pitch. */
void CpuRun_PlanSteal(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37995) = CpuRun_DecideSteal();
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x37994))++;
}

#pragma push
#pragma dont_inline off
/* Makes the forced runners start with the pitch when there are two outs and a full count. */
void CpuRun_StartOnFullCount(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37584) != 0) {
        (*(u8 *)(((s32 *)gAtBat)[0] + 0x37994))++;
    } else if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 1) {
        if (startForcedRunners()) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37995) = 1;
        }
    }
}
#pragma pop

/* Lets the machine's runner react to a throw to his base. */
void CpuRun_ReactToPickoff(void) {
    u8 *p = (u8 *)gAtBat[0];
    u8 v = p[0x37584];
    if (v == 0) {
        return;
    }
    if ((p + v)[0x3776F] != 2) {
        return;
    }
    CpuRun_AbandonSteal();
}

void (*gCpuStealSteps[4])(void) = {
    (void (*)(void))CpuRun_PlanSteal, (void (*)(void))CpuRun_StartOnFullCount,
    (void (*)(void))CpuRun_ReactToPickoff, 0
};
