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
const f32 cursorStep_46548[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f },
    { -0.435f, 0.0f }, { -0.435f, 0.48933002f }, { -0.435f, -0.48933002f }, { -0.435f, 0.0f },
    { 0.435f, 0.0f }, { 0.435f, 0.48933002f }, { 0.435f, -0.48933002f }, { 0.435f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f }
};
const f32 fullCursorStep_465C8[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f },
    { -0.41500002f, 0.0f }, { -0.41500002f, 0.46633002f }, { -0.41500002f, -0.46633002f }, { -0.41500002f, 0.0f },
    { 0.41500002f, 0.0f }, { 0.41500002f, 0.46633002f }, { 0.41500002f, -0.46633002f }, { 0.41500002f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f }
};

/* The cursor of a normal swing grows or shrinks little by little to the size it should have. */
void Bat_EaseCursorSize(void) {
    if (playState->reachShown != playState->reachNormal && playState->powerSwing == 0) {
        if (playState->reachNormal > playState->reachShown) {
            playState->reachShown += 0.02f;
            if (playState->reachShown > playState->reachNormal) {
                playState->reachShown = playState->reachNormal;
            }
        } else if (playState->reachNormal < playState->reachShown) {
            playState->reachShown -= 0.02f;
            if (playState->reachShown < playState->reachNormal) {
                playState->reachShown = playState->reachNormal;
            }
        }
        if (AtBatScene_Get()) {
            Bat_SetContactCursor(AtBatScene_Get());
        }
    }
}

/* Height of the cursor as the frame of the swing pose. */
void Bat_CalcCursorTilt(void) {
    if (12.6483755f == playState->cursorY) {
        playState->batAngle = 0;
    } else if (playState->cursorY > 12.6483755f) {
        playState->batAngle = Math_AtanDegrees((playState->cursorY - 12.6483755f) / 23.935495f);
    } else {
        playState->batAngle = Math_AtanDegrees((playState->cursorY - 12.6483755f) / 22.552464f);
    }
}
#pragma dont_inline reset

void Bat_CalcCursorTilt(void);
extern void Batter_SetStandingSide(void);
#pragma dont_inline on
/* Brings the tilt of the bat and the side of the plate up to date after the cursor moves. */
void Bat_RefreshAim(void) {
    Bat_CalcCursorTilt();
    Batter_SetStandingSide();
}
#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
const f32 halfTurn_46658[2] = { 180.0f, 3.1415927f };
/* The cursor speeds up while the stick is held: scale by the frames held. */
void Bat_ScaleCursorStep(f32 *dx, f32 *dy) {
    static const f32 scale[5] = { 0.09f, 0.1f, 0.4f, 0.7f, 1.0f };
    s32 i = 0;
    f32 f;
    if (playState->padHeld & 0xF) {
        for (; i < 4; i++) {
            if ((((PlayState *)gAtBat[0])->x377C0[i] & 0xF) == 0) {
                break;
            }
        }
    }
    f = scale[i];
    *dx *= f;
    *dy *= f;
}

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
/* Moves the batter's cursor with the cross, the stick or by itself, and keeps it near the strike zone. */
void Bat_MoveCursor(void) {
    f32 left = Pitch_GetZoneLeft() - 1.026739f;
    f32 right = 1.026739f + Pitch_GetZoneRight();
    s32 input;
    s32 follow = 0;
    s32 side;
    f32 dx, dy;
    playState->lastCursorX = playState->cursorX;
    playState->lastCursorY = playState->cursorY;
    if (playState->batterState == 11 || playState->batterState == 13) {
        input = 0;
    } else {
        input = bat_input();
    }
    if (input > 0 && gameState->swingHelp == 2 && playState->phase >= 2 && playState->frame < 10) {
        input = 4;
    }
    side = gameState->bottom ^ gameState->x3;
    if (gameState->cpuBats == 0 && *(gGameState + side + 0x2B8) == 0) {
        input = 4;
        follow = 1;
        if (playState->powerSwing == 0) {
            BatVec first, sum, next;
            s32 i;
            f32 length;
            Math_CopyPoint(&first, gameState->teamInput[side].stick);
            Math_CopyPoint(&sum, &first);
            for (i = 1; i < 5; i++) {
                Math_CopyPoint(&next, &gameState->teamInput[side].stick[i]);
                Vec_AddSelf(&sum, &next);
            }
            Vec_ScaleSelf(&sum, 0.5f);
            length = Vec_GetLength(&sum);
            if (length > 12.0f || (Match_IsHomeRunMode() && length > 10.0f)) {
                Bat_TogglePowerSwing();
            }
        }
    }
    if (input == 4 && Bat_AimAutomatically(follow) == 0) {
        input = bat_input();
    }
    if (input == 1) {
        if ((playState->padHeld & 0xE00) == 0) {
            PlayState *play;
            s32 way = Input_GetCrossBits(playState->padHeld);
            if (way) {
                if (playState->powerSwing != 0) {
                    dx = fullCursorStep_465C8[way][0];
                    dy = fullCursorStep_465C8[way][1];
                } else {
                    dx = cursorStep_46548[way][0];
                    dy = cursorStep_46548[way][1];
                }
                Bat_ScaleCursorStep(&dx, &dy);
                play = playState;
                if (play->padHeld & 0x80) {
                    dx *= 0.25f;
                    dy *= 0.25f;
                }
                play->cursorX += dx;
                playState->cursorY += dy;
            }
        }
    } else if (input == 2) {
        s32 play = (s32)playState;
        if ((((PlayState *)play)->padHeld & 0xE00) == 0) {
            dx = ((PlayState *)play)->stickX;
            dy = ((PlayState *)play)->stickY;
            if (dx > 16.0f) {
                dx -= 16.0f;
            } else if (dx < -16.0f) {
                dx += 16.0f;
            } else {
                dx = 0.0f;
            }
            if (dy > 16.0f) {
                dy -= 16.0f;
            } else if (dy < -16.0f) {
                dy += 16.0f;
            } else {
                dy = 0.0f;
            }
            dx *= 0.009375f;
            dy *= 0.009375f;
            if (((PlayState *)play)->padHeld & 0x80) {
                dx *= 0.25f;
                dy *= 0.25f;
            }
            ((PlayState *)play)->cursorX += dx;
            playState->cursorY += dy;
        }
    } else if (input == 3) {
        PlayState *play = playState;
        if ((play->padHeld & 0xE00) == 0) {
            dx = play->stickX;
            dy = play->stickY;
            if (dx < 0.0f) {
                dx *= -left / 80.0f;
            } else {
                dx *= right / 80.0f;
            }
            dy *= 0.08720924f;
            dy += 10.26739f;
            play->cursorX = dx;
            playState->cursorY = dy;
        }
    }
    playState->cursorX = Math_ClampFloat(left, playState->cursorX, right);
    playState->cursorY = Math_ClampFloat(3.2906513f, playState->cursorY, 17.24413f);
    if (playState->x376B2 != 0) {
        dx = playState->lastCursorX - playState->cursorX;
        dy = playState->lastCursorY - playState->cursorY;
        playState->cursorMoveX += dx;
        playState->cursorMoveY += dy;
    }
    Bat_UpdateCalm();
    if (AtBatScene_Get()) {
        Bat_RefreshCursor(AtBatScene_Get());
    }
    Bat_RefreshAim();
}

/* Takes from the buttons only the four directions of the cross. */
int Input_GetCrossBits(int arg0) {
    return arg0 & 0xF;
}

extern void CpuBat_Update(void);
extern void CpuRun_UpdateStealPlan(void);
extern void (*gBatterStatesPastPlate[])(void);
/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
typedef struct { f32 v[5]; } CursorReach;
__declspec(section ".rodata") static CursorReach cursorReach_466AC = { { 0.8f, 1.3f, 2.8f, 5.0f, 100.0f } };
/* Puts the batter's cursor on the pitch by itself, when the help or the Wii Remote asks for it. */
s32 Bat_AimAutomatically(s32 follow) {
    s32 ready = 0;
    CursorReach reach = cursorReach_466AC;
    f32 dx, dy, distance;
    s32 play;
    if (follow == 0) {
        if (gameState->swingHelpLevel == 4) {
            ready = 1;
        } else if (playState->frame < 7) {
            ready = 1;
        } else if (gameState->swingHelpLevel == 3 && playState->frame < 8) {
            ready = 1;
        }
        if (ready == 0) {
            return 0;
        }
    }
    play = (s32)playState;
    dx = ((PlayState *)play)->ballX - ((PlayState *)play)->cursorX;
    dy = ((PlayState *)play)->ballY - ((PlayState *)play)->cursorY;
    distance = Math_Sqrt(dx * dx + dy * dy);
    if ((follow != 0 && ((PlayState *)play)->frame < 15) || distance <= reach.v[gameState->swingHelpLevel]) {
        s32 way;
        CpuBat_SteerCursor(((PlayState *)play)->ballX, ((PlayState *)play)->ballY - 0.38933003f);
        way = Input_GetCrossBits(playState->padHeld);
        if (way) {
            if (playState->powerSwing != 0) {
                playState->cursorX += fullCursorStep_465C8[way][0];
                playState->cursorY += fullCursorStep_465C8[way][1];
            } else {
                playState->cursorX += cursorStep_46548[way][0];
                playState->cursorY += cursorStep_46548[way][1];
            }
        }
    } else {
        return 0;
    }
    if (((s32)(u8)gameState->swingHelpLevel == 4 || (playState->phase != 0 && follow != 0)) && playState->batterState == 1) {
        if (playState->x376C4 == 0) {
            playState->x376C4 = 1;
            if (distance < 0.8f) {
                playState->x376C0 = -0.15f;
            } else if (dy > 0.0f) {
                playState->x376C0 = -0.15f;
            } else {
                playState->x376C0 = 0.15f;
            }
            if (distance < 0.5f) {
                playState->x376BC = 0.0f;
            } else if (dx < 0.0f) {
                playState->x376BC = -0.03f;
            } else {
                playState->x376BC = 0.03f;
            }
        }
        if (distance > 20.0f) {
            playState->cursorX += 0.4f * dx;
            playState->cursorY += 0.4f * dy;
        } else {
            playState->cursorX = playState->ballX + playState->x376BC;
            playState->cursorY = playState->ballY + playState->x376C0;
        }
    }
    return 1;
}

#pragma fp_contract reset

/* Runs one frame of the batter while he waits for the pitch and until it reaches the plate. */
void *Batter_Update(void) {
    s32 active;
    s32 replay;
    Bat_EaseCursorSize();
    active = 1;
    if (AtBatScene_IsMatchupRecordShown(AtBatScene_Get())) {
        active = 0;
    }
    if (*(gGameState + (gameState->bottom ^ gameState->x3) + 0x2B8) == 0) {
        active = 0;
    }
    replay = LifeMatch_IsOwnRunnerOn();
    if (gameState->cpuBats != 0 || replay) {
        CpuBat_Update();
        if (replay) {
            if (playState->x37994 == 0) {
                playState->x37994++;
            }
        } else if (active) {
            CpuRun_UpdateStealPlan();
        }
    } else if (gameState->cpuRuns != 0 && active) {
        CpuRun_UpdateStealPlan();
    }
    return gBatterStates[playState->batterState]();
}

