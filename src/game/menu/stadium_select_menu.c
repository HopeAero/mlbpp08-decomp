/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct F770 { u8 pad0; u8 a0 : 1; u8 a1 : 1; u8 f20 : 1; u8 f10 : 1; u8 f08 : 1; u8 a5 : 3; u8 c0 : 1; u8 c1 : 1; u8 c2 : 6; } F770;
typedef struct H770 { u8 pad[0x18]; F770 *f; } H770;
typedef struct G770 { u8 pad0; u8 hi : 5; u8 b5 : 1; u8 lo : 2; } G770;
typedef struct L770 { u8 pad[4]; u8 hi : 7; u8 lo : 1; } L770;
typedef struct S76F4 { u8 pad0[4]; u8 top : 1; u8 rest : 7; u8 pad5; u8 v6; u8 pad7[0x2C]; u8 u0 : 3; u8 f10 : 1; u8 f08 : 1; u8 f04 : 1; u8 u1 : 2; } S76F4;
typedef struct B7707 { u8 pad0; u8 x0 : 4; u8 f08 : 1; u8 f04 : 1; u8 x1 : 2; u8 f80 : 1; u8 f40 : 1; u8 x2 : 6; u8 v3; } B7707;
#include "FCE6CWidget.h"
typedef struct V4_7556B4 { f32 x, y, z, w; } V4_7556B4;
typedef struct C7606_Color { f32 c[4]; } C7606_Color;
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
extern u8 lbl_1_rodata_4D468[];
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
struct VObjC4 : VObjC0 {
    virtual s32 vfC4();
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
#pragma cplusplus  on
typedef struct S75CF34 { u8 a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y; void operator=(const S75CF34 &z) { a=z.a;b=z.b;c=z.c;d=z.d;e=z.e;f=z.f;g=z.g;h=z.h;i=z.i;j=z.j;k=z.k;l=z.l;m=z.m;n=z.n;o=z.o;p=z.p;q=z.q;r=z.r;s=z.s;t=z.t;u=z.u;v=z.v;w=z.w;x=z.x;y=z.y; } } S75CF34;
extern u32 lbl_1_bss_259C0[];
extern "C" void *Match_GetCustomOptions(s32);
extern "C" void *Match_GetCpuCustomOptions(void);
void *memset(void *, int, unsigned long);
extern "C" void *MatchOptions_PackCustom(void) {
    s32 i;
    memset(((S75CF34 *)lbl_1_bss_259C0), 0, 0x50);
    for (i = 0; i < 2; i++) {
        ((S75CF34 *)lbl_1_bss_259C0)[i] = *(S75CF34 *)Match_GetCustomOptions(i);
    }
    ((S75CF34 *)lbl_1_bss_259C0)[2] = *(S75CF34 *)Match_GetCpuCustomOptions();
    return ((S75CF34 *)lbl_1_bss_259C0);
}
#pragma cplusplus reset


#pragma opt_lifetimes off

void SaveScreen_ResetMatchOptions(void) {
    extern void MatchOptions_InitForMatch(void);
    extern void *Match_GetCustomOptions(s32);
    extern void MatchOptions_ResetDefaults(void *, s32);
    extern void MatchOptions_ApplyPreset(void *, s32, s32, s32);
    extern void Match_SetOptionsAtStart(s32, void *);
    extern void *Match_GetCpuCustomOptions(void);
    s32 i;
    void *v;
    MatchOptions_InitForMatch();
    for (i = 0; i < 2; i++) {
        v = Match_GetCustomOptions(i);
        MatchOptions_ResetDefaults(v, i);
        MatchOptions_ApplyPreset(v, i, 1, 1);
        Match_SetOptionsAtStart(i, v);
    }
    v = Match_GetCpuCustomOptions();
    MatchOptions_ResetDefaults(v, 1);
    MatchOptions_ApplyPreset(v, 1, 0, 1);
}
#pragma opt_lifetimes reset
extern void *StadiumSelectMenu_Create(void *);
extern void *TeamSelectMenu_Create(void *);
extern const s32 lbl_1_rodata_4D448[];
void *StadiumSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x3090);
    if (p != 0) {
        p = StadiumSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
typedef struct { u8 pad0[0x2938]; s32 x2938; s32 x293c; u8 x2940; u8 flags[0x2968-0x2941]; s32 count; s32 list[38]; s32 x2a04; s16 x2a08, x2a0a; s32 x2a0c, x2a10; f32 x2a14; s32 x2a18, x2a1c, x2a20; u8 p3[0x2a30-0x2a24]; u8 m2a30[0x110]; u8 m2b40[0x100]; s32 x2c40; u8 p4[0x2d50-0x2c44]; s32 x2d50[5]; u8 p5[0x2f60-0x2d64]; u8 m2f60[0x108]; u8 x3068; } S75D23C;
extern void *lbl_1_data_169668[];
extern u8 *gGameState;
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void *StadiumSelectMenu_Destroy(void *arg0, s32 arg1);
extern void StadiumSelectMenu_LoadFiles(u8 *arg0);
extern void StadiumSelectMenu_Build(void *arg0);
extern void StadiumSelectMenu_Update(void *arg0);
extern void StadiumSelectMenu_StoreStadium(u8 *arg0);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_4D448[3] = { 3799, 2274, 0 };

void *StadiumSelectMenu_Create(void *s_) {
    s32 Match_GetStadium();
    void StadiumSelectMenu_GetListedTeam(void);
    s32 Team_GetHomeStadium();
    s32 n;
    s32 i;
    s32 j;
    S75D23C *o = (S75D23C *)s_;
    MenuScreen_Create(o);
    *(void **)o = lbl_1_data_169668;
    o->x2938 = 0;
    o->x293c = -1;
    o->x2940 = 0;
    o->count = 0x24;
    o->x2a04 = 0;
    o->x2a08 = 0;
    o->x2a0a = 0;
    o->x2a0c = 0;
    o->x2a10 = 0;
    o->x2a14 = 0.5f;
    o->x2a18 = 0;
    o->x2a1c = 0;
    o->x2a20 = 0;
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2a30);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2b40);
    o->x2c40 = 0;
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2c50);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2d70);
    Pane_Create((u8 *)o + 0x2e70);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2f60);
    o->x3068 = 0;
    SlideGroup_Create((u8 *)o + 0x306c);
    for (i = 0; i < 38; i++) {
        o->flags[i] = 0;
        o->list[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        o->x2d50[i] = 0;
    }
    n = 0;
    for (i = 0; i < 0x1e; i++, n++) {
        *(s32 *)((u32)o + n * 4 + 0x296C) = ((s32 (*)(s32))Team_GetHomeStadium)(((s32 (*)(void *, s32))StadiumSelectMenu_GetListedTeam)(o, i));
    }
    if (Save_IsUnlocked(0x2e) != 0 || (s32)gGameState[0x1f] == 0x1f) {
        o->list[n] = 0x1f;
        n++;
    }
    if (Save_IsUnlocked(0x2f) != 0 || (s32)gGameState[0x1f] == 0x20) {
        o->list[n] = 0x20;
        n++;
    }
    if (Save_IsUnlocked(0x30) != 0 || (s32)gGameState[0x1f] == 0x21) {
        o->list[n] = 0x21;
        n++;
    }
    if (Save_IsUnlocked(0x31) != 0 || (s32)gGameState[0x1f] == 0x22) {
        o->list[n] = 0x22;
        n++;
    }
    if (Save_IsUnlocked(0x32) != 0 || (s32)gGameState[0x1f] == 0x23) {
        o->list[n] = 0x23;
        n++;
    }
    if (Save_IsUnlocked(0x33) != 0 || (s32)gGameState[0x1f] == 0x24) {
        o->list[n] = 0x24;
        n++;
    }
    if (Save_IsUnlocked(0x34) != 0 || (s32)gGameState[0x1f] == 0x25) {
        o->list[n] = 0x25;
        n++;
    }
    o->count = n;
    o->x2938 = o->list[0];
    for (j = 0; j < o->count; j++) {
        if (*(s32 *)((u32)o + j * 4 + 0x296C) == ((s32 (*)())Match_GetStadium)()) {
            o->x2938 = j;
        }
    }
    return o;
}


