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
extern void Runner_CountReaction(void);
extern void Runner_EndLeadOff(void);
extern void Runner_FaceNextBeforePitch(void);
extern void Runner_FaceOwnBase(void);
extern void Runner_RunWithPitch(void);
extern void Runner_SetLeadOffTime(void);
extern void Runner_StartLeadOff(void);
extern void Runner_StartRunWithPitch(void);
extern void Runner_StopFacingHome(void);
extern void Runner_TurnFacingHome(void);
extern void Runner_TurnToNextBeforePitch(void);
extern void Runner_TurnToOwnBase(void);
extern void Runner_UpdateBackToBase(void);
extern void Runner_UpdateLeadOff(void);
extern void Runner_UpdateRunWithPitch(void);
extern void Runner_WaitLeadOff(void);
extern void Runner_WaitToRun(void);
extern void fn_1_73FDF4(void);
extern void fn_1_73FDF8(void);
extern void fn_1_740528(void);
extern void fn_1_74062C(void);
extern void fn_1_7412AC(void);
u8 gRunnerBeforePitch;
u8 lbl_1_bss_259A1[7];
void * gAtBat[2];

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

#pragma opt_common_subs reset
#pragma dont_inline reset

extern s32 Replay_IsSignGone(void);
extern void Replay_DestroySign(void);
extern void Bases_RefreshRunners(void);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop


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

#pragma dont_inline on

#pragma dont_inline reset

extern void AtBatScene_RefreshFormation(u8 *);
extern void AtBat_LaunchPitch(void);
extern void Pitch_ReadPickoffOrder(void *);

extern void *fn_1_73BECC(void);

extern s32 Match_IsRealMatch(void);
extern s32 Pitch_IsPickoffOrdered(void);
extern f32 const lbl_1_rodata_47AF0;
extern void (*gAtBatStates[44])(void);

extern const f32 lbl_1_rodata_47B04;
#pragma dont_inline on

#pragma dont_inline reset

extern void AtBat_PrepareForPitch(void);
extern void Pitcher_CalcPitchAbilities(void);
extern const f32 lbl_1_rodata_47AF0;
extern void Pitch_HideMarks(void);
extern void AtBatScene_StartWarmUpHelp();
extern void Decision_Reset(void);
extern void Match_NoteStarters(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma push
#pragma opt_common_subs off
typedef struct S73C3E0 { u8 x; } S73C3E0;
#define A(i) (*(u8 *)((s32)gAtBat[0] + 0x38648 + (i)))
#define B(i) ((u8 *)gAtBat[0])[0x38648 + (i)]

#pragma pop
#undef A
#undef B

#pragma dont_inline reset

#pragma push
#pragma opt_propagation off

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
void Bases_ReadStealOrders(void);
void* AtBatScene_Get(void);
void AtBatScene_RefreshBatterPanel(void*);
s32 Match_IsHomeRunMode(void);

#pragma inline_depth(0)

#pragma inline_depth(smart)

void Bases_ReadStealOrders(void);
extern int Pitcher_IsNotSteppingOff(void*);

extern s8 Player_HasSameDeliveryTrait(void *);

extern const f32 lbl_1_rodata_47B78;
extern const f32 lbl_1_rodata_47B7C;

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

#pragma opt_lifetimes reset

extern void *AtBatScene_GetRunnerModel(void *, s32);
extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern void Model_FaceBall(void *, f32, f32);
extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern void Model_FaceBall(void *, f32, f32);
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma function_align 4
typedef struct { u8 pad0[5]; u8 x5; u8 pad1[2]; u8 x8; u8 x9; u8 pad2[0x1C]; u16 x26; u16 x28; } S73E6E8;
typedef struct { S73E6E8 *info; u8 pad[0x14]; } E73E6E8;
typedef struct { u8 id; u8 pad[0x17]; } B73E6E8;
typedef struct { u8 pad[0x19FA8]; E73E6E8 e[9]; } R73E6E8;
#define G (*(u8 **)gAtBat)
#define GG gMatch
#define MAIN (*(S73E6E8 **)(GG + 0x19FAC))
static inline s32 Count73E6E8(void) {
    s32 n = 0;
    s32 k;
    B73E6E8 *b = (B73E6E8 *)(GG + 0x18);
    for (k = 0; k < 3; k++) {
        if (((B73E6E8 *)((u8 *)&b[k] + 0x19F38))->id != 0xFF) n++;
    }
    return n;
}

#undef G
#undef GG
#undef MAIN
#pragma function_align reset
typedef struct { s16 x0; u8 p[4]; u8 x6; } T73E918;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x3d4 - 4]; u8 x3d4; u8 p1[0x19f00 - 0x3d5]; u8 *x19f00; u8 p2[0x19f98 - 0x19f04]; u8 x19f98; u8 p3[7]; u8 *x19fa0; T73E918 *x19fa4; } G73E918;
typedef struct { u8 b; u8 p[7]; } E73E918;
typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73E918;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, p4[2], x375a2, x375a3; u8 p1[0x37cd0 - 0x375a4]; E73E918 e[2]; } H73E918;
extern u8 lbl_1_data_125A98;
u8 Match_IsBattingSideStarterIn(void);
#define G ((G73E918 *)gMatch)
#define H (*(H73E918 **)gAtBat)