/* Runs one frame of the batter when the pitch has passed the plate. */
void Batter_UpdatePastPlate(void) {
    if (gMatch[0x6C7] != 0) {
        CpuBat_Update();
        CpuRun_UpdateStealPlan();
    } else if (gMatch[0x6CD] != 0) {
        CpuRun_UpdateStealPlan();
    }
    gBatterStatesPastPlate[*(s32 *)((u8 *)gAtBat[0] + 0x37654)]();
}

/* Runs one frame of the batter after the pitch has been called. */
void Batter_UpdateAfterCall(void) {
    if (gMatch[0x6C7] != 0) {
        CpuBat_Update();
        CpuRun_UpdateStealPlan();
    } else if (gMatch[0x6CD] != 0) {
        CpuRun_UpdateStealPlan();
    }
    gBatterStatesAfterCall[*(s32 *)((u8 *)gAtBat[0] + 0x37654)]();
}

extern void Bat_MoveCursor(void);
#pragma function_align 4
/* The batter waits in his stance: moves the cursor, swings, squares to bunt, changes to a power swing or takes his
   place in the middle. */
void Batter_UpdateReady(void) {
    s32 side = gameState->bottom ^ gameState->x3;
    s32 i;
    if (gameState->cpuBats == 0 && *(gGameState + side + 0x2B8) == 0) {
        playState->powerSwing = 0;
    }
    if (playState->padPressed & 0x7000) {
        for (i = 0; i < 3; i++) {
            PlayState *play = playState;
            if (play->runner[i] == 2) {
                if (play->phase == 0) {
                    play->runner[i] = 1;
                    playState->x3777C[i] = 0;
                } else if (playState->stage == 21) {
                    play->runner[i] = 1;
                    playState->x3777C[i] = 0;
                    playState->x37776[i] = playState->x375CC;
                }
            }
        }
    }
    if (gameState->cpuBats == 0 && (playState->padPressed & 0x100)) {
        if (playState->phase != 0) {
            if (playState->cursorMode != 2) {
                playState->cursorX = 0.0f;
                playState->cursorY = 10.26739f;
                playState->batterState = 13;
            }
        } else if (playState->cursorMode != 2) {
            playState->batterState = 11;
            AtBat_NotifyBatter((void *)0x18);
        }
        return;
    }
    if (playState->padPressed & 0x40) {
        Bat_TogglePowerSwing();
        if (AtBatScene_Get()) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        Bat_RefreshAim();
    }
    Bat_MoveCursor();
    if (playState->padPressed & 0x10) {
        if (Batter_IsDodging() != 1) {
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
            playState->batterState = 1;
            if (playState->powerSwing != 0) {
                Sound_PlayForBatter(0x200A);
                if (playState->phase != 0) {
                    Batter_StartGameSwing();
                    playState->contactFrames = 7;
                } else {
                    Batter_StartPracticeSwing();
                    playState->contactFrames = 14;
                }
            } else {
                Sound_PlayForBatter(0x2009);
                if (playState->phase != 0) {
                    Batter_StartGameSwing();
                    playState->contactFrames = 8;
                } else {
                    Batter_StartPracticeSwing();
                    playState->contactFrames = 22;
                }
            }
        }
    } else if (playState->padHeld & 0x20) {
        if (Batter_IsDodging() != 1) {
            Bat_PickBuntKind();
            playState->batterState = 7;
            AtBat_NotifyBatter((void *)7);
            playState->batAngle = 0;
            playState->cursorX = 0.0f;
            if (AtBatScene_Get()) {
                Bat_HideCursor(AtBatScene_Get());
                AtBatScene_HideBuntMark(AtBatScene_Get());
            }
        }
    } else if (playState->phase <= 1) {
        Batter_UpdateSmallSteps();
    }
}

/* Counts the frames from the button to the moment the bat meets the ball, still letting the cursor move. */
void Batter_UpdateSwingToContact(void) {
    (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678))--;
    if (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678) != 0) {
        Bat_MoveCursor();
    } else {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 2;
    }
}

/* Waits for the swing to finish and picks how the batter ends it. */
void Batter_UpdateSwingEnd(void) {
    u8 v;
    *(s16 *)((u8 *)gAtBat[0] + 0x37678) -= 1;
    if (Batter_IsSwingDone()) {
        Batter_PickSwingFinish();
        v = gMatch[2] ^ gMatch[3];
        if (*(gGameState + v + 0x2B8) == 0) {
            if (*((u8 *)gAtBat[0] + 0x3767C) != 0) {
                RemoteShake_CountStrong(RemoteShake_Get(), v, 0);
            } else {
                RemoteShake_CountWeak(RemoteShake_Get(), v, 0);
            }
        }
    }
}

void fn_1_71892C(void) {
    *(s32 *)((u8 *)gAtBat[0] + 0x37654) = 6;
}

/* Goes on counting a swing that was still under way when the pitch was called. */
void Batter_CountSwingAfterCall(void) {
    (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678))--;
    if (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678) == 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 2;
    }
}

extern u8 Batter_IsSwingDone(void);
extern void Batter_PickSwingFinish(void);
extern void *RemoteShake_Get(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern u8 *gGameState;
/* Picks how the batter ends his swing once the pitch has been called. */
void Batter_EndSwingAfterCall(void) {
    if (Batter_IsSwingDone()) {
        Batter_PickSwingFinish();
    }
}

#pragma function_align reset
#pragma opt_propagation off
/* Chooses the end of a swing: back to the stance, a normal finish, off balance or a miss that ends on the ground. */
void Batter_PickSwingFinish(void) {
    if (playState->phase < 2) {
        playState->batterState = 4;
    } else if (playState->powerSwing != 0) {
        playState->batterState = 12;
        if (Rand_Range(3) == 0) {
            playState->x375D4 = 18;
        } else if (gameState->strikes == 3) {
            playState->x375D4 = 19;
        } else {
            playState->x375D4 = 20;
        }
    } else if (playState->phase >= 3 || (u32)playState->frame <= 19) {
        playState->batterState = 12;
        if (gameState->strikes == 3 || (gameState->strikes == 2 && playState->phase >= 3)) {
            if (gameState->strikes == 3 && Rand_Range(3) < 2) {
                playState->x375D4 = 19;
            } else {
                playState->x375D4 = 18;
            }
        } else {
            playState->x375D4 = 20;
        }
    } else {
        playState->batterState = 4;
        playState->x375D4 = 11;
    }
}

/* After a practice swing, waits for the button to be let go before going back to the stance. */
void Batter_WaitButtonRelease(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) < 2 || *(s32 *)(((s32 *)gAtBat)[0] + 0x37644) > 20) {
        if (!(*(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) & 0x10)) {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 5;
            *(u8 *)(((s32 *)gAtBat)[0] + 0x375D4) = 11;
        }
    }
}

extern u8 Batter_IsReturnDone(void);
/* Waits for the batter to finish going back to his stance. */
void Batter_WaitReturnMotion(void) {
    if (Batter_IsReturnDone()) {
        *(s32 *)((u8 *)gAtBat[0] + 0x37654) = 6;
    }
}

void AtBat_NotifyBatter(void *arg0);
u8 Pitcher_IsInDelivery(void);
#pragma dont_inline on
/* Puts the batter back in his stance, ready to bat. */
void Batter_ReturnToReady(void) {
    *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 0;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 0) {
        AtBat_NotifyBatter((void *)1);
    } else if (Pitcher_IsInDelivery()) {
        AtBat_NotifyBatter((void *)12);
    } else {
        AtBat_NotifyBatter((void *)1);
    }
}
#pragma dont_inline reset

extern s32 Match_IsPracticeMode(void);
#pragma dont_inline on
/* Tells whether a bunt now would be a squeeze: the runner on third is already running and there are fewer than two
   outs. */
s32 Bat_IsSqueeze(void) {
    s32 ret = 0;
    if ((gMatch[0x1C] != 2 || Match_IsPracticeMode() != 0)
        && *((u8 *)gAtBat[0] + 0x37772) >= 2
        && *((u8 *)gAtBat[0] + 0x37650) >= 1) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

#pragma opt_propagation reset

/* Decides which kind of bunt it is: normal, drag, push or squeeze. */
void Bat_PickBuntKind(void) {
    if (playState->powerSwing != 0) {
        playState->buntKind = 4;
    } else if (playState->phase >= 2 && !Match_IsBattingDrill() && playState->batterState != 7) {
        if (Bat_IsSqueeze()) {
            playState->buntKind = 5;
        } else if (playState->fakeBunt == 1) {
            playState->buntKind = 2;
        } else {
            playState->buntKind = 3;
        }
    } else if (playState->buntKind != 5) {
        if (Bat_IsSqueeze()) {
            playState->buntKind = 5;
        } else {
            playState->buntKind = 1;
        }
    }
}

/* The batter who bunted by surprise and missed starts to run. */
void Bat_StartDragBuntRun(void) {
    if (*((u8 *)gAtBat[0] + 0x37686) == 3 && *((u8 *)gAtBat[0] + 0x37688) != 0) {
        if ((*((s8 *)gAtBat[0] + 0x37687))-- == 0) {
            AtBat_NotifyBatter((void *)0x10);
        }
    } else if (*((u8 *)gAtBat[0] + 0x37686) == 3 && *((u8 *)gAtBat[0] + 0x37688) == 0) {
        AtBat_NotifyBatter((void *)0x10);
        *((u8 *)gAtBat[0] + 0x37688) = 1;
    }
}

extern void Bat_TogglePowerSwing(void);
extern void Bat_PickBuntKind(void);
extern u8 Batter_IsBuntRaised(void);
/* The batter squares round to bunt until the bat is in place. */
void Batter_UpdateBuntRaise(void) {
    if ((*(u32 *)((u8 *)gAtBat[0] + 0x377DC) & 0x40) && *((u8 *)gAtBat[0] + 0x37686) != 3) {
        Bat_TogglePowerSwing();
    }
    if (*((u8 *)gAtBat[0] + 0x37686) != 3) {
        Bat_PickBuntKind();
    }
    if (Batter_IsBuntRaised()) {
        *(s32 *)((u8 *)gAtBat[0] + 0x37654) = 8;
    }
}

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */
void Batter_UpdateBunt(void) {
    if (playState->padPressed & 0x40) {
        if (playState->buntKind != 3) {
            Bat_TogglePowerSwing();
            if (playState->powerSwing != 0) {
                playState->buntKind = 4;
            } else if (Bat_IsSqueeze()) {
                playState->buntKind = 5;
            } else {
                playState->buntKind = 1;
            }
        }
    }
    if (playState->padHeld & 0x20) {
        s32 input;
        s32 side;
        f32 dx, dy;
        if (gameState->cpuBats != 0) {
            input = 1;
        } else if (playState->cursorMode == 1) {
            input = 2;
        } else if (playState->cursorMode == 2) {
            input = 3;
        } else {
            input = 1;
        }
        side = gameState->bottom ^ gameState->x3;
        if (gameState->cpuBats == 0 && *(gGameState + side + 0x2B8) == 0) {
            input = 4;
        }
        if (input == 1) {
            if ((playState->padHeld & 0xE00) == 0) {
                s32 way = Input_GetCrossBits(playState->padHeld);
                if (way) {
                    dx = 6.8965516f * cursorStep_46548[way][0];
                    dy = cursorStep_46548[way][1];
                    if (playState->padHeld & 0x80) {
                        dx *= 0.4f;
                        dy *= 0.4f;
                    }
                    playState->buntAngle += dx;
                    playState->cursorY += dy;
                }
            }
        } else if (input == 2) {
            if ((playState->padHeld & 0xE00) == 0) {
                dx = playState->stickX;
                dy = playState->stickY;
                if (dx > 16.0f) {
                    dx -= 16.0f;
                } else if (dx < -16.0f) {
                    dx += 16.0f;
                } else {
                    dx = 0.0f;
                }
                if (dy > 16.0f) {
                    dy -= 16.0f;
                } else if (dy < -16.0f) {
                    dy += 16.0f;
                } else {
                    dy = 0.0f;
                }
                dx *= 0.0862069f;
                dy *= 0.0125f;
                if (playState->padHeld & 0x80) {
                    dx *= 0.4f;
                    dy *= 0.4f;
                }
                playState->buntAngle += dx;
                playState->cursorY += dy;
            }
        } else if (input == 3) {
            if ((playState->padHeld & 0xE00) == 0) {
                dx = playState->stickX;
                dy = playState->stickY;
                dx *= 0.5f;
                dy *= 0.074374996f;
                dy += 10.26739f;
                playState->buntAngle = dx;
                playState->cursorY = dy;
            }
        } else if (input == 4) {
            Vec16 tilt;
            if (playState->phase >= 2) {
                playState->cursorY = playState->ballY;
            }
            Pad_GetAcceleration(&tilt, PadManager_GetMergedPad(Engine_GetPad(), side), 0);
            if (gameState->leftBatter == 0) {
                tilt.x *= -1.0f;
            }
            playState->buntAngle = 2.0f * (41.0f * tilt.x);
        }
        if (playState->padPressed & 0x100) {
            playState->buntAngle = 0;
            playState->cursorY = 10.26739f;
        }
        playState->buntAngle = Math_ClampInteger(-40, playState->buntAngle, 40);
        playState->cursorY = Math_ClampFloat(4.3173904f, playState->cursorY, 16.21739f);
        if (AtBatScene_Get()) {
            AtBatScene_ShowBuntMark(AtBatScene_Get());
            AtBatScene_TiltBuntMark(AtBatScene_Get());
        }
        if (playState->buntKind != 3) {
            AtBat_NotifyBatter((void *)0xE);
        } else {
            AtBat_NotifyBatter((void *)0x11);
        }
    } else if ((u8)Batter_CanBluffBunt()) {
        playState->batterState = 14;
        playState->fakeBunt = 1;
        playState->buntKind = 0;
        AtBat_NotifyBatter((void *)0x1C);
    } else {
        if (playState->pitchZ > -89.21079f && playState->phase == 2) {
            playState->buntKind = 6;
        }
        playState->batterState = 9;
        AtBat_NotifyBatter((void *)0x1B);
        if (AtBatScene_Get()) {
            Bat_HideCursor(AtBatScene_Get());
            AtBatScene_HideBuntMark(AtBatScene_Get());
        }
    }
}

/* Keeps a whole number between a lower and an upper limit. */
s32 Math_ClampInteger(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 >= arg1) {
        return arg0;
    }
    if (arg1 < arg2) {
        return arg1;
    }
    return arg2;
}

