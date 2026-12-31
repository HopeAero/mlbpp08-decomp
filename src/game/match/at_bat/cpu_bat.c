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

/* Runs one frame of the computer batter; if the infield moves before the pitch, he thinks again. */
void CpuBat_Update(void) {
    if (lbl_1_bss_25988 != gMatch[0x55] && *((u8 *)gAtBat[0] + 0x37650) == 0) {
        *(s32 *)((u8 *)gAtBat[0] + 0x37900) = 0;
    }
    gCpuBatterStates[*(s32 *)((u8 *)gAtBat[0] + 0x37900)]();
    lbl_1_bss_25988 = gMatch[0x55];
}
/* play state as the computer batter sees it */
typedef struct CpuBat728B94 {
    u8 pad0[0x375F0];
    f32 pitchZ; /* 0x375F0 */
    u8 pad375F4[0x37624 - 0x375F4];
    f32 targetX; /* 0x37624 */
    f32 targetY;
    u8 pad3762C[0x37644 - 0x3762C];
    s32 frame; /* 0x37644 */
    s32 frameTotal;
    s32 frameBreak;
    u8 phase; /* 0x37650 */
    u8 pad37651[0x37668 - 0x37651];
    f32 cursorX; /* 0x37668 */
    f32 cursorY;
    u8 pad37670[0x3767C - 0x37670];
    u8 powerSwing; /* 0x3767C */
    u8 pad3767D[0x37682 - 0x3767D];
    s16 batAngle; /* 0x37682 */
    s16 buntAngle;
    u8 buntKind; /* 0x37686 */
    u8 pad37687[0x3768C - 0x37687];
    u16 batPower; /* 0x3768C */
    u8 pad3768E[0x37710 - 0x3768E];
    u8 pitchSlot; /* 0x37710 */
    u8 pitchKind;
    u8 pad37712[0x37715 - 0x37712];
    u8 pitchFlags; /* 0x37715 */
    u8 pad37716[0x37750 - 0x37716];
    f32 ballX; /* 0x37750 */
    f32 ballY;
    f32 ballVelX;
    f32 ballVelY;
    f32 ballAccX;
    f32 ballAccY;
    u8 pad37768[0x37770 - 0x37768];
    u8 runner[3]; /* 0x37770 */
    u8 pad37773[0x377D8 - 0x37773];
    u32 padHeld; /* 0x377D8 */
    u32 padPressed;
    u8 pad377E0[0x37857 - 0x377E0];
    u8 pitchOut; /* 0x37857 */
    u8 pad37858[0x3785D - 0x37858];
    u8 infieldShift; /* 0x3785D */
    u8 outfieldShift;
    u8 pad3785F[0x37900 - 0x3785F];
    s32 state; /* 0x37900 */
    u8 pad37904[0x37950 - 0x37904];
    u8 guess; /* 0x37950, pitch slot */
    u8 pad37951;
    u8 wantPower;
    s8 delay;
    s8 lift;
    s8 pull;
    u8 reaction;
    s8 buntTilt;
    s8 timer; /* 0x37958 */
    s8 swingTimer;
    u8 choice;
    u8 checked;
    u8 taking;
    u8 seen;
    u8 hitAndRun;
    u8 buntSign;
    u8 pad37960;
    u8 spotted;
    u8 pad37962[2];
    f32 spotX; /* 0x37964 */
    f32 spotY;
    f32 aimX;
    f32 aimY;
    f32 errorX;
    f32 errorY;
    f32 lastX;
    f32 lastY;
    f32 zoneLeft; /* 0x37984 */
    f32 zoneRight;
    f32 zoneTop;
    f32 zoneBottom;
    u8 active; /* 0x37994 */
    u8 stealOrder;
} CpuBat728B94;
#define cpuBat (*(CpuBat728B94 **)gAtBat)

/* the match as the computer batter sees it */
typedef struct Match728B94 {
    u8 inning;
    u8 pad1[0x18 - 1];
    u8 leftBatter; /* 0x18 */
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x55 - 0x1D];
    u8 infieldShift; /* 0x55 */
    u8 outfieldShift;
    u8 pad57[0x6C8 - 0x57];
    u8 x6C8;
    u8 pad6C9[0x6CD - 0x6C9];
    u8 x6CD;
    u8 pad6CE[2];
    u8 batLevel; /* 0x6D0 */
    u8 fieldLevel;
    u8 runLevel;
    u8 pad6D3[0x19EF0 - 0x6D3];
    u8 *teams; /* 0x19EF0, the first of teams[2] in bat.c */
    u8 pad19EF4[0x19F10 - 0x19EF4];
    void *batter; /* 0x19F10 */
    u8 pad19F14[0x19F28 - 0x19F14];
    void *nextBatter; /* 0x19F28 */
    u8 pad19F2C[0x19F58 - 0x19F2C];
    void *runner1; /* 0x19F58 */
    u8 pad19F5C[0x19F70 - 0x19F5C];
    void *runner2; /* 0x19F70 */
    u8 pad19F74[0x19FA0 - 0x19F74];
    void *pitcher; /* 0x19FA0 */
    u8 pad19FA4[0x19FAC - 0x19FA4];
    u8 *pitcherState; /* 0x19FAC */
    u8 pad19FB0[0x19FD0 - 0x19FB0];
    void *firstBaseman; /* 0x19FD0 */
    u8 pad19FD4[0x1A000 - 0x19FD4];
    void *thirdBaseman; /* 0x1A000 */
} Match728B94;
#define match (*(Match728B94 **)&gMatch)

extern s8 Player_HasSprayHitterTrait(void *);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern s8 Player_HasOppositeFieldTrait(void *);
extern s8 Player_GetInfieldHitTrait(void *);
extern s8 Player_GetSwingTrait(void *);
extern s8 Player_GetPatienceTrait(void *);
extern s8 Player_HasAggressiveRunningTrait(void *);
extern s8 Player_GetBuntTacticTrait(void *);
extern s8 Player_HasSameDeliveryTrait(void *);
extern s32 Rand_TestChance(f32);
extern f32 Pitch_GetSlotBreakX(s32);
extern f32 Pitch_GetSlotBreakY(s32);
extern f32 Pitch_CalcSpeed(s32);
extern void Bat_RefreshCursor(void *);
extern s32 Player_HasGoodEyeTrait(u8 *);
extern f32 Math_CosDegrees(f32);
extern f32 Math_SinDegrees(f32);
extern f32 Math_GetPointDistance(f32, f32, f32, f32);
extern s32 Rand_Get(void);
extern s32 Rand_Range(s32);
extern f32 Rand_AroundZero(f32);
extern s32 Rand_Percent(s32);
extern s32 Match_GetFieldingLead(void);
extern s32 Match_IsSuccessMode(void);
extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Trait_IsHotHitterActive(void);
extern s32 Trait_IsBackToBackActive(void);
extern s32 Trait_IsGrandSlamActive(void);
extern s32 Trait_IsBasesLoadedActive(void);
extern s32 Trait_IsWalkOffHomeRunActive(void);
extern s32 Trait_IsWalkOffHitActive(void);
extern s32 Trait_IsPullHitter(void);
extern s32 Bases_CountAtPitch(void);
extern u8 Player_GetTrajectory(void *);
extern u8 Player_GetMainPosition(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern u32 Engine_GetFrameCount(void);
extern void Bat_CalcCursorTilt(void);
extern void Bat_RefreshAim(void);
extern s32 Pitch_GetInsideOutside(void);
extern s32 Pitch_GetStrength(s32);
extern s32 Pitcher_IsFielderPitching(void);
extern s32 Bases_CountOccupied(void);
extern s32 Match_GetBattingDeficit(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern s32 CpuBat_SteerCursor(f32 x, f32 y);
extern f32 CpuBat_RollPitchReadError(s32 type);
extern s32 CpuBat_JudgesBall(void);
extern s32 Bat_IsPowerBatter(void);
extern u8 CpuBat_RollNoticeBreak(void);
extern s8 CpuBat_CalcFramesToSwing(void);
extern s32 CpuBat_RollSpotMovingPitch(f32 x, f32 y);
extern s32 CpuBat_RollPushBunt(void);
extern u8 Bat_IsBallInReach(f32 x, f32 y);
extern s32 CpuBat_IsPitchOffZone(void);
extern void CpuBat_TrackWhileTaking(void);
extern void CpuBat_GuessPitch(void);
extern void CpuBat_GuessPlace(void);
extern void CpuBat_PlanSwing(void);
extern void CpuBat_SetSwingZone(void);
extern u8 CpuBat_RollReaction(void);
extern void CpuBat_RollAimError(void);
extern void Bases_SendAllRunners(void);
extern u8 CpuBat_ChooseBunt(void);
extern u8 CpuBat_TrySacrificeBunt(void);
extern s32 CpuBat_TryBuntForHit(void);
extern s32 CpuBat_ChooseBluffBunt(void);

/* the computer batter gets ready for a pitch */
void CpuBat_PrepareForPitch(void) {
    static const u8 wait[16] = { 2, 3, 3, 4, 4, 5, 5, 6, 6, 6, 7, 7, 7, 8, 8, 9 };
    static const s8 levelWait[5] = { 10, 6, 4, 2, 0 };

    if (cpuBat->active != 0) {
        cpuBat->powerSwing = 0;
        cpuBat->guess = 0;
        cpuBat->pad37960 = 0;
        cpuBat->wantPower = 0;
        cpuBat->delay = 0;
        cpuBat->lift = 0;
        cpuBat->pull = 0;
        cpuBat->reaction = 0;
        cpuBat->hitAndRun = 0;
        cpuBat->seen = 0;
        cpuBat->choice = 0;
        cpuBat->checked = 0;
        cpuBat->spotted = 0;
        cpuBat->taking = 0;
        if (AtBatScene_Get() != 0) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        CpuBat_GuessPitch();
        CpuBat_GuessPlace();
        CpuBat_PlanSwing();
        CpuBat_SetSwingZone();
        Bat_RefreshAim();
        cpuBat->reaction = CpuBat_RollReaction();
        cpuBat->timer = (cpuBat->reaction + Rand_Range(wait[cpuBat->reaction])) / 2;
        cpuBat->timer += levelWait[match->batLevel];
        CpuBat_RollAimError();
        if (cpuBat->stealOrder != 0) {
            cpuBat->hitAndRun = 0;
            if (Player_GetBuntTacticTrait(match->batter) >= 0 && match->strikes < 2) {
                cpuBat->choice = 2;
                cpuBat->taking = 1;
            }
            cpuBat->state = 1;
        } else if (cpuBat->hitAndRun != 0) {
            Bases_SendAllRunners();
            cpuBat->choice = 0;
            cpuBat->state = 1;
        } else if ((u8)CpuBat_ChooseBunt() == 0) {
            if ((u8)CpuBat_ChooseBluffBunt() != 0) {
                cpuBat->state = 12;
            } else {
                cpuBat->state = 1;
            }
        }
    }
}


extern void CpuBat_RecognizeAtRelease(void);
extern s32 CpuBat_ChooseSwingOrTake(void);
extern s32 CpuBat_CalcSwingTimer(void);
/* The computer batter holds the cursor where he expects the ball and, when it is thrown, decides to swing or not. */
void CpuBat_WaitRelease(void) {
    switch (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650)) {
    case 1:
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3767C) == 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37952) != 0) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x3767C) = *(u8 *)(((s32 *)gAtBat)[0] + 0x37952);
            if (AtBatScene_Get()) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
            Bat_RefreshAim();
        }
        CpuBat_SteerCursor(*(f32 *)(((s32 *)gAtBat)[0] + 0x3796C) + *(f32 *)(((s32 *)gAtBat)[0] + 0x37974),
                    *(f32 *)(((s32 *)gAtBat)[0] + 0x37970) + *(f32 *)(((s32 *)gAtBat)[0] + 0x37978));
        break;
    case 2:
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37961) == 0) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37961) = 1;
            CpuBat_RecognizeAtRelease();
        }
        *(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) = CpuBat_ChooseSwingOrTake();
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37959) = CpuBat_CalcSwingTimer();
        *(s32 *)(((s32 *)gAtBat)[0] + 0x37900) = 2;
        break;
    }
}
/* After his reaction time, the computer batter works out where the pitch he believes will arrive. */
void CpuBat_UpdateAim(void) {
    s32 type;

    cpuBat->timer--;
    cpuBat->swingTimer--;
    if (cpuBat->choice == 2) {
        if (cpuBat->timer < 0) {
            cpuBat->state = 3;
        }
    } else if (cpuBat->timer < 0 || CpuBat_SteerCursor(cpuBat->aimX + cpuBat->errorX, cpuBat->aimY + cpuBat->errorY) == 0) {
        type = cpuBat->guess;
        cpuBat->aimX = cpuBat->ballX + Pitch_GetSlotBreakX(type);
        cpuBat->aimY = cpuBat->ballY + Pitch_GetSlotBreakY(type);
        if (cpuBat->powerSwing != 0) {
            cpuBat->aimX += CpuBat_RollPitchReadError(type);
            cpuBat->aimY += CpuBat_RollPitchReadError(type);
        } else {
            cpuBat->aimX += CpuBat_RollPitchReadError(type) / 3.0f;
            cpuBat->aimY += CpuBat_RollPitchReadError(type) / 5.0f;
        }
        cpuBat->state = 3;
    }
}
extern void CpuBat_UpdateTaking(void);
extern s32 CpuBat_RollStartSwing(void);
extern s32 CpuBat_RollKeepSwing(void);
extern s32 CpuBat_ReadPitch(void);