#pragma opt_propagation off

#pragma opt_propagation reset
#undef G
#undef H

typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73ECEC;
typedef struct { u8 p0[2]; u8 x2; u8 p1[5]; u8 x8; } Q73ECEC;
typedef struct { u8 p0[0x110]; Q73ECEC *q; } R73ECEC_;
typedef struct { u8 b[0x2c]; } R73ECEC;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x1c - 4]; u8 x1c; u8 p1[0x19ef4 - 0x1d]; u8 *x19ef4; u8 p2[0x19f04 - 0x19ef8]; B73ECEC *x19f04; u8 p3[0x19f98 - 0x19f08]; u8 x19f98; u8 p4[0x19fac - 0x19f99]; u8 *x19fac; } G73ECEC;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, x375a0, x375a1, x375a2, x375a3; } H73ECEC;
#define G ((G73ECEC *)gMatch)
#define H (*(H73ECEC **)gAtBat)

u8 Match_IsStarterPitching(void);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 valid73ECEC(s32 x) {
    return x >= 0 && x < Count73E6E8();
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef G
#undef H


extern u8 Match_IsStarterPitching(void);

#pragma function_align 4
#pragma opt_common_subs off
typedef struct { u8 b0; u8 b1; u8 pad2[2]; u16 h4; u8 pad6[2]; u8 b8; u8 pad9[2]; u8 bb; } P73F77C;
typedef struct { P73F77C *p; u8 pad[0x28]; } Ent73F77C;
typedef struct { Ent73F77C e[50]; s32 n; } Team73F77C;
typedef struct { u8 pad[0x7e8]; Team73F77C t[2]; } G73F77C;
typedef struct { u8 pad[0x7598]; u8 sel[2]; } S73F77C;
#define GS73F77C (*(G73F77C **)&gMatch)
#define BS73F77C ((S73F77C *)((u8 *)(*(void **)&gAtBat) + 0x30000))

#pragma opt_common_subs reset
#pragma function_align reset


extern void (*gRunnerBeforePitchStates[])(void);
extern void (*lbl_1_data_168374[])(void);
/* Time left of each of the three marks. */
static const u16 markTimes[3] = { 0x13B, 0, 0x87 };
extern u16 Runner_GetMotionBeforePitch(int);
extern void Runner_MoveBeforePitch(u8);
extern void Runner_MoveSlowBeforePitch(u8);
void Runner_UpdateBeforePitch(u32 arg0);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

/* Moves one runner on base for one frame while the ball is not in play. */
void Runner_UpdateBeforePitch(u32 arg0) {
    gRunnerBeforePitch = arg0;
    gRunnerBeforePitchStates[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + arg0 * 0x28 + 0x7B91)]();
}

extern void Runner_NextStepBeforePitch();
/* The runner takes his lead from the base step by step. */
void Runner_UpdateLeadOff(void) {
    u32 v = (u16)Runner_GetMotionBeforePitch(gRunnerBeforePitch);
    switch (v) {
    case 0x28F:
    case 0x292:
    case 0x293:
    case 0x294:
        Runner_MoveBeforePitch(gRunnerBeforePitch);
        break;
    case 0x290:
    case 0x291:
        Runner_MoveSlowBeforePitch(gRunnerBeforePitch);
        break;
    }
    lbl_1_data_168374[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B92)]();
}

