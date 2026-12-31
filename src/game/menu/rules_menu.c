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
extern int Screen_SetState(void *, s32);
extern void MainSavePort_StartWrite();
extern int SavePort_IsBusy();
extern void fn_1_757A50();
extern int fn_1_757CC0();
extern void *MiiTeams_GetBuilder(void);
extern s32 MiiTeams_IsDone(void *);
#pragma cplusplus on
struct V760188 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
typedef struct S7535E4 {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x1A18 - 0x58];
    s32 unk1A18;
    u8 pad1A1C[4];
    s32 unk1A20;
    u8 pad1A24[0x1AF4 - 0x1A24];
    u8 unk1AF4;
    u8 pad1AF5[0x1B0C - 0x1AF5];
    s32 unk1B0C;
    void *unk1B10;
    s32 unk1B14;
} S7535E4;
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
extern void *Ballpark_GetStadium(void);
extern void fn_1_2AD784(void *, s32);
extern void Ballpark_SetAtBatView(void *, s32);
extern void CameraDirector_UseCamera(void *, s32);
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
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *FileData_LoadModel(s32, s32);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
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

void Camera_SetBatterView(void *);
void Camera_SetPitcherView(void *);
void Camera_SetPitcherNearView(void *);
void Camera_SetPlateLowView(void *);
void Camera_SetPlateSideView(void *);
void Camera_SetBatterCloseView(void *);
void Camera_SetMoundView(u8 *);
void fn_1_750C94(void *);
void fn_1_750CC8(void *);
void fn_1_750CFC(void *);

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

s32 Fade_SetColorVector(void *);
void Fade_SetOpacity(f32);
void Fade_SetSeconds(f32);
void Fade_StartTo(f32);
void Fade_StartUncover(void);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
void Stadium_ShowOutside(void *);
void *CommentaryTask_Get(void);
void CommentaryTask_StartConditions(void *);
void CommentaryTask_CallMatchOver(void *);
void __destroy_arr(void *, void *, s32, s32);
void Pennant_FreeParts(void *);
void TextureScroll_Destroy(void);
void TextureReplace_Destroy(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(smart)
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void FieldScene_Release(void *);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Pennant_FreeParts(void *);
extern "C" void CelebrationCast_Free(void *);
extern "C" void TextureScroll_Destroy(void);
extern "C" void TextureReplace_Destroy(void);

#pragma cplusplus reset

extern void *FileData_LoadModel(s32, s32);
#pragma push
#pragma inline_depth(smart)
#pragma cplusplus on
extern "C" void Pennant_SetTitle(void *, s32, s32, s32);
extern "C" void *Pennant_Create(void *arg0);

#pragma cplusplus reset
#pragma pop
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern float lbl_1_rodata_48228;

extern const f32 lbl_1_rodata_48218[4];
extern s32 Fade_SetColorVector(void *);
extern void Fade_SetOpacity(f32);
extern void Fade_SetSeconds(f32);
extern void Fade_StartTo(f32);
extern int Fade_StartCover();
#pragma cplusplus on

#pragma cplusplus reset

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

class V7541D4 { public: virtual void v08(); };
typedef struct T7541D4 { u32 a[6]; } T7541D4;
typedef struct D7541D4 { u32 magic; u32 size; void *data; void *x; } D7541D4;
typedef struct A7541D4 { u8 b[0x18]; } A7541D4;
typedef struct O7541D4 { u8 b[0x40]; } O7541D4;
typedef struct S7541D4 { void *m[6]; u8 p0[8]; O7541D4 obj[6]; A7541D4 anm[6]; D7541D4 desc[6]; } S7541D4;
extern "C" {
void *Memory_New(u32); void Screen_AttachNode(void *, void *); void *FileData_LoadModel(s32, s32); void ModelNode_SetModel(void *, void *);
void ModelNode_SetRenderState(void *, void *); void ModelNode_SetTextureSet(void *, void *); void RenderState_SetLighting(void *, int); void RenderState_SetBlend(void *, int);
void RenderState_SetBlendMode(void *, int); void RenderState_SetAlphaTest(void *, int); void RenderState_SetAlphaCompare(void *, int); void RenderState_SetAlphaReference(void *, f32);
void *FileData_LoadTexture(s32, s32); void *FileData_LoadPalette(s32, s32); void TextureReplace_SetTarget(void *, void *); void TextureReplace_SetSource(void *, void *);
void TextureScroll_SetTexture(void *, void *); void *TextureSet_Create(void); void TextureSet_AddHook(void *, void *);
extern const f32 lbl_1_rodata_48260;
}
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

#pragma inline_depth(smart)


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

#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V755A7C;
typedef struct { f32 x, y, z; } P755A7C;
typedef struct { f32 m[12]; } M755A7C;
typedef struct {
    u8 *cam;
    u8 flag4;
    u8 flag5;
    u8 pad[0x10 - 6];
    V755A7C src[8];
    V755A7C pt[8];
    V755A7C plane[6];
} S755A7C;
extern void Vec_Subtract(void *, void *, void *);
extern void Mtx_MakeFromDir(void *, f32, f32, f32);
extern void Mtx_Translate(void *, void *);
extern void Mtx_MultVec(void *, void *, void *);
extern void Plane_CrossSegment(void *, void *, void *, void *);
extern void Plane_MakeFromPoints(void *, void *, void *, void *);
extern void Camera_GetProjection(void *, void *);
extern void Camera_GetViewport(void *, void *);
extern void Camera_CalcViewCorners(void);

#pragma ppc_iro_level reset

#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off
typedef struct { f32 x, y, z, w; } V755CA0;
typedef struct { u8 pad0[4]; u8 dirty; u8 pad1[0x110 - 5]; V755CA0 p[6]; } S755CA0;
extern void fn_1_755A7C(void *);

#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset
#pragma ppc_iro_level 0
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } V755DE4;
typedef struct { u8 pad0[4]; u8 dirty; u8 pad1[0x90 - 5]; V755DE4 p[8]; } S755DE4;
extern void fn_1_755A7C(void *);
static inline f32 Dot755DE4(const V755DE4 *a, const V755DE4 *b) {
    return b->w + (a->z * b->z + (a->x * b->x + a->y * b->y));
}

#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma ppc_iro_level reset



extern void *fn_1_755FAC(void *);