/* waits for the moment to swing */
void CpuBat_WaitSwingMoment(void) {
    if (cpuBat->choice == 2) {
        CpuBat_UpdateTaking();
    } else if (cpuBat->choice == 1) {
        if (CpuBat_SteerCursor(cpuBat->aimX + cpuBat->errorX, cpuBat->aimY + cpuBat->errorY) == 0) {
            switch ((s8)CpuBat_RollKeepSwing()) {
            case 0:
                cpuBat->choice = 2;
                break;
            case 1:
                cpuBat->timer = cpuBat->swingTimer;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                cpuBat->state = 4;
                break;
            case 2:
                cpuBat->timer = cpuBat->swingTimer + 2;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                cpuBat->state = 4;
                break;
            }
        }
    } else {
        cpuBat->swingTimer--;
        CpuBat_ReadPitch();
        if (cpuBat->swingTimer + cpuBat->delay <= 0) {
            switch ((s8)CpuBat_RollStartSwing()) {
            case 0:
                cpuBat->choice = 2;
                break;
            case 1:
                cpuBat->timer = cpuBat->swingTimer;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                cpuBat->state = 4;
                break;
            case 2:
                cpuBat->timer = cpuBat->swingTimer + 2;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                cpuBat->state = 4;
                break;
            }
        } else if (CpuBat_SteerCursor(cpuBat->aimX + cpuBat->errorX, cpuBat->aimY + cpuBat->errorY) == 0) {
            switch ((s8)CpuBat_RollKeepSwing()) {
            case 0:
                cpuBat->choice = 2;
                break;
            case 1:
                cpuBat->timer = cpuBat->swingTimer;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                cpuBat->state = 4;
                break;
            case 2:
                cpuBat->timer = cpuBat->swingTimer + 2;
                if (cpuBat->timer < 0) {
                    cpuBat->timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                cpuBat->state = 4;
                break;
            }
        }
    }
}


#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
#define F(o) (*(f32 *)(P + (o)))
/* The computer batter counts the last frames and presses the swing, unless he sees that it is a ball. */
void CpuBat_UpdateSwingStart(void) {
    s32 CpuBat_RollKeepSwing(void);
    s32 CpuBat_RollChase(void);
    s32 CpuBat_JudgesBall(void);
    s32 CpuBat_RollCorrectionDelay(void);
    u32 b;
    u32 a;
    P[0x7959]--;
    if ((s8)P[0x7959] + (s8)P[0x7953] > 0) {
        CpuBat_ReadPitch();
        CpuBat_SteerCursor(F(0x796c) + F(0x7974), F(0x7970) + F(0x7978));
        return;
    }
    if (P[0x795a] != 0) {
        CpuBat_SteerCursor(0.0f, 10.26739f);
        return;
    }
    a = gMatch[0x6d0];
    b = (u8)CpuBat_JudgesBall() != 0;
    if (a < 2 && b != 0 && (u8)CpuBat_RollChase() != 0) {
        *(u32 *)(P + 0x77dc) |= 0x10;
        P[0x7958] = CpuBat_RollCorrectionDelay();
        *(s32 *)(P + 0x7900) = 5;
    } else if (b != 0) {
        P[0x795a] = 2;
    } else if (a >= 2 && (s8)CpuBat_RollKeepSwing() == 0) {
        P[0x795a] = 2;
    } else {
        *(u32 *)(P + 0x77dc) |= 0x10;
        P[0x7958] = CpuBat_RollCorrectionDelay();
        *(s32 *)(P + 0x7900) = 5;
    }
}
#undef P
#undef F
#pragma pop


#pragma opt_lifetimes off
#pragma optimization_level 3
#pragma optimization_level 3
/* With the swing under way, the computer batter goes on correcting the cursor. */
void CpuBat_UpdateSwing(void) {
    s32 type;

    cpuBat->padPressed |= 0x10;
    cpuBat->timer--;
    if (cpuBat->timer < 0) {
        type = cpuBat->guess;
        cpuBat->aimX = cpuBat->ballX + Pitch_GetSlotBreakX(type);
        cpuBat->aimY = cpuBat->ballY + Pitch_GetSlotBreakY(type);
        CpuBat_SteerCursor(cpuBat->aimX + cpuBat->errorX, cpuBat->aimY + cpuBat->errorY);
    }
}
#pragma optimization_level reset
#pragma optimization_level reset
#pragma opt_lifetimes reset
extern const f32 lbl_1_rodata_47298;
u8 CpuBat_IsPitchJustReleased(void);
extern u8 CpuBat_ShouldPullBackBunt(void);
/* The computer batter waits until late to show a surprise bunt towards third base. */
void CpuBat_UpdateDragBuntToThird(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) == 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 2) {
        if (CpuBat_IsPitchJustReleased() != 0) {
            CpuBat_SteerCursor(*(f32 *)(((s32 *)gAtBat)[0] + 0x37750), 0.3f + *(f32 *)(((s32 *)gAtBat)[0] + 0x37754));
            if (CpuBat_ShouldPullBackBunt() != 0) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) = 2;
            }
        } else if (*(s32 *)(((s32 *)gAtBat)[0] + 0x37644) > 0x11) {
            CpuBat_SteerCursor(*(f32 *)(((s32 *)gAtBat)[0] + 0x37750), 0.3f + *(f32 *)(((s32 *)gAtBat)[0] + 0x37754));
            *(u8 *)(((s32 *)gAtBat)[0] + 0x3767C) = 0;
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 0xE00;
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377DC) |= 0xE00;
        } else {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37900) = 8;
        }
    }
}

/* The computer batter waits until late to show a bunt towards first base; also used for the squeeze. */
void CpuBat_UpdateDragBuntToFirst(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) == 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 2) {
        if (CpuBat_IsPitchJustReleased() != 0) {
            CpuBat_SteerCursor(*(f32 *)(((s32 *)gAtBat)[0] + 0x37750), 0.3f + *(f32 *)(((s32 *)gAtBat)[0] + 0x37754));
            if (CpuBat_ShouldPullBackBunt() != 0) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) = 2;
            }
        } else if (*(s32 *)(((s32 *)gAtBat)[0] + 0x37644) > 0x10) {
            CpuBat_SteerCursor(*(f32 *)(((s32 *)gAtBat)[0] + 0x37750), 0.3f + *(f32 *)(((s32 *)gAtBat)[0] + 0x37754));
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 0xE00;
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377DC) |= 0xE00;
        } else {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37900) = 9;
        }
    }
}

void CpuBat_WaitRelease(void);
extern void CpuBat_BuntToThird();
void fn_1_729878(void) {
    CpuBat_WaitRelease();
    CpuBat_BuntToThird();
}

extern void CpuBat_BuntToFirst();
void fn_1_72989C(void) {
    CpuBat_WaitRelease();
    CpuBat_BuntToFirst();
}

/* The computer batter shows a bunt to take it back and swing. */
void CpuBat_UpdateBluffBunt(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3795A) == 0) {
        if (Pitcher_GetDeliveryStage() < 2) {
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 0x20;
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377DC) |= 0x20;
        } else if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) == 2) {
            *(s32 *)(((s32 *)gAtBat)[0] + 0x37900) = 1;
        }
    }
}