/* The runner begins to take his lead. */
void Runner_StartLeadOff(void) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B90) != 0) {
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 4);
        *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = markTimes[gRunnerBeforePitch];
        Runner_NextStepBeforePitch();
    }
}

extern s32 Practice_IsFielding(void);
extern s32 Runner_IsLeadOffMotionDone(u32);
/* The runner waits on the base until the at-bat has got far enough to take his lead. */
void Runner_WaitLeadOff(void) {
    if (lbl_1_bss_1E138 != 0) {
        return;
    }
    if ((Practice_IsFielding() == 0 && *(u8 *)((u8 *)gAtBat[0] + 0x37568) < 6)
        || (Practice_IsFielding() != 0 && *(u8 *)((u8 *)gAtBat[0] + 0x37568) < 2)) {
        return;
    }
    if (*(u8 *)((u8 *)gAtBat[0] + 0x375D6) != 0) {
        Runner_NextStepBeforePitch();
    }
}

/* Sets again how long the runner's lead takes. */
void Runner_SetLeadOffTime(void) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B90) != 0) {
        *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = markTimes[gRunnerBeforePitch];
    }
}

/* Notes that the runner has finished taking his lead. */
void Runner_EndLeadOff(void) {
    if (Runner_IsLeadOffMotionDone(gRunnerBeforePitch) != 0) {
        if (gRunnerBeforePitch == 1) {
            *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = 0;
        }
        Runner_NextStepBeforePitch();
    }
}

void fn_1_73FDF4(void) {}

void fn_1_73FDF8(void) {}

extern void (*lbl_1_data_168388[])(void);
/* A runner who has been sent goes for the next base as the pitcher throws. */
void Runner_UpdateRunWithPitch(void) {
    u32 v = (u16)Runner_GetMotionBeforePitch(gRunnerBeforePitch);
    switch (v) {
    case 0x28F:
    case 0x290:
    case 0x291:
    case 0x292:
    case 0x293:
    case 0x294:
        if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + 0x7719) == 0) {
            Runner_MoveBeforePitch(gRunnerBeforePitch);
        } else {
            Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 6);
        }
        break;
    }
    lbl_1_data_168388[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B92)]();
}
#pragma opt_propagation off
typedef struct W73FEA4 { u16 v; u8 pad[0x26]; } W73FEA4;
typedef struct G73FEA4 {
    u8 pad0[0x37568];
    u8 x37568;
    u8 pad1[0x375D6 - 0x37569];
    u8 x375D6;
    u8 pad2[0x37719 - 0x375D7];
    u8 x37719;
    u8 pad3[0x37770 - 0x3771A];
    struct { u8 a[10]; u8 n; } s;
    u8 pad4[0x37B98 - 0x3777B];
    W73FEA4 w[2];
} G73FEA4;
extern s32 lbl_1_bss_1E138;
extern u8 gRunnerBeforePitch;
#define G73FEA4P (*(G73FEA4 **)gAtBat)
/* The runner who has been sent waits for the pitcher to begin. */
void Runner_WaitToRun(void) {
    void Runner_SetStepBeforePitch(u8 arg0);
    void Runner_SetRunSpeed(s32 arg0);
    if (G73FEA4P->x37719 == 0) {
        if (lbl_1_bss_1E138 == 0 && G73FEA4P->x37568 >= 6 && G73FEA4P->x375D6 != 0) {
            if (G73FEA4P->s.n < 10) {
                G73FEA4P->s.n++;
                G73FEA4P->w[gRunnerBeforePitch].v = markTimes[gRunnerBeforePitch];
            } else if (Runner_IsLeadOffMotionDone(gRunnerBeforePitch) != 0) {
                if (gRunnerBeforePitch == 1) {
                    G73FEA4P->w[gRunnerBeforePitch].v = 0;
                }
            }
        }
    } else {
        Runner_SetRunSpeed(gRunnerBeforePitch);
        {
        u8 *a = (u8 *)G73FEA4P + 0x37770;
        switch (a[gRunnerBeforePitch]) {
        case 2:
            Runner_NextStepBeforePitch();
            break;
        case 3:
        case 4:
            Runner_SetStepBeforePitch(2);
            break;
        }
        }
    }
}
#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
typedef struct E73FFD4 { u8 x0, x1, x2, x3, x4; u8 pad5[0x23]; } E73FFD4;
typedef struct P73FFD4 { u8 pad0[0x7650]; u8 x7650; u8 pad1[0x11F]; u8 x7770[3]; u8 x7773[3]; u8 pad2[0xC]; s8 x7782[3]; u8 pad3[0x40B]; E73FFD4 e[4]; } P73FFD4;
typedef struct G73FFD4e { void *p; u8 pad[0x14]; } G73FFD4e;
typedef struct G73FFD4 { u8 pad[0x19F40]; G73FFD4e e[4]; } G73FFD4;
#define P ((P73FFD4 *)((u8 *)gAtBat[0] + 0x30000))
/* Counts the frames the runner takes to react to the pitcher: fewer for a good base stealer. */
void Runner_CountReaction(void) {
    if (*((u8 *)gAtBat[0] + 0x37584) == 0) {
        s8 v = Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + (gRunnerBeforePitch + 1) * 0x18 - 0x60c0));
        s32 lim;
        if (v > 0) {
            lim = 8;
        } else if (v < 0) {
            lim = 0x12;
        } else {
            lim = 0xd;
        }
        P->x7782[gRunnerBeforePitch]++;
        if (P->x7782[gRunnerBeforePitch] > lim) {
            P->x7782[gRunnerBeforePitch] = 0;
            P->x7770[gRunnerBeforePitch] = 4;
            Runner_NextStepBeforePitch();
        }
    }
}
#undef P
#pragma pop