void *fn_1_755F3C(void *arg0) {
    void *p = Memory_New(0x6f40);
    if (p != 0) {
        p = fn_1_755FAC(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
extern void *Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void *Picture_Create(void);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Slide_Create(void *);
extern s32 Input_GetControllerType(s32);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsExhibitionMode(void);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetVerticalMode(void *, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern s32 fn_1_CD800(void);
extern s32 Team_GetMlbLeague(s32);
extern u8 *gGameState;
extern void *lbl_1_data_168DB4[];
}
/* the match rules as the game keeps them */
struct RuleBits_755FAC {
    u32 innings : 3;
    u32 extra : 2;
    u32 strikeZone : 4;
    u32 bit9 : 1;
    u32 bit10 : 1;
    u32 bits11 : 2;
    u32 bit13 : 1;
    u32 pad14 : 1;
    u32 bit15 : 1;
    u32 bits16 : 3;
    u32 pad19 : 3;
    u32 bits22 : 2;
    u32 bit24 : 1;
    u32 bit25 : 1;
    u32 bit26 : 1;
    u32 bits27 : 2;
    u32 pad29 : 3;
};
struct Match_755FAC {
    u8 pad0[4];
    u16 homeSide;
    u8 pad6[8];
    u8 players;
    u8 padF;
    u8 stadium;
    u8 pad11;
    u8 weather;
    u8 homeTeam;
    u8 awayTeam;
    u8 pad15[0x137];
    RuleBits_755FAC seasonRules;
    RuleBits_755FAC rules;
};
#define MATCH_755FAC ((Match_755FAC *)gGameState)
struct Part_755FAC {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
};
struct Palette_755FAC {
    s32 count;
    void **colors;
};
/* the rule settings screen: 16 rows with a value each, plus a confirm button */
struct RuleScreen_755FAC {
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
    virtual void vfB8(); virtual void vfBC(); virtual void changeScreen(s32, s32);
    u8 pad4[0x2934];
    s32 unk2938;
    s32 mode;
    u8 cursor[0x6C];
    s32 step;
    u8 cancelled;
    u8 onButton;
    void *colors[7];
    Palette_755FAC palettes[7];
    u8 pad2A08[8];
    u8 clip[0xE0];
    u8 scroller[0xE0];
    u8 title[0x100];
    Part_755FAC *help;
    void *rowModels[16];
    u8 pad2D14[0xC];
    u8 rows[16][0x100];
    u8 cells[16][0xE0];
    u8 values[19][0x100];
    u8 marks[16][0x100];
    void *scrollBar;
    Part_755FAC *frame;
    s32 unk6E28;
    u8 pad6E2C[4];
    u8 slide[0x80];
    s32 rules[16];
    s32 oldRules[16];
    u8 sliding;
};
struct RuleText_755FAC {
    s32 text;
    s32 palette;
};
extern const s32 s_textures_755FAC[2] ;
/* which rows can be changed in each mode */
u8 s_enabled_755FAC[64] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 0, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1,
};
s32 s_counts_755FAC[16] = { 2, 2, 5, 3, 2, 2, 4, 2, 5, 2, 11, 2, 2, 3, 2, 4 };
s32 s_help_755FAC[17] = { 9, 16, 10, 17, 11, 18, 12, 19, 13, 20, 14, 23, 15, 24, 22, 21, 26 };
s32 s_rowModels_755FAC[16] = {
    0x402896A4, 0x402897A8, 0x402898AC, 0x402899B0, 0x40289AB4, 0x40289BB8, 0x40289CBC, 0x40289DC0, 0x40289EC4, 0x40289FC8, 0x4028A0CC, 0x4028A1D0, 0x4028A2D4, 0x4028A424, 0x4028A574, 0x4028A6C4,
};
RuleText_755FAC s_textB08_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC s_textB18_755FAC[2] = { { 0x4028A7D8, 0 }, { 0x4028A820, 1 } };
RuleText_755FAC s_textB28_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC s_textB38_755FAC[5] = { { 0x4028A8B0, 1 }, { 0x4028A8F8, 0 }, { 0x4028A940, 4 }, { 0x4028A868, 3 }, { 0x4028A988, 6 } };
RuleText_755FAC s_textB60_755FAC[3] = { { 0x4028AAA8, 0 }, { 0x4028AAF0, 1 }, { 0x4028AB38, 3 } };
RuleText_755FAC s_textB78_755FAC[2] = { { 0x4028A9D0, 0 }, { 0x4028AA18, 4 } };
RuleText_755FAC lbl_1_data_168B88[2] = { { 0x4028AB80, 0 }, { 0x4028ABC8, 1 } };
RuleText_755FAC lbl_1_data_168B98[4] = { { 0x4028AF70, 0 }, { 0x4028AD30, 3 }, { 0x4028ADC0, 3 }, { 0x4028AE98, 1 } };
RuleText_755FAC lbl_1_data_168BB8[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168BC8[5] = { { 0x4028A7D8, 1 }, { 0x4028B000, 3 }, { 0x4028B048, 3 }, { 0x4028B090, 0 }, { 0x4028AA60, 4 } };
RuleText_755FAC lbl_1_data_168BF0[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168C00[11] = { { 0x4028A7D8, 0 }, { 0x4028AD30, 3 }, { 0x4028AD78, 3 }, { 0x4028ADC0, 3 }, { 0x4028AE08, 3 }, { 0x4028AE50, 3 }, { 0x4028AE98, 3 }, { 0x4028AEE0, 3 }, { 0x4028AF28, 3 }, { 0x4028AF70, 3 }, { 0x4028AFB8, 3 } };
RuleText_755FAC lbl_1_data_168C58[4] = { { 0x4028A7D8, 2 }, { 0x4028AC10, 1 }, { 0x4028A8F8, 0 }, { 0x4028AC58, 4 } };
RuleText_755FAC s_textC78_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168C88[2] = { { 0x4028AB80, 1 }, { 0x4028ABC8, 0 } };
RuleText_755FAC lbl_1_data_168C98[2] = { { 0x4028B314, 0 }, { 0x4028B35C, 1 } };
RuleText_755FAC s_textCA8_755FAC[3] = { { 0x4028ACE8, 1 }, { 0x4028A8F8, 0 }, { 0x4028ACA0, 3 } };
RuleText_755FAC *s_texts_755FAC[16] = {
    s_textB08_755FAC, s_textB28_755FAC, s_textB38_755FAC, s_textB60_755FAC,
    s_textB78_755FAC, lbl_1_data_168B88, lbl_1_data_168B98, lbl_1_data_168BB8,
    lbl_1_data_168BC8, lbl_1_data_168BF0, lbl_1_data_168C00, lbl_1_data_168C98,
    s_textC78_755FAC, s_textCA8_755FAC, lbl_1_data_168C88, lbl_1_data_168C58,
};
s32 s_colors_755FAC[7] = { 0x402CB860, 0x402D3F20, 0x402D4140, 0x402D4360, 0x402D4580, 0x402D47A0, 0x402D49C0 };
s32 s_markPlaces_755FAC[16] = {
    0x40287FCC, 0x40287FD0, 0x40287FD4, 0x40287FD8, 0x40287FDC, 0x40287FE0, 0x40287FE4, 0x40287FE8,
    0x40287FEC, 0x40287FF0, 0x40287FF4, 0x40287FF8, 0x40287FFC, 0x40288000, 0x40288004, 0x40288008,
};
s32 s_cellPlaces_755FAC[16] = {
    0x40287F8C, 0x40287F90, 0x40287F94, 0x40287F98, 0x40287F9C, 0x40287FA0, 0x40287FA4, 0x40287FA8,
    0x40287FAC, 0x40287FB0, 0x40287FB4, 0x40287FB8, 0x40287FBC, 0x40287FC0, 0x40287FC4, 0x40287FC8,
};
/* pictures of the strike zone and pitch count rows: does the value show one */
u8 s_shown8_755FAC[5] = { 0, 1, 1, 1, 0 };
u8 s_shown10_755FAC[11] = { 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };
#pragma use_lmw_stmw on
extern "C" void *fn_1_755FAC(void *arg0) {
    s32 team;
    s32 i;
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_168DB4);
    self->unk2938 = 0;
    self->mode = 0;
    ListCursor_Create(self->cursor);
    self->step = 0;
    self->cancelled = 0;
    self->onButton = 1;
    Pane_Create(self->clip);
    Pane_Create(self->scroller);
    ((void *(*)(void *))Picture_Create)(self->title);
    __construct_array(self->rows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 16);
    __construct_array(self->cells, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 16);
    __construct_array(self->values, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 19);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 16);
    self->frame = 0;
    self->unk6E28 = 0;
    Slide_Create(self->slide);
    self->sliding = 0;
    self->colors[0] = 0;
    self->colors[1] = 0;
    self->colors[2] = 0;
    self->colors[3] = 0;
    self->colors[4] = 0;
    self->colors[5] = 0;
    self->colors[6] = 0;
    if (Input_GetControllerType(0) == 0) {
        self->mode = 3;
    } else if (Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0) {
        self->mode = 2;
    } else if (Match_IsExhibitionMode() != 0 && MATCH_755FAC->players == 2) {
        self->mode = 1;
    } else {
        self->mode = 0;
    }
    ListCursor_SetOrientation(self->cursor, 1);
    fn_1_8216C(self->cursor, 0);
    ListCursor_SetVerticalMode(self->cursor, 2);
    ListCursor_SetHorizontalMode(self->cursor, 1);
    ListCursor_SetCount(self->cursor, 16);
    ListCursor_SetColumns(self->cursor, 2);
    ListCursor_SetVisibleColumns(self->cursor, 2);
    ListCursor_SetVisibleRows(self->cursor, 7);
    ListCursor_SetScrollByLine(self->cursor, 1);
    ListCursor_SetIndex(self->cursor, 0);
    if (self->mode == 3) {
        team = MATCH_755FAC->homeSide == 0 ? MATCH_755FAC->awayTeam : MATCH_755FAC->homeTeam;
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        self->rules[2] = MATCH_755FAC->seasonRules.innings;
        self->rules[6] = MATCH_755FAC->seasonRules.extra;
        self->rules[8] = MATCH_755FAC->seasonRules.bits16;
        self->rules[10] = MATCH_755FAC->seasonRules.strikeZone;
        self->rules[12] = MATCH_755FAC->seasonRules.bit9;
        self->rules[1] = MATCH_755FAC->seasonRules.bit10;
        self->rules[3] = MATCH_755FAC->seasonRules.bits11;
        self->rules[5] = MATCH_755FAC->seasonRules.bit13;
        self->rules[7] = MATCH_755FAC->seasonRules.bit15;
        self->rules[9] = 0;
        self->rules[15] = MATCH_755FAC->seasonRules.bits22;
        self->rules[14] = MATCH_755FAC->seasonRules.bit24;
        self->rules[11] = MATCH_755FAC->seasonRules.bit26;
        self->rules[13] = MATCH_755FAC->seasonRules.bits27;
    } else if (self->mode == 2) {
        team = fn_1_CD800();
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        self->rules[2] = MATCH_755FAC->seasonRules.innings;
        self->rules[6] = MATCH_755FAC->seasonRules.extra;
        self->rules[8] = MATCH_755FAC->seasonRules.bits16;
        self->rules[10] = MATCH_755FAC->seasonRules.strikeZone;
        self->rules[12] = MATCH_755FAC->seasonRules.bit9;
        self->rules[1] = MATCH_755FAC->seasonRules.bit10;
        self->rules[3] = MATCH_755FAC->seasonRules.bits11;
        self->rules[5] = MATCH_755FAC->seasonRules.bit13;
        self->rules[7] = MATCH_755FAC->seasonRules.bit15;
        self->rules[9] = MATCH_755FAC->seasonRules.bit25;
        self->rules[15] = MATCH_755FAC->seasonRules.bits22;
        self->rules[14] = MATCH_755FAC->seasonRules.bit24;
        self->rules[11] = MATCH_755FAC->seasonRules.bit26;
        self->rules[13] = MATCH_755FAC->seasonRules.bits27;
    } else {
        team = MATCH_755FAC->homeSide == 0 ? MATCH_755FAC->awayTeam : MATCH_755FAC->homeTeam;
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        if (self->mode == 1) {
            self->rules[2] = 2;
        } else {
            self->rules[2] = MATCH_755FAC->rules.innings;
        }
        self->rules[6] = MATCH_755FAC->rules.extra;
        self->rules[8] = MATCH_755FAC->rules.bits16;
        self->rules[10] = MATCH_755FAC->rules.strikeZone;
        self->rules[12] = MATCH_755FAC->rules.bit9;
        self->rules[1] = MATCH_755FAC->rules.bit10;
        self->rules[3] = MATCH_755FAC->rules.bits11;
        self->rules[5] = MATCH_755FAC->rules.bit13;
        self->rules[7] = MATCH_755FAC->rules.bit15;
        self->rules[9] = MATCH_755FAC->rules.bit25;
        self->rules[15] = MATCH_755FAC->rules.bits22;
        self->rules[14] = MATCH_755FAC->rules.bit24;
        self->rules[11] = MATCH_755FAC->rules.bit26;
        self->rules[13] = MATCH_755FAC->rules.bits27;
    }
    if (Team_GetMlbLeague(team) == 0) {
        s_texts_755FAC[0] = s_textB08_755FAC;
    } else {
        s_texts_755FAC[0] = Team_GetMlbLeague(team) == 1 ? s_textB18_755FAC : s_textB08_755FAC;
    }
    for (i = 0; i < 16; i++) {
        self->oldRules[i] = self->rules[i];
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_1_7565D0(void *arg0, s32 arg1) {
    extern void *lbl_1_data_168DB4[];
    extern void Slide_Destroy(void *, s32);
    extern void ListCursor_Destroy(void *, s32);
    extern void MenuScreen_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    extern void Picture_Destroy(void *, s32);
    extern void __destroy_arr(void *, void *, s32, s32);
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_168DB4);
        VDelObj75CB *p = *(VDelObj75CB **)(self + 0x2CD0);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj75CB **)(self + 0x2CD0) = 0;
        }
        for (i = 0, off = 0; i < 16; i++, off += 4) {
            VDelObj75CB *q = *(VDelObj75CB **)(self + off + 0x2CD4);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(VDelObj75CB **)(self + (u32)off + 0x2CD4) = 0;
            }
        }
        VDelObj75CB *r = *(VDelObj75CB **)(self + 0x6E24);
        if (r != 0) {
            if (r != 0) {
                r->vf08(1);
            }
            *(VDelObj75CB **)(self + 0x6E24) = 0;
        }
        Slide_Destroy(self + 0x6E30, -1);
        __destroy_arr(self + 0x5E20, (void *)Picture_Destroy, 0x100, 0x10);
        __destroy_arr(self + 0x4B20, (void *)Picture_Destroy, 0x100, 0x13);
        __destroy_arr(self + 0x3D20, (void *)Pane_Destroy, 0xE0, 0x10);
        __destroy_arr(self + 0x2D20, (void *)Picture_Destroy, 0x100, 0x10);
        Picture_Destroy(self + 0x2BD0, -1);
        Pane_Destroy(self + 0x2AF0, -1);
        Pane_Destroy(self + 0x2A10, -1);
        ListCursor_Destroy(self + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_75676C(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)s_textures_755FAC, 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
void fn_1_7567B4(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void RulesMenu_Build(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    RulesMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" {
extern void Screen_Update(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveRight(void *);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetVisibleColumn(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_SetPalettes(void *, void *);
extern void HelpBox_SetText(void *, void *);
extern void fn_1_757964(u8 *arg0);
}
struct Slide_755FAC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual s32 vf1C();
};
static inline void setPlace_755FAC(void *part, f32 x, f32 y) {
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(part, x, y);
}
static inline void setText_755FAC(void *part, s32 file, s32 text) {
    Picture_Load(part, file, (void *)text);
}
static inline u8 isEnabled_755FAC(RuleScreen_755FAC *self, s32 row) {
    s32 index = self->mode;
    index = row + index * 16;
    return s_enabled_755FAC[index];
}
#pragma fp_contract off
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_Init(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_756810(void *arg0);
extern "C" void fn_1_75706C(u8 *arg0);
extern "C" void fn_1_757084(u8 *arg0);
extern "C" void fn_1_75709C(char *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_E4D1C(void);
extern "C" void UpdateTask_TryCast(void);
const s32 s_textures_755FAC[2] = { 214, 0 };

extern "C" void fn_1_756810(void *arg0) {
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    u8 moved;
    u8 changed;
    u8 newValue;
    s32 row;
    Screen_Update(self);
    moved = 0;
    changed = 0;
    newValue = 0;
    if (self->sliding != 0) {
        if (((Slide_755FAC *)self->slide)->vf1C() != 0) {
            self->sliding = 0;
        } else {
            return;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (self->onButton == 0 && ListCursor_MoveRight(self->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            changed = 1;
        }
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->onButton == 0 && ListCursor_MoveLeft(self->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            changed = 1;
        }
        moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->onButton != 0) {
            self->onButton = 0;
            ListCursor_SetIndex(self->cursor, 15);
        } else if (ListCursor_MoveUp(self->cursor) == 0) {
            self->onButton = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
        moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->onButton != 0) {
            self->onButton = 0;
            ListCursor_SetIndex(self->cursor, 1);
        } else if (ListCursor_MoveDown(self->cursor) == 0) {
            self->onButton = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
        moved = 1;
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (self->onButton == 0) {
            row = ListCursor_GetIndex(self->cursor);
            if (isEnabled_755FAC(self, row) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x100A);
                if (--self->rules[row] < 0) {
                    self->rules[row] = s_counts_755FAC[row] - 1;
                }
                changed = 1;
                newValue = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (self->onButton == 0) {
            row = ListCursor_GetIndex(self->cursor);
            if (isEnabled_755FAC(self, row) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x100A);
                if (++self->rules[row] >= s_counts_755FAC[row]) {
                    self->rules[row] = 0;
                }
                changed = 1;
                newValue = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        row = ListCursor_GetIndex(self->cursor);
        if (self->onButton == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->frame->show(0);
            self->cancelled = 0;
            Screen_SetState(self, 15);
            if (self->mode == 2) {
                self->changeScreen(0x8E, 2);
            } else {
                self->changeScreen(0xB, 0);
            }
        } else if (isEnabled_755FAC(self, row) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            if (++self->rules[row] >= s_counts_755FAC[row]) {
                self->rules[row] = 0;
            }
            changed = 1;
            newValue = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        moved = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ListCursor_GetIndex(self->cursor);
        if (self->onButton == 1) {
            self->frame->show(0);
            self->cancelled = 1;
            self->changeScreen(0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            self->onButton = 1;
            changed = 1;
        }
        moved = 1;
    }
    if (moved != 0) {
        fn_1_757964((u8 *)self);
        ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->cursor) + ListCursor_GetVisibleRows(self->cursor) - 1, 0);
    }
    if (changed == 1) {
        row = ListCursor_GetIndex(self->cursor);
        self->frame->show(1);
        if (self->onButton != 0) {
            CursorFrame_FitPictureFromFile(self->frame, 0xD6, 0x4028A76C, 1);
        } else {
            s16 *place;
            f32 y, x, dx, dy;
            CursorFrame_SetSize(self->frame, 233.0f, 33.0f);
            place = Layout_GetPlace(0xD6, s_markPlaces_755FAC[0]);
            x = place[0];
            y = place[1];
            dx = Layout_GetPlace(0xD6, s_markPlaces_755FAC[1])[0] - x;
            dy = Layout_GetPlace(0xD6, s_markPlaces_755FAC[2])[1] - y;
            y += dy * ListCursor_GetVisibleRow(self->cursor);
            setPlace_755FAC(self->frame, x + dx * ListCursor_GetVisibleColumn(self->cursor), y);
        }
        if (self->onButton != 0) {
            HelpBox_SetText(self->help, Text_GetMatchSetupText(0x19));
        } else {
            if (row == 8 && self->rules[row] == 4) {
                row = 16;
            }
            HelpBox_SetText(self->help, Text_GetMatchSetupText(s_help_755FAC[row]));
        }
    }
    if (newValue == 1) {
        row = ListCursor_GetIndex(self->cursor);
        setText_755FAC(self->values[row], 0xD6, s_texts_755FAC[row][self->rules[row]].text);
        Picture_SetPalettes(self->values[row], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        if (row == 6) {
            if (self->rules[6] != 1) {
                setText_755FAC(self->values[16], 0xD6, 0x4028B0D8);
            } else {
                setText_755FAC(self->values[16], 0xD6, 0x4028B120);
            }
            Picture_SetPalettes(self->values[16], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        } else if (row == 8) {
            ((Part_755FAC *)self->values[17])->show(s_shown8_755FAC[self->rules[8]]);
            Picture_SetPalettes(self->values[17], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        } else if (row == 10) {
            ((Part_755FAC *)self->values[18])->show(s_shown10_755FAC[self->rules[10]]);
            Picture_SetPalettes(self->values[18], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        }
    }
}
#pragma pop
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_1_75706C(u8 *arg0) {
    (*(VDelObj75CB **)(arg0 + 0x6E24))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_757084(u8 *arg0) {
    (*(VDelObj75CB **)(arg0 + 0x6E24))->vf10(0);
}

#pragma cplusplus reset
void fn_1_75709C(char *arg0) {
    switch (*(int *)(arg0 + 0x29AC)) {
    case 0:
        fn_1_757A50(arg0);
        if (fn_1_757CC0(arg0) == 0 || (*(int *)(arg0 + 0x293C) != 1 && *(int *)(arg0 + 0x293C) != 0)) {
            Screen_SetState(arg0, 7);
        } else {
            *(int *)(arg0 + 0x29AC) = 1;
        }
        break;
    case 1:
        MainSavePort_StartWrite(*(int *)(arg0 + 0x6E28), 3, gGameState + 0x150, 4);
        *(int *)(arg0 + 0x29AC) = 2;
        break;
    case 2:
        if (SavePort_IsBusy(*(int *)(arg0 + 0x6E28)) == 0) {
            Screen_SetState(arg0, 7);
        }
        break;
    }
}
#pragma cplusplus on
extern "C" {
extern void Screen_AddTitle(void *, s32, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRectTransformed(void *, s32);
extern s16 *Layout_GetArea(s32, s32);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetTreeRect(void *, void *);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *FileData_LoadPalette(s32, s32);
extern s32 ListCursor_CountRows(void *, s32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, f32, s32, s32);
extern void *fn_1_10D1C(void *);
extern void ScrollBar_SetPos(void *, f32, f32);
extern void ScrollBar_Show(void *, s32);
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern s32 MainSavePort_New(void *, s32);
}
struct Rect_755FAC {
    s32 edges[4];
};
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Builds the screen where the rules of the match are set. */
extern "C" void RulesMenu_Build(void *arg0) {
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    s32 i;
    s32 k;
    s16 *place;
    Rect_755FAC area;
    Screen_AddTitle(self, 0xD6, 0x4028A700);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpButton(self, 5, 5);
    Screen_AttachNode(self->title, Screen_GetLayer(self, 7));
    Pane_SetRoot(self->title, 0);
    setText_755FAC(self->title, 0xD6, 0x4028A76C);
    Screen_AttachNode(self->clip, Screen_GetLayer(self, 10));
    Pane_SetRoot(self->clip, 0);
    Pane_SetClipping(self->clip, 1);
    Pane_SetRectTransformed(self->clip, 1);
    place = Layout_GetArea(0xD6, 0x40288014);
    Pane_SetTreeRect(self->clip, Math_SetRect(&area, place[0], place[1], place[0] + place[2], place[1] + place[3]));
    Screen_AttachNode(self->scroller, self->clip);
    Pane_SetRoot(self->scroller, 0);
    for (k = 0; k < 16; k++) {
        self->rowModels[k] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->rowModels[k], 0xD6, s_rowModels_755FAC[k]);
        Screen_AttachNode(self->rows[k], self->scroller);
        Pane_SetRoot(self->rows[k], 0);
        Picture_SetAutoPos(self->rows[k], 0);
        Picture_SetData(self->rows[k], SurfBuilder_Build(self->rowModels[k], 1));
    }
    for (s32 i = 0; i < 7; i++) {
        self->colors[i] = FileData_LoadPalette(0xD6, s_colors_755FAC[i]);
        self->palettes[i].count = 1;
        self->palettes[i].colors = &self->colors[i];
    }
    for (i = 0; i < 19; i++) {
        if (i <= 15U) {
            Screen_AttachNode(self->cells[i], self->rows[i]);
            Pane_SetRoot(self->cells[i], 0);
            place = Layout_GetPlace(0xD6, s_cellPlaces_755FAC[i]);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->cells[i], place[0], place[1]);
            Screen_AttachNode(self->values[i], self->cells[i]);
            Pane_SetRoot(self->values[i], 0);
            if (isEnabled_755FAC(self, i) != 0) {
                setText_755FAC(self->values[i], 0xD6, s_texts_755FAC[i][self->rules[i]].text);
                Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[i][self->rules[i]].palette]);
            } else {
                setText_755FAC(self->values[i], 0xD6, 0x4028B1B0);
            }
        } else if (i == 16) {
            Screen_AttachNode(self->values[i], self->cells[6]);
            Pane_SetRoot(self->values[i], 0);
            if (self->rules[6] != 1) {
                setText_755FAC(self->values[i], 0xD6, 0x4028B0D8);
            } else {
                setText_755FAC(self->values[i], 0xD6, 0x4028B120);
            }
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[6][self->rules[6]].palette]);
        } else if (i == 17) {
            Screen_AttachNode(self->values[i], self->cells[8]);
            Pane_SetRoot(self->values[i], 0);
            setText_755FAC(self->values[i], 0xD6, 0x4028B0D8);
            Picture_SetAutoPos(self->values[i], 0);
            ((Part_755FAC *)self->values[i])->show(s_shown8_755FAC[self->rules[8]]);
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[8][self->rules[8]].palette]);
        } else if (i == 18) {
            Screen_AttachNode(self->values[i], self->cells[10]);
            Pane_SetRoot(self->values[i], 0);
            setText_755FAC(self->values[i], 0xD6, 0x4028B168);
            Picture_SetAutoPos(self->values[i], 0);
            ((Part_755FAC *)self->values[i])->show(s_shown10_755FAC[self->rules[10]]);
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[10][self->rules[10]].palette]);
        }
    }
    for (s32 i = 0; i < 16; i++) {
        Screen_AttachNode(self->marks[i], self->rows[i]);
        Pane_SetRoot(self->marks[i], 0);
        setText_755FAC(self->marks[i], 0xD6, 0x4028B2A8);
        Node_SetAlpha(self->marks[i], 0.5f);
        ((Part_755FAC *)self->marks[i])->show((s_enabled_755FAC + self->mode * 16)[i] == 0);
        place = Layout_GetPlace(0xD6, s_markPlaces_755FAC[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->marks[i], place[0], place[1]);
    }
    self->scrollBar = ScrollBar_Add(self, Screen_GetLayer(self, 4), ListCursor_CountRows(self->cursor, 0), ListCursor_GetVisibleRows(self->cursor), 0, 0xF9, 0.125f, 0, 0);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    place = Layout_GetPlace(0xD6, 0x40288010);
    ScrollBar_SetPos(self->scrollBar, place[0], place[1]);
    ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->cursor) + ListCursor_GetVisibleRows(self->cursor) - 1, 0);
    ScrollBar_Show(self->scrollBar, 1);
    self->help = (Part_755FAC *)HelpBox_New(Screen_GetLayer(self, 10), 0x80, 0x32);
    Pane_SetRoot(self->help, 0);
    HelpBox_SetLines(self->help, 2);
    place = Layout_GetPlace(0xD6, 0x40287F84);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->help, place[0], place[1]);
    HelpBox_SetText(self->help, Text_GetMatchSetupText(0x19));
    self->frame = (Part_755FAC *)CursorFrame_New(Screen_GetLayer(self, 10), 0);
    CursorFrame_SetKind(self->frame, 0);
    CursorFrame_FitPictureFromFile(self->frame, 0xD6, 0x4028A76C, 1);
    self->frame->show(0);
    if (self->mode <= 1U) {
        self->unk6E28 = MainSavePort_New(self, 0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_757964(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x2AF0);
    f32 product = 36.0f * ListCursor_GetFirstRow(arg0 + 0x2940);
    f32 v = -y - product;
    if (v) {
        ((Obj757964 *)(arg0 + 0x6E30))->vf28();
        ((Obj757964 *)(arg0 + 0x6E30))->vf10(8, 0.0f, v);
        ((Obj757964 *)(arg0 + 0x6E30))->vf18(arg0 + 0x2AF0);
        arg0[0x6F30] = 1;
    }
}
#pragma cplusplus reset
typedef struct B757A50 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757A50;
typedef struct S757A50 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757A50 a; B757A50 b; } S757A50;
#define G757A50 ((S757A50 *)gGameState)
#define W757A50(o) (*(s32 *)((u8 *)arg0 + (o)))
void fn_1_757A50(void *arg0) {
    G757A50->x10 = W757A50(0x6EB0);
    G757A50->x12 = W757A50(0x6EC0);
    G757A50->a.f0 = W757A50(0x6EB8);
    G757A50->a.f1 = W757A50(0x6EC8);
    G757A50->a.f9 = W757A50(0x6ED0);
    G757A50->a.f2 = W757A50(0x6ED8);
    G757A50->a.f3 = W757A50(0x6EE0);
    G757A50->a.f4 = W757A50(0x6EB4);
    G757A50->a.f12 = W757A50(0x6ED4);
    G757A50->a.f5 = W757A50(0x6EBC);
    G757A50->a.f6 = W757A50(0x6EC4);
    G757A50->a.f8 = W757A50(0x6ECC);
    G757A50->a.f10 = W757A50(0x6EEC);
    G757A50->a.f11 = W757A50(0x6EE8);
    G757A50->a.f13 = W757A50(0x6EDC);
    G757A50->a.f14 = W757A50(0x6EE4);
    if (W757A50(0x293C) != 2 && W757A50(0x293C) != 3) {
        if (W757A50(0x293C) != 1) G757A50->b.f0 = W757A50(0x6EB8);
        G757A50->b.f1 = W757A50(0x6EC8);
        G757A50->b.f9 = W757A50(0x6ED0);
        G757A50->b.f2 = W757A50(0x6ED8);
        G757A50->b.f3 = W757A50(0x6EE0);
        G757A50->b.f4 = W757A50(0x6EB4);
        G757A50->b.f12 = W757A50(0x6ED4);
        G757A50->b.f5 = W757A50(0x6EBC);
        G757A50->b.f6 = W757A50(0x6EC4);
        G757A50->b.f8 = W757A50(0x6ECC);
        G757A50->b.f10 = W757A50(0x6EEC);
        G757A50->b.f11 = W757A50(0x6EE8);
        G757A50->b.f13 = W757A50(0x6EDC);
        G757A50->b.f14 = W757A50(0x6EE4);
    }
}

int fn_1_757CC0(u8 *p) {
    if (*(s32 *)(p + 0x293C) == 1) {
        if ( *(s32 *)(p + 0x6f08) != *(s32 *)(p + 0x6ec8) || *(s32 *)(p + 0x6f18) != *(s32 *)(p + 0x6ed8) || *(s32 *)(p + 0x6f20) != *(s32 *)(p + 0x6ee0) || *(s32 *)(p + 0x6ef4) != *(s32 *)(p + 0x6eb4) || *(s32 *)(p + 0x6efc) != *(s32 *)(p + 0x6ebc) || *(s32 *)(p + 0x6f04) != *(s32 *)(p + 0x6ec4) || *(s32 *)(p + 0x6f14) != *(s32 *)(p + 0x6ed4) || *(s32 *)(p + 0x6f0c) != *(s32 *)(p + 0x6ecc) || *(s32 *)(p + 0x6f10) != *(s32 *)(p + 0x6ed0) || *(s32 *)(p + 0x6f2c) != *(s32 *)(p + 0x6eec) || *(s32 *)(p + 0x6f28) != *(s32 *)(p + 0x6ee8) || *(s32 *)(p + 0x6f1c) != *(s32 *)(p + 0x6edc) || *(s32 *)(p + 0x6f24) != *(s32 *)(p + 0x6ee4)) {
            return 1;
        }
        return 0;
    } else {
        if (*(s32 *)(p + 0x6ef8) != *(s32 *)(p + 0x6eb8) ||  *(s32 *)(p + 0x6f08) != *(s32 *)(p + 0x6ec8) || *(s32 *)(p + 0x6f18) != *(s32 *)(p + 0x6ed8) || *(s32 *)(p + 0x6f20) != *(s32 *)(p + 0x6ee0) || *(s32 *)(p + 0x6ef4) != *(s32 *)(p + 0x6eb4) || *(s32 *)(p + 0x6efc) != *(s32 *)(p + 0x6ebc) || *(s32 *)(p + 0x6f04) != *(s32 *)(p + 0x6ec4) || *(s32 *)(p + 0x6f14) != *(s32 *)(p + 0x6ed4) || *(s32 *)(p + 0x6f0c) != *(s32 *)(p + 0x6ecc) || *(s32 *)(p + 0x6f10) != *(s32 *)(p + 0x6ed0) || *(s32 *)(p + 0x6f2c) != *(s32 *)(p + 0x6eec) || *(s32 *)(p + 0x6f28) != *(s32 *)(p + 0x6ee8) || *(s32 *)(p + 0x6f1c) != *(s32 *)(p + 0x6edc) || *(s32 *)(p + 0x6f24) != *(s32 *)(p + 0x6ee4)) {
            return 1;
        }
        return 0;
    }
}
typedef struct B757E9C { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757E9C;
typedef struct S757E9C { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757E9C a; B757E9C b; } S757E9C;
#define G757E9C ((S757E9C *)gGameState)
void fn_1_757E9C(s32 arg0) {
    G757E9C->x10 = 1;
    G757E9C->x12 = 0;
    G757E9C->a.f0 = 1;
    G757E9C->a.f1 = 0;
    G757E9C->a.f9 = 3;
    G757E9C->a.f3 = 1;
    G757E9C->a.f2 = 0;
    G757E9C->a.f4 = 1;
    G757E9C->a.f5 = 0;
    G757E9C->a.f6 = 0;
    G757E9C->a.f8 = 1;
    G757E9C->a.f7 = 0;
    G757E9C->a.f10 = 2;
    G757E9C->a.f11 = 1;
    G757E9C->a.f12 = 1;
    G757E9C->a.f13 = 0;
    G757E9C->a.f14 = 1;
    if (arg0 != 0) {
        G757E9C->b.f0 = G757E9C->a.f0;
        G757E9C->b.f1 = G757E9C->a.f1;
        G757E9C->b.f9 = G757E9C->a.f9;
        G757E9C->b.f3 = G757E9C->a.f3;
        G757E9C->b.f2 = G757E9C->a.f2;
        G757E9C->b.f4 = G757E9C->a.f4;
        G757E9C->b.f5 = G757E9C->a.f5;
        G757E9C->b.f6 = G757E9C->a.f6;
        G757E9C->b.f8 = G757E9C->a.f8;
        G757E9C->b.f7 = G757E9C->a.f7;
        G757E9C->b.f10 = G757E9C->a.f10;
        G757E9C->b.f11 = G757E9C->a.f11;
        G757E9C->b.f12 = G757E9C->a.f12;
        G757E9C->b.f13 = G757E9C->a.f13;
        G757E9C->b.f14 = G757E9C->a.f14;
    }
}
typedef struct B7580E8 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B7580E8;
typedef struct S7580E8 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B7580E8 a; B7580E8 b; } S7580E8;
#define G7580E8 ((S7580E8 *)gGameState)
void fn_1_7580E8(s32 arg0) {
    if (arg0 == 3) {
        G7580E8->a.f0 = 1;
        G7580E8->a.f1 = 2;
        G7580E8->a.f9 = 4;
        G7580E8->a.f2 = 0;
        G7580E8->a.f3 = 1;
        G7580E8->a.f4 = 1;
        G7580E8->a.f7 = 0;
        G7580E8->a.f5 = 0;
        G7580E8->a.f6 = 0;
        G7580E8->a.f8 = 1;
        G7580E8->a.f10 = 2;
        G7580E8->a.f11 = 1;
        G7580E8->a.f12 = 1;
        G7580E8->a.f13 = 0;
        G7580E8->a.f14 = 1;
    } else {
        G7580E8->a.f0 = G7580E8->b.f0;
        G7580E8->a.f1 = G7580E8->b.f1;
        G7580E8->a.f9 = G7580E8->b.f9;
        G7580E8->a.f2 = G7580E8->b.f2;
        G7580E8->a.f3 = G7580E8->b.f3;
        G7580E8->a.f4 = G7580E8->b.f4;
        G7580E8->a.f7 = G7580E8->b.f7 = 0;
        G7580E8->a.f5 = G7580E8->b.f5;
        G7580E8->a.f6 = G7580E8->b.f6;
        G7580E8->a.f8 = G7580E8->b.f8;
        G7580E8->a.f10 = G7580E8->b.f10;
        G7580E8->a.f11 = G7580E8->b.f11;
        G7580E8->a.f12 = G7580E8->b.f12;
        G7580E8->a.f13 = G7580E8->b.f13;
        G7580E8->a.f14 = G7580E8->b.f14;
    }
}




extern void *MatchOptionsMenu_Create(void *);
extern void *VersusMenu_Create(void *);
extern void *memset(void *, int, u32);
extern void *memcpy(void *, const void *, u32);
extern u8 lbl_1_data_169008[];
extern void *ExhibitionOptionsMenu_Create(char *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
void fn_1_758334(void *arg0) {
    memcpy(gGameState + 0x150, arg0, 4);
}

extern void* lbl_1_data_168E90[];

const u8 lbl_1_rodata_48370[136] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 4, 31, 254, 0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 4, 1, 14, 0, 0, 1, 8, 1, 10, 0, 255, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 13, 1, 16, 1, 14, 1, 3, 0, 0,
    1, 16, 1, 11, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 1, 14, 0, 9, 255, 255, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_483F8[152] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 1, 20, 1, 10, 1, 16, 1,
    13, 0, 0, 1, 1, 1, 13, 1, 4, 1, 0, 1, 9, 0, 255, 1, 14, 0, 4, 31, 254, 0, 238, 1, 0, 1, 13, 1, 4, 1, 10, 1, 16,
    1, 14, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0,
    0, 0, 1, 18, 1, 3, 1, 10, 0, 38, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 9, 255, 255
};
const u8 lbl_1_rodata_48490[148] = {
    0, 242, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 17, 1, 14, 0, 4, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0, 1, 2, 0, 252, 1, 8,
    1, 0, 0, 4, 31, 254, 0, 238, 1, 0, 1, 0, 0, 0, 1, 3, 1, 10, 1, 18, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 1,
    0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 3, 1, 10, 1, 7, 0,
    255, 1, 14, 0, 0, 1, 16, 1, 11, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48524[148] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 252, 0, 254, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 1, 0,
    0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1,
    14, 0, 4, 31, 254, 0, 237, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1,
    7, 1, 7, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 1, 1, 0, 252, 1, 16, 1, 7, 1, 15, 0, 0, 1, 14, 1,
    0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_485B8[168] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 252, 0, 254, 0, 254, 1, 16, 1, 14,
    1, 15, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15,
    1, 13, 1, 10, 1, 7, 1, 14, 0, 4, 31, 254, 0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1,
    15, 1, 13, 1, 10, 1, 7, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 255, 255, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_48660[144] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 18, 1, 3, 1, 10, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 8, 0,
    252, 1, 14, 1, 15, 1, 0, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13,
    1, 10, 1, 7, 1, 14, 0, 4, 31, 254, 0, 234, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 0, 0, 0, 0, 252, 1, 7, 1, 7, 0,
    0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13,
    1, 14, 1, 0, 1, 7, 1, 1, 0, 4, 255, 255
};
const u8 lbl_1_rodata_486F0[120] = {
    0, 240, 1, 14, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 234, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0,
    1, 14, 1, 0, 1, 15, 0, 0, 1, 16, 1, 9, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 244, 0, 0,
    0, 234, 0, 235, 0, 239, 0, 228, 0, 234, 0, 233, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 31, 254, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48768[92] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4,
    31, 254, 0, 241, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4,
    1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_487C4[94] = {
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1,
    15, 1, 0, 1, 13, 1, 14, 0, 30, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 0,
    237, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48824[92] = {
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 0, 1, 14, 1, 4, 1, 2, 1, 9, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0,
    1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 13, 1, 16, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48880[48] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 7, 1, 0, 1, 17, 1, 0, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_488B0[48] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_488E0[60] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13,
    0, 0, 1, 10, 1, 1, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4891C[52] = {
    0, 222, 1, 10, 1, 9, 1, 1, 1, 4, 1, 2, 1, 16, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 1, 4,
    1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48950[56] = {
    0, 238, 1, 0, 1, 15, 0, 0, 0, 232, 1, 0, 1, 13, 0, 254, 1, 20, 0, 0, 0, 237, 1, 16, 1, 7, 1, 0, 0, 0, 0, 254, 1,
    10, 1, 9, 0, 255, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48988[56] = {
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_489C0[48] = {
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_489F0[40] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 0, 0, 252, 1, 15, 1, 3, 1, 0,
    1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48A18[112] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 3, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0,
    31, 254, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 0, 254, 1, 10, 1, 9, 0, 255, 1, 4, 1, 15,
    1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48A88[80] = {
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48AD8[112] = {
    0, 223, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 0, 253, 1, 16, 1, 7, 1, 7, 1, 11, 1, 0, 1, 9, 0, 4, 31, 254, 0, 227, 0, 252, 1,
    17, 1, 0, 0, 0, 1, 13, 1, 0, 1, 7, 1, 4, 1, 0, 1, 17, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 0, 252, 1, 13, 1, 8, 0,
    29, 1, 16, 1, 11, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48B48[88] = {
    0, 220, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 13, 1, 0, 1, 12, 1, 16, 1, 0,
    1, 9, 0, 254, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 16, 1, 15, 1, 10, 1, 8, 0, 252, 1, 15, 1, 4, 0, 254, 0,
    0, 1, 13, 1, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48BA0[128] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 3, 1, 10, 1, 18, 0, 0, 1, 4, 1, 9,
    0, 29, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0,
    252, 0, 0, 1, 10, 1, 13, 31, 254, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0,
    0, 252, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48C20[88] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 13, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 4, 1, 21, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 0, 1, 4, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 0, 205, 0, 208, 0, 0, 1, 10, 1, 13, 0, 0, 0, 207, 0,
    203, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48C78[88] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0,
    0, 252, 1, 15, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0,
    0, 252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48CD0[40] = {
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 0, 226, 0, 252, 1, 8, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1,
    2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48CF8[184] = {
    0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 7, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 13,
    1, 0, 0, 3, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2,
    1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 31, 254, 1, 14, 1, 15, 0, 252,
    1, 13, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 10, 1, 9, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0,
    0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 7, 1, 10, 0,
    252, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48DB0[368] = {
    0, 223, 1, 0, 1, 14, 1, 11, 1, 4, 1, 15, 1, 0, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 0,
    255, 1, 4, 1, 14, 1, 15, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 3, 0, 0, 0, 252, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 31, 254, 1, 8, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 0,
    254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0,
    1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13,
    1, 14, 0, 4, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0,
    0, 254, 0, 252, 1, 13, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 16, 1, 8, 1, 8,
    1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48F20[240] = {
    1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 4, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0,
    0, 254, 1, 7, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0,
    0, 252, 1, 13, 1, 0, 0, 0, 1, 9, 1, 10, 31, 254, 1, 10, 0, 253, 1, 14, 1, 15, 0, 252, 0, 254, 1, 7, 1, 0, 1, 14,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 8, 1, 11, 1, 0, 0, 255, 1, 0, 0, 0, 1, 17, 1, 4, 1, 14, 1, 4, 1, 10, 1, 9, 0,
    0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 7, 1, 10, 1, 10, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 1, 18, 0, 252,
    1, 13, 0, 255, 1, 14, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 31, 254, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_49010[352] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 7, 0, 255, 1, 0, 1, 14, 1, 15, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0,
    0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0,
    0, 239, 1, 3, 1, 0, 0, 0, 0, 226, 1, 13, 1, 0, 1, 0, 1, 9, 0, 0, 0, 232, 1, 10, 1, 9, 1, 14, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 31, 254, 1, 15, 1, 10, 1, 18, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0, 253,
    1, 10, 1, 17, 1, 0, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 14, 1, 15, 0,
    252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 252, 1, 11, 1, 11, 1, 13, 1, 10, 1, 19, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 1,
    7, 1, 20, 0, 0, 0, 206, 0, 210, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 4, 31, 254, 0,
    239, 1, 3, 1, 4, 1, 14, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 1, 14, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14,
    0, 3, 0, 0, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 11, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14,
    0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49170[264] = {
    1, 9, 1, 10, 1, 13, 1, 8, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 10, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1,
    10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 1, 2, 1, 13, 0, 252, 1, 14, 1, 14, 0, 0, 1, 4, 1, 14, 31, 254, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0,
    1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 0, 0, 3, 0, 0, 1,
    8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 0, 0, 254,
    1, 10, 1, 8, 1, 8, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 0, 1, 13, 1,
    13, 1, 10, 1, 13, 1, 14, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 0, 0, 255, 255
};
const u8 lbl_1_rodata_49278[364] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3,
    1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 0,
    252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1,
    13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 31, 254, 1, 2, 1, 4, 1, 17, 1, 0, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 1, 15, 0, 252, 1, 2, 1,
    0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1,
    3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1,
    15, 1, 3, 1, 0, 1, 13, 31, 254, 1, 3, 0, 252, 1, 9, 0, 255, 0, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254,
    1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 4, 0, 254, 1, 6, 1, 9, 0, 252, 1, 8, 1, 0, 0, 255, 0, 0, 0, 10, 0, 223, 1,
    0, 0, 252, 1, 15, 1, 3, 0, 0, 0, 241, 0, 252, 1, 7, 1, 7, 1, 0, 1, 20, 0, 10, 0, 3, 255, 255
};
const u8 lbl_1_rodata_493E4[244] = {
    1, 4, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 0, 254, 1, 7, 1, 0,
    0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1,
    1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1,
    14, 0, 4, 31, 254, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 13, 0,
    252, 1, 14, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 7, 1, 10, 1, 9, 1, 2, 0, 3, 0, 0, 1, 14, 1, 7, 1, 10, 1, 18, 1,
    4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0,
    255, 0, 0, 1, 10, 1, 1, 31, 254, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0,
    4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_494D8[368] = {
    0, 222, 1, 10, 1, 9, 1, 15, 0, 252, 1, 4, 1, 9, 1, 14, 0, 0, 0, 252, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0,
    253, 1, 4, 1, 2, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1,
    15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1,
    6, 0, 0, 0, 252, 0, 0, 1, 16, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 31, 254, 1, 12, 1, 16, 0, 252, 1, 7, 1, 4, 1, 15,
    1, 20, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 1, 14, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1,
    7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4, 1,
    11, 1, 7, 1, 0, 1, 14, 0, 3, 31, 254, 0, 253, 1, 16, 1, 15, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 8, 0,
    252, 1, 6, 1, 0, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 0, 255, 1, 4, 1, 1, 1, 1, 1, 4, 0, 254, 1, 16, 1, 7, 1, 15,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 4,
    0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 38, 1, 14, 255, 255
};
const u8 lbl_1_rodata_49648[196] = {
    0, 252, 1, 13, 1, 15, 1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 15, 1, 16, 1, 13, 1, 1, 0, 0, 1, 1,
    1, 10, 1, 13, 0, 254, 1, 0, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1,
    10, 1, 17, 1, 0, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0,
    0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 255, 1, 4, 1, 13, 1, 15, 31, 254, 1, 14, 1, 0, 0,
    254, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10,
    1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4970C[372] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 0, 255, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 14,
    1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 10, 1, 13,
    1, 7, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 13, 1, 0, 1, 15, 1, 13, 0, 252, 0, 254, 1,
    15, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1, 1, 0, 4, 31, 254, 0, 225, 1, 4, 1, 15, 1, 15, 1,
    0, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 1, 17, 1, 0, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 255,
    1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 4, 1, 15, 0,
    38, 1, 14, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 2, 1, 0, 1, 15, 31, 254, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1,
    3, 1, 4, 1, 15, 1, 14, 0, 0, 1, 4, 1, 9, 0, 4, 0, 0, 0, 228, 1, 9, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0,
    254, 1, 16, 1, 7, 0, 252, 1, 13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15,
    1, 13, 0, 252, 1, 17, 1, 0, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 18, 1, 0, 1, 7,
    1, 7, 255, 255
};
const u8 lbl_1_rodata_49880[328] = {
    1, 15, 1, 10, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1,
    1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1,
    1, 0, 0, 1, 4, 1, 14, 0, 0, 1, 10, 1, 11, 1, 0, 1, 9, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 15, 1, 16, 1, 13,
    1, 1, 0, 0, 1, 4, 1, 14, 31, 254, 0, 252, 1, 13, 1, 15, 1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 3, 0,
    0, 1, 7, 1, 0, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 4, 1,
    13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 8, 1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 14, 1, 16, 1, 13, 1, 1, 0, 252, 0, 254, 1, 0, 0, 4, 31, 254, 0, 220, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10,
    1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 0, 252,
    1, 13, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1,
    7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_499C8[360] = {
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0,
    0, 38, 1, 14, 0, 0, 0, 253, 1, 0, 1, 14, 1, 15, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 0, 1, 11, 1, 13, 1, 4, 1, 8, 0, 252, 1, 13, 1, 4, 1, 7, 1, 20, 0, 0, 0,
    255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 15, 1, 14, 31, 254, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10,
    1, 18, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 0, 0, 0, 220, 0, 0, 1, 7, 1, 4, 1, 9, 1,
    0, 1, 16, 1, 11, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0,
    1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 16, 1, 13, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 0, 253, 1, 0, 31, 254, 1, 0, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 1, 3, 1, 0,
    1, 13, 1, 0, 0, 4, 0, 0, 0, 239, 1, 10, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 4, 1, 14, 1, 0, 1, 13, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255
};
const u8 lbl_1_rodata_49B30[116] = {
    1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 11, 1, 10, 1, 14, 1,
    14, 1, 0, 1, 14, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 8, 0, 252, 1, 7, 1, 7, 0, 0, 0, 252, 1, 8, 1,
    10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1,
    4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_49BA4[364] = {
    0, 234, 1, 17, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1,
    0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 0, 254, 1, 10,
    1, 7, 0, 255, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14,
    1, 11, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 31, 254, 0, 253, 0,
    252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 0, 0, 0, 239, 1, 3, 1, 4, 1, 14,
    0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 0, 255, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 0, 253, 1,
    20, 0, 0, 1, 14, 1, 16, 1, 8, 1, 8, 1, 0, 1, 13, 0, 3, 31, 254, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 252, 0, 0, 0,
    253, 1, 13, 1, 0, 1, 0, 1, 21, 1, 0, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 1, 14,
    0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 255, 255
};
const u8 lbl_1_rodata_49D10[260] = {
    0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 1, 0, 0, 255, 1,
    2, 1, 0, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0,
    1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252,
    1, 9, 0, 255, 1, 14, 31, 254, 0, 252, 0, 253, 1, 10, 1, 16, 1, 15, 0, 0, 0, 204, 0, 212, 0, 0, 1, 1, 1, 0, 1, 0,
    1, 15, 0, 0, 1, 15, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0,
    0, 1, 3, 0, 252, 1, 13, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0,
    252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 15, 1, 10, 0,
    0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_49E14[348] = {
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 14, 1,
    11, 0, 252, 0, 254, 1, 4, 1, 10, 1, 16, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 3, 0, 0, 1,
    15, 1, 3, 1, 4, 1, 14, 31, 254, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0,
    1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4,
    1, 11, 1, 7, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 13, 1, 0, 1, 7, 0, 252, 1, 15, 1, 4, 1, 17,
    1, 0, 1, 7, 1, 20, 0, 0, 1, 1, 1, 0, 1, 18, 31, 254, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14,
    0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1,
    7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0, 254, 1, 16, 1, 7, 0, 252, 1, 13, 1, 7,
    1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1,
    15, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49F70[320] = {
    1, 4, 0, 255, 1, 0, 0, 252, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0,
    1, 0, 0, 255, 1, 20, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 0, 252, 1, 13, 1, 8, 1, 14, 0, 4, 0, 0,
    0, 225, 1, 7, 1, 20, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 1, 1, 0, 1, 0, 1, 7, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 1, 14, 1, 0,
    0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 20, 0, 0, 1, 18, 1, 10, 1, 9, 0,
    38, 1, 15, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 18, 1, 10, 1, 13, 1, 13, 1, 20, 31,
    254, 1, 14, 1, 10, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 0, 253, 1, 10, 1, 16, 1, 15, 0, 0, 1, 14, 1,
    16, 1, 13, 1, 13, 1, 0, 1, 9, 0, 255, 1, 0, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10,
    1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A0B0[352] = {
    0, 235, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 1, 7, 1, 20, 0, 0, 1, 14, 1, 20, 1, 8, 1, 8, 1, 0, 1, 15, 1, 13,
    1, 4, 0, 254, 0, 252, 1, 7, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 14, 0, 3, 31, 254, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 1, 18, 0, 252, 1, 20,
    0, 3, 0, 0, 0, 252, 0, 0, 0, 254, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 29, 0, 254, 1, 16, 1, 15, 1, 15, 1, 0, 1,
    13, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16,
    1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 18, 0, 252, 1, 14, 31,
    254, 1, 11, 1, 16, 1, 14, 1, 3, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0, 0, 0, 252, 0, 253, 1, 10,
    1, 16, 1, 15, 0, 0, 1, 15, 1, 0, 1, 9, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0,
    203, 0, 207, 0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1,
    9, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A210[184] = {
    0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 3, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7,
    1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17,
    1, 0, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4,
    1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 31, 254, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13,
    0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0,
    0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A2C8[376] = {
    0, 220, 0, 0, 0, 255, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1,
    18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 1, 7, 1,
    20, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 0, 0, 1,
    11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 31, 254, 1, 0, 0, 255, 1, 2, 1, 0, 0, 4,
    0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 0, 252, 1,
    4, 1, 13, 1, 7, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2,
    0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 14, 1, 15, 1, 13, 1, 16, 1, 2, 1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0,
    0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 4, 1, 14, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4A440[296] = {
    1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 15, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14,
    0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 12, 1, 16, 1, 4, 1, 15, 1, 0, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7,
    1, 10, 1, 18, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1,
    15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 31, 254, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9,
    1, 15, 0, 252, 1, 2, 1, 0, 0, 4, 0, 0, 0, 226, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    14, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 0, 1, 3, 1, 0, 1,
    13, 1, 0, 31, 254, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 13, 1, 15,
    1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 15, 1, 16, 1, 13, 1, 1, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A568[372] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252,
    0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0,
    0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 1, 7, 1, 20, 0, 0,
    1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0,
    0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10,
    0, 254, 0, 252, 1, 7, 0, 0, 0, 254, 1, 7, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 0, 4, 0, 0, 0, 220, 0, 254, 0, 254,
    1, 10, 1, 13, 0, 255, 1, 4, 1, 9, 1, 2, 1, 7, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252,
    0, 255, 1, 4, 1, 16, 1, 8, 31, 254, 1, 4, 1, 14, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1,
    16, 1, 4, 1, 15, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0,
    252, 1, 7, 1, 7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 10,
    1, 11, 1, 11, 1, 10, 1, 14, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 7, 1, 20, 0, 253, 0, 252, 1, 7, 1,
    7, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A6DC[228] = {
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2,
    1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1,
    0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 8, 1, 0, 0, 252, 1, 14, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 204, 0, 211, 0, 0,
    1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 3, 31, 254, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1,
    15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0,
    253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1,
    13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A7C0[348] = {
    0, 220, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 0, 255, 1, 0, 0, 252,
    1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1,
    13, 1, 20, 0, 4, 31, 254, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0,
    1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 14, 1, 4, 0, 255, 1, 0, 1, 14, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 1, 13, 0, 252, 1, 13, 1, 0, 1, 7, 1, 20, 31, 254, 0, 254, 1, 10, 1, 8,
    1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0,
    0, 0, 1, 14, 1, 16, 1, 8, 1, 8, 1, 0, 1, 13, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1,
    4, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 13, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1, 10, 1, 16, 1,
    2, 1, 3, 0, 3, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A91C[204] = {
    0, 254, 0, 252, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 15, 1, 13, 0, 252, 1, 17, 1, 0, 1, 7, 0, 4, 0, 0, 0, 221, 0,
    252, 1, 7, 1, 7, 1, 14, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 31, 254, 0, 252, 1, 13, 1, 0, 0, 0, 1, 14, 1, 7, 1, 10, 1,
    18, 1, 0, 0, 255, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255,
    1, 0, 1, 0, 1, 11, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 13, 0, 252, 1, 14, 1, 14, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_4A9E8[360] = {
    0, 224, 1, 17, 1, 0, 1, 9, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 4, 1, 15,
    1, 14, 0, 0, 1, 18, 1, 4, 0, 255, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14,
    0, 3, 0, 0, 0, 252, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 0, 1, 3, 1, 16, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0,
    0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 31, 254, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 0, 253,
    0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 7, 1, 4, 1, 1, 1, 15, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 4, 1, 14, 0, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 1,
    14, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0,
    38, 31, 254, 1, 11, 0, 252, 1, 13, 1, 6, 0, 4, 0, 0, 0, 221, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 8, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 255, 255
};
const u8 lbl_1_rodata_4AB50[244] = {
    0, 252, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 14,
    0, 0, 0, 252, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9,
    0, 255, 1, 0, 0, 255, 31, 254, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0,
    0, 1, 2, 1, 0, 1, 9, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 13, 1, 0, 0, 0, 0, 253, 1,
    0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1,
    3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 3, 1, 0,
    1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4AC44[366] = {
    0, 220, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1,
    13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 14, 1, 0, 1, 0, 1, 14, 0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 1, 14, 1,
    3, 0, 252, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4,
    0, 0, 0, 220, 0, 0, 1, 14, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 10, 1, 1, 0, 0, 1, 13, 1, 4, 1,
    2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 10, 1, 3, 1, 10, 1, 8, 1,
    0, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 11, 1, 10, 1, 13, 0, 254, 1, 3, 0, 10, 0, 3, 0, 0, 1, 5, 1, 16, 1, 15, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 3, 31, 254, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29,
    1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0,
    0, 0, 255, 1, 0, 1, 1, 1, 4, 1, 9, 1, 4, 1, 15, 1, 0, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 1, 15, 0, 252,
    1, 2, 1, 0, 0, 4, 0, 0, 0, 220, 0, 255, 0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 255, 255
};
const u8 lbl_1_rodata_4ADB4[238] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 13, 1, 20, 0, 0, 0, 239, 1, 0, 1, 19, 0, 252, 1, 14, 0, 0, 0, 252, 1, 4, 1,
    13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 14, 0,
    0, 1, 15, 1, 10, 1, 18, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9,
    1, 2, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 18, 1, 3, 1, 4,
    0, 254, 1, 3, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 0, 0, 252, 1, 13, 1, 14, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_4AEA4[358] = {
    0, 220, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 0, 253, 0, 252, 1, 7, 0, 252, 1, 9, 0, 254, 1, 0, 0, 255, 0, 0, 1,
    14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 0, 255, 1, 10, 1, 0,
    1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1,
    13, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 13, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 1, 0, 1, 14, 1, 15,
    0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 1, 8, 1, 14, 0, 0, 0,
    252, 31, 254, 1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 11, 1, 10, 1, 7, 1, 0, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3,
    0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 255, 255
};
const u8 lbl_1_rodata_4B00C[348] = {
    1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1,
    4, 1, 9, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 0, 252,
    0, 0, 0, 254, 0, 252, 1, 11, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1,
    4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 4, 1, 14, 31, 254, 0, 255, 1, 0, 1, 1, 1, 4, 1, 9, 1, 4, 1, 15, 1,
    0, 1, 7, 1, 20, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 4, 0, 0, 0, 220, 0, 0, 0, 255, 1, 4, 1, 1, 1,
    1, 1, 4, 0, 254, 1, 16, 1, 7, 1, 15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1,
    10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 11, 1, 13, 1,
    4, 1, 9, 1, 2, 31, 254, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10,
    1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18,
    1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1,
    7, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B168[348] = {
    0, 220, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 38, 1, 14,
    0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 9, 0, 0,
    0, 233, 0, 225, 0, 231, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 4, 0, 0, 0, 225, 1, 0, 0, 252, 1, 15, 1, 16, 1, 13,
    1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 2, 1, 4, 0, 252, 1, 9, 1, 15, 31, 254, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0,
    253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9,
    1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1,
    14, 0, 0, 0, 10, 0, 239, 1, 0, 0, 252, 1, 7, 0, 0, 0, 239, 1, 10, 1, 18, 1, 0, 1, 13, 0, 10, 0, 4, 31, 254, 0,
    242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    0, 1, 8, 1, 0, 0, 252, 1, 14, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 207, 0, 206, 0, 207, 0, 0, 1, 1, 1, 0, 1,
    0, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0,
    0, 3, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 255, 255
};
const u8 lbl_1_rodata_4B2C4[300] = {
    1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13,
    1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 0, 252, 1,
    7, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 31, 254, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13,
    1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 0, 0, 0, 220, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1,
    0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1,
    10, 1, 1, 31, 254, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 1, 9, 0, 0, 0, 252, 0, 253,
    1, 14, 1, 10, 1, 7, 1, 16, 1, 15, 1, 0, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B3F0[352] = {
    0, 220, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 0, 1, 12, 1, 16, 0, 252, 1,
    7, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 31, 254, 1, 8, 0, 252, 1, 5, 1, 10, 1, 13, 1, 4, 1,
    15, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 10, 0, 254, 0,
    252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 9, 1, 0, 0, 252, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1,
    4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 0, 252, 1, 7, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 9, 1, 10, 1, 15, 1, 3, 1,
    4, 1, 9, 1, 2, 31, 254, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 1, 1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0,
    0, 253, 1, 0, 1, 20, 1, 10, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 0, 1, 0, 1, 19, 0, 254, 1, 0, 1, 11, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 2,
    1, 4, 0, 252, 1, 9, 1, 15, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4B550[280] = {
    1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 4, 0, 0, 0, 220, 1, 14, 0, 0, 0,
    252, 0, 0, 1, 13, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 0, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1,
    1, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 1, 1,
    13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0,
    0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 7, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 0, 0, 0, 234, 1, 17, 1, 0,
    1, 13, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 31, 254,
    1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4B668[340] = {
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 14, 1,
    15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 233, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 252, 1, 7, 0, 0, 0,
    231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 4, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 3, 1, 4, 1, 15,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 3, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1,
    4, 0, 254, 1, 16, 1, 7, 0, 252, 1, 13, 0, 3, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 1, 15, 1, 0,
    1, 9, 0, 255, 1, 0, 1, 9, 0, 254, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 31,
    254, 1, 15, 0, 252, 1, 6, 1, 0, 0, 0, 1, 10, 1, 1, 1, 1, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1,
    8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16,
    1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_4B7BC[220] = {
    1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 1, 1, 1, 10, 1, 13, 1, 18, 0, 252, 1, 13, 0, 255, 0, 3, 0,
    0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0,
    0, 252, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 4, 31, 254, 0, 235, 1, 10, 1, 14, 1,
    14, 1, 0, 1, 14, 1, 14, 1, 0, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1,
    0, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 2, 1,
    13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B898[360] = {
    0, 220, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9,
    0, 0, 1, 10, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 205,
    0, 203, 0, 203, 0, 211, 31, 254, 1, 14, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 4, 0, 0, 0, 220, 0, 0, 1, 14, 0,
    254, 1, 10, 1, 13, 1, 0, 0, 253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 0,
    254, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1,
    0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0, 31, 254, 1, 7, 1, 0,
    1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 13,
    1, 16, 1, 9, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 253, 1, 4, 1, 15, 0, 0,
    0, 255, 1, 0, 1, 0, 1, 11, 1, 0, 1, 13, 0, 4, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 252, 1, 7, 1, 10,
    1, 9, 1, 2, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BA00[184] = {
    0, 220, 1, 9, 0, 252, 0, 254, 1, 10, 1, 14, 1, 15, 1, 4, 0, 252, 0, 0, 0, 237, 1, 4, 1, 17, 1, 0, 1, 13, 0, 3,
    0, 0, 1, 4, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 4, 1, 9, 1, 15, 1, 0, 1, 13, 1,
    0, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 3, 1, 10, 1, 18, 0, 0,
    1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 8, 1, 10, 1, 4, 1, 14, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BAB8[352] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 0, 1, 10, 1, 7, 0, 255, 1, 0, 1, 14, 1,
    15, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1,
    10, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 0, 253, 1,
    13, 1, 0, 1, 0, 1, 21, 1, 0, 31, 254, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1,
    1, 0, 252, 1, 8, 1, 10, 1, 16, 1, 14, 0, 0, 1, 1, 1, 4, 1, 19, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0,
    0, 0, 222, 1, 3, 1, 4, 0, 254, 0, 252, 1, 2, 1, 10, 0, 3, 0, 0, 0, 252, 1, 6, 0, 252, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 10, 0, 242, 1, 4, 1, 9, 0, 255, 1, 20, 0, 0, 0, 222, 1, 4, 1, 15, 1, 20, 0, 10, 0, 3, 31, 254, 1, 8, 0,
    252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6,
    0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1,
    14, 1, 10, 1, 8, 1, 0, 0, 0, 0, 255, 0, 252, 1, 20, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BC18[152] = {
    1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 20, 1, 14, 0, 4, 0, 0, 0, 220, 1, 7, 1, 14, 1, 10, 0,
    0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 1, 4, 1, 17, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 2, 1, 13, 1, 10, 1, 18, 1, 14,
    0, 0, 1, 10, 1, 9, 0, 0, 1, 4, 1, 15, 1, 14, 31, 254, 1, 10, 1, 16, 1, 15, 0, 29, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BCB0[320] = {
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0,
    0, 38, 1, 14, 0, 0, 0, 253, 1, 0, 1, 14, 1, 15, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 10, 1, 1, 31,
    254, 1, 11, 1, 10, 1, 14, 1, 14, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 0, 252,
    1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 252, 0, 255, 0, 255, 1, 14, 0, 0, 0, 255, 1, 4, 1, 14, 1, 15, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 31, 254, 1, 1, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    14, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10,
    1, 1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1,
    4, 1, 15, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BDF0[152] = {
    0, 220, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 2, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 0, 0, 0, 253, 1, 0, 0, 254, 0,
    252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 31, 254, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10,
    1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BE88[344] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 38, 1, 14, 0, 0, 1, 8, 1, 10, 1,
    14, 1, 15, 0, 0, 1, 16, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 13, 0, 252, 0, 254, 1,
    15, 1, 0, 1, 13, 1, 4, 1, 14, 1, 15, 1, 4, 0, 254, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 7, 1, 10, 1,
    11, 1, 0, 0, 255, 0, 0, 1, 14, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 4, 1, 9, 0, 0, 0, 255, 1, 0,
    1, 0, 1, 11, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 6, 1,
    9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 0, 10, 0, 239, 0, 252, 1, 7, 0, 38, 1, 14, 0, 0, 0, 227, 1, 4,
    1, 7, 1, 7, 0, 10, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 10, 1, 1, 31, 254, 1, 11, 1,
    10, 1, 14, 1, 14, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1,
    10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 38, 1, 14, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 1, 0,
    1, 14, 1, 15, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1,
    0, 1, 9, 0, 254, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4BFE0[100] = {
    0, 252, 1, 15, 0, 0, 0, 207, 0, 206, 0, 208, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1,
    14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 252, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 1, 1, 0, 0, 252, 1, 15, 1, 16,
    1, 13, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 1, 1, 7, 0, 252, 1, 2, 1, 11, 1, 10, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C044[364] = {
    0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11,
    0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 1, 10, 1, 9, 0,
    0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 1, 14, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 7,
    1, 7, 1, 10, 1, 18, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 31, 254, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 0, 1,
    9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 0, 0, 0, 221, 0, 252, 1,
    7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 3, 1, 16, 1, 9,
    1, 2, 0, 0, 1, 16, 1, 11, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 1, 0, 1, 17, 1, 0, 1,
    13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1, 1, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 7, 1, 10, 1,
    14, 1, 0, 0, 255, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 1, 7, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1,
    9, 1, 10, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C1B0[208] = {
    1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0,
    0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 3, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1,
    0, 1, 13, 1, 14, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 11, 0,
    252, 1, 20, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 9, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 18, 1, 3, 1, 0, 1, 9,
    0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 4, 1, 9,
    1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 13, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4C280[352] = {
    0, 230, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252,
    0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 0, 253, 1, 0, 0, 252, 1, 16, 1, 15, 1, 4, 1, 1, 1, 16, 1, 7,
    0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0,
    0, 0, 255, 1, 0, 1, 0, 1, 11, 31, 254, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0,
    255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 0, 1, 9, 0, 255, 0,
    0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 31, 254, 0,
    255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20,
    0, 0, 1, 1, 1, 0, 1, 18, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 3, 1, 0, 1,
    13, 1, 0, 0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 255, 255
};
const u8 lbl_1_rodata_4C3E0[216] = {
    0, 254, 0, 252, 1, 9, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 10, 0, 0, 0, 252, 1, 1, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 9, 0, 4, 0, 0,
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1,
    4, 1, 15, 0, 0, 1, 11, 0, 252, 1, 20, 1, 14, 0, 0, 1, 15, 1, 10, 31, 254, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0,
    252, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4C4B8[364] = {
    0, 234, 1, 11, 1, 0, 1, 9, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0, 203, 0, 209, 0, 3, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 13, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13,
    1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0, 221, 1,
    16, 1, 14, 0, 254, 1, 3, 0, 0, 0, 238, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 31, 254, 0, 240, 1, 9, 1,
    7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 0, 252, 1, 5, 1, 10, 1, 13, 1, 4, 1, 15, 1, 20, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 9, 1,
    15, 1, 7, 1, 20, 0, 0, 0, 253, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1,
    7, 1, 7, 31, 254, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 1, 14, 0, 3, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 9,
    1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 0, 1, 12, 1, 16, 0, 252, 1, 7, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9,
    1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C624[342] = {
    0, 220, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 0, 253, 0, 252, 1,
    7, 0, 252, 1, 9, 0, 254, 1, 0, 0, 255, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0,
    1, 11, 1, 13, 1, 10, 0, 253, 0, 252, 0, 253, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 14, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 31, 254, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 0, 252, 0, 0, 1,
    7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2,
    1, 0, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14, 31, 254, 1, 4, 1,
    8, 1, 11, 1, 10, 1, 13, 1, 15, 0, 252, 1, 9, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 15, 1, 0,
    0, 252, 1, 8, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 1, 8, 1, 11, 1, 7, 1, 10, 1, 20, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0,
    0, 0, 1, 14, 1, 10, 1, 7, 1, 4, 0, 255, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13,
    1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4C77C[372] = {
    0, 238, 1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3,
    1, 4, 1, 2, 1, 3, 1, 7, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 13, 1, 4, 1, 21, 1, 10,
    1, 9, 0, 252, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 0, 255, 1, 13,
    1, 20, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 20, 1, 0, 0, 252, 1, 13, 31, 254, 1, 13, 1, 10, 1, 16, 1, 9, 0,
    255, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1,
    7, 1, 20, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 1, 15, 0, 252, 1, 9, 0, 254, 1, 0,
    0, 4, 0, 0, 0, 220, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 3, 0, 0, 1, 4,
    1, 9, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 3, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9,
    0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 14, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 4, 0, 0, 0, 239,
    1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 10, 1, 1, 255, 255,
    0, 0
};
const u8 lbl_1_rodata_4C8F0[356] = {
    0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3,
    1, 15, 1, 1, 1, 10, 1, 13, 1, 18, 0, 252, 1, 13, 0, 255, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 1, 0, 252, 1,
    4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 3, 0, 0, 0, 252, 1, 7, 1, 7, 1,
    10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1,
    1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 0, 0, 0, 232, 1, 10, 1, 13, 1, 0, 31,
    254, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1,
    3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 1, 9, 1, 20, 0, 0, 1, 10,
    1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4CA54[372] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0,
    38, 1, 14, 0, 0, 1, 16, 1, 7, 1, 15, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1,
    13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 0, 252, 0, 255, 1, 4, 1, 14, 1, 0, 0, 4, 0, 0, 0, 220, 1, 11, 1,
    11, 1, 13, 1, 10, 1, 19, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 1, 7, 1, 20, 31, 254, 1, 10, 1, 9, 1, 0, 0, 0, 1, 8,
    1, 4, 1, 7, 1, 0, 0, 0, 0, 252, 0, 253, 1, 10, 1, 17, 1, 0, 0, 0, 1, 14, 1, 0, 0, 252, 0, 0, 1, 7, 1, 0, 1, 17,
    1, 0, 1, 7, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 1, 15, 1, 3, 1,
    4, 1, 9, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38,
    1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 31, 254, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 15, 1, 8, 1, 10, 1, 14, 1,
    11, 1, 3, 1, 0, 1, 13, 1, 4, 0, 254, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 16, 1, 13, 1, 0, 0, 3, 0, 0, 1,
    8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1,
    7, 1, 7, 1, 20, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4CBC8[308] = {
    0, 253, 0, 252, 1, 15, 0, 4, 0, 0, 0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 255,
    1, 13, 1, 10, 1, 11, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 7, 1, 20, 0, 0, 0, 255, 1, 16, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14,
    1, 4, 1, 21, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 3, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 8, 0, 252, 1, 9, 1, 20, 0, 0, 1,
    2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 1, 14, 1, 7, 1, 16, 1, 2, 1, 1, 1, 0, 1, 14,
    1, 15, 1, 14, 0, 4, 0, 0, 0, 227, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10, 1, 18, 1, 0, 1, 14,
    1, 15, 31, 254, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 10, 1, 15, 0, 252,
    1, 7, 0, 0, 1, 4, 1, 9, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 1, 14,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_4CCFC[348] = {
    0, 234, 1, 9, 0, 254, 1, 0, 0, 0, 1, 13, 1, 0, 1, 2, 0, 252, 1, 13, 0, 255, 1, 0, 0, 255, 0, 0, 0, 252, 1, 14,
    0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 16, 1, 7, 1, 15, 1, 4, 1, 8, 0, 252, 1,
    15, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7,
    1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 0, 252, 1, 9, 31, 254, 1, 0, 1, 19, 1, 11, 0, 252, 1, 9, 1, 14, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 0, 252, 1, 9, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0, 203, 0, 208, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 1, 7, 1, 20, 0, 0, 1,
    13, 1, 0, 0, 255, 1, 16, 0, 254, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 14, 1, 15, 0, 252, 0, 255,
    1, 4, 1, 16, 1, 8, 0, 38, 1, 14, 0, 0, 1, 14, 1, 4, 1, 21, 1, 0, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10,
    1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 4, 0, 0, 0, 220, 1, 14, 0, 0,
    0, 252, 0, 0, 1, 13, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 255, 1,
    17, 0, 252, 1, 9, 1, 15, 0, 252, 1, 2, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4CE58[328] = {
    1, 2, 1, 4, 1, 17, 1, 0, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 255, 1, 4, 1, 8, 1, 4, 1, 9, 1, 4, 1, 14, 1, 3, 1, 0, 0, 255, 0, 0, 1, 14, 1,
    10, 1, 8, 1, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 4, 0, 0, 0, 220, 1, 7, 1, 15, 1, 3, 1, 10, 1, 16, 1, 2, 1, 3, 31,
    254, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0,
    1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 31, 254, 0, 255, 1, 10, 1, 0, 1, 14, 0, 0, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 1, 13, 1, 0, 1, 7, 0, 252, 1, 15, 1, 4, 1, 17,
    1, 0, 1, 7, 1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4CFA0[340] = {
    0, 230, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2,
    1, 3, 1, 0, 1, 14, 1, 15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0,
    1, 14, 1, 10, 1, 8, 1, 0, 31, 254, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 0, 0, 0, 220, 1, 7, 1, 15, 1, 3, 1, 10, 1,
    16, 1, 2, 1, 3, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0, 254, 1, 16, 1, 7, 0, 252,
    1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 4, 1, 10, 1, 16, 1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 8, 1, 10, 1, 4, 1, 14, 1, 15, 0, 0, 1, 14, 1, 0, 0, 252, 31, 254, 0, 253, 1, 13, 1, 0, 1, 0, 1, 21,
    1, 0, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 0, 254, 1, 0, 0, 252, 1, 9, 0, 0, 1,
    9, 1, 0, 0, 252, 1, 13, 0, 253, 1, 20, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 1, 7, 1, 20, 0, 0, 1, 7, 1, 4, 1,
    8, 1, 4, 1, 15, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 7, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 1,
    255, 255
};
const u8 lbl_1_rodata_4D0F4[132] = {
    0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 13, 1,
    0, 0, 254, 1, 10, 1, 13, 0, 255, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 1, 1, 0, 1, 18, 0, 0, 0, 255, 1, 10,
    1, 16, 0, 253, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 0, 252, 1, 14, 0, 0,
    1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4D178[348] = {
    0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 7, 1, 20, 0, 0, 0, 252, 0,
    255, 1, 5, 0, 252, 0, 254, 1, 0, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 238, 0, 252, 1, 9, 0, 0, 0, 225, 1,
    13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 0, 0, 0, 221, 0, 252, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 31, 254, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0,
    1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 1, 10, 0, 254, 1, 0, 0, 252, 1, 9, 0,
    0, 0, 253, 1, 13, 1, 0, 1, 0, 1, 21, 1, 0, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1,
    13, 1, 10, 1, 8, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 31, 254, 1, 15, 1,
    10, 1, 18, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0,
    0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 3, 0, 0, 1, 4, 1, 15, 1, 14,
    0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4D2D4[164] = {
    1, 14, 1, 15, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 205, 0, 208, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1,
    4, 1, 2, 1, 3, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1,
    1, 1, 0, 1, 18, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 0, 252, 1, 6, 1, 0, 0, 0, 0,
    252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 0, 255, 1, 0, 1, 0, 1, 11, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3,
    0, 252, 1, 15, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4D378[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D388[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D398[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D3A8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D3B8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D3C8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
const u8 lbl_1_rodata_4D3D8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 };
void *lbl_1_data_168DB4[55] = {
    0, 0, (void *)fn_1_7565D0, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_75676C,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_7567B4, (void *)Screen_UpdateEnter,
    (void *)fn_1_756810, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)fn_1_75709C,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_75706C, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_757084, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