extern u8 CpuBat_RollPowerSwing(void);
extern s32 CpuBat_RollTimingShift(void);
extern s32 CpuBat_RollHeightShift(void);
extern void CpuBat_ApplyHitterStyle(void);
extern void CpuBat_RollHitAndRun(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern f32 CpuBat_BlurZoneEdge(f32);
extern const f32 lbl_1_rodata_472E0;
extern const f32 lbl_1_rodata_472E4;
extern const u8 lbl_1_rodata_472E8[];
extern const s8 lbl_1_rodata_472FC[];
/* The computer batter plans his swing: power or normal, early or late, under or over the ball, hit and run. */
void CpuBat_PlanSwing(void) {
    *((u8 *)gAtBat[0] + 0x37952) = CpuBat_RollPowerSwing();
    *((u8 *)gAtBat[0] + 0x37953) = CpuBat_RollTimingShift();
    *((u8 *)gAtBat[0] + 0x37954) = CpuBat_RollHeightShift();
    CpuBat_ApplyHitterStyle();
    CpuBat_RollHitAndRun();
}
/* 1 when the computer batter goes for a power swing */
u8 CpuBat_RollPowerSwing(void) {
    static const u8 chance[4][3] = { { 10, 10, 5 }, { 30, 20, 10 }, { 55, 45, 35 }, { 75, 65, 50 } };
    s32 lead = Match_GetBattingDeficit();
    s32 reach = Bases_CountAtPitch();
    s32 onBase = Bases_CountOccupied();
    s32 odds;

    if (match->batLevel == 0) {
        return 0;
    }
    if (match->batLevel == 1 && Rand_Range(1) != 0) {
        return 0;
    }
    if (Player_GetSwingTrait(match->batter) > 0 || (match->batLevel >= 2 && Pitcher_IsFielderPitching() != 0)) {
        if (match->strikes == 2 && Rand_Range(1) == 0) {
            return 1;
        }
        if (Rand_Range(3) < 3) {
            return 1;
        }
    }
    if (Player_GetSwingTrait(match->batter) < 0 || Player_HasHitForAvgTrait(match->batter) != 0 || Player_HasOppositeFieldTrait(match->batter) != 0) {
        if (Player_GetSwingTrait(match->batter) <= 0 && Player_HasPowerHitterTrait(match->batter) == 0) {
            if (match->strikes == 2) {
                return 0;
            }
            if (Rand_Range(1) != 0) {
                return 0;
            }
        }
    }
    if (Trait_IsGrandSlamActive() != 0 || Trait_IsWalkOffHomeRunActive() != 0) {
        return 1;
    }
    if (Trait_IsHotHitterActive() != 0 || Trait_IsBackToBackActive() != 0 || Trait_IsWalkOffHitActive() != 0 || Trait_IsBasesLoadedActive() != 0) {
        return 0;
    }
    if (match->inning > 5 && Bat_IsPowerBatter() != 0) {
        if (onBase == 0 || (lead > 0 && lead <= onBase + 1) || (Player_GetBuntTacticTrait(match->batter) < 0 && Rand_Range(2) != 0)) {
            return 1;
        }
    }
    if (lead >= 0 && reach != 0 && lead <= reach) {
        if (Player_GetBuntTacticTrait(match->batter) >= 0 || Rand_Range(3) == 3) {
            if (Player_GetBuntTacticTrait(match->batter) > 0 || Player_HasHitForAvgTrait(match->batter) != 0 || Player_HasOppositeFieldTrait(match->batter) != 0 || Rand_Range(1) != 0) {
                return 0;
            }
        }
    }
    if (Player_GetMainPosition(match->batter) == 1 && Player_GetPower(match->batter) < 60) {
        return 0;
    }
    odds = Player_GetTrajectory(match->batter) & 3;
    odds = chance[odds][match->strikes];
    odds += Player_GetSwingTrait(match->batter) * 10;
    if (Rand_Range(99) < odds) {
        return 1;
    }
    return 0;
}
/* how early (negative) or late the swing will be */
s32 CpuBat_RollTimingShift(void) {
    static const s8 powerDelay[16] = { -4, -3, -3, -2, -2, -1, -1, 0, 0, 1, 1, 2, 2, 3, 3, 4 };
    static const s8 normalDelay[16] = { -4, -4, -3, -3, -3, -2, -2, -2, -1, -1, 0, 0, 1, 2, 3, 4 };
    s32 delay;

    if (cpuBat->powerSwing == 0 && cpuBat->runner[0] == 0 && cpuBat->runner[1] != 0 && match->outs != 0
        && Player_GetBuntTacticTrait(match->batter) >= 0 && (Player_GetBuntTacticTrait(match->batter) > 0 || Rand_Range(3) != 0)
        && Player_GetSwingTrait(match->batter) <= 0 && Player_GetTrajectory(match->batter) < 3 && Player_GetContact(match->batter) > 7
        && Player_GetPower(match->batter) < 120) {
        cpuBat->lift = 1;
        delay = 3;
        if (match->leftBatter != 0) {
            delay = -3;
        }
    } else if (Player_HasOppositeFieldTrait(match->batter) != 0 && cpuBat->powerSwing == 0 && Rand_Range(2) == 0) {
        delay = 3;
    } else if (Player_HasSprayHitterTrait(match->batter) != 0 && cpuBat->powerSwing != 0 && Rand_Range(2) == 0) {
        delay = powerDelay[Rand_Range(15)];
    } else {
        delay = normalDelay[Rand_Range(15)];
    }
    delay += Rand_Range(2) - 1;
    return delay;
}
/* The computer batter decides to meet the ball from below, for a fly, or from above, for a grounder. */
s32 CpuBat_RollHeightShift(void) {
    s32 lift;

    if (cpuBat->lift != 0) {
        return cpuBat->lift;
    }
    if (cpuBat->powerSwing != 0 && Rand_Range(3) != 0) {
        lift = -1;
    } else if (cpuBat->runner[2] != 0 && match->outs < 2 && Player_GetBuntTacticTrait(match->batter) >= 0
        && (Player_GetBuntTacticTrait(match->batter) > 0 || Rand_Range(2) != 0)) {
        lift = -1;
    } else if (Player_HasHitForAvgTrait(match->batter) != 0 && cpuBat->powerSwing == 0) {
        lift = 0;
    } else if (Bat_IsPowerBatter() != 0 && Rand_Range(1) != 0) {
        lift = -1;
    }
    lift += Rand_Range(2) - 1;
    return lift;
}




/* Contact and opposite-field hitters of the machine change their swing to their own style. */
void CpuBat_ApplyHitterStyle(void) {
    if (Player_HasHitForAvgTrait(*(void **)(gMatch + 0x19F10)) != 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x3767C) == 0 && Rand_Range(2) != 0) {
        *(s8 *)(((s32 *)gAtBat)[0] + 0x37954) = -1;
        *(s8 *)(((s32 *)gAtBat)[0] + 0x37955) = -1;
    } else {
        s32 value = Match_GetBattingDeficit();
        s32 limit = Bases_CountAtPitch();
        if (Player_HasOppositeFieldTrait(*(void **)(gMatch + 0x19F10)) != 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x3767C) == 0
            && ((*(s8 *)(((s32 *)gAtBat)[0] + 0x37954) != 1 && *(s8 *)(((s32 *)gAtBat)[0] + 0x37953) >= 2)
                || (value >= 0 && limit != 0 && value <= limit))) {
            *(s8 *)(((s32 *)gAtBat)[0] + 0x37954) = -1;
            *(s8 *)(((s32 *)gAtBat)[0] + 0x37955) = 1;
            *(s8 *)(((s32 *)gAtBat)[0] + 0x37953) = Rand_Range(2) + 2;
        }
    }
}
/* decides a hit and run */
#pragma opt_dead_assignments off
/* decides a hit and run */
#pragma dont_inline off
static inline s32 roll_72A234(void) {
    s32 odds;
    switch (match->batLevel) {
    case 4:
        odds = 40;
        break;
    case 3:
        odds = 50;
        break;
    case 2:
        odds = 60;
        break;
    case 1:
        odds = 70;
        break;
    default:
        return 0;
    }
    switch (match->teams[0x88F]) {
    case 1:
        odds -= 15;
        break;
    case 2:
        odds += 15;
        break;
    }
    if (cpuBat->runner[1] != 0) {
        odds += 40;
    }
    if (Player_GetPower(match->batter) > 160) {
        odds += 50;
    } else if (Player_GetPower(match->batter) > 130) {
        odds += 30;
    } else if (Player_GetPower(match->batter) > 100) {
        odds += 15;
    }
    odds -= Player_GetContact(match->batter) * 2;
    if (Player_HasHitForAvgTrait(match->batter) != 0) {
        odds -= 10;
    } else if (Player_HasPowerHitterTrait(match->batter) != 0) {
        odds += 10;
    }
    if (Player_GetSwingTrait(match->batter) > 0) {
        odds += 20;
    }
    if (Player_GetInfieldHitTrait(match->batter) != 0) {
        odds -= 10;
    }
    if (odds < 25) {
        odds = 25;
    }
    if (Rand_Range(odds) == 0) {
        cpuBat->hitAndRun = 1;
        cpuBat->powerSwing = 0;
        cpuBat->wantPower = 0;
        if (match->batLevel >= 2) {
            cpuBat->lift = 1;
        }
    }
    return 1;
}
static inline void rest_72A234(CpuBat728B94 *bat) {

    if (bat->runner[1] != 0 && match->outs == 2) {
        return;
    }
    if (bat->runner[1] != 0 && Player_GetRunSpeed(match->runner2) < 6) {
        return;
    }
    if (cpuBat->runner[1] == 0 && cpuBat->runner[0] != 0 && Player_GetRunSpeed(match->runner1) < 5) {
        return;
    }
    if (Player_GetContact(match->batter) < 6) {
        return;
    }
    if (cpuBat->buntSign != 0) {
        return;
    }
    if (cpuBat->runner[1] != 0 && Player_GetMainPosition(match->runner2) == 1) {
        return;
    }
    if (cpuBat->runner[0] != 0 && cpuBat->runner[1] == 0 && Player_GetMainPosition(match->runner1) == 1) {
        return;
    }
    roll_72A234();
}
static inline s32 run_72A234(CpuBat728B94 *bat) {
    if (!(bat->runner[0] != 0 || bat->runner[1] != 0 || bat->runner[2] != 0)) return 0; rest_72A234(bat); return 1;
}
/* The machine decides whether to play hit and run: the runners go with the pitch and the batter must swing. */
void CpuBat_RollHitAndRun(void) {
    CpuBat728B94 *bat;

    if (match->x6CD == 0) {
        return;
    }
    bat = cpuBat;
    if (bat->stealOrder != 0) {
        return;
    }
    if (bat->runner[2] != 0) {
        return;
    }
    run_72A234(bat);
}
#pragma dont_inline reset
#pragma opt_dead_assignments reset


#pragma fp_contract off
/* widens or narrows one edge of the zone the batter swings at */
f32 CpuBat_BlurZoneEdge(f32 edge) {
    static const u8 spread[5] = { 10, 8, 6, 4, 3 };
    s32 v = spread[match->batLevel];

    v += Player_HasGoodEyeTrait(match->batter) * -2;
    v = Rand_Range(v * 2) - v;
    v += match->strikes;
    return edge * (1.0f + (f32)v / 100.0f);
}
#pragma fp_contract reset