/* The runner sets his direction towards the next base. */
void Runner_FaceNextBeforePitch(void) {
    if (gMatch[0x1C] <= 2) {
        f32 x = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 2].x;
        f32 y = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 2].y;
        *(s16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B96) = Math_GetDirTo(
            *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B9C),
            *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7BA0),
            x,
            y
        );
        Runner_NextStepBeforePitch();
    }
}

/* The runner turns towards the next base; the crowd and the announcer notice that he goes. */
void Runner_TurnToNextBeforePitch(void) {
    extern s32 CommentaryTask_Get();
    extern void CommentaryTask_CallRunnerGoing(s32);
    extern s32 Match_CountsForStats(void);
    extern u8 *gMatch;
    extern void Sound_Post(s32);
    extern u8 Runner_TurnBeforePitch(void);

    (*(u8 *)(((s32 *)gAtBat)[0] + 0x37782 + gRunnerBeforePitch))++;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) = 1;
    }
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) >= 1) {
        if (CommentaryTask_Get() != 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 1) {
            CommentaryTask_CallRunnerGoing(CommentaryTask_Get());
        }
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 1) {
            if (Match_CountsForStats() != 0) {
                if (gMatch[2] != 0) {
                    Sound_Post(0x20BD);
                } else {
                    Sound_Post(0x20A2);
                }
            }
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) = 2;
        }
    }
    if (Runner_TurnBeforePitch()) {
        Runner_NextStepBeforePitch();
    }
}

/* The runner starts to run with the pitch. */
void Runner_StartRunWithPitch(void) {
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x37782 + gRunnerBeforePitch))++;
    Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 3);
    Runner_NextStepBeforePitch();
}

typedef struct Runner740484 {
    u8 pad0[0x16];
    u16 angle;
    u8 pad18[4];
    f32 x;
    f32 z;
    u8 pad24[4];
} Runner740484;
typedef struct Work740484 {
    u8 pad0[0x37B80];
    Runner740484 runners[4];
} Work740484;
typedef struct {
    u8 pad0[0x37568]; u8 mode; u8 pad1[0x37650 - 0x37569]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[9]; u8 seen; u8 pad3[0x37782 - 0x3777A]; s8 count[1];
} G7402B8;
typedef struct { u8 a; u8 state; u8 pad[0x26]; } Row7402B8;
#define G (*(G7402B8 **)gAtBat)
/* The runner runs towards the next base while the pitch goes; stops with ball four or three outs. */
void Runner_RunWithPitch(void) {
    void Sound_Post(s32);
    void CommentaryTask_CallRunnerGoing(s32);
    s32 CommentaryTask_Get();
    if ((G->mode == 0x17 && (gRunnerBeforePitch != 1 || G->state[0] != 0)) || G->mode == 0x29) {
        ((Row7402B8 *)((u8 *)G + 0x37B92 - 1))[gRunnerBeforePitch].state = 8;
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 1);
    } else {
        G->count[gRunnerBeforePitch]++;
        if (G->count[gRunnerBeforePitch] > 0x5F) G->count[gRunnerBeforePitch] = 0x5F;
        Runner_MoveBeforePitch(gRunnerBeforePitch);
        if (G->level >= 1) {
            if (((s32 (*)())CommentaryTask_Get)() != 0 && G->seen == 1) {
                ((s32 (*)())CommentaryTask_CallRunnerGoing)(((s32 (*)())CommentaryTask_Get)());
            }
            if (G->seen == 1) {
                if (Match_CountsForStats() != 0) {
                    if (gMatch[2] == 0) ((s32 (*)())Sound_Post)(0x20A2);
                    else ((s32 (*)())Sound_Post)(0x20BD);
                }
                G->seen = 2;
            }
        }
        if ((gMatch[0x1B] >= 4 && (gRunnerBeforePitch != 1 || G->state[0] != 0)) || gMatch[0x1C] >= 3) {
            Runner_NextStepBeforePitch();
        }
    }
}
#undef G


