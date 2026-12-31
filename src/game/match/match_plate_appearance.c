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
/* What the pitcher's ability (0 to 15) adds to a chance, and to a distance in feet. */
static const s8 abilityBonus[16] = { 0, -5, -5, -5, -2, -2, -1, -1, 0, 1, 1, 1, 2, 2, 2, 3 };
static const f32 abilityReach[16] = { 0.0f, -5.0f, -4.0f, -3.0f, -2.0f, -1.0f, -0.6f, -0.3f, 0.0f, 0.3f, 0.6f, 0.9f, 1.2f, 1.6f, 2.0f, 2.4f };
typedef struct Rec743980 {
    u8 a; /* the player, 0xFF for nobody */
    u8 b, c, d;
    s32 e, f, g, h, i;
} Rec743980;
typedef struct Rec7439CC { s32 a; u8 b, c, d; } Rec7439CC;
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
void* Bases_ReadStealOrders(void);
void* AtBatScene_Get(void);
void AtBatScene_RefreshBatterPanel(void*);
s32 Match_IsHomeRunMode(void);

#pragma inline_depth(0)

#pragma inline_depth(smart)

void* Bases_ReadStealOrders(void);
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

extern u8 Match_IsStarterPitching(void);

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

#pragma push
#pragma opt_common_subs off
typedef struct E73FFD4 { u8 x0, x1, x2, x3, x4; u8 pad5[0x23]; } E73FFD4;
typedef struct P73FFD4 { u8 pad0[0x7650]; u8 x7650; u8 pad1[0x11F]; u8 x7770[3]; u8 x7773[3]; u8 pad2[0xC]; s8 x7782[3]; u8 pad3[0x40B]; E73FFD4 e[4]; } P73FFD4;
typedef struct G73FFD4e { void *p; u8 pad[0x14]; } G73FFD4e;
typedef struct G73FFD4 { u8 pad[0x19F40]; G73FFD4e e[4]; } G73FFD4;
#define P ((P73FFD4 *)((u8 *)gAtBat[0] + 0x30000))

#undef P
#pragma pop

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

#undef G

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

typedef struct {
    u8 pad0[0x37584]; u8 mode; u8 pad1[0x37770 - 0x37585]; u8 state[9]; u8 seen; u8 pad2[0x37782 - 0x3777A]; s8 count[1];
} G740ED4;
typedef struct { void *player; u8 pad[0x14]; } E740ED4;
typedef struct { u8 pad[0x19F40]; E740ED4 e[1]; } R740ED4;
#define G (*(G740ED4 **)gAtBat)

#undef G


extern u8 gRunnerBeforePitch;
extern void Runner_CountStealDuringPickoff(u32);

typedef struct { u8 pad[6]; u16 h6; u16 h8; u8 rest[0x1E]; } Row74114C;
typedef struct { u8 pad0[0x37B90]; Row74114C rows[1]; } G74114C;
#define G (*(G74114C **)gAtBat)

#undef G

/* Tells whether one more out would end the match with the fielding team ahead. */
u8 Match_IsOutTheLast(void) {
    u8 ret = 0;
    if (*((u8 *)gAtBat[0] + 0x37857) == 0 && gMatch[0x1C] == 2) {
        if (Match_GetBattingDeficit() == 0 && Match_IsLastPossibleInning() != 0 && gMatch[2] == 1) {
            ret = 0;
        } else if (Match_GetBattingDeficit() > 0 && gMatch[0] >= gMatch[1]) {
            ret = 1;
        }
    }
    return ret;
}

u8 fn_1_741368(void) {
    s16 b;
    if (playState->x3767E < 5 || playState->x3767E > 0x23 || playState->x375FC > 0.0f) {
        return 1;
    }
    b = playState->x37680;
    if (b > 0x25) {
        return 0;
    }
    return b >= -0x25;
}

extern f32 lbl_1_rodata_47C9C;
extern u8 fn_1_741368(void);
/* Hands what happened at the plate over to the play on the field, with a word of the announcer when an easy ball
   goes up. */
void Play_StartFromAtBat(void) {
    gMatch[0x2C] = 1;
    switch (gMatch[0x3B]) {
    case 1:
        if (Match_CountsForStats() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x209B);
        }
        break;
    case 2:
    case 4:
        break;
    default:
        if (Match_CountsForStats() != 0 && *(u16 *)((u8 *)gAtBat[0] + 0x375BA) > 0x1D && Match_IsOutTheLast() == 0) {
            u16 pos = *(u16 *)((u8 *)gAtBat[0] + 0x375BA);
            if (0x52 <= pos && pos <= 0x57) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (0x5B <= pos && pos <= 0x60) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (*(f32 *)((u8 *)gAtBat[0] + 0x375A4) < 5.0f
                       && *(f32 *)((u8 *)gAtBat[0] + 0x375FC) < 0.0f) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (pos == 0x99) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else {
                fn_1_741368();
            }
        }
        break;
    }
}
#define G2 (gMatch + 0x20000)
/* Adds a hit to the batter, the pitcher and the team, apart by side, runners on and count. */
void Match_CountHit(void) {
    void SuccessMatch_CountOwnHitAllowed(void);
    void OwnPlayer_CountHitByZone(void);
    void SuccessMatch_CountOwnHit(void);
    void SuccessMatch_CountFirstStrikeHit(void);
    u8 Match_HasPinchHitterBatted(void);
    s32 Bases_CountScoringAtPitch(void);
    Stats_AddOne(gMatch + 0x1d);
    Stats_AddOne(lbl_1_bss_12068[0] + 0x804);
    Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 7);
    Stats_AddOne(*(u8 **)(G2 - 0x6054) + 0xc);
    if (gMatch[0x18] != 0) {
        Stats_AddOne(*(u8 **)(G2 - 0x6054) + 0x1c);
    }
    if (gMatch[0x19] != 0) {
        Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x26);
    }
    if (((s32 (*)())Bases_CountScoringAtPitch)() != 0) {
        Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x2a);
        Stats_AddOne(*(u8 **)(G2 - 0x6054) + 0x20);
    }
    if (Bases_CountAtPitch() == 3) {
        Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x2e);
    }
    if ((u8)((s32 (*)())Match_HasPinchHitterBatted)() != 0) {
        (*(u8 **)(G2 - 0x60e8))[0x33] |= 8;
    }
    if (gMatch[0x1a] == 0 && gMatch[0x1b] <= 3) {
        Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x31);
        SuccessMatch_CountFirstStrikeHit();
    }

    OwnPlayer_CountHitByZone();
    SuccessMatch_CountOwnHit();
    SuccessMatch_CountOwnHitAllowed();
}
#undef G2


/* Adds an official at-bat to the batter and the pitcher, apart by side and runners on. */
void Match_CountAtBat(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern s32 Bases_CountScoringAtPitch(void);
    extern s32 Bases_CountAtPitch(void);
    extern u8 Match_HasPinchHitterBatted(void);
    extern void SuccessMatch_CountOwnAtBat(void);

    if (gMatch[0x19] != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x25);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x29);
    }
    if (Bases_CountAtPitch() == 3) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x2D);
    }
    if (Match_HasPinchHitterBatted()) {
        *(*(u8 **)(gMatch + 0x19F18) + 0x33) |= 0x10;
    }
    Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x1A);
    if (gMatch[0x18] != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x1B);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x1F);
    }
    SuccessMatch_CountOwnAtBat();
}
static inline void Off_7417AC(s32 m) { u8 *p = &(*(u8 **)(gMatch + 0x19F18))[0x34]; u32 v = *p; v &= ~m; *p = v; }
/* Notes in the batter's record what kind of home run he hit: pinch hitter's, grand slam, winning one and their
   mixtures. */
void Bat_MarkHomeRunKind(s32 arg0) {
    u8 Match_IsComebackHit(s32 arg0);
    s32 Match_IsWinningHit(s32 arg0);
    u8 Match_IsPinchHitterAtBat(void);
    s32 flags = 0;
    s32 a;
    s32 b;
    if ((u8)((s32 (*)())Match_IsPinchHitterAtBat)()) flags |= 1;
    if (Match_IsComebackHit(arg0)) flags |= 2;
    if ((u8)Match_IsWinningHit(arg0)) flags |= 4;
    if (Bases_CountAtPitch() == 3) flags |= 8;
    if (gMatch[0x18]) {
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 2;
    } else {
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 1;
    }
    a = flags & 1;
    if (a) (*(u8 **)(gMatch + 0x19F18))[0x34] |= 4;
    if (a && (flags & 8)) {
        Off_7417AC(4);
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 8;
    }
    b = flags & 4;
    if (b && (flags & 8)) (*(u8 **)(gMatch + 0x19F18))[0x34] |= 0x80;
    if (a && b && (flags & 8)) {
        Off_7417AC(4);
        Off_7417AC(8);
        Off_7417AC(0x80);
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 0x10;
    }
    if (a && (flags & 2) && b) {
        Off_7417AC(4);
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 0x20;
    }
    if (a && (flags & 2) && b && (flags & 8)) {
        Off_7417AC(4);
        Off_7417AC(8);
        Off_7417AC(0x10);
        Off_7417AC(0x80);
        Off_7417AC(0x20);
        (*(u8 **)(gMatch + 0x19F18))[0x34] |= 0x40;
    }
}


extern u8 Match_IsPinchHitterAtBat(void);
/* Notes that the batter hit a home run as a pinch hitter in his first turn. */
void Bat_MarkPinchHomeRun(void) {
    if (Match_IsPinchHitterAtBat()) {
        u8 *q = *(u8 **)(gMatch + 0x19F18);
        q[0x33] |= 4;
    }
}