/* Sets the zone the computer batter will swing at in this pitch. */
void CpuBat_SetSwingZone(void) {
    *(f32 *)((u8 *)gAtBat[0] + 0x37984) = CpuBat_BlurZoneEdge(Pitch_GetZoneLeft());
    *(f32 *)((u8 *)gAtBat[0] + 0x37988) = CpuBat_BlurZoneEdge(Pitch_GetZoneRight());
    *(f32 *)((u8 *)gAtBat[0] + 0x3798C) = CpuBat_BlurZoneEdge(16.21739f);
    *(f32 *)((u8 *)gAtBat[0] + 0x37990) = CpuBat_BlurZoneEdge(4.3173904f);
}

/* reaction time, in frames */
u8 CpuBat_RollReaction(void) {
    static const u8 byDelay[19] = { 5, 5, 5, 5, 5, 4, 4, 3, 3, 2, 1, 1, 1, 0, 0, 0, 0, 0, 0 };
    static const s8 byLevel[5] = { 4, 0, -2, -4, -6 };
    s32 v = byDelay[*((s8 *)gAtBat[0] + 0x37953) + 9];
    if (gMatch[0x6C8] != 0) {
        v += 3;
    }
    v += byLevel[gMatch[0x6D0]];
    v += Rand_Range(5);
    return Math_ClampInt(0, v, 0xF);
}

/* The computer batter guesses which pitch is coming. */
void CpuBat_GuessPitch(void) {
    M2C_UNK CpuBat_WeighPitcherHabits();
    M2C_UNK CpuBat_PickExpectedPitch();
    M2C_UNK CpuBat_SpotPitchPattern();
    M2C_UNK CpuBat_InitPitchWeights();
    CpuBat_InitPitchWeights();
    CpuBat_WeighPitcherHabits();
    CpuBat_PickExpectedPitch();
    CpuBat_SpotPitchPattern();
}

/* The computer batter guesses where the pitch is going. */
void CpuBat_GuessPlace(void) {
    CpuBat_InitPlaceWeights();
    CpuBat_WeighPitcherPlaces();
    CpuBat_PickExpectedPlace();
    CpuBat_SetExpectedAim();
    *(f32 *)(((s32 *)gAtBat)[0] + 0x3796C) = 0.0f;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37970) = 10.26739f;
}
#pragma fp_contract off
/* error of the aim, wider on the easy levels */
void CpuBat_RollAimError(void) {
    static const u8 spreadX[2][5] = { { 4, 3, 2, 1, 0 }, { 2, 1, 0, 0, 0 } };
    static const u8 spreadY[2][5] = { { 3, 2, 1, 0, 0 }, { 2, 1, 0, 0, 0 } };
    s32 power = cpuBat->wantPower != 0;
    s32 level = match->batLevel;

    cpuBat->errorX = -0.635f * (f32)cpuBat->pull;
    if (Rand_Range(1) != 0) {
        cpuBat->errorX += -0.635f * (f32)Rand_Range(spreadX[power][level]);
    } else {
        cpuBat->errorX += 0.635f * (f32)Rand_Range(spreadX[power][level]);
    }
    if (match->leftBatter != 0) {
        cpuBat->errorX *= -1.0f;
    }
    cpuBat->errorY = 0.38933003f * (f32)cpuBat->lift;
    if (Rand_Range(1) != 0) {
        cpuBat->errorY += -0.38933003f * (f32)Rand_Range(spreadY[power][level]);
    } else {
        cpuBat->errorY += 0.38933003f * (f32)Rand_Range(spreadY[power][level]);
    }
    if (cpuBat->lift != 0) {
        if (cpuBat->lift > 0) {
            cpuBat->errorY = 0.38933003f;
        } else {
            cpuBat->errorY = -0.38933003f;
        }
    }
}
#pragma fp_contract reset


/* Rolls how many frames into the swing the computer batter begins to correct the cursor. */
s32 CpuBat_RollCorrectionDelay(void) {
    if (Match_GetBattingDeficit() <= -5) {
        return 0;
    }
    if (*((u8 *)gAtBat[0] + 0x3767C) != 0) {
        switch (gMatch[0x6D0]) {
        case 4:
            return Rand_Range(0xC);
        case 3:
            return Rand_Range(9);
        case 2:
            return Rand_Range(6);
        }
        return 0;
    }
    switch (gMatch[0x6D0]) {
    case 4:
        return 0x1E;
    case 3:
        return Rand_Range(0xA) + 0xA;
    case 2:
        return Rand_Range(6) + 3;
    }
    if (Rand_Range(1) != 0) {
        return Rand_Range(6);
    }
    return 0;
}
/* tries a bunt for a hit */
s32 CpuBat_TryBuntForHit(void) {
    static const u8 byLevel[5] = { 100, 80, 60, 50, 40 };
    void *batter = match->batter;
    u32 level = match->batLevel;
    s32 odds;

    if (cpuBat->runner[2] == 0
        && ((match->leftBatter != 0 ? Player_GetRunSpeed(batter) > 10 : Player_GetRunSpeed(batter) > 11)
            || (level >= 2 && match->infieldShift == 3 && Player_GetRunSpeed(batter) > 8))) {
        odds = byLevel[level];
        if (Player_GetPower(batter) > 160) {
            odds += 50;
        } else if (Player_GetPower(batter) > 130) {
            odds += 30;
        } else if (Player_GetPower(batter) > 100) {
            odds += 15;
        }
        if (Player_GetSwingTrait(batter) > 0) {
            odds += 20;
        }
        if (Player_HasPowerHitterTrait(batter) != 0) {
            odds += 20;
        }
        if (Player_GetInfieldHitTrait(batter) != 0) {
            odds -= 10;
        }
        if (Player_GetBuntTrait(batter) == 2) {
            odds -= 8;
        } else {
            odds = Player_GetBuntTrait(batter) == 1 ? odds - 2 : odds + 15;
        }
        if (Player_HasAggressiveRunningTrait(batter) > 0) {
            odds -= 6;
        }
        if (Player_GetBuntTacticTrait(batter) > 0) {
            odds += 5;
        } else if (Player_GetBuntTacticTrait(batter) < 0) {
            odds -= 5;
        }
        if (Player_GetFielding(match->thirdBaseman) < 7) {
            odds -= 6;
        } else if (Player_GetFielding(match->thirdBaseman) > 11) {
            odds += 6;
        }
        if (match->infieldShift == 3) {
            odds -= 30;
        }
        if (Player_GetRunSpeed(batter) > 13) {
            odds -= 6;
        } else if (Player_GetRunSpeed(batter) > 11) {
            odds -= 4;
        }
        if (match->infieldShift == 3 && odds < 10) {
            odds = 10 - level;
        } else if (odds < 10) {
            odds = 10;
        }
        if (Rand_Range(odds) == 0) {
            if (Rand_Get() % 2 == 0 && Player_GetFielding(match->firstBaseman) < 4 && (match->infieldShift == 0 || match->infieldShift == 3)) {
                cpuBat->state = 7;
            } else {
                cpuBat->state = 6;
            }
            return 1;
        }
    }
    return 0;
}
/* tries a sacrifice bunt */
u8 CpuBat_TrySacrificeBunt(void) {
    void *batter = match->batter;
    void *next = match->nextBatter;
    s32 lead = Match_GetBattingDeficit();
    s32 odds;

    if (Player_GetMainPosition(next) == 1 && Player_GetPower(next) < 60) {
        return 0;
    }
    if (match->inning >= 7 && lead >= 3) {
        return 0;
    }
    if (match->inning >= 7 && Player_GetPower(batter) >= 110) {
        return 0;
    }
    if (cpuBat->runner[2] == 0 && (cpuBat->runner[1] != 0 || cpuBat->runner[0] != 0) && match->outs < 2 && -5 < lead && lead < 4) {
        if (Player_GetBuntTrait(batter) == 2) {
            odds = 30;
        } else {
            odds = Player_GetBuntTrait(batter) == 1 ? 40 : 55;
        }
        if (match->teams[0x88D] == 1) {
            odds -= 15;
        } else if (match->teams[0x88D] == 2) {
            odds += 15;
        }
        if (Player_GetBuntTacticTrait(batter) > 0) {
            odds -= 5;
        } else if (Player_GetBuntTacticTrait(batter) < 0) {
            odds += 5;
        }
        if (Player_GetPower(batter) > 160) {
            odds += 50;
        } else if (Player_GetPower(batter) > 130) {
            odds += 40;
        } else if (Player_GetPower(batter) > 100) {
            odds += 20;
        } else if (Player_GetPower(batter) < 60) {
            odds -= 20;
        }
        if (cpuBat->runner[0] != 0 && cpuBat->runner[1] != 0) {
            if (lead < 3 && Player_GetPower(batter) < 95) {
                odds -= 40 - match->outs * 10;
            }
        } else if (cpuBat->runner[1] != 0) {
            if (match->outs == 0 && (lead >= -1 && lead <= 1) && Player_GetPower(batter) < 80) {
                odds -= 30;
            }
        } else {
            if (lead > 1 && match->inning >= 7) {
                return 0;
            }
            if (match->outs == 0) {
                if (Player_GetPower(batter) < 60 || (Player_GetPower(batter) < 80 && Player_GetBuntTrait(batter) == 1)
                    || (Player_GetPower(batter) < 95 && Player_GetBuntTrait(batter) == 2)) {
                    odds -= 40;
                }
            } else {
                if (lead < 0 || lead > 1) {
                    return 0;
                }
                if (Player_GetPower(batter) < 60 || Player_GetBuntTrait(batter) == 2) {
                    odds -= 40;
                }
            }
        }
        if (Player_GetBuntTrait(batter) == 2) {
            if (odds < 1) {
                odds = 1;
            }
        } else if (Player_GetBuntTrait(batter) == 1) {
            if (odds < 2) {
                odds = 2;
            }
        } else if (Player_GetMainPosition(batter) == 1 && Player_GetPower(batter) < 60) {
            odds = 1;
        } else if (odds < 2) {
            odds = 2;
        }
        if (Rand_Range(odds) == 0 || (cpuBat->buntSign != 0 && match->strikes != 2)) {
            cpuBat->state = 8;
            if (Rand_Get() % 3 == 0) {
                cpuBat->state = 9;
            }
            if (Player_GetRunSpeed(batter) > 13 && match->strikes != 2 && cpuBat->buntSign == 0) {
                if (Rand_Get() % 2 == 0) {
                    cpuBat->state = 6;
                } else if (Rand_Get() % 3 == 0) {
                    cpuBat->state = 7;
                }
            }
            cpuBat->buntAngle = 0;
            if (Player_GetMainPosition(batter) == 1 || Player_GetBuntTrait(batter) > 0) {
                cpuBat->buntSign = 1;
            }
            return 1;
        }
    }
    return 0;
}