/* The runner who no longer has to run stops and looks for home plate. */
void Runner_StopFacingHome(void) {
    Work740484 *work = (Work740484 *)gAtBat[0];
    Runner740484 *runner = &work->runners[gRunnerBeforePitch];
    f32 y = ((Pt131EE0 *)gBasePositions)[0].y;
    f32 x = ((Pt131EE0 *)gBasePositions)[0].x;
    runner->angle = Math_GetDirTo(runner->x, runner->z, x, y);
    Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 1);
    Runner_NextStepBeforePitch();
}

extern u8 Runner_TurnBeforePitch(void);
extern void Runner_NextStepBeforePitch(void);
/* The runner who has stopped turns towards home plate. */
void Runner_TurnFacingHome(void) {
    if (Runner_TurnBeforePitch()) {
        Runner_NextStepBeforePitch();
    }
}

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 gBasePositions[];
extern void (*lbl_1_data_1683AC[])(void);
void fn_1_740528(void) {
}

/* A runner goes back to his base before the pitch. */
void Runner_UpdateBackToBase(void) {
    lbl_1_data_1683AC[*(u8 *)(((s32 *)gAtBat)[0] + 0x37B91 + gRunnerBeforePitch * 0x28)]();
}

void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
/* The runner sets his direction towards the base he comes from. */
void Runner_FaceOwnBase(void) {
    f32 x = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 1].x;
    f32 y = *(f32 *)((u8 *)gBasePositions + (gRunnerBeforePitch + 1) * 8 + 4);
    s32 r = Math_GetDirTo(*(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B9C), *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7BA0), x, y);
    *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B96) = r;
    Runner_NextStepBeforePitch();
}

extern void Runner_PlayMotionBeforePitch(s32, s32);
extern void Runner_PlaceBeforePitch(s32);
extern void Runner_ClearBeforePitch(s32);
extern void AtBatScene_RefreshSecondRunner(void *);
extern const f32 lbl_1_rodata_47C0C;
/* The runner turns towards his base and starts to go back. */
void Runner_TurnToOwnBase(void) {
    if (Runner_TurnBeforePitch()) {
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 5);
        Runner_NextStepBeforePitch();
    }
}

void fn_1_74062C(void) {
}