/* Adds the result of the hit to the totals by kind of swing and how well the ball was met. */
void Bat_CountResultByContact(s32 arg0) {
    PlayState *play;
    SwingResult (*side)[3];
    SwingResult *row;
    SwingResult *res;
    u8 flags;
    if (gameState->x18 != 0) {
        play = playState;
        side = play->x384C4[Match_GetBattingPlayer()].results[1];
    } else {
        play = playState;
        side = play->x384C4[Match_GetBattingPlayer()].results[0];
    }
    flags = play->x375D3;
    if (flags & 8) {
        row = side[0];
    } else {
        row = side[1];
    }
    if (flags & 1) {
        res = &row[0];
    } else if (flags & 2) {
        res = &row[1];
    } else if (flags & 4) {
        res = &row[2];
    } else {
        return;
    }
    switch (arg0) {
    case 1:
        Math_CountUp(&res->x0);
        break;
    case 2:
        Math_CountUp(&res->x0);
        Stats_AddOne(&res->x2);
        break;
    case 3:
        Stats_AddOne(&res->x3);
        break;
    case 4:
        Stats_AddOne(&res->x4);
        break;
    case 5:
        Stats_AddOne(&res->x5);
        break;
    }
}
typedef struct { u8 pad[0x803]; u8 rank; } P741BF8;
typedef struct {
    u8 pad0[2]; u8 side; u8 pad1[0x6D8 - 3]; u8 base[0x19EF0 - 0x6D8];
    u8 *cur; u8 pad2[4]; P741BF8 *p0; P741BF8 *p1; u8 pad3[0x1A122 - 0x19F00];
    u8 first; u8 lead; u8 other;
} G741BF8;
#define G ((G741BF8 *)gMatch)
/* Notes which team scored first and which one turned the score, when runs come in. */
void Match_NoteLeadChange(s32 n) {
    u32 side; u16 b; u16 a; u32 who;
    if (n == 0) return;
    who = G->base != G->cur;
    if (G->first == 0xFF) {
        if (who == 0) G->first = 0;
        else G->first = 1;
    }
    if (G->side) {
        b = G->p0->rank;
        a = G->p1->rank + n;
    } else {
        b = G->p0->rank + n;
        a = G->p1->rank;
    }
    if (G->first == 0xFF) return;
    if (who != G->first) {
        if ((G->side == 0 && a < b) || (G->side != 0 && a > b)) {
            G->lead = who;
            G->other = G->lead ^ 1;
        }
    } else if (G->other == who) {
        if ((G->side == 0 && a < b) || (G->side != 0 && a > b)) {
            G->lead = who;
            G->other = G->lead ^ 1;
        }
    }
}
typedef struct { u8 pad[0x42]; u8 a[8]; u8 b[8]; u8 c[8]; } Ord741D48;
typedef struct {
    u8 x0[0x3a]; u16 x3a; u16 x3c;
} Stat741D48;
typedef struct { u8 a, b, c, d, e, f, g; } Ent741D48;
typedef struct {
    u8 pad[0x375BC];
    u8 x375BC;
    u8 mark[2];
    u8 mark2[2];
    u8 count[2];
    u8 pad2[0x37CEC - 0x375C3];
    Ent741D48 log[2][100];
} Log741D48;
typedef struct { u8 x0; struct { u8 pad[0x46E]; u8 s[4][0x17A]; u8 last; } rec[2][41]; } Rec741D48;
typedef struct { u8 pad[0x3864A]; u8 batter[2]; } Bat741D48;
typedef struct { u16 n; u8 c, d, e, f; } Cnt741D48;
typedef struct { Cnt741D48 side[2][9]; } Team741D48;
typedef struct { u8 pad[0x38570]; Team741D48 team[2]; } Teams741D48;
typedef struct {
    u8 x0;
    u8 pad1[0x17];
    u8 x18;
    u8 pad19[0x25];
    u8 hist[3][5];
    u8 pad4d[4];
    u8 x51;
    u8 pad52[9];
    u8 x5b;
    u8 pad5c[0x2E];
    u8 x8a, x8b;
    u8 pad8c[0x19EF0 - 0x8c];
    u8 *x19EF0;
    u8 *x19EF4;
    u8 pad19EF8[0x19F08 - 0x19EF8];
    u8 x19F08;
    u8 pad19F09[7];
    void *x19F10;
    s16 *x19F14;
    Ord741D48 *x19F18;
    u8 pad19F1C[0x19F98 - 0x19F1C];
    u8 x19F98;
    u8 pad19F99[7];
    u32 x19FA0;
    u8 pad19FA4[8];
    u8 *x19FAC;
    u8 pad19FB0[0x1A120 - 0x19FB0];
    u8 x1A120, x1A121;
} G741D48;
#define GAME741D48 ((G741D48 *)gMatch)
#define LOG741D48 (*(Log741D48 **)gAtBat)
#define REC741D48 (*(Rec741D48 **)gAtBat)
#define BAT741D48 (*(Bat741D48 **)gAtBat)
static inline u8 *rec741D48(s32 k, s32 n, s32 j) { return (u8 *)REC741D48 + k * 0x1A7EF + n * 0xa57 + 0x46F + j * 0x17A; }
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u32 lbl_1_bss_1206C;
extern u32 lbl_1_bss_12070;
extern u8 **lbl_1_bss_12068;
void *SeasonCheer_Get(void);
void SeasonCheer_CountPlateAppearance(void *);
s32 Play_IsNotOrdinaryOut(s16);
void MiniMatch_ShowHitCall(s32);
void Match_ApplyResultToPitcher(s32, s32);
void SuccessMatch_CountOwnWalkAllowed(void);
void SuccessMatch_CountOwnHomeRunAllowed(void);
void fn_1_74535C(void);
void SuccessMatch_CountOwnStrikeoutThrown(void);
void SuccessMatch_AddLeftOutRun(void);
void SuccessMatch_ResetLeftOutRun(void);
void SuccessMatch_CountDoublePlayByZone(void);
void OwnPlayer_CountStrikeoutByZone(void);
void OwnPlayer_CountHomeRunByZone(void);
void SuccessMatch_CountOwnWalk(void);
void SuccessMatch_CountOwnStrikeout(void);
void SuccessMatch_CountOwnSacrificeBunt(void);
void SuccessMatch_CountOwnDoublePlay(void);
void SuccessMatch_CountOwnHomeRun(void);
void SuccessMatch_CountOwnExtraBaseHit(void);
void Match_AddHomeRunRun(void);
void Match_ResetHomeRunRun(void);
void Match_ResetStrikeoutRun(void);
void Match_CountStrikeout(void);
s32 Match_IsWinningHit(s32 arg0);
s32 Bases_CountScoringAtPitch(void);
static inline void MoveBack741D48(u8 *list, s32 i) { list[i] = list[i - 1]; }
#pragma use_lmw_stmw on
/* Writes the result of a plate appearance in all the records: batter, pitcher, teams, history and totals. */
void Match_RecordPlateAppearance(s32 arg0, s32 arg1) {
    s32 n;
    u32 zone;
    Cnt741D48 *cnt;
    int i;
    u8 idx;
    u8 cat;
    if (Player_GetOrigin(GAME741D48->x19F10) != 8 && (u32)arg0 <= 0x23 && Player_GetMainPosition(GAME741D48->x19F10) == 1) {
        *GAME741D48->x19F14 -= 10;
    }
    if (GAME741D48->x19EF4 == lbl_1_bss_12060 && lbl_1_bss_1206C == 0) {
        lbl_1_bss_1206C = GAME741D48->x19FA0;
    }
    if (GAME741D48->x19EF4 == lbl_1_bss_12064 && lbl_1_bss_12070 == 0) {
        lbl_1_bss_12070 = GAME741D48->x19FA0;
    }
    if (GAME741D48->x19EF4 == lbl_1_bss_12060 && GAME741D48->x19FA0 == lbl_1_bss_1206C) {
        GAME741D48->x1A120 = GAME741D48->x0;
        if (GAME741D48->x1A120 > 0x63) {
            GAME741D48->x1A120 = 0x63;
        }
    }
    if (GAME741D48->x19EF4 == lbl_1_bss_12064 && GAME741D48->x19FA0 == lbl_1_bss_12070) {
        GAME741D48->x1A121 = GAME741D48->x0;
        if (GAME741D48->x1A121 > 0x63) {
            GAME741D48->x1A121 = 0x63;
        }
    }
    GAME741D48->x19EF4[0x885] = 0;
    GAME741D48->x51 = 0;
    for (i = 4; i > 0; i--) {
        MoveBack741D48(GAME741D48->hist[0], i);
        MoveBack741D48(GAME741D48->hist[1], i);
        MoveBack741D48(GAME741D48->hist[2], i);
    }
    GAME741D48->hist[0][0] = arg0;
    GAME741D48->hist[1][0] = arg1;
    GAME741D48->hist[2][0] = GAME741D48->x19F98;
    if (Match_IsSeasonMode() && SeasonCheer_Get()) {
        SeasonCheer_CountPlateAppearance(SeasonCheer_Get());
    }
    for (i = 0; i < 8; i++) {
        if (GAME741D48->x19F18->a[i] == 0xFF) {
            GAME741D48->x19F18->a[i] = arg0;
            GAME741D48->x19F18->b[i] = arg1;
            GAME741D48->x19F18->c[i] = GAME741D48->x19F98;
            break;
        }
        if (i == 7) {
            for (n = 0; n < 7; n++) {
                GAME741D48->x19F18->a[n] = GAME741D48->x19F18->a[n + 1];
                GAME741D48->x19F18->b[n] = GAME741D48->x19F18->b[n + 1];
                GAME741D48->x19F18->c[n] = GAME741D48->x19F18->c[n + 1];
            }
            GAME741D48->x19F18->a[n] = arg0;
            GAME741D48->x19F18->b[n] = arg1;
            GAME741D48->x19F18->c[n] = GAME741D48->x19F98;
        }
    }
    i = Match_GetBattingPlayer();
    if (LOG741D48->count[i] < 99) {
        LOG741D48->log[i][LOG741D48->count[i]].a = GAME741D48->x19F08;
        LOG741D48->log[i][LOG741D48->count[i]].b = GAME741D48->x19F98;
        LOG741D48->log[i][LOG741D48->count[i]].c = GAME741D48->x18;
        LOG741D48->log[i][LOG741D48->count[i]].f = arg0;
        LOG741D48->log[i][LOG741D48->count[i]].e = GAME741D48->x0;
        LOG741D48->log[i][LOG741D48->count[i]].d = GAME741D48->x19EF0[5];
        LOG741D48->log[i][LOG741D48->count[i]].g = arg1;
        LOG741D48->count[i]++;
        LOG741D48->log[i][LOG741D48->count[i]].f = 0xFF;
    }
    i = fn_1_18A72C();
    if (BAT741D48->batter[i] > 40) {
        BAT741D48->batter[i] = 0;
    }
    ((void(*)(s32))PitchLog_SetResult)(arg0);
    switch (arg0) {
    case 0 ... 0x1e:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 2));
        if ((u32)arg0 >= 0x1b) {
            Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 3));
            Bat_MarkHomeRunKind(arg1);
            Bat_MarkPinchHomeRun();
            Match_AddHomeRunRun();
        } else {
            Match_ResetHomeRunRun();
        }
        LOG741D48->x375BC = 1;
        ((Stat741D48 *)GAME741D48->x19F18)->x3a = 0;
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        Match_CountAtBat();
        Match_CountHit();
        if ((u32)arg0 >= 0x1b) {
            Stats_AddOne((u8 *)GAME741D48->x19F18 + 0xa);
            Stats_AddOne(GAME741D48->x19FAC + 0xf);
            if (GAME741D48->x18) {
                Stats_AddOne(GAME741D48->x19FAC + 0x1d);
            }
            if (((s32(*)())Bases_CountScoringAtPitch)()) {
                Stats_AddOne(GAME741D48->x19FAC + 0x21);
            }
            Stats_AddOne(*lbl_1_bss_12068 + GAME741D48->x0 + 0x85a);
            OwnPlayer_CountHomeRunByZone();
            SuccessMatch_CountOwnHomeRun();
            SuccessMatch_CountOwnHomeRunAllowed();
        } else if ((u32)arg0 >= 0x18) {
            Stats_AddOne((u8 *)GAME741D48->x19F18 + 9);
            Stats_AddOne(GAME741D48->x19FAC + 0xe);
            SuccessMatch_CountOwnExtraBaseHit();
        } else if ((u32)arg0 >= 0xf) {
            Stats_AddOne((u8 *)GAME741D48->x19F18 + 8);
            Stats_AddOne(GAME741D48->x19FAC + 0xd);
            SuccessMatch_CountOwnExtraBaseHit();
        }
        if ((u8)Match_IsWinningHit(arg1) && (u32)arg0 <= 0x1a) {
            ((u8 *)GAME741D48->x19F18)[0x33] |= 0x40;
        }
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        break;
    case 0x23:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0x15);
    case 0x1f:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0xf);
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Stats_AddOne(GAME741D48->x19FAC + 0x11);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        SuccessMatch_CountOwnWalk();
        SuccessMatch_CountOwnWalkAllowed();
        break;
    case 0x20:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0x10);
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Stats_AddOne(GAME741D48->x19FAC + 0x12);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        SuccessMatch_CountOwnWalk();
        SuccessMatch_CountOwnWalkAllowed();
        break;
    case 0x25 ... 0x2d:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 1));
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        Match_CountAtBat();
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x24:
    case 0x2e ... 0x3c:
    case 0x78:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0xd);
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_AddLeftOutRun();
        SuccessMatch_CountOwnSacrificeBunt();
        break;
    case 0x40 ... 0x6c:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 1));
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        Match_CountAtBat();
        if ((u16)(arg0 + 0xFFB7) <= 8) {
            Stats_AddOne((u8 *)GAME741D48->x19F18 + 0x12);
            SuccessMatch_CountDoublePlayByZone();
            SuccessMatch_CountOwnDoublePlay();
        }
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x21:
    case 0x22:
    case 0x6d:
    case 0x6e:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 0));
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        Match_CountStrikeout();
        Match_CountAtBat();
        Stats_AddOne(&LOG741D48->mark[fn_1_18A72C()]);
        Match_ResetHomeRunRun();
        SuccessMatch_CountOwnStrikeoutThrown();
        SuccessMatch_AddLeftOutRun();
        OwnPlayer_CountStrikeoutByZone();
        SuccessMatch_CountOwnStrikeout();
        break;
    case 0x6f ... 0x77:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        Match_CountAtBat();
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x79 ... 0x82:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 6);
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0xe);
        Math_CountUp((u8 *)GAME741D48->x19F18 + 0x3a);
        Stats_AddOne(GAME741D48->x19FAC + 0x19);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_AddLeftOutRun();
        break;
    default:
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    }
    zone = arg0 - 0x40;
    switch (arg0) {
    case 0x40 ... 0x51:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0x13);
        Stats_AddOne(GAME741D48->x19FAC + 0x14);
        break;
    case 0x52 ... 0x63:
    case 0x79 ... 0x81:
        Stats_AddOne((u8 *)GAME741D48->x19F18 + 0x14);
        Stats_AddOne(GAME741D48->x19FAC + 0x15);
        break;
    case 0x64:
        fn_1_74535C();
        break;
    }
    LOG741D48->mark2[fn_1_18A72C()] = (u8)arg0;
    {
        if (((Stat741D48 *)GAME741D48->x19F18)->x3a > ((Stat741D48 *)GAME741D48->x19F18)->x3c) {
            ((Stat741D48 *)GAME741D48->x19F18)->x3c = ((Stat741D48 *)GAME741D48->x19F18)->x3a;
        }
    }
    if ((u8)Play_IsNotOrdinaryOut(arg0) == 1) {
        GAME741D48->x19EF0[0x886] = 1;
        GAME741D48->x5b = 1;
    }
    if (Match_IsSuccessMode()) {
        OwnPlayer_NoteBrokenBat();
    }
    Match_ApplyResultToPitcher(arg0, arg1);
    idx = 0;
    cat = 0;
    switch (arg0) {
    case 0 ... 8:
        idx = arg0;
        cat = 1;
        break;
    case 9 ... 0x11:
        idx = arg0 - 9;
        cat = 1;
        break;
    case 0x12 ... 0x1a:
        idx = arg0 - 0x1a;
        cat = 1;
        break;
    case 0x1b ... 0x1d:
        idx = arg0 - 0x15;
        cat = 2;
        break;
    case 0x1e:
        idx = GAME741D48->x8a - 1;
        cat = 2;
        break;
    case 0x24:
        idx = GAME741D48->x8a - 1;
        cat = 3;
        break;
    case 0x25 ... 0x2d:
        idx = arg0 - 0x25;
        cat = 5;
        break;
    case 0x2e ... 0x36:
        idx = arg0 - 0x2e;
        cat = 3;
        break;
    case 0x37 ... 0x3f:
        idx = arg0 - 0x37;
        cat = 3;
        break;
    case 0x40 ... 0x48:
        idx = zone;
        cat = 5;
        break;
    case 0x49 ... 0x51:
        idx = arg0 - 0x49;
        cat = 5;
        break;
    case 0x52 ... 0x5a:
        idx = arg0 - 0x52;
        cat = 4;
        break;
    case 0x5b ... 0x63:
        idx = arg0 - 0x5b;
        cat = 4;
        break;
    case 0x64 ... 0x6c:
        idx = arg0 - 0x64;
        cat = 4;
        break;
    case 0x6f ... 0x77:
        cat = GAME741D48->x8a + 4;
        idx = GAME741D48->x8b - 1;
        break;
    case 0x78:
        idx = GAME741D48->x8a - 1;
        cat = 3;
        break;
    case 0x79 ... 0x81:
        idx = arg0 - 0x79;
        cat = 4;
        break;
    case 0x82:
        idx = GAME741D48->x8a - 1;
        cat = 4;
        break;
    }
    if (idx > 8) {
        idx = 8;
    }
    cnt = GAME741D48->x18 != 1 ? (*(Teams741D48 **)gAtBat)->team[Match_GetBattingPlayer()].side[0] : (*(Teams741D48 **)gAtBat)->team[Match_GetBattingPlayer()].side[1];
    switch (cat) {
    case 1:
        Math_CountUp(&cnt[idx]);
        break;
    case 2:
        Math_CountUp(&cnt[idx]);
        Stats_AddOne(&cnt[idx].c);
        break;
    case 3:
        Stats_AddOne(&cnt[idx].d);
        break;
    case 4:
        Stats_AddOne(&cnt[idx].e);
        break;
    case 5:
        Stats_AddOne(&cnt[idx].f);
        break;
    }
    Bat_CountResultByContact(cat);
    MiniMatch_ShowHitCall(arg0);
    ((u8 *)gField)[0x272] = 0;
}
#pragma use_lmw_stmw reset