#pragma opt_optimizecontrolflow off
/* The computer batter decides whether to bunt with a runner on third to bring him home. */
s32 CpuBat_TrySqueeze(void) {
    extern void *gAtBat[];
    extern s8 Player_GetBuntTrait(void *);
    extern s8 Player_GetBuntTacticTrait(void *);
    extern s32 Rand_Range(s32);
    extern s32 Match_GetBattingDeficit(void);
    extern u8 Player_GetPower(void *);
    extern u8 Player_GetRunSpeed(void *);
    void *p = *(void **)(gMatch + 0x19F10);
    s32 d = Match_GetBattingDeficit();
    s32 n = 0x37;
    if (gMatch[0] >= 7 && d >= 2) {
        return 0;
    }
    if (((u8 *)gAtBat[0])[0x37772] != 0 && gMatch[0x1C] < 2 && d > -5 && d < 4) {
        if (Player_GetRunSpeed(*(void **)(gMatch + 0x19F88)) < 5) {
            n = 0x55;
        }
        if (Player_GetBuntTrait(p) == 2) {
            n -= 0x14;
        } else {
            n = Player_GetBuntTrait(p) == 1 ? n - 5 : n + 0x1E;
        }
        if ((*(u8 **)(gMatch + 0x19EF0))[0x88E] == 1) {
            n -= 0xF;
        } else if ((*(u8 **)(gMatch + 0x19EF0))[0x88E] == 2) {
            n += 0xF;
        }
        if (Player_GetBuntTacticTrait(p) > 0) {
            n -= 5;
        } else if (Player_GetBuntTacticTrait(p) < 0) {
            n += 5;
        }
        if (Player_GetPower(p) > 0xA0) {
            n += 0x32;
        } else if (Player_GetPower(p) > 0x82) {
            n += 0x1E;
        }
        if (((u8 *)gAtBat[0])[0x37770] != 0 && ((u8 *)gAtBat[0])[0x37771] != 0) {
            n += 0xF;
        }
        if (n < 0xA) {
            n = 0xA;
        }
        if (Rand_Range(n) == 0) {
            *(s32 *)((u8 *)gAtBat[0] + 0x37900) = 7;
            return 1;
        }
    }
    return 0;
}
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
/* At the last moment, with the infield charging for the bunt, the computer batter may push it hard past them. */
s32 CpuBat_RollPushBunt(void) {
    u8 *p = gAtBat[0];
    if (*(s32 *)(p + 0x37644) == 6 && gMatch[0x55] == 2 && *(u8 *)(p + 0x37686) == 1 && Rand_Range(0x14) == 0) {
        return 1;
    }
    return 0;
}
/* The computer batter decides whether to show a bunt and then swing. */
s32 CpuBat_ChooseBluffBunt(void) {
    extern void *gAtBat[];
    extern s8 Player_HasSprayHitterTrait(void *);
    extern s8 Player_HasPowerHitterTrait(void *);
    extern s8 Player_GetSwingTrait(void *);
    extern u8 CpuBat_RollBluffBunt(void);
    extern u8 Player_GetPower(void *);
    u8 *g = (u8 *)gAtBat[0];
    if (*(s32 *)(g + 0x37644) < *(s32 *)(g + 0x37648) - 5) {
        return 0;
    }
    if (g[0x37857] != 0 || (g[0x37711] == 1 && (*(f32 *)(g + 0x37750) > 9.224999f || *(f32 *)(g + 0x37750) < -9.224999f))) {
        return 0;
    }
    if (gMatch[0x6D0] == 0 || gMatch[0x55] == 3) {
        return 0;
    }
    if (gMatch[0x1A] == 0 && gMatch[0x1B] > 1) {
        return 0;
    }
    if ((u8)((*(u8 **)(gMatch + 0x19EF0))[1] + 0xE1) <= 1) {
        return 0;
    }
    if (gMatch[0x1A] == 2 && Player_GetPower(*(void **)(gMatch + 0x19F10)) > 0x3C) {
        return 0;
    }
    if (Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F10)) != 0 || Player_HasSprayHitterTrait(*(void **)(gMatch + 0x19F10)) != 0 || Player_GetSwingTrait(*(void **)(gMatch + 0x19F10)) < 0) {
        return 0;
    }
    if (*(u16 *)((u8 *)gAtBat[0] + 0x3768C) >= 0x8C) {
        return 0;
    }
    if (((u8 *)gAtBat[0])[0x37772] != 0) {
        return 0;
    }
    if (((u8 *)gAtBat[0])[0x37770] == 0 && ((u8 *)gAtBat[0])[0x37771] == 0) {
        return 0;
    }
    if (CpuBat_RollBluffBunt() != 0) {
        return 1;
    }
    return 0;
}


/* Rolls the false bunt of the computer batter: 1 in 25 or so, more when the infield comes in. */
u8 CpuBat_RollBluffBunt(void) {
    s32 odds;
    u16 count;

    if (gMatch[0] >= 7 && Match_GetBattingDeficit() >= 3) {
        return 0;
    }
    odds = 25 - Player_GetContact(*(void **)(gMatch + 0x19F10)) / 2;
    if (gMatch[0x55] == 2) {
        odds -= 5;
    } else if (gMatch[0x55] == 1) {
        odds -= 2;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19F10)) == 1
        && Player_GetContact(*(void **)(gMatch + 0x19F10)) < 8) {
        odds += 25;
    }
    count = *(u16 *)((u8 *)gAtBat[0] + 0x3768C);
    if (count >= 120) {
        odds += 5;
    } else if (count >= 100) {
        odds += 3;
    } else if (count >= 80) {
        odds += 1;
    }
    return Rand_Range(odds) == 0;
}
/* 1 when the batter is going to bunt; the kind of bunt is left in state */
u8 CpuBat_ChooseBunt(void) {
    static const u8 byLevel[5] = { 1, 2, 3, 4, 5 };

    if (match->strikes == 0 && match->balls == 0) {
        cpuBat->buntSign = 0;
    }
    if (cpuBat->buntSign == 0) {
        if (cpuBat->pitchOut != 0) {
            return 0;
        }
        if (cpuBat->pitchKind == 1 && (cpuBat->ballX > 9.224999f || cpuBat->ballX < -9.224999f)) {
            return 0;
        }
        if ((match->infieldShift == 1 || match->infieldShift == 2) && Rand_Range(byLevel[match->batLevel]) != 0) {
            return 0;
        }
        if (match->strikes == 0 && match->balls > 2) {
            return 0;
        }
        if (match->strikes == 2 && Player_GetPower(match->batter) > 60) {
            return 0;
        }
        if (Player_HasPowerHitterTrait(match->batter) != 0 || Player_HasSprayHitterTrait(match->batter) != 0 || Player_GetSwingTrait(match->batter) < 0) {
            return 0;
        }
        if (match->teams[1] == 31 || match->teams[1] == 32) {
            return 0;
        }
    }
    if (CpuBat_TrySacrificeBunt() != 0) {
        return 1;
    }
    if ((u8)CpuBat_TrySqueeze() != 0) {
        return 1;
    }
    return (u8)CpuBat_TryBuntForHit();
}


/* Presses the cross for the computer batter so that his cursor goes to a point; tells whether it still has to
   move. */
s32 CpuBat_SteerCursor(f32 x, f32 y) {
    s32 r = 0;
    f32 a = *(f32 *)(((s32 *)gAtBat)[0] + 0x37668);
    if (x - a > 0.435f) {
        *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 8;
        r = 1;
    } else if (x - a < -0.435f) {
        *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 4;
        r = 1;
    }
    {
        f32 b = *(f32 *)(((s32 *)gAtBat)[0] + 0x3766C);
        if (y - b > 0.061166253f) {
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 1;
            return 1;
        } else if (y - b < -0.48933002f) {
            *(u32 *)(((s32 *)gAtBat)[0] + 0x377D8) |= 2;
            return 1;
        }
    }
    return r;
}
#pragma fp_contract off
/* 1 when the point is within reach of the bat */
s32 Bat_IsPointInReach(f32 x, f32 y, f32 reach) {
    f32 side = match->leftBatter != 0 ? -1.0f : 1.0f;
    f32 length = cpuBat->batAngle >= 0 ? 12.30045f : 11.58971f;
    f32 c = Math_CosDegrees((f32)cpuBat->batAngle);
    f32 s = Math_SinDegrees((f32)cpuBat->batAngle);
    f32 handX;
    f32 handY;
    f32 along;
    f32 across;
    f32 dist;

    length /= 0.5139f;
    handX = side * (x - cpuBat->cursorX) + length * c;
    handY = y - 12.6483755f;
    along = handX * c + handY * s - length;
    across = handY * c - handX * s;
    if (cpuBat->powerSwing != 0) {
        dist = along * along + across * across;
    } else if (along >= 0.0f) {
        dist = along * along / 4.0f + across * across;
    } else {
        dist = along * along / 9.0f + across * across;
    }
    return dist < reach;
}
#pragma fp_contract reset

/* nothing calls it: only its constants are in the original */
static f32 DegToRad_72BC8C(f32 angle) {
    return angle * 3.1415927f / 180.0f;
}


/* Tells whether a point is within the cursor of the present swing, normal or power. */
u8 Bat_IsBallInReach(f32 x, f32 y) {
    u8 *p = gAtBat[0];
    f32 z;
    if (*(u8 *)(p + 0x3767C) != 0) {
        z = Math_Square(*(f32 *)(p + 0x37664)) / 0.7f;
    } else {
        z = Math_Square(*(f32 *)(p + 0x3765C)) / 1.6f;
    }
    return Bat_IsPointInReach(x, y, z);
}

#pragma fp_contract off
#pragma fp_contract off
/* Rolls the mistake of the computer batter about where the pitch ends, bigger on the easy levels and with better
   pitches. */