/* Puts the runners on their bases before the pitch and clears the empty ones. */
void Bases_PlaceRunnersBeforePitch(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        S740630 *p = (S740630 *)(gMatch + i * 0x18 + 0x19F38);
        if (p->f18 != 0xFF) {
            Runner_PlaceBeforePitch(i);
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    *(u8 *)((u8 *)gAtBat[0] + 0x37779) = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshSecondRunner(AtBatScene_Get());
    }
}
#pragma fp_contract off
typedef struct E7406D8 {
    u8 active, x1, x2;
    u8 pad3[5];
    u16 x8;
    u8 padA[2];
    f32 x, y, z, vx, vz, vy;
    u8 pad24[4];
} E7406D8;
typedef struct G7406D8 {
    u8 pad0[0x37770];
    u8 x37770[10];
    u8 x3777A;
    u8 pad1[0x37782 - 0x3777B];
    u8 x37782[10];
    u8 pad2[0x37B90 - 0x3778C];
    E7406D8 e[3];
} G7406D8;
const f32 markPlaces_47BD0[3][2] = { { 19.4f, -19.4f }, { 0.0f, -38.8f }, { -19.4f, -19.4f } };
static const f32 markSpeeds[3][3] = { { -0.018f, -0.018f, 0.0f }, { -0.018f, 0.018f, 0.0f }, { 0.018f, 0.018f, 0.0f } };
#define G7406D8P (*(G7406D8 **)gAtBat)
/* Puts a runner beside his base, ready to take his lead. */
void Runner_PlaceBeforePitch(s32 i) {
    G7406D8P->e[i].x = markPlaces_47BD0[i][0];
    G7406D8P->e[i].y = markPlaces_47BD0[i][1];
    G7406D8P->e[i].z = 0.0f;
    G7406D8P->e[i].active = 1;
    G7406D8P->e[i].x8 = markTimes[i];
    G7406D8P->e[i].vx = markSpeeds[i][0];
    G7406D8P->e[i].vy = markSpeeds[i][1];
    G7406D8P->e[i].vz = markSpeeds[i][2];
    G7406D8P->e[i].x += 30.0f * G7406D8P->e[i].vx;
    G7406D8P->e[i].y += 30.0f * G7406D8P->e[i].vy;
    G7406D8P->e[i].z += 30.0f * G7406D8P->e[i].vz;
    if (AtBatScene_Get() != 0) {
        AtBatScene_DressRunner(AtBatScene_Get(), i);
    }
    Runner_PlayMotionBeforePitch((u8)i, 1);
    if (G7406D8P->e[0].active != 0 || G7406D8P->e[1].active != 0 || G7406D8P->e[2].active != 0) {
        G7406D8P->x3777A = 0x78;
    }
    G7406D8P->e[i].x1 = 0;
    G7406D8P->e[i].x2 = 0;
    G7406D8P->x37782[i] = 0;
    G7406D8P->x37770[i] = 1;
}
#pragma fp_contract reset


/* Clears the place and the speed of a base with no runner. */
void Runner_ClearBeforePitch(s32 arg0) {
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37B9C) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA0) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA4) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA8) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BB0) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BAC) + arg0 * 0x28) = 0.0f;
    *(u8 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37B90) + arg0 * 0x28) = 0;
}

/* Moves a runner one step before the pitch. */
void Runner_MoveBeforePitch(u8 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7B9C) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA0) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA4) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC);
}

/* Moves a runner before the pitch at two thirds of his step. */
void Runner_MoveSlowBeforePitch(u8 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7B9C) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8) / 1.5f;
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA0) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0) / 1.5f;
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA4) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC) / 1.5f;
}

/* Tells whether a runner on base has finished his movement. */
s32 Runner_IsLeadOffMotionDone(u32 arg0) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x37B90 + arg0 * 0x28) == 0) {
        return 0;
    }
    return (u8)Runner_IsInReadyPose((u8)arg0) != 0;
}
typedef struct { u8 on; u8 pad[0x27]; } E740AA0;
typedef struct {
    u8 p0[0x37650]; u8 x37650;
    u8 p1[0x3777c - 0x37651];
    u8 a[3]; u8 cnt[3];
    u8 p2[0x377d8 - 0x37782];
    u32 x377d8; u32 x377dc;
    u8 p3[0x37b90 - 0x377e0];
    E740AA0 e[3];
} H740AA0;
#define H (*(H740AA0 **)gAtBat)
/* Reads the buttons with which the batting side sends its runners. */
void Bases_ReadStealOrders(void) {
    u32 x = H->x377d8;
    u32 y = H->x377dc;
    if (AtBatScene_Get() && AtBatScene_IsBatterIntroOn(AtBatScene_Get())) {
        return;
    }
    {
    u8 *p;
    s32 i;
    s32 found;
    s8 f[3] = { 0, 0, 0 };
    

    found = 0;
    if (gMatch[0x6cd] == 2) {
        for (i = 2, p = (u8 *)H + 0x50; i >= 0; i--, p -= 0x28) {
            if (p[0x37b90] && !found) {
                f[i] = 0;
                found = 1;
            } else {
                f[i] = 1;
            }
        }
    }
    if (!H->x37650) {
        if (!f[2] && H->cnt[2]) {
            if (y & 0x800) {
                H->a[2] = 1;
            }
            if (++H->cnt[2] > 0x14) {
                H->cnt[2] = 0;
            }
        }
        if (!f[1] && H->cnt[1]) {
            if (y & 0x400) {
                H->a[1] = 1;
            }
            if (++H->cnt[1] > 0x14) {
                H->cnt[1] = 0;
            }
        }
        if (!f[0] && H->cnt[0]) {
            if (y & 0x200) {
                H->a[0] = 1;
            }
            if (++H->cnt[0] > 0x14) {
                H->cnt[0] = 0;
            }
        }
    }
    if (x & 0xe00) {
        if (!f[2] && (x & 0x800)) {
            Runner_OrderSteal(3);
            H->cnt[2] = 1;
        }
        if (!f[1] && (x & 0x400)) {
            Runner_OrderSteal(2);
            H->cnt[1] = 1;
        }
        if (!f[0] && (x & 0x200)) {
            Runner_OrderSteal(1);
            H->cnt[0] = 1;
        }
    }
    }
}
#undef H