#undef G


void Match_RecordPlateAppearance(s32, s32);
/* Records the result of a plate appearance, unless it is a practice that does not keep any. */
void Match_LogResult(void *arg0, void *arg1) {
    if (Match_IsPracticeMode() != 0) {
        if ((u16)(*(u16 *)(gGameState + 0x138) + 0xFFFC) <= 1) {
            Match_RecordPlateAppearance((s32)arg0, (s32)arg1);
        }
    } else {
        Match_RecordPlateAppearance((s32)arg0, (s32)arg1);
    }
}

/* The pitch logs as they lie in the whole play state. */
typedef struct { u8 pad[0x34FE0]; PitchLog log[2]; } PlayView743014;

/* Writes in the list of pitches how the last one ended. */
void PitchLog_SetResult(Arg743014 arg0) {
    if (gMatch[0x3D4] == 0) {
        u8 side = fn_1_18A72C();
        PlayView743014 *play = *(PlayView743014 **)gAtBat;
        u8 n = play->log[side].count;
        PitchRecord *rec = &play->log[side].rec[n];
        if (n < 300) {
            if (rec->x6 == 0x8000) {
                rec->x6 = arg0 | 0x8000;
            } else {
                rec->x6 = arg0;
            }
        }
    }
}

/* Adds a pitch to the list of the match: place, kind and speed of the swing. */
void PitchLog_AddPitch(void) {
    if (gameState->x3D4 == 0) {
        s32 side = fn_1_18A72C();
        PitchRecord *rec = &pitchView->log[side].rec[pitchView->log[side].count];
        if (pitchView->log[side].count < 299) {
            rec->x8 = playState->x37750;
            rec->xC = playState->x37754 - 10.26739f;
            rec->x0 = gameState->x19F98;
            rec->x1 = gameState->x19F08;
            rec->x2 = playState->x37710;
            if (playState->x37711 == 0x1C) {
                rec->x3 = Player_GetOwnPitchType(gameState->x19FA0);
            } else {
                rec->x3 = playState->x37711;
            }
            rec->x4 = Pitch_GetStrength(playState->x37710);
            rec->x5 = Math_ClampInt(-0x80, playState->x37678, 0x7F);
            rec->x6 = 0;
        }
    }
}

/* Adds a pitch of the quick play or the simulated at-bat to the list of pitches. */
void PitchLog_AddQuickPitch(void) {
    if (gameState->x3D4 == 0) {
        s32 side = fn_1_18A72C();
        PitchRecord *rec = &pitchView->log[side].rec[pitchView->log[side].count];
        if (pitchView->log[side].count < 299) {
            s32 type;
            rec->x8 = playState->x37750;
            rec->xC = playState->x37754 - 10.26739f;
            rec->x0 = gameState->x19F98;
            rec->x1 = gameState->x19F08;
            rec->x2 = playState->x37854;
            type = Player_GetPitchType(gameState->x19FA0, playState->x37854);
            if (type == 0x1C) {
                rec->x3 = Player_GetOwnPitchType(gameState->x19FA0);
            } else {
                rec->x3 = type;
            }
            rec->x4 = Pitch_GetStrength(playState->x37854);
            rec->x5 = 0;
            rec->x6 = 0;
        }
    }
}
/* Which of the five columns and rows around the strike zone the pitch crossed. */
void Pitch_GetGridCell(s32 *column, s32 *row) {

    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    PlayState *play = playState;
    s32 x;
    s32 y;
    if (play->x37750 < left) {
        x = 0;
    } else if (play->x37750 < -1.75f) {
        x = 1;
    } else if (play->x37750 < 1.75f) {
        x = 2;
    } else if (play->x37750 < right) {
        x = 3;
    } else {
        x = 4;
    }
    if (play->x37754 > 16.21739f) {
        y = 0;
    } else if (play->x37754 > 12.250724f) {
        y = 1;
    } else if (play->x37754 > 8.284057f) {
        y = 2;
    } else if (play->x37754 > 4.3173904f) {
        y = 3;
    } else {
        y = 4;
    }
    *column = x;
    *row = y;
}
/* How many pitches of each kind a pitcher threw: in all, inside the strike zone and by place. */
typedef struct PitchCount743414 {
    u8 total[14];
    u8 inZone[14];
    u8 byPlace[5][5][14];
} PitchCount743414;
/* The kind of pitch by its curve, for right and left handed pitchers. */
const u8 pitchKind_47CBC[13][2] = {
    { 0, 0 }, { 1, 1 }, { 2, 6 }, { 3, 5 }, { 4, 4 }, { 5, 3 }, { 6, 2 },
    { 7, 7 }, { 8, 12 }, { 9, 11 }, { 10, 10 }, { 11, 9 }, { 12, 8 }
};
/* Adds the pitch to a table of totals by kind and by place. */
void Pitch_CountInGrid(void *arg0) {
    PitchCount743414 *count = (PitchCount743414 *)arg0;
    s32 Match_IsRealMatch(void);
    s32 column;
    s32 row;
    s32 kind;
    if (Match_IsRealMatch() != 0) {
        Pitch_GetZoneLeft();
        Pitch_GetZoneRight();
        if (playState->x37715 & 0x22) {
            kind = 13;
        } else {
            kind = pitchKind_47CBC[playState->x37710][gameState->x19];
        }
        Pitch_GetGridCell(&column, &row);
        count->total[kind]++;
        count->byPlace[column][row][kind]++;
        if (0 < column && column < 4 && 0 < row && row < 4) {
            count->inZone[kind]++;
        }
    }
}
#pragma fp_contract off
/* A runner on his way: which player he is, and the mark that shows him on the small diamond. */
typedef struct RunnerMark743514 { u8 shown, x1, x2; u8 pad3[9]; f32 x, y, z; f32 speedX, speedZ, speedY; u8 pad24[4]; } RunnerMark743514;
typedef struct Runners743514 { u8 pad0[0x19F38]; Rec743980 runner[4]; } Runners743514;
typedef struct Marks743514 {
    u8 pad0[0x37770]; u8 lead[3]; u8 pad37773[6]; u8 x37779; u8 x3777A; u8 pad3777B[0x37B90 - 0x3777B];
    RunnerMark743514 mark[3]; u8 pad37C08[0x37CCC - 0x37C08]; Rec7439CC slot[4];
} Marks743514;
extern const f32 markPlaces_47BD0[3][2];
extern const f32 markSpeeds[3][3];
#define runners743514 (*(Runners743514 **)&gMatch)
#define marks743514 (*(Marks743514 **)gAtBat)
static inline void clearRunner743514(Rec743980 *runner) {
    runner->f = 0;
    runner->h = 0;
    runner->i = 0;
    runner->a = 0xFF;
    runner->b = 0;
    runner->c = 0;
    runner->d = 0;
}
static inline void clearSlot743514(Rec7439CC *slot) {
    slot->a = 0;
    slot->b = 0;
    SuccessMatch_MarkOwnCharge((u8 *)slot, 0);
    slot->c = 0;
}
/* Takes a runner off a base, or the batter off the plate, and puts the others back in their places. */
void Bases_RemoveRunner(u8 base) {
    void Hud_RefreshRunnerPanels(void);
    s32 Practice_IsFielding(void);
    s32 i;
    Rec743980 *runner;
    if (base != 0) {
        marks743514->lead[base - 1] = 0;
    }
    clearRunner743514(&runners743514->runner[base]);
    clearSlot743514(&marks743514->slot[base]);
    for (i = 0; i < 3; i++) {
        runner = &runners743514->runner[i];
        if (runner[1].a != 0xFF) {
            RunnerMark743514 *mark = &marks743514->mark[i];
            mark->x = markPlaces_47BD0[i][0] + 30.0f * markSpeeds[i][0];
            mark->y = markPlaces_47BD0[i][1] + 30.0f * markSpeeds[i][1];
            mark->z = 0.0f;
            mark->shown = 1;
            if (Practice_IsFielding() != 0) {
                mark->speedX = markSpeeds[i][0];
                mark->speedY = markSpeeds[i][1];
                mark->speedZ = markSpeeds[i][2];
                mark->x1 = 0;
                mark->x2 = 0;
            }
            if (AtBatScene_Get() != 0) {
                AtBatScene_DressRunner(AtBatScene_Get(), i);
            }
            Runner_PlayMotionBeforePitch((u8)i, 1);
            if (marks743514->mark[0].shown != 0 || marks743514->mark[1].shown != 0 || marks743514->mark[2].shown != 0) {
                marks743514->x3777A = 0x78;
            }
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    marks743514->x37779 = 0;
    Hud_RefreshRunnerPanels();
}
#pragma fp_contract reset
#pragma fp_contract off
void Bases_CopyRunner(Rec743980 *__restrict arg0, Rec743980 *__restrict arg1);
void Bases_CopyRunnerCharge(Rec7439CC *__restrict arg0, Rec7439CC *__restrict arg1);
/* Copies a runner to another base, with the pitcher who has to answer for him. */
void Bases_MoveRunner(u8 from, u8 to) {
    void Hud_RefreshRunnerPanels(void);
    s32 Practice_IsFielding(void);
    s32 i;
    Rec743980 *runner;
    Bases_CopyRunner(&runners743514->runner[to], &runners743514->runner[from]);
    Bases_CopyRunnerCharge(&marks743514->slot[to], &marks743514->slot[from]);
    if (from != 0) {
        marks743514->lead[to - 1] = marks743514->lead[from - 1];
    } else if (runners743514->runner[from].a != 0xFF) {
        marks743514->lead[to - 1] = 1;
    }
    for (i = 0; i < 3; i++) {
        runner = &runners743514->runner[i];
        if (runner[1].a != 0xFF) {
            RunnerMark743514 *mark = &marks743514->mark[i];
            mark->x = markPlaces_47BD0[i][0] + 30.0f * markSpeeds[i][0];
            mark->y = markPlaces_47BD0[i][1] + 30.0f * markSpeeds[i][1];
            mark->z = 0.0f;
            mark->shown = 1;
            if (Practice_IsFielding() != 0) {
                mark->speedX = markSpeeds[i][0];
                mark->speedY = markSpeeds[i][1];
                mark->speedZ = markSpeeds[i][2];
                mark->x1 = 0;
                mark->x2 = 0;
            }
            if (AtBatScene_Get() != 0) {
                AtBatScene_DressRunner(AtBatScene_Get(), i);
            }
            Runner_PlayMotionBeforePitch((u8)i, 1);
            if (marks743514->mark[0].shown != 0 || marks743514->mark[1].shown != 0 || marks743514->mark[2].shown != 0) {
                marks743514->x3777A = 0x78;
            }
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    marks743514->x37779 = 0;
    Hud_RefreshRunnerPanels();
}
#pragma fp_contract reset







/* Copies the data of a runner from one base to another. */
void Bases_CopyRunner(Rec743980 *__restrict arg0, Rec743980 *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
}

/* Copies from one base to another who answers for a runner if he scores. */
void Bases_CopyRunnerCharge(Rec7439CC *__restrict arg0, Rec7439CC *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
}

void Bases_MoveRunner(u8 arg0, u8 arg1);
void Bases_RemoveRunner(u8 arg0);
/* Moves a runner from a base to a later one and empties the first. */
void Bases_AdvanceRunner(u8 arg0, u8 arg1) {
    if (arg1 <= 3 && arg1 > arg0) {
        Bases_MoveRunner(arg0, arg1);
        Bases_RemoveRunner(arg0);
    }
}

#pragma dont_inline on
/* Moves the runner on a base to the next one. */
void Bases_AdvanceOneBase(u8 arg0) {
    Bases_AdvanceRunner(arg0, arg0 + 1);
}
#define G2 (gMatch + 0x20000)
/* With a walk or a hit by pitch, moves the batter to first and only the runners he pushes. */
void Bases_AdvanceForced(void) {
    void SuccessMatch_AddOwnWalkRuns(s32 n);
    s32 Bases_CountScoringAtPitch(void);
    u8 Player_GetThrowingHand(s32);
    void Bases_ScoreRunner(s32 i);
    u8 *g = G2;
    if (g[-0x60b0] == 0xff) {
        Bases_AdvanceOneBase(0);
    } else if (g[-0x6098] == 0xff) {
        Bases_AdvanceOneBase(1);
        Bases_AdvanceOneBase(0);
    } else {
        if (g[-0x6080] != 0xff) {
            Bases_ScoreRunner(3);
            Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0xb);
            SuccessMatch_AddOwnWalkRuns(1);
            if ((u8)((s32 (*)())Player_GetThrowingHand)(*(s32 *)(G2 - 0x6060)) == 1) {
                Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x28);
            }
            if (((s32 (*)())Bases_CountScoringAtPitch)() != 0) {
                Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x2c);
            }
            if (Bases_CountAtPitch() == 3) {
                Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x30);
            }
            if (Match_IsPinchHitterAtBat() != 0) {
                Stats_AddOne(*(u8 **)(G2 - 0x60e8) + 0x32);
            }
        }
        Bases_AdvanceOneBase(2);
        Bases_AdvanceOneBase(1);
        Bases_AdvanceOneBase(0);
    }
}
#undef G2