u8 Batter_IsBuntPullBackDone(void);
/* The batter takes the bat back from the bunt. */
void Batter_UpdateBuntPullBack(void) {
    if (Batter_IsBuntPullBackDone() != 0) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37686) == 6) {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 0;
        } else {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 0xA;
        }
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37686) = 0;
    }
}

/* A few frames after touching the ball with a bunt, sends the batter running to first. */
void Bat_StartRunAfterBunt(void) {
    if ((playState->buntKind != 4 && playState->runDelay-- == 0) || (playState->buntKind == 4 && playState->runDelay > 0)) {
        AtBat_NotifyBatter((void *)0xF);
    }
}


/* Once the bat is back from the bunt, the batter returns to his stance. */
void Batter_EndBuntPullBack(void) {
    *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 0;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 0) {
        AtBat_NotifyBatter((void *)1);
    } else if (Pitcher_IsInDelivery()) {
        AtBat_NotifyBatter((void *)12);
    } else {
        AtBat_NotifyBatter((void *)1);
    }
}

/* The batter walks back to the middle of the box and the cursor slides to the centre. */
void Batter_UpdateRecenter(void) {
    playState->cursorY = 10.26739f;
    if (!Batter_IsRecentering()) {
        Batter_ReturnToReady();
    } else {
        f32 x = playState->cursorX;
        if (x > 0.0f) {
            playState->cursorX -= 0.87f;
            if (playState->cursorX < 0.0f) {
                playState->cursorX = 0.0f;
            }
        } else {
            playState->cursorX += 0.87f;
            if (playState->cursorX > 0.0f) {
                playState->cursorX = 0.0f;
            }
        }
    }
    Bat_MoveCursor();
}

void fn_1_719670(void) {
}

extern u8 Pitcher_GetDeliveryStage(void);
/* Puts the batter's cursor in the centre at once. */
void Batter_RecenterNow(void) {
    playState->cursorX = 0.0f;
    playState->cursorY = 10.26739f;
    Batter_ReturnToReady();
    Bat_MoveCursor();
}

/* Tells whether there is still time to take the bat back from a bunt and swing. */
s32 Batter_CanBluffBunt(void) {
    s32 ret = 0;
    if (Pitcher_GetDeliveryStage() == 2) {
        s32 cond = 0;
        PlayState * play = playState;
        if (play->pitchZ > -89.21079f && play->phase >= 2) {
            cond = 1;
        }
        if (cond == 0) {
            ret = 1;
        }
    }
    return ret;
}

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */
void Batter_UpdateBluffBunt(void) {
    if (Batter_IsBuntPullBackDone()) {
        if (playState->padPressed & 0x10) {
            playState->batterState = 15;
            playState->fakeBunt = 2;
            playState->contactFrames = 8;
            AtBat_NotifyBatter((void *)0x1D);
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
            Sound_PlayForBatter(0x2009);
        } else if (playState->padHeld & 0x20) {
            Bat_PickBuntKind();
            playState->batterState = 7;
            AtBat_NotifyBatter((void *)7);
            playState->batAngle = 0;
            playState->cursorX = 0.0f;
            if (AtBatScene_Get()) {
                Bat_HideCursor(AtBatScene_Get());
                AtBatScene_HideBuntMark(AtBatScene_Get());
            }
            return;
        }
    }
    Bat_MoveCursor();
}

/* Counts the frames of the swing made after a false bunt until the bat meets the ball. */
void Batter_UpdateBluffSwing(void) {
    (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678))--;
    if (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678) != 0) {
        Bat_MoveCursor();
    } else {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        *(s32 *)(((s32 *)gAtBat)[0] + 0x37654) = 0x10;
    }
}

/* Goes on counting the swing made after a false bunt, past the moment of contact. */
void Batter_UpdateBluffSwingEnd(void) {
    (*(s16 *)(((s32 *)gAtBat)[0] + 0x37678))--;
}

void fn_1_7198BC(void) {
    ((u8 *)gAtBat[0])[0x37569] = 0;
}

void fn_1_7198D4(void) {
}

void fn_1_7198D8(void) {
}

/* Notes that the batter swung or held out the bunt when the pitch passed. */
void Bat_MarkSwingOrBunt(void) {
    s32 v = *(s32 *)((u8 *)gAtBat[0] + 0x37654);
    if (v == 2 || v == 0x10) {
        *((u8 *)gAtBat[0] + 0x3767A) |= 1;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        gMatch[0x4D] = 0;
    } else if (v == 8) {
        *((u8 *)gAtBat[0] + 0x3767A) = 4;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        gMatch[0x4D] = 1;
    }
}

/* Notes that the batter has swung at the pitch in flight. */
void Bat_MarkSwing(void) {
    s32 v = *(s32 *)((u8 *)gAtBat[0] + 0x37654);
    if (v == 2 || v == 0x10) {
        *((u8 *)gAtBat[0] + 0x3767A) |= 1;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        gMatch[0x4D] = 0;
    }
}

/* Notes, for the umpire's call, that the batter went for the pitch with a swing or a drag bunt. */
void Bat_MarkOffer(void) {
    u8 *p = (u8 *)gAtBat[0];
    if (*(s32 *)(p + 0x37654) == 1 || *(s32 *)(p + 0x37654) == 2 || *(s32 *)(p + 0x37654) == 0xF || *(s32 *)(p + 0x37654) == 0x10) {
        p[0x3767A] |= 1;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
        gMatch[0x4D] = 0;
        return;
    }
    if (p[0x37688] == 0) {
        return;
    }
    p[0x3767A] = 4;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
    gMatch[0x4D] = 1;
}

u8 Bat_HasSwung(void);
static inline s32 count_foul(void) {
    playState->swingMarks = 2;
    playState->zone = 0;
    playState->cursorColor = 0;
    Sound_PlayForBatter(0x2002);
    gameState->strikes++;
    return 1;
}
/* A ball only grazed that goes straight back into the mitt counts as a strike. */
s32 Bat_CheckFoulTip(void) {
    PlayState *play;
    if (Match_IsBattingDrill()) {
        return 0;
    }
    play = playState;
    if (play->x3768E == 0) {
        if (play->hitLift >= -12 && play->hitLift <= 12 && play->foulTip != 3) {
            if ((play->hitDirection < -167 || play->hitDirection > 167)) {
                return count_foul();
            }
        } else if (play->foulTip == 3) {
            return count_foul();
        }
    }
    return 0;
}

/* Counts the swing in the batter's totals; the first counter is for full swings. */
void Bat_CountSwing(void) {
    if (gameState->x3D4 == 0) {
        s32 state = playState->batterState;
        if (state == 1 || state == 2 || state == 8 || state == 15 || state == 16) {
            playState->swingStats[Match_GetBattingPlayer()].swings++;
            if (playState->powerSwing != 0) {
                playState->swingStats[Match_GetBattingPlayer()].fullSwings++;
            }
        }
    }
}

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */
void Bat_CountPitchSeen(void) {
    if (gameState->x3D4 == 0) {
        SwingStats *stats = &playState->swingStats[Match_GetBattingPlayer()];
        if (Bat_HasSwung()) {
            if (gameState->strikes == 0 && gameState->balls == 0) {
                stats->firstPitchSwings++;
            }
            if (Pitch_IsTakenStrike() == 1) {
                stats->swungInZone++;
            } else {
                stats->swungOutside++;
            }
            playState->countSwings[Match_GetBattingPlayer()][gameState->strikes][gameState->balls][0]++;
        } else {
            if (Pitch_IsTakenStrike() == 1) {
                stats->takenInZone++;
            } else {
                stats->takenOutside++;
            }
            playState->countSwings[Match_GetBattingPlayer()][gameState->strikes][gameState->balls][1]++;
        }
    }
}

/* Keeps for the next pitch whether the batter swung at this one. */
void Bat_KeepSwungMark(void) {
    if (Bat_HasSwung() != 0) {
        *((u8 *)gAtBat[0] + 0x37586) = 1;
    } else {
        *((u8 *)gAtBat[0] + 0x37586) = 0;
    }
}