f32 CpuBat_RollPitchReadError(s32 type) {
    static const u8 byLevel[5] = { 80, 40, 20, 10, 0 };
    u8 level = match->batLevel;
    u32 kinds = Pitch_GetStrength(type);
    f32 error = byLevel[level];
    error *= 0.71428573f + 0.2857143f * (f32)kinds;
    error = Rand_AroundZero(error);

    return error / 100.0f;
}
#pragma fp_contract reset
#pragma fp_contract off
/* 1 when the ball is not going to be in the zone the batter swings at */
s32 CpuBat_IsPitchOffZone(void) {
    s32 frames;
    f32 time;
    f32 half;
    f32 x, y;

    if (cpuBat->pitchFlags & 1) {
        return 1;
    }
    if (cpuBat->frame < cpuBat->frameBreak) {
        frames = cpuBat->swingTimer + 6;
        time = frames;
        half = (f32)(frames * frames) / 2.0f;
        x = cpuBat->ballX + cpuBat->ballVelX * time + cpuBat->ballAccX * half;
        y = cpuBat->ballY + cpuBat->ballVelY * time + cpuBat->ballAccY * half;
    } else {
        x = cpuBat->ballX + Pitch_GetSlotBreakX(cpuBat->guess);
        y = cpuBat->ballY + Pitch_GetSlotBreakY(cpuBat->guess);
    }
    if (x > cpuBat->zoneRight || x < cpuBat->zoneLeft || y > cpuBat->zoneTop || y < cpuBat->zoneBottom) {
        return 1;
    }
    return 0;
}
#pragma fp_contract reset

#pragma fp_contract off
/* 1 when the pitch is moving to the centre and its target is in the zone */
/* does the ball come nearer to the middle of the zone, and does the bat aim inside it? */
#pragma opt_dead_assignments off
/* Tells whether the pitch is moving back into the zone. */
s32 CpuBat_IsPitchBreakingIn(void) {
    CpuBat728B94 *bat = cpuBat;
    f32 x = bat->ballX;
    f32 y = bat->ballY;
    f32 nextX = x + bat->ballVelX;
    f32 dy = y - 10.26739f;
    f32 nextDy = y + bat->ballVelY - 10.26739f;
    f32 now = x * x + dy * dy;
    f32 next = nextX * nextX + nextDy * nextDy;

    if (now > next) {
        if (bat->targetX > bat->zoneRight || bat->targetX < bat->zoneLeft || bat->targetY > bat->zoneTop || bat->targetY < bat->zoneBottom) {
            return 0;
        }
        return 1;
    }
    return 0;
}
#pragma opt_dead_assignments reset
#pragma fp_contract reset