/* Moves the batter and all the runners one base, scoring the one on third. */
void Bases_AdvanceEverybody(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern s32 Bases_CountScoringAtPitch(void);
    extern s32 Bases_CountAtPitch(void);
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(s32);
    extern void Bases_ScoreRunner(s32);
    extern void Bases_AdvanceOneBase(u8);

    if (gMatch[0x19F80] != 0xFF) {
        Bases_ScoreRunner(3);
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0xB);
        if (Player_GetThrowingHand(*(s32 *)(gMatch + 0x19FA0)) == 1) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x28);
        }
        if (Bases_CountScoringAtPitch() != 0) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x2C);
        }
        if (Bases_CountAtPitch() == 3) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x30);
        }
        if (Match_IsPinchHitterAtBat()) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x32);
        }
    }
    Bases_AdvanceOneBase(2);
    Bases_AdvanceOneBase(1);
    Bases_AdvanceOneBase(0);
}

/* Moves all the runners one base, but not the batter, scoring the one on third. */
void Bases_AdvanceRunners(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern s32 Bases_CountScoringAtPitch(void);
    extern s32 Bases_CountAtPitch(void);
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(s32);
    extern void Bases_ScoreRunner(s32);
    extern void Bases_AdvanceOneBase(u8);

    if (gMatch[0x19F80] != 0xFF) {
        Bases_ScoreRunner(3);
        Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0xB);
        if (Player_GetThrowingHand(*(s32 *)(gMatch + 0x19FA0)) == 1) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x28);
        }
        if (Bases_CountScoringAtPitch() != 0) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x2C);
        }
        if (Bases_CountAtPitch() == 3) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x30);
        }
        if (Match_IsPinchHitterAtBat()) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x32);
        }
    }
    Bases_AdvanceOneBase(2);
    Bases_AdvanceOneBase(1);
}
#pragma use_lmw_stmw on
extern u8 lbl_1_data_125A98;
/* Adds runs to the score, one by one, and brings up to date who would win and lose. */
void Match_AddRuns(s32 arg0) {
    void Decision_SetLeadChange(void);
    void Match_NoteLeadChange(s32);
    s32 ids[4];
    s32 n = 0;
    s32 i;
    ids[0] = 0xff;
    ids[1] = 0xff;
    ids[2] = 0xff;
    ids[3] = 0xff;
    for (i = 3; i >= 0; i--) {
        if (gMatch[i * 0x18 + 0x19f38] != 0xff) {
            ids[n] = i;
            n++;
        }
    }
    Stats_AddOne(gMatch + 0x1f);
    Match_NoteLeadChange(arg0);
    for (i = 0; i < arg0; i++) {
        lbl_1_data_125A98 = ids[i];
        Stats_AddOne(*(u8 **)(gMatch + 0x20000 - 0x6110) + gMatch[0] + 0x806);
        Stats_AddOne(*(u8 **)(gMatch + 0x20000 - 0x6110) + 0x803);
        if (Match_GetBattingDeficit() == 0) {
            Decision_ClearOnTie();
        } else if (Match_GetBattingDeficit() == -1) {
            Decision_SetLeadChange();
        }
    }
    if (((s8 *)gField)[9] == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x808);
    }
}
#pragma use_lmw_stmw reset


extern u8 Match_AreRunsAdded(void);
extern void Math_CountUp(void *);
extern void Stats_AddOne(void *);
extern s32 fn_1_18A72C(void);
extern void Match_UpdateWarmUps(void);
/* Ends the match when the home team goes ahead in its last inning. */
void Match_CheckWalkOff(void) {
    if (gMatch[0] >= gMatch[1] && gMatch[2] != 0 && Match_GetBattingDeficit() < 0) {
        gMatch[0x59] = 1;
        gMatch[0x5E] = 1;
    }
}

/* Tells whether the score already has the runs of the play being recorded. */
u8 Match_AreRunsAdded(void) {
    u8 r = 1;
    if ((u8)(gMatch[0x88] + 0xFF) <= 1 && QuickPlay_GetSpeed() == 1) {
        r = 0;
    }
    return r;
}
#pragma use_lmw_stmw on
/* Tells whether the runs of this hit have just won the match. */
s32 Match_IsWinningHit(s32 arg0) {
    s32 ret = 0;
    u8 *a = *(u8 **)(gMatch + 0x20000 - 0x6108);
    u8 *b = *(u8 **)(gMatch + 0x20000 - 0x6104);
    s32 x, y;
    if (Match_AreRunsAdded() != 0) {
        x = a[0x803];
        y = b[0x803];
    } else if (gMatch[2] != 0) {
        y = b[0x803] + arg0;
        x = a[0x803];
    } else {
        y = b[0x803];
        x = a[0x803] + arg0;
    }
    if (gMatch[0] >= gMatch[1] && gMatch[2] != 0 && x < y && x >= y - arg0) {
        ret = 1;
    } else if (gMatch[0] < gMatch[1] && gMatch[2] != 0 && gMatch[0x27] != 0) {
        if (y - x >= gMatch[0x27] && y - arg0 - x < gMatch[0x27]) {
            ret = 1;
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset


/* Tells whether the runs of this hit turned a losing score into a winning one. */
u8 Match_IsComebackHit(s32 arg0) {
    u8 *a = *(u8 **)(gMatch + 0x19EF0);
    u8 *b = *(u8 **)(gMatch + 0x19EF4);
    u8 r = 0;
    s32 y, x;
    if (Match_AreRunsAdded()) {
        x = a[0x803];
        y = b[0x803];
    } else {
        x = a[0x803] + arg0;
        y = b[0x803];
    }
    if (y < x && y > x - arg0) {
        r = 1;
    }
    return r;
}

#pragma dont_inline reset

typedef struct {
    u8 *x0;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
} PlaySlot;
typedef struct {
    u8 pad[0x375C7];
    u8 x375C7;
    u8 pad375C8[0x37CCC - 0x375C8];
    PlaySlot slot[1];
} PlaySlotState;
/* Ends the match early when the difference of runs reaches the limit. */
void Match_CheckRunLimit(void) {
    u8 *g = gMatch;
    u8 n = g[1];
    u8 m = g[0];
    if (m < n && g[0x27] != 0 && g[2] != 0) {
        if (g[0x27] + Match_GetBattingDeficit() <= 0) {
            g[0x59] = 1;
            gMatch[0x5a] = 2;
            gMatch[0x5e] = 1;
        } else {
            g = gMatch;
            if (Match_GetBattingDeficit() - g[0x27] >= 0 && g[0x1c] == 3) {
                g[0x5a] = 1;
                gMatch[0x5e] = 0;
            }
        }
    } else if (m < n && g[0x27] != 0 && g[2] == 0) {
        if (Match_GetBattingDeficit() - g[0x27] >= 0 && g[0x1c] == 3) {
            g[0x5a] = 2;
            gMatch[0x5e] = 2;
        }
    }
}


void Match_AddRuns(s32);
void Match_CheckWalkOff(void);
void Match_CheckRunLimit(void);
/* Adds runs and looks whether they end the match. */
void Match_ScoreRuns(s32 arg0) {
    Match_AddRuns(arg0);
    Match_CheckWalkOff();
    Match_CheckRunLimit();
}

extern void SuccessMatch_CountOwnEarnedRun(void);
extern void SuccessMatch_CountEarnedRunAllowed(void);
extern void SuccessMatch_CountRunAllowed(void);
extern void SuccessMatch_CountOwnRun(s32);
/* A runner scores: adds the run to him, to the pitcher who answers for him and to the team. */
void Bases_ScoreRunner(s32 i) {
    PlaySlot *e = &((PlaySlotState *)gAtBat[0])->slot[(u8)i];
    if (e->x0 != 0) {
        if (gMatch[0x3D4] != 0) {
            Stats_AddOne(*(u8 **)(gMatch + 0x19EF0) + 0x803);
        } else if (gMatch[0x3C8] != 0xD || ((PlaySlotState *)gAtBat[0])->x375C7 != 0) {
            if (e->x5 == 0 && gMatch[0x5C] < 3 && gMatch[0x3B] != 6 && gMatch[0x3B] != 7) {
                Stats_AddOne(e->x0 + 0xA);
                *(u16 *)(e->x0 + 0x26) = 0;
                SuccessMatch_CountEarnedRunAllowed();
                if (e->x6 != 0) {
                    SuccessMatch_CountOwnEarnedRun();
                }
            }
            Stats_AddOne(e->x0 + 0xB);
            Stats_AddOne(*(u8 **)(gMatch + 0x19F48 + i * 0x18) + 0xC);
            SuccessMatch_CountRunAllowed();
            SuccessMatch_CountOwnRun(i);
            if (Match_IsPracticeMode() != 0) {
                Match_AddRuns(1);
            } else {
                Match_ScoreRuns(1);
            }
        }
    }
}

/* Adds one to the pitches thrown by the pitcher and seen by the batter. */
void Pitch_CountThrown(void) {
    typedef struct { s32 count; u8 pad[0x12C0]; } Entry;
    typedef struct { u8 pad[0x362A0]; Entry e[2]; } State;
    Entry *p;
    Math_CountUp(*(u8 **)(gMatch + 0x19F18) + 2);
    Stats_AddOne((u8 *)gAtBat[0] + 0x37597);
    Math_CountUp(*(u8 **)(gMatch + 0x19FAC) + 4);
    p = &((State *)gAtBat[0])->e[fn_1_18A72C()];
    if (p->count < 0x12B) {
        p->count++;
    }
    Match_UpdateWarmUps();
}

extern s32 Bases_CountScoringAtPitch(void);
extern void Match_AddStrikeoutRun(void);
/* Adds a strikeout to the pitcher and the batter, and the putout to the catcher. */
void Match_CountStrikeout(void) {
    u8 n;

    Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x10);
    if (gMatch[0x18] != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x1E);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x22);
    }
    Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 6);
    Stats_AddOne(*(u8 **)(gMatch + 0x19F18) + 0x11);
    Stats_AddOne(*(u8 **)(gMatch + 0x19FC0) + 0x1D);
    Stats_AddOne(*(u8 **)(gMatch + 0x19FC0) + 0x18);
    n = gMatch[0];
    if (n <= 31) {
        *(u32 *)(*(u8 **)(gMatch + 0x19FAC) + 0x2C) |= 1 << n;
    }
    Match_AddStrikeoutRun();
}