/* Tells whether the batter went for this pitch, with a swing or a bunt. */
u8 Bat_HasSwung(void) {
    u8 f = *((u8 *)gAtBat[0] + 0x3767A);
    s32 v;
    if (f & 1) {
        return 1;
    }
    if (f & 4) {
        return 1;
    }
    v = *(s32 *)((u8 *)gAtBat[0] + 0x37654);
    if (v == 1 || v == 2 || v == 8 || v == 0xF || v == 0x10) {
        return 1;
    }
    return 0;
}

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */
void Bat_RollPowerSwingAngle(f32 *angle, f32 *direction, f32 offset) {
    f32 value = *angle;
    if (offset / Math_Sqrt(playState->reachPower * playState->reachPower / 0.7f) < 0.25f) {
        if (Trait_IsPowerHitterActive() || Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
            value = Rand_GetUpTo(6) + 20;
            if (Match_IsHomeRunMode()) {
                value += 3.0f;
            }
        } else {
            u8 rank = Player_GetTrajectory(gameState->batter);
            s32 roll = Match_IsHomeRunMode() ? 0 : Rand_GetUpTo(100);
            if (rank == 3) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 20;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(6) + 15;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(6) + 10;
                } else {
                    value = Rand_GetUpTo(6) + 5;
                }
            } else if (rank == 2) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 15;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 20;
                } else {
                    value = Rand_GetUpTo(6) + 5;
                }
            } else if (rank == 1) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(6) + 5;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            } else {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 5;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(6) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            }
            if (Match_IsHomeRunMode()) {
                value += 5.0f;
            }
        }
    }
    *angle = value;
}

/* The same roll of the angle, wider, for the hits of the simulated at-bat. */
f32 Bat_RollQuickSwingAngle(f32 angle, f32 offset) {
    f32 value = angle;
    if (offset / Math_Sqrt(playState->reachPower * playState->reachPower / 0.7f) < 0.25f) {
        if (Trait_IsPowerHitterActive() || Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
            value = Rand_GetUpTo(6) + 20;
        } else {
            u32 rank = (u8)Player_GetTrajectory(gameState->batter);
            u32 roll = Rand_GetUpTo(100);
            if (rank == 3) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 20;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(11) + 15;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(11) + 10;
                } else {
                    value = Rand_GetUpTo(11) + 5;
                }
            } else if (rank == 2) {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 15;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 20;
                } else {
                    value = Rand_GetUpTo(11) + 5;
                }
            } else if (rank == 1) {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(11) + 5;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(11) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            } else {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 5;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(11) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            }
        }
        value += (u8)Pitch_GetArrivalStep(1);
    }
    return value;
}

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */
f32 Bat_RollQuickPlayAngle(f32 angle, f32 height, f32 gap, f32 reach) {
    f32 value = angle;
    if (value >= 0.0f) {
        if (playState->powerSwing != 0) {
            if (Trait_IsPowerHitterActive()) {
                value = Rand_GetUpTo(21) + 27;
            } else if (Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
                value = Rand_GetUpTo(26) + 20;
            } else {
                u8 rank = Player_GetTrajectory(gameState->batter);
                if (rank == 3) {
                    value = Rand_GetUpTo(41) + 15;
                } else if (rank == 2) {
                    value = Rand_GetUpTo(31) + 10;
                } else if (rank == 1) {
                    value = Rand_GetUpTo(31) + 5;
                } else {
                    value = Rand_GetUpTo(26) + 5;
                }
            }
        } else if (Trait_IsContactHitterActive() || Trait_IsRefinedActive()) {
            if (gap >= 0.0f && gap < reach / 20.0f && height <= 14.0f && height >= 11.0f) {
                value = 11.0f + 4.0f * (14.0f - height);
            }
        }
    }
    return value;
}

/* Pull of each pitch type on the direction of the batted ball. */
const f32 pitchPull_4673C[29] = {
    0.0f, 0.0f, 0.2f, -1.1f, -1.0f, -0.5f, -0.4f, -0.3f, -0.2f, -0.2f, -0.6f, -0.6f, 0.0f, 0.0f, 0.0f,
    -0.1f, 0.0f, 0.0f, 0.0f, 0.0f, 0.3f, 0.4f, 0.4f, 1.0f, 0.8f, 0.6f, 0.0f, 0.0f, 0.0f
};
/* Turns the direction of the hit a little by the type of pitch, more with a better pitch. */
f32 Bat_AddPitchPull(f32 direction) {
    u32 kind = playState->pitchKind;
    u8 level = playState->pitchSlot;
    if (kind == 28) {
        kind = (u8)Player_GetOwnPitchType(gameState->pitcher);
    }
    if (kind != 1) {
        f32 pull = pitchPull_4673C[kind];
        pull *= Pitch_GetStrength(level);
        pull *= gameState->leftPitcher ? -1 : 1;
        direction += pull;
    }
    return direction;
}

/* Bends a hit towards where the fielders stand, so that it is easier to catch. */
void Bat_SteerToFielders(f32 *speed, f32 *angle, f32 *direction, f32 bend) {
    f32 side = Math_GetAbsoluteFloat(*direction);
    s32 grounder = 1;
    f32 rise = *angle;
    if (side > 44.0f) {
        return;
    }
    if (playState->contactQuality == 0 && rise > 20.0f && *speed >= 14.0f) {
        *speed -= 1.3f;
    }
    if (rise < 7.0f || *speed <= 3.0f) {
        rise = *angle;
    } else if (rise < 17.0f) {
        rise = 7.0f + 0.2f * (rise - 7.0f);
        if (*speed > 14.0f) {
            *speed = 14.0f + 0.2f * (*speed - 14.0f);
        }
    } else if (*speed > 3.0f && *speed <= 7.0f) {
        if (rise < 40.0f) {
            rise = 40.0f + 0.2f * rise;
        }
    } else if (*speed > 7.0f && *speed <= 12.0f) {
        *speed = 12.0f + 0.2f * *speed;
        if (rise < 45.0f) {
            rise = 40.0f + 0.2f * rise;
        }
        grounder = 0;
    } else {
        grounder = 0;
    }
    if (grounder) {
        if (bend > 1.0f) {
            bend = 1.0f;
        } else if (bend < 0.0f) {
            bend = 0.0f;
        }
        if (side > 39.0f) {
            side += 6.0f;
        } else if (side > 36.0f) {
            side = 36.0f + (side - 36.0f) * bend;
        } else if (side > 22.0f) {
            side = 36.0f - (36.0f - side) * bend;
        } else if (side > 12.0f) {
            side = 12.0f + (side - 12.0f) * bend;
        } else if (side > 0.0f) {
            side = 12.0f - (12.0f - side) * bend;
        }
    } else {
        f32 wide = 1.5f * bend;
        if (wide > 1.0f) {
            wide = 1.0f;
        } else if (wide < 0.0f) {
            wide = 0.0f;
        }
        if (side > 37.0f) {
            side += 6.0f;
        } else if (side > 24.0f) {
            side = 24.0f + (side - 24.0f) * wide;
        } else if (side > 12.0f) {
            side = 24.0f - (24.0f - side) * wide;
        } else {
            side = 0.3f * side * bend;
        }
    }
    if (*direction < 0.0f) {
        side = -side;
    }
    *direction = side;
    *angle = rise;
}

/* The same for hits that should find a hole. */
void Bat_SteerToGaps(f32 *speed, f32 *angle, f32 *direction) {
    f32 side = Math_GetAbsoluteFloat(*direction);
    f32 rise = *angle;
    s32 grounder = 1;
    if (rise > 20.0f && *speed >= 13.0f && *speed <= 15.0f) {
        *speed += 1.0f;
        if (side < 50.0f && side > 40.0f) {
            side = 38.0 + 0.2f * (side - 40.0f);
        }
    }
    if (rise > 70.0f && *speed > 0.0f) {
        *angle = 120.0f - (65.0f - rise);
        if (side > 100.0f) {
            *direction = 70.0f + 0.5f * (side - 100.0f);
        }
        return;
    }
    if (rise < 7.0f && *speed <= 3.0f) {
        rise = -1.0f + 0.5f * rise;
        if (side > 35.0f && side < 45.0f) {
            *direction = 44.0f + 0.5f * (side - 35.0f);
            return;
        }
    } else if (rise >= 40.0f) {
        rise = 40.0f + 0.3f * (rise - 40.0f);
        grounder = 0;
    } else if (rise < 15.0f) {
        rise = 15.0f + 0.3f * rise;
    } else if (*speed > 7.0f && *speed <= 13.0f) {
        grounder = 0;
    }
    if (grounder) {
        if (side < 12.0f) {
            side = 0.5f * side;
        }
    } else if (!(side > 50.0f)) {
        if (side > 43.0f) {
            side = 38.0f + 0.3f * (side - 37.0f);
        } else if (side < 5.0f) {
            side = 8.0f + side;
        }
    }
    if (*direction < 0.0f) {
        side = -side;
    }
    *direction = side;
    *angle = rise;
}

/* Catch-up help: the chance grows with the score difference and with runners on base. */
s32 Bat_RollCatchUpHelp(void) {
    s32 kind = 2;
    s32 chance = 0;
    s32 lead = gameState->teams[0][0x803] - gameState->teams[1][0x803];
    if (lead < 0) {
        kind = 3;
        lead = -lead;
    }
    if (lead >= 8) {
        if (gameState->bases[0].player != 0xFF || gameState->bases[1].player != 0xFF || gameState->bases[2].player != 0xFF) {
            chance = 50;
        } else {
            chance = 40;
        }
    } else if (lead >= 5) {
        if (gameState->bases[0].player != 0xFF || gameState->bases[1].player != 0xFF || gameState->bases[2].player != 0xFF) {
            chance = 40;
        } else {
            chance = 30;
        }
    } else if (lead >= 3) {
        if (gameState->bases[1].player != 0xFF || gameState->bases[2].player != 0xFF) {
            chance = 25;
        } else if (gameState->bases[0].player != 0xFF) {
            chance = 20;
        } else {
            chance = 15;
        }
        if (lead < 0) {
            kind = 1;
        }
    }
    {
        u32 roll = Random_GetBelow_8005F600(100);
        s32 result = 0;
        if (roll < (u32)chance) {
            result = kind;
        }
        return result;
    }
}

/* Stores the angles of the ball; one past straight up is turned to the other side. */
void Bat_SetHitAngles(f32 turn, f32 lift) {
    if (lift > 90.0f) {
        if (turn > 0.0f) {
            playState->hitDirection = halfTurn_46658[0] - turn;
        } else {
            playState->hitDirection = -180.0f - turn;
        }
        playState->hitLift = halfTurn_46658[0] - lift;
    } else if (lift < -90.0f) {
        if (turn > 0.0f) {
            playState->hitDirection = halfTurn_46658[0] - turn;
        } else {
            playState->hitDirection = -180.0f - turn;
        }
        playState->hitLift = -180.0f - lift;
    } else {
        playState->hitDirection = turn;
        playState->hitLift = lift;
    }
}

