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
extern s8 Player_GetHeavyBallTrait(void *);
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
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 x4C, x4E, x50, x52, x54; } SwingStats;
typedef struct { u8 x0; u8 pad1[0x17]; } BaseRunner;
typedef struct {
    u8 pad0[0x37568];
    u8 x37568;
    u8 pad37569[0x1C];
    u8 x37585;
    u8 pad37586[0x2];
    u8 x37588[3][5];
    u8 x37597;
    u8 pad37598[0xC];
    f32 x375A4;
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
    u8 x375D3;
    u8 x375D4;
    u8 pad375D5[0x13];
    f32 x375E8;
    f32 x375EC;
    f32 x375F0;
    f32 x375F4;
    f32 x375F8;
    f32 x375FC;
    f32 x37600;
    f32 x37604;
    f32 x37608;
    u8 pad3760C[0x24];
    f32 x37630;
    u8 pad37634[0xC];
    s32 x37640;
    s32 x37644;
    u8 pad37648[0x8];
    u8 x37650;
    u8 pad37651[0x1];
    u8 x37652;
    u8 pad37653[0x1];
    s32 x37654;
    u8 pad37658[0x4];
    f32 x3765C;
    f32 x37660;
    f32 x37664;
    f32 x37668;
    f32 x3766C;
    f32 x37670;
    u8 pad37674[0x4];
    s16 x37678;
    u8 x3767A;
    u8 pad3767B[0x1];
    u8 x3767C;
    u8 pad3767D[0x1];
    s16 x3767E;
    s16 x37680;
    s16 x37682;
    s16 x37684;
    u8 x37686;
    s8 x37687;
    u8 x37688;
    u8 x37689;
    u8 pad3768A[0x4];
    u8 x3768E;
    u8 pad3768F[0xD];
    f32 x3769C;
    f32 x376A0;
    f32 x376A4;
    u8 pad376A8[0x8];
    u8 x376B0;
    u8 x376B1;
    u8 x376B2;
    u8 x376B3;
    f32 x376B4;
    f32 x376B8;
    f32 x376BC;
    f32 x376C0;
    u8 x376C4;
    u8 pad376C5[0x2F];
    f32 x376F4;
    u8 pad376F8[0x18];
    u8 x37710;
    u8 x37711;
    u8 pad37712[0x2];
    u8 x37714;
    u8 x37715;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x18];
    u8 x37770[3];
    u8 pad37773[0x3];
    u8 x37776[3];
    u8 pad37779[0x3];
    u8 x3777C[3];
    u8 pad3777F[0x2D];
    u8 x377AC;
    u8 pad377AD[0x3];
    f32 x377B0;
    f32 x377B4;
    u8 pad377B8[0x8];
    u32 x377C0[4];
    u8 pad377D0[0x8];
    u32 x377D8;
    u32 x377DC;
          u8 pad377E0[0x74];
      u8 x37854;
      u8 pad37855[0xE];
      u8 x37863;
    u8 pad37864[0x6C];
    u8 x378D0[2][3][4][2];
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
    u8 x37C3E;
    u8 pad37C3F[0x8D];
    u8 x37CCC[4];
    u8 x37CD0;
    u8 x37CD1;
    u8 pad37CD2[0x7F2];
    SwingStats x384C4[2];
} PlayState;
typedef struct {
    u8 x0;
    u8 pad1[0x1];
    u8 x2;
    u8 x3;
    u8 pad4[0x14];
    u8 x18;
    u8 x19;
    u8 x1A;
    u8 x1B;
    u8 pad1C[0x1F];
    u8 x3B;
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
    TeamInput x3E0[2];
    u8 pad6C0[0x7];
    u8 x6C7;
    u8 pad6C8[0x3];
    u8 x6CB;
    s8 x6CC;
    u8 x6CD;
    u8 pad6CE[0x19822];
    u8* x19EF0[2];
          u8 pad19EF8[0x10];
      u8 x19F08;
      u8 pad19F09[0x7];
      u8* x19F10;
    s16* x19F14;
    u8 pad19F18[0x38];
    BaseRunner x19F50[3];
    u8 x19F98;
    u8 pad19F99[0x7];
    u8* x19FA0;
    u8 pad19FA4[0x8];
    s32 x19FAC;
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
    if (gameState->x6C7 != 0) {
        r = 1;
    } else if (playState->x377AC == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->x377AC == 2) {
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
    playState->x3767A = 2;
    playState->x37714 = 0;
    playState->x376B3 = 0;
    Sound_PlayForBatter(0x2002);
    gameState->x1A++;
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
extern s8 Player_GetHeavyBallTrait(void *);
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
/* Runs the present step of a match that is played quickly without being seen. */
void QuickPlay_RunStep(void) {
    s32 (*f)(void);
    ((u8 *)gAtBat[0])[0x375C7] = 1;
    if (gMatch[0x84] == 0xFF) {
        return;
    }
    gMatch[0x21] = 1;
    f = gQuickPlaySteps[*(u8 *)(((s32 *)gAtBat)[0] + 0x3756C)];
    f();
}
#pragma dont_inline reset

extern void Bases_RefreshRunnerMarks(void);
extern void AtBat_RefreshForPitch(void);
extern void QuickPlay_CopyView(void);
extern void QuickPlay_NextStep(void);
extern u32 Bases_GetMask(void);
extern void AtBat_ClearPlans(void);
extern void QuickPlay_MakeSubstitutions(void);
extern void Match_CloseResults(void);


/* Quick play: gets a half inning ready, with the changes the fielding team wants to make. */
void QuickPlay_StartHalfInning(void) {
    s32 computer;
    u8 mode;
    QuickPlay_ClearView();
    gameState->x3D4 = 0;
    AtBat_ResetPitcherSide();
    QuickPlay_ResetHalfInning();
    computer = gameState->x2 ? gameState->x9D == 0 : gameState->x9C == 0;
    mode = gameState->x0;
    if (mode > 1) {
        Decision_CheckStarterWin();
        gameState->x19EF0[0][0x885] = 0;
        if (!(u8)QuickPlay_IsUserFielding()) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdatePitcher();
                if (gameState->x4E == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
            if (gameState->x19EF0[1][0x885] != 0) {
                AtBat_RegisterPitcher();
                fn_1_73BEB4();
            }
        }
    } else if (mode == 1 && computer) {
        AtBat_SetUpStartingPitcher();
        AtBat_RegisterPitcher();
    }
    QuickPlay_NextStep();
}

/* Quick play: brings the next batter up and lets the machine make its changes. */
void QuickPlay_PrepareBatter(void) {
    *((u8 *)gAtBat[0] + 0x375C5) = gMatch[0x19F08];
    AtBat_ClearPlans();
    QuickPlay_MakeSubstitutions();
    QuickPlay_NextStep();
}

/* Quick play: gets the next pitch ready: runners, flight data and the copy the screen shows. */
void QuickPlay_PreparePitch(void) {
    Bases_RefreshRunnerMarks();
    AtBat_RefreshForPitch();
    QuickPlay_CopyView();
    QuickPlay_NextStep();
    gMatch[0x20] = Bases_GetMask();
}

void fn_1_18A72C_dummy(void);
void Pitch_CountThrown(void);
void PitchLog_AddQuickPitch(void);
void Pitch_CountInGrid(void *);
void QuickPlay_RollPitch(void);
static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
/* play state as the quick simulation of a plate appearance sees it */
typedef struct QuickPlay71EF50 {
    u8 pad0[0x37585];
    u8 contactQuality; /* 0x37585 */
    u8 pad37586[0x3759A - 0x37586];
    u8 onDeck[2]; /* 0x3759A */
    u8 pad3759C[0x375A4 - 0x3759C];
    f32 power; /* 0x375A4 */
    u8 pad375A8[0x375BA - 0x375A8];
    u16 play; /* 0x375BA, what happened */
    u8 pad375BC[0x375D3 - 0x375BC];
    u8 hitFlags; /* 0x375D3 */
    u8 pad375D4[0x375D7 - 0x375D4];
    u8 x375D7;
    u8 pad375D8[0x375F4 - 0x375D8];
    f32 velX; /* 0x375F4 */
    f32 velY;
    f32 velZ;
    f32 accX; /* 0x37600 */
    f32 accY;
    f32 accZ;
    u8 pad3760C[0x37648 - 0x3760C];
    s32 frameTotal; /* 0x37648 */
    u8 pad3764C[0x3765C - 0x3764C];
    f32 reachNormal; /* 0x3765C */
    u8 pad37660[4];
    f32 reachPower; /* 0x37664 */
    u8 pad37668[0x3767C - 0x37668];
    u8 powerSwing; /* 0x3767C */
    u8 pad3767D;
    s16 hitLift; /* 0x3767E */
    u8 pad37680[0x3768C - 0x37680];
    u16 batPower; /* 0x3768C */
    u8 pad3768E[0x376D0 - 0x3768E];
    f32 catchX; /* 0x376D0 */
    f32 catchY;
    u8 pad376D8[0x376F0 - 0x376D8];
    f32 topSpeed; /* 0x376F0 */
    f32 speed;
    u8 pad376F8[0x37710 - 0x376F8];
    u8 pitchSlot; /* 0x37710 */
    u8 pitchKind;
    u8 pad37712[0x37715 - 0x37712];
    u8 pitchFlags; /* 0x37715 */
    u8 pad37716[0x37750 - 0x37716];
    f32 ballX; /* 0x37750 */
    f32 ballY;
    u8 pad37758[0x37770 - 0x37758];
    u8 runner[3]; /* 0x37770 */
    u8 pad37773[0x37854 - 0x37773];
    u8 wantedType; /* 0x37854 */
    u8 pad37855[2];
    u8 pitchOut;
    u8 pad37858;
    u8 course; /* 0x37859 */
    u8 pad3785A[0x378B8 - 0x3785A];
    f32 targetX; /* 0x378B8 */
    f32 targetY;
} QuickPlay71EF50;
#define quickPlay (*(QuickPlay71EF50 **)gAtBat)

/* the match as the quick simulation sees it */
typedef struct Match71EF50 {
    u8 inning;
    u8 pad1[0x18 - 1];
    u8 leftBatter; /* 0x18 */
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x3B - 0x1D];
    u8 x3B;
    u8 pad3C[0x5C - 0x3C];
    u8 plays; /* 0x5C */
    u8 pad5D[0x88 - 0x5D];
    u8 x88;
    u8 pad89[0x3D4 - 0x89];
    u8 x3D4;
    u8 pad3D5[0x19EF0 - 0x3D5];
    u8 *orders; /* 0x19EF0 */
    u8 *team;
    u8 pad19EF8[0x19F0B - 0x19EF8];
    u8 battingOrder; /* 0x19F0B */
    u8 pad19F0C[4];
    void *batter; /* 0x19F10 */
    u8 pad19F14[4];
    u8 *batterState; /* 0x19F18 */
    u8 pad19F1C[0x19F58 - 0x19F1C];
    void *runner1; /* 0x19F58 */
    u8 pad19F5C[4];
    u8 *runnerStats; /* 0x19F60 */
    u8 pad19F64[0x19F70 - 0x19F64];
    void *runner2; /* 0x19F70 */
    u8 pad19F74[0x19FA0 - 0x19F74];
    void *pitcher; /* 0x19FA0 */
    u8 *pitcherState;
    u8 pad19FA8[4];
    u8 *pitcherStats; /* 0x19FAC */
    u8 pad19FB0[8];
    void *catcher; /* 0x19FB8 */
    u8 pad19FBC[4];
    u8 *catcherStats; /* 0x19FC0 */
} Match71EF50;
#define quickMatch (*(Match71EF50 **)&gMatch)

extern s8 Player_GetBuntTrait(void *);
extern s32 Match_GetBattingPlayer(void);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_GetFastballLifeTrait(void *);
extern s8 Player_HasOppositeFieldTrait(void *);
extern s8 Player_HasFirstPitchTrait(void *);
extern s8 Player_GetStealTacticTrait(void *);
extern s8 Player_GetPatienceTrait(void *);
extern s8 Player_GetThrowingTrait(void *);
extern u8 Player_HasHeadfirstSlideTrait(void *);
extern s32 Player_HasPivotManTrait(void *);
extern s32 Player_GetPositionFit(void *, u32);
extern s8 Player_GetCatcherTrait(void *);
extern u8 Player_GetErrorResistance(void *);
extern s32 fn_1_724460(void);
extern s32 QuickPlay_DecideSteal(void);
extern s32 QuickPlay_GetSwingEagerness(void);
extern s8 Player_HasAggressiveRunningTrait(void *);
extern s8 Player_GetBuntTacticTrait(void *);
extern s8 Player_GetQuickReleaseTrait(void *);
extern s8 Player_GetLuckTrait(void *);
extern s8 Player_HasGyroballTrait(void *);
extern s8 Player_GetStealingTrait(void *);
extern s32 Pitch_CalcFlightFrames(f32, u8);
extern s32 Bat_ApplyWeatherToSpeed(f32 *);
extern s32 QuickPlay_ApplyWeatherToPitch(f32 *);
extern s32 Bat_ApplyHotZoneToSpeed(f32 *);
extern f32 Math_CosDegrees(f32);
extern f32 Math_SinDegrees(f32);
extern s32 Trait_IsSprayHitterActive(void);
extern s32 Trait_IsPowerHitterActive(void);
extern s32 Trait_IsPullHitter(void);
extern void SuccessMatch_LimitQuickScore(void);
extern u8 Player_GetTrajectory(void *);
extern u8 Player_GetMainPosition(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetArmStrength(void *);
extern u8 Player_GetFielding(void *);
extern f32 Bat_RollQuickPlayAngle(f32 angle, f32 height, f32 gap, f32 reach);
extern void Bat_SetHitAngles(f32 turn, f32 lift);
extern void QuickPlay_ProtectOwnPitcher(void);
extern void QuickPlay_SetPitchQuality(void);
extern void QuickPlay_NextStep(void);
extern void QuickPlay_ApplyHitResult(void);
extern void CpuPitch_PrepareQuickPlay(void);
extern void CpuPitch_PickTarget(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern void Bases_RemoveRunner(u8);
extern void HitForecast_Resolve(void);
extern void HitForecast_PredictLanding(void);
extern void Ball_KeepStart(void);
extern s32 Match_GetBattingDeficit(void);
extern s32 abs(s32);

#pragma ppc_iro_level 1
/* quick play: chooses the pitch and where it goes */
void QuickPlay_ChoosePitch(void) {
    CpuPitch_PrepareQuickPlay();
    quickPlay->pitchSlot = quickPlay->wantedType;
    quickPlay->pitchKind = Player_GetPitchType(quickMatch->pitcher, quickPlay->pitchSlot);
    if (quickPlay->course == 0xFF) {
        f32 x;

        if (quickMatch->leftBatter != 0) {
            x = -10.25f;
        } else {
            x = 10.25f;
        }
        quickPlay->targetX = x;
        quickPlay->targetY = 20.21739f;
    } else {
        CpuPitch_PickTarget();
    }
    if (quickMatch->x88 == 1) {
        if (*(u16 *)(gMiniMatch + 0x1D0) == 4) {
            if (quickPlay->targetX > 0.0f) {
                quickPlay->targetX = Pitch_GetZoneRight();
            } else {
                quickPlay->targetX = Pitch_GetZoneLeft();
            }
        } else if (*(u16 *)(gMiniMatch + 0x1D0) == 3) {
            quickPlay->targetX *= 0.5f;
        }
    }
    quickPlay->catchX = quickPlay->ballX = quickPlay->targetX;
    quickPlay->catchY = quickPlay->ballY = quickPlay->targetY;
    QuickPlay_SetPitchQuality();
    QuickPlay_NextStep();
}
#pragma ppc_iro_level reset

#pragma push
#pragma ppc_iro_level 0
/* Quick play: counts the pitch, adds it to the lists and decides what comes of it. */
void QuickPlay_ThrowPitch(void) {
    *((u8 *)gAtBat[0] + 0x37CC8) = 1;
    Pitch_CountThrown();
    PitchLog_AddQuickPitch();
    Pitch_CountInGrid((u8 *)gAtBat[0] + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + ((BatterView71F0FC *)gAtBat[0])->batter[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 1);
    if ((gameState->x1A | gameState->x1B) == 0) {
        Pitch_CountInGrid((u8 *)gAtBat[0] + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + ((BatterView71F0FC *)gAtBat[0])->batter[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 0x17B);
        PitchLog_SetResult(0x8000);
    }
    QuickPlay_RollPitch();
}
#pragma pop
/* Quick play: closes the results and marks the match as finished. */
void QuickPlay_EndMatch(void) {
    Match_CloseResults();
    Match_SumErrors();
    gMatch[0x84] = 0xFF;
    *((u8 *)gAtBat[0] + 0x37CC8) = 1;
    QuickPlay_SetStep(7);
}

void fn_1_71F23C(void) {
}

extern void Decision_UpdateReliefWin(void);
extern void Match_KeepInningRuns(void);
extern void QuickPlay_ChangeSides(void);
/* Quick play: ends the half inning and changes sides. */
void QuickPlay_EndHalfInning(void) {
    gMatch[0x84] = gMatch[0];
    gMatch[0x85] = gMatch[2];
    Decision_UpdateReliefWin();
    Match_KeepInningRuns();
    QuickPlay_ChangeSides();
    gMiniMatch[0x1A3] = 0;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    QuickPlay_SetStep(0);
}

extern void Batter_CalcPowerAndContact(void);
extern void CpuSub_UpdateFielders(void);
extern void CpuSub_UpdatePinchHitter(void);
extern void CpuSub_UpdatePinchRunner(void);
extern s32 SuccessMatch_IsOwnPlayerBatting(void);
BOOL QuickPlay_IsUserBatting(void);
/* Quick play: before each batter the machine makes its changes: pitcher, fielders, pinch hitter and pinch runners. */
void QuickPlay_MakeSubstitutions(void) {
    extern void CpuSub_SetStep(s32);
    extern void Lineup_KeepPositions(void);

    CpuSub_SetStep(0);
    gameState->x4E = 0;
    Batter_CalcPowerAndContact();
    if (gMatch[0x51] == 0) {
        s32 computerBats = !(u8)QuickPlay_IsUserBatting();
        BOOL computerFields = (u8)QuickPlay_IsUserFielding() == 0;
        if (computerFields) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdatePitcher();
                if (gameState->x4E == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (computerFields) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdateFielders();
                if (gameState->x4E == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (gameState->x19EF0[1][0x885] != 0) {
            AtBat_RegisterPitcher();
            fn_1_73BEB4();
        }
        if (computerBats && !SuccessMatch_IsOwnPlayerBatting()) {
            u32 i;
            for (i = 0; i < 2; i++) {
                CpuSub_UpdatePinchHitter();
                if (gameState->x4E == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (computerBats) {
            u32 i;
            for (i = 0; i < 4; i++) {
                CpuSub_UpdatePinchRunner();
                if (gameState->x4E == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
    }
    Batter_CalcPowerAndContact();
    playState->x37CD1 = 0;
    playState->x37CD0 = gameState->x19F98;
    SuccessMatch_MarkOwnCharge(playState->x37CCC, 1);
    *(s32 *)playState->x37CCC = gameState->x19FAC;
    Lineup_KeepPositions();
}

#pragma dont_inline on
/* Writes the runs of the half inning on the batting team's line of the scoreboard. */
void Match_KeepInningRuns(void) {
    u8 *arr = *(u8 **)(gMatch + 0x19EF0);
    *(arr + gMatch[0] + 0x81B) = gMatch[0x1D];
    gMatch[0x1D] = 0;
}
#pragma dont_inline reset

/* When a match ends, works out the winner, the winning and losing pitchers, the errors and the best player. */
void Match_CloseResults(void) {
    Match_KeepInningRuns();
    if (gMatch[2] == 0) {
        gMatch[0x5E] = 2;
    } else if (gMatch[0x1C] < 3) {
        gMatch[0x5E] = 1;
    } else {
        gMatch[0x5E] = 0;
    }
    Match_NoteWinner();
    Decision_Finish();
    Match_SumErrors();
    Match_PickHeroes();
    gMatch[0x85] = gMatch[2];
    QuickPlay_SetStep(5);
}

/* Quick play: after an out, sees whether the match or the half inning is over. */
void QuickPlay_CheckHalfInningEnd(void) {
    if (Match_IsOver()) {
        QuickPlay_SetStep(5);
    } else if (gMatch[0x1C] >= 3) {
        QuickPlay_SetStep(6);
    }
}

extern void Match_AssignSides(void);
extern void Match_RefreshFielders(void);
extern void Bases_Clear(void);
extern void Match_ApplyPlaySettings(void);
extern void Match_ResetCount(void);
extern void Match_NoteWinner(void);
extern void Decision_Finish(void);
extern void Match_SumErrors(void);
extern void Match_PickHeroes(void);
/* Quick play: sets which team bats, empties the bases and puts balls, strikes and outs at zero. */
void QuickPlay_ResetHalfInning(void) {
    Match_AssignSides();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    Match_ResetCount();
}

/* Quick play: the other team comes to bat; after the bottom half a new inning starts. */
void QuickPlay_ChangeSides(void) {
    s32 i;

    gameState->x2 ^= 1;
    if (gameState->x2 == 0) {
        gameState->x0++;
        if (Match_IsSuccessMode()) {
            if (gMiniMatch[0xCA1] != 0) {
                if (gMiniMatch[0xCA0] + 1 < gameState->x0) {
                    gMiniMatch[0xCA1] = 0;
                    gMiniMatch[0xCA0] = 0xFF;
                }
            } else {
                gMiniMatch[0xCA1] = 0;
                gMiniMatch[0xCA0] = 0xFF;
            }
        }
    }
    gMatch[0x5B] = 0;
    Match_AssignSides();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    Match_ResetCount();
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
    if (!(u8)QuickPlay_IsUserFielding()) {
        u32 j;
        gameState->x4E = 0;
        for (j = 0; j < 10; j++) {
            CpuSub_UpdatePitcher();
            if (gameState->x4E == 0) {
                break;
            }
            QuickPlay_ApplySubstitution();
        }
        if (gameState->x19EF0[1][0x885] != 0) {
            AtBat_RegisterPitcher();
            fn_1_73BEB4();
        }
    }
}

extern void SuccessMatch_ChangeOwnOutCount(s32, s32);
extern void SuccessMatch_CountOwnOut(void);
extern void Pitcher_CountOut(void);
extern void *Announcer_Get(void);
extern void Announcer_CallOuts(void *);
extern void Match_NextBatter(void);
/* Quick play: adds an out. */
void QuickPlay_AddOut(void) {
    gMatch[0x1C]++;
    SuccessMatch_ChangeOwnOutCount(1, 0xFF);
    SuccessMatch_CountOwnOut();
    gMatch[0x5C]++;
    Pitcher_CountOut();
    if (Announcer_Get() != 0) {
        Announcer_CallOuts(Announcer_Get());
    }
}

/* Quick play: gives a fielder the putout. */
void QuickPlay_CreditPutout(u32 arg0) {
    u32 idx = arg0 - 1;
    s32 off = (arg0 >= 7) ? 6 : (s32)idx;
    Stats_AddOne(*(u8 **)(gMatch + 0x19FA8 + idx * 0x18) + off + 0x1C);
    Stats_AddOne(*(u8 **)(gMatch + 0x19FA8 + idx * 0x18) + 0x18);
}

/* Quick play: gives a fielder the assist of an out. */
void QuickPlay_CreditAssist(u32 arg0) {
    u32 idx = arg0 - 1;
    s32 off = (arg0 >= 7) ? 6 : (s32)idx;
    Stats_AddOne(*(u8 **)(gMatch + 0x19FA8 + idx * 0x18) + off + 0x1C);
    Stats_AddOne(*(u8 **)(gMatch + 0x19FA8 + idx * 0x18) + 0x19);
}

/* Quick play: the plate appearance is over; brings the next batter, or ends the match. */
void QuickPlay_NextBatter(void) {
    ((u8 *)gAtBat[0])[0x37CC4] = gMatch[0x3E];
    Match_NextBatter();
    gMatch[0x1B] = 0;
    gMatch[0x1A] = 0;
    if (Match_IsOver() != 0) {
        QuickPlay_SetStep(5);
    } else {
        gMatch[0x86] = 1;
        QuickPlay_SetStep(1);
    }
}

#pragma dont_inline on
/* Finds which place of the batting order a player has. */
s32 Lineup_FindSlot(u32 arg0, u8 *arg1) {
    s32 ret = -1;
    s32 i;
    u32 n = 9 + (gMatch[0x29] != 0);
    for (i = 0; i < n; arg1 += 6, i++) {
        if (arg0 == arg1[8]) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* Quick play: carries out the change the machine has decided. */
void QuickPlay_ApplySubstitution(void) {
    gQuickPlaySubstitutions[gMatch[0x4E]]();
}

void fn_1_71FA00(void) {
}

/* Quick play: brings a new pitcher in. */
void QuickPlay_ChangePitcher(void) {
    Lineup_BringInFielder(gMatch[0x4F], gMatch[0x50]);
    gMatch[0x4E] = 0;
    gMatch[0x51] = 0;
}

/* Quick play: a pinch hitter comes in for the batter. */
void QuickPlay_SendPinchHitter(void) {
    Lineup_BringInPinchHitter(gMatch[0x4F], gMatch[0x50]);
    ((u8 *)gAtBat[0])[0x375C5] = gMatch[0x19F08];
    gMatch[0x4E] = 0;
    gMatch[0x51] = 0;
}

#pragma dont_inline reset
extern s32 Lineup_FindSlot(u32, u8 *);
extern void Lineup_BringInPinchRunner(u32, u32);
extern void Lineup_AddAppearance(u8, u8, u8);
/* Quick play: a pinch runner comes in for a runner on base. */
void QuickPlay_SendPinchRunner(void) {
    s32 idx = gMatch[0x50] * 0x18;
    u8 a = gMatch[0x4F];
    s32 r = Lineup_FindSlot(gMatch[0x19F38 + idx], *(u8 **)(gMatch + 0x19EF0));
    gMatch[0x19F38 + idx] = *(*(u8 **)(gMatch + 0x19EF0) + a * 6 + 8);
    Lineup_BringInPinchRunner(a, r);
    gMatch[0x4E] = 0;
    gMatch[0x51] = 0;
}

/* Quick play: brings a new fielder in. */
void QuickPlay_ChangeFielder(void) {
    Lineup_BringInFielder(gMatch[0x4F], gMatch[0x50]);
    gMatch[0x4E] = 0;
    gMatch[0x51] = 0;
}

extern void Lineup_SwapPositions(u8, u8);
/* Quick play: two fielders change places. */
void QuickPlay_SwapFielders(void) {
    Lineup_SwapPositions(gMatch[0x4F], gMatch[0x50]);
    gMatch[0x4E] = 0;
    gMatch[0x51] = 0;
}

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
/* Puts a bench player in the place of a player in the field. */
void Lineup_BringInFielder(u32 arg0, u32 arg1) {
    LineupTeam *team = *(LineupTeam **)(gMatch + 0x19EF4);
    LineupSlot *slots = team->slots;
    LineupPlayer *players = team->players;
    slots[arg1].flags |= 1;
    swapLineupSlots(&slots[arg1], &slots[arg0]);
    applyLineupSlot(players, &slots[arg1], arg1);
}
#pragma use_lmw_stmw reset

/* Two players of the fielding team exchange their positions. */
void Lineup_SwapPositions(u8 arg0, u8 arg1) {
    u8 *base = *(u8 **)(gMatch + 0x19EF4) + 7;
    u8 *e1 = base + arg1 * 6;
    u8 *e0 = base + arg0 * 6;
    u8 *p1 = e1 + 2;
    u8 *p0 = e0 + 2;
    Memory_SwapBytes(p0, p1);
    Match_RefreshFielders();
    if (*p1 == 1 || *p0 == 1) {
        (*(u8 **)(gMatch + 0x19EF4))[0x885] = 1;
    }
}

extern void Lineup_AddAppearance(u8, u8, u8);
/* Puts a pinch hitter in the batting order in place of another player. */
void Lineup_BringInPinchHitter(u32 arg0, u32 arg1) {
    u8 *p1;
    u8 *p0;
    u8 *players;
    u32 off0 = arg0 * 6;
    u32 off1 = arg1 * 6;
    u8 *team = *(u8 **)(gMatch + 0x19EF0);
    u8 *entries = team + 7;
    players = team + 0xF8;
    p1 = entries + off1;
    *p1 |= 1;
    p0 = entries + off0;
    Memory_SwapBytes(p1, p0);
    Memory_SwapBytes(++p1, p0 + 1);
    Match_RefreshFielders();
    Lineup_AddAppearance(Match_GetBattingPlayer(), arg1, *p1);
    (*(u8 **)(players + *p1 * 0x2C + 0x14))[0x36] = 0xB;
    (*(u8 **)(players + *p1 * 0x2C + 0x14))[0x37] = 0xB;
}

/* Puts a pinch runner in the batting order in place of another player. */
void Lineup_BringInPinchRunner(u32 arg0, u32 arg1) {
    u8 *p1;
    u8 *p0;
    u8 *players;
    u32 off0 = arg0 * 6;
    u32 off1 = arg1 * 6;
    u8 *team = *(u8 **)(gMatch + 0x19EF0);
    u8 *entries = team + 7;
    players = team + 0xF8;
    p1 = entries + off1;
    *p1 |= 1;
    p0 = entries + off0;
    Memory_SwapBytes(p1, p0);
    Memory_SwapBytes(++p1, p0 + 1);
    Match_RefreshFielders();
    Bases_RefreshRunners();
    Lineup_AddAppearance(Match_GetBattingPlayer(), arg1, *p1);
    (*(u8 **)(players + *p1 * 0x2C + 0x14))[0x36] = 0xC;
    (*(u8 **)(players + *p1 * 0x2C + 0x14))[0x37] = 0xC;
}

/* Quick play: tells how hard to hit a breaking pitch is, by its type and how good the pitcher's one is. */
f32 QuickPlay_GetBreakingPitchValue(u8 arg0, s32 arg1) {
    static const f32 byCount[29][8] = {
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 3.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 3.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 10.0f },
        { 1.3f, 2.6f, 3.9f, 5.2f, 6.5f, 7.8f, 9.1f, 10.4f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.4f, 2.8f, 4.2f, 5.6f, 7.0f, 8.4f, 9.8f, 11.2f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 10.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 2.0f, 3.0f, 5.0f, 6.0f, 8.0f, 10.0f, 12.0f },
        { 2.0f, 3.0f, 5.0f, 7.0f, 9.0f, 11.0f, 13.0f, 15.0f },
        { 1.0f, 2.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.4f, 2.8f, 4.2f, 5.6f, 7.0f, 8.4f, 9.8f, 11.2f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 9.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.0f, 2.0f, 3.0f, 5.0f, 6.0f, 8.0f, 9.0f, 10.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 9.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
    };
    if (arg1 != 0) {
        return *(f32 *)((u8 *)byCount + arg0 * 0x20 + (arg1 - 1) * 4);
    }
    return 0.0f;
}

/* Tells whether the pitcher is a slow one who lives on his breaking balls. */
s32 QuickPlay_IsSoftTosser() {
    extern s32 Trait_IsBreakingPitcher(void);
    u8 *base = (u8 *)gAtBat[0];
    u8 m;
    s32 i;
    if (*(f32 *)(base + 0x376F0) > 126.0f) {
        return 0;
    }
    m = 0;
    for (i = 0; i < 13; i++) {
        u8 v = base[0x376E0];
        if (m < v) {
            m = v;
        }
        base++;
    }
    if (m >= 6 && Trait_IsBreakingPitcher() != 0) {
        return 1;
    }
    return 0;
}

/* Quick play: the straight ball of a slow breaking-ball pitcher is much harder to hit. */
f32 QuickPlay_GetSlowFastballBonus(u32 arg0) {
    f32 f = 0.0f;
    if (arg0 != 1) {
        return f;
    }
    if (QuickPlay_IsSoftTosser() != 0) {
        f += 10.0f;
    }
    return f;
}

extern s32 Trait_IsGoodBreakActive(void);
extern s32 Trait_IsPoorBreakActive(void);
extern s32 Trait_IsFastballPitcher(void);
extern s32 Trait_IsGoodFastballActive(void);
extern s32 Trait_IsPoorFastballActive(void);
extern int Trait_IsGyroballActive(void);
extern int Trait_IsDrKActive(void);
extern int Trait_IsIntimidatingPitcherActive(void);
/* Quick play: works out how hard a pitch is to hit, by type, speed, abilities and form of the pitcher. */
u8 QuickPlay_CalcPitchQuality(void) {
    extern s32 Trait_IsBreakingPitcher(void);
    extern int Rand_TestPerMille(int);
    extern s8 QuickPlay_GetPitcherFormBonus(void);
    u8 zone = playState->x37854;
    u8 type = Player_GetPitchType(gameState->x19FA0, zone);
    f32 level;

    if (type > 1) {
        level = QuickPlay_GetBreakingPitchValue(type, batterSlots->zoneCount[zone]);
        if (Trait_IsGoodBreakActive()) {
            level += 1.0f;
        } else if (Trait_IsPoorBreakActive()) {
            level -= 1.0f;
        }
        if (Trait_IsFastballPitcher()) {
            level -= 1.0f;
        } else if (Trait_IsBreakingPitcher()) {
            level += 1.0f;
        }
    } else {
        f32 speed = *(f32 *)((u8 *)gAtBat[0] + 0x376F0);
        if (speed < 135.0f) {
            level = 1.0f;
        } else {
            level = 1.0f + (speed - 131.0f) / 3.0f;
        }
        if (Trait_IsFastballPitcher()) {
            level += 1.0f;
        } else if (Trait_IsBreakingPitcher()) {
            level -= 1.0f;
        }
        if (Trait_IsGoodFastballActive()) {
            level += 1.0f;
        } else if (Trait_IsPoorFastballActive()) {
            level -= 1.0f;
        }
        if (Trait_IsGyroballActive()) {
            level += 1.0f;
        }
    }
    if (Trait_IsBattlerActive()) {
        level += 1.0f;
    }
    if (Trait_IsDrKActive() && Rand_TestPerMille(400)) {
        level += 1.0f;
    }
    if (Trait_IsIntimidatingPitcherActive()) {
        level += 2.0f;
    }
    level += QuickPlay_GetSlowFastballBonus(type);
    level += QuickPlay_GetPitcherFormBonus();
    if (level < 1.0f) {
        level = 1.0f;
    }
    return level;
}

extern s8 Player_HasWildTrait(void *);
/* With three balls a careful pitcher may give up the strike zone. */
static inline BOOL avoidsWalk(void) {
    return gameState->x1B == 3 && Player_HasWildTrait(gameState->x19FA0);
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
/* Quick play: keeps how hard the pitch is to hit; a mistake pitch is worth nothing. */
void QuickPlay_SetPitchQuality(void) {
    u8 res;
    void *Pitch_RollDelivery(void);
    Pitch_RollDelivery();
    if ((*((u8 *)gAtBat[0] + 0x37715) & 0x20) != 0) {
        res = 0;
    } else {
        s32 v = QuickPlay_CalcPitchQuality();
        if (**(s16 **)(gMatch + 0x19FA4) < -0x32) {
            v -= 2;
        }
        if (*(f32 *)((u8 *)gAtBat[0] + 0x376F4) < 130.0f && v == 8) {
            v = 7;
        }
        res = Math_ClampInt(1, v, 0x10);
    }
    *((u8 *)gAtBat[0] + 0x3785B) = res;
}

/* Decides the result of a pitch when the at-bat is played quickly without being seen. */
void QuickPlay_RollPitch(void) {
    extern u8 QuickPlay_TryBunt(void);
    extern s8 QuickPlay_RollSwing(void);
    extern s8 Player_GetSwingTrait(void *);
    extern s32 SuccessMatch_IsAnyNow();
    extern s32 QuickPlay_RollGuessEscape(void);
    extern void CpuBat_GuessPitch(void);
    extern void QuickPlay_AddBall(void);
    extern void QuickPlay_AddStrike(void);
    extern void QuickPlay_ResolveBallSwing(void);
    extern void QuickPlay_ResolveGuessedSwing(void);
    extern void QuickPlay_ResolveStrikeSwing(void);
    s32 speed;
    s32 limit;
    BOOL strike;

    if (QuickPlay_TryBunt()) {
        return;
    }
    speed = *(f32 *)((u8 *)gAtBat[0] + 0x376F8);
    if (QuickPlay_IsSoftTosser()) {
        speed += 100;
    }
    strike = throwsStrike(speed);
    if (QuickPlay_RollSwing() == 0) {
        if (strike) {
            QuickPlay_AddBall();
        } else {
            QuickPlay_AddStrike();
        }
    } else if (strike) {
        s8 eye = Player_GetSwingTrait(gameState->x19F10);
        if (Rand_Range(8) < eye + 2) {
            QuickPlay_AddStrike();
        } else {
            QuickPlay_ResolveBallSwing();
        }
    } else if ((playState->x37715 & 0x22) && !SuccessMatch_IsAnyNow()) {
        if ((Rand_Range(1) == 0 && Player_GetSafePitchTrait((s32)gameState->x19FA0) < 0) || Rand_Range(3) == 0) {
            QuickPlay_ResolveGuessedSwing();
        } else {
            QuickPlay_ResolveBallSwing();
        }
    } else {
        CpuBat_GuessPitch();
        limit = Match_IsSuccessMode() ? 170 : 105;
        if (*((u8 *)gAtBat[0] + 0x37950) == *((u8 *)gAtBat[0] + 0x37710) && !(u8)QuickPlay_RollGuessEscape()) {
            QuickPlay_ResolveGuessedSwing();
        } else if (Pitch_IsTakenStrike() == 0 || Rand_Range(600) > speed + limit) {
            QuickPlay_ResolveBallSwing();
        } else {
            QuickPlay_ResolveStrikeSwing();
        }
    }
}

extern s32 Match_IsSuccessMode();
extern s32 Rand_Range();
/* Quick play: rolls how well the batter meets the ball, his contact against the quality of the pitch. */
u8 QuickPlay_RollContact(void) {
    s8 level;
    s8 roll;
    s32 step;
    s32 weight;

    if (Match_IsSuccessMode()) {
        step = 24;
        weight = 5;
    } else {
        step = 30;
        weight = 8;
    }
    level = *((s8 *)gAtBat[0] + 0x37658) / step + 4;
    roll = Rand_Range(15);
    level = level + (roll - weight * *((s8 *)gAtBat[0] + 0x3785B) / 4);
    if (level > 15) {
        level = 15;
    }
    if (level < 0) {
        level = 0;
    }
    return level;
}

/* Quick play: the batter swings at a good strike of a fresh pitcher: strike, foul or ball in play. */
void QuickPlay_ResolveStrikeSwing(void) {
    gQuickPlayStrikeSwings[QuickPlay_RollContact()]();
}

/* Quick play: the batter goes for a pitch outside the zone or a poor one: foul, strike, ball let go or ball in
   play. */
void QuickPlay_ResolveBallSwing(void) {
    gQuickPlayBallSwings[QuickPlay_RollContact()]();
}

/* Quick play: the batter guessed the pitch, so he hits it better. */
void QuickPlay_ResolveGuessedSwing(void) {
    extern s32 SuccessMatch_IsAnyNow();
    extern void QuickPlay_AddBall(void);
    s32 index;
    s32 level;
    s32 divisor;
    s32 step;
    s32 start;

    if (Pitch_IsTakenStrike() == 0) {
        QuickPlay_AddBall();
    } else {
        if (Match_IsSuccessMode()) {
            step = 15;
            start = 4;
            divisor = 2;
        } else {
            step = 30;
            start = 2;
            divisor = 4;
        }
        level = start + *((u8 *)gAtBat[0] + 0x37658) / step;
        if (Player_HasToughOutTrait(gameState->x19F10)) {
            level++;
        }
        index = level + (Rand_Range(20) - *((u8 *)gAtBat[0] + 0x3785B) / divisor);
        if (SuccessMatch_IsAnyNow()) {
            index--;
        }
        if (QuickPlay_IsSoftTosser()) {
            u8 zone = *((u8 *)gAtBat[0] + 0x37854);
            if (Player_GetPitchType(gameState->x19FA0, zone) == 0x11 && batterSlots->zoneCount[zone] > 5) {
                index -= 4;
            }
        }
        if (index > 17) {
            index = index > 17;
        } else if (index < 0) {
            index = 0;
        }
        gQuickPlayGuessedSwings[index]();
    }
}

void QuickPlay_WalkBatter(void);
u8 QuickPlay_RollMissedPitch(void);
void QuickPlay_TrySteal(void);
s32 Bases_CountOccupied(void);
void Bases_AdvanceRunners(void);
/* Adds a ball to the count in a quickly played at-bat. */
void QuickPlay_AddBall(void) {
    *((u8 *)gAtBat[0] + 0x37CC4) = 0x8B;
    (*(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 6))++;
    gMatch[0x1B]++;
    if (gMatch[0x1B] >= 4) {
        QuickPlay_WalkBatter();
    } else {
        QuickPlay_SetStep(2);
        PitchLog_SetResult(0x89);
        if (Bases_CountOccupied() > 0) {
            if (QuickPlay_RollMissedPitch() != 0) {
                u8 old = (*(u8 **)(gMatch + 0x19F18))[0xB];
                Bases_AdvanceRunners();
                (*(u8 **)(gMatch + 0x19F18))[0xB] = old;
                if (Match_IsOver() != 0) {
                    QuickPlay_SetStep(5);
                }
            } else {
                QuickPlay_TrySteal();
            }
        }
    }
}

/* Quick play: rolls whether the pitch gets past the catcher with runners on. */
u8 QuickPlay_RollMissedPitch(void) {
    extern u8 fn_1_32BF90(void *, s32);
    s32 chance = 20;
    s32 skill;
    s32 roll;
    u8 zone = playState->x37710;

    if (zone == 4 || zone == 10) {
        chance = Pitch_GetStrength(zone) * 3;
    }
    if (playState->x37715 & 2) {
        chance += 30;
    }
    if (chance <= 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19FB8)) == 2) {
        skill = -(Player_GetFielding(*(void **)(gMatch + 0x19FB8)) * 3);
    } else if (fn_1_32BF90(*(void **)(gMatch + 0x19FB8), 0) == 2
               || fn_1_32BF90(*(void **)(gMatch + 0x19FB8), 1) == 2) {
        skill = -Player_GetFielding(*(void **)(gMatch + 0x19FB8));
    } else {
        skill = 20;
    }
    roll = Rand_Range(2000);
    if (chance + skill > roll >> 1) {
        gameState->x3B = 6;
        return 1;
    }
    if (chance > roll) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x13);
        return 1;
    }
    return 0;
}

extern u8 Player_GetControl(s32);
extern s32 Ability_GetLetter(s32, u32);
extern int Rand_TestPerMille(int);
/* Quick play: rolls whether a walk is in fact a batter hit by the pitch, by the pitcher's control. */
int QuickPlay_RollHitByPitch(void) {
    int ret = 0;
    u8 v = Player_GetControl(*(s32 *)(gMatch + 0x19FA0));
    switch ((u8)Ability_GetLetter(3, v)) {
    case 0:
        if (Rand_TestPerMille(0x14) != 0) ret = 1;
        break;
    case 1:
        if (Rand_TestPerMille(0x28) != 0) ret = 1;
        break;
    case 2:
        if (Rand_TestPerMille(0x3c) != 0) ret = 1;
        break;
    case 3:
        if (Rand_TestPerMille(0x50) != 0) ret = 1;
        break;
    case 4:
        if (Rand_TestPerMille(0x64) != 0) ret = 1;
        break;
    case 5:
        if (Rand_TestPerMille(0x78) != 0) ret = 1;
        break;
    case 6:
        if (Rand_TestPerMille(0x96) != 0) ret = 1;
        break;
    }
    return ret;
}

/* Quick play: gives the batter first base, by four balls or by a hit by pitch. */
void QuickPlay_WalkBatter(void) {
    extern s32 Bases_CountOccupied(void);
    extern void Match_LogResult(void *, void *);
    extern void Bases_AdvanceForced(void);

    gameState->x1B = 0;
    gameState->x1A = 0;
    playState->x37CD0 = *((u8 *)playState + 0x375C6);
    SuccessMatch_MarkOwnCharge(playState->x37CCC, 1);
    *(s32 *)playState->x37CCC = *(s32 *)((u8 *)playState + 0x375E4);
    if (QuickPlay_RollHitByPitch() != 0) {
        if (Bases_CountOccupied() == 3) {
            Match_LogResult((void *)0x20, (void *)1);
        } else {
            Match_LogResult((void *)0x20, (void *)0);
        }
        (*(u16 *)(*(u8 **)((u8 *)gameState + 0x19FAC) + 6))++;
    } else {
        if (Bases_CountOccupied() == 3) {
            Match_LogResult((void *)0x1F, (void *)1);
        } else {
            Match_LogResult((void *)0x1F, (void *)0);
        }
    }
    Bases_AdvanceForced();
    QuickPlay_NextBatter();
}

/* Quick play: rolls whether a strike was a swing and miss or a pitch looked at, by the batter's contact. */
s32 QuickPlay_RollSwingingStrike(void) {
    s32 r = 0;
    s8 v;
    gMiniMatch[0x28] = r;
    v = *((u8 *)gAtBat[0] + 0x37658);
    if (Rand_Range(0x7D) > v) {
        r = 1;
        gMiniMatch[0x28] = r;
    }
    return r;
}

/* Adds a strike to the count in a quickly played at-bat. */
void QuickPlay_AddStrike(void) {
    extern void Match_LogResult(void *, void *);

    gameState->x1A++;
    *((u8 *)gAtBat[0] + 0x37CC4) = 0x8C;
    if (gameState->x1A < 3) {
        if ((u8)QuickPlay_RollSwingingStrike()) {
            Pitch_CountInGrid((u8 *)gAtBat[0]
                        + (fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41])
                           + batterRecordOffset((u8 *)gAtBat[0] + 0x3864A, fn_1_18A72C()))
                        + 0x2F5);
            PitchLog_SetResult(0x8A);
        } else {
            PitchLog_SetResult(0x89);
        }
        QuickPlay_SetStep(2);
        if (Bases_CountOccupied() > 0) {
            QuickPlay_TrySteal();
        }
    } else {
        gameState->x1B = 0;
        gameState->x1A = 0;
        if ((u8)QuickPlay_RollSwingingStrike()) {
            Match_LogResult((void *)0x6E, (void *)0);
            Pitch_CountInGrid((u8 *)gAtBat[0]
                        + (batterRecordOffset((u8 *)gAtBat[0] + 0x3864A, fn_1_18A72C())
                           + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]))
                        + 0x2F5);
        } else {
            Match_LogResult((void *)0x6D, (void *)0);
        }
        QuickPlay_AddOut();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
}

/* Quick play: a foul ball, a strike unless there are already two. */
void QuickPlay_AddFoul(void) {
    u8 *b;
    PitchLog_SetResult(0x88);
    b = gMatch;
    if (b[0x1A] < 2) {
        b[0x1A] = b[0x1A] + 1;
    }
    *((u8 *)gAtBat[0] + 0x37CC4) = 0x88;
    QuickPlay_SetStep(2);
}
#pragma fp_contract off
/* quick play: how hard the ball is hit */
void QuickPlay_CalcHitPower(s32 mayBoost) {
    f32 power;
    f32 speed;
    s32 chance;
    f32 scale;
    QuickPlay71EF50 *play;

    quickPlay->frameTotal = Pitch_CalcFlightFrames(quickPlay->speed, quickPlay->pitchKind);
    quickPlay->velZ = 178.42159f / (f32)quickPlay->frameTotal;
    play = quickPlay;
    speed = play->speed;
    if (speed >= 150.0f) {
        speed = 150.0f + (speed - 150.0f) / 2.0f;
    } else if (speed <= 140.0f) {
        speed = speed + (140.0f - speed) / 2.0f;
    }
    if (play->wantedType == 1 || play->wantedType == 7) {
        if (Player_HasGyroballTrait(quickMatch->pitcher) != 0) {
            speed += 2.0f;
        }
        if (Player_GetFastballLifeTrait(quickMatch->pitcher) > 0) {
            speed += 5.0f;
        } else if (Player_GetFastballLifeTrait(quickMatch->pitcher) < 0) {
            speed -= 5.0f;
        }
    }
    if (Player_GetHeavyBallTrait(quickMatch->pitcher) < 0) {
        speed -= 5.0f;
    }
    QuickPlay_ApplyWeatherToPitch(&speed);
    if (speed > 170.0f) {
        speed = 170.0f;
    }
    power = 12.0f + (170.0f - speed) / 20.0f;
    if (quickPlay->pitchFlags & 0x20) {
        power += 1.0f;
    } else if (quickPlay->pitchKind != 0x17 && quickPlay->pitchKind != 1) {
        power += Match_IsSuccessMode() ? 0.5f : 0.4f;
    }
    if (quickPlay->batPower > 110 && quickPlay->powerSwing == 0) {
        quickPlay->batPower = (quickPlay->batPower - 110) / 2 + 110;
    }
    if (quickPlay->batPower > 180 && quickPlay->powerSwing != 0) {
        quickPlay->batPower = (quickPlay->batPower - 180) / 2 + 180;
    }
    chance = Match_IsSuccessMode() ? 1230 : 1330;
    power *= (950.0f + (f32)quickPlay->batPower) / (f32)chance;
    if (Player_GetPower(quickMatch->batter) >= 100 && Player_GetPower(quickMatch->batter) <= 160 && Player_HasPowerHitterTrait(quickMatch->batter) == 0
        && quickPlay->powerSwing != 0) {
        power *= 1.005f;
    }
    scale = Match_IsSuccessMode() ? 1.04f : 1.012f;
    if (quickPlay->powerSwing == 0) {
        power *= scale;
    }
    if (quickPlay->onDeck[Match_GetBattingPlayer()] != 0xFF) {
        if (Player_GetLuckTrait(*(void **)(*(u8 **)lbl_1_bss_12068 + quickPlay->onDeck[Match_GetBattingPlayer()] * 0x2C + 0x104)) > 0) {
            power *= 1.02f;
        }
    }
    chance = 3;
    if (Trait_IsPowerHitterActive() != 0) {
        chance = 5;
    }
    if (Player_GetMainPosition(quickMatch->batter) == 1) {
        chance--;
    }
    Bat_ApplyWeatherToSpeed(&power);
    Bat_ApplyHotZoneToSpeed(&power);
    if (mayBoost != 0 && Rand_Range(9) < chance) {
        power += 2.0f;
        quickPlay->contactQuality = 1;
    }
    play = quickPlay;
    if (play->powerSwing != 0) {
        if (play->contactQuality != 0) {
            power *= 1.09f;
        }
    } else if (power > 17.0f) {
        power = 17.0f + (power - 17.0f) / 2.0f;
    }
    power *= 0.98f;
    if (power > 19.0f) {
        power = 19.0f;
    }
    play->power = power;
    if (quickPlay->powerSwing != 0) {
        quickPlay->hitFlags = 8;
        if (quickPlay->contactQuality == 1) {
            if (power > 17.0f) {
                quickPlay->hitFlags |= 1;
            } else {
                quickPlay->hitFlags |= 2;
            }
        } else {
            quickPlay->hitFlags |= 4;
        }
    } else {
        quickPlay->hitFlags = 0;
        if (quickPlay->contactQuality == 1) {
            if (power > 17.0f) {
                quickPlay->hitFlags |= 1;
            } else {
                quickPlay->hitFlags |= 2;
            }
        } else {
            quickPlay->hitFlags |= 4;
        }
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* quick play: sends the hit ball off */
void QuickPlay_LaunchHit(void) {
    f32 power = quickPlay->power;
    s16 angle;
    s16 turn;
    f32 reach;
    f32 gap;

    if (power < 6.0f) {
        power = 6.0f;
    } else if (power > 18.5f) {
        power = 18.5f;
    }
    Rand_Range(40);
    Rand_Range(60);
    if (quickPlay->powerSwing != 0) {
        angle = Rand_Range(60) + Rand_Range(40) - 15;
    } else {
        angle = Rand_Range(60) + Rand_Range(40) - 35;
        power *= (f32)(1 - abs(angle - 10) / 500);
    }
    if (power > 10.4f && power < 11.0f && Player_HasHitForAvgTrait(quickMatch->batter) != 0 && Player_HasPowerHitterTrait(quickMatch->batter) == 0
        && quickMatch->battingOrder < 4 && quickPlay->powerSwing == 0 && (f32)angle > 12.0f) {
        power = 11.0f + (power - 11.0f) / 2.0f;
    }
    if (Player_HasOppositeFieldTrait(quickMatch->batter) != 0) {
        if (quickMatch->leftBatter == 0) {
            turn = Rand_Range(50) + Rand_Range(20) - 30;
        } else {
            turn = Rand_Range(50) + Rand_Range(20) - 40;
        }
    } else {
        turn = Rand_Range(60) + Rand_Range(20) - 40;
    }
    if (Trait_IsPullHitter() != 0 && Rand_Range(100) < 90) {
        if (quickMatch->leftBatter == 0) {
            turn -= 25.0f;
        } else {
            turn += 25.0f;
        }
    }
    if (quickPlay->powerSwing != 0) {
        reach = quickPlay->reachPower * quickPlay->reachPower / 0.7f;
    } else {
        reach = quickPlay->reachNormal * quickPlay->reachNormal / 1.6f;
    }
    if (power > 13.0f) {
        gap = (Rand_Range(50) + Rand_Range(50) - 50) / 50;
    } else {
        gap = (Rand_Range(50) + Rand_Range(50) - 50) / 25;
    }
    angle = Bat_RollQuickPlayAngle((f32)angle, power, gap, reach);
    if (quickPlay->powerSwing != 0 && 30 <= angle && angle <= 60) {
        f32 scale = 1.0f;
        s32 a = Trait_IsPowerHitterActive();
        s32 b = Trait_IsSprayHitterActive();
        u8 skill = Player_GetTrajectory(quickMatch->batter);
        u8 strength = Player_GetPower(quickMatch->batter);

        if (a != 0 && b != 0) {
            scale += 0.03f;
        } else if (a != 0) {
            scale += 0.02f;
        } else if (b != 0) {
            scale += 0.02f;
        } else if (skill == 2) {
            scale += 0.01f;
        } else if (skill == 3) {
            scale += 0.02f;
        }
        if (strength >= 180) {
            scale += 0.03f;
        } else if (strength >= 140) {
            scale += 0.02f;
        } else if (strength >= 110) {
            scale += 0.01f;
        }
        power *= 1.05f * scale;
    }
    quickPlay->velY = power * Math_SinDegrees((f32)angle);
    power *= Math_CosDegrees((f32)angle);
    quickPlay->velX = power * Math_SinDegrees((f32)turn);
    quickPlay->velZ = -1.0f * power * Math_CosDegrees((f32)turn);
    quickPlay->accX = 0.0f;
    quickPlay->accY = -0.047229998f;
    quickPlay->accZ = 0.0f;
    Bat_SetHitAngles((f32)turn, (f32)angle);
    quickPlay->power = power;
    quickMatch->x3D4 = 0;
    Ball_KeepStart();
    HitForecast_PredictLanding();
    quickMatch->x3B = 0;
    HitForecast_Resolve();
    QuickPlay_ProtectOwnPitcher();
    SuccessMatch_LimitQuickScore();
}


/* nothing calls it: only its constants are in the original */
static f32 DegToRad_721538(f32 angle) {
    return angle * 3.1415927f / 180.0f;
}
#pragma fp_contract reset



/* Quick play: carries out the result of the hit: single, double, triple, home run, out, error or foul. */
void QuickPlay_ApplyHitResult(void) {
    extern s32 Bases_CountOccupied(void);
    extern void QuickPlay_CountHomeRunKind(void);
    extern void QuickPlay_ResolveGroundOut(void);
    extern void QuickPlay_ResolveFlyOut(void);
    extern void Match_LogResult(void *, void *);
    extern void Bases_AdvanceEverybody(void);
    extern void QuickPlay_ResolveSingle(s32);
    extern void QuickPlay_ResolveDouble(s32);
    extern void QuickPlay_ResolveTriple(void);
    extern void QuickPlay_ScoreFlyOnError(void);
    extern void QuickPlay_NextBatter(void);
    extern void QuickPlay_AddFoul(void);

    switch (*(u16 *)((u8 *)gAtBat[0] + 0x375BA)) {
    case 0x88:
        QuickPlay_AddFoul();
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        QuickPlay_ResolveSingle(0);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        QuickPlay_ResolveDouble(0);
        break;
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
        QuickPlay_ResolveTriple();
        break;
    case 27:
    case 28:
    case 29:
    case 30:
        Match_LogResult((void *)(u32)*(u16 *)(((s32 *)gAtBat)[0] + 0x375BA), (void *)(u32)(u8)(Bases_CountOccupied() + 1));
        QuickPlay_CountHomeRunKind();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        QuickPlay_NextBatter();
        break;
    case 0x20 ... 0x48:
        QuickPlay_ResolveGroundOut();
        break;
    case 0x52 ... 0x6C:
        QuickPlay_ResolveFlyOut();
        break;
    case 0x6F ... 0x74:
        gMatch[0x5C]++;
        QuickPlay_ResolveSingle(0);
        break;
    case 0x75 ... 0x77:
        gMatch[0x5C]++;
        QuickPlay_ScoreFlyOnError();
        QuickPlay_ResolveSingle(0);
        break;
    }
}

extern void Match_LogResult(void *, void *);
extern void Bases_AdvanceRunners(void);
extern void Bases_AdvanceRunner(u8, u8);
extern void PitchLog_SetResult(Arg743014);
extern void Bases_AdvanceEverybody(void);
extern void QuickPlay_ResolveSingle(s32);
extern void QuickPlay_ResolveDouble(s32);
extern void QuickPlay_NextBatter(void);
/* Quick play: an outfielder's error on a fly lets the runner on third score as in a sacrifice fly. */
void QuickPlay_ScoreFlyOnError(void) {
    if (*((u8 *)gAtBat[0] + 0x37772) != 0 && gMatch[0x1C] < 2 && Rand_Range(3) != 0) {
        Match_LogResult((void *)0x82, (void *)1);
        Bases_AdvanceRunners();
    }
}
typedef struct Sac721D58 { u16 code[3]; } Sac721D58;
__declspec(section ".rodata") static Sac721D58 lbl_1_rodata_47068 = { { 0x81, 0x80, 0x7F } };
#pragma legacy_struct_alignment on
extern void QuickPlay_HitFirm(void);
extern void QuickPlay_HitFull(void);
extern void QuickPlay_HitHard(void);
extern void QuickPlay_HitHarder(void);
extern void QuickPlay_HitMedium(void);
extern void QuickPlay_HitSoft(void);
extern void QuickPlay_HitWeak(void);
extern void QuickPlay_HitWeakestOrBoosted(void);
extern void QuickPlay_HitWithFivePoints(void);
extern void QuickPlay_HitWithFourPoints(void);
extern void QuickPlay_HitWithOnePoint(void);
extern void QuickPlay_HitWithSixPoints(void);
extern void QuickPlay_HitWithThreePoints(void);
extern void QuickPlay_HitWithTwoPoints(void);
extern void QuickPlay_HitWithoutHelp(void);
s32 (*gQuickPlaySteps[8])(void) = {
    (s32 (*)(void))QuickPlay_StartHalfInning, (s32 (*)(void))QuickPlay_PrepareBatter,
    (s32 (*)(void))QuickPlay_PreparePitch, (s32 (*)(void))QuickPlay_ChoosePitch,
    (s32 (*)(void))QuickPlay_ThrowPitch, (s32 (*)(void))QuickPlay_EndMatch, (s32 (*)(void))QuickPlay_EndHalfInning,
    (s32 (*)(void))fn_1_71F23C
};
void (*gQuickPlaySubstitutions[6])(void) = {
    (void (*)(void))fn_1_71FA00, (void (*)(void))QuickPlay_ChangePitcher, (void (*)(void))QuickPlay_SendPinchHitter,
    (void (*)(void))QuickPlay_SendPinchRunner, (void (*)(void))QuickPlay_ChangeFielder,
    (void (*)(void))QuickPlay_SwapFielders
};
void (*gQuickPlayStrikeSwings[16])(void) = {
    (void (*)(void))QuickPlay_AddStrike, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithOnePoint
};
void (*gQuickPlayBallSwings[16])(void) = {
    (void (*)(void))QuickPlay_AddStrike, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_HitWithOnePoint
};
void (*gQuickPlayGuessedSwings[18])(void) = {
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddStrike,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithOnePoint, (void (*)(void))QuickPlay_HitWithOnePoint,
    (void (*)(void))QuickPlay_HitWithTwoPoints, (void (*)(void))QuickPlay_HitWithTwoPoints,
    (void (*)(void))QuickPlay_HitWithThreePoints, (void (*)(void))QuickPlay_HitWithThreePoints,
    (void (*)(void))QuickPlay_HitWithFourPoints, (void (*)(void))QuickPlay_HitWithFivePoints,
    (void (*)(void))QuickPlay_HitWithSixPoints
};

/* quick play: a fly ball that is caught */
void QuickPlay_ResolveFlyOut(void) {
    Sac721D58 sacrifice = lbl_1_rodata_47068;

    if (quickPlay->hitLift < 20) {
        switch (quickPlay->play) {
        case 0x52:
            quickPlay->play = 0x64;
            break;
        case 0x53:
            quickPlay->play = 0x88;
            QuickPlay_AddFoul();
            return;
        case 0x54:
            quickPlay->play = 0x66;
            break;
        case 0x55:
            quickPlay->play = 0x67;
            break;
        case 0x56:
            quickPlay->play = 0x68;
            break;
        case 0x57:
            quickPlay->play = 0x69;
            break;
        case 0x58:
            quickPlay->play = 0x6A;
            break;
        case 0x59:
            quickPlay->play = 0x6B;
            break;
        case 0x5A:
            quickPlay->play = 0x6C;
            break;
        }
    }
    if (quickPlay->runner[2] != 0 && quickMatch->outs < 2
        && ((quickPlay->play >= 0x58 && quickPlay->play <= 0x5A) || (quickPlay->play >= 0x61 && quickPlay->play <= 0x63))
        && Rand_Range(3) != 0) {
        Match_LogResult((void *)(u32)sacrifice.code[Rand_Range(2)], (void *)1);
        QuickPlay_AddOut();
        Bases_AdvanceRunners();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else {
        Match_LogResult((void *)(u32)quickPlay->play, (void *)0);
        QuickPlay_AddOut();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
    switch (quickPlay->play) {
    case 0x52:
    case 0x5B:
    case 0x64:
    case 0x79:
        QuickPlay_CreditPutout(1);
        break;
    case 0x53:
    case 0x5C:
    case 0x65:
    case 0x7A:
        QuickPlay_CreditPutout(2);
        break;
    case 0x54:
    case 0x5D:
    case 0x66:
    case 0x7B:
        QuickPlay_CreditPutout(3);
        break;
    case 0x55:
    case 0x5E:
    case 0x67:
    case 0x7C:
        QuickPlay_CreditPutout(4);
        break;
    case 0x56:
    case 0x5F:
    case 0x68:
    case 0x7D:
        QuickPlay_CreditPutout(5);
        break;
    case 0x57:
    case 0x60:
    case 0x69:
    case 0x7E:
        QuickPlay_CreditPutout(6);
        break;
    case 0x58:
    case 0x61:
    case 0x6A:
    case 0x7F:
        QuickPlay_CreditPutout(7);
        break;
    case 0x59:
    case 0x62:
    case 0x6B:
    case 0x80:
        QuickPlay_CreditPutout(8);
        break;
    case 0x5A:
    case 0x63:
    case 0x6C:
    case 0x81:
        QuickPlay_CreditPutout(9);
        break;
    }
}
#pragma legacy_struct_alignment reset


/* Quick play: on a hit, a fast runner on first takes one more base. */
void QuickPlay_TryFirstToThird(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 r;
    if (p[0x37770] != 0 && p[0x37771] == 0 && gMatch[0x19F50] != gMatch[0x19F08]) {
        r = Rand_Range(8) + 4;
        if (Player_GetRunSpeed(*(void **)(gMatch + 0x19F58)) > r) {
            Bases_AdvanceRunner(1, 2);
        }
    }
}

/* Quick play: rolls whether the runner on second scores on a single, by his speed. */
s32 QuickPlay_RollScoreFromSecond(void) {
    if (*((u8 *)gAtBat[0] + 0x37771) != 0 && gMatch[0x19F68] != gMatch[0x19F08]) {
        s32 r = Rand_Range(10);
        if (Player_GetRunSpeed(*(void **)(gMatch + 0x19F70)) > r) {
            return 1;
        }
    }
    return 0;
}

/* Quick play: the runners move one base with a hit, some of them two. */
void QuickPlay_ResolveSingle(s32 arg0) {
    extern s32 Bases_CountScoringAtPitch(void);
    extern s32 Bases_CountAtPitch(void);
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(s32);
    extern void Bases_ScoreRunner(s32);
    extern void Bases_RemoveRunner(u8);

    if (*((u8 *)gAtBat[0] + 0x37772) != 0) {
        if (gMatch[0] < gMatch[1] && (u8)QuickPlay_RollScoreFromSecond()) {
            Match_LogResult((void *)(u32)*(u16 *)((u8 *)gAtBat[0] + 0x375BA), (void *)(u32)(u8)(arg0 + 2));
            Bases_ScoreRunner(3);
            Bases_ScoreRunner(2);
            Bases_RemoveRunner(3);
            Bases_RemoveRunner(2);
            Math_AddToCounter(*(u8 **)(gMatch + 0x19F18) + 0xB, 2);
            if (Player_GetThrowingHand(*(s32 *)(gMatch + 0x19FA0)) == 1) {
                Math_AddToCounter(*(u8 **)(gMatch + 0x19F18) + 0x28, 2);
            }
            if (Bases_CountScoringAtPitch() != 0) {
                Math_AddToCounter(*(u8 **)(gMatch + 0x19F18) + 0x2C, 2);
            }
            if (Bases_CountAtPitch() == 3) {
                Math_AddToCounter(*(u8 **)(gMatch + 0x19F18) + 0x30, 2);
            }
            if (Match_IsPinchHitterAtBat()) {
                Math_AddToCounter(*(u8 **)(gMatch + 0x19F18) + 0x32, 2);
            }
            QuickPlay_TryFirstToThird();
            Bases_AdvanceEverybody();
        } else {
            Match_LogResult((void *)(u32)*(u16 *)((u8 *)gAtBat[0] + 0x375BA), (void *)(u32)(u8)(arg0 + 1));
            QuickPlay_TryFirstToThird();
            Bases_AdvanceEverybody();
        }
    } else if ((u8)QuickPlay_RollScoreFromSecond()) {
        Match_LogResult((void *)(u32)*(u16 *)((u8 *)gAtBat[0] + 0x375BA), (void *)(u32)(u8)(arg0 + 1));
        Bases_AdvanceRunner(2, 3);
        QuickPlay_TryFirstToThird();
        Bases_AdvanceEverybody();
    } else {
        Match_LogResult((void *)(u32)*(u16 *)((u8 *)gAtBat[0] + 0x375BA), (void *)arg0);
        QuickPlay_TryFirstToThird();
        Bases_AdvanceEverybody();
    }
    QuickPlay_NextBatter();
}

/* Quick play: a double: everybody moves one base and then as in a single. */
void QuickPlay_ResolveDouble(s32 arg0) {
    if (*((u8 *)gAtBat[0] + 0x37772) != 0) {
        Bases_AdvanceEverybody();
        if (Match_IsOver()) {
            switch (*(u16 *)((u8 *)gAtBat[0] + 0x375BA)) {
            case 0xF:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 6;
                break;
            case 0x10:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 7;
                break;
            case 0x11:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 8;
                break;
            }
            Match_LogResult((void *)(u32)*(u16 *)(((s32 *)gAtBat)[0] + 0x375BA), (void *)(u32)(u8)(arg0 + 1));
            QuickPlay_NextBatter();
        } else {
            QuickPlay_ResolveSingle((u8)(arg0 + 1));
        }
    } else {
        Bases_AdvanceEverybody();
        QuickPlay_ResolveSingle(arg0);
    }
}

#pragma dont_inline on
/* Quick play: a triple: everybody moves one base and then as in a double. */
void QuickPlay_ResolveTriple(void) {
    if (*((u8 *)gAtBat[0] + 0x37772) != 0) {
        Bases_AdvanceEverybody();
        if (Match_IsOver()) {
            switch (*(u16 *)((u8 *)gAtBat[0] + 0x375BA)) {
            case 0x18:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 6;
                break;
            case 0x19:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 7;
                break;
            case 0x1A:
                *(u16 *)((u8 *)gAtBat[0] + 0x375BA) = 8;
                break;
            }
            Match_LogResult((void *)(u32)*(u16 *)(((s32 *)gAtBat)[0] + 0x375BA), (void *)1);
            QuickPlay_NextBatter();
        } else {
            QuickPlay_ResolveDouble(1);
        }
    } else {
        Bases_AdvanceEverybody();
        QuickPlay_ResolveDouble(0);
    }
}
#pragma dont_inline reset
typedef struct Plays722460 {
    u16 code[5];
} Plays722460;
__declspec(section ".rodata") static Plays722460 doublePlays_722460 = { { 0x49, 0x4B, 0x4C, 0x4D, 0x4E } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* quick play: a ground ball, perhaps a double play */
void QuickPlay_ResolveGroundOut(void) {
    Plays722460 doublePlay = doublePlays_722460;
    s32 runnerLimit = 28;
    s32 leftLimit = 28;
    s32 rightLimit = 32;
    u32 fielder = 0;
    u32 second = 0;
    u16 code;

    if (quickPlay->play >= 0x40 && quickPlay->play <= 0x48) {
        fielder = (u8)(quickPlay->play - 0x3F);
    }
    if (quickMatch->outs != 2 && quickPlay->runner[0] != 0) {
        code = doublePlay.code[Rand_Range(4)];
        if (fielder != 0) {
            if (fielder == 4 || (fielder != 6 && Rand_Range(1) != 0)) {
                second = 6;
            } else {
                second = 4;
            }
        }
        if (Player_HasPivotManTrait(*(void **)((u8 *)quickMatch + 0x19FA0 + (second - 1) * 0x18)) != 0) {
            runnerLimit = 30;
            leftLimit = 30;
            rightLimit = 34;
        }
    }
    if (quickMatch->outs == 2) {
        Match_LogResult((void *)(u32)quickPlay->play, (void *)0);
        QuickPlay_AddOut();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(3);
        }
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else if (quickPlay->runner[2] != 0 && Rand_Range(1) != 0) {
        Match_LogResult((void *)(u32)quickPlay->play, (void *)0);
        QuickPlay_AddOut();
        Bases_RemoveRunner(3);
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(2);
        }
        Bases_AdvanceEverybody();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else if (quickPlay->runner[0] != 0 && Player_GetRunSpeed(quickMatch->runner1) < Rand_Range(runnerLimit)
        && ((quickMatch->leftBatter != 0 && Player_GetRunSpeed(quickMatch->batter) < Rand_Range(leftLimit))
            || (quickMatch->leftBatter == 0 && Player_GetRunSpeed(quickMatch->batter) < Rand_Range(rightLimit)))) {
        if (quickPlay->runner[2] != 0 && quickMatch->outs == 0) {
            Match_LogResult((void *)(u32)code, (void *)1);
        } else {
            Match_LogResult((void *)(u32)code, (void *)0);
        }
        QuickPlay_AddOut();
        QuickPlay_AddOut();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(second);
            QuickPlay_CreditAssist(second);
            QuickPlay_CreditPutout(3);
        }
        Bases_RemoveRunner(1);
        Bases_AdvanceRunners();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else {
        if (quickPlay->runner[2] != 0) {
            Match_LogResult((void *)(u32)quickPlay->play, (void *)1);
        } else {
            Match_LogResult((void *)(u32)quickPlay->play, (void *)0);
        }
        QuickPlay_AddOut();
        Bases_AdvanceRunners();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(3);
        }
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

/* Quick play: the ball goes out with 70 per cent of its force. */
void QuickPlay_HitWeakest(void) {
    QuickPlay_CalcHitPower(0);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.7f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern f32 lbl_1_rodata_4707C;
extern void QuickPlay_HitWeak(void);
/* Quick play: the ball goes out with 75 per cent of its force. */
void QuickPlay_HitWeak(void) {
    QuickPlay_CalcHitPower(0);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.75f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern f32 lbl_1_rodata_47080;
extern void QuickPlay_HitSoft(void);
/* Quick play: the ball goes out with 80 per cent of its force. */
void QuickPlay_HitSoft(void) {
    QuickPlay_CalcHitPower(0);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.8f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern f32 lbl_1_rodata_47084;
extern void QuickPlay_HitMedium(void);
/* Quick play: the ball goes out with 84 per cent of its force. */
void QuickPlay_HitMedium(void) {
    QuickPlay_CalcHitPower(0);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.84f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern f32 lbl_1_rodata_47088;
extern void QuickPlay_HitFirm(void);
/* Quick play: the ball goes out with 88 per cent of its force. */
void QuickPlay_HitFirm(void) {
    QuickPlay_CalcHitPower(0);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.88f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

/* Quick play: the ball goes out with 94 per cent of its force, or more with luck. */
void QuickPlay_HitHard(void) {
    QuickPlay_CalcHitPower(1);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.94f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern f32 lbl_1_rodata_47090;
/* Quick play: the ball goes out with 97 per cent of its force, or more with luck. */
void QuickPlay_HitHarder(void) {
    QuickPlay_CalcHitPower(1);
    *(f32*)((u8*)gAtBat[0] + 0x375A4) *= 0.97f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

/* Quick play: the ball goes out with all its force, and a tenth more in a power swing. */
void QuickPlay_HitFull(void) {
    u8 *p;
    QuickPlay_CalcHitPower(1);
    p = gAtBat[0];
    if (p[0x3767C] != 0) {
        *(f32*)(p + 0x375A4) *= 1.1f;
    }
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}
/* in the original but nothing uses it */
static const u8 lbl_1_rodata_47098[4] = { 0, 20, 80, 90 };

#pragma fp_contract off
/* quick play: a strong hit, better with a strong batter */
void QuickPlay_HitBoosted(void) {
    u8 power = Player_GetPower(quickMatch->batter);
    s32 strength = Ability_GetLetter(0, power);
    u8 hit = Player_GetContact(quickMatch->batter);
    s32 contact = Ability_GetLetter(2, hit);
    f32 scale;

    Player_GetTrajectory(quickMatch->batter);
    if (strength == 0 || contact == 0) {
        scale = 1.27f;
    } else if (strength == 1 || contact == 1) {
        scale = 1.26f;
    } else if (strength == 2 || contact == 2) {
        scale = 1.25f;
    } else if (strength == 3 || contact == 3) {
        scale = 1.24f;
    } else if (strength == 4 || contact == 4) {
        scale = 1.23f;
    } else {
        scale = 1.21f;
    }
    if (Rand_Range(2) == 0) {
        scale = 1.3f;
    }
    QuickPlay_CalcHitPower(1);
    quickPlay->power *= scale;
    if (Rand_Range(quickMatch->batterState[10]) != 0) {
        quickPlay->power *= 0.5f;
    }
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}
#pragma fp_contract reset


#pragma dont_inline on
/* Quick play: rolls between a very weak hit and a very strong one. */
void QuickPlay_HitWeakestOrBoosted(void) {
    if (Rand_Range(1) != 0 || Match_IsSuccessMode() != 0 || Match_GetBattingDeficit() < -4) {
        QuickPlay_HitWeakest();
    } else {
        QuickPlay_HitBoosted();
    }
}
#pragma dont_inline reset
extern void (*gQuickPlayNormalHits[])(void);
#define G(o) (*(u8 **)(gMatch + (o)))
/* Quick play: a normal swing that touches the ball: decides how strong the hit is. */
void QuickPlay_ResolveNormalSwing(s32 arg0) {
    s32 QuickPlay_GetOwnTeamLuck(void);
    s32 QuickPlay_GetOwnPitcherLuck(void);
    s32 QuickPlay_GetBatterFormBonus(void);
    s32 QuickPlay_CalcScoreLuck();
    s32 Player_GetClutchTrait();
    s32 Bases_HasScoringPosition();
    s32 Trait_IsSlapHitter();
    s32 Trait_IsSlugger();
    s32 Player_GetInfieldHitTrait();
    s32 n;
    u8 *s;
    u16 h;
    s32 base;
    u32 m;

    (*(u8 **)gAtBat)[0x3767C] = 0;
    n = arg0 + ((s32 (*)(s32))Rand_Range)(0xD);
    if (!Bases_CountOccupied() && gMatch[0] < 7 && lbl_1_bss_12068[0][0x803]) {
        n--;
    }
    if (Match_GetBattingDeficit() < 0) {
        n--;
    }
    if (Match_GetBattingDeficit() < -4) {
        n -= 2;
    }
    if (Match_GetBattingDeficit() < -4 && lbl_1_bss_12068[0][0x803] > 9) {
        n -= 2;
    }
    s = G(0x19F18);
    if (s[7] >= 2) {
        n -= 4;
    }
    h = *(u16 *)(s + 0x3A);
    if (h == 0) {
        n--;
    }
    if (h > 2) {
        n += 3;
    }
    if (s[0x11] > 1) {
        n++;
    }
    base = Match_IsSuccessMode() ? 9 : 7;
    n += Player_GetContact(G(0x19F10)) - base;
    m = Player_GetRunSpeed(G(0x19F10));
    if (m > 0xC) {
        n = n + m - 0xC;
    } else if (m < 8) {
        n = n + m - 7;
    }
    n += (s8)((s32 (*)(void *))Player_GetInfieldHitTrait)(G(0x19F10)) * 3;
    if (((s32 (*)(void))Trait_IsSlugger)()) {
        n -= 2;
    }
    if (((s32 (*)(void))Trait_IsSlapHitter)()) {
        n++;
    }
    if (Player_GetPower(G(0x19F10)) >= 0x82) {
        n -= ((s32 (*)(s32))Rand_Range)((Player_GetPower(G(0x19F10)) - 0x82) / 10);
    }
    if (((u8 (*)(void))Bases_HasScoringPosition)()) {
        n += 5;
        n += ((s8 (*)(void *))Player_GetClutchTrait)(G(0x19F10));
    }
    n += (s8)QuickPlay_GetBatterFormBonus();
    n += ((s8 (*)(void))QuickPlay_CalcScoreLuck)();
    n += (s8)QuickPlay_GetOwnPitcherLuck();
    n += (s8)QuickPlay_GetOwnTeamLuck();
    if (n > 0x13) {
        n = 0x13;
    } else if (n < 0) {
        n = 0;
    }
    gQuickPlayNormalHits[n]();
}
extern s32 QuickPlay_GetOwnTeamLuck(void);
extern s32 QuickPlay_GetOwnPitcherLuck(void);
extern s32 QuickPlay_GetBatterFormBonus(void);
extern s32 QuickPlay_CalcScoreLuck();
extern s32 Bases_HasScoringPosition();
extern s32 Trait_IsSlapHitter();
extern s32 Player_HasTwoStrikeWeaknessTrait();
extern void (*gQuickPlayPowerHits[])(void);
#define G(o) (*(u8 **)(gMatch + (o)))
/* Quick play: a power swing that touches the ball: decides how strong the hit is. */
void QuickPlay_ResolvePowerSwing(s32 arg0) {
    s32 n;
    u8 *s;
    u16 h;
    s32 limit;
    u32 m;

    n = arg0 + ((s32 (*)(s32))Rand_Range)(0xE);
    (*(u8 **)gAtBat)[0x3767C] = 1;
    if (!Bases_CountOccupied() && gMatch[0] < 6 && lbl_1_bss_12068[0][0x803]) {
        n--;
    }
    if (Match_GetBattingDeficit() < 0) {
        n--;
    }
    if (Match_GetBattingDeficit() < -4) {
        n -= 2;
    }
    if (Match_GetBattingDeficit() < -4 && lbl_1_bss_12068[0][0x803] > 7) {
        n -= 2;
    }
    s = G(0x19F18);
    if (s[7] >= 2) {
        n -= 4;
    }
    h = *(u16 *)(s + 0x3A);
    if (h == 0) {
        n--;
    }
    if (h > 2) {
        n += 3;
    }
    if (((s32 (*)(s32))Rand_Range)(0x14) < 1) {
        if (((s8 (*)(void *))Player_HasTwoStrikeWeaknessTrait)(G(0x19F10)) && G(0x19F18)[0x11] == 0) {
            n = 0;
        }
    }
    if (Player_GetContact(G(0x19F10)) < 3 && ((s32 (*)(s32))Rand_Range)(2) == 0) {
        n -= 2;
    }
    if (((s32 (*)(void))Trait_IsSlapHitter)()) {
        n -= 2;
    }
    if (Match_IsSuccessMode()) {
        limit = 8;
    } else {
        limit = 7;
    }
    if (Player_GetContact(G(0x19F10)) < limit - 1) {
        n += Player_GetContact(G(0x19F10)) - limit;
    }
    m = Player_GetRunSpeed(G(0x19F10));
    if (m > 0xC) {
        n = n + m - 0xC;
    } else if (m < 8) {
        n = n + m - 7;
    }
    if (((u8 (*)(void))Bases_HasScoringPosition)()) {
        n += 3;
    }
    n += (s8)QuickPlay_GetBatterFormBonus();
    n += ((s8 (*)(void))QuickPlay_CalcScoreLuck)();
    n += (s8)QuickPlay_GetOwnPitcherLuck();
    n += (s8)QuickPlay_GetOwnTeamLuck();
    if (n > 0x13) {
        n = 0x13;
    } else if (n < 0) {
        n = 0;
    }
    gQuickPlayPowerHits[n]();
}
#undef G

#undef G

extern u8 QuickPlay_RollPowerSwing(s32);
extern void QuickPlay_ResolvePowerSwing(s32);
extern void QuickPlay_ResolveNormalSwing(s32);
#pragma dont_inline on
/* Quick play: the bat touches the ball: chooses a normal or a power swing and works out the hit. */
void QuickPlay_ResolveBallInPlay(s32 arg0) {
    if (QuickPlay_RollPowerSwing(arg0) == 1) {
        QuickPlay_ResolvePowerSwing(arg0);
    } else {
        QuickPlay_ResolveNormalSwing(arg0);
    }
}
#pragma dont_inline reset
extern s32 Player_GetInfieldHitTrait();
extern s32 Trait_IsSlugger();
extern s32 Trait_IsSlapHitter();
extern s8 Player_HasSprayHitterTrait(void *);
extern s8 Player_HasIntimidatingHitterTrait(void *);
#pragma dont_inline on
/* Quick play: rolls whether the batter goes for a power swing. */
u8 QuickPlay_RollPowerSwing(s32 arg0) {
    s16 chance = 500;
    if (Trait_IsSlugger() != 0) {
        chance = 530;
    }
    if (Trait_IsSlapHitter() != 0) {
        chance -= 30;
    }
    if (Player_GetPower(*(void **)(gMatch + 0x19F10)) >= 110) {
        chance = Player_GetPower(*(void **)(gMatch + 0x19F10)) - 220 + chance;
    }
    if (Player_GetPower(*(void **)(gMatch + 0x19F10)) <= 79) {
        chance = chance - (79 - Player_GetPower(*(void **)(gMatch + 0x19F10)));
    }
    if (Player_HasPowerHitterTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        chance += 20;
    }
    if (Player_HasSprayHitterTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        chance += 20;
    }
    if (Player_HasHitForAvgTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        chance -= 30;
    }
    if (Player_HasOppositeFieldTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        chance -= 10;
    }
    switch ((s8)Player_GetInfieldHitTrait(*(void **)(gMatch + 0x19F10))) {
    case 1:
        chance = (s16)(chance - 10);
        break;
    case 2:
        chance = (s16)(chance - 20);
        break;
    }
    if (Player_HasIntimidatingHitterTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        chance += 10;
    }
    if (gMatch[0x1A] == 2) {
        chance -= 30;
    }
    if (gMatch[0x1B] == 3) {
        chance += 30;
    }
    if (Rand_Range(1000) < chance) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset


/* Quick play: the ball is put in play with no points of help. */
void QuickPlay_HitWithoutHelp(void) {
    extern void QuickPlay_ResolveBallInPlay(s32);
    QuickPlay_ResolveBallInPlay(0);
}
#pragma legacy_struct_alignment on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset
/* quick play: the runner of first base tries to steal second */
void QuickPlay_TrySteal(void) {
    if (quickMatch->runner1 != 0 && (u8)QuickPlay_DecideSteal() != 0 && quickPlay->runner[0] != 0 && quickPlay->runner[1] == 0) {
        s8 run;
        s8 arm;
        u8 *tries;

        gMiniMatch[0x1DE] = 1;
        run = ((s8)Player_GetRunSpeed(quickMatch->runner1) - 8) * 6;
        if (run < 0) {
            run = 0;
        }
        if (Player_GetRunSpeed(quickMatch->runner1) < 6) {
            run -= 4;
        }
        if (Player_GetStealingTrait(quickMatch->runner1) > 0) {
            run += 5;
        }
        if (Player_GetStealingTrait(quickMatch->runner1) < 0) {
            run -= 9;
        }
        if (Player_HasHeadfirstSlideTrait(quickMatch->runner1) > 1) {
            run += 1;
        }
        run += (s8)((200.0f - quickPlay->speed) / 40.0f);
        arm = 5;
        if ((u8)Player_GetPositionFit(quickMatch->catcher, 2) == 0) {
            arm = (s8)Player_GetFielding(quickMatch->catcher) - 8;
            if (arm < 0) {
                arm = 0;
            }
        }
        if (Player_GetArmStrength(quickMatch->catcher) > 6) {
            arm = arm + ((s8)Player_GetArmStrength(quickMatch->catcher) - 6);
        }
        if (Player_GetThrowingTrait(quickMatch->catcher) > 1) {
            arm += 1;
        }
        if (Player_GetCatcherTrait(quickMatch->catcher) == 3) {
            arm += 1;
        }
        if (Player_GetCatcherTrait(quickMatch->catcher) == 4) {
            arm += 2;
        }
        tries = quickMatch->runnerStats + 0x17;
        if (*tries < 3) {
            run = (s8)(run + 2);
        } else if (*tries < 6) {
            run += 1;
        }
        if (run < 0) {
            run = 0;
        }
        if (arm < 0) {
            arm = 0;
        }
        Stats_AddOne(tries);
        if (Rand_Range(run) > Rand_Range(arm)) {
            s32 third;

            if (quickMatch->pitcherState[6] < 80) {
                quickMatch->pitcherState[6]++;
            }
            *(s16 *)quickMatch->pitcherState -= 5;
            if (*(s16 *)quickMatch->pitcherState < -1000) {
                *(s16 *)quickMatch->pitcherState = -1000;
            }
            Stats_AddOne(quickMatch->runnerStats + 0x16);
            Stats_AddOne(quickMatch->pitcherStats + 0x17);
            Stats_AddOne(quickMatch->catcherStats + 0x24);
            third = quickPlay->runner[2] != 0;
            Bases_AdvanceRunner(1, 2);
            if (Rand_Range(300) < (16 - Player_GetErrorResistance(quickMatch->catcher)) * 2) {
                Stats_AddOne(quickMatch->catcherStats + 0x1D);
                Stats_AddOne(quickMatch->catcherStats + 0x1A);
                Stats_AddOne(quickMatch->team + 0x805);
                quickMatch->plays++;
                if (third == 0) {
                    Bases_AdvanceRunner(2, 3);
                }
            }
        } else {
            if (quickMatch->pitcherState[6] != 0) {
                quickMatch->pitcherState[6]--;
            }
            QuickPlay_SetStep(2);
            Bases_RemoveRunner(1);
            QuickPlay_AddOut();
            Stats_AddOne(quickMatch->pitcherStats + 0x18);
            Stats_AddOne(quickMatch->catcherStats + 0x23);
            QuickPlay_CreditAssist(2);
            if (Rand_Range(1) != 0) {
                QuickPlay_CreditPutout(4);
            } else {
                QuickPlay_CreditPutout(6);
            }
            QuickPlay_CheckHalfInningEnd();
        }
    }
}



/* Quick play: the ball is put in play with one point of help. */
void QuickPlay_HitWithOnePoint(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(1); }

/* Quick play: the ball is put in play with two points of help. */
void QuickPlay_HitWithTwoPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(2); }

/* Quick play: the ball is put in play with three points of help. */
void QuickPlay_HitWithThreePoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(3); }

/* Quick play: the ball is put in play with four points of help. */
void QuickPlay_HitWithFourPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(4); }

/* Quick play: the ball is put in play with five points of help. */
void QuickPlay_HitWithFivePoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(5); }

/* Quick play: the ball is put in play with six points of help. */
void QuickPlay_HitWithSixPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(6); }

extern void QuickPlay_ClearView(void);
#pragma legacy_struct_alignment on
#pragma opt_common_subs off
/* Quick play: the batter bunts to move the runners, well or badly. */
u8 QuickPlay_TryBunt(void) {

    extern s32 Bases_CountOccupied(void);
    extern u8 CpuBat_ChooseBunt(void);
    extern s8 Player_GetBuntTrait(void *);
    extern s32 Rand_Range(s32);
    extern void Bases_AdvanceRunners(void);
    extern void QuickPlay_AddOut(void);
    extern void QuickPlay_CreditPutout(u32);
    extern void QuickPlay_CreditAssist(u32);
    extern void QuickPlay_NextBatter(void);
    extern void *gAtBat[];
    if (gMatch[0x1C] == 2) {
        return 0;
    }
    if (Bases_CountOccupied() > 0 && CpuBat_ChooseBunt() != 0) {
        s32 n;
        switch (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10))) {
        case 2:
            n = 0xD;
            break;
        case 1:
            n = 0xC;
            break;
        default:
            n = 9;
            break;
        }
        if (Rand_Range(0xF) < n) {
            if (((u8 *)gAtBat[0])[0x37772] != 0) {
                u16 a[4] = {0x37, 0x38, 0x39, 0x3B};
                ((s32 (*)())Match_LogResult)(a[Rand_Range(3)], 1);
            } else {
                u16 b[4] = {0x2E, 0x2F, 0x30, 0x32};
                ((s32 (*)())Match_LogResult)(b[Rand_Range(3)], 0);
            }
            Bases_AdvanceRunners();
            QuickPlay_AddOut();
            if (Rand_Range(2) != 0) {
                QuickPlay_CreditAssist(1);
            } else {
                QuickPlay_CreditAssist(2);
            }
            QuickPlay_CreditPutout(3);
            QuickPlay_NextBatter();
        } else {
            ((s32 (*)())Match_LogResult)(0x52, 0);
            QuickPlay_AddOut();
            QuickPlay_CreditPutout(1);
            QuickPlay_NextBatter();
        }
        return 1;
    }
    return 0;
}
#pragma legacy_struct_alignment reset
#pragma opt_common_subs reset

/* Quick play: gets a match ready to be played quickly, with all the machine's levels at the top. */
void QuickPlay_StartMatch(void) {
    gMatch[0x88] = 1;
    if (Match_IsSuccessMode() == 0) {
        gMatch[0x6CF] = 4;
        gMatch[0x6D0] = 4;
        gMatch[0x6D1] = 4;
        gMatch[0x6D2] = 4;
        gMatch[0x6D3] = 4;
        gMatch[0x6D4] = 4;
    }
    gMatch[0x84] = 0;
    gMatch[0x85] = 1;
    gMatch[0x86] = 0;
    QuickPlay_ClearView();
}

/* Quick play: runs steps until the batter's turn, the half inning or the match ends. */
s32 QuickPlay_RunPlateAppearance(void) {
    s32 done = 0;
    s32 ret;
    gMatch[0x84] = 0;
    gMatch[0x86] = 0;
    do {
        QuickPlay_RunStep();
        ret = 0;
        if (*((u8 *)gAtBat[0] + 0x3756C) < 3) {
            done = 1;
            ret = 1;
        }
        if (gMatch[0x86] != 0) {
            done = 1;
        }
        if (gMatch[0x84] != 0) {
            done = 1;
        }
    } while (done == 0);
    return ret;
}
/* Quick play: notes in the batter's record what kind of home run it was: to open the match, with the bases full or
   to win it. */
void QuickPlay_CountHomeRunKind(void) {
    extern u8 **lbl_1_bss_12068;
    extern u8 Player_GetThrowingHand(s32);
    extern void Stats_AddOne(void *);
    extern s32 Bases_CountScoringAtPitch(void);
    extern s32 Bases_CountOccupied(void);
    extern s32 Match_GetBattingDeficit(void);
    typedef struct { u8 a : 2; u8 b : 1; u8 c : 5; } F723C0C;
    if (Player_GetThrowingHand(*(s32 *)(gMatch + 0x19FA0)) == 1) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x27);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x2B);
    }
    if (lbl_1_bss_12068[0][5] == 0 && gMatch[0] == 1 && (*(u8 **)(gMatch + 0x19EF0))[0x803] == 0) {
        (*(u8 **)(gMatch + 0x19F18))[0x33] |= 0x80;
        (*(u8 **)(gMatch + 0x19F18))[0x35] |= 4;
    }
    if (Bases_CountOccupied() == 3) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x2F);
        (*(u8 **)(gMatch + 0x19F18))[0x35] |= 2;
    }
    if (gMatch[2] != 0 && gMatch[0] >= gMatch[1]) {
        if (Match_GetBattingDeficit() < Bases_CountOccupied() + 1) {
            ((F723C0C *)(*(u8 **)(gMatch + 0x19F18) + 0x33))->b++;
            (*(u8 **)(gMatch + 0x19F18))[0x35] |= 1;
        }
    }
}

#pragma inline_depth(reset)
/* Empties the copy of the match that the quick play screen shows. */
void QuickPlay_ClearView(void) {
    Memory_ClearBytes((u8 *)gAtBat[0] + 0x37C60, 0x6C);
}
typedef struct { u8 id; u8 p1[7]; s32 x8; u8 pC[0xC]; } E723DBC;
typedef struct {
    u8 p0[0x19EF0];
    s32 w0, w1, w2, w3;
    u8 p19F00[0x19F08 - 0x19F00];
    u8 n0[8];
    s32 v0;
    u8 p19F14[4];
    s32 v1;
    u8 p19F1C[0x19F38 - 0x19F1C];
    E723DBC e[4];
    E723DBC g[3][3];
} G723DBC;
typedef struct { E723DBC *a, *b, *c; } T723DBC;
typedef struct {
    u8 p0[0x37C60];
    s32 x60, x64;
    void *x68;
    s32 x6c;
    T723DBC t[3];
    s32 x94[4];
    E723DBC *xa4[4];
    s32 xb4, xb8, xbc, xc0;
    u8 c4, c5, c6, c7, c8, c9, ca, cb;
} B723DBC;
#define B (*(B723DBC **)gAtBat)
#define G ((G723DBC *)gMatch)
#pragma opt_unroll_loops off
#pragma function_align 4
/* Copies batter, pitcher, runners, count, outs and inning for the quick play screen. */
void QuickPlay_CopyView(void) {
    s32 i;
    B->c4 = 0xFF;
    B->x60 = G->v0;
    B->x64 = G->v1;
    B->x6c = *(s32 *)((u8 *)gMatch + 0x19FA0);
    B->x68 = G->n0;
    for (i = 0; i < 3; i++) {
        B->t[i].a = &G->g[i][0];
        B->t[i].b = &G->g[i][1];
        B->t[i].c = &G->g[i][2];
    }
    B->c9 = (*(u8 **)((u8 *)gMatch + 0x19EF0))[5];
    for (i = 1; i < 4; i++) {
        if (G->e[i].id != 0xFF) {
            B->x94[i] = G->e[i].x8;
            B->xa4[i] = &G->e[i];
        } else {
            B->x94[i] = 0;
            B->xa4[i] = 0;
        }
    }
    B->c5 = gMatch[0x1A];
    B->c6 = gMatch[0x1B];
    B->c7 = gMatch[0x1C];
    B->xb4 = G->w0;
    B->xb8 = G->w1;
    B->xbc = G->w2;
    B->xc0 = G->w3;
    B->ca = gMatch[2];
    B->cb = gMatch[0];
}
#undef B
#undef G
#pragma opt_unroll_loops reset
#pragma function_align reset


extern s32 Match_IsSeasonMode(void);
extern u8 Match_GetFieldingTeamNumber(void);
extern s32 MiniMatch_IsUserSide(u8);
extern s8 Match_IsSideAutomatic(u8);
extern u8 QuickPlay_GetSpeed(void);
/* In Season's quick play, tells whether the fielding team is run by the user, so the machine must not change its
   players. */
BOOL QuickPlay_IsUserFielding(void) {
    if (gMatch[0x88] == 1 && Match_IsSeasonMode() != 0 && MiniMatch_IsUserSide(Match_GetFieldingTeamNumber()) != 0
        && Match_IsSideAutomatic(Match_GetFieldingTeamNumber()) <= 0 && QuickPlay_GetSpeed() != 1) {
        return 1;
    }
    return 0;
}

extern u8 Match_GetBattingTeamNumber(void);
/* In Season's quick play, tells whether the batting team is run by the user, so the machine must not change its
   players. */
BOOL QuickPlay_IsUserBatting(void) {
    if (gMatch[0x88] == 1 && Match_IsSeasonMode() != 0 && MiniMatch_IsUserSide(Match_GetBattingTeamNumber()) != 0
        && Match_IsSideAutomatic(Match_GetBattingTeamNumber()) <= 0 && QuickPlay_GetSpeed() != 1) {
        return 1;
    }
    return 0;
}

/* Notes the pitcher and the next batter of both teams for the quick play. */
void QuickPlay_NotePitchersAndBatters(void) {
    struct P { u8 pad[5]; u8 sel; u8 pad2[2]; struct { u8 a; u8 b; u8 pad[4]; } e[10]; u8 rest[0x89C - 0x44]; };
    struct Q { u8 d[0x23C8]; };
    struct B { u8 pad[0x6D8]; struct P p[2]; u8 pad2[0x77A0 - 0x1810]; struct Q q[2]; };
    struct P *p;
    u8 *q;
    int i;
    int j;
    for (i = 0; i < 2; i++) {
        p = &((struct B *)gMatch)->p[i];
        q = ((struct B *)gMatch)->q[i].d;
        for (j = 0; j < 10; j++) {
            if (p->e[j].b == 1) {
                gMiniMatch[i + 0x1C0] = q[p->e[j].a];
                break;
            }
        }
        gMiniMatch[i + 0x1BE] = q[p->e[p->sel].a];
    }
}

#pragma dont_inline on
/* Quick play: decides where to begin when a match that was being played goes on quickly. */
void QuickPlay_PickFirstStep(void) {
    if (Match_IsSuccessMode() != 0 || QuickPlay_GetSpeed() <= 1) {
        if (gMatch[0] == 1 && gMatch[0x1E] == 0) {
            ((u8 *)gAtBat[0])[0x3756C] = 0;
        } else {
            ((u8 *)gAtBat[0])[0x3756C] = 1;
        }
    } else {
        gMiniMatch[1] = 1;
    }
    QuickPlay_NotePitchersAndBatters();
}
#pragma dont_inline reset

/* Quick play: starts from the beginning of a half inning. */
void QuickPlay_GoToFirstStep(void) {
    ((u8 *)gAtBat[0])[0x3756C] = 0;
}

/* Quick play: chooses the step that comes next. */
void QuickPlay_SetStep(int arg0) {
    ((u8 *)gAtBat[0])[0x3756C] = arg0;
}

/* Quick play: goes on to the following step. */
void QuickPlay_NextStep(void) {
    ((u8 *)gAtBat[0])[0x3756C] += 1;
}
/* 1 when the quick simulation has the batter swing */
s8 QuickPlay_RollSwing(void) {
    static const u8 rates[3][4] = { { 75, 65, 60, 45 }, { 75, 70, 65, 70 }, { 95, 94, 93, 93 } };
    s8 swing = 0;

    if (quickPlay->pitchFlags & 0x22) {
        swing = 1;
    } else if (quickPlay->pitchOut != 0) {
        swing = 0;
    } else if ((u8)fn_1_724460() > Rand_Range(1)) {
        swing = 1;
    } else {
        void *batter = quickMatch->batter;
        s32 rate = rates[quickMatch->strikes][quickMatch->balls];

        if (Player_HasFirstPitchTrait(batter) != 0 && quickMatch->strikes == 0) {
            rate += 15;
        }
        if (Player_GetPatienceTrait(batter) > 0) {
            rate += 10;
        } else if (Player_GetPatienceTrait(batter) < 0) {
            rate -= 10 - quickMatch->strikes * 5;
        }
        rate += QuickPlay_GetSwingEagerness();
        if (Rand_Percent(((s32 (*)(s32, s32, s32))Math_ClampInt)(0, rate, 100)) != 0) {
            swing = 1;
        }
    }
    return swing;
}


/* Quick play: rolls whether a safe pitcher avoids the damage when the batter has guessed his pitch. */
s32 QuickPlay_RollGuessEscape(void) {
    s32 ret = 0;
    if ((s8)Player_GetSafePitchTrait(*(s32 *)(gMatch + 0x19FA0)) > 0 && Rand_Range(4) == 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_724460(void) { return 0; }

/* Tells whether this is a moment at which the player could take control of a quick match. */
s32 QuickPlay_CanHandOver(void) {
    if (Match_IsSeasonMode() != 0 && gMatch[0] == 1 && gMatch[0x1E] == 0 && Season_GetPlayStyle() == 0) {
        return 0;
    }
    if (gMatch[0x1C] > 2) {
        return 0;
    }
    if ((u8)QuickPlay_GetSpeed() <= 1 || Match_IsSuccessMode() != 0) {
        return 1;
    }
    return gMiniMatch[1] == 3;
}

/* If the half inning was still to be prepared, does it before giving control to the player. */
void QuickPlay_FinishHalfInningStart(void) {
    if ((u8)QuickPlay_GetSpeed() <= 1 && *((u8 *)gAtBat[0] + 0x3756C) == 0) {
        QuickPlay_StartHalfInning();
    }
}
void (*gQuickPlayNormalHits[20])(void) = {
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWeakest,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeak, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitHard, (void (*)(void))QuickPlay_HitHarder, (void (*)(void))QuickPlay_HitSoft,
    (void (*)(void))QuickPlay_HitMedium, (void (*)(void))QuickPlay_HitMedium,
    (void (*)(void))QuickPlay_HitWeakestOrBoosted, (void (*)(void))QuickPlay_HitFirm,
    (void (*)(void))QuickPlay_HitBoosted, (void (*)(void))QuickPlay_HitWeakestOrBoosted,
    (void (*)(void))QuickPlay_HitHarder, (void (*)(void))QuickPlay_HitFull
};
void (*gQuickPlayPowerHits[20])(void) = {
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeakest,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeak, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitSoft, (void (*)(void))QuickPlay_HitFirm, (void (*)(void))QuickPlay_HitMedium,
    (void (*)(void))QuickPlay_HitSoft, (void (*)(void))QuickPlay_HitHard, (void (*)(void))QuickPlay_HitBoosted,
    (void (*)(void))QuickPlay_HitWeakestOrBoosted, (void (*)(void))QuickPlay_HitFull,
    (void (*)(void))QuickPlay_HitBoosted, (void (*)(void))QuickPlay_HitWeakestOrBoosted,
    (void (*)(void))QuickPlay_HitFull, (void (*)(void))QuickPlay_HitFull
};
#pragma fp_contract off
#pragma legacy_struct_alignment on

/* quick play: 1 when a runner goes for a stolen base */
s32 QuickPlay_DecideSteal(void) {
    s16 lead = Match_GetBattingDeficit();
    QuickPlay71EF50 *play = quickPlay;

    if (play->runner[0] != 0 && quickMatch->strikes == 2 && quickMatch->balls == 3 && quickMatch->outs == 2) {
        if (play->runner[0] != 2) {
            play->runner[0] = 2;
            Runner_OrderSteal(1);
            if (quickPlay->runner[1] == 1) {
                quickPlay->runner[1] = 2;
                Runner_OrderSteal(2);
                if (quickPlay->runner[2] == 1) {
                    quickPlay->runner[2] = 2;
                    Runner_OrderSteal(3);
                }
            }
            return 1;
        }
    } else if (play->runner[0] != 0) {
        u8 speed;

        if (play->x375D7 != 0 || play->pitchOut != 0) {
            return 0;
        }
        speed = Player_GetRunSpeed(quickMatch->runner1);
        if (speed < 5) {
            return 0;
        }
        if (quickMatch->strikes == 0 && quickMatch->balls == 3 && Rand_Range(2) != 0) {
            return 0;
        }
        {
            s8 byOrder[4] = { 0, 3, -5, 0 };
            Match71EF50 *game = quickMatch;
            s8 extra = byOrder[game->orders[0x88C] & 3];
            s16 total;
            s16 odds = speed * 4;

            switch (speed) {
            case 15:
                odds = (s16)(odds + 26);
                break;
            case 14:
                odds = (s16)(odds + 20);
                break;
            case 13:
                odds = (s16)(odds + 12);
                break;
            case 12:
                odds = (s16)(odds + 8);
                break;
            case 11:
                break;
            case 10:
                odds = (s16)(odds - 10);
                break;
            case 9:
                odds = (s16)(odds - 15);
                break;
            case 8:
                odds = (s16)(odds - 20);
                break;
            case 7:
                odds = (s16)(odds - 30);
                break;
            case 6:
                odds = (s16)(odds - 35);
                break;
            case 5:
                odds = (s16)(odds - 40);
                break;
            }
            if (Player_GetStealingTrait(game->runner1) > 0) {
                odds += 3;
            }
            if (Player_GetStealingTrait(quickMatch->runner1) < 0) {
                odds -= 6;
            }
            if (Player_GetStealTacticTrait(quickMatch->runner1) > 0) {
                odds += 15;
            }
            if (Player_GetStealTacticTrait(quickMatch->runner1) < 0) {
                odds -= 35;
            }
            if (Player_GetBuntTacticTrait(quickMatch->runner1) < 0) {
                odds += 1;
            }
            if (Player_HasAggressiveRunningTrait(quickMatch->runner1) > 0) {
                odds += 1;
            }
            if (Player_GetQuickReleaseTrait(quickMatch->pitcher) > 0) {
                odds -= 3;
            }
            if (Player_GetQuickReleaseTrait(quickMatch->pitcher) < 0) {
                odds += 2;
            }
            if (Player_HasPickoffTrait(quickMatch->pitcher) != 0) {
                odds -= 3;
            }
            if (quickPlay->topSpeed < 144.0f) {
                odds += 1;
            }
            if (quickPlay->topSpeed > 150.0f) {
                odds -= 1;
            }
            switch (Player_GetArmStrength(quickMatch->catcher)) {
            case 14:
            case 15:
                odds = (s16)(odds - 15);
                break;
            case 13:
                odds = (s16)(odds - 12);
                break;
            case 12:
                odds = (s16)(odds - 10);
                break;
            case 11:
                odds = (s16)(odds - 8);
                break;
            case 10:
                odds = (s16)(odds - 6);
                break;
            }
            switch (Player_GetFielding(quickMatch->catcher)) {
            case 14:
            case 15:
                odds = (s16)(odds - 10);
                break;
            case 13:
                odds = (s16)(odds - 8);
                break;
            case 12:
                odds = (s16)(odds - 6);
                break;
            case 11:
                odds = (s16)(odds - 4);
                break;
            case 10:
                odds = (s16)(odds - 2);
                break;
            }
            total = odds + extra;
            if (quickPlay->runner[2] == 1 && Match_GetBattingDeficit() > -1 && Match_GetBattingDeficit() < 2 && total < 50) {
                return 0;
            }
            if (quickPlay->runner[0] == 1 && quickPlay->runner[1] == 0 && lead < 5 && Rand_Range(450) < total) {
                quickPlay->runner[0] = 2;
                Runner_OrderSteal(1);
                return 1;
            }
        }
    } else if (play->runner[1] == 1 && play->runner[2] == 0 && lead < -2 && Player_GetRunSpeed(quickMatch->runner2) > 13
        && Rand_Range(450) == 0) {
        quickPlay->runner[1] = 2;
        Runner_OrderSteal(2);
        if (quickPlay->runner[0] == 1) {
            quickPlay->runner[0] = 2;
            Runner_OrderSteal(1);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset


/* Quick play: the batter's form of the day, from two points more to two less. */
s32 QuickPlay_GetBatterFormBonus(void) {
    switch (gMatch[0x19F0B]) {
    case 0: return 2;
    case 1: return 1;
    case 2: return 0;
    case 3: return -1;
    case 4: return -2;
    default: return -2;
    }
}

/* Quick play: the pitcher's form of the day, doubled if he is irregular. */
s8 QuickPlay_GetPitcherFormBonus(void) {
    extern s8 Player_GetPitcherConsistencyTrait(void *);
    u8 kind = gMatch[0x19F9B];
    s32 neg = 0;
    s8 value;
    if (Player_GetPitcherConsistencyTrait(*(void **)(gMatch + 0x19FA0)) < 0) {
        neg = 1;
    }
    switch (kind) {
    case 0:
        value = 2;
        if (neg) value = 4;
        break;
    case 1:
        value = 1;
        if (neg) value = 2;
        break;
    case 2:
        value = 0;
        break;
    case 3:
        value = -1;
        if (neg) value = -2;
        break;
    case 4:
        value = -2;
        if (neg) value = -4;
        break;
    default:
        value = -5;
        break;
    }
    if (Player_GetPitcherConsistencyTrait(*(void **)(gMatch + 0x19FA0)) > 0 && kind < 4 && value < 0) {
        value++;
    }
    return value;
}

extern s32 Match_IsLeagueMode(void);
/* Quick play: batters swing much more when the score is very uneven or very high. */
s32 QuickPlay_GetSwingEagerness(void) {
    s32 rate = 0;
    u8 first;
    u8 second;

    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (Player_GetPitchType(*(void **)(gMatch + 0x19FA0), *((u8 *)gAtBat[0] + 0x37854)) == 1
            && *(f32 *)((u8 *)gAtBat[0] + 0x376F0) < 126.0f) {
            rate = 10;
        }
        second = lbl_1_bss_12068[1][0x803];
        first = lbl_1_bss_12068[0][0x803];
        if ((u8)(first - second + 10) > 20) {
            rate = 80;
        } else if (first > 20 || second > 20) {
            rate = 100;
        } else if (first > 14 || second > 14) {
            rate = 90;
        } else if (first > 8 || second > 8) {
            rate = 70;
        }
    }
    return rate;
}
/* luck of the quick play by the state of the game */
s32 QuickPlay_CalcScoreLuck() {
    s8 bonus = 0;
    s8 lead;
    if (Match_IsSuccessMode() != 0) {
        if ((gMatch[3] != 0 || gMatch[2] != 0) && (gMatch[3] != 1 || gMatch[2] != 1)) {
            if (gMatch[0] >= 7) {
                bonus = -4;
            }
        } else {
            lead = lbl_1_bss_12068[0][0x803] - lbl_1_bss_12068[1][0x803];
            if (lead < 2) {
                if (lead < -2) {
                    if (lead < -4) {
                        bonus = 4;
                    } else {
                        bonus = 2;
                    }
                } else {
                    bonus = 0;
                }
            }
            if (gMatch[0x19F98] == *(u16 *)(gMatch + 0x1A0C8)) {
                bonus = 2;
            }
            if (gMatch[0] >= 7 && lbl_1_bss_12068[0][0x803] == 0 && lbl_1_bss_12068[1][0x803] == 0) {
                bonus = 3;
            }
        }
        if (lbl_1_bss_12068[0][0x803] > 5 || lbl_1_bss_12068[1][0x803] > 5) {
            bonus = (s8)(bonus - 3);
        }
    } else {
        lead = lbl_1_bss_12068[0][0x803] - lbl_1_bss_12068[1][0x803];
        if (lbl_1_bss_12068[0][0x804] != 0) {
            if ((lead < -10 || lead > 10) && gMatch[0] >= 7) {
                bonus = -3;
            } else if (lead > 5 && Rand_Range(2) != 0) {
                bonus = -1;
            }
            if (lbl_1_bss_12068[0][0x803] > 20 || lbl_1_bss_12068[1][0x803] > 20) {
                bonus = (s8)(bonus - 32);
            } else if (lbl_1_bss_12068[0][0x803] > 14 || lbl_1_bss_12068[1][0x803] > 14) {
                bonus = (s8)(bonus - 6);
            } else if (lbl_1_bss_12068[0][0x803] > 8 || lbl_1_bss_12068[1][0x803] > 8) {
                bonus = (s8)(bonus - 4);
            } else if (lbl_1_bss_12068[0][0x803] > 6 || lbl_1_bss_12068[1][0x803] > 6) {
                bonus = (s8)(bonus - 2);
            }
        } else if (gMatch[0] >= 7) {
            bonus = 5;
        } else if (gMatch[0] >= 4) {
            bonus = 2;
        }
    }
    return bonus;
}


/* In Success, a little luck for the rival when the score is tied and the own player pitches. */
s32 QuickPlay_GetOwnPitcherLuck(void) {
    s32 r;
    u8 *a;
    u8 *b;
    if (!Match_IsSuccessMode()) {
        return 0;
    }
    if (gMiniMatch[0x1E0]) {
        return 0;
    }
    if (gMatch[0x19F98] != *(u16 *)(gMatch + 0x1A0C8) || !Match_GetBattingPlayer()) {
        return 0;
    }
    if (gMatch[0x1A0B2] == 3) {
        return 0;
    }
    if (gMatch[0] < 4) {
        return 0;
    }
    a = *(u8 **)(gMatch + 0x19EF0);
    r = 0;
    b = *(u8 **)(gMatch + 0x19EF4);
    if (b[0x803] == a[0x803]) {
        r = 1;
    } else if (b[0x803] == a[0x803]) {
        r = 3;
    }
    return r;
}

/* In Success, for a few innings turns the hits against the own player into outs. */
void QuickPlay_ProtectOwnPitcher(void) {
    if (!Match_IsSuccessMode()) {
        return;
    }
    if (gMatch[0x19F98] != *(u16 *)(gMatch + 0x1A0C8) || !(gMatch[3] ^ gMatch[2])) {
        return;
    }
    if (gMatch[0x1A0B2] == 3) {
        return;
    }
    if (gMiniMatch[0xCA1] == 0) {
        return;
    }
    if (gMiniMatch[0xCA0] + 1 < gMatch[0]) {
        return;
    }
    if (gMatch[0] > 8) {
        return;
    }
    if (*(u16 *)(((s32 *)gAtBat)[0] + 0x375BA) > 0x22) {
        return;
    }
    if (Rand_Range(9) < 5) {
        *(u16 *)(((s32 *)gAtBat)[0] + 0x375BA) = Rand_Range(4) + 0x41;
    } else {
        *(u16 *)(((s32 *)gAtBat)[0] + 0x375BA) = Rand_Range(8) + 0x52;
    }
}
#pragma push
#pragma opt_common_subs off
/* In Success, luck for the batters of the player's team, more if the own player is doing well. */
s32 QuickPlay_GetOwnTeamLuck(void) {
    u8 *h;
    u32 inn, t;
    u8 *g;
    s32 n;
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    g = gMatch;
    if ((g + 0x20000)[-0x5f4e] == 3) {
        return 0;
    }
    inn = g[0];
    if (inn < 4) {
        return 0;
    }
    t = g[3];
    if (!((t == 0 && g[2] == 0) || (t == 1 && g[2] == 1))) {
        return 0;
    }
    n = 0;
    h = gMatch + 0x20000;
    if (h[-0x6068] != *(u16 *)(h - 0x5f38)) {
        if ((g + 0x20000)[-0x5f1b] >= 1) {
            n = (s8)(g + 0x20000)[-0x5f1b];
        }
        if ((g + 0x20000)[-0x5f1c] >= 1) {
            n = (s8)(n + 1);
        } else if ((g + 0x20000)[-0x5f1e] > 1) {
            n = (s8)(n + 1);
        } else if ((g + 0x20000)[-0x5f18] > 1) {
            n = (s8)(n + 1);
        }
    } else {
        s32 s = h[-0x5eec] + h[-0x5eeb];
        if (s > 1) {
            n = (s8)(s - 1);
        }
        if ((g + 0x20000)[-0x5ee8] < 8) {
            n = (s8)(n + 2);
        }
    }
    if (inn >= 7 && lbl_1_bss_12068[0][0x803] == 0 && lbl_1_bss_12068[1][0x803] == 0 && n > 0) {
        n = (s8)(n + 1);
    }
    return n;
}
#pragma pop


extern void (*gBattingPracticeStates[])(void);
extern void AtBatScene_UpdateBatterPanel(void *);

const u8 lbl_1_rodata_470E4[28] = {
    0, 0, 0, 20, 0, 0, 0, 20, 2, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 16, 0, 0, 0, 16, 0, 0, 0, 8
};