extern void Stats_AddOne(void *);
void Match_KeepBestStrikeoutRun(void);
/* Ends the pitcher's run of strikeouts in a row. */
void Match_ResetStrikeoutRun(void) {
    *(*(u8 **)(gMatch + 0x19FAC) + 0x24) = 0;
}

/* Adds one to the pitcher's strikeouts in a row. */
void Match_AddStrikeoutRun(void) {
    Stats_AddOne(*(u8 **)(gMatch + 0x19FAC) + 0x24);
    Match_KeepBestStrikeoutRun();
}

/* Keeps the pitcher's longest run of strikeouts. */
void Match_KeepBestStrikeoutRun(void) {
    u8 *p = *(u8 **)(gMatch + 0x19FAC);
    if (p[0x24] > p[0x25]) {
        p[0x25] = p[0x24];
    }
}

/* Ends the batter's run of home runs in a row. */
void Match_ResetHomeRunRun(void) {
    *(*(u8 **)(gMatch + 0x19F18) + 0x3E) = 0;
}

void Match_KeepBestHomeRunRun(void);
/* Adds one to the batter's home runs in a row. */
void Match_AddHomeRunRun(void) {
    u8 *p = *(u8 **)(gMatch + 0x20000 - 0x60E8);
    if (p[0x3E] < 0xFF) {
        p[0x3E] += 1;
    }
    Match_KeepBestHomeRunRun();
}
/* Keeps the batter's longest run of home runs. */
void Match_KeepBestHomeRunRun(void) {
    u8 *q = *(u8 **)(gMatch + 0x20000 - 0x60E8);
    u8 a = q[0x3E];
    if (a > q[0x3F]) {
        q[0x3F] = a;
    }
}


/* In Success, tells whether the own player is the batter or the pitcher now and the user controls him. */
s32 SuccessMatch_IsOwnPlayerActing(s32 arg0) {
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    if ((arg0 != 0 && gMatch[0x19F08] != *(u16 *)(gMatch + 0x1A0C8)) ||
        (arg0 == 0 && gMatch[0x19F98] != *(u16 *)(gMatch + 0x1A0C8))) {
        return 0;
    }
    if (gMatch[0x9B] != 2) {
        return 0;
    }
    if (arg0 != 0) {
        return gMatch[0x6C4] == 0;
    }
    return gMatch[0x6C5] == 0;
}

extern s32 SuccessMatch_IsOwnPlayerActing(s32);

#pragma dont_inline on
/* In MLB Life, tells whether the own player is the batter or the pitcher now. */
s32 LifeMatch_IsOwnPlayerActing(s32 arg0) {
    u8 *base;
    if (Match_IsLifeMode() == 0) {
        return 0;
    }
    if (arg0 != 0) {
        base = *(u8 **)(gMatch + 0x19EF0);
        arg0 = gMatch[0x19F08];
    } else {
        base = *(u8 **)(gMatch + 0x19EF4);
        arg0 = gMatch[0x19F98];
    }
    if (*(u16 *)(base + arg0 * 0x2C + 0xF8) == Life_GetPlayerId()) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* In Success, counts the earned runs of runners the own player put on base. */
void SuccessMatch_CountOwnEarnedRun(void) {
    if (Match_IsSuccessMode()) {
        u8 *p = gMatch + 0x1A11D;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, raises or lowers a counter with the outs the own pitcher gets. */
void SuccessMatch_ChangeOwnOutCount(s32 up, s32 idx) {
    if (Match_IsSuccessMode() != 0 && gMatch[0x6C5] != 1) {
        if ((u32)idx == 0xFF) {
            if (gMatch[0x19FB0] != *(u16 *)(gMatch + 0x1A0C8)) {
                return;
            }
        } else if (((u8 (*)[8])((u8 *)gAtBat[0] + 0x37CD2))[(u8)idx][0] == 0) {
            return;
        }
        if (up != 0) {
            if (gMatch[0x1A11E] < 0xFF) {
                gMatch[0x1A11E]++;
            }
        } else if (gMatch[0x1A11E] != 0) {
            gMatch[0x1A11E]--;
        }
    }
}

/* In Success, counts the hits the own player makes before any strike. */
void SuccessMatch_CountFirstStrikeHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E0;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern u8 *Life_GetDayStats(void);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
extern s32 Player_HasBarehandTrait(void *);
extern const f32 lbl_1_rodata_47D40;
extern const f32 lbl_1_rodata_47CDC;
/* In Success, counts the official at-bats of the own player. */
void SuccessMatch_CountOwnAtBat(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E1;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the hits of the own player, and apart those against left-handers. */
void SuccessMatch_CountOwnHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x20000;
        if (p[-0x5F1E] < 0xFF) {
            p[-0x5F1E] = p[-0x5F1E] + 1;
        }
        if (gMatch[0x19] != 0) {
            p = gMatch + 0x20000;
            if (p[-0x5F1D] < 0xFF) {
                p[-0x5F1D] = p[-0x5F1D] + 1;
            }
        }
    }
}

/* In Success, counts the doubles and triples of the own player. */
void SuccessMatch_CountOwnExtraBaseHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E4;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the home runs of the own player. */
void SuccessMatch_CountOwnHomeRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E5;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the double plays the own player hits into. */
void SuccessMatch_CountOwnDoublePlay(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E6;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the sacrifice bunts of the own player. */
void SuccessMatch_CountOwnSacrificeBunt(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E7;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the runs the own player drives in with the bases full by a walk. */
void SuccessMatch_AddOwnWalkRuns(s32 n) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0E8;
        if (*p < 0xFF) {
            *p = *p + n;
        }
    }
}

/* In Success, counts the runs the own player scores while he is also the batter. */
void SuccessMatch_CountOwnRun(s32 i) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        if (*(u16 *)(gMatch + 0x1A0C8) == *(u8 *)(gMatch + 0x19F38 + i * 0x18)) {
            u8 *p = gMatch + 0x1A0E9;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

/* In Success, counts the strikeouts of the own player at bat. */
void SuccessMatch_CountOwnStrikeout(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0EA;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the walks and hit by pitch of the own player. */
void SuccessMatch_CountOwnWalk(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x1A0EB;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}
typedef struct { u8 pad[0x37CEE]; u8 kind[1]; } G744C98;
#define G (*(u8 **)gAtBat)
static inline s32 A744C98(s32 y) {
    switch (y) {
    default: return 0;
    case 1: return 0;
    case 2: return 3;
    case 3: return 6;
    case 4: return 6;
    }
    return 0;
}
static inline s32 B744C98(s32 y) {
    switch (y) {
    default: return 1;
    case 1: return 1;
    case 2: return 4;
    case 3: return 7;
    case 4: return 7;
    }
    return 1;
}
static inline s32 C744C98(s32 y) {
    switch (y) {
    default: return 2;
    case 1: return 2;
    case 2: return 5;
    case 3: return 8;
    case 4: return 8;
    }
    return 2;
}
/* Turns a cell of the five by five grid into one of the nine parts of the zone, from inside to outside. */
u8 Pitch_GetZonePartOfCell(s32 x, s32 y) {

    s32 id = Match_GetBattingPlayer();
    u8 n = G[0x375C1 + id];
    u8 v;
    if (n > 99) return 0;
    v = G[id * 0x2BC + n * 7 + 0x37CEE];
    switch (x) {
    case 0:
    case 1:
        if (v == 0) return A744C98(y);
        return B744C98(y);
    case 2:
        return B744C98(y);
    case 3:
    case 4:
        if (v == 0) return C744C98(y);
        return A744C98(y);
    }
    return 0;
}
#undef G


/* Counts in which part of the zone the pitch was that the own player hit safely, in Success and MLB Life. */
void OwnPlayer_CountHitByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F13] < 0xFF) {
            p[-0x5F13]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneHits(Life_GetDayStats() + 0x9D, w, 1);
    }
}

int Math_GetSmallerInt(int a, int b);
extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern u8 *Life_GetDayStats(void);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);
/* MLB Life: adds hits to one part of the zone. */
void LifeMatch_AddZoneHits(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[arg1] = Math_GetSmallerInt(arg0[arg1] + arg2, 255);
}

/* Counts in which part of the zone the pitch was that the own player hit for a home run. */
void OwnPlayer_CountHomeRunByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F0A] < 0xFF) {
            p[-0x5F0A]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneHomeRuns(Life_GetDayStats() + 0x9D, w, 1);
    }
}

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern u8 *Life_GetDayStats(void);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);
/* MLB Life: adds home runs to one part of the zone. */
void LifeMatch_AddZoneHomeRuns(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + arg1;
    p[9] = Math_GetSmallerInt(arg2 + p[9], 0xFF);
}

/* Counts in which part of the zone the pitch was that struck the own player out. */
void OwnPlayer_CountStrikeoutByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F01] < 0xFF) {
            p[-0x5F01]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneStrikeouts(Life_GetDayStats() + 0x9D, w, 1);
    }
}

/* MLB Life: adds strikeouts to one part of the zone. */
void LifeMatch_AddZoneStrikeouts(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + arg1;
    p[0x12] = Math_GetSmallerInt(arg2 + p[0x12], 0xFF);
}

extern void SuccessMatch_KeepBestLeftOutRun(void);
/* In Success, counts in which part of the zone the pitch was that the own player hit into a double play. */
void SuccessMatch_CountDoublePlayByZone(void) {
    s32 a, b;
    u8 v;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5EF8] < 0xFF) {
            p[-0x5EF8]++;
        }
    }
}