/* Column of the strike zone, mirrored by the side of the plate. */
s32 Pitch_GetZoneColumn(s32 side, f32 x) {
    if (side) {
        x = -x;
    }
    if (x < -4.375f) {
        return 0;
    }
    if (x < -3.5f) {
        return 1;
    }
    if (x < -2.625f) {
        return 2;
    }
    if (x < -1.75f) {
        return 3;
    }
    if (x < -0.875f) {
        return 4;
    }
    if (x < 0.875f) {
        return 5;
    }
    if (x < 1.75f) {
        return 6;
    }
    if (x < 2.625f) {
        return 7;
    }
    if (x < 3.5f) {
        return 8;
    }
    if (x < 4.375f) {
        return 9;
    }
    if (x < 5.25f) {
        return 10;
    }
    return 11;
}

/* Row of the strike zone. */
s32 Pitch_GetZoneRow(f32 y) {
    if (y < 5.309057f) {
        return 0;
    }
    if (y < 6.3007236f) {
        return 1;
    }
    if (y < 7.29239f) {
        return 2;
    }
    if (y < 8.284057f) {
        return 3;
    }
    if (y < 9.275724f) {
        return 4;
    }
    if (y < 11.259056f) {
        return 5;
    }
    if (y < 12.250724f) {
        return 6;
    }
    if (y < 13.242391f) {
        return 7;
    }
    if (y < 14.234056f) {
        return 8;
    }
    if (y < 15.225723f) {
        return 9;
    }
    return 10;
}

/* Tells the column or the row of the zone where the pitch arrives. */
s32 Pitch_GetArrivalStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(*(f32 *)((u8 *)gAtBat[0] + 0x37754));
    }
    f = *(f32 *)((u8 *)gAtBat[0] + 0x37750);
    return Pitch_GetZoneColumn(gMatch[0x18], f);
}

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */
s32 Pitch_GetZonePart(void) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    u8 column = 0xFF;
    u8 row = 0xFF;
    f32 x = playState->ballX;
    f32 y = playState->ballY;
    if (x < left) {
        column = 0xFF;
    } else if (x < -1.75f) {
        column = 0;
    } else if (x < 1.75f) {
        column = 1;
    } else if (x < right) {
        column = 2;
    }
    if (y > 16.21739f) {
        row = 0xFF;
    } else if (y > 12.250724f) {
        row = 0;
    } else if (y > 8.284058f) {
        row = 1;
    } else if (y > 4.3173904f) {
        row = 2;
    }
    if (column == 0xFF || row == 0xFF) {
        return 0xFF;
    }
    if (gameState->leftBatter != 0) {
        return (u8)(2 - column + row * 3);
    }
    return (u8)(column + row * 3);
}

/* Tells the column or the row of the zone where the pitch will end, break included. */
s32 Pitch_GetFinalStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(*(f32 *)((u8 *)gAtBat[0] + 0x37628));
    }
    f = *(f32 *)((u8 *)gAtBat[0] + 0x37624);
    return Pitch_GetZoneColumn(gMatch[0x18], f);
}

/* Tells the catcher the column or the row of the zone where the pitch will end. */
s32 Catcher_GetPitchStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(*(f32 *)((u8 *)gAtBat[0] + 0x37628));
    }
    f = *(f32 *)((u8 *)gAtBat[0] + 0x37624);
    return Pitch_GetZoneColumn(gMatch[0x18], f);
}

/* Tells in which of five sectors the hit goes, from the batter's pull side to the other. */
s32 Bat_GetHitSector(void) {
    s16 v;
    s16 raw;
    raw = *(s16 *)((u8 *)gAtBat[0] + 0x37680);
    if (gMatch[0x18] != 0) {
        v = (s16)(raw * lbl_1_rodata_466F4);
    } else {
        v = raw;
    }
    if (v < -30) return 0;
    if (v < -10) return 1;
    if (v < 10) return 2;
    return v < 30 ? 3 : 4;
}

/* Tells how inside or outside the pitch is, from -2 inside to 2 outside. */
s32 Pitch_GetInsideOutside(void) {
    f32 f = *(f32 *)((u8 *)gAtBat[0] + 0x37624);
    u8 v = Pitch_GetZoneColumn(gMatch[0x18], f);
    if (v <= 1) return -2;
    if (v <= 3) return -1;
    if (v >= 9) return 2;
    return v >= 7;
}