extern s32 CpuBat_IsPitchOffZone(void);
/* Tells whether the computer batter sees that the pitch is a ball. */
s32 CpuBat_JudgesBall(void) {
    s32 n;

    if (((u8 *)gAtBat[0])[0x37715] & 1) {
        return 1;
    }
    if (((u8 *)gAtBat[0])[0x3795E] != 0) {
        return 0;
    }
    if (CpuBat_IsPitchOffZone() != 0) {
        n = ((u8 *)gAtBat[0])[0x37956] + 9 - gMatch[0x6D0];
        if (((u8)CpuBat_IsPitchBreakingIn() == 0 && Rand_Range(n) < 9) || (((u8 *)gAtBat[0])[0x37715] & 2)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

extern s32 Rand_Percent(s32);
s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);
/* On the easy levels, rolls whether the computer batter swings even seeing that it is a ball. */
s32 CpuBat_RollChase(void) {
    static const u8 oddsNormal[4] = { 35, 20, 10, 0 };
    static const u8 oddsPower[4] = { 40, 25, 12, 0 };
    s32 result = 0;
    if (gMatch[0x1A] == 0) {
        if (*((u8 *)gAtBat[0] + 0x3767C) != 0) {
            if (Rand_Percent(oddsPower[gMatch[0x1B]]) != 0) {
                result = 1;
            }
        } else {
            if (Rand_Percent(oddsNormal[gMatch[0x1B]]) != 0) {
                result = 1;
            }
        }
    } else if (gMatch[0x1A] == 2) {
        if (Player_HasTwoStrikeWeaknessTrait(*(void **)(gMatch + 0x19F10)) != 0) {
            if (Rand_Percent(oddsPower[gMatch[0x1B]]) != 0) {
                result = 1;
            }
        } else {
            if (Rand_Percent(oddsNormal[gMatch[0x1B]]) != 0) {
                result = 1;
            }
        }
    }
    return result;
}

/* the next two tables are in the original but nothing uses them */
static const u8 lbl_1_rodata_473A4[4] = { 20, 15, 25, 80 };
static const u8 lbl_1_rodata_473A8[5] = { 3, 5, 7, 10, 0 };

#pragma fp_contract off
/* moves the cursor to the ball in the second part of the pitch */
void CpuBat_TrackWhileTaking(void) {
    if (!((f32)cpuBat->frame > 0.8f * (f32)cpuBat->frameTotal)) {
        if ((f32)cpuBat->frame > 0.4f * (f32)cpuBat->frameTotal) {
            CpuBat_SteerCursor(cpuBat->ballX, cpuBat->ballY);
        } else {
            CpuBat_SteerCursor(0.0f, 10.26739f);
        }
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* the batter is letting the pitch go: last chance to change its mind */
void CpuBat_UpdateTaking(void) {
    static const f32 byLevel[5] = { 0.1f, 0.3f, 0.5f, 0.7f, 0.9f };
    u32 level = match->batLevel;
    CpuBat728B94 *bat = cpuBat;
    Match728B94 *game = match;

    if (bat->checked == 1) {
        return;
    }
    if (bat->taking != 0) {
        if (bat->runner[0] < 2) {
            cpuBat->taking = 0;
        } else if (game->strikes == 1 && level >= 1 && Player_GetSwingTrait(game->batter) <= 0) {
            if (!(cpuBat->pitchZ > -88.21079f) || cpuBat->phase < 2) {
                cpuBat->padHeld |= 0x20;
                cpuBat->padPressed |= 0x20;
            }
        } else if (cpuBat->frame < 2 && level >= 1) {
            cpuBat->swingTimer = cpuBat->frame;
            cpuBat->choice = 0;
            cpuBat->guess = 1;
            cpuBat->powerSwing = 1;
            Bat_CalcCursorTilt();
            if (AtBatScene_Get() != 0) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
        }
    } else if (cpuBat->pitchOut == 0 && cpuBat->frame > 6) {
        if ((cpuBat->pitchFlags & 0x20) && Rand_TestChance(byLevel[level]) != 0) {
            cpuBat->choice = 0;
            cpuBat->guess = 1;
            cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
            if (AtBatScene_Get() != 0) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
            Bat_CalcCursorTilt();
            if (cpuBat->swingTimer < 0) {
                cpuBat->swingTimer = 0;
            }
        } else if (match->strikes == 2 && (Match_GetBattingDeficit() > -2 || match->pitcherState[0x10] > 3) && Match_IsSuccessMode() == 0 && level >= 1) {
            f32 marginX = 0.05f + (f32)cpuBat->reaction / 12.0f;
            f32 marginY = 0.05f + (f32)cpuBat->reaction / 12.0f;

            if (cpuBat->ballX > cpuBat->zoneLeft + marginX && cpuBat->ballX < cpuBat->zoneRight - marginX
                && cpuBat->ballY < cpuBat->zoneTop - marginY && cpuBat->ballY > cpuBat->zoneBottom - marginY) {
                CpuBat_SteerCursor(cpuBat->ballX, cpuBat->ballY);
                if (cpuBat->frame < 6 && Bat_IsBallInReach(cpuBat->ballX, cpuBat->ballY) != 0 && CpuBat_IsPitchOffZone() == 0) {
                    cpuBat->powerSwing = 0;
                    if (AtBatScene_Get() != 0) {
                        Bat_RefreshCursor(AtBatScene_Get());
                    }
                    Bat_CalcCursorTilt();
                    if (level == 4 || Rand_Range(9) < level) {
                        cpuBat->swingTimer = cpuBat->frame - 2;
                    } else {
                        cpuBat->swingTimer = cpuBat->frame - 1;
                    }
                    cpuBat->choice = 0;
                }
            }
        } else {
            CpuBat_TrackWhileTaking();
        }
    }
}
#pragma fp_contract reset
/* nothing calls it: only its constant is in the original */
static f32 RandomPart_72C7FC(s32 value) {
    return (f32)value / 65535.0f;
}

#pragma optimization_level 3
#pragma fp_contract off
/* the batter may recognise the pitch as it leaves the hand */
void CpuBat_RecognizeAtRelease(void) {
    static const u8 needed[5] = { 5, 3, 1, 0, 255 };
    static const f32 earlyByStrikes[3] = { 0.0f, 0.2f, 0.5f };
    static const f32 byLevel[5] = { 0.02f, 0.08f, 0.18f, 0.32f, 0.5f };
    static const f32 byStrikes[3] = { 0.5f, 0.8f, 1.0f };
    s32 need;
    u32 level = match->batLevel;
    s32 roll = Match_GetFieldingLead();
    u32 strikes = match->strikes;

    need = needed[level];
    if (roll >= (s8)need - 3) {
        f32 dist;
        f32 odds = 1.0f;
        f32 limit;

        odds *= earlyByStrikes[strikes];
        if (cpuBat->wantPower != 0) {
            odds *= 0.9f;
        }
        dist = Math_GetPointDistance(0.0f, 10.26739f, cpuBat->targetX, cpuBat->targetY);
        limit = 1.2f + 0.040000003f * (f32)Player_GetContact(match->batter);
        limit += 0.2f * (f32)(u32)Player_HasGoodEyeTrait(match->batter);
        if (dist < limit && Rand_TestChance(odds) != 0) {
            cpuBat->guess = cpuBat->pitchSlot;
            cpuBat->spotX = cpuBat->targetX;
            cpuBat->spotY = cpuBat->targetY;
        }
    }
    if (roll >= (s8)need) {
        f32 odds = 1.0f;

        odds *= byLevel[level];
        odds *= byStrikes[strikes];
        if (cpuBat->wantPower != 0) {
            odds *= 0.95f;
        }
        if (Player_HasGoodEyeTrait(match->batter) == 0) {
            odds *= 0.9f;
        }
        if (Rand_TestChance(odds) != 0) {
            cpuBat->guess = cpuBat->pitchSlot;
            cpuBat->spotX = cpuBat->targetX;
            cpuBat->spotY = cpuBat->targetY;
        }
    }
}
#pragma optimization_level reset
#pragma fp_contract reset



#pragma fp_contract on
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern u8 lbl_1_rodata_4743C[];
s32 CpuBat_RollSpotSlowPitch(void);
/* Tells whether the batter is one who looks for the long ball. */
s32 Bat_IsPowerBatter(void) {
    u16 v;
    if (Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F10))) {
        return 1;
    }
    v = *(u16 *)((u8 *)gAtBat[0] + 0x3768C);
    if (v >= 0x8C) {
        return 1;
    }
    if (v < 0x6E) {
        return 0;
    }
    if (Player_HasHitForAvgTrait(*(void **)(gMatch + 0x19F10)) || Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) == 2) {
        return 0;
    }
    return 1;
}

#pragma opt_propagation off
#pragma opt_propagation off
/* 1 when the batter swings, asked when its time comes */
s32 CpuBat_RollStartSwing(void) {
    static const u8 rates[3][4] = { { 50, 48, 45, 10 }, { 60, 58, 55, 30 }, { 99, 95, 92, 50 } };
    s32 swing = 0;
    s32 rate;

    if (SuccessMatch_IsSpecialNow() != 0) {
        rate = 80;
    } else {
        rate = rates[match->strikes][match->balls];
    }
    if (cpuBat->pitchFlags & 0x20) {
        rate += 80;
    }
    if (Rand_Percent(rate) != 0) {
        swing = 1;
    } else if ((u8)CpuBat_JudgesBall() == 0) {
        if (Rand_Percent(75) != 0) {
            swing = 1;
        }
    }
    if (cpuBat->pitchOut != 0 || (cpuBat->pitchKind == 1 && (cpuBat->ballX < -9.224999f || 9.224999f < cpuBat->ballX))) {
        swing = 0;
    }
    if (cpuBat->hitAndRun != 0) {
        swing = 1;
    }
    return swing;
}
#pragma opt_propagation reset
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation off
/* 1 when the batter goes on with the swing */
s32 CpuBat_RollKeepSwing(void) {
    static const u8 rates[3][4] = { { 90, 90, 70, 10 }, { 90, 90, 95, 30 }, { 99, 95, 92, 80 } };
    s32 swing = 0;
    s32 rate;

    if (SuccessMatch_IsSpecialNow() != 0) {
        rate = 80;
    } else {
        rate = rates[match->strikes][match->balls];
    }
    if (cpuBat->pitchFlags & 0x20) {
        rate += 80;
    }
    if (Rand_Percent(rate) != 0) {
        swing = 1;
    } else if ((u8)CpuBat_JudgesBall() == 0) {
        if (Rand_Percent(75) != 0) {
            swing = 1;
        }
    }
    if (cpuBat->pitchOut != 0 || (cpuBat->pitchKind == 1 && (cpuBat->ballX < -9.224999f || 9.224999f < cpuBat->ballX))) {
        swing = 0;
    }
    if (cpuBat->hitAndRun != 0) {
        swing = 1;
    }
    return swing;
}
#pragma opt_propagation reset
#pragma opt_propagation reset
/* Rolls whether the computer batter notices this frame what the pitch is doing. */
u8 CpuBat_RollNoticeBreak(void) {
    static const u8 byLevel[5] = { 8, 6, 4, 2, 1 };
    s32 v;
    if ((u8)CpuBat_RollSpotSlowPitch()) {
        return 1;
    }
    v = byLevel[gMatch[0x6D0]];
    if (Player_HasTwoStrikeWeaknessTrait(*(void **)(gMatch + 0x19F10)) && gMatch[0x1B] < 3 && gMatch[0x1A] == 2) {
        v += 2;
    }
    return Rand_Range(v) == 0;
}
#pragma fp_contract off
/* frames until the swing */
s8 CpuBat_CalcFramesToSwing(void) {
    static const u8 spread[5] = { 10, 8, 4, 2, 0 };
    static const u8 late[5] = { 10, 5, 2, 1, 0 };
    u32 level = match->batLevel;
    s32 total = cpuBat->frameTotal;
    s32 frame = cpuBat->frame;
    s32 now = frame + Pitch_GetInsideOutside();
    s32 wait = now - 10;
    f32 speed;

    wait += late[level];
    wait += Rand_Range(spread[level]);
    speed = Pitch_CalcSpeed(cpuBat->pitchKind);
    if (cpuBat->pitchFlags & 0x20) {
        wait += (s32)(0.5f + 10.0f / speed * (f32)total);
    } else if (cpuBat->pitchKind == 1) {
        if (speed >= 154.0f) {
            wait += Rand_Range(5);
        } else if (speed >= 150.0f) {
            wait += Rand_Range(4);
        } else if (speed >= 145.0f) {
            wait += Rand_Range(2);
        } else if (speed >= 140.0f) {
            wait += Rand_Range(1);
        }
    }
    return wait;
}
#pragma fp_contract reset
#pragma fp_contract off
/* the batter sees the pitch: guesses what it is and settles when and where to swing */
#pragma cplusplus on
#pragma opt_propagation off
/* In the middle of the flight, the computer batter may see that it is another pitch and change timing and aim. */
extern "C" s32 CpuBat_ReadPitch(void) {
    static const u8 takeOdds[3][3] = { { 100, 40, 10 }, { 50, 25, 5 }, { 20, 10, 0 } };
    static const f32 seenAt[5] = { -70.0f, -80.0f, -85.0f, -90.0f, -95.0f };
    static const u8 lateSpread[5] = { 10, 8, 4, 2, 0 };
    static const u8 late[5] = { 10, 9, 5, 3, 1 };
    static const u8 readOdds[5] = { 10, 50, 70, 80, 90 };
    static const u8 holdOdds[3] = { 50, 20, 0 };
    Match728B94 *game = match;
    CpuBat728B94 *bat = cpuBat;
    f32 dx = bat->ballX - bat->lastX;
    f32 dy = bat->ballY - bat->lastY;
    u32 level = game->batLevel;
    f32 limit;
    s32 swing;
    u8 eye;
    u8 kinds[13];
    u8 *p;
    u8 pick;
    s32 extra;
    s32 count;
    s32 i;

    if (game->leftPitcher != 0) {
        dx *= -1.0f;
    }
    if (bat->hitAndRun != 0) {
        return 0;
    }
    if (bat->seen != 0) {
        return 0;
    }
    if (level == 0) {
        return 0;
    }
    limit = seenAt[level];
    if (Player_HasSameDeliveryTrait(game->pitcher) == 0) {
        limit -= 20.0f;
    }
    if (cpuBat->pitchZ < limit) {
        cpuBat->lastX = cpuBat->ballX;
        cpuBat->lastY = cpuBat->ballY;
    } else {
        if (CpuBat_RollNoticeBreak() == 0) {
            return 0;
        }
        cpuBat->seen = 1;
        if ((cpuBat->guess != cpuBat->pitchSlot && Rand_Percent(readOdds[level]) != 0)
            || ((cpuBat->pitchFlags & 0x20) && Rand_Percent((s32)(1.15f * (f32)readOdds[level])) != 0)) {
            swing = 1;
        } else {
            swing = 0;
        }
        if (swing == 1 && cpuBat->checked == 0) {
            if (Player_GetPatienceTrait(match->batter) != 0) {
                if (Player_GetPatienceTrait(match->batter) > 0) {
                    eye = 2;
                } else {
                    eye = 0;
                }
            } else {
                eye = 1;
            }
            if ((cpuBat->pitchFlags & 0x20) || level > 1) {
                cpuBat->checked = 0;
            } else if (Rand_Percent(takeOdds[eye][match->strikes]) != 0) {
                swing = 0;
                cpuBat->choice = 2;
                cpuBat->checked = 1;
            } else {
                cpuBat->checked = 2;
                if (Rand_Percent(holdOdds[match->strikes]) != 0) {
                    swing = 0;
                }
            }
        }
        if (swing == 1) {
            if (cpuBat->pitchFlags & 0x20) {
                cpuBat->guess = 1;
                cpuBat->choice = 0;
                cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(4);
                cpuBat->swingTimer = extra + cpuBat->swingTimer - 2;
                if (cpuBat->swingTimer <= 0) {
                    cpuBat->swingTimer = 0;
                }
                cpuBat->aimX = cpuBat->ballX + Pitch_GetSlotBreakX(cpuBat->guess);
                cpuBat->aimY = cpuBat->ballY + Pitch_GetSlotBreakY(cpuBat->guess);
            } else if (Rand_Percent(readOdds[level]) != 0) {
                cpuBat->guess = cpuBat->pitchSlot;
                cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(lateSpread[level]);
                cpuBat->swingTimer = cpuBat->swingTimer + extra;
                cpuBat->aimX = cpuBat->ballX + Pitch_GetSlotBreakX(cpuBat->guess);
                cpuBat->aimY = cpuBat->ballY + Pitch_GetSlotBreakY(cpuBat->guess);
            } else if (dx || dy) {
                p = kinds;
                pick = 0;
                count = 0;
                for (i = 0; i < 13; i++) {
                    if (Pitch_GetStrength(i) != 0 && i != cpuBat->guess) {
                        *p++ = i;
                        count++;
                    }
                }
                if (count != 0) {
                    pick = kinds[Rand_Range(count - 1)];
                }
                cpuBat->guess = pick;
                cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(lateSpread[level]);
                cpuBat->swingTimer = cpuBat->swingTimer + extra;
                cpuBat->aimX = cpuBat->ballX + Pitch_GetSlotBreakX(cpuBat->guess);
                cpuBat->aimY = cpuBat->ballY + Pitch_GetSlotBreakY(cpuBat->guess);
            } else {
                if ((cpuBat->pitchFlags & 0x20) || (u8)CpuBat_RollSpotMovingPitch(dx, dy) != 0) {
                    cpuBat->guess = 1;
                    cpuBat->choice = 0;
                    cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
                    extra = Rand_Range(12);
                    cpuBat->swingTimer = extra + cpuBat->swingTimer - 6;
                    if (cpuBat->swingTimer <= 0) {
                        cpuBat->swingTimer = 0;
                    }
                    if (AtBatScene_Get() != 0) {
                        Bat_RefreshCursor(AtBatScene_Get());
                    }
                    Bat_CalcCursorTilt();
                } else {
                    cpuBat->swingTimer = CpuBat_CalcFramesToSwing();
                    extra = Rand_Range(lateSpread[level]);
                    {
                        u8 always = late[level];
                        s8 &timer = cpuBat->swingTimer;
                        timer = timer + extra + always;
                    }
                }
                cpuBat->aimX = cpuBat->ballX;
                cpuBat->aimY = cpuBat->ballY;
            }
            cpuBat->aimX += CpuBat_RollPitchReadError(cpuBat->guess);
            if (cpuBat->powerSwing != 0) {
                cpuBat->aimY += 2.0f * CpuBat_RollPitchReadError(cpuBat->guess);
            } else {
                cpuBat->aimY += CpuBat_RollPitchReadError(cpuBat->guess);
            }
            cpuBat->seen = 1;
        }
        cpuBat->lastX = cpuBat->ballX;
        cpuBat->lastY = cpuBat->ballY;
    }
    return 0;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma fp_contract reset
/* 1 when the batter pulls the bat back instead of bunting */
u8 CpuBat_ShouldPullBackBunt(void) {
    f32 left, right;

    if ((cpuBat->runner[0] | cpuBat->runner[1] | cpuBat->runner[2]) > 2) {
        return 0;
    }
    if (cpuBat->phase != 2) {
        return 0;
    }
    left = Pitch_GetZoneLeft() - 0.5f;
    right = 0.5f + Pitch_GetZoneRight();
    if (cpuBat->ballX < left || right < cpuBat->ballX || cpuBat->ballY > 16.21739f || 4.3173904f > cpuBat->ballY) {
        return 1;
    }
    if (match->infieldShift == 1 && Rand_Range(3) == 0) {
        return 1;
    }
    return 0;
}
/* turns the bat to the wanted side */
#define TILT_BAT() \
    if (cpuBat->buntTilt > cpuBat->buntAngle + 3) { \
        cpuBat->padHeld |= 8; \
    } else if (cpuBat->buntTilt < cpuBat->buntAngle - 3) { \
        cpuBat->padHeld |= 4; \
    }

/* the computer batter holds the bat for a bunt */
void CpuBat_HoldBunt(void) {
    if (cpuBat->choice == 0) {
        if (CpuBat_ShouldPullBackBunt() != 0) {
            cpuBat->choice = 2;
            return;
        }
        if ((u8)CpuBat_RollPushBunt() != 0) {
            cpuBat->powerSwing = 1;
            cpuBat->buntKind = 4;
            if (cpuBat->buntTilt > 0) {
                cpuBat->buntTilt = Rand_Range(8) + 6;
                cpuBat->buntAngle -= 10;
            } else {
                cpuBat->buntTilt = -6 - Rand_Range(8);
                cpuBat->buntAngle += 10;
            }
        }
        if (cpuBat->phase == 2) {
            if (cpuBat->buntKind == 1 && (u8)CpuBat_ChooseBluffBunt() != 0) {
                cpuBat->state = 12;
            }
            CpuBat_SteerCursor(cpuBat->cursorX, 0.3f + cpuBat->ballY);
            TILT_BAT();
        }
        cpuBat->padHeld |= 0x20;
        cpuBat->padPressed |= 0x20;
        if (cpuBat->frame == 10 - match->runLevel && (u8)CpuBat_JudgesBall() == 0) {
            cpuBat->padHeld |= 0xE00;
            cpuBat->padPressed |= 0xE00;
        }
        if (cpuBat->phase == 0) {
            if (Engine_GetFrameCount() % 180 == 0) {
                if (cpuBat->buntTilt > 0) {
                    cpuBat->buntTilt = -10 - Rand_Range(15);
                } else {
                    cpuBat->buntTilt = Rand_Range(15) + 10;
                }
            }
            TILT_BAT();
        }
    }
}





/* The computer batter bunts towards third base. */
void CpuBat_BuntToThird(void) {
    extern f32 Rand_AroundZero(f32);
    extern void CpuBat_HoldBunt(void);
    u8 *base = (u8 *)gAtBat[0];
    if (*(s32 *)(base + 0x37644) > 6) {
        *(s8 *)((u8 *)gAtBat[0] + 0x37957) = -0x20;
    } else if (*(s32 *)(base + 0x37644) == 6) {
        f32 f = Rand_AroundZero((f32)(6 - gMatch[0x6D0]));
        *(u8 *)((u8 *)gAtBat[0] + 0x37957) = (s32)(-30.0f + f);
    }
    CpuBat_HoldBunt();
}

/* The computer batter bunts towards first base. */
void CpuBat_BuntToFirst(void) {
    extern f32 Rand_AroundZero(f32);
    extern void CpuBat_HoldBunt(void);
    u8 *base = (u8 *)gAtBat[0];
    if (*(s32 *)(base + 0x37644) > 6) {
        *(u8 *)((u8 *)gAtBat[0] + 0x37957) = 0x20;
    } else if (*(s32 *)(base + 0x37644) == 6) {
        f32 f = Rand_AroundZero((f32)(6 - gMatch[0x6D0]));
        *(u8 *)((u8 *)gAtBat[0] + 0x37957) = (s32)(30.0f + f);
    }
    CpuBat_HoldBunt();
}

/* Tells whether the pitch is in its first frames, a few more on the hard levels. */
u8 CpuBat_IsPitchJustReleased(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 n = gMatch[0x6D0] * 2;
    return *(s32 *)(p + 0x37644) + n + 3 > *(s32 *)(p + 0x37648);
}

/* Counts how many slow curves and off-speed pitches the pitcher has. */
u8 CpuBat_CountSlowPitches(void) {
    u32 count = 0;
    s32 i;
    for (i = 1; i <= 12; i++) {
        u8 r = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), i);
        if ((u32)(r - 13) <= 2 || (u32)(r - 7) <= 1) {
            count++;
        }
    }
    return count;
}