/* In Success, a left-handed batter reaches base and ends the own pitcher's run of outs against left-handers. */
void SuccessMatch_ResetLeftOutRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(0) != 0 && gMatch[0x18] == 1) {
        gMatch[0x1A111] = 0;
    }
}

/* In Success, adds an out to the own pitcher's run against left-handed batters. */
void SuccessMatch_AddLeftOutRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(0) != 0 && gMatch[0x18] == 1) {
        u8 *p = gMatch + 0x1A111;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
        SuccessMatch_KeepBestLeftOutRun();
    }
}

/* In Success, keeps the longest run of outs against left-handed batters. */
void SuccessMatch_KeepBestLeftOutRun(void) {
    u8 *p = gMatch;
    if (p[0x1A111] > p[0x1A112]) {
        p[0x1A112] = p[0x1A111];
    }
}

/* In Success, counts the strikeouts of the own pitcher, apart for straight and breaking pitches. */
void SuccessMatch_CountOwnStrikeoutThrown(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        s32 st = *((u8 *)gAtBat[0] + 0x37711);
        if ((u32)(st - 1) <= 1 || st == 0x1B) {
            u8 *p = gMatch + 0x1A114;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        } else {
            u8 *p = gMatch + 0x1A115;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

void fn_1_74535C(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        if (!(*(f32 *)((u8 *)gField + 0x2FB0) < 0.9f)) {
            u8 *p = gMatch + 0x1A113;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

extern const f32 lbl_1_rodata_47CDC;
/* Counts the strikes thrown right on the edge by the player of Success mode. */
void SuccessMatch_CountCornerStrike(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A116;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the outs the own pitcher gets. */
void SuccessMatch_CountOwnOut(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A117;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the hits the own pitcher allows. */
void SuccessMatch_CountOwnHitAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A118;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
extern s32 Player_HasBarehandTrait(void *);
extern const f32 lbl_1_rodata_47D40;
/* In Success, counts the home runs the own pitcher allows. */
void SuccessMatch_CountOwnHomeRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A119;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the walks and hit batters of the own pitcher. */
void SuccessMatch_CountOwnWalkAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A11A;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the earned runs while the own player pitches. */
void SuccessMatch_CountEarnedRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A11B;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts all the runs while the own player pitches. */
void SuccessMatch_CountRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = gMatch + 0x1A11C;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* Notes that the own player has broken his bat; in MLB Life one bat less. */
void OwnPlayer_NoteBrokenBat(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        if (*((u8 *)gAtBat[0] + 0x37C3E) != 0) {
            *(gMatch + 0x1A0EC) = 1;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1)) {
        if (*((u8 *)gAtBat[0] + 0x37C3E) != 0) {
            LifeEquipment_WearBat();
        }
    }
}

/* Tells whether the bat in use can break. */
int Bat_CanBreak(s32 kind) {
    if (Match_IsLifeMode() != 0 && LifeEquipment_CanBatBreak() == 0) {
        return 0;
    }
    return 1;
}
/* Tells whether the match is over with the present score, inning and outs. */
u8 Match_IsOver(void) {

    s32 r = 0;
    u8 *g = gMatch;
    s32 n;
    if (g[2] == 0) {
        if (g[0x1c] == 3) {
            n = g[0x27];
            if (Match_GetBattingDeficit() >= n && n != 0) {
                r = 1;
            } else if (Match_GetBattingDeficit() > 0 && gMatch[0] >= gMatch[1]) {
                r = 1;
            }
        }
    } else if (g[0x1c] == 3) {
        n = g[0x27];
        if (Match_GetBattingDeficit() >= n && n != 0) {
            r = 1;
        } else if (Match_GetBattingDeficit() > 0 && gMatch[0] >= gMatch[1]) {
            r = 1;
        } else if (gMatch[0] >= gMatch[0x28]) {
            r = 1;
        } else if (Match_GetBattingDeficit() < 0 && gMatch[0] >= gMatch[1]) {
            r = 1;
        }
    } else {
        n = g[0x27];
        if (n + Match_GetBattingDeficit() <= 0 && n != 0) {
            r = 1;
        } else if (Match_GetBattingDeficit() < 0 && gMatch[0] >= gMatch[1]) {
            r = 1;
        }
    }
    return r;
}


extern u8 fn_1_57D320(void *, s32);
void fn_1_745828(u8 *arg0, s32 arg1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (*(u16 *)(*(u8 **)(arg0 + 0x18) + 4) != 0) {
            u8 *p;
            u8 r;
            ModeMatch_Get();
            r = fn_1_57D320(arg0, arg1);
            p = *(u8 **)(arg0 + 0x18);
            p[0] = p[0] + r;
        }
    }
}

extern void Stats_AddOne(void *);
#pragma cplusplus on
/* After the match, gives a batter one or two points for a good day. */
extern "C" void Match_AddBatterMerit(u8 *arg0) {
    if (arg0[7] >= 5 || arg0[0xC] >= 5 || arg0[0xA] >= 3) {
        return Math_AddToCounter(arg0 + 0x38, 2);
    }
    if (arg0[7] >= 3 || arg0[0xC] >= 3 || arg0[0xA] >= 2) {
        return Stats_AddOne(arg0 + 0x38);
    }
}
#pragma cplusplus reset

/* After the match, gives a pitcher a point for a good start or a clean save. */
void Match_AddPitcherMerit(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);
    if (*(u16 *)(p + 4) == 0) return;
    if (p[3] == 1) {
        if (p[8] > 0xF && p[0xA] < 3) {
            u8 *q = *(u8 **)(arg0 + 0x14);
            if (q[0x38] < 0xFF) q[0x38]++;
        }
    } else if (p[3] == 3) {
        if (p[8] > 3 && p[0xA] == 0) {
            u8 *q = *(u8 **)(arg0 + 0x14);
            if (q[0x38] < 0xFF) q[0x38]++;
        }
    }
}
#pragma use_lmw_stmw on
typedef struct S745990 { u8 pad0[0xc]; u8 *p0c; u8 pad10[4]; u8 *p14; u8 *p18; u8 pad1c[0x10]; } S745990;
typedef struct T745990 { S745990 s[40]; u8 cur; u8 pad1[0x89c - 0x6e1]; } T745990;
typedef struct G745990 { u8 pad[0x7d0]; T745990 t[2]; } G745990;
#define T (((G745990 *)gMatch)->t)
/* After the match, goes over the players of both teams to give points for a good day. */
void Match_AddPlayersMerit(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 40; j++) {
            Match_AddBatterMerit(T[i].s[j].p14);
            if (Player_GetMainPosition(T[i].s[j].p0c) == 1) {
                s32 m = T[i].cur == j;
                fn_1_745828((u8 *)&T[i].s[j], m);
                ((s32 (*)())Match_AddPitcherMerit)((u8 *)&T[i].s[j], m);
            }
            {
                u8 *q = T[i].s[j].p18;
                if (*(u16 *)(q + 4) != 0 || q[8] != 0) {
                    q[1] |= 0x80;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#undef T


extern u8 HitForecast_ResolveNearPlate(void);
extern u8 HitForecast_ResolveHomeRun(void);
extern void HitForecast_ResolveBunt(void);
extern void (*gHitForecastByDirection[])(void);

/* As soon as the ball leaves the bat, works out what it would normally become: hit, out or home run. */
void HitForecast_Resolve(void) {
    if (gMatch[0x3B] == 4) {
        HitForecast_ResolveBunt();
    } else if (!HitForecast_ResolveHomeRun()) {
        HitForecast_ResolveByDirection();
    }
}

#pragma function_align 4
/* Works out what the hit would become by its direction: eleven slices of the field and foul. */
void HitForecast_ResolveByDirection(void) {
    if (!HitForecast_ResolveNearPlate()) {
static const s16 limits[11] = { -44, -35, -26, -17, -8, 8, 17, 26, 35, 44, 181 };
        const s16 *t;
        u8 *g = (u8 *)gAtBat[0] + 0x30000;
        s32 idx = 10;
        s32 i;
        if (g[0x7652] != 0 || (g[0x767B] & 1) != 0 || g[0x767A] == 2) {
            idx = 11;
        } else {
            t = limits;
            for (i = 0; i < 11; t++, i++) {
                if (*(s16 *)(g + 0x7680) < *t && idx == 10) idx = i;
            }
        }
        gHitForecastByDirection[idx]();
    }
}
#pragma function_align reset
extern void (*gHitForecastBunts[])(void);
/* Works out what a bunt would become, by its direction. */
void HitForecast_ResolveBunt(void) {
    static const s16 limits[7] = { -36, -20, -15, 15, 20, 36, 181 };
    s32 zone;
    s32 i;
    if (!HitForecast_ResolveNearPlate()) {
        zone = 6;
        for (i = 0; i < 7; i++) {
            if (playState->x37680 < limits[i] && zone == 6) {
                zone = i;
            }
        }
        gHitForecastBunts[zone]();
    }
}

typedef struct { void *player; s32 unk4; u8 *name; u8 pad[0xC]; } E745C90;
#define G (*(u8 **)gAtBat)
#define E (((E745C90 *)(gMatch + 0x19FA0))[num])
/* In quick play, rolls whether the fielder of the play makes an error, and writes it down. */
void HitForecast_RollError(s32 num) {
    s32 Player_GetPositionFit();
    s32 Player_GetErrorResistance();
    s32 next;
    s32 t;
    s32 kind;
    u8 v;
    if (Match_IsRealMatch() != 0 && Match_IsExhibitionMode() == 0 && G[0x375C7] != 0 && gMatch[0x26] != 0) {
        t = 0x10 - (u8)((s32 (*)(void *))Player_GetErrorResistance)(E.player);
        if ((u8)((s32 (*)(void *))Player_GetErrorResistance)(E.player) < 4) t <<= 1;
        next = num + 1;
        v = ((s32 (*)(void *, u8))Player_GetPositionFit)(E.player, next);
        if (v == 1) t += 0xC;
        else if (v == 2) t += 0x78;
        if (Trait_IsLostWinActive() != 0) t += 0x1E;
        kind = 0x258;
        switch (next) {
        case 1:
            kind = 0x320;
            break;
        case 2:
        case 3:
        case 4:
            kind = 0x2BC;
            break;
        case 5:
        case 6:
            break;
        default:
            kind = 0x3E8;
            break;
        }
        if (Rand_Range(kind) < t) {
            *(s16 *)(G + 0x375BA) = num + 0x6F;
            Stats_AddOne(E.name + 0x1A);
            Stats_AddOne(lbl_1_bss_12068[1] + gMatch[0] + 0x830);
            Stats_AddOne(lbl_1_bss_12068[1] + 0x805);
            if ((u32)num > 6) Stats_AddOne(E.name + 0x22);
            else Stats_AddOne(E.name + num + 0x1C);
        }
    }
}
#pragma function_align 4
/* Works out whether the ball goes over the fence, and on which side. */
u8 HitForecast_ResolveHomeRun(void) {
    f32 Math_GetAbsoluteFloat(f32);
    s32 StadiumMesh_ClearsWall(void *mesh, f32 *spot, f32 *range);
    void *StadiumMesh_Get(void);
    static const s16 limits[9] = { -44, -33, -22, -11, 11, 22, 33, 44, 181 };
    static const u8 poses[9][2] = {
        { 0, 0 }, { 0, 0x1B }, { 1, 0x1B }, { 1, 0x1C }, { 2, 0x1C }, { 1, 0x1C }, { 1, 0x1D }, { 0, 0x1D }, { 0, 0 }
    };
    u8 result = 0;
    s32 zone;
    s32 i;
    f32 spot[4] __attribute__((aligned(16)));
    f32 range;
    if (*(s32 *)((u8 *)gameState + 0x340) == 0) {
        return 0;
    }
    if (Math_GetAbsoluteFloat(180.0f * Math_Atan2(*(f32 *)((u8 *)gameState + 0x350), -*(f32 *)((u8 *)gameState + 0x354)) / 3.1415927f) > 45.0f) {
        return 0;
    }
    zone = 8;
    for (i = 0; i < 9; i++) {
        if (playState->x37680 < limits[i] && zone == 8) {
            zone = i;
        }
    }
    if (poses[zone][1] == 0) {
        result = 0;
    } else {
        s32 found;
        f32 length = 1.0f;
        Math_SetVec4(spot, 10.26739f * playState->x375B0, 0.0f, 10.26739f * playState->x375B4);
        length = 10.26739f * playState->x375A8;
        range = length;
        found = StadiumMesh_ClearsWall(StadiumMesh_Get(), spot, &range);
        range /= 10.26739f;
        if (found != 0) {
            if (Match_IsSuccessMode() != 0 && (gameState->x3 ^ gameState->x2) != 0) {
                switch (zone) {
                case 1:
                case 2:
                    playState->x375BA = 0x18;
                    break;
                case 3:
                case 4:
                case 5:
                    playState->x375BA = 0x19;
                    break;
                case 6:
                case 7:
                    playState->x375BA = 0x1A;
                    break;
                default:
                    result = 0;
                    break;
                }
            } else {
                result = 1;
                playState->x375BA = poses[zone][1];
            }
        } else {
            result = 0;
            playState->x375A8 = range;
        }
    }
    return result;
}
#pragma function_align reset

#undef E
#undef G


/* A fielder with the bare hand ability reaches half a metre more. */
void HitForecast_AddBarehandReach(s32 arg0, f32 *arg1) {
    if (Player_HasBarehandTrait(*(void **)(gMatch + 0x20000 - 0x6060 + (arg0 - 1) * 0x18))) {
        *arg1 += 0.5f;
    }
}

/* Works out what a ball hit along one of the lines would become, by how far it goes. */
void HitForecast_ResolveDownTheLine(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    s32 idx = 3;
s32 i;
    static const f32 limits[4] = { 35.0f, 40.0f, 71.4f, 1000.0f };
    for (i = 0; i < 4; i++) {
        if (*(f32 *)(g + 0x75A8) < limits[i] && idx == 3) {
            idx = i;
        }
    }
    lbl_1_data_168408[idx]();
}
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168418[])(void);
/* Works out what a ball hit near the first or third baseman would become, by how far it goes. */
extern "C" void HitForecast_ResolveCornerSide(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (playState->x375B0 > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(2)];
        HitForecast_AddBarehandReach(3, &reach);
        reach *= 0.5f;
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(4)];
        HitForecast_AddBarehandReach(5, &reach);
    }
    reach *= 0.5f;
    {
        f32 limits[4] = { 30.0f + reach, 45.0f + reach / 2.0f, 86.4f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (playState->x375A8 < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168418[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168428[])(void);
/* Works out what a ball hit between a corner man and a middle infielder would become. */
extern "C" void HitForecast_ResolveInfieldHole(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (playState->x375B0 > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(3)];
        HitForecast_AddBarehandReach(4, &reach);
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(5)];
        HitForecast_AddBarehandReach(6, &reach);
    }
    {
        f32 limits[4] = { 35.0f + reach, 40.0 + reach / 2.0f, 94.4f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (playState->x375A8 < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168428[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168438[])(void);
/* Works out what a ball hit at the second baseman or the shortstop would become. */
extern "C" void HitForecast_ResolveMiddleSide(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (playState->x375B0 > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(3)];
        HitForecast_AddBarehandReach(4, &reach);
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(5)];
        HitForecast_AddBarehandReach(6, &reach);
    }
    {
        f32 limits[4] = { 30.0 + reach, 50.0 + reach / 2.0f, 87.0f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (playState->x375A8 < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168438[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168448[])(void);
/* Works out what a ball hit up the middle would become. */
extern "C" void HitForecast_ResolveCenter(void) {
    f32 bonus;
    f32 reach;
    s32 zone;
    s32 i;
    reach = abilityReach[(HitForecast_GetFielderSkill(5) + HitForecast_GetFielderSkill(3)) / 2];
    bonus = 0.0f;
    HitForecast_AddBarehandReach(6, &bonus);
    HitForecast_AddBarehandReach(4, &bonus);
    bonus *= 0.5f;
    reach += bonus;
    {
        f32 limits[5] = { 23.4f, 35.0f + reach, 45.0 + reach / 2.0f, 97.0f, 1000.0f };
        zone = 4;
        for (i = 0; i < 5; i++) {
            if (playState->x375A8 < limits[i] && zone == 4) {
                zone = i;
            }
        }
        lbl_1_data_168448[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset





/* Works out who fields a bunt towards a line: pitcher, first or third baseman. */
void HitForecast_ResolveBuntToCorner(void) {
    PlayState *play = playState;
    s32 pose;
    if (play->x3767E > 0x3C) {
        pose = 0x88;
    } else if (play->x375A4 > 4.0f) {
        if (play->x375B0 > 0.0f) {
            if (gameState->x374 < 0.0f) {
                pose = 0x44;
            } else {
                pose = 0x42;
            }
        } else if (gameState->x374 > 0.0f) {
            pose = 0x42;
        } else {
            pose = 0x44;
        }
    } else if (play->x375A4 < 1.5f) {
        pose = 0x40;
    } else if (play->x375B0 > 0.0f) {
        if (gameState->x374 < 0.0f) {
            pose = 0x32;
        } else {
            pose = 0x30;
        }
    } else if (gameState->x374 > 0.0f) {
        pose = 0x30;
    } else {
        pose = 0x32;
    }
    play->x375BA = pose;
}

/* Works out who fields a bunt towards the middle infielders. */
void HitForecast_ResolveBuntToMiddle(void) {
    PlayState *play = playState;
    s32 pose;
    if (play->x375A4 > 4.0f) {
        if (play->x375B0 > 0.0f) {
            if (gameState->x374 < 0.0f) {
                pose = 0x45;
            } else {
                pose = 0x43;
            }
        } else if (gameState->x374 > 0.0f) {
            pose = 0x43;
        } else {
            pose = 0x45;
        }
    } else if (play->x375A4 < 1.5f) {
        pose = 0x40;
    } else if (play->x375B0 > 0.0f) {
        if (gameState->x374 < 0.0f) {
            pose = 0x33;
        } else {
            pose = 0x31;
        }
    } else if (gameState->x374 > 0.0f) {
        pose = 0x31;
    } else {
        pose = 0x33;
    }
    play->x375BA = pose;
}

/* Takes the hit as a foul ball. */
void HitForecast_SetFoul(void) {
    *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x88;
}

/* Works out what a ball that falls behind or right in front of the plate would become. */
u8 HitForecast_ResolveNearPlate(void) {
    u8 result = 0;
    u8 *p = (u8 *)gAtBat[0] + 0x30000;

    if (*(f32 *)(p + 0x75B4) > 0.0f) {
        if (*(f32 *)(p + 0x75A8) < 10.0f && HitForecast_IsCatchable()) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x5C;
        } else {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x88;
        }
        result = 1;
    } else if (*(f32 *)(p + 0x75A8) < 10.0f && HitForecast_IsCatchable()) {
        *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x53;
        result = 1;
    }
    return result;
}

#pragma dont_inline on
/* Takes the hit as a fly caught by the outfielder on that side, unless he makes an error. */
void HitForecast_SetOutfieldFly(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    s16 v = *(s16 *)(g + 0x7680);
    if (v > 0xF) {
        *(s16 *)(g + 0x75BA) = 0x5A;
        HitForecast_RollError(8);
    } else if (v < -0xF) {
        *(s16 *)(g + 0x75BA) = 0x58;
        HitForecast_RollError(6);
    } else {
        *(s16 *)(g + 0x75BA) = 0x59;
        HitForecast_RollError(7);
    }
}

/* Takes the hit as a single to the outfielder on that side. */
void HitForecast_SetOutfieldSingle(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    s16 v = *(s16 *)(g + 0x7680);
    if (v > 0xF) {
        *(s16 *)(g + 0x75BA) = 8;
    } else if (v < -0xF) {
        *(s16 *)(g + 0x75BA) = 6;
    } else {
        *(s16 *)(g + 0x75BA) = 7;
    }
}
/* Takes a long hit as a double, or a triple with a fast batter to right field. */
void HitForecast_RollDoubleOrTriple(void) {
    s8 Player_GetThrowingTrait(void *);
    if (playState->x375B0 > 0.0f) {
        s32 level = HitForecast_GetFielderSkill(8);
        s8 form = Player_GetThrowingTrait(*(void **)(gMatch + 0x19FA0));
        u8 speed = Player_GetRunSpeed(*(void **)(gMatch + 0x19F10));
        s32 bonus = abilityBonus[level];
        if (form > 0) {
            bonus++;
        }
        if (form < 0) {
            bonus--;
        }
        if (Rand_Range(16) - bonus < speed && speed > 7) {
            playState->x375BA = 0x1A;
        } else {
            playState->x375BA = 0x11;
        }
    } else {
        playState->x375BA = 0xF;
    }
}


/* Takes the hit as a fly to the second baseman or the shortstop. */
void HitForecast_SetMiddleInfieldFly(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    if (*(f32 *)(g + 0x75B0) > 0.0f) {
        *(s16 *)(g + 0x75BA) = 0x55;
        HitForecast_RollError(3);
    } else {
        *(s16 *)(g + 0x75BA) = 0x57;
        HitForecast_RollError(5);
    }
}

/* Takes the hit as a fly to the first or the third baseman. */
void HitForecast_SetCornerInfieldFly(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    if (*(f32 *)(g + 0x75B0) > 0.0f) {
        *(s16 *)(g + 0x75BA) = 0x54;
        HitForecast_RollError(2);
    } else {
        *(s16 *)(g + 0x75BA) = 0x56;
        HitForecast_RollError(4);
    }
}
/* Works out a long ball between the outfielders: fly out, double or single. */
void HitForecast_ResolveGap(void) {
    s32 level;
    s32 bonus;
    s16 angle = playState->x37680;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
    } else {
        level = HitForecast_GetFielderSkill(7);
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
        HitForecast_RollError(7);
    } else if (bonus / 2 + Rand_Range(37) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
        playState->x375BA = 0x10;
    } else {
        HitForecast_SetOutfieldSingle();
    }
}
/* Works out a very long ball between the outfielders: fly out, triple, double or single. */
void HitForecast_ResolveDeepGap(void) {
    s32 level;
    s32 bonus;
    s16 angle = playState->x37680;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
    } else {
        level = HitForecast_GetFielderSkill(7);
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
        HitForecast_RollError(7);
    } else if (Rand_Range(4) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
        if (bonus + Rand_Range(40) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
            playState->x375BA = 0x19;
        } else {
            playState->x375BA = 0x10;
        }
    } else {
        HitForecast_SetOutfieldSingle();
    }
}



/* Works out a ball to the outfield: fly out or single. */
void HitForecast_ResolveShallowOutfield(void) {
    s16 v = *(s16 *)((u8 *)gAtBat[0] + 0x37680);
    s32 idx;
    s32 x;
    if (v > 0xF) {
        idx = HitForecast_GetFielderSkill(8);
    } else if (v < -0xF) {
        idx = HitForecast_GetFielderSkill(6);
    } else {
        idx = HitForecast_GetFielderSkill(7);
    }
    x = abilityBonus[idx];
    if (HitForecast_IsCatchable() && Rand_Range(10) < x + 10) {
        HitForecast_SetOutfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}
/* Works out a very long ball to one side: fly out, double or triple. */
void HitForecast_ResolveDeepSide(void) {
    void HitForecast_RollDoubleOrTriple(void);
    u8 Player_GetArmStrength(u8 *);
    s32 level;
    s32 bonus;
    s16 angle = playState->x37680;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
        level = (level + Player_GetArmStrength(*(u8 **)(gMatch + 0x1A060)) * 3) / 4;
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
        level = (level + Player_GetArmStrength(*(u8 **)(gMatch + 0x1A030)) * 2) / 3;
    } else {
        level = HitForecast_GetFielderSkill(7);
        level = (level + Player_GetArmStrength(*(u8 **)(gMatch + 0x1A048))) / 2;
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
    } else {
        HitForecast_RollDoubleOrTriple();
    }
}
/* Works out a ball on the ground to the second baseman or the shortstop: out, or a hit with fast legs. */
void HitForecast_ResolveMiddleGrounder(void) {
    s8 Player_GetThrowingTrait(void *);
    u8 Player_GetBattingSide(void *);
    u8 Player_GetArmStrength(u8 *);
    s32 speed = Player_GetRunSpeed(*(void **)(gMatch + 0x19F10));
    speed -= 6;
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10))) {
        speed++;
    }
    if (playState->x375B0 > 0.0f) {
        u8 *fielder = *(u8 **)(gMatch + 0x19FE8);
        s32 bonus = abilityBonus[Player_GetArmStrength(fielder)] + 9;
        s8 form = Player_GetThrowingTrait(fielder);
        if (form > 0) {
            bonus++;
        } else if (form < 0) {
            bonus--;
        }
        if (speed > 0 && speed > bonus + Rand_Range(10)) {
            if (gameState->x374 < 0.0f) {
                playState->x375BA = 5;
            } else {
                playState->x375BA = 3;
            }
        } else {
            if (playState->x3767E > 30) {
                playState->x375BA = 0x55;
            } else if (gameState->x374 < 0.0f) {
                playState->x375BA = 0x45;
            } else {
                playState->x375BA = 0x43;
            }
            HitForecast_RollError(3);
        }
    } else {
        u8 *fielder = *(u8 **)(gMatch + 0x1A018);
        s32 bonus = abilityBonus[Player_GetArmStrength(fielder)] + 7;
        s8 form = Player_GetThrowingTrait(fielder);
        if (form > 0) {
            bonus++;
        } else if (form < 0) {
            bonus--;
        }
        if (speed > 0 && speed > bonus + Rand_Range(10)) {
            if (gameState->x374 > 0.0f) {
                playState->x375BA = 3;
            } else {
                playState->x375BA = 5;
            }
        } else {
            if (playState->x3767E > 30) {
                playState->x375BA = 0x57;
            } else if (gameState->x374 > 0.0f) {
                playState->x375BA = 0x43;
            } else {
                playState->x375BA = 0x45;
            }
            HitForecast_RollError(5);
        }
    }
}



/* Works out a ball on the ground to the first or the third baseman. */
void HitForecast_ResolveCornerGrounder(void) {
    if (*(f32 *)((u8 *)gAtBat[0] + 0x375B0) > 0.0f) {
        if (*(s16 *)((u8 *)gAtBat[0] + 0x3767E) > 0x1E) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x54;
        } else if (*(f32 *)(gMatch + 0x374) < 0.0f) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x44;
        } else {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x42;
        }
        HitForecast_RollError(2);
    } else {
        if (*(s16 *)((u8 *)gAtBat[0] + 0x3767E) > 0x1E) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x56;
        } else if (*(f32 *)(gMatch + 0x374) > 0.0f) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x42;
        } else {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x44;
        }
        HitForecast_RollError(4);
    }
}
#pragma dont_inline reset

extern f32 lbl_1_rodata_47DD4;
extern f32 lbl_1_rodata_47DD8;
extern f32 lbl_1_rodata_47C98;
extern f32 lbl_1_rodata_47DDC;
extern u8 HitForecast_IsCatchable(void);
extern u8 HitForecast_RollInfieldHit(void);
extern void HitForecast_SetMiddleInfieldFly(void);
extern void HitForecast_SetCornerInfieldFly(void);
extern void HitForecast_SetOutfieldSingle(void);
extern void HitForecast_ResolveMiddleGrounder(void);
extern void HitForecast_RollError(s32);
/* Works out a short fly between a corner man and a middle infielder: caught or single. */
void HitForecast_ResolveShortFlyInHole(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield between a corner man and a middle one: fly, single if very hard, or grounder. */
void HitForecast_ResolveInfieldInHole(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        f = *(f32 *)((u8 *)gAtBat[0] + 0x375A4);
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 5;
        } else {
            HitForecast_ResolveMiddleGrounder();
        }
    }
}

/* Works out a short fly behind the second baseman or the shortstop: caught or single. */
void HitForecast_ResolveShortFlyToMiddle(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield up the middle: fly, single if very hard, or grounder. */
void HitForecast_ResolveInfieldUpMiddle(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        f = *(f32 *)((u8 *)gAtBat[0] + 0x375A4);
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 5;
        } else {
            HitForecast_ResolveMiddleGrounder();
        }
    }
}

/* Works out a short fly behind the first or the third baseman: caught or single. */
void HitForecast_ResolveShortFlyToCorner(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetCornerInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield near a line: fly, single if very hard, or grounder to the corner man. */
void HitForecast_ResolveInfieldAtLine(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetCornerInfieldFly();
    } else {
        f = *(f32 *)((u8 *)gAtBat[0] + 0x375A4);
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 4;
        } else {
            HitForecast_ResolveCornerGrounder();
        }
    }
}

/* Works out a ball hit at the pitcher: caught, grounder to him, or through the middle. */
void HitForecast_ResolveToPitcher(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x52;
    } else if (*(s16 *)((u8 *)gAtBat[0] + 0x3767E) > 0x32) {
        *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x40;
    } else {
        f = *(f32 *)((u8 *)gAtBat[0] + 0x375A4);
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f) {
            if (Rand_Range(1) == 0) {
                HitForecast_SetOutfieldSingle();
            } else {
                HitForecast_ResolveMiddleGrounder();
            }
        } else if (f > 8.0f) {
            HitForecast_ResolveMiddleGrounder();
        } else {
            *(s16 *)((u8 *)gAtBat[0] + 0x375BA) = 0x40;
        }
    }
}