/* Tells whether the machine's pitcher learns from the player's swings: only in a match, from its third level up. */
s32 Bat_IsZoneMemoryKept(void) {
    extern s32 Match_IsRealMatch();
    s32 r = 0;
    if (Match_IsRealMatch() != 0) {
        u8 *p = gMatch;
        if (p[0x6C8] != 0 && p[0x6C7] == 0 && p[0x6CF] >= 2) {
            r = 1;
        }
    }
    return r;
}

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
const f32 timingTable_46884[5][19] = {
    { 0.72f, 0.89f, 0.95f, 1.0f, 1.03f, 1.05f, 1.06f, 1.04f, 1.03f, 1.0f, 0.92f, 0.85f, 0.82f, 0.79f, 0.75f, 0.7f, 0.65f, 0.63f, 0.5f },
    { 0.7f, 0.86f, 0.92f, 0.99f, 1.02f, 1.04f, 1.05f, 1.06f, 1.05f, 1.02f, 0.95f, 0.91f, 0.85f, 0.83f, 0.8f, 0.76f, 0.72f, 0.7f, 0.6f },
    { 0.69f, 0.81f, 0.85f, 0.92f, 0.98f, 1.01f, 1.02f, 1.04f, 1.05f, 1.06f, 0.99f, 0.95f, 0.91f, 0.89f, 0.85f, 0.82f, 0.8f, 0.75f, 0.7f },
    { 0.66f, 0.7f, 0.79f, 0.82f, 0.85f, 0.89f, 0.91f, 0.94f, 0.97f, 1.02f, 1.01f, 1.0f, 0.98f, 0.96f, 0.93f, 0.9f, 0.82f, 0.77f, 0.71f },
    { 0.6f, 0.68f, 0.73f, 0.76f, 0.79f, 0.81f, 0.85f, 0.88f, 0.92f, 1.0f, 1.01f, 1.0f, 0.99f, 0.98f, 0.94f, 0.92f, 0.88f, 0.8f, 0.73f },
};
const f32 battedSpin_46A00[4] = {
    -15.0f, 15.0f, 45.0f, 25.0f
};
/* The swing: timing, contact point and power decide speed, angle and direction of the ball. */
s32 Bat_ResolveSwing(void) {
    extern f32 Math_Square(f32);
    extern void Sound_PlayForBatter(s32);
    extern u8 Player_GetMainPosition(void *);
    extern f32 Rand_AroundZero(f32);
    extern s32 Match_IsHomeRunMode(void);
    extern void *AtBatScene_Get(void);
    f32 speed, direction, angle;
    s32 row, col, zone, side;
    s32 kind;
    u8 *history;
    s32 late, timing, adjusted, record;
    s8 offset;
    s32 extra;
    s32 window, early;
    u32 powerHit, normalHit;
    s32 centered, flag1, flag2;
    f32 distance, power, width, threshold, radius2, rx, ry;
    f32 limit, inner, impact, lift, factor, timingScale, c;
    f32 dx, dy, nx, ny, tolerance;
    f32 y, x, s, halfWidth, height;
    u8 *p;

    side = gameState->leftBatter != 0 ? -1 : 1;
    p = (u8 *)gAtBat[0];
    if (*(s16 *)(p + 0x37682) >= 0) width = 12.30045f;
    else width = 11.58971f;
    history = p + 0x30000 + fn_1_18A72C() * 41 + 0x7864;
    timing = *(s16 *)(p + 0x37678);
    record = (u8)Bat_IsZoneMemoryKept() != 0;
    flag1 = Trait_IsFreeSwingerActive() != 0;
    flag2 = Trait_IsToughOutActive() != 0;
    row = Pitch_GetArrivalStep(1);
    col = Pitch_GetArrivalStep(0);
    zone = Pitch_GetZonePart();
    if (Player_GetOrigin(gameState->batter) != 8) {
        s32 cost = 3;
        if (playState->powerSwing != 0) cost = 5;
        *gameState->x19F14 -= cost;
    }
    c = Math_CosDegrees(playState->batAngle);
    s = Math_SinDegrees(playState->batAngle);
    x = side * (playState->ballX - playState->cursorX) + width / 0.5139f * c;
    y = playState->ballY - 12.6483755f;
    dx = x * c + y * s - width / 0.5139f;
    dy = y * c - x * s;
    limit = 2.51 * (playState->reachNormal / 2.5) / 0.5138999819755554;
    if (playState->powerSwing != 0) {
        radius2 = playState->reachPower * playState->reachPower / 0.7f;
        rx = Math_Sqrt(radius2);
        ry = Math_Sqrt(radius2);
        distance = dx * dx + dy * dy;
        window = 5;
    } else {
        radius2 = playState->reachNormal * playState->reachNormal / 1.6f;
        rx = Math_Sqrt(radius2 * width);
        ry = Math_Sqrt(radius2);
        if (dx >= 0.0f) {
            f32 dx2 = dx * dx;
            distance = dx2 / 4.0f + dy * dy;
        } else {
            f32 a, b;
            distance = dx * dx / 9.0f + dy * dy;
            a = Math_Sqrt(limit);
            b = Math_Sqrt(radius2);
            Math_Square(dy * dy * Math_Sqrt(Math_Sqrt(limit)) / b - a);
        }
        window = 6;
    }
    offset = Pitch_GetInsideOutside();
    adjusted = timing + offset;
    early = -window;
    early += offset;
    late = window + offset;
    if (offset == -2) early += 2;
    else if (offset == -1) early++;
    if (gameState->strikes == 2 && flag2) late += 2;
    else if (flag1) late--;
    extra = 0;
    if (!flag1) extra = 1;
    if (playState->phase != 3) return 0;
    if (playState->x37863 > 40) playState->x37863 = 0;
    if (timing < early) {
        playState->swingMarks |= 0x10;
        if (record) Math_AddToCounter(history + playState->x37863, distance >= radius2 ? 4 : 2);
        return 0;
    }
    if (timing > late + extra) {
        playState->swingMarks |= 8;
        if (record) Math_AddToCounter(history + playState->x37863, distance >= radius2 ? 4 : 2);
        return 0;
    }
    if (distance >= radius2 || Math_GetAbsoluteFloat(dx) >= limit) {
        if (record) Math_AddToCounter(history + playState->x37863, 2);
        if (dy < -1.5f || 1.5f < dy || dx < -width || 5.0f < dx) return 0;
        kind = 3;
    } else {
        kind = 2;
        if (playState->powerSwing) kind = 1;
    }
    if (kind == 3) {
        inner = -1.0f * limit;
        halfWidth = 1.35f * playState->reachNormal;
        height = 1.4f;
    } else {
        inner = -1.0f * limit;
        halfWidth = 1.35f * playState->reachNormal;
        height = 0.54f * playState->reachNormal;
    }
    if (dy > 0.75f * height) playState->contactBits |= 0x10;
    else if (dy < -(0.75f * height)) playState->contactBits |= 0x20;
    if (dx >= 0.0f) {
        if (dx > 0.8f * halfWidth) playState->contactBits |= 1;
        else if (dx > 0.6f * halfWidth) playState->contactBits |= 2;
    } else {
        if (dx < 0.8f * inner) playState->contactBits |= 4;
        else if (dx < 0.6f * inner) playState->contactBits |= 8;
    }
    if (!playState->fakeBunt && !Match_IsBattingDrill()) {
        if (dx < inner && dy < 0.0f && !Match_IsSuccessMode()) {
            playState->contactBits |= 0x40;
        } else if (!extra || timing <= late) {
            playState->brokenBat = Bat_RollBreak(dx);
            if (Match_IsLifeMode()) OwnPlayer_NoteBrokenBat();
        }
    }
    if (gameState->swingHelp == 1 && (u32)(kind - 1) <= 1) {
        f32 scale = 2.25f;
        scale = 5.0625f;
        if (kind == 1) scale = 7.5625f;
        scale = radius2 / scale / radius2;
        dx *= scale;
        dy *= scale;
    }
    nx = dx / width;
    ny = dy / 1.5f;
    playState->cursorOnBall = 0;
    playState->contactQuality = 0;
    impact = dx * dx + dy * dy;
    powerHit = 0;
    normalHit = 0;
    centered = 0;
    if (kind == 1) {
        if (gameState->swingHelp == 1) {
            powerHit = 2;
        } else if (impact < radius2 / 7.5625f) {
            playState->cursorOnBall = 1;
            powerHit = 1;
            if (record) Math_CountDown(history + playState->x37863);
            threshold = 0.04f;
            if (Trait_IsPowerHitterActive()) threshold += 0.01f;
            if (Trait_IsGrandSlamActive()) threshold += 0.01f;
            if (Trait_IsWalkOffHomeRunActive()) threshold += 0.01f;
            if (Trait_IsTimeOfDayActive(1)) threshold += 0.005f;
            else if (Trait_IsTimeOfDayActive(0)) threshold -= 0.005f;
            if (Trait_IsRainActive(1)) threshold += 0.005f;
            else if (Trait_IsRainActive(0)) threshold -= 0.005f;
            if (Trait_IsHotZone((u8)zone, 1)) threshold += 0.01f;
            else if (Trait_IsHotZone((u8)zone, 0)) threshold -= 0.01f;
            if (!gameState->swingHelp && impact < threshold) {
                powerHit = 2;
                if (record) Math_CountDown(history + playState->x37863);
            }
        } else if (record) {
            Stats_AddOne(history + playState->x37863);
        }
        playState->contactQuality = powerHit;
    } else if (kind == 2) {
        if (gameState->swingHelp == 1) {
            normalHit = 2;
        } else if (impact < radius2 / 5.0625f) {
            playState->cursorOnBall = 1;
            normalHit = 1;
            if (record) Math_CountDown(history + playState->x37863);
            if (!gameState->swingHelp && impact < 0.02f) {
                normalHit = 2;
                if (record) Math_CountDown(history + playState->x37863);
            }
        } else if (record) {
            Stats_AddOne(history + playState->x37863);
        }
        playState->contactQuality = normalHit;
    }
    lift = dy / 1.5f;
    if (!playState->powerSwing) {
        f32 ratio = Math_GetAbsoluteFloat(dx / rx);
        lift *= 0.8f + ratio / 4.0f;
    }
    lift += 0.1f * (-playState->velY / playState->velZ);
    if (kind != 3) {
        if (Trait_IsHotZone((u8)zone, 1)) tolerance = 0.095f;
        else if (Trait_IsHotZone((u8)zone, 0)) tolerance = 0.065f;
        else tolerance = 0.08f;
        if (Trait_IsTimeOfDayActive(1)) tolerance += 0.05f;
        else if (Trait_IsTimeOfDayActive(0)) tolerance -= 0.05f;
        if (Trait_IsRainActive(1)) tolerance += 0.05f;
        else if (Trait_IsRainActive(0)) tolerance -= 0.05f;
        if (tolerance > 0.105f) tolerance = 0.105f;
        else if (tolerance < 0.055f) tolerance = 0.055f;
        if (kind == 2 && Math_GetAbsoluteFloat(lift) <= tolerance) centered = 1;
        if (normalHit) {
            if (Math_GetAbsoluteFloat(lift) > 0.6f) {
                playState->cursorOnBall = 0;
                normalHit = 0;
            } else if (centered) {
                lift = 0.28f + Rand_AroundZero(4.0f) / 100.0f;
            } else if (lift > 0.0f && (Trait_IsContactHitterActive() || Trait_IsRefinedActive())) {
                lift *= 0.85f;
            } else if (lift >= 0.0f) {
                lift *= 0.95f + 0.005f * (u8)row;
            } else if (lift < 0.0f) {
                lift *= 0.8f;
            }
        } else if (centered) {
            lift = 0.32f + Rand_AroundZero(8.0f) / 100.0f;
        }
        if (!normalHit && !centered && lift > 0.0f) {
            if (Trait_IsContactHitterActive() || Trait_IsRefinedActive()) lift *= 0.85f;
            else if (playState->fakeBunt) lift *= 0.85f;
        }
        if (kind == 1) {
            if (lift < 0.0f) {
                lift *= 0.8f;
                lift += 0.02f * Player_GetTrajectory(gameState->batter);
            } else if (!powerHit) {
                lift *= 1.05f;
            }
        }
    } else {
        if (1.0f <= ny) lift = 1.0f;
        else if (0.0f <= ny) lift = Math_Sqrt(ny);
        else if (-1.0f <= ny) {
            f32 root = -Math_Sqrt(-ny);
            lift = root / 2.0f;
        } else lift = -0.5f;
    }
    angle = halfTurn_46658[0] * (lift * Math_GetAbsoluteFloat(lift));
    speed = 5.5f;
    if (Match_IsHomeRunMode()) speed += 1.5f;
    else {
        p = (u8 *)gAtBat[0] + 0x30000;
        speed += Pitch_GetHitSpeedBonus(p[0x7711], (p + p[0x7710])[0x76E0]) / 20.0f;
    }
    p = (u8 *)gAtBat[0];
    if ((p[0x37715] & 0x20) && !p[0x37689]) speed += 1.1f;
    power = 350.0f;
    if (p[0x37689]) {
        power += 15.0f;
        power += 0.1f * *(u16 *)(p + 0x3768C);
    } else if (kind == 1) {
        power += 25.0f;
        power += *(u16 *)(p + 0x3768C);
    } else if (kind == 2) {
        power += 20.0f;
        power += 1.1f * *(u16 *)(p + 0x3768C);
    } else {
        power += 15.0f;
        power += 0.9f * *(u16 *)(p + 0x3768C);
    }
    if (gameState->swingHelp == 1) power -= 2.0f;
    else if (gameState->swingHelp == 2) power -= 1.0f + (s8)gameState->swingHelpLevel;
    power += Rand_Range(20);
    if (Player_GetHeavyBallTrait((s32)gameState->pitcher) > 0) power -= 10.0f;
    else if (Player_GetHeavyBallTrait((s32)gameState->pitcher) < 0 && !(playState->pitchFlags & 0x20)) power += 10.0f;
    else if (Player_GetMainPosition(gameState->pitcher) != 1) power += 10.0f;
    else if (Trait_IsBattlerActive()) power -= 3.0f;
    if (Player_GetSafePitchTrait((s32)gameState->pitcher) < 0) power += 5.0f;
    if (playState->x37731) power += 15.0f;
    if (Trait_IsHotZone((u8)zone, 1)) power += 5.0f;
    else if (Trait_IsHotZone((u8)zone, 0)) power += -5.0f;
    if (Trait_IsTimeOfDayActive(1)) power += 4.0f;
    else if (Trait_IsTimeOfDayActive(0)) power += -4.0f;
    if (Trait_IsRainActive(1)) power += 4.0f;
    else if (Trait_IsRainActive(0)) power += -4.0f;
    if (fn_1_762E0(gameState->batter) == 9) power += 30.0f;
    if (fn_1_762E0(gameState->pitcher) == 2) power -= 10.0f;
    if (!playState->fakeBunt && !Match_IsHomeRunMode() && !SuccessMatch_IsSpecialNow()) {
        f32 d = Math_Sqrt(Math_Square(playState->cursorMoveX) + Math_Square(playState->cursorMoveY));
        if (playState->cursorOnBall) {
            s32 fast = playState->pitchKind == 1;
            s32 bonus;
            if (d < 1.0f) {
                playState->cursorColor = 1;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 1);
                bonus = 10;
                if (fast) bonus = 6;
                power += bonus;
            } else if (d < 2.0f) {
                playState->cursorColor = 2;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 2);
                bonus = 7;
                if (fast) bonus = 4;
                power += bonus;
            } else if (d < 3.0f) {
                playState->cursorColor = 3;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 3);
                bonus = 4;
                if (fast) bonus = 2;
                power += bonus;
            }
        }
    }
    if ((u32)(playState->cursorColor - 1) > 2) Bat_NoteCursorColor(0);
    power *= 0.0185f;
    if (Trait_IsSprayHitterActive() && timing > 0) {
        timingScale = timingTable_46884[offset + 2][timing + 9];
        if (!offset) timingScale += 0.025f;
        else if (offset < 0) timingScale += 0.015f;
        else timingScale += 0.035f;
    } else {
        timingScale = timingTable_46884[offset + 2][timing + 9];
    }
    power *= timingScale;
    p = (u8 *)gAtBat[0];
    if (!p[0x3767C] && kind != 1) {
        f32 scale = 1.0f;
        scale -= 0.25f * (1.0f - Math_GetAbsoluteFloat(lift));
        speed *= scale;
    }
    {
        f32 keep = 1.0f;
        keep -= lift * lift;
        power *= keep;
        factor = 1.0f;
    }
    speed += power;
    if (kind == 1) {
        if (p[0x37711] == 1 || p[0x37711] == 5) {
            factor -= 0.02f + 0.014f * (Math_Sqrt(distance) / Math_Sqrt(radius2));
        } else {
            factor -= 0.02f + 0.012f * (Math_Sqrt(distance) / Math_Sqrt(radius2));
        }
        if (powerHit == 2) {
            factor *= 1.06f;
            if (adjusted == -3) factor *= 1.015f;
            else if (adjusted == -2) factor *= 1.01f;
        } else if (powerHit == 1) {
            factor *= 1.04f;
        } else {
            factor -= 0.05f + 0.15f * Math_GetAbsoluteFloat(dx / rx);
        }
        if (p[0x37689]) factor -= 0.1f * Math_GetAbsoluteFloat(dx / rx);
        if (nx > 0.0f) factor *= 0.95f + 0.050000012f * (1.0f - nx);
        else factor *= 0.92f + 0.07999998f * (1.0f + nx);
        factor *= 0.95f + 0.050000012f * (1.0f - Math_GetAbsoluteFloat(ny));
    } else if (kind == 2) {
        if (normalHit == 2) factor *= 1.02f;
        else if (normalHit != 1 && !Trait_IsContactHitterActive() && !Trait_IsRefinedActive()) {
            factor -= 0.1f + 0.3f * Math_GetAbsoluteFloat(dx / rx);
        }
        if (playState->fakeBunt) factor -= 0.1f * Math_GetAbsoluteFloat(dx / rx);
        if (nx > 0.0f) factor *= 0.95f + 0.050000012f * (1.0f - nx);
        else factor *= 0.92f + 0.07999998f * (1.0f + nx);
        factor *= 0.95f + 0.050000012f * (1.0f - Math_GetAbsoluteFloat(ny));
    } else {
        factor -= 0.1f;
        if (nx > 0.0f) factor *= 0.7f + 0.15000004f * (1.0f - nx);
        else {
            factor *= 0.55f + 0.3f * (1.0f + nx);
            if (nx < -0.4f) factor *= 1.4f + nx;
        }
        factor *= 0.8f + 0.099999964f * (1.0f - Math_GetAbsoluteFloat(ny));
    }
    if (45.0f <= angle && angle <= 135.0f) {
        factor *= 1.0f - 0.125f * Math_SinDegrees(2.0f * (angle - 45.0f));
    }
    speed *= factor;
    if (Trait_CalcRunSupport() > 0) speed *= 1.04f;
    else if (Trait_CalcRunSupport() < 0) speed *= 0.95f;
    if (Trait_IsLostWinActive()) speed *= 1.02f;
    if (!Pitch_IsTakenStrike()) {
        if (playState->fakeBunt) speed *= 0.95f;
        else if (Trait_IsHotZone((u8)zone, 1)) speed *= 0.9f;
        else if (Trait_IsHotZone((u8)zone, 0)) speed *= 0.8f;
        else if (Trait_IsTimeOfDayActive(1)) speed *= 0.9f;
        else if (Trait_IsTimeOfDayActive(0)) speed *= 0.8f;
        else if (Trait_IsRainActive(1)) speed *= 0.9f;
        else if (Trait_IsRainActive(0)) speed *= 0.8f;
        else speed *= 0.85f;
    }
    if (!normalHit) {
        if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && 9.5f < speed && speed < 13.5f &&
            dy >= 0.0f && dy / ry <= 0.2f) {
            speed -= 12.0f;
            speed = 12.5f + speed / 2.0f;
        }
        if ((Trait_IsOppositeFieldActive() || Trait_IsRefinedActive()) && dx >= 0.0f && dy >= 0.0f && timing >= 2) {
            speed = 10.0f + Rand_Range(50) / 100.0f;
        }
    }
    if (timing > 0 && (Trait_IsOppositeFieldActive() || Trait_IsRefinedActive())) {
        direction = 7.5f * timing + (Rand_Range(40) - 20) / 10.0f;
    } else {
        direction = 8.333333f * timing + (Rand_Range(60) - 30) / 10.0f;
        if (direction > 45.0f) direction += Rand_Range(10);
        else if (direction < -45.0f) direction -= Rand_Range(10);
    }
    if (Trait_IsPullHitter()) {
        if (timing > 0 && Rand_Range(100) < 90) direction -= 30.0f;
        else if (direction > -35.0f) direction -= 10.0f;
    }
    direction *= side;
    direction = Bat_AddPitchPull(direction);
    if (angle >= 0.0f) {
        if (kind == 1) {
            Bat_RollPowerSwingAngle(&angle, &speed, dy);
            if ((u8)col < 5) {
                if (timing <= -3) angle += 6.0f;
                else if (timing < 0) angle += 5.0f;
            } else if ((u8)col == 5 && timing <= 0) {
                angle += 6.0f;
            }
            angle += 3.0f + (u8)row;
            if ((u8)row <= 4) {
                if (Trait_IsHotZone((u8)zone, 1)) angle += 3.0f;
                else if (Trait_IsTimeOfDayActive(1) || Trait_IsRainActive(1)) angle += 2.0f;
            }
            if (timing >= 2) angle *= 1.0f - 0.01f * timing;
        } else if (kind == 2 && !normalHit) {
            if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && 0.0f <= dy && dy / ry <= 0.2f &&
                11.0f <= speed && speed <= 14.0f) {
                angle = 11.0f + 4.0f * (14.0f - speed);
            } else if ((Trait_IsOppositeFieldActive() || Trait_IsRefinedActive()) && dx >= 0.0f && dy >= 0.0f && adjusted >= 2) {
                angle = 12.0f + Rand_Range(100) / 10.0f;
            }
        }
    }
    if (speed > 19.5f) speed = 19.5f;
    playState->hitFlags = playState->powerSwing ? 8 : 0;
    if (kind == 1) {
        if (powerHit == 2) {
            playState->brokenBat = 0;
            playState->hitFlags |= 1;
            Input_StartSwingRumble(fn_1_17C268(), 1.0f, 6.0f);
        } else if (powerHit == 1) {
            playState->hitFlags |= 2;
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
        } else {
            playState->hitFlags |= 4;
        }
    } else if (kind == 2) {
        if (normalHit == 2) {
            playState->brokenBat = 0;
            playState->hitFlags |= 1;
            Input_StartSwingRumble(fn_1_17C268(), 1.0f, 6.0f);
        } else if (normalHit == 1) {
            playState->hitFlags |= 2;
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
        } else {
            playState->hitFlags |= 4;
        }
    } else {
        playState->hitFlags |= 4;
    }
    if (playState->brokenBat) {
        Bat_ShowBreakMark();
        Input_StartSwingRumble(fn_1_17C268(), 1.0f, 10.0f);
        speed *= 0.8f;
        if (playState->brokenBat == 2) Sound_PlayForBatter(0x204D);
        else Sound_PlayForBatter(0x204E);
    } else if (angle >= 90.0f || angle <= -90.0f || (extra && timing > late)) {
        Sound_PlayBatHit(0);
    } else if (speed > 12.5f) {
        Sound_PlayBatHit(3);
    } else if (speed > 9.0f) {
        Sound_PlayBatHit(2);
    } else {
        Sound_PlayBatHit(1);
    }
    if (playState->powerSwing && kind != 1) {
        Bat_SteerToFielders(&speed, &angle, &direction, 0.2f);
    } else {
        s32 mode = Bat_RollCatchUpHelp();
        if (mode == 1) Bat_SteerToFielders(&speed, &angle, &direction, 0.8f);
        else if (mode == 2) Bat_SteerToFielders(&speed, &angle, &direction, 0.5f);
        else if (mode == 3) Bat_SteerToGaps(&speed, &angle, &direction);
    }
    if (extra && timing > late) {
        f32 radius = Math_Sqrt(radius2);
        p = (u8 *)gAtBat[0];
        speed = Math_GetAbsoluteFloat(*(f32 *)(p + 0x375FC)) +
                 (Math_GetAbsoluteFloat(*(f32 *)(p + 0x375F4)) + Math_GetAbsoluteFloat(*(f32 *)(p + 0x375F8)));
        speed *= 0.7f;
        if ((kind == 1 && powerHit != 2) || (kind != 1 && normalHit != 2 && !centered)) {
            p[0x37652] = 1;
            if (dx < 0.4f * radius && dx > 0.6f * radius && !Match_IsBattingDrill()) {
                playState->foulTip = 3;
                angle = Rand_Range(5);
            }
        } else {
            p[0x37652] = 2;
        }
        playState->contactQuality = 0;
        powerHit = 0;
        normalHit = 0;
        playState->hitFlags &= ~1U;
        playState->hitFlags = playState->hitFlags & ~(1 << 1);
        playState->hitFlags |= 4;
        playState->cursorOnBall = 0;
        if (playState->foulTip == 2) {
            direction = side * (Rand_Range(5) + 89);
        } else if (kind == 1) {
            direction = halfTurn_46658[0] - 30.0f * (dx / radius);
        } else {
            direction = dx > 0.0f ? halfTurn_46658[0] - 40.0f * (dx / (2.0f * radius))
                                  : halfTurn_46658[0] - 40.0f * (dx / (3.0f * radius));
        }
        if (playState->foulTip == 3) direction = halfTurn_46658[0];
        playState->velY = speed * Math_SinDegrees(angle);
        speed *= Math_CosDegrees(angle);
        playState->velX = speed * Math_SinDegrees(direction);
        playState->velZ = -1.0f * speed * Math_CosDegrees(direction);
    } else if ((s8)Bat_CheckFoulOffBody()) {
        f32 target = gameState->leftBatter == 0 ? -11.6875f : 11.6875f;
        target = target / 0.5139f - playState->pitchX;
        playState->velX = target / 4.0f;
        playState->velY = -1.0f * (playState->pitchY / 4.0f);
        playState->velZ = 0.0f;
    } else {
        playState->velY = speed * Math_SinDegrees(angle);
        speed *= Math_CosDegrees(angle);
        playState->velX = speed * Math_SinDegrees(direction);
        playState->velZ = -1.0f * speed * Math_CosDegrees(direction);
    }
    if (playState->brokenBat) {
        f32 amount = 0.6f + 0.2f * Player_GetPower(gameState->batter) / 255.0f;
        if (playState->brokenBat == 1) {
            f32 spin;
            s32 strength, sign;
            if (!gameState->leftBatter) {
                if (direction > 35.0f) spin = -1.0f * (battedSpin_46A00[0] + Rand_AroundZero(5.0f));
                else if (direction > 0.0f) spin = -1.0f * (battedSpin_46A00[1] + Rand_AroundZero(5.0f));
                else if (direction < -35.0f) spin = -1.0f * (battedSpin_46A00[3] + Rand_AroundZero(5.0f));
                else spin = -1.0f * (battedSpin_46A00[2] + Rand_AroundZero(5.0f));
            } else {
                if (direction < -35.0f) spin = battedSpin_46A00[0] + Rand_AroundZero(5.0f);
                else if (direction < 0.0f) spin = battedSpin_46A00[1] + Rand_AroundZero(5.0f);
                else if (direction > -35.0f) spin = battedSpin_46A00[3] + Rand_AroundZero(5.0f);
                else spin = battedSpin_46A00[2] + Rand_AroundZero(5.0f);
            }
            strength = 20 + 50 * Player_GetPower(gameState->batter) / 255;
            if (gameState->leftBatter != 0) sign = -1;
            else sign = 1;
            playState->x37C3C = strength * sign;
            amount *= 10.26739f;
            playState->x37C1C = amount * Math_SinDegrees(spin);
            playState->x37C28 = 0.0f;
            playState->x37C34 = -1.0f * amount;
            playState->x37C20 = playState->x37C18 = playState->cursorX;
            playState->x37C2C = playState->x37C24 = playState->cursorY;
            playState->x37C38 = playState->x37C30 = playState->x37670;
        }
        Batter_ReleaseBat();
    }
    playState->accX = 0.0f;
    playState->accY = -0.047229998f;
    playState->accZ = 0.0f;
    Bat_SetHitAngles(direction, angle);
    Ball_KeepStart();
    playState->hitSpeed = speed;
    HitForecast_PredictLanding();
    HitForecast_Resolve();
    if (playState->fakeBunt == 2) {
        AtBat_NotifyBatter((void *)30);
        return 1;
    }
    if (powerHit == 2 || normalHit == 2) AtBat_NotifyBatter((void *)32);
    else if (powerHit == 1 || normalHit == 1) AtBat_NotifyBatter((void *)31);
    else AtBat_NotifyBatter((void *)33);
    return 1;
}
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline on
/* Adds to a small counter without passing its maximum. */
void Math_AddToCounter(u8 *arg0, s32 arg1) {
    arg0[0] = Math_ClampToU8(arg0[0] + arg1);
}
#pragma dont_inline reset