extern u8 lbl_1_rodata_474B8[];
extern f32 Pitch_CalcSpeed(s32);
extern s32 Pitch_CalcFlightFrames(s32);
extern u8 CpuBat_CountSlowPitches(void);
#pragma dont_inline on
/* Rolls whether the computer batter sees at once a mistake pitch or one that comes slowly. */
s32 CpuBat_RollSpotSlowPitch(void) {
    static const u8 byLevel[5] = { 100, 27, 9, 3, 0 };
    if ((((u8 *)gAtBat[0])[0x37715] & 0x20) != 0
        && Rand_Range(byLevel[gMatch[0x6D0]]) == 0) {
        return 1;
    }
    Pitch_CalcSpeed(1);
    if (*(s32 *)((u8 *)gAtBat[0] + 0x37648) >= Pitch_CalcFlightFrames(1) && Rand_Range(CpuBat_CountSlowPitches()) == 0) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

extern const f32 lbl_1_rodata_47290;
/* The same roll as CpuBat_RollSpotSlowPitch, only if the ball has moved sideways and up or down. */
s32 CpuBat_RollSpotMovingPitch(f32 arg1, f32 arg2) {
    s32 ret = 0;
    if (0.0f != arg1 && 0.0f != arg2) {
        ret = CpuBat_RollSpotSlowPitch();
    }
    return ret;
}

/* Tells the machine's pitcher whether the batter is so much better than the next one that a walk is worth it. */
u8 CpuPitch_IsWalkWorthIt(void) {
    extern s32 Match_IsFullMatch(void);
    extern s8 Player_HasPowerHitterTrait(void *);
    extern s8 Player_HasHitForAvgTrait(void *);
    u16 v;

    if (!Match_IsFullMatch()) {
        return 0;
    }
    v = *(u16 *)((u8 *)gAtBat[0] + 0x3768C);
    if (v >= 0xA0 || (v >= 0x8C && Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F10)))
        || Player_HasHitForAvgTrait(*(void **)(gMatch + 0x19F10))) {
        if (Player_GetPower(*(void **)(gMatch + 0x19F28)) < 0x50
            && !Player_HasHitForAvgTrait(*(void **)(gMatch + 0x19F28))
            && !Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F28))) {
            return 1;
        }
    }
    return 0;
}

/* Tells which bases have a runner, as a sum: 1 first, 2 second, 4 third. */
u32 Bases_GetOccupiedMask(void) {
    u32 r = 0;
    if (*((u8 *)gAtBat[0] + 0x37770) != 0) {
        r |= 1;
    }
    if (*((u8 *)gAtBat[0] + 0x37771) != 0) {
        r |= 2;
    }
    if (*((u8 *)gAtBat[0] + 0x37772) != 0) {
        r |= 4;
    }
    return r;
}

/* Tells whether there is a runner on second or third. */
s32 Bases_HasScoringRunner(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 ret = 1;
    if (p[0x37771] == 0 && p[0x37772] == 0) {
        ret = 0;
    }
    return ret;
}

extern void (*gCpuPitchSteps[])(void);
extern void (*gCpuEasyPitchSteps[])(void);
#pragma dont_inline on
/* Tells whether this is the last inning that can be played, after which the match is a draw. */
u8 Match_IsLastPossibleInning(void) {
    return gMatch[0] == gMatch[0x28];
}
#pragma dont_inline reset
/* the computer places its fielders for the batter */
void CpuField_ChooseFormation(void) {
    s32 lead;

    if (match->fieldLevel != 0 && Match_IsPracticeMode() == 0) {
        lead = Match_GetBattingDeficit();
        cpuBat->outfieldShift = 0;
        if (lead < 4 && cpuBat->batPower < 110 && match->outs < 2 && cpuBat->runner[2] != 0) {
            cpuBat->infieldShift = 1;
        }
        if (cpuBat->batPower > 150 && Player_GetRunSpeed(match->batter) < 8 && cpuBat->runner[2] == 0) {
            cpuBat->infieldShift = 3;
        }
        if (cpuBat->batPower < 60) {
            cpuBat->outfieldShift = 1;
        }
        {
            CpuBat728B94 *bat = cpuBat;
            if (bat->batPower > 170 && bat->runner[1] == 0 && bat->runner[2] == 0) {
                bat->outfieldShift = 2;
            } else if (lead > 3 && bat->batPower > 170) {
                bat->outfieldShift = 2;
            }
        }
        if (cpuBat->outfieldShift == 2 && Trait_IsPullHitter() != 0) {
            if (match->leftBatter != 0) {
                cpuBat->outfieldShift = 4;
            } else {
                cpuBat->outfieldShift = 3;
            }
        }
        match->infieldShift = cpuBat->infieldShift;
        match->outfieldShift = cpuBat->outfieldShift;
        if (AtBatScene_Get() != 0) {
            AtBatScene_RefreshFormation(AtBatScene_Get());
        }
    }
}


s32 Match_IsHomeRunMode(void);

void (*gCpuBatterStates[14])(void) = {
    (void (*)(void))CpuBat_PrepareForPitch, (void (*)(void))CpuBat_WaitRelease, (void (*)(void))CpuBat_UpdateAim,
    (void (*)(void))CpuBat_WaitSwingMoment, (void (*)(void))CpuBat_UpdateSwingStart,
    (void (*)(void))CpuBat_UpdateSwing, (void (*)(void))CpuBat_UpdateDragBuntToThird,
    (void (*)(void))CpuBat_UpdateDragBuntToFirst, (void (*)(void))CpuBat_BuntToThird,
    (void (*)(void))CpuBat_BuntToFirst, (void (*)(void))fn_1_729878, (void (*)(void))fn_1_72989C,
    (void (*)(void))CpuBat_UpdateBluffBunt, 0
};
u8 lbl_1_bss_25988;
/* numbers that no code left in the file reads */
const f32 lbl_1_rodata_474C0 = 16.217390f;
const f32 lbl_1_rodata_474C4 = 4.3173905f;
const s32 lbl_1_rodata_474C8 = 9;