extern const f32 lbl_1_rodata_47DE0[30];
extern void Ball_PredictHit(u8);
/* Works out where the ball will fall and keeps it for the forecast. */
void HitForecast_PredictLanding(void) {
    if (playState->x375C7 != 0) {
        playState->x37630 = 19.979355f;
    }
    Ball_PredictHit(0);
    playState->x375A8 = Math_GetDistance(gameState->xB0, gameState->xB4, gameState->x36C, gameState->x370);
    playState->x375AC = playState->x375A8;
    playState->x375B0 = gameState->x36C;
    playState->x375B4 = gameState->x370;
    playState->x375B8 = gameState->x3A0;
}
/* Whether one of the nine fielders is close enough to where the ball comes down. */
#pragma fp_contract off
typedef struct Fielder747908 { u8 x0; u8 pad1[7]; void *player; u8 padC[0xC]; } Fielder747908;
typedef struct Fielders747908 { u8 pad0[0x19F98]; Fielder747908 fielder[9]; } Fielders747908;
/* Tells whether any fielder would get to the ball before it falls, by speed and fielding. */
u8 HitForecast_IsCatchable(void) {
    u8 Player_GetAptitude(void *, s32);
    static const f32 places[9][2] = {
        { 0.0f, -18.4f }, { 0.0f, 2.0f }, { 19.4f, -26.3f }, { 11.0f, -38.5f }, { -19.4f, -26.3f },
        { -11.0f, -38.5f }, { -42.0f, -73.0f }, { 0.0f, -89.0f }, { 42.0f, -73.0f }
    };
    u8 result = 0;
    f32 time = (f32)playState->x375B8 - 20.0f;
    s32 i;
    if (time < 10.0f) {
        return 0;
    }
    for (i = 0; i < 9; i++) {
        void *fielder = (*(Fielders747908 **)&gMatch)->fielder[i].player;
        s16 speed = Player_GetRunSpeed(fielder);
        s16 defense = Player_GetFielding(fielder);
        f32 range;
        f32 step;
        f32 dx;
        f32 dy;
        if (Match_IsSuccessMode() != 0 || Match_IsPracticeMode() != 0) {
            step = 0.138f;
            range = step * time;
        } else if (Player_GetMainPosition(fielder) == i + 1) {
            if (speed > 3) {
                step = 0.123f + 0.0025f * (speed - 3);
            } else {
                step = 0.123f;
            }
            if (defense > 8) {
                range = step * (time + (defense - 8) * 2);
            } else {
                range = step * (time - (8 - defense) / 2);
            }
        } else if (Player_GetAptitude(fielder, (u8)(i + 1)) >= 5) {
            if (speed > 5) {
                step = 0.123f + 0.0025f * (speed - 5);
            } else {
                step = 0.123f;
            }
            if (defense > 8) {
                range = step * (time + defense - 10.0f);
            } else {
                range = step * (time - (8 - defense) / 2 - 2.0f);
            }
        } else {
            range = 0.123f * (time - 8.0f);
        }
        if (range <= 0.0f) {
            range = 0.0f;
        } else {
            range *= range;
        }
        dx = places[i][0] - playState->x375B0;
        dy = places[i][1] - playState->x375B4;
        if (range > dx * dx + dy * dy) {
            result = 1;
        }
    }
    return result;
}
#pragma fp_contract reset