/* Takes one from a small counter that stops at zero. */
void Math_CountDown(u8 *arg0) {
    if (arg0[0] != 0) {
        arg0[0] = arg0[0] - 1;
    }
}

/* At the moment the ball reaches the bat, works out the swing or the bunt and tells whether it was touched. */
s32 Bat_ResolveContact(void) {
    s32 hit = 0;
    s32 state;
    s32 side;
    playState->x3768E = 0;
    playState->contactQuality = 0;
    state = playState->batterState;
    switch (state) {
    case 1:
    case 2:
    case 15:
    case 16:
        gameState->play = 0;
        hit = Bat_ResolveSwing();
        if (AtBatScene_Get()) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        Bat_RefreshAim();
        break;
    case 8:
        gameState->play = 4;
        hit = Bat_ResolveBunt();
        if ((u8)hit && playState->buntKind == 4) {
            playState->runDelay = 1;
        } else if ((u8)hit && playState->buntKind == 3) {
            playState->runDelay = 3;
        } else if (playState->buntKind == 3 && playState->dragStarted == 0) {
            playState->runDelay = 5;
            playState->dragStarted = 1;
        }
        break;
    }
    side = gameState->bottom ^ gameState->x3;
    if (*(gGameState + side + 0x2B8) == 0) {
        if (playState->powerSwing != 0) {
            RemoteShake_CountStrong(RemoteShake_Get(), side, 0);
        } else {
            RemoteShake_CountWeak(RemoteShake_Get(), side, 0);
        }
    }
    return hit;
}