/* Gives a runner before the pitch the speed towards the next base. */
void Runner_SetRunSpeed(s32 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8) = lbl_1_rodata_47C18[arg0][0];
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0) = lbl_1_rodata_47C18[arg0][1];
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC) = lbl_1_rodata_47C18[arg0][2];
}
typedef struct {
    u8 pad0[0x37584]; u8 mode; u8 pad1[0x37770 - 0x37585]; u8 state[9]; u8 seen; u8 pad2[0x37782 - 0x3777A]; s8 count[1];
} G740ED4;
typedef struct { u8 a; u8 state; u8 b; u8 c; u8 d; u8 pad[0x23]; } Row740DE0;
typedef struct {
    u8 pad0[0x375CC]; s16 year; u8 pad1[0x37650 - 0x375CE]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[3]; u8 made[0x37782 - 0x37773]; u8 flag[0x37B90 - 0x37782]; Row740DE0 rows[1];
} G740DE0;
#define G740 (*(G740DE0 **)gAtBat)
#pragma ppc_iro_level 0
#pragma opt_common_subs off
static inline u8 State740DE0(s32 i) {
    return G740->state[i];
}
/* Tells a runner to go for the next base with the pitch. */
void Runner_OrderSteal(s32 num) {
    G740DE0 *g;
    u8 *p;
    s32 i = num - 1;
    if ((u8)(State740DE0(i) + 0xFF) <= 1) {
        if (G740->level >= 1) {
            if (State740DE0(i) != 2) {
                G740->state[i] = 3;
                G740->flag[i] = 0;
            }
        } else {
            G740->state[i] = 2;
            G740->flag[i] = 0;
        }
        G740->made[i] = G740->year;
    }
    g = G740;
    p = &g->rows[0].state;
    if (p[i * 0x28] != 2) {
        p[i * 0x28] = 2;
        G740->rows[i].b = 0;
    }
    G740->rows[gRunnerBeforePitch].d = gRunnerBeforePitch + 2;
}
#undef G740
#pragma opt_common_subs reset
#pragma ppc_iro_level reset

typedef struct { void *player; u8 pad[0x14]; } E740ED4;
typedef struct { u8 pad[0x19F40]; E740ED4 e[1]; } R740ED4;
#define G (*(G740ED4 **)gAtBat)
/* During a throw to a base, goes on counting the steps of a runner who was leaving. */
void Runner_CountStealDuringPickoff(u32 num_) {
    s32 num = (s32)num_;
    s32 i = num - 1;
    s32 limit;
    if (G->state[i] > 2) {
        if (G->seen == 0) G->seen = 1;
        G->count[i]++;
        if (G->count[i] > 0x5F) G->count[i] = 0x5F;
    } else if (G->state[i] == 2) {
        if (G->mode == 0) {
            if ((s8)Player_GetStealingTrait(((E740ED4 *)(gMatch + 0x19F40))[num].player) > 0) {
                limit = 8;
            } else if ((s8)Player_GetStealingTrait(((E740ED4 *)(gMatch + 0x19F40))[num].player) < 0) {
                limit = 0x12;
            } else {
                limit = 0xD;
            }
            G->count[i]++;
            if (G->count[i] > limit) {
                G->count[i] = 0;
                G->state[i] = 4;
            }
        }
    }
}
#undef G