void StadiumSelectMenu_GetListedTeam(void) {
    extern void TeamList_GetTeam(s32);
    TeamList_GetTeam(0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *StadiumSelectMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_169668[];
    extern void SlideGroup_Destroy(void *, s32);
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    extern void MenuScreen_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    u32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VDelObj75CB *obj = *(VDelObj75CB **)(self + 0x2A2C);
        *(void **)self = lbl_1_data_169668;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A2C) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A18);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A18) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A1C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A1C) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A20);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A20) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2B30);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2B30) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2B34);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2B34) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2C40);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2C40) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            obj = *(VDelObj75CB **)(self + off + 0x2D50);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VDelObj75CB **)(self + (s32)off + 0x2D50) = 0;
            }
        }
        obj = *(VDelObj75CB **)(self + 0x2F50);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2F50) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x3060);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x3060) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x3064);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x3064) = 0;
        }
        SlideGroup_Destroy(self + 0x306C, -1);
        Picture_Destroy(self + 0x2F60, -1);
        Pane_Destroy(self + 0x2E70, -1);
        Picture_Destroy(self + 0x2D70, -1);
        Picture_Destroy(self + 0x2C50, -1);
        Picture_Destroy(self + 0x2B40, -1);
        Picture_Destroy(self + 0x2A30, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void StadiumSelectMenu_LoadFiles(u8 *arg0) {
    extern void StadiumSelectMenu_ShowStadium(void *, s32, s32);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_4D448), 1);
    StadiumSelectMenu_ShowStadium(arg0, ((s32 *)(arg0 + 0x296C))[*(s32 *)(arg0 + 0x2938)], 1);
    Screen_SetState(arg0, 2);
}

void StadiumSelectMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void StadiumSelectMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    StadiumSelectMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma function_align 4
typedef struct D75D934 { s32 ids[38]; s32 gap98[6]; void *frm[2]; u32 name[38]; u32 sub[38]; s32 pair[1][2]; } D75D934;
typedef struct O75D934 { u8 pad0[0x2938]; s32 sel; s32 cur293c; u8 p2940[2]; u8 loaded[0x2968 - 0x2942]; s32 count; s32 tbl[38]; s32 n2a04; s16 t2a08; s16 t2a0a; u8 p2a0c[0x2a24 - 0x2a0c]; void *p2a24; void *p2a28; } O75D934;
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 Random_GetBelow(s32);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 fn_1_79E94(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" s32 Stadium_GetDimensionKind(s32);
extern "C" s32 Stadium_GetLeftFieldDistance(s32, s32);
extern "C" s32 Stadium_GetLeftCenterDistance(s32, s32);
extern "C" s32 Stadium_GetCenterFieldDistance(s32, s32);
extern "C" s32 Stadium_GetRightCenterDistance(s32, s32);
extern "C" s32 Stadium_GetRightFieldDistance(s32, s32);
extern "C" void NumberText_SetValue(void *, u16, s32, s32);
extern "C" void Picture_Load(void *, s32, void *);
extern "C" void *Text_GetMatchSetupText(u32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_AddFile(void *, u32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);
extern "C" u32 lbl_1_data_169358[];

static u32 s_ids75[38] = {0x0, 0x8E3, 0x8E4, 0x8E5, 0x8E6, 0x8E7, 0x8E8, 0x8E9, 0x8EA, 0x8EB, 0x8EC, 0x8ED, 0x8EE, 0x8EF, 0x8F0, 0x8F1, 0x8F2, 0x8F3, 0x904, 0x8F4, 0x8F5, 0x8F6, 0x8F7, 0x8F8, 0x8F9, 0x8FA, 0x8FB, 0x8FC, 0x8FD, 0x8FE, 0x8FF, 0x900, 0x901, 0x902, 0x903, 0xF6B, 0xF6C, 0xFA6};
u32 lbl_1_data_1693F0[6] = {0x400000D4, 0x400000DC, 0x400000E8, 0x400000D8, 0x400000E0, 0x0};
u32 s_frm75[2] = {0x40001580, 0x400015C8};
u32 lbl_1_data_169410[38] = {0x0, 0x40017460, 0x4001F6C0, 0x40027920, 0x4002FB80, 0x40037DE0, 0x40040040, 0x400482A0, 0x40050500, 0x40058760, 0x400609C0, 0x40068C20, 0x40070E80, 0x400790E0, 0x40081340, 0x400895A0, 0x40091800, 0x40099A60, 0x400A1CC0, 0x400A9F20, 0x400B2180, 0x400BA3E0, 0x400C2640, 0x400CA8A0, 0x400D2B00, 0x400DAD60, 0x400E2FC0, 0x400EB220, 0x400F3480, 0x400FB6E0, 0x40103940, 0x4010BBA0, 0x40113E00, 0x4011C060, 0x401242C0, 0x4012C520, 0x40134780, 0x4013C9E0};
u32 s_sub75[38] = {0x0, 0x4001F6A0, 0x40027900, 0x4002FB60, 0x40037DC0, 0x40040020, 0x40048280, 0x400504E0, 0x40058740, 0x400609A0, 0x40068C00, 0x40070E60, 0x400790C0, 0x40081320, 0x40089580, 0x400917E0, 0x40099A40, 0x400A1CA0, 0x400A9F00, 0x400B2160, 0x400BA3C0, 0x400C2620, 0x400CA880, 0x400D2AE0, 0x400DAD40, 0x400E2FA0, 0x400EB200, 0x400F3460, 0x400FB6C0, 0x40103920, 0x4010BB80, 0x40113DE0, 0x4011C040, 0x401242A0, 0x4012C500, 0x40134760, 0x4013C9C0, 0x40144C20};
u32 s_pair75[37][2] = {{27, 28}, {29, 30}, {31, 32}, {33, 34}, {35, 36}, {37, 38}, {39, 40}, {41, 42}, {43, 44}, {45, 46}, {47, 48}, {49, 50}, {51, 52}, {53, 54}, {55, 56}, {57, 58}, {59, 60}, {61, 62}, {63, 64}, {65, 66}, {67, 68}, {69, 70}, {71, 72}, {73, 74}, {75, 76}, {77, 78}, {79, 80}, {81, 82}, {83, 84}, {85, 86}, {87, 87}, {88, 88}, {89, 89}, {90, 90}, {91, 91}, {92, 92}, {93, 93}};
extern "C" void StadiumSelectMenu_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    O75D934 *o = (O75D934 *)arg0;
    s32 changed;
    Screen_Update(self);
    changed = 0;
    SlideGroup_Update(self + 0x306C);
    if (SlideGroup_IsOver(self + 0x306C) != 0 && self[0x3068] == 0) {
        ((Pane75AEF4 *)(self + 0x2E70))->vf10(0);
    }
    if (o->t2a08 != 0) {
        if (o->t2a0a == 0) {
            s32 list[38];
            u8 n;
            s32 i;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            n = 0;
            for (i = 0; i < o->count; i++) {
                if (o->sel != i) {
                    list[n++] = i;
                }
            }
            o->sel = list[Random_GetBelow(n)];
            StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
            o->t2a08 = o->t2a08 - 1 < 0 ? 0 : o->t2a08 - 1;
            if (o->t2a08 == 1) {
                o->t2a0a = 0x1E;
            }
            changed = 1;
        } else {
            o->t2a0a--;
        }
    } else if (SlideGroup_IsOver(self + 0x306C) != 0) {
        if (Input_IsRightPressed(0) != 0 || Input_IsNextTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100C);
            changed = 1;
            o->sel = o->sel + 1 > o->count - 1 ? 0 : o->sel + 1;
        } else if (Input_IsLeftPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100D);
            o->sel = o->sel - 1 < 0 ? o->count - 1 : o->sel - 1;
            changed = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VObjC0 *)self)->vfC0(0xA, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((VObjC0 *)self)->vfC0(0x1A1, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsDeletePressed(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)(self + 0x3068) = self[0x3068] ^ 1;
                ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
                if (self[0x3068] != 0) {
                    SlideGroup_StartAll(self + 0x306C, 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + 0x306C, 2, 3, 0, 5);
                }
            }
        } else if (fn_1_79E94(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)(self + 0x3068) = self[0x3068] ^ 1;
                ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
                if (self[0x3068] != 0) {
                    SlideGroup_StartAll(self + 0x306C, 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + 0x306C, 2, 3, 0, 5);
                }
            }
        } else if (Input_IsMinusPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            o->t2a08 = Random_GetBelow(10) + 0x1E;
            o->t2a0a = 0;
            return;
        }
        StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
    }
    if (changed != 0) {
        s32 id = o->tbl[o->sel];
        o->p2a24 = FileData_LoadTexture(0x8E2, lbl_1_data_169410[id]);
        o->p2a28 = FileData_LoadPalette(0x8E2, s_sub75[o->tbl[o->sel]]);
        if (Stadium_GetDimensionKind(id) == 2) {
            ((Pane75AEF4 *)(self + 0x2D70))->vf10(0);
        } else {
            Picture_Load(self + 0x2D70, 0x8E2, (void *)s_frm75[Stadium_GetDimensionKind(id)]);
            ((Pane75AEF4 *)(self + 0x2D70))->vf10(1);
        }
            NumberText_SetValue(*(void **)(self + 0x2D50), Stadium_GetLeftFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D54), Stadium_GetLeftCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D58), Stadium_GetCenterFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D5C), Stadium_GetRightCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D60), Stadium_GetRightFieldDistance(id, 1), 1, 0);
        if (o->sel < 0x1E) {
            s32 k;
            ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
            k = id - 1;
            (*(Pane75AEF4 **)(self + 0x3060))->vf40(Text_GetMatchSetupText(s_pair75[k][0]));
            (*(Pane75AEF4 **)(self + 0x3064))->vf40(Text_GetMatchSetupText(s_pair75[k][1]));
        } else {
            ((Pane75AEF4 *)(self + 0x2E70))->vf10(0);
        }
    }
    if (o->n2a04 < 0x24) {
        if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
            s32 i;
            for (i = o->n2a04; i < 0x24; i++) {
                if (Scene_IsFileLoaded(Scene_GetManager(), s_ids75[o->n2a04 + 1]) != 0) {
                    o->n2a04++;
                } else {
                    void *m = Scene_GetManager();
                    s32 k = o->n2a04 + 1;
                    Scene_AddFile(m, s_ids75[k]);
                    ((bool *)self)[o->n2a04 + 0x2942] = true;
                    break;
                }
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset


void fn_1_14334(void *);
s32 Team_GetMlbLeague(s32);
void *Scene_GetManager(void);
#pragma cplusplus on
extern "C" void StadiumSelectMenu_StoreStadium(u8 *arg0) {
    fn_1_14334(arg0);
    if (((VObjC4 *)arg0)->vfC4() != 0x1A1) {
        u8 id;
        gGameState[0x1F] = ((s32 *)(arg0 + 0x296C))[*(s32 *)(arg0 + 0x2938)];
        gMatch[4] = gGameState[0x1F];
        id = *(u16 *)(gGameState + 4) == 0 ? gGameState[0x14] : gGameState[0x13];
        if (Team_GetMlbLeague(id) == 0) {
            gGameState[0x10] = 1;
        } else if (Team_GetMlbLeague(id) == 1) {
            gGameState[0x10] = 0;
        } else {
            gGameState[0x10] = 1;
        }
        gGameState[0x12] = 0;
    }
    Scene_GetManager();
    fn_1_DA8C8();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 Random_GetBelow(s32);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 fn_1_79E94(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" s32 Stadium_GetDimensionKind(s32);
extern "C" s32 Stadium_GetLeftFieldDistance(s32, s32);
extern "C" s32 Stadium_GetLeftCenterDistance(s32, s32);
extern "C" s32 Stadium_GetCenterFieldDistance(s32, s32);
extern "C" s32 Stadium_GetRightCenterDistance(s32, s32);
extern "C" s32 Stadium_GetRightFieldDistance(s32, s32);
extern "C" void NumberText_SetValue(void *, u16, s32, s32);
extern "C" void Picture_Load(void *, s32, void *);
extern "C" void *Text_GetMatchSetupText(u32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_AddFile(void *, u32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);
extern "C" u32 lbl_1_data_169358[];

extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *StadiumPicture_New(s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void StadiumPicture_Show(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" s32 Pane_SetPosXY(void *);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetPieceArea(void *, s32, s32, s32, s32, s32, s32, s32);
extern "C" void *fn_1_B9BC8(void *);
extern "C" void *Screen_CreateButtonIcon(s32, s32);
extern "C" void *NumberText_Create(s32, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Text_SetLineSpacing(void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void SlideGroup_AddFullScreen(void *, void *);

typedef struct O75E100 { u8 pad0[0x2938]; s32 sel; u8 p[0x296c - 0x293c]; s32 tbl[38]; s32 n2a04; u8 p2a08[0x2a18 - 0x2a08]; void *p2a18, *p2a1c, *p2a20, *p2a24, *p2a28, *p2a2c; u8 a2a30[0x2b30 - 0x2a30]; void *p2b30, *p2b34; u8 a2b38[0x2c40 - 0x2b38]; void *p2c40; u8 a2c44[0x2d50 - 0x2c44]; void *p2d50[5]; u8 a2d64[0x2f50 - 0x2d64]; void *p2f50; u8 a2f54[0x3060 - 0x2f54]; Pane75AEF4 *p3060[2]; } O75E100;

#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void StadiumSelectMenu_BuildParts(void *arg0) {
    O75E100 *o = (O75E100 *)arg0;
    s16 *p;
    s32 i;
    u32 *q;
    Screen_AddTitle(o, 0x8E2, 0x400017D4);
    Screen_AddHelpItem(o, 0);
    Screen_AddHelpItem(o, 1);
    Screen_AddHelpItem(o, 6);
    if (Input_GetControllerType(0) == 0) {
        Screen_AddHelpButton(o, 3, 0x13);
    } else {
        Screen_AddHelpItem(o, 0x13);
    }
    o->p2a18 = StadiumPicture_New(Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a18, 0);
    StadiumPicture_Show(o->p2a18, 1, o->tbl[o->sel]);
    p = Layout_GetPlace(0x8E2, 0x400000D0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a18, p[0], p[1]);
    o->p2a1c = StadiumPicture_New(Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a1c, 0);
    StadiumPicture_Show(o->p2a1c, 2, o->tbl[o->sel]);
    p = Layout_GetPlace(0x8E2, 0x400000FC);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a1c, p[0], p[1]);
    o->p2a20 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2a20, 0x8E2, 0x40001798);
    Screen_AttachNode((u8 *)o + 0x2B40, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot((u8 *)o + 0x2B40, 0);
    Picture_SetData((u8 *)o + 0x2B40, SurfBuilder_Build(o->p2a20, 1));
    o->p2a24 = FileData_LoadTexture(0x8E2, lbl_1_data_169410[o->tbl[o->sel]]);
    o->p2a28 = FileData_LoadPalette(0x8E2, s_sub75[o->tbl[o->sel]]);
    o->p2a2c = Surf_Create(1, &o->p2a24, 1, &o->p2a28, 1);
    Picture_SetPieceArea(o->p2a2c, 0, 0, 0, 0, 0x200, 0x40, 0);
    Screen_AttachNode((u8 *)o + 0x2A30, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot((u8 *)o + 0x2A30, 0);
    Picture_SetData((u8 *)o + 0x2A30, fn_1_B9BC8(o->p2a2c));
    p = Layout_GetPlace(0x8E2, 0x400000F0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)o + 0x2A30, p[0], p[1]);
    o->p2b30 = Screen_CreateButtonIcon(Screen_GetLayer(o, 5), 2);
    Pane_SetRoot(o->p2b30, 0);
    p = Layout_GetPlace(0x8E2, 0x400000F4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b30, p[0], p[1]);
    o->p2b34 = Screen_CreateButtonIcon(Screen_GetLayer(o, 5), 3);
    Pane_SetRoot(o->p2b34, 0);
    p = Layout_GetPlace(0x8E2, 0x400000F8);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b34, p[0], p[1]);
    o->p2c40 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x400011E0);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40001D30);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x4000225C);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40002788);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40001544);
    Screen_AttachNode((u8 *)o + 0x2C50, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot((u8 *)o + 0x2C50, 0);
    Picture_SetData((u8 *)o + 0x2C50, SurfBuilder_Build(o->p2c40, 1));
    for (i = 0; i < 5; i++) {
        o->p2d50[i] = NumberText_Create(Screen_GetLayer(o, 4), 2, 5);
        Pane_SetRoot(o->p2d50[i], 0);
        NumberText_SetColor(o->p2d50[i], 3);
        NumberText_SetAlign(o->p2d50[i], 1);
        p = Layout_GetPlace(0x8E2, lbl_1_data_1693F0[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2d50[i], p[0], p[1]);
    }
    i = o->tbl[o->sel];
    NumberText_SetValue(o->p2d50[0], Stadium_GetLeftFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[1], Stadium_GetLeftCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[2], Stadium_GetCenterFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[3], Stadium_GetRightCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[4], Stadium_GetRightFieldDistance(i, 1), 1, 0);
    Screen_AttachNode((u8 *)o + 0x2D70, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot((u8 *)o + 0x2D70, 0);
    Picture_SetAutoPos((u8 *)o + 0x2D70, 0);
    p = Layout_GetPlace(0x8E2, 0x400000E4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)o + 0x2D70, p[0], p[1]);
    if (Stadium_GetDimensionKind(i) == 2) {
        ((Pane75AEF4 *)((u8 *)o + 0x2D70))->vf10(0);
    } else {
        Picture_Load((u8 *)o + 0x2D70, 0x8E2, (void *)s_frm75[Stadium_GetDimensionKind(i)]);
        ((Pane75AEF4 *)((u8 *)o + 0x2D70))->vf10(1);
    }
    Screen_AttachNode((u8 *)o + 0x2E70, (void *)Screen_GetLayer(o, 2));
    Pane_SetRoot((u8 *)o + 0x2E70, 0);
    ((Pane75AEF4 *)((u8 *)o + 0x2E70))->vf10(0);
    o->p2f50 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2f50, 0x8E2, 0x40002D20);
    Screen_AttachNode((u8 *)o + 0x2F60, (u8 *)o + 0x2E70);
    Pane_SetRoot((u8 *)o + 0x2F60, 0);
    Picture_SetData((u8 *)o + 0x2F60, SurfBuilder_Build(o->p2f50, 1));
    q = s_pair75[i - 1];
    for (i = 0; i < 2; i++) {
        o->p3060[i] = (Pane75AEF4 *)Label_Add((u8 *)o + 0x2E70, 0xC8, 0xC8);
        Pane_SetRoot(o->p3060[i], 0);
        Text_SetLineSpacing(o->p3060[i], -5);
        p = Layout_GetPlace(0x8E2, 0x40000110);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p3060[i], p[0], p[1]);
        if (i == 1) {
            Pane_SetY(o->p3060[i], 204.0f);
        }
        o->p3060[i]->vf40(Text_GetMatchSetupText(q[i]));
    }
    SlideGroup_AddFullScreen((u8 *)o + 0x306C, (u8 *)o + 0x2E70);
    SlideGroup_StartAll((u8 *)o + 0x306C, 2, 3, 0, 5);
    SlideGroup_Update((u8 *)o + 0x306C);
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
/* Shows the pictures of the stadium under the cursor before a match. */
extern "C" void StadiumSelectMenu_ShowStadium(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if ((*(bool *)(self + 0x2940) = (Scene_AreFilesLoaded(Scene_GetManager()) == 0)) && arg2 == 0) {
        return;
    }
    if (self[0x2941 + arg1] == 0) {
        Scene_AddFile(Scene_GetManager(), lbl_1_data_169358[arg1]);
        self[0x2941 + arg1] = 1;
    } else if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_169358[arg1]) != 0) {
        if (arg1 != *(s32 *)(self + 0x293C)) {
            StadiumPicture_Show(*(void **)(self + 0x2A18), 1, arg1);
            StadiumPicture_Show(*(void **)(self + 0x2A1C), 2, arg1);
            *(s32 *)(self + 0x293C) = arg1;
        }
    }
}
#pragma cplusplus reset
extern void TeamSelectMenu_LoadLogos(void *);

void * lbl_1_data_169668[56] = {
    0, 0, (void *)StadiumSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StadiumSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StadiumSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StadiumSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)StadiumSelectMenu_StoreStadium, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
u32 lbl_1_bss_259C0[20];