/* Contact of a bunt: where the ball meets the bat gives its angle, direction and speed. */
s32 Bat_ResolveBunt(void) {
    s8 skill = Player_GetBuntTrait(gameState->batter);
    f32 dx = playState->ballX;
    f32 dy;
    f32 turn, speed, lift, halfWidth, height, spread;
    if (playState->cursorY > 10.26739f && playState->buntKind != 3) {
        dy = playState->ballY - (playState->cursorY + 0.16f * (playState->cursorY - 10.26739f));
    } else {
        dy = playState->ballY - playState->cursorY;
    }
    if (playState->buntKind == 3) {
        if (gameState->leftBatter != 0) {
            if (playState->buntAngle > 0) {
                dx -= playState->buntAngle / 10.0f;
            }
        } else if (playState->buntAngle < 0) {
            dx -= playState->buntAngle / 10.0f;
        }
    }
    halfWidth = 1.4f;
    height = 3.0f;
    if (playState->buntKind == 3) {
        halfWidth *= 0.9f;
        height *= 0.9f;
    } else if (playState->buntKind == 4 || playState->buntKind == 5) {
        halfWidth *= 0.95f;
        height *= 0.95f;
    }
    if (skill == 2) {
        height += 0.8f;
    } else if (skill == 0) {
        height -= 0.5f;
    }
    if (dx < halfWidth + Pitch_GetZoneRight() && dx > Pitch_GetZoneLeft() - halfWidth && dy < height / 2.0f && dy > -1.0f * height) {
        Input_StartSwingRumble(fn_1_17C268(), 0.7f, 6.0f);
        if (dy > 0.0f) {
            if (dy > height / 8.0f) {
                lift = 150.0f * dy / height + Rand_Range(10);
            } else {
                lift = 100.0f * dy / height + Rand_Range(10);
            }
            if (skill == 0) {
                lift += 15.0f;
            }
        } else if (dy < -1.0f * height / 4.0f) {
            lift = 75.0f * dy / height - Rand_Range(10);
        } else {
            lift = 50.0f * dy / height - Rand_Range(10);
        }
        if (playState->powerSwing != 0) {
            playState->hitFlags = 8;
        } else {
            playState->hitFlags = 0;
        }
        if (dy > 0.0f) {
            if (dy > height / 8.0f) {
                playState->hitFlags |= 4;
            } else {
                playState->hitFlags |= 2;
            }
            if (skill == 0) {
                lift += 15.0f;
            }
        } else if (dy < -1.0f * height / 4.0f) {
            playState->hitFlags |= 4;
        } else {
            playState->hitFlags |= 2;
        }
        if (skill == 2) {
            speed = 2.0f + 0.02f * playState->velZ;
        } else if (skill == 1) {
            speed = 3.0f + 0.02f * playState->velZ;
        } else {
            speed = 4.0f + 0.02f * playState->velZ;
        }
        if (playState->buntKind == 1) {
            speed *= 0.8f;
        } else if (playState->buntKind == 4) {
            f32 push;
            if (lift < 0.0f) {
                push = 7.0f;
            } else {
                push = 6.3f;
            }
            speed = 0.02f * playState->velZ + push;
            if (skill == 2) {
                speed += 0.4f;
            } else if (skill == 1) {
                speed += 0.2f;
            }
        }
        if (playState->buntKind == 3 && skill != 2 && dy > height / 8.0f) {
            speed *= 1.0f + (dy - height / 8.0f) / 10.0f;
        }
        turn = Bat_AddPitchPull(playState->buntAngle);
        spread = Rand_Range((s32)(30.0f - 1.5f * playState->reachNormal));
        if (spread > 16.0f) {
            spread = 16.0f;
        }
        if (playState->buntKind == 1) {
            spread /= 1.5f;
        } else if (playState->buntKind == 5 || playState->buntKind == 2) {
            spread /= 1.2f;
        }
        if (skill == 2) {
            spread /= 2.0f;
        } else if (skill == 1) {
            spread /= 1.5f;
        }
        if (playState->buntAngle < 0.0f) {
            turn -= spread;
        } else {
            turn += spread;
        }
        playState->velX = speed * Math_SinDegrees(turn);
        speed *= Math_CosDegrees(turn);
        if (lift > 40.0f) {
            lift += Rand_Range(60);
        } else if (lift < -25.0f) {
            lift -= Rand_Range(60);
        }
        playState->velZ = -1.0f * speed * Math_CosDegrees(lift);
        playState->velY = speed * Math_SinDegrees(lift);
        playState->accX = 0.0f;
        playState->accY = -0.047229998f;
        playState->accZ = 0.0f;
        Bat_SetHitAngles(turn, lift);
        if ((u8)Player_GetBatType(gameState->batter) <= 6 || (u8)Player_GetBatType(gameState->batter) >= 11) {
            Sound_PlayForBatter(0x2012);
        } else {
            Sound_PlayForBatter(0x2013);
        }
        Ball_KeepStart();
        playState->hitSpeed = speed;
        HitForecast_PredictLanding();
        HitForecast_Resolve();
        return 1;
    }
    return 0;
}

/* Clears the marks of the plate appearance and copies who is pitching. */
void AtBat_ClearPitchList(void) {
    s32 i, j;
    playState->count = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            playState->history[i][j] = 0xFF;
        }
    }
    playState->x37CD1 = 0;
    playState->lastPitcherPlayer = gameState->pitcherPlayer;
    SuccessMatch_MarkOwnCharge(playState->lastPitcherRecord, 1);
    *(s32 *)playState->lastPitcherRecord = gameState->pitcherRecord;
}

/* Moving the cursor costs concentration, which recovers with the batter's rating. */
void Bat_UpdateCalm(void) {
    f32 moved = Math_GetDistance(playState->lastCursorX, playState->lastCursorY, playState->cursorX, playState->cursorY);
    if (moved < 0.0f) {
        moved *= -1.0f;
    }
    playState->calm -= 100.0f * (moved / 8.0f);
    playState->calm += Player_GetContact(gameState->batter);
    playState->calm = Math_ClampFloat(0.0f, playState->calm, 100.0f);
}

/* Changes between a normal and a power swing. */
void Bat_TogglePowerSwing(void) {
    ((u8 *)gAtBat[0])[0x3767C] ^= 1;
}

#pragma dont_inline on
/* Chance that the bat breaks: 0 no, 1 or 2 by the side it breaks to. */
const u8 batBreakRate_46B5C[13] = { 0, 105, 104, 103, 102, 101, 100 };
/* Rolls whether the bat breaks or cracks. */
s32 Bat_RollBreak(f32 where) {
    u8 *batter = gameState->batter;
    u8 *pitcher = gameState->pitcher;
    u32 bat = (u8)Player_GetBatType(batter);
    f32 chance = 0.001f;
    chance += 2e-6f * (playState->speed - 80.0f) * (playState->speed - 80.0f);
    chance += 0.005f * Player_GetHeavyBallTrait((s32)pitcher);
    chance += -0.0005f * Player_GetContact(batter);
    if (Match_GetFieldingLead() < -4) {
        chance += 0.005f;
    }
    if (Match_IsSuccessMode()) {
        chance = chance * batBreakRate_46B5C[bat] / 100.0f;
    }
    if (bat >= 7 || !Bat_CanBreak(bat)) {
        chance = 0.0f;
    }
    if (Rand_TestChance(chance)) {
        return where > 0.0f ? 2 : 1;
    }
    return 0;
}

const f32 lbl_1_rodata_46B78[32] = {
    65535.0f, -1.75f, 1.75f, 16.21739f, 12.250724f, 8.284058f, 4.3173904f, 5.309057f, 6.3007236f, 7.29239f,
    8.284057f, 9.275724f, 11.259056f, 12.250724f, 13.242391f, 14.234056f, 15.225723f, -4.375f, -3.5f, -2.625f,
    -1.75f, -0.875f, 0.875f, 1.75f, 2.625f, 3.5f, 4.375f, 5.25f, 17.24413f, 3.2906513f, 0.25f, 0.0f
};
void * (*gBatterStates[17])(void) = {
    (void * (*)(void))Batter_UpdateReady, (void * (*)(void))Batter_UpdateSwingToContact,
    (void * (*)(void))Batter_UpdateSwingEnd, (void * (*)(void))fn_1_71892C,
    (void * (*)(void))Batter_WaitButtonRelease, (void * (*)(void))Batter_WaitReturnMotion,
    (void * (*)(void))Batter_ReturnToReady, (void * (*)(void))Batter_UpdateBuntRaise,
    (void * (*)(void))Batter_UpdateBunt, (void * (*)(void))Batter_UpdateBuntPullBack,
    (void * (*)(void))Batter_EndBuntPullBack, (void * (*)(void))Batter_UpdateRecenter,
    (void * (*)(void))fn_1_719670, (void * (*)(void))Batter_RecenterNow, (void * (*)(void))Batter_UpdateBluffBunt,
    (void * (*)(void))Batter_UpdateBluffSwing, (void * (*)(void))Batter_UpdateBluffSwingEnd
};
void (*gBatterStatesPastPlate[17])(void) = {
    (void (*)(void))Batter_UpdateReady, (void (*)(void))Batter_UpdateSwingToContact,
    (void (*)(void))Batter_UpdateSwingEnd, (void (*)(void))fn_1_71892C, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198BC, (void (*)(void))fn_1_7198D4, (void (*)(void))Batter_UpdateBuntRaise,
    (void (*)(void))Batter_UpdateBunt, (void (*)(void))Batter_UpdateBuntPullBack,
    (void (*)(void))Batter_EndBuntPullBack, (void (*)(void))Batter_UpdateRecenter, (void (*)(void))fn_1_719670,
    (void (*)(void))Batter_RecenterNow, (void (*)(void))Batter_UpdateBluffBunt,
    (void (*)(void))Batter_UpdateBluffSwing, (void (*)(void))Batter_UpdateBluffSwingEnd
};
void (*gBatterStatesAfterCall[18])(void) = {
    (void (*)(void))fn_1_7198D8, (void (*)(void))Batter_CountSwingAfterCall,
    (void (*)(void))Batter_EndSwingAfterCall, (void (*)(void))fn_1_71892C, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_719670, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, 0
};