extern u8 gRunnerBeforePitch;
extern void Runner_CountStealDuringPickoff(u32);
/* During a throw to a base, counts the steps of the runners who were leaving. */
void Bases_CountStealsDuringPickoff(void) {
    u32 i;
    for (i = 1; i <= 3; i++) {
        Runner_CountStealDuringPickoff(i);
    }
}

/* Notes for the at-bat which bases have a runner. */
void Bases_RefreshRunnerMarks(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = gMatch[0x19F50] != 0xFF;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = gMatch[0x19F68] != 0xFF;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = gMatch[0x19F80] != 0xFF;
}

typedef struct { u8 pad0[6]; u16 h6, h8; u8 padA[0x1E]; } Row7410F4;
typedef struct { u8 pad[0x37B90]; Row7410F4 rows[3]; } G7410F4;
#define G74 (*(G7410F4 **)gAtBat)
/* Tells how many degrees a runner still has to turn before the pitch. */
s32 Runner_GetTurnLeft(void) {
    return (u16)Math_WrapDegrees((s16)(0xB4 - G74->rows[gRunnerBeforePitch].h8 + G74->rows[gRunnerBeforePitch].h6)) - 0xB4;
}
#undef G74
typedef struct { u8 pad[6]; u16 h6; u16 h8; u8 rest[0x1E]; } Row74114C;
typedef struct { u8 pad0[0x37B90]; Row74114C rows[1]; } G74114C;
#define G (*(G74114C **)gAtBat)
/* Turns a runner ten degrees a frame towards where he goes; tells when he is there. */
u8 Runner_TurnBeforePitch(void) {
    s32 x = Runner_GetTurnLeft();
    if (x < 0) {
        if (-x < 10) {
            G->rows[gRunnerBeforePitch].h8 = G->rows[gRunnerBeforePitch].h6;
        } else {
            Math_SubtractFromAngle(&G->rows[gRunnerBeforePitch].h8, 10);
        }
    } else {
        if (x < 10) {
            G->rows[gRunnerBeforePitch].h8 = G->rows[gRunnerBeforePitch].h6;
        } else {
            Math_AddToAngle(&G->rows[gRunnerBeforePitch].h8, 10);
        }
    }
    return G->rows[gRunnerBeforePitch].h8 == G->rows[gRunnerBeforePitch].h6;
}
#undef G


/* Chooses the step of the present state of a runner before the pitch. */
void Runner_SetStepBeforePitch(u8 arg0) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37B92 + gRunnerBeforePitch * 0x28) = arg0;
}

/* Goes on to the next step of the present state of a runner before the pitch. */
void Runner_NextStepBeforePitch(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37B92 + gRunnerBeforePitch * 0x28) += 1;
}

void fn_1_7412AC(void) {
}

const f32 lbl_1_rodata_47C18[4][3] = {
    { -0.05f, -0.05f, 0.0f },
    { -0.05f, 0.05f, 0.0f },
    { 0.05f, 0.05f, 0.0f },
    { 1.4e-44f, 2.52e-43f, 0.05f }
};
void (*gRunnerBeforePitchStates[5])(void) = {
    (void (*)(void))Runner_UpdateLeadOff, (void (*)(void))fn_1_73FDF8, (void (*)(void))Runner_UpdateRunWithPitch,
    (void (*)(void))Runner_UpdateBackToBase, (void (*)(void))fn_1_7412AC
};
void (*lbl_1_data_168374[5])(void) = {
    (void (*)(void))Runner_StartLeadOff, (void (*)(void))Runner_WaitLeadOff, (void (*)(void))Runner_SetLeadOffTime,
    (void (*)(void))Runner_EndLeadOff, (void (*)(void))fn_1_73FDF4
};
void (*lbl_1_data_168388[9])(void) = {
    (void (*)(void))Runner_WaitToRun, (void (*)(void))Runner_CountReaction,
    (void (*)(void))Runner_FaceNextBeforePitch, (void (*)(void))Runner_TurnToNextBeforePitch,
    (void (*)(void))Runner_StartRunWithPitch, (void (*)(void))Runner_RunWithPitch,
    (void (*)(void))Runner_StopFacingHome, (void (*)(void))Runner_TurnFacingHome, (void (*)(void))fn_1_740528
};
void (*lbl_1_data_1683AC[3])(void) = {
    (void (*)(void))Runner_FaceOwnBase, (void (*)(void))Runner_TurnToOwnBase, (void (*)(void))fn_1_74062C
};