extern void Sound_PlayForBatter(s32);
extern s32 lbl_1_rodata_47E88[];

/* Rolls whether a batter with the infield hit ability reaches first on a grounder to the left side. */
u8 HitForecast_RollInfieldHit(void) {
    s8 Player_GetInfieldHitTrait(void *);
    if (Match_IsSuccessMode() == 0 && Player_GetInfieldHitTrait(*(void **)(gMatch + 0x19F10)) != 0) {
        if (*(s16 *)((u8 *)gAtBat[0] + 0x37680) < -0x20 && Rand_Range(0x14) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
            return 1;
        }
        if (*(s16 *)((u8 *)gAtBat[0] + 0x37680) < -0x1A && Rand_Range(0x18) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
            return 1;
        }
        if (*(s16 *)((u8 *)gAtBat[0] + 0x37680) < -0xE && Rand_Range(0x1E) < Player_GetRunSpeed(*(void **)(gMatch + 0x19F10))) {
            return 1;
        }
        return 0;
    }
    return 0;
}

/* Gives how good a fielder is for the forecast: three parts fielding and one speed. */
u8 HitForecast_GetFielderSkill(s32 arg0) {
    void *o = *(void **)(gMatch + 0x20000 + arg0 * 0x18 - 0x6060);
    s32 t = Player_GetFielding(o) * 3;
    u8 b = Player_GetRunSpeed(o);
    return (b + t) / 4;
}
#pragma push
#pragma opt_common_subs off
typedef struct P747F64 { u8 pad[0x7598]; u8 x[2]; } P747F64;
#define P ((P747F64 *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)

void (*gHitForecastByDirection[12])(void) = {
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_ResolveDownTheLine,
    (void (*)(void))HitForecast_ResolveCornerSide, (void (*)(void))HitForecast_ResolveInfieldHole,
    (void (*)(void))HitForecast_ResolveMiddleSide, (void (*)(void))HitForecast_ResolveCenter,
    (void (*)(void))HitForecast_ResolveMiddleSide, (void (*)(void))HitForecast_ResolveInfieldHole,
    (void (*)(void))HitForecast_ResolveCornerSide, (void (*)(void))HitForecast_ResolveDownTheLine,
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_SetFoul
};
void (*gHitForecastBunts[8])(void) = {
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_ResolveBuntToCorner,
    (void (*)(void))HitForecast_ResolveBuntToMiddle, (void (*)(void))HitForecast_ResolveToPitcher,
    (void (*)(void))HitForecast_ResolveBuntToMiddle, (void (*)(void))HitForecast_ResolveBuntToCorner,
    (void (*)(void))HitForecast_SetFoul, 0
};
void (*lbl_1_data_168408[4])(void) = {
    (void (*)(void))HitForecast_ResolveInfieldAtLine, (void (*)(void))HitForecast_ResolveShortFlyToCorner,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168418[4])(void) = {
    (void (*)(void))HitForecast_ResolveCornerGrounder, (void (*)(void))HitForecast_ResolveShortFlyToCorner,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168428[4])(void) = {
    (void (*)(void))HitForecast_ResolveInfieldInHole, (void (*)(void))HitForecast_ResolveShortFlyInHole,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168438[4])(void) = {
    (void (*)(void))HitForecast_ResolveMiddleGrounder, (void (*)(void))HitForecast_ResolveShortFlyToMiddle,
    (void (*)(void))HitForecast_ResolveGap, (void (*)(void))HitForecast_ResolveDeepGap
};
void (*lbl_1_data_168448[6])(void) = {
    (void (*)(void))HitForecast_ResolveToPitcher, (void (*)(void))HitForecast_ResolveInfieldUpMiddle,
    (void (*)(void))HitForecast_ResolveShortFlyToMiddle, (void (*)(void))HitForecast_ResolveGap,
    (void (*)(void))HitForecast_ResolveDeepGap, 0
};
