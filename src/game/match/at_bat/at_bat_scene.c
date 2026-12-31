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
extern void *lbl_1_data_1684D8[];
extern void *lbl_1_data_1684E4[];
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
extern void *lbl_1_data_1684CC[];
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
typedef struct RunnerSlot { u8 id; u8 pad1[7]; void *player; u8 padC[0xC]; } RunnerSlot;
static inline RunnerSlot *getRunnerSlot(s32 i) {
    return &((RunnerSlot *)(gMatch + 0x19F50))[i];
}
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
const struct CamPreset cameraPresets[] = {
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { -8.648742f, 5.6489525f, -91.76626f, 0.83760333f, 0.18505189f, 2.1037478f, 2.864789f },
    { -6.57421f, 2.48359f, -62.13848f, 1.16875f, 0.68177f, 2.04531f, 5.0f },
    { 0.0f, 0.5385f, 3.96576f, 0.0f, 1.809f, -18.01042f, 22.0f },
    { 0.0f, 1.74621f, 7.76419f, 0.0f, -0.29475f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
};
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

#pragma dont_inline on

/* Gives the scene of the at-bat, with its players, camera and panels. */
void* AtBatScene_Get(void) { return gAtBatScene[0]; }
#pragma dont_inline reset

extern void* gAtBatScene[];
extern u8 gMem1Heap[];
extern void *MatchModels_Create(void *);
extern s32 AtBatScene_Init(void *);
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern void AtBat_ClearMemory(void);
/* Makes the scene of the at-bat and hangs it from the screen. */
void *AtBatScene_Create(void *arg0, s32 arg1) {
    void *p = Memory_New(0x23F00);
    if (p != NULL) {
        p = MatchModels_Create(p);
    }
    if (p != NULL) {
        if (AtBatScene_Init(p) == 0) {
            if (p != NULL) {
                Task_Kill((s32)p);
            }
            return NULL;
        }
        Task_Start(p, arg0, arg1);
    }
    return p;
}

/* cameras by gGameState[0x155]: eye, target, field of view */
f32 lbl_1_data_168460_t[3][7] = {
    { -2.5f, 19.0f, 79.71797f, 8.222434f, -1.426346f, -208.9188f, 0.383972f },
    { -2.086926f, 15.509544f, 59.561096f, 8.995246f, -1.718617f, -229.04639f, 0.466971f },
    { -1.832666f, 14.791229f, 52.939697f, 9.242143f, 4.603603f, -235.4761f, 0.54997f },
};
f32 lbl_1_data_1684B4 = 0.38397244f;
f32 lbl_1_data_1684B8 = 11000.0f;
f32 lbl_1_data_1684BC = 4.0f;
void AtBatScene_Build(u8 *);
static V3_7715 lbl_1_data_1684C0 = { 0, -1, (s32)AtBatScene_Build };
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

/* Makes all the characters seen in a match: plate group, fielders, runners and coaches. */
void *MatchModels_Create(void *arg0) {
    u8 *self = arg0;
    void *p;

    UpdateTask_Create(self);
    M2C_FIELD(self, void **, 0) = lbl_1_data_1684F0;
    Math_CreateQuat(self + 0x80);
    Math_CreateQuat(self + 0xA0);
    ModelSet_Create(self + 0x180);
    PlateGroup_Create(self + 0x1B10);
    UniformCanvas_Create(self + 0x9430);
    UniformPaintNode_Create(self + 0x9630);
    UniformPaintNode_Create(self + 0x9680);
    __construct_array(self + 0x96D0, (void *)RunnerModel_Create, (void *)RunnerModel_Destroy, 0x1C30, 3);
    __construct_array(self + 0xEB60, (void *)FielderModel_Create, (void *)FielderModel_Destroy, 0x1C30, 8);
    __construct_array(self + 0x1CCE0, (void *)FieldUmpireModel_Create, (void *)FieldUmpireModel_Destroy, 0x1C30, 4);
    Node_Init(self + 0x23DA0);
    Node_Init(self + 0x23DE0);
    Node_Init(self + 0x23E20);
    Node_Init(self + 0x23E60);
    Node_Init(self + 0x23EA0);
    M2C_FIELD(self, V3_7715 *, 0x23EF0) = lbl_1_data_1684C0;
    gAtBatScene[0] = self;
    M2C_FIELD(self, f32 *, 0x6C) = 22.0f;
    self[0x66] = 0;
    M2C_FIELD(self, u16 *, 0x60) = 0;
    M2C_FIELD(self, u16 *, 0x62) = 0;
    M2C_FIELD(self, u16 *, 0x64) = 0;
    self[0x3C] = 0;
    self[0x3D] = 0;
    M2C_FIELD(self, void **, 0xC0) = NULL;
    M2C_FIELD(self, void **, 0xC4) = NULL;
    M2C_FIELD(self, void **, 0xC8) = NULL;
    M2C_FIELD(self, void **, 0xCC) = NULL;
    M2C_FIELD(self, void **, 0xD0) = NULL;
    M2C_FIELD(self, void **, 0xD4) = NULL;
    M2C_FIELD(self, void **, 0xD8) = NULL;
    M2C_FIELD(self, void **, 0xDC) = NULL;
    M2C_FIELD(self, void **, 0xE0) = NULL;
    M2C_FIELD(self, void **, 0xE4) = NULL;
    M2C_FIELD(self, void **, 0xE8) = NULL;
    M2C_FIELD(self, void **, 0xEC) = NULL;
    M2C_FIELD(self, void **, 0xF0) = NULL;
    M2C_FIELD(self, void **, 0xF4) = NULL;
    M2C_FIELD(self, void **, 0xF8) = NULL;
    M2C_FIELD(self, void **, 0xFC) = NULL;
    M2C_FIELD(self, void **, 0x100) = NULL;
    M2C_FIELD(self, void **, 0x104) = NULL;
    M2C_FIELD(self, void **, 0x108) = NULL;
    M2C_FIELD(self, void **, 0x11C) = NULL;
    M2C_FIELD(self, void **, 0x140) = NULL;
    M2C_FIELD(self, void **, 0x144) = NULL;
    M2C_FIELD(self, void **, 0x124) = NULL;
    M2C_FIELD(self, void **, 0x128) = NULL;
    M2C_FIELD(self, void **, 0x120) = NULL;
    M2C_FIELD(self, void **, 0x148) = NULL;
    M2C_FIELD(self, void **, 0x14C) = NULL;
    M2C_FIELD(self, void **, 0x150) = NULL;
    M2C_FIELD(self, void **, 0x10C) = NULL;
    M2C_FIELD(self, void **, 0x110) = NULL;
    M2C_FIELD(self, void **, 0x114) = NULL;
    M2C_FIELD(self, void **, 0x118) = NULL;
    M2C_FIELD(self, void **, 0x154) = NULL;
    M2C_FIELD(self, void **, 0x158) = NULL;
    M2C_FIELD(self, void **, 0x12C) = NULL;
    M2C_FIELD(self, void **, 0x130) = NULL;
    M2C_FIELD(self, void **, 0x15C) = NULL;
    M2C_FIELD(self, void **, 0x164) = NULL;
    M2C_FIELD(self, void **, 0x134) = NULL;
    M2C_FIELD(self, void **, 0x138) = NULL;
    M2C_FIELD(self, void **, 0x13C) = NULL;
    M2C_FIELD(self, void **, 0x23EEC) = NULL;
    M2C_FIELD(self, void **, 0x168) = NULL;
    M2C_FIELD(self, void **, 0x160) = NULL;
    M2C_FIELD(self, void **, 0x78) = NULL;
    M2C_FIELD(self, void **, 0x23EE8) = NULL;

    p = Memory_New(0x100);
    if (p != NULL) {
        p = Scene_Init(p);
    }
    M2C_FIELD(self, void **, 0x44) = p;
    Screen_AttachNode(M2C_FIELD(self, void **, 0x44), GameRoot_GetScreenLayer());
    p = Memory_New(0x2C0);
    if (p != NULL) {
        p = Camera_Create(p);
    }
    M2C_FIELD(self, void **, 0x48) = p;
    Screen_AttachNode(p, M2C_FIELD(self, void **, 0x44));
    Camera_SetClearsDepth(M2C_FIELD(self, void **, 0x48), 0);
    Camera_SetNearPlane(M2C_FIELD(self, void **, 0x48), lbl_1_data_1684BC);
    Camera_SetFarPlane(M2C_FIELD(self, void **, 0x48), lbl_1_data_1684B8);
    M2C_FIELD(self, void **, 0x4C) = NULL;
    M2C_FIELD(self, void **, 0x50) = NULL;
    M2C_FIELD(self, void **, 0x54) = NULL;
    M2C_FIELD(self, void **, 0x16C) = NULL;
    M2C_FIELD(self, s32 *, 0x23EE0) = 0;
    M2C_FIELD(self, s32 *, 0x23EE4) = -1;
    fn_1_749F8C(self + 0x80, 0.0f, 0.0f, 0.0f, 0.0f);
    fn_1_749F8C(self + 0xA0, 0.0f, 0.0f, 0.0f, 0.0f);
    return self;
}

#pragma dont_inline on
void fn_1_749F8C(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x1C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x10) = farg1;
    M2C_FIELD(arg0, f32 *, 0x14) = farg2;
    M2C_FIELD(arg0, f32 *, 0x18) = farg3;
}

extern void UpdateTask_OnMessage(void *);
extern void __ptmf_scall(void *);
#pragma dont_inline reset
void fn_1_749FA0(void *arg0) {
    UpdateTask_OnMessage(arg0);
}

/* Frame function of the scene of the at-bat. */
void AtBatScene_Run(void *arg0) {
    AtBatScene_RunStep(arg0);
}

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};
/* Runs the present step of the scene of the at-bat: waiting or moving. */
extern "C" void AtBatScene_RunStep(void *arg0) {
    PtmfHolder714A14 *p = (PtmfHolder714A14 *)arg0;
    (p->*(p->fn))();
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
class Obj_749FD4 {
public:
    virtual ~Obj_749FD4();
};
struct Self_749FD4 {
    u8 pad[0xC0];
    Obj_749FD4 *mC0[14];
    Obj_749FD4 *mF8[4];
};
extern "C" void BenchPlayers_Destroy(void *, s32);
extern "C" void fn_1_235A30(void *, s32);
/* Frees everything the scene of the at-bat has made: ball, marks, panels, lights and camera. */
extern "C" void AtBatScene_Release(u8 *self) {
    s32 i;
    if (*(void **)(self + 0x23EEC) != 0) {
        BenchPlayers_Destroy(*(void **)(self + 0x23EEC), 1);
        *(void **)(self + 0x23EEC) = 0;
    }
    if (*(void **)(self + 0x23EE8) != 0) {
        fn_1_235A30(*(void **)(self + 0x23EE8), 1);
        *(void **)(self + 0x23EE8) = 0;
    }
    for (i = 0; i < 14; i++) {
        if (((Self_749FD4 *)self)->mC0[i] != 0) {
            delete ((Self_749FD4 *)self)->mC0[i];
            ((Self_749FD4 *)self)->mC0[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (((Self_749FD4 *)self)->mF8[i] != 0) {
            delete ((Self_749FD4 *)self)->mF8[i];
            ((Self_749FD4 *)self)->mF8[i] = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x144) != 0) {
        if (*(Obj_749FD4 **)(self + 0x144) != 0) {
            delete *(Obj_749FD4 **)(self + 0x144);
            *(Obj_749FD4 **)(self + 0x144) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x12C) != 0) {
        if (*(Obj_749FD4 **)(self + 0x12C) != 0) {
            delete *(Obj_749FD4 **)(self + 0x12C);
            *(Obj_749FD4 **)(self + 0x12C) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x128) != 0) {
        if (*(Obj_749FD4 **)(self + 0x128) != 0) {
            delete *(Obj_749FD4 **)(self + 0x128);
            *(Obj_749FD4 **)(self + 0x128) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x10C) != 0) {
        if (*(Obj_749FD4 **)(self + 0x10C) != 0) {
            delete *(Obj_749FD4 **)(self + 0x10C);
            *(Obj_749FD4 **)(self + 0x10C) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x114) != 0) {
        if (*(Obj_749FD4 **)(self + 0x114) != 0) {
            delete *(Obj_749FD4 **)(self + 0x114);
            *(Obj_749FD4 **)(self + 0x114) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x154) != 0) {
        if (*(Obj_749FD4 **)(self + 0x154) != 0) {
            delete *(Obj_749FD4 **)(self + 0x154);
            *(Obj_749FD4 **)(self + 0x154) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x11C) != 0) {
        if (*(Obj_749FD4 **)(self + 0x11C) != 0) {
            delete *(Obj_749FD4 **)(self + 0x11C);
            *(Obj_749FD4 **)(self + 0x11C) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x13C) != 0) {
        if (*(Obj_749FD4 **)(self + 0x13C) != 0) {
            delete *(Obj_749FD4 **)(self + 0x13C);
            *(Obj_749FD4 **)(self + 0x13C) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x108) != 0) {
        if (*(Obj_749FD4 **)(self + 0x108) != 0) {
            delete *(Obj_749FD4 **)(self + 0x108);
            *(Obj_749FD4 **)(self + 0x108) = 0;
        }
    }
    if (*(Obj_749FD4 **)(self + 0x4C) != 0) {
        delete *(Obj_749FD4 **)(self + 0x4C);
        *(Obj_749FD4 **)(self + 0x4C) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x50) != 0) {
        delete *(Obj_749FD4 **)(self + 0x50);
        *(Obj_749FD4 **)(self + 0x50) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x54) != 0) {
        delete *(Obj_749FD4 **)(self + 0x54);
        *(Obj_749FD4 **)(self + 0x54) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x170) != 0) {
        delete *(Obj_749FD4 **)(self + 0x170);
        *(Obj_749FD4 **)(self + 0x170) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x48) != 0) {
        delete *(Obj_749FD4 **)(self + 0x48);
        *(Obj_749FD4 **)(self + 0x48) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x16C) != 0) {
        delete *(Obj_749FD4 **)(self + 0x16C);
        *(Obj_749FD4 **)(self + 0x16C) = 0;
    }
    if (*(Obj_749FD4 **)(self + 0x44) != 0) {
        delete *(Obj_749FD4 **)(self + 0x44);
        *(Obj_749FD4 **)(self + 0x44) = 0;
    }
}
#pragma pop


/* Destroys the scene of the at-bat with its players. */
extern "C" void *AtBatScene_Destroy(void *arg0, s32 arg1) {
    extern void Node_Destroy(void *, s32);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void FieldUmpireModel_Destroy(void);
    extern void FielderModel_Destroy(void);
    extern void RunnerModel_Destroy(void);
    extern void UniformPaintNode_Destroy(void *, s32);
    extern void UniformCanvas_Destroy(void *, s32);
    extern void PlateGroup_Destroy(void *, s32);
    extern void Math_DestroyQuat(void *, s32);
    if (arg0 != 0) {
        gAtBatScene[0] = 0;
        Node_Destroy((u8 *)arg0 + 0x23EA0, -1);
        Node_Destroy((u8 *)arg0 + 0x23E60, -1);
        Node_Destroy((u8 *)arg0 + 0x23E20, -1);
        Node_Destroy((u8 *)arg0 + 0x23DE0, -1);
        Node_Destroy((u8 *)arg0 + 0x23DA0, -1);
        __destroy_arr((u8 *)arg0 + 0x1CCE0, (void *)FieldUmpireModel_Destroy, 0x1C30, 4);
        __destroy_arr((u8 *)arg0 + 0xEB60, (void *)FielderModel_Destroy, 0x1C30, 8);
        __destroy_arr((u8 *)arg0 + 0x96D0, (void *)RunnerModel_Destroy, 0x1C30, 3);
        UniformPaintNode_Destroy((u8 *)arg0 + 0x9680, -1);
        UniformPaintNode_Destroy((u8 *)arg0 + 0x9630, -1);
        UniformCanvas_Destroy((u8 *)arg0 + 0x9430, -1);
        PlateGroup_Destroy((u8 *)arg0 + 0x1B10, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x180, -1);
        Math_DestroyQuat((u8 *)arg0 + 0xA0, -1);
        Math_DestroyQuat((u8 *)arg0 + 0x80, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
/* Builds the scene of the at-bat: players, ball and its trail, rosin bag, bunt mark and the panels of each mode. */
void AtBatScene_Build(u8 *arg0) {
    void *data = MatchLoad_GetCrew((void *)MatchLoad_Get());
    int i;
    void *handle;
    void *p;
    u8 *table;
    f32 x, y;
    f32 color[4] __attribute__((aligned(16)));
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    f32 c[3] __attribute__((aligned(16)));

    V3_7715 callback;

    arg0[0x5E] = 0;
    ((u8 *)gAtBat[0])[0x375DA] = 0;
    AtBatScene_SetLights(arg0);
    M2C_FIELD(arg0, void **, 0x140) = Effect_NewSet(arg0);
    if (Stadium_Get()) {
        Effect_SetParent(M2C_FIELD(arg0, void **, 0x140), Ballpark_GetNode(Stadium_Get()));
    }
    PlateGroup_Init(arg0 + 0x1B10, arg0 + 0x180);
    ((void (*)(void *))PlateGroup_PlacePitcher)(arg0 + 0x1B10);
    Call17B4B0_v10(PlateGroup_GetPitcher(arg0 + 0x1B10), 1);

    handle = RenderState_Create();
    RenderState_SetLighting(handle, 0);
    RenderState_SetCulling(handle, 1);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    M2C_FIELD(arg0, void **, 0xC0) = p;
    Screen_AttachNode(M2C_FIELD(arg0, void **, 0xC0), arg0 + 0x23DE0);
    SceneObject_SetShape(M2C_FIELD(arg0, void **, 0xC0), 0xC, 0x40000020);
    AtBatScene_ScaleModel(arg0, M2C_FIELD(arg0, void **, 0xC0), 0.56529f);
    ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0xC0), handle);
    Call17B4B0_v10(M2C_FIELD(arg0, void **, 0xC0), 0);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    handle = RenderState_GetBlended();
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    M2C_FIELD(arg0, void **, 0xC4) = p;
    Screen_AttachNode(M2C_FIELD(arg0, void **, 0xC4), arg0 + 0x23E20);
    SceneObject_SetShape(M2C_FIELD(arg0, void **, 0xC4), 0xC, 0x40003400);
    AtBatScene_ScaleModel(arg0, M2C_FIELD(arg0, void **, 0xC4), 0.56529f);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), f32 *, 0x44) = 0.05f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), f32 *, 0x64) = 0.0f;
    Node3D_SetChanged(M2C_FIELD(arg0, void **, 0xC4), 1);
    Node_SetColor(M2C_FIELD(arg0, void **, 0xC4), Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(M2C_FIELD(arg0, void **, 0xC4), Model_GetRoundShadowOpacity());
    ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0xC4), handle);
    Call17B4B0_v10(M2C_FIELD(arg0, void **, 0xC4), 0);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    arg0[0x5C] = 0;
    PlateGroup_PlaceBatter(arg0 + 0x1B10);
    Call17B4B0_v10(PlateGroup_GetBatter(arg0 + 0x1B10), 0);
    for (i = 0; i < 4; i++) {
        FieldUmpireModel_Init(arg0 + 0x1CCE0 + i * 0x1C30, arg0 + 0x180);
        if (i == 0 || i == 1 || i == 3) {
            Model_SetDetail(arg0 + 0x1CCE0 + i * 0x1C30, 1);
        } else {
            Model_SetDetail(arg0 + 0x1CCE0 + i * 0x1C30, 3);
        }
        Model_SetPosition(arg0 + 0x1CCE0 + i * 0x1C30, Math_SetVec4(a, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(arg0 + 0x1CCE0 + i * 0x1C30, 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0 + 0x1CCE0 + i * 0x1C30), 0);
        Call17B4B0_v10(arg0 + 0x1CCE0 + i * 0x1C30, 0);
        AtBatScene_UpdateUmpire(arg0, (u8)i);
    }
    Model_SetRoleAndGear(arg0 + 0x1CCE0, 6);
    Look_DressForMatch(arg0 + 0x1CCE0, MatchCrew_GetHomeUmpire(data), 0);
    Look_DressForMatch(arg0 + 0x1E910, MatchCrew_GetFirstUmpire(data), 0);
    Look_DressForMatch(arg0 + 0x20540, MatchCrew_GetSecondUmpire(data), 0);
    Look_DressForMatch(arg0 + 0x22170, MatchCrew_GetThirdUmpire(data), 0);
    for (i = 0; i < 8; i++) {
        FielderModel_Init(arg0 + 0xEB60 + i * 0x1C30, arg0 + 0x180);
        if (i == 1 || i == 3) {
            Model_SetDetail(arg0 + 0xEB60 + i * 0x1C30, 1);
        } else {
            Model_SetDetail(arg0 + 0xEB60 + i * 0x1C30, 3);
        }
        Model_SetPosition(arg0 + 0xEB60 + i * 0x1C30, Math_SetVec4(b, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(arg0 + 0xEB60 + i * 0x1C30, 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0 + 0xEB60 + i * 0x1C30), 0);
        Call17B4B0_v10(arg0 + 0xEB60 + i * 0x1C30, 0);
        AtBatScene_UpdateFielder(arg0, (u8)i);
    }
    AtBatScene_DressFielders(arg0);
    for (i = 0; i < 3; i++) {
        RunnerModel_Init(arg0 + 0x96D0 + i * 0x1C30, arg0 + 0x180);
        Model_SetPosition(arg0 + 0x96D0 + i * 0x1C30, Math_SetVec4(c, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(arg0 + 0x96D0 + i * 0x1C30, 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0 + 0x96D0 + i * 0x1C30), 0);
        Call17B4B0_v10(arg0 + 0x96D0 + i * 0x1C30, 0);
        AtBatScene_DressRunner(arg0, i);
    }
    Pitch_CreateModels(arg0);

    handle = RenderState_GetUnlit();
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    M2C_FIELD(arg0, void **, 0xE8) = p;
    SceneObject_SetShape(M2C_FIELD(arg0, void **, 0xE8), 0xC, 0x400128A0);
    Screen_AttachNode(M2C_FIELD(arg0, void **, 0xE8), arg0 + 0x23DE0);
    ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0xE8), handle);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x68) = 0.8f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x64) = 0.8f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x60) = 0.8f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x40) = gMatch[0x19] ? 8.78f : -8.78f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x44) = 2.88f - (0.25f - ((f32 (*)(void *))Field_GetMoundHeight)(arg0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x48) = -187.17f;
    Node3D_SetChanged(M2C_FIELD(arg0, void **, 0xE8), 1);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    M2C_FIELD(arg0, void **, 0xEC) = p;
    SceneObject_SetShape(M2C_FIELD(arg0, void **, 0xEC), 0xC, 0x400067A0);
    Screen_AttachNode(M2C_FIELD(arg0, void **, 0xEC), arg0 + 0x23E60);
    ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0xEC), handle);
    Call17B4B0_v10(M2C_FIELD(arg0, void **, 0xEC), 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), f32 *, 0x68) = 0.8f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), f32 *, 0x64) = 0.8f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), f32 *, 0x60) = 0.8f;
    AtBatScene_PlaceModel(arg0, M2C_FIELD(arg0, void **, 0xEC), 0.0f, 0.0f, -15.0f);
    Node3D_SetChanged(M2C_FIELD(arg0, void **, 0xEC), 1);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    handle = RenderState_GetBlendedDepthWrite();
    for (i = 0; i < 4; i++) {
        p = Memory_New(0x110);
        if (p) {
            p = ModelNode_Init(p);
        }
        *(void **)(arg0 + 0xF8 + i * 4) = p;
        SceneObject_SetShape(*(void **)(arg0 + 0xF8 + i * 4), 0xC, 0x40000020);
        Screen_AttachNode(*(void **)(arg0 + 0xF8 + i * 4), arg0 + 0x23DA0);
        Call17B4B0_v10(*(void **)(arg0 + 0xF8 + i * 4), 0);
        ModelNode_SetRenderState(*(void **)(arg0 + 0xF8 + i * 4), handle);
        Node_SetDrawPass(*(void **)(arg0 + 0xF8 + i * 4), 5);
        Node_SetAlpha(*(void **)(arg0 + 0xF8 + i * 4), 0.2f - (f32)(0.02f * i));
        M2C_FIELD(*(void **)(arg0 + 0xF8 + i * 4), f32 *, 0x48) = 0.0f;
        M2C_FIELD(*(void **)(arg0 + 0xF8 + i * 4), f32 *, 0x44) = 0.0f;
        M2C_FIELD(*(void **)(arg0 + 0xF8 + i * 4), f32 *, 0x40) = 0.0f;
        AtBatScene_ScaleModel(arg0, *(void **)(arg0 + 0xF8 + i * 4), 0.5139f);
    }
    if (handle) {
        Call17B4B0_v08(handle);
    }

    table = FileData_GetAddress(0xBFF, 0x40000020);
    if (Stadium_Get()) {
        table = table + Ballpark_GetLightSet(Stadium_Get()) * 0x3C + 4;
    } else {
        table += 4;
    }

    if (Match_IsHomeRunMode()) {
        M2C_FIELD(arg0, void **, 0x12C) = HomeRunPanel_New(M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, void **, 0x120) = BatterPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, void **, 0x114) = PitchName_New(M2C_FIELD(arg0, void **, 0x44), 1);
        PitchName_SetPos(M2C_FIELD(arg0, void **, 0x114), 256.0f, 192.0f);
        AtBatScene_HidePitchName(AtBatScene_Get());
        M2C_FIELD(arg0, void **, 0x10C) = PitchSpeed_New(M2C_FIELD(arg0, void **, 0x44));
        AtBatScene_HidePitchSpeed(arg0);
    } else if (Match_IsPracticeMode() || Match_IsSuccessMode()) {
        if (*(u16 *)(gGameState + 0x138) == 0 && (Match_IsPracticeMode() || SuccessMatch_IsPractice())) {
            if (SuccessMatch_IsChallenge()) {
                M2C_FIELD(arg0, void **, 0x11C) = Scoreboard_New(arg0, M2C_FIELD(arg0, void **, 0x44), 0);
            } else {
                M2C_FIELD(arg0, void **, 0x13C) = WindPanel_New(M2C_FIELD(arg0, void **, 0x44), arg0);
                WindPanel_SetWind(M2C_FIELD(arg0, void **, 0x13C), gMatch[0x12], gMatch[0x14]);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x13C), 470.0f, 190.0f);
                Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x13C), 0);
            }
            M2C_FIELD(arg0, void **, 0x148) = BattingPracticePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44), arg0 + 0x23DA0);
            if ((Match_IsPracticeMode() && (s8)gGameState[0x13A] == 1) || Match_IsSuccessMode()) {
                M2C_FIELD(arg0, void **, 0x124) = PitcherPanel_New(arg0, arg0 + 0x23E60);
            }
            if (Match_IsPracticeMode() || Match_IsSuccessMode()) {
                M2C_FIELD(arg0, void **, 0x120) = BatterPanel_New(arg0, arg0 + 0x23E60);
            }
            M2C_FIELD(arg0, void **, 0x118) = PitchList_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchList(arg0);
            M2C_FIELD(arg0, void **, 0x114) = PitchName_New(M2C_FIELD(arg0, void **, 0x44), 1);
            PitchName_SetPos(M2C_FIELD(arg0, void **, 0x114), 256.0f, 192.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            M2C_FIELD(arg0, void **, 0x10C) = PitchSpeed_New(M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchSpeed(arg0);
            if ((Match_IsPracticeMode() && (s8)gGameState[0x13A] == 1) || Match_IsSuccessMode()) {
                M2C_FIELD(arg0, void **, 0x128) = ShiftPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            }
        } else if (Practice_IsFielding()) {
            M2C_FIELD(arg0, void **, 0x14C) = FieldingPracticePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44), arg0 + 0x23DA0);
            if (gMatch[0x18] != 0) {
                x = 96.0f;
                y = 92.0f;
            } else {
                x = 84.0f;
                y = 104.0f;
            }
            M2C_FIELD(arg0, void **, 0x144) = PlayerPlate_New(M2C_FIELD(arg0, void **, 0x44), 1);
            PlayerPlate_SetBackVisible(M2C_FIELD(arg0, void **, 0x144), 0);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x144), x, y);
            if (((u8 *)gAtBat[0])[0x37BB8] && ((u8 *)gAtBat[0])[0x375D8] != 1) {
                CallWidget_v44(M2C_FIELD(arg0, void **, 0x144), *(void **)(gMatch + 0x19F70));
            } else {
                Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 0);
            }
            M2C_FIELD(arg0, void **, 0x124) = PitcherPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            M2C_FIELD(arg0, void **, 0x158) = RunnerBoxes_New(arg0, arg0 + 0x23EA0, arg0 + 0x23E60, table, arg0 + 0x9430);
            M2C_FIELD(arg0, void **, 0x128) = ShiftPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            M2C_FIELD(arg0, void **, 0x13C) = WindPanel_New(M2C_FIELD(arg0, void **, 0x44), arg0);
            WindPanel_SetWind(M2C_FIELD(arg0, void **, 0x13C), gMatch[0x12], gMatch[0x14]);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x13C), 380.0f, 160.0f);
            Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x13C), 0);
        } else if (*(u16 *)(gGameState + 0x138) == 1 && (Match_IsPracticeMode() || SuccessMatch_IsPractice())) {
            M2C_FIELD(arg0, void **, 0x150) = PitchingPracticePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44), arg0 + 0x23DA0);
            M2C_FIELD(arg0, void **, 0x124) = PitcherPanel_New(arg0, arg0 + 0x23E60);
            M2C_FIELD(arg0, void **, 0x118) = PitchList_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchList(arg0);
            M2C_FIELD(arg0, void **, 0x114) = PitchName_New(M2C_FIELD(arg0, void **, 0x44), 1);
            PitchName_SetPos(M2C_FIELD(arg0, void **, 0x114), 256.0f, 48.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            M2C_FIELD(arg0, void **, 0x10C) = PitchSpeed_New(M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchSpeed(arg0);
            M2C_FIELD(arg0, void **, 0x128) = ShiftPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        } else {
            M2C_FIELD(arg0, void **, 0x11C) = Scoreboard_New(arg0, M2C_FIELD(arg0, void **, 0x44), 0);
            M2C_FIELD(arg0, void **, 0x124) = PitcherPanel_New(arg0, arg0 + 0x23E60);
            M2C_FIELD(arg0, void **, 0x120) = BatterPanel_New(arg0, arg0 + 0x23E60);
            M2C_FIELD(arg0, void **, 0x10C) = PitchSpeed_New(M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchSpeed(arg0);
            M2C_FIELD(arg0, void **, 0x118) = PitchList_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            AtBatScene_HidePitchList(arg0);
            M2C_FIELD(arg0, void **, 0x114) = PitchName_New(M2C_FIELD(arg0, void **, 0x44), 1);
            PitchName_SetPos(M2C_FIELD(arg0, void **, 0x114), 256.0f, 192.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            M2C_FIELD(arg0, void **, 0x110) = PitchCount_New(arg0, M2C_FIELD(arg0, void **, 0x44));
            PitchCount_Show(M2C_FIELD(arg0, void **, 0x110), 0);
            M2C_FIELD(arg0, void **, 0x158) = RunnerBoxes_New(arg0, arg0 + 0x23EA0, arg0 + 0x23E60, table, arg0 + 0x9430);
            if (gMatch[0x18] != 0) {
                x = 160.0f;
                y = 100.0f;
            } else {
                x = 96.0f;
                y = 104.0f;
            }
            M2C_FIELD(arg0, void **, 0x144) = PlayerPlate_New(M2C_FIELD(arg0, void **, 0x44), 1);
            PlayerPlate_SetBackVisible(M2C_FIELD(arg0, void **, 0x144), 0);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x144), x, y);
            if (((u8 *)gAtBat[0])[0x37BB8] && ((u8 *)gAtBat[0])[0x375D8] != 1) {
                CallWidget_v44(M2C_FIELD(arg0, void **, 0x144), *(void **)(gMatch + 0x19F70));
            } else {
                Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 0);
            }
            M2C_FIELD(arg0, void **, 0x154) = SkillStrip_New(M2C_FIELD(arg0, void **, 0x44));
            M2C_FIELD(arg0, void **, 0x128) = ShiftPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        }
    } else {
        M2C_FIELD(arg0, void **, 0x11C) = Scoreboard_New(arg0, M2C_FIELD(arg0, void **, 0x44), 0);
        M2C_FIELD(arg0, void **, 0x124) = PitcherPanel_New(arg0, arg0 + 0x23E60);
        M2C_FIELD(arg0, void **, 0x120) = BatterPanel_New(arg0, arg0 + 0x23E60);
        M2C_FIELD(arg0, void **, 0x118) = PitchList_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        AtBatScene_HidePitchList(arg0);
        M2C_FIELD(arg0, void **, 0x114) = PitchName_New(M2C_FIELD(arg0, void **, 0x44), 1);
        PitchName_SetPos(M2C_FIELD(arg0, void **, 0x114), 256.0f, 192.0f);
        AtBatScene_HidePitchName(AtBatScene_Get());
        M2C_FIELD(arg0, void **, 0x110) = PitchCount_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        PitchCount_Show(M2C_FIELD(arg0, void **, 0x110), 0);
        M2C_FIELD(arg0, void **, 0x10C) = PitchSpeed_New(M2C_FIELD(arg0, void **, 0x44));
        AtBatScene_HidePitchSpeed(arg0);
        M2C_FIELD(arg0, void **, 0x158) = RunnerBoxes_New(arg0, arg0 + 0x23EA0, arg0 + 0x23E60, table, arg0 + 0x9430);
        if (gMatch[0x18] != 0) {
            x = 160.0f;
            y = 100.0f;
        } else {
            x = 96.0f;
            y = 104.0f;
        }
        M2C_FIELD(arg0, void **, 0x144) = PlayerPlate_New(M2C_FIELD(arg0, void **, 0x44), 1);
        PlayerPlate_SetBackVisible(M2C_FIELD(arg0, void **, 0x144), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x144), x, y);
        if (((u8 *)gAtBat[0])[0x37BB8] && ((u8 *)gAtBat[0])[0x375D8] != 1) {
            CallWidget_v44(M2C_FIELD(arg0, void **, 0x144), *(void **)(gMatch + 0x19F70));
        } else {
            Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 0);
        }
        M2C_FIELD(arg0, void **, 0x154) = SkillStrip_New(M2C_FIELD(arg0, void **, 0x44));
        if (Input_GetControllerType(0)) {
            M2C_FIELD(arg0, void **, 0x128) = ShiftPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        }
    }

    if (Match_IsSuccessMode()) {
        M2C_FIELD(arg0, void **, 0x164) = PitchHint_New(arg0, M2C_FIELD(arg0, void **, 0x44));
    }
    if (Match_IsSeasonMode()) {
        if (gGameState[0xE] != 2 && PauseStats_IsAllowed()) {
            M2C_FIELD(arg0, void **, 0x160) = PauseStats_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        }
        M2C_FIELD(arg0, void **, 0x130) = MilestonePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, void **, 0x15C) = CheerTask_New(arg0, M2C_FIELD(arg0, void **, 0x44), -1);
    }
    if (Match_IsLifeMode() && !Life_IsPlayerInMinors()) {
        if (PauseStats_IsAllowed()) {
            M2C_FIELD(arg0, void **, 0x160) = PauseStats_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        }
        if (Season_IsRegularSeason(Season_GetCalendar()) && !Season_IsAllStarDay(Season_GetCalendar())) {
            M2C_FIELD(arg0, void **, 0x130) = MilestonePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
        }
    }
    if (Match_IsExhibitionMode() && ((*(u32 *)(gGameState + 0x14C) >> 6) & 1) && gGameState[0xE] != 2) {
        M2C_FIELD(arg0, void **, 0x134) = BullpenPanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
    }
    if (Match_IsExhibitionMode() && !Input_GetControllerType(0)) {
        M2C_FIELD(arg0, void **, 0x168) = RemotePanel_New(arg0, M2C_FIELD(arg0, void **, 0x44));
    }
    M2C_FIELD(arg0, void **, 0x108) = CallText_Create(arg0, M2C_FIELD(arg0, void **, 0x44));
    CallText_SetPos(M2C_FIELD(arg0, void **, 0x108), 256.0f, 256.0f);
    CallText_Show(M2C_FIELD(arg0, void **, 0x108), 0);
    AtBatScene_HideByMode(arg0);
    arg0[0x3E] = ((u8 *)gAtBat[0])[0x376B3];
    callback = (*(V3_7715 *)lbl_1_data_1684CC);
    AtBatScene_SetStep(arg0, &callback);
}
#pragma dont_inline on
/* Chooses the next step of the scene of the at-bat. */
void AtBatScene_SetStep(void *__restrict self, V3_7715 *__restrict src) {
    V3_7715 *d = (V3_7715 *)((u8 *)self + 0x23EF0);
    d->a = src->a;
    d->b = src->b;
    d->c = src->c;
}
#pragma dont_inline reset

/* The scene waits while the at-bat is in one of two stages before going on. */
void AtBatScene_WaitWarmUp(void *arg0) {
    u8 t = *((u8 *)gAtBat[0] + 0x37568);
    if (t == 0x1A || t == 0x25) {
        return;
    }
    {
        V3_7715 s = (*(V3_7715 *)lbl_1_data_1684D8);
        AtBatScene_SetStep(arg0, &s);
    }
}

/* The scene waits for the stadium to be ready before starting. */
void AtBatScene_WaitStadium(u8 *arg0) {
    V3_7715 s;
    Stadium_Get();
    if (fn_1_9D474() == 5) {
        arg0[0x77] = gMatch[0x18];
        s = (*(V3_7715 *)lbl_1_data_1684E4);
        AtBatScene_SetStep(arg0, &s);
    }
}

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
/* Moves the whole scene of the at-bat for one frame: players, ball, camera and panels. */
void AtBatScene_Update(u8 *arg0) {
    extern void AtBatScene_SetView(void *, s32);
    extern const f32 markSpeeds[];
    extern s32 Practice_IsBaserunning(void);
    extern s32 Practice_IsPitching(void);
    extern s32 Practice_IsBatting(void);
    extern s32 PitchHistory_New(void *, void *);
    extern s32 Model_GetSide(void *);
    extern void PlateBatterModel_SetSide(void *, s32);
    extern s32 PlateGroup_GetBatterAnim();
    extern void Anim_SetMoverMirrored(s32, s32);
    extern void *PlateBatterModel_GetBat(void *);
    extern void BatterAnim_Start(s32, s32);
    extern void BatterAnim_Update(s32);
    extern s32 AtBatScene_SlideCamera(void *);
    extern void AtBatScene_UseCamera(u8 *);
    extern void fn_1_74C5F0(void *);
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 PlateGroup_GetCatcher();
    extern void *PlateGroup_GetUmpire(void *);
    extern void fn_1_BA4C4(void *, s32);
    extern void AtBatScene_UpdateIntroCamera(u8 *);
    extern void Model_SetShadowMode(void *, int);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern f32 Anim_GetControllerFrame();
    extern void PlateGroup_PickBatterFace(void *);
    extern void PlateGroup_PickPitcherFace(void *);
    extern void PlateGroup_PickCatcherFace(void *);
    extern void PlateGroup_PickUmpireFace(void *);
    extern void BatModel_MakeWhole(void *);
    extern void Bat_PlaceCursor(void *);
    extern void AtBatScene_PlaceBatter(void *);
    extern void AtBatScene_RefreshSkillStrip(void *);
    extern void Pitch_UpdateStrikeZone(void *);
    extern void AtBatScene_CullPlayers(void *);
    extern void PlateGroup_UpdatePitcher(void *);
    extern void AtBatScene_UpdateRunners(void *);
    extern void AtBatScene_PlaceBall(void *);
    extern int BatterPanel_UpdateSwingSign();
    extern void Pitch_UpdateAimRings(void *);
    extern void AtBatScene_PlacePitcher(void *);
    extern void PlateGroup_UpdateBatter(void *);
    extern void PlateGroup_UpdateCatcher(void *);
    extern void PlateGroup_UpdateUmpire(void *);
    extern void PlateGroup_SetBatFade(void *);
    extern void AtBatScene_ShowPressureLight(void *);
    extern void AtBatScene_ShowPressureMedium(void *);
    extern void AtBatScene_ShowPressureHeavy(void *);
    extern void PlateGroup_MoveLooseBat(void *);
    extern void AtBatScene_UpdateSecondRunnerPanel(void *);
    extern void AtBatScene_PlaceRosinBag(void *);
    extern void AtBatScene_UpdateBallTrail(void *);
    extern void AtBatScene_UpdateScoreboardView(void *);
    extern void fn_1_7521CC(void *);
    extern void AtBatScene_PlaceHomeUmpire(void *);
    extern void AtBatScene_HideRunnerPanels(void *);
    extern void AtBatScene_HideCall(void *);
    extern void AtBatScene_HideBatterPanel(void *);
    extern void AtBatScene_HidePitcherPanel(void *);
    extern void AtBatScene_HideScoreboard(void *);
    void **pad;
    s32 i;
    const f32 *delta;
    s32 side, other;
    s32 mode;
    u8 *model;
    u8 *game;
    u8 *widget;
    u8 *settings;
    u8 *state;
    const u8 *match;
    u8 *pads;
    s32 offset;
    s32 j;
    s32 buttons = 0;
    u8 facing;
    void *obj;
    f32 f;
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));

    if (gGameState[0x2B8] == 3) {
        pad = PadManager_GetGcPad(Engine_GetPad(), 0);
        if (CallPad74B81C_v18(pad, 6)) buttons |= 0x100;
        if (CallPad74B81C_v18(pad, 7)) buttons |= 0x80;
    } else {
        pad = PadManager_GetRemote(Engine_GetPad(), 0);
        if (CallPad74B81C_v18(pad, 6)) buttons |= 0x100;
        if (CallPad74B81C_v18(pad, 7)) buttons |= 0x80;
    }
    if (!arg0[0x5E]) {
        if (gMatch[0x3B3]) {
            Replay_Get();
            Replay_CloseSign();
            arg0[0x5E] = 1;
        } else {
            if (((u8 *)gAtBat[0])[0x37568] >= 3 && !Match_IsPracticeMode()) {
                if (Fade_GetOpacity() >= 0.9f) {
                    Screen_StartFadeIn(10);
                    arg0[0x5E] = 1;
                }
            } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
                Screen_StartFadeIn(10);
                arg0[0x5E] = 1;
            }
            if (0.0f == Fade_GetOpacity()) arg0[0x5E] = 1;
        }
    }
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && (obj = *(void **)(arg0 + 0x130)) &&
        (((u8 *)gAtBat[0])[0x37568] == 2 || ((u8 *)gAtBat[0])[0x37568] == 7)) {
        MilestonePanel_SetVisible(obj, 1);
        MilestonePanel_Refresh(*(void **)(arg0 + 0x130));
    }

    if (gMatch[0x22]) {
        if (!*(s32 *)(arg0 + 0x138) && !*(s32 *)(arg0 + 0x23EEC) &&
            gGameState[0xE] != 2 && gGameState[0x2B8] && gGameState[0x2B9] &&
            !Practice_IsBaserunning() && !Practice_IsPitching() && !Practice_IsFielding() &&
            !Practice_IsBatting() && !Match_IsHomeRunMode() && !Match_IsSuccessMode()) {
            *(s32 *)(arg0 + 0x138) = PitchHistory_New(arg0, *(void **)(arg0 + 0x44));
        }
        f = *(f32 *)((u8 *)gAtBat[0] + 0x37674);
        state = gMatch;
        facing = state[0x18];
        if ((facing && f < 0.0f) || (!facing && f > 0.0f)) {
            f *= -1.0f;
        }
        if (!facing) {
            if (Model_GetSide(PlateGroup_GetBatter(arg0 + 0x1B10)) == 1) {
                Model_SetPosition(PlateGroup_GetBatter(arg0 + 0x1B10), Math_SetVec4(a, 0.5139f * f, 0.0f, 0.0f));
                PlateBatterModel_SetSide(PlateGroup_GetBatter(arg0 + 0x1B10), 0);
                Anim_SetMoverMirrored(PlateGroup_GetBatterAnim(arg0 + 0x1B10), 0);
            }
        } else if (Model_GetSide(PlateGroup_GetBatter(arg0 + 0x1B10)) == 0) {
            Model_SetPosition(PlateGroup_GetBatter(arg0 + 0x1B10), Math_SetVec4(b, 0.5139f * f, 0.0f, 0.0f));
            PlateBatterModel_SetSide(PlateGroup_GetBatter(arg0 + 0x1B10), 1);
            Anim_SetMoverMirrored(PlateGroup_GetBatterAnim(arg0 + 0x1B10), 1);
        }
        PlateGroup_PickBatterFace(arg0 + 0x1B10);
        PlateGroup_PickPitcherFace(arg0 + 0x1B10);
        PlateGroup_PickCatcherFace(arg0 + 0x1B10);
        PlateGroup_PickUmpireFace(arg0 + 0x1B10);
        if (arg0[0x77] != gMatch[0x18]) {
            BatModel_MakeWhole(PlateBatterModel_GetBat(PlateGroup_GetBatter(arg0 + 0x1B10)));
            BatterAnim_Start(PlateGroup_GetBatterAnim(arg0 + 0x1B10), 0x37);
            BatterAnim_Update(PlateGroup_GetBatterAnim(arg0 + 0x1B10));
            arg0[0x77] = gMatch[0x18];
        }
        Bat_PlaceCursor(arg0);
        AtBatScene_PlaceBatter(arg0);
        Anim_UpdateBlend(fn_1_B9BD0(PlateGroup_GetBatter(arg0 + 0x1B10)), 0);
        AtBatScene_RefreshBatterPanel(arg0);
        AtBatScene_RefreshSkillStrip(arg0);
        mode = ((u8 *)gAtBat[0])[0x375D8];
        if ((u32)mode <= 1) goto updatePair;
        if (mode == 2) goto updateSingle;
        goto updateModels;
updatePair:
        AtBatScene_SlideCamera(arg0);
        Pitch_UpdateStrikeZone(arg0);
        AtBatScene_UseCamera(arg0);
        goto updateModels;
updateSingle:
        ((void (*)(void *, s32))fn_1_74C5F0)(*(void **)(arg0 + 0x23EE8), 0);
        AtBatScene_UseCamera(arg0);
updateModels:
        AtBatScene_CullPlayers(arg0);
        AtBatScene_HideByMode(arg0);
        for (i = 0; i < 4; i++) AtBatScene_UpdateUmpire(arg0, i);
        model = arg0 + 0x96D0;
        delta = markSpeeds;
        for (j = 0, offset = 0; j < 3; j++, offset += 0x28, delta += 3, model += 0x1C30) {
            u8 *slot = (u8 *)gAtBat[0] + offset;
            if (slot[0x37B90]) {
                s32 anim;
                *(f32 *)(slot + 0x37BA8) = delta[0];
                *(f32 *)((u8 *)gAtBat[0] + offset + 0x37BB0) = delta[1];
                anim = FieldModel_GetMotion(model, 0, 2);
                if (anim == 0x28F || (u32)(anim - 0x292) <= 2) {
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37B9C) += *(f32 *)(slot + 0x37BA8);
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37BA0) += *(f32 *)(slot + 0x37BB0);
                } else if ((u32)(anim - 0x290) <= 1) {
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37B9C) += *(f32 *)(slot + 0x37BA8) / 1.5f;
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37BA0) += *(f32 *)(slot + 0x37BB0) / 1.5f;
                }
            }
        }
        PlateGroup_UpdatePitcher(arg0 + 0x1B10);
        AtBatScene_UpdateRunners(arg0);
        for (i = 0; i < 8; i++) AtBatScene_UpdateFielder(arg0, i);
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshFormation(arg0);
        AtBatScene_PlaceBall(arg0);
        return;
    }

    if (*(s32 *)(arg0 + 0x138)) {
        if (*(s32 *)(arg0 + 0x138)) {
            Task_Kill(*(s32 *)(arg0 + 0x138));
            *(s32 *)(arg0 + 0x138) = 0;
        }
    }
    state = gMatch;
    if ((u8)(state[0x24] + 0xFD) <= 1) return;

    arg0[0x77] = state[0x18];
    settings = gGameState;
    mode = settings[0xD];
    if ((u32)mode <= 2 || mode == 11) goto checkButtons;
    if (mode == 3) goto checkSpecial;
    goto updateScene;
checkButtons:
    if (settings[0xE] == 2 && !gMatch[0x3D2] && !((u8 *)gAtBat[0])[0x37650]) {
        if (buttons & 0x100) AtBatScene_SetView(arg0, 2);
        else if (buttons & 0x80) AtBatScene_SetView(arg0, 0);
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshPitcherPanel(arg0);
        AtBatScene_RefreshBatterPanel(arg0);
        if (*(void **)(arg0 + 0x120)) BatterPanel_UpdateSwingSign(*(void **)(arg0 + 0x120));
    }
    goto updateScene;
checkSpecial:
    if (*(u16 *)(settings + 0x138) == 1 && !gMatch[0x3D2] && !((u8 *)gAtBat[0])[0x37650]) {
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshPitcherPanel(arg0);
        AtBatScene_RefreshBatterPanel(arg0);
        if (*(void **)(arg0 + 0x120)) BatterPanel_UpdateSwingSign(*(void **)(arg0 + 0x120));
    }
updateScene:
    AtBatScene_CullPlayers(arg0);
    AtBatScene_HideByMode(arg0);
    Pitch_UpdateAimRings(arg0);
    Bat_PlaceCursor(arg0);
    AtBatScene_PlaceBatter(arg0);
    AtBatScene_PlacePitcher(arg0);
    Pitch_UpdateStrikeZone(arg0);
    if (*(s32 *)(arg0 + 0x78)) {
        if (PlateGroup_GetCatcher(arg0 + 0x1B10)) {
            Call17B4B0_v10((void *)PlateGroup_GetCatcher(arg0 + 0x1B10), 1);
        }
        Call17B4B0_v10(PlateGroup_GetUmpire(arg0 + 0x1B10), 1);
        Call17B4B0_v10(*(void **)(arg0 + 0x48), 1);
        if (*(void **)(arg0 + 0x158)) fn_1_BA4C4(*(void **)(arg0 + 0x158), 0);
        PitcherPanel_SetVisible(*(void **)(arg0 + 0x124), 0);
        Call17B4B0_v10(*(void **)(arg0 + 0x48), 0);
        if (*(void **)(arg0 + 0x158)) fn_1_BA4C4(*(void **)(arg0 + 0x158), 0);
        AtBatScene_UpdateIntroCamera(arg0);
    }
    PlateGroup_UpdatePitcher(arg0 + 0x1B10);
    PlateGroup_UpdateBatter(arg0 + 0x1B10);
    PlateGroup_UpdateCatcher(arg0 + 0x1B10);
    PlateGroup_UpdateUmpire(arg0 + 0x1B10);
    PlateGroup_PickBatterFace(arg0 + 0x1B10);
    PlateGroup_PickPitcherFace(arg0 + 0x1B10);
    PlateGroup_PickCatcherFace(arg0 + 0x1B10);
    PlateGroup_PickUmpireFace(arg0 + 0x1B10);
    if (((u8 *)gAtBat[0])[0x375D8] != *(s32 *)(arg0 + 0x23EE4)) {
        *(s32 *)(arg0 + 0x23EE4) = ((u8 *)gAtBat[0])[0x375D8];
        PlateGroup_SetBatFade(arg0 + 0x1B10);
        if ((u32)(*(s32 *)(arg0 + 0x23EE4) - 1) <= 1) {
            Model_SetShadowMode(PlateGroup_GetBatter(arg0 + 0x1B10), 2);
            Call17B4B4_v50(PlateGroup_GetPitcher(arg0 + 0x1B10), 0);
        } else {
            Model_SetShadowMode(PlateGroup_GetBatter(arg0 + 0x1B10), 3);
            Call17B4B4_v50(PlateGroup_GetPitcher(arg0 + 0x1B10), 1);
        }
    }
    if ((u8)AtBatScene_IsPitcherReacting(arg0) && 0.0f == Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(arg0 + 0x1B10))) {
        mode = ((u8 *)gAtBat[0])[0x37713];
        if (mode == 1) goto first;
        if (mode == 2) goto second;
        if (mode == 3) goto third;
        goto finish;
first:
        AtBatScene_ShowPressureLight(arg0);
        goto finish;
second:
        AtBatScene_ShowPressureMedium(arg0);
        goto finish;
third:
        AtBatScene_ShowPressureHeavy(arg0);
    }
finish:
    AtBatScene_PlaceBall(arg0);
    PlateGroup_MoveLooseBat(arg0 + 0x1B10);
    game = (u8 *)gAtBat[0];
    if ((game[0x3767A] & 2) || game[0x37650] == 4) {
        if (!game[0x375D8] || (u8)(game[0x375D8] + 0xFD) <= 1) {
            Call17B4B0_v10(*(void **)(arg0 + 0xC0), 0);
            Call17B4B0_v10(*(void **)(arg0 + 0xC4), 0);
        }
    }
    AtBatScene_UpdateBatterPanel(arg0);
    AtBatScene_RefreshFormation(arg0);
    AtBatScene_UpdateSecondRunnerPanel(arg0);
    if (!((u8 *)gAtBat[0])[0x375DA]) AtBatScene_UseCamera(arg0);
    ((u8 *)gAtBat[0])[0x375DA] = 0;
    AtBatScene_UpdateRunners(arg0);
    for (i = 0; i < 8; i++) AtBatScene_UpdateFielder(arg0, i);
    for (i = 0; i < 4; i++) AtBatScene_UpdateUmpire(arg0, i);
    AtBatScene_PlaceRosinBag(arg0);
    AtBatScene_UpdateBallTrail(arg0);
    if (gMatch[0x3D4] && gGameState[0xA] == 2) {
        Call17B4B0_v10(*(void **)(arg0 + 0x144), 0);
    }
    AtBatScene_UpdateScoreboardView(arg0);
    fn_1_7521CC(arg0);
    AtBatScene_PlaceHomeUmpire(arg0);
    if (((u8 *)gAtBat[0])[0x375D8] == 2) {
        Call17B4B0_v10(*(void **)(arg0 + 0xD0), 0);
        Call17B4B0_v10(*(void **)(arg0 + 0xC8), 0);
        Call17B4B0_v10(*(void **)(arg0 + 0xCC), 0);
        Call17B4B0_v10(*(void **)(arg0 + 0xEC), 0);
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideCall(arg0);
        if (((u8 *)gAtBat[0])[0x37650] >= 1) {
            AtBatScene_HideBatterPanel(arg0);
            AtBatScene_HidePitcherPanel(arg0);
        }
    } else if (((u8 *)gAtBat[0])[0x375D8] == 3) {
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideScoreboard(arg0);
        AtBatScene_HideBatterPanel(arg0);
        AtBatScene_HidePitcherPanel(arg0);
    }
    match = gMatch;
    pads = gGameState;
    pads += 0x2B8;
    side = match[2] ^ match[3];
    other = side ^ 1;
    if (!pads[side] || (!pads[other] && match[0x6C7])) {
        Call17B4B0_v10(*(void **)(arg0 + 0xD0), 0);
        for (j = 5, widget = arg0 + 0x14; j <= 9; j++, widget += 4) {
            Call17B4B0_v10(*(void **)(widget + 0xC0), 0);
        }
        Call17B4B0_v10(*(void **)(arg0 + 0xC8), 0);
        Call17B4B0_v10(*(void **)(arg0 + 0xCC), 0);
    }
    if (((u8 *)gAtBat[0])[0x375D8] == 8) {
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideScoreboard(arg0);
        AtBatScene_HideBatterPanel(arg0);
        AtBatScene_HidePitcherPanel(arg0);
    } else {
        AtBatScene_RefreshScoreboard(arg0);
    }
    if (arg0[0x3F]) {
        if (((u8 *)gAtBat[0])[0x37713] == 1) AtBatScene_ShowPressureLight(arg0);
        else if (((u8 *)gAtBat[0])[0x37713] == 2) AtBatScene_ShowPressureMedium(arg0);
        else if (((u8 *)gAtBat[0])[0x37713] == 3) AtBatScene_ShowPressureHeavy(arg0);
        arg0[0x3F] = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_1_74C5F0(void *arg0) {
    V77499C *p = (V77499C *)((u8 *)arg0 + 0x150);
    p->v10();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Self_74C600 {
    u8 pad[0xC0];
    u8 *mC0[14];
    u8 *mF8[4];
};
class Obj_74C600 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void Math_CopyVec4_F118(s32, void *);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" s32 Node_IsVisible(void *);
extern "C" s32 Vec4_IsEqual(void *, void *);
#define GAME ((u8 *)gAtBat[0])
#pragma use_lmw_stmw on

/* Draws the trail the pitch leaves behind while it flies. */
extern "C" void AtBatScene_UpdateBallTrail(u8 *self) {
    s32 i;
    for (i = 3; i > 0; i--) {
        Math_CopyVec4_F118((s32)((Self_74C600 *)self)->mF8[i] + 0x40, ((Self_74C600 *)self)->mF8[i - 1] + 0x40);
        Node3D_SetChanged(((Self_74C600 *)self)->mF8[i], 1);
    }
    Math_CopyVec4_F118((s32)((Self_74C600 *)self)->mF8[0] + 0x40, *(u8 **)(self + 0xC0) + 0x40);
    Node3D_SetChanged(((Self_74C600 *)self)->mF8[0], 1);
    if (GAME[0x375D9] != 0) {
        if (GAME[0x37651] == 0) {
            for (i = 0; i < 4; i++) {
                Math_CopyVec4_F118((s32)((Self_74C600 *)self)->mF8[i] + 0x40, *(u8 **)(self + 0xC0) + 0x40);
                Node3D_SetChanged(((Self_74C600 *)self)->mF8[i], 1);
            }
        }
        GAME[0x37651] = 1;
    } else {
        GAME[0x37651] = 0;
    }
    for (i = 1; i < 4; i++) {
        if (Node_IsVisible(*(void **)(self + 0xC0)) == 0) {
            GAME[0x37651] = 0;
        }
        if (GAME[0x37651] == 0 || GAME[0x3768A] != 0 || GAME[0x37650] < 2 || GAME[0x37650] > 3) {
            ((Obj_74C600 *)((Self_74C600 *)self)->mF8[i])->vf10(0);
        } else {
            if (Vec4_IsEqual(((Self_74C600 *)self)->mF8[i] + 0x40, ((Self_74C600 *)self)->mF8[i - 1] + 0x40) != 0) {
                break;
            }
            ((Obj_74C600 *)((Self_74C600 *)self)->mF8[i])->vf10(1);
        }
    }
    ((Obj_74C600 *)((Self_74C600 *)self)->mF8[0])->vf10(0);
}
#undef GAME
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    u8 pad0[0x48];
    void *m48;
    u8 pad4C[0xC8 - 0x4C];
    void *mC8;
    void *mCC;
    void *mD0;
    u8 padD4[0xEC - 0xD4];
    void *mEC;
    u8 padF0[0x144 - 0xF0];
    void *m144;
    u8 pad148[0x158 - 0x148];
    void *m158;
    u8 pad15C[0x1B10 - 0x15C];
    u8 m1B10[0xEB60 - 0x1B10];
    u8 mEB60[8][0x1C30];
    u8 m1CCE0[4][0x1C30];
    u8 pad23DA0[0x23EE8 - 0x23DA0];
    void *m23EE8;
} Self_74C7D0;
extern void fn_1_235C4C(void *, s32);
extern s32 PlateGroup_GetCatcher(void *);
extern void *PlateGroup_GetUmpire(void *);
extern void fn_1_BA4C4(void *, s32);
/* Hides the players and marks that do not belong to the mode: fielders in batting practice, batter in pitching
   practice and so on. */
void AtBatScene_HideByMode(void *arg0) {
    extern void fn_1_74C5F0(void *);
    Self_74C7D0 *self = (Self_74C7D0 *)arg0;
    s32 i;
    s32 show;
    u8 *set = gGameState;
    switch (set[0xD]) {
        case 8:
            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
            }
            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
            for (i = 1; i < 4; i++) {
                Call17B4B0_v10(self->m1CCE0[i], 0);
            }
            break;
        case 3:
            if (*(u16 *)(set + 0x138) == 0) {
                if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                    Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                }
                Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                for (i = 1; i < 8; i++) {
                    Call17B4B0_v10(self->mEB60[i], 0);
                }
                for (i = 1; i < 4; i++) {
                    Call17B4B0_v10(self->m1CCE0[i], 0);
                }
            } else {
                if (*(u16 *)(set + 0x138) == 1) {
                    Call17B4B0_v10((void *)PlateGroup_GetBatter(self->m1B10), 0);
                    for (i = 1; i < 8; i++) {
                        Call17B4B0_v10(self->mEB60[i], 0);
                    }
                    for (i = 1; i < 4; i++) {
                        Call17B4B0_v10(self->m1CCE0[i], 0);
                    }
                    show = 0;
                    if (((u8 *)gAtBat[0])[0x375D8] == 1) {
                        show = 1;
                    }
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), show);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(self->m48, 1);
                    Call17B4B0_v10(self->mC8, 0);
                    Call17B4B0_v10(self->mCC, 0);
                } else {
                    if (*(u16 *)(set + 0x138) == 2) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                        Call17B4B0_v10(self->mC8, 0);
                        Call17B4B0_v10(self->mCC, 0);
                        Call17B4B0_v10(self->mD0, 0);
                        ((void (*)(void *, s32))fn_1_74C5F0)(self->m23EE8, 0);
                        Call17B4B0_v10(self->mEC, 0);
                        fn_1_235C4C(self->m23EE8, 0);
                        Call17B4B0_v10(self->m144, 0);
                    } else {
                        if (((u8 *)gAtBat[0])[0x375D8] == 1) {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                            }
                            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                        } else {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                            }
                            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                        }
                        Call17B4B0_v10(self->m48, 1);
                        if (gMatch[0x22] == 0) {
                            if (self->m158 != 0) {
                                fn_1_BA4C4(self->m158, 1);
                            }
                        }
                    }
                }
            }
            break;
        case 4:
            if (gMatch[0x1A0B0] == 0) {
                if (*(u16 *)(set + 0x138) == 0) {
                    if (((u8 *)gAtBat[0])[0x375D8] == 1) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    } else {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    }
                    for (i = 1; i < 8; i++) {
                        Call17B4B0_v10(self->mEB60[i], 0);
                    }
                    for (i = 1; i < 4; i++) {
                        Call17B4B0_v10(self->m1CCE0[i], 0);
                    }
                } else {
                    if (*(u16 *)(set + 0x138) == 1) {
                        Call17B4B0_v10((void *)PlateGroup_GetBatter(self->m1B10), 0);
                        for (i = 1; i < 8; i++) {
                            Call17B4B0_v10(self->mEB60[i], 0);
                        }
                        for (i = 1; i < 4; i++) {
                            Call17B4B0_v10(self->m1CCE0[i], 0);
                        }
                        if (((u8 *)gAtBat[0])[0x375D8] == 1) {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                            }
                        } else {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                            }
                        }
                        Call17B4B0_v10(self->m48, 1);
                        Call17B4B0_v10(self->mC8, 0);
                        Call17B4B0_v10(self->mCC, 0);
                    }
                }
            } else {
                if (((u8 *)gAtBat[0])[0x375D8] == 1) {
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                } else {
                    if (((u8 *)gAtBat[0])[0x375D8] == 8) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                        Call17B4B0_v10(self->m48, 1);
                        if (self->m158 != 0) {
                            fn_1_BA4C4(self->m158, 0);
                        }
                        Call17B4B0_v10(self->mC8, 0);
                        Call17B4B0_v10(self->mCC, 0);
                        Call17B4B0_v10(self->mD0, 0);
                        ((void (*)(void *, s32))fn_1_74C5F0)(self->m23EE8, 0);
                        fn_1_235C4C(self->m23EE8, 0);
                    } else {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    }
                }
                Call17B4B0_v10(self->m48, 1);
                if (self->m158 != 0) {
                    fn_1_BA4C4(self->m158, 1);
                }
            }
            break;
        default:
            switch (((u8 *)gAtBat[0])[0x375D8]) {
                case 0:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(self->m48, 1);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 1);
                    }
                    break;
                case 1:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(self->m48, 1);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 1);
                    }
                    break;
                case 2:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(self->m48, 1);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 0);
                    }
                    break;
                case 3:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(self->m48, 1);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 0);
                    }
                    break;
                case 8:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(self->m48, 1);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 0);
                    }
                    Call17B4B0_v10(self->mC8, 0);
                    Call17B4B0_v10(self->mCC, 0);
                    Call17B4B0_v10(self->mD0, 0);
                    ((void (*)(void *, s32))fn_1_74C5F0)(self->m23EE8, 0);
                    fn_1_235C4C(self->m23EE8, 0);
                    break;
                default:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(self->m48, 0);
                    if (self->m158 != 0) {
                        fn_1_BA4C4(self->m158, 0);
                    }
                    break;
            }
            break;
    }
    Call17B4B0_v10(self->mEB60[0], 0);
    Call17B4B0_v10(self->m1CCE0[0], 0);
}

#pragma pop
#pragma push
#define GAME_74D478 ((u8 *)gAtBat[0])
#define V10_74D478(p, v) Call17B4B0_v10(p, v)
/* Puts the ball and its shadow where they are: in the pitcher's hand, flying to the plate or hidden. */
void AtBatScene_PlaceBall(void *arg0) {
    extern s32 PlateGroup_GetCatcher();
    extern void *PlateGroup_GetPitcher(void *);
    extern s32 PitcherAnim_GetForm();
    extern s32 Node_IsVisible(void *);
    extern s32 PlateGroup_GetReleaseStage(void *);
    extern void Model_GetBonePosition(f32 *, void *, s32);
    extern void Math_ClearVec4(void *);
    extern void Pitcher_GetBallHandPos(void *, void *);
    extern void PlateGroup_NotifyCatcher(void *, s32);
    extern void Node3D_SetPosition(void *, void *);
    extern void Node3D_SetLocalMatrix(void *, void *);
    extern void Math_CopyQuat(void *, void *);
    extern void Math_DestroyQuat(void *, s32);
    extern void Math_CreateQuat(void *);
    extern void QuatObj_SetAxisAngle(void *, void *, f32);
    extern void QuatObj_GetMatrix(void *, void *);
    extern void QuatObj_Multiply(void *, void *, void *);
    extern void Mtx_Translate(void *, void *);
    extern void Mtx_ScaleColumns(void *, void *);
    extern void *Math_SetVec4(f32 *, f32, f32, f32);
    extern u8 Player_GetOwnPitchType(void *);
    extern s32 PitcherAnim_GetMotion();
    extern f32 Anim_GetControllerFrame();
    extern f32 PitcherAnim_GetReleaseFrame();
    extern s32 PlateGroup_GetPitcherAnim();
    extern void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
    extern void AtBatScene_ScaleModel(void *, void *, f32);
    extern const f32 gPitchSpins[][8];
    u8 *ball;
    u8 *self = (u8 *)arg0;
    f32 mtx[12] __attribute__((aligned(16)));
    f32 qa[8] __attribute__((aligned(16)));
    f32 qb[8] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));
    f32 v4[4] __attribute__((aligned(16)));
    f32 v5[4] __attribute__((aligned(16)));
    f32 v6[4] __attribute__((aligned(16)));
    f32 v7[4] __attribute__((aligned(16)));
    f32 now, limit;
    u32 kind;
    f32 x, y, z, w;
    ball = *(u8 **)(self + 0xC0);
    Math_ClearVec4(pos);
    if (gMatch[0x3B] == 3 || gMatch[0x3B] == 6 || gMatch[0x3B] == 7) {
        V10_74D478(ball, 0);
        V10_74D478(*(void **)(self + 0xC4), 0);
        return;
    }
    switch (GAME_74D478[0x37650]) {
    case 0:
        fn_1_749F8C(self + 0xA0, 0.0f, 0.0f, 0.0f, 0.0f);
        V10_74D478(ball, 0);
        AtBatScene_ScaleModel(self, ball, 0.56529f);
        break;
    case 1:
        if (PlateGroup_GetReleaseStage(self + 0x1B10) < 2) {
            now = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(self + 0x1B10));
            limit = PitcherAnim_GetReleaseFrame(self + 0x1B10);
            if (PitcherAnim_GetForm(PlateGroup_GetPitcherAnim(self + 0x1B10)) < 0x7F && PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(self + 0x1B10)) == 2
                && limit - 0.5f < now && now < limit + 0.5f) {
                Pitcher_GetBallHandPos(v1, PlateGroup_GetPitcher(self + 0x1B10));
                Math_CopyVec4_F118((s32)pos, v1);
            } else {
                Model_GetBonePosition(v2, PlateGroup_GetPitcher(self + 0x1B10), 0x12);
                Math_CopyVec4_F118((s32)pos, v2);
            }
            Node3D_SetPosition(ball, pos);
            V10_74D478(ball, 1);
        }
        break;
    case 4:
        V10_74D478(ball, 1);
        break;
    default:
        V10_74D478(ball, 0);
        break;
    case 2:
    case 3:
        break;
    }
    if (Match_IsPracticeMode() && *(u16 *)(gGameState + 0x138) == 2) {
        if (GAME_74D478[0x37650] == 0) {
            V10_74D478(ball, 0);
        } else {
            V10_74D478(ball, 1);
        }
    }
    if (GAME_74D478[0x3767A] & 2) {
        V10_74D478(ball, 1);
        GAME_74D478[0x37650] = 4;
        PlateGroup_NotifyCatcher(self + 0x1B10, 5);
        Model_GetBonePosition(v3, (void *)PlateGroup_GetCatcher(self + 0x1B10), 0x12);
        Math_CopyVec4_F118((s32)pos, v3);
        Node3D_SetPosition(ball, Math_SetVec4(v4, 0.5139f * *(f32 *)(GAME_74D478 + 0x375E8), 0.5139f * *(f32 *)(GAME_74D478 + 0x375EC), pos[2] - 0.5f));
    } else if (GAME_74D478[0x37650] == 4) {
        Model_GetBonePosition(v5, (void *)PlateGroup_GetCatcher(self + 0x1B10), 0x12);
        Math_CopyVec4_F118((s32)pos, v5);
        Node3D_SetPosition(ball, Math_SetVec4(v6, 0.5139f * *(f32 *)(GAME_74D478 + 0x375E8), 0.5139f * *(f32 *)(GAME_74D478 + 0x375EC), pos[2] - 0.5f));
    } else if (GAME_74D478[0x37650] >= 2) {
        AtBatScene_PlaceModel(self, ball, *(f32 *)(GAME_74D478 + 0x375E8), *(f32 *)(GAME_74D478 + 0x375EC), *(f32 *)(GAME_74D478 + 0x375F0));
    }
    if (!(GAME_74D478[0x3767A] & 2) && GAME_74D478[0x37650] >= 1 && GAME_74D478[0x37650] <= 3) {
        kind = GAME_74D478[0x37711];
        if (kind == 0x1C) {
            kind = Player_GetOwnPitchType(*(void **)(gMatch + 0x19FA0));
        }
        x = gPitchSpins[kind][4];
        y = gPitchSpins[kind][5];
        z = gPitchSpins[kind][6];
        w = gPitchSpins[kind][7];
        if (gMatch[0x19] != 0) {
            x *= -1.0f;
            w *= -1.0f;
        }
        Math_CreateQuat(qa);
        QuatObj_SetAxisAngle(qa, Math_SetVec4(v7, x, y, z), 2.0f * w);
        QuatObj_Multiply(qb, qa, self + 0xA0);
        Math_CopyQuat(self + 0xA0, qb);
        Math_DestroyQuat(qb, -1);
        QuatObj_GetMatrix(mtx, self + 0xA0);
        Mtx_Translate(mtx, ball + 0x40);
        Mtx_ScaleColumns(mtx, ball + 0x60);
        Node3D_SetLocalMatrix(ball, mtx);
        Node3D_SetChanged(ball, 0);
    }
    *(f32 *)(*(u8 **)(self + 0xC4) + 0x40) = *(f32 *)(ball + 0x40);
    *(f32 *)(*(u8 **)(self + 0xC4) + 0x48) = *(f32 *)(ball + 0x48);
    Node3D_SetChanged(*(void **)(self + 0xC4), 1);
    if (Node_IsVisible(ball)) {
        if (*(f32 *)(GAME_74D478 + 0x375EC) < -1.0f || GAME_74D478[0x37650] == 4 || GAME_74D478[0x37650] <= 1) {
            V10_74D478(*(void **)(self + 0xC4), 0);
        } else {
            V10_74D478(*(void **)(self + 0xC4), 1);
        }
    } else {
        V10_74D478(*(void **)(self + 0xC4), 0);
    }
}
#pragma pop




#pragma cplusplus on
/* Hides the ball and its shadow. */
extern "C" void AtBatScene_HideBall(u8 *arg0) {
    (*(VDelObj75CB **)(arg0 + 0xC0))->vf10(0);
    (*(VDelObj75CB **)(arg0 + 0xC4))->vf10(0);
}

/* Shows the mark of the bat for a bunt. */
extern "C" void AtBatScene_ShowBuntMark(u8 *arg0) {
    if (*((u8 *)gAtBat[0] + 0x375D8) == 2 || (gMatch[0x3D4] != 0 && gGameState[0xA] == 2)) {
        (*(VDelObj75CB **)(arg0 + 0xEC))->vf10(0);
    } else {
        (*(VDelObj75CB **)(arg0 + 0xEC))->vf10(1);
    }
}

/* Hides the mark of the bat for a bunt. */
extern "C" void AtBatScene_HideBuntMark(u8 *arg0) {
    (*(VDelObj75CB **)(arg0 + 0xEC))->vf10(0);
}

extern "C" f32 Math_GetAbsoluteFloat(f32);
/* Turns the mark of the bunt to the side the ball will go. */
extern "C" void AtBatScene_TiltBuntMark(void *arg0) {
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xEC) + 0x50) = 0.1f + Math_GetAbsoluteFloat(*(s16 *)((u8 *)gAtBat[0] + 0x37684) / 400.0f);
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xEC) + 0x54) = 3.1415927f * (-1.2f * *(s16 *)((u8 *)gAtBat[0] + 0x37684)) / 180.0f;
    Node3D_SetChanged(*(void **)((u8 *)arg0 + 0xEC), 1);
}

#pragma cplusplus reset

/* Keeps which colour the batter's cursor has: 0 when the ball was not met well. */
void Bat_NoteCursorColor(u8 arg0) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        *(u8 *)((u8 *)AtBatScene_Get() + 0x3E) = arg0;
    }
}

#pragma dont_inline on
/* Puts the model of the batter on his side of the plate. */
void AtBatScene_PlaceBatter(void *arg0) {
    void *PlateGroup_GetBatter();
    void *Model_GetPosition(void *);
    void Math_CopyPoint(void *, void *);
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void Model_SetPosition(void *, void *);
    void PlateBatterModel_PlaceBat(void *);
    f32 b[3] __attribute__((aligned(16)));
    f32 a[3] __attribute__((aligned(16)));
    f32 f = *(f32 *)((u8 *)gAtBat[0] + 0x37674);
    u8 flag = gMatch[0x18];
    if ((flag != 0 && f < 0.0f) || (flag == 0 && f > 0.0f)) {
        f *= -1.0f;
    }
    Math_CopyPoint(b, Model_GetPosition(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10)));
    Model_SetPosition(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10), Math_SetVec4(a, 0.5139f * f, 0.0f, 1.0f));
    PlateBatterModel_PlaceBat(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10));
}
#pragma dont_inline reset

/* Puts the batter in his place and shows him with his cursor. */
void AtBatScene_ShowBatter(void *arg0) {
    void AtBatScene_PlaceBatter();
    void *PlateGroup_GetBatter();
    s32 Practice_IsFielding();
    void Bat_ShowCursor();
    AtBatScene_PlaceBatter(arg0);
    Call17B4B0_v10(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10), 1);
    if (*(u8 *)((u8 *)gAtBat[0] + 0x375D8) != 2 && Practice_IsFielding() == 0) {
        Bat_ShowCursor(arg0);
    }
}

/* Hides the batter and his cursor. */
void AtBatScene_HideBatter(void *arg0) {
    void *PlateGroup_GetBatter();
    void Bat_HideCursor();
    Call17B4B0_v10(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10), 0);
    Bat_HideCursor(arg0);
}

/* Gives the batter's model his look and his starting place. */
void Batter_ResetModel(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void PlateGroup_PlaceBatter();
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_PlaceBatter();
}

#pragma use_lmw_stmw on
/* Gives the eight fielders their players: uniform, look, glove and throwing hand. */
void AtBatScene_DressFielders(void *arg0) {
    extern void *Look_GetGloveModel(void *);
    extern void Model_SetGloveColor(void *, void *);
    extern u8 Player_GetThrowingHand(void *);
    extern void Model_SetSide(void *, s32);
    extern void *fn_1_B9BD0(void *);
    extern void Anim_SetMirrored(void *, int);
    struct G74DE74 { u8 pad[0x19FA0]; void *e[9][6]; };
    u8 *obj = (u8 *)arg0 + 0xEB60;
    void *item;
    s32 i;

    for (i = 0; i < 8; i++, obj += 0x1C30) {
        void **row = ((struct G74DE74 *)gMatch)->e[i];
        item = row[6];
        if (item == NULL)
            break;
        Look_DressForMatch(obj, item, *(s32 *)(gMatch + 0x19EF4));
        Model_SetGloveColor(obj, Look_GetGloveModel(item));
        if (Player_GetThrowingHand(item) == 0) {
            Model_SetSide(obj, 0);
            Anim_SetMirrored(fn_1_B9BD0(obj), 0);
        } else {
            Model_SetSide(obj, 1);
            Anim_SetMirrored(fn_1_B9BD0(obj), 1);
        }
    }
}

/* never called: only its constants are left in the file */
static void Unused_74DF50(f32 *v) {
    v[0] = 12.6483755f;
    v[1] = 54.0f;
    v[2] = 3.5690145f;
    v[3] = 90.0f;
    v[4] = 8.330985f;
}
/* never called: only its constants are left in the file */
static void Unused_74DF50_r74DF50(f32 *v) {
    v[0] = 12.6483755f;
    v[1] = 54.0f;
    v[2] = 3.5690145f;
    v[3] = 90.0f;
    v[4] = 8.330985f;
}
/* Puts the models of the runners on base where they are and moves them. */
void AtBatScene_UpdateRunners(void *arg0) {
    extern void AtBatScene_UpdateRunnerMotion(void *, u8);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 off;
    u8 *obj = (u8 *)arg0 + 0x96D0;
    s32 i;

    for (i = 0, off = 0; i < 3; i++, off += 0x28, obj += 0x1C30) {
        u8 *slot = (u8 *)gAtBat[0] + off;
        if (slot[0x37B90]) {
            f32 t;
            Model_SetPosition(obj, Math_SetVec4(a, 10.26739f * *(f32 *)(slot + 0x37B9C), 10.26739f * *(f32 *)(slot + 0x37BA4), 10.26739f * *(f32 *)(slot + 0x37BA0)));
            t = *(u16 *)((u8 *)gAtBat[0] + off + 0x37B98);
            if (t > 180.0f) {
                t -= 360.0f;
            }
            Model_SetRotation(obj, Math_SetVec4(b, 0.0f, 3.1415927f * t / 180.0f, 0.0f));
            AtBatScene_UpdateRunnerMotion(arg0, i);
            Anim_UpdateBlend(fn_1_B9BD0(obj), 1);
        }
    }
}

/* Shows the panel of the runner on second, seen when the camera is behind the batter, and the runners' boxes. */
void AtBatScene_RefreshSecondRunner(void *self) {
    extern void RunnerBoxes_Refresh(void *);
    u8 *arg0 = (u8 *)self;

    if (M2C_FIELD(arg0, void **, 0x144)) {
        if (((u8 *)gAtBat[0])[0x375D8] != 2 && ((u8 *)gAtBat[0])[0x375D8] != 1 && !Practice_IsFielding() &&
            ((u8 *)gAtBat[0])[0x37BB8] && M2C_FIELD(arg0, void **, 0x144)) {
            Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 1);
            if (gMatch[0x18]) {
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x144), 158.0f, 128.0f);
            } else {
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(M2C_FIELD(arg0, void **, 0x144), 172.0f, 126.0f);
            }
            CallWidget_v44(M2C_FIELD(arg0, void **, 0x144), *(void **)(gMatch + 0x19F70));
        } else {
            Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 0);
        }
    }
    if (M2C_FIELD(arg0, void **, 0x158)) {
        RunnerBoxes_Refresh(M2C_FIELD(arg0, void **, 0x158));
    }
}

#pragma use_lmw_stmw reset

void AtBatScene_RefreshSecondRunner(void *);
/* Refreshes the panels of the runners on base, if there is a scene. */
void Hud_RefreshRunnerPanels(void *arg0)
{
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshSecondRunner(AtBatScene_Get());
    }
}

/* never called: only its constants are left in the file */
static void Unused_74E250(f32 *v) {
    v[0] = -5.25f;
    v[1] = -6.276739f;
    v[2] = 5.25f;
    v[3] = 6.276739f;
    v[4] = 4.3173904f;
    v[5] = 3.2906513f;
    v[6] = 16.21739f;
    v[7] = 17.24413f;
}
/* Slides the camera behind the batter to its place for the side he bats from; tells when it is there. */
s32 AtBatScene_SlideCamera(void *self)
{
  extern void *Ballpark_GetStadium(void);
  extern void Stadium_AimVideoBoard(void *, s32);
  extern f32 fn_1_18A9D0(f32);
  extern void Camera_SetChanged(void *, s32);
  u8 *arg0 = (u8 *) self;
  s32 ret;
  f32 *entry;
  u8 *obj;
  f32 x;
  f32 z;
  f32 dx;
  f32 dz;
  f32 limit;
  if (((u8 *) gAtBat[0])[0x375D8] == 1)
  {
    return 1;
  }
  if (*((s32 *) (arg0 + 0x78)))
  {
    return 1;
  }
  if (Stadium_Get())
  {
    Stadium_AimVideoBoard(((void *(*)(void *)) ((u32) Ballpark_GetStadium))(Stadium_Get()), ((s8 *) gGameState)[0x155]);
  }
  entry = lbl_1_data_168460_t[((s8 *) gGameState)[0x155]];
  obj = *((u8 **) (arg0 + 0x170));
  x = entry[0];
  z = entry[3];
  if (gMatch[0x18])
  {
    x = -x;
    z = -z;
  }
  dx = 0.4f * x / 8.0f;
  dz = 0.4f * z / 8.0f;
  limit = fn_1_18A9D0(z);
  if (fn_1_18A9D0((*((f32 *) (obj + 0x60))) + dz) > limit)
  {
    *((f32 *) (obj + 0x40)) = x;
    *((f32 *) (obj + 0x60)) = z;
    Camera_SetChanged(obj, 1);
    ((u8 *) gAtBat[0])[0x375CE] = 1;
    ret = 1;
  }
  else
  {
    *((f32 *) (obj + 0x40)) += dx;
    *((f32 *) (obj + 0x60)) += dz;
    Camera_SetChanged(obj, 1);
    ret = 0;
  }
  *((f32 *) (((s32 *) gAtBat)[0] + 0x375DC)) = (*((f32 *) (((s32 *) gAtBat)[0] + 0x375E0)) = 0.0f);
  return ret;
}
#pragma fp_contract off
/* Turns the camera of the at-bat after the ball just hit. */
void AtBatScene_FollowHit(u8 *arg0) {
    extern s32 Batter_GetMotionState(void);
    extern f32 Math_GetAbsoluteFloat(f32);
    extern void Camera_SetChanged(void *, s32);
    extern void AtBatScene_UseCamera(u8 *);
    f32 ballX, speed;
    f32 eyeX, eyeY, eyeZ, x, y, z, ballY, limit;
    f32 to;
    u8 *cam;
    if (((u8 *)gAtBat[0])[0x375D8] == 5) {
        return;
    }
    if (Batter_GetMotionState() == 7) {
        limit = 150.0f;
    } else {
        limit = 30.0f;
    }
    cam = *(u8 **)(arg0 + 0x170);
    ballX = 0.5139f * *(f32 *)((u8 *)gAtBat[0] + 0x375E8);
    speed = 0.5139f * *(f32 *)((u8 *)gAtBat[0] + 0x375F4);
    ballY = 0.5139f * *(f32 *)((u8 *)gAtBat[0] + 0x375EC);
    eyeX = *(f32 *)(cam + 0x40);
    eyeY = *(f32 *)(cam + 0x44);
    eyeZ = *(f32 *)(cam + 0x48);
    x = *(f32 *)(cam + 0x60);
    y = *(f32 *)(cam + 0x64);
    z = *(f32 *)(cam + 0x68);
    if (1.0277658f < ballX) {
        *(f32 *)((u8 *)gAtBat[0] + 0x375DC) = 0.9f * speed + 0.01f * (ballX - x);
        x += *(f32 *)((u8 *)gAtBat[0] + 0x375DC) * ((limit - Math_GetAbsoluteFloat(x)) / limit);
    } else if (-1.0277658f > ballX) {
        *(f32 *)((u8 *)gAtBat[0] + 0x375DC) = 0.9f * speed + 0.01f * (ballX - x);
        x += *(f32 *)((u8 *)gAtBat[0] + 0x375DC) * ((limit - Math_GetAbsoluteFloat(x)) / limit);
    }
    if (x > limit) {
        x = limit;
    }
    if (x < -1.0f * limit) {
        x = -1.0f * limit;
    }
    to = 105.52824f + ballY;
    if (y > to) {
        if (y - 1.0277658f > to) {
            y -= 1.0277658f;
        } else {
            y = to;
        }
    } else {
        to = ballY / 2.0f;
        if (y < to) {
            if (1.0277658f + y < to) {
                y += 1.0277658f;
            } else {
                y = to;
            }
        }
    }
    if (y > 200.50365f) {
        y = 200.50365f;
    }
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x40) = eyeX;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x44) = eyeY;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x48) = eyeZ;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x60) = x;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x64) = y;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x68) = z;
    Camera_SetChanged(*(void **)(arg0 + 0x170), 1);
    AtBatScene_UseCamera(arg0);
}
#pragma fp_contract reset


#pragma dont_inline on
/* Puts the camera of the at-bat back in the view chosen. */
void AtBatScene_ResetCamera(void *arg0) {
    extern void AtBatScene_SetView(void *, s32);
    AtBatScene_SetView(arg0, *((u8 *)gAtBat[0] + 0x375D8));
    *(f32 *)(((s32 *)gAtBat)[0] + 0x375DC) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375E0) = 0.0f;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Makes the match be seen through the camera of the at-bat. */
void AtBatScene_UseCamera(u8 *arg0) {
    extern void CameraDirector_UseCamera(void *, s32);
    CameraDirector_UseCamera(Stadium_Get(), *(s32 *)(arg0 + 0x170));
}

#pragma dont_inline reset
/* Slides the camera to the batter's side before he comes up; tells when it is done. */
s32 AtBat_SlideCamera(void) {
    void *AtBatScene_Get(void);
    s32 AtBatScene_SlideCamera(void *);
    if (*((u8 *)gAtBat[0] + 0x375D8) != 0) {
        return 1;
    }
    if (AtBatScene_Get() != 0) {
        return AtBatScene_SlideCamera(AtBatScene_Get());
    }
    return 0;
}

/* Puts the camera behind the batter back in its place, if that is the view. */
void AtBat_ResetCamera(void) {
    void *AtBatScene_Get(void);
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ResetCamera(AtBatScene_Get());
    }
}

/* Puts a model of the at-bat in a place given in the units of the pitch. */
void AtBatScene_PlaceModel(void *arg0, void *arg1, f32 a, f32 b, f32 c) {
    extern void Node3D_SetChanged(void *, s32);
    f32 *p = (f32 *)arg1;
    p[0x40 / 4] = 0.5139f * a;
    p[0x44 / 4] = 0.5139f * b;
    p[0x48 / 4] = 0.5139f * c;
    Node3D_SetChanged(arg1, 1);
}

/* Puts a model of the at-bat at a point given in the units of the pitch. */
void AtBatScene_PlaceModelAt(void *arg0, void *arg1, f32 *v) {
    extern void Node3D_SetChanged(void *, s32);
    f32 *p = (f32 *)arg1;
    f32 x = 0.5139f * v[0];
    f32 y = 0.5139f * v[1];
    f32 z = 0.5139f * v[2];
    p[0x40 / 4] = x;
    p[0x44 / 4] = y;
    p[0x48 / 4] = z;
    Node3D_SetChanged(arg1, 1);
}
/* never called: only its constants are left in the file */
static f32 WrapAngle_74E864(f32 a) {
    if (a > 3.1415927f) {
        a -= 6.2831855f;
    }
    if (a < -3.1415927f) {
        a += 6.2831855f;
    }
    return a;
}
/* Makes the camera and the layers of the scene of the at-bat. */
s32 AtBatScene_Init(void *arg0) {
    extern void UniformPaintNode_Init(void *, void *, s32);
    extern void UniformPaintNode_SetPainter(void *, void *);
    extern void UniformCanvas_Init(void *);
    extern void ModelSet_Init(void *, void *, s32);
    extern void *MatchLoad_GetLayer(void *, s32);
    extern void Camera_SetLookAt(void *, void *, void *, void *);
    extern void Camera_SetWideAspect(void *);
    extern void Camera_SetFov(void *, f32);
    extern void Ballpark_SetVideoBoardParent(void *, s32);
    extern void AtBatScene_SetView(void *, s32);
    extern f32 lbl_1_data_1684B8;
    extern f32 lbl_1_data_1684BC;
    u8 *self = (u8 *)arg0;
    f32 eye[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    void *p;
    UniformCanvas_Init(self + 0x9430);
    p = Memory_New(0x100);
    if (p) {
        p = Scene_Init(p);
    }
    *(void **)(self + 0x16C) = p;
    Screen_AttachNode(*(void **)(self + 0x16C), MatchLoad_GetLayer((void *)MatchLoad_Get(), 3));
    p = Memory_New(0x2C0);
    if (p) {
        p = Camera_Create(p);
    }
    *(void **)(self + 0x170) = p;
    Screen_AttachNode(p, *(void **)(self + 0x16C));
    Camera_SetLookAt(*(void **)(self + 0x170), Math_SetVec4(eye, 0.0f, 1.90204f, 7.76419f), Math_SetVec4(at, 0.0f, -2.04096f, -28.11199f), Math_SetVec4(up, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(*(void **)(self + 0x170), 3.1415927f * (*(f32 *)(self + 0x6C) / 180.0f));
    Camera_SetFarPlane(*(void **)(self + 0x170), lbl_1_data_1684B8);
    Camera_SetNearPlane(*(void **)(self + 0x170), lbl_1_data_1684BC);
    Camera_SetClearsDepth(*(void **)(self + 0x170), 0);
    Camera_SetWideAspect(*(void **)(self + 0x170));
    if (((u8 *)gAtBat[0])[0x375D8] == 8) {
        ((u8 *)gAtBat[0])[0x375D8] = 0;
    }
    AtBatScene_SetView(self, ((u8 *)gAtBat[0])[0x375D8]);
    UniformPaintNode_Init(self + 0x9630, *(void **)(self + 0x16C), 0);
    UniformPaintNode_SetPainter(self + 0x9630, self + 0x9430);
    Screen_AttachNode(self + 0x23E20, *(void **)(self + 0x16C));
    Screen_AttachNode(self + 0x23DE0, *(void **)(self + 0x16C));
    Screen_AttachNode(self + 0x23DA0, *(void **)(self + 0x16C));
    ((void (*)(void *, void *))Ballpark_SetVideoBoardParent)(Stadium_Get(), *(void **)(self + 0x16C));
    Screen_AttachNode(self + 0x23E60, *(void **)(self + 0x16C));
    Screen_AttachNode(self + 0x23EA0, MatchLoad_GetLayer((void *)MatchLoad_Get(), 4));
    UniformPaintNode_Init(self + 0x9680, MatchLoad_GetLayer((void *)MatchLoad_Get(), 4), 1);
    UniformPaintNode_SetPainter(self + 0x9680, self + 0x9430);
    ModelSet_Init(self + 0x180, self + 0x23DA0, (s32)(self + 0x9430));
    return 1;
}


/* Asks for the scene of the at-bat to be removed. */
void AtBatScene_Close(void *arg0) {
    extern void Ballpark_SetVideoBoardParent(void *, s32);
    extern void fn_800224D4(void *, s32);
    if (Stadium_Get() != 0) {
        Ballpark_SetVideoBoardParent(Stadium_Get(), 0);
    }
    fn_800224D4(arg0, 1);
}

extern void Node3D_SetChanged(void *, s32);
/* Gives a model of the at-bat a size. */
void AtBatScene_ScaleModel(void *arg0, void *arg1, f32 a) {
    f32 *p = (f32 *)arg1;
    p[0x68 / 4] = a;
    p[0x64 / 4] = a;
    p[0x60 / 4] = a;
    Node3D_SetChanged(arg1, 1);
}
#pragma ppc_iro_level 0
#define STEPS (((u8 *)gAtBat[0] + 0x30000 + index * 0x28)[0x7BB4])
#define WAIT (((u8 *)gAtBat[0] + 0x30000 + index * 0x28)[0x7BB5])
#define AT(o) ((u8 *)gAtBat[0] + 0x30000 + (o))
#define WAITO (((u8 *)gAtBat[0] + 0x30000 + offset)[0x7BB5])
/* Carries on the movement of a runner on base: his lead, his waiting and his gestures. */
void AtBatScene_UpdateRunnerMotion(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Anim_IsAtEnd(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern void Anim_Advance(void *, s32, s32, s32, f32);
    extern void AtBatScene_StartRunnerGesture(u8 *, s32);
    u8 *model = (u8 *)arg0 + 0x10000 + index * 0x1C30 - 0x6930;
    s32 offset;
    s32 offA, offB;
    u32 motion = FieldModel_GetMotion(model, 0, 2);
    if (((u8 *)gAtBat[0])[0x37568] == 0x17) {
        return;
    }
    switch ((s32)motion) {
        case 0x170:
        case 0x171:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
        case 0x28F:
            offA = index * 0x28;
            AT(offA)[0x7BB4] = 1;
            AT(offA)[0x7BB5] = 0;
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x290, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.2f);
            }
            break;
        case 0x290:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x295, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 0.8f);
            }
            break;
        case 0x291:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                STEPS++;
                if (STEPS >= 3) {
                    FieldModel_StartMotion(model, 0x295, 0, 2);
                } else {
                    FieldModel_StartMotion(model, 0x291, 0, 2);
                }
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 2.5f);
            }
            break;
        case 0x295:
            offset = index * 0x28;
            if (WAITO > index * 0x17 + 0x78) {
                if (((u8 *)gAtBat[0])[0x37650] < 1) {
                    if (Rand_Range(1) == 0) {
                        AtBatScene_StartRunnerGesture((u8 *)arg0, index);
                    } else {
                        WAITO = 0;
                    }
                }
            } else {
                WAITO++;
            }
            break;
        case 0x292:
            offB = index * 0x28;
            AT(offB)[0x7BB4] = 0;
            AT(offB)[0x7BB5] = 0;
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x294, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.8f);
            }
            break;
        case 0x293:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x294, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.8f);
            }
            break;
        case 0x294:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x291, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.5f);
            }
            break;
        case 0x29A:
        case 0x2A7:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
        case 0x28A:
        case 0x296:
        case 0x297:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
                if (gMatch[0x22] == 0) {
                    if ((u32)motion == 0x296) {
                        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 0.5f);
                    } else {
                        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
                    }
                }
                if (((u8 *)gAtBat[0])[0x37650] >= 1) {
                    WAIT = 0;
                    FieldModel_StartMotion(model, 0x295, 0, 2);
                }
            } else {
                WAIT = 0;
                FieldModel_StartMotion(model, 0x295, 0, 2);
            }
            break;
        default:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
    }
}

#undef AT
#undef STEPS
#undef WAIT
#undef WAITO
#pragma ppc_iro_level reset


/* Makes a runner on base run. */
void AtBatScene_StartRunnerRun(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x171) {
        FieldModel_StartMotion(p, 0x171, 0, 2);
    }
}

/* Makes a runner on base stand still. */
void AtBatScene_StartRunnerStand(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x13) {
        FieldModel_StartMotion(p, 0x13, 0, 2);
    }
}

/* Makes a runner go back towards his base. */
void AtBatScene_StartRunnerBack(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x29A) {
        FieldModel_StartMotion(p, 0x29A, 0, 2);
    }
}

/* Puts a runner on base in his ready pose, with his lead taken. */
void AtBatScene_StartRunnerReady(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x295) {
        FieldModel_StartMotion(p, 0x295, 0, 2);
    }
}

/* Makes a runner take his lead, in a livelier way if he is fast or likes to steal. */
void AtBatScene_StartRunnerLead(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    u32 anim = FieldModel_GetMotion(p, 0, 2);
    if (anim == 0x292 || anim == 0x28F) {
        return;
    }
    if (Player_GetRunSpeed(*(void **)(gMatch + 0x20000 + (arg1 + 1) * 0x18 - 0x60C0)) >= 12 ||
        Player_GetStealTacticTrait(*(void **)(gMatch + 0x20000 + (arg1 + 1) * 0x18 - 0x60C0)) == 1) {
        FieldModel_StartMotion(p, 0x292, 0, 2);
    } else {
        FieldModel_StartMotion(p, 0x28F, 0, 2);
    }
}

/* Makes a waiting runner on base do some gesture. */
void AtBatScene_StartRunnerGesture(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
    u32 r = FieldModel_GetMotion(p, 0, 2);
    if (r == 0x28A || r - 0x296 <= 1) {
        return;
    }
    {
        s32 v = Rand_Range(3);
        if (v == 0) {
            FieldModel_StartMotion(p, 0x28A, 0, 2);
        } else if (v == 1) {
            FieldModel_StartMotion(p, 0x297, 0, 2);
        } else {
            FieldModel_StartMotion(p, 0x296, 0, 2);
        }
    }
}

#pragma dont_inline on
/* Gives a runner on base the movement asked for before the pitch. */
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1) {
    extern void AtBatScene_StartRunnerLead(u8 *, s32);
    if (AtBatScene_Get() != 0) {
        switch (arg1) {
        case 1:
            AtBatScene_StartRunnerStand(AtBatScene_Get(), arg0);
            break;
        case 3:
            AtBatScene_StartRunnerRun(AtBatScene_Get(), arg0);
            break;
        case 4:
            AtBatScene_StartRunnerLead(AtBatScene_Get(), arg0);
            break;
        case 5:
            AtBatScene_StartRunnerBack(AtBatScene_Get(), arg0);
            break;
        case 6:
            AtBatScene_StartRunnerReady(AtBatScene_Get(), arg0);
            break;
        }
    }
}
#pragma dont_inline reset
/* Puts the model of a fielder where he stands and moves it. */
void AtBatScene_UpdateFielder(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Anim_IsAtEnd(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern void Anim_Advance(void *, s32, s32, s32, f32);
    f32 rot[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    u8 *model;
    u32 motion;
    f32 angle;
    s32 offset;
    if (Match_IsHomeRunMode() != 0) {
        Call17B4B0_v10((u8 *)arg0 + 0x10000 + index * 0x1C30 - 0x14A0, 0);
        return;
    }
    model = (u8 *)(index * 0x1C30 + (s32)arg0 + 0xEB60);
    motion = FieldModel_GetMotion(model, 0, 2);
    if (motion - 0x1AB <= 1 || motion == 0x1AE) {
        if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
            Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
        }
    } else if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
        Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
    } else {
        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
    }
    Anim_UpdateBlend(fn_1_B9BD0(model), 0);
    offset = (index + 1) * 0x24;
    angle = *(u16 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79C2);
    if (angle > 180.0f) {
        angle -= 360.0f;
    }
    Model_SetRotation(model, Math_SetVec4(rot, 0.0f, 3.1415927f * angle / 180.0f, 0.0f));
    Model_SetPosition(model, Math_SetVec4(pos, 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79C8), 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79D0), 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79CC)));
}


/* Gives a fielder's model a movement. */
void AtBatScene_SetFielderMotion(void *arg0, s32 arg1, s32 arg2) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 i = arg1 - 1;
    if (i <= 7) {
        void *p = (u8 *)arg0 + 0xEB60 + i * 0x1C30;
        u32 r = FieldModel_GetMotion(p, 0, 2);
        if (r != arg2) {
            FieldModel_StartMotion(p, arg2, 0, 2);
        }
    }
}

/* Gives an umpire's model a movement. */
void AtBatScene_SetUmpireMotion(void *arg0, u32 arg1, s32 arg2) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    if (arg1 < 4) {
        void *p = (u8 *)arg0 + 0x1CCE0 + arg1 * 0x1C30;
        u32 r = FieldModel_GetMotion(p, 0, 2);
        if (r != arg2) {
            FieldModel_StartMotion(p, arg2, 0, 2);
        }
    }
}

/* Tells whether the movement of a fielder's model has ended. */
u8 AtBatScene_IsFielderMotionDone(void *arg0, s32 arg1) {
    s32 Anim_IsAtEnd(void *, s32, s32);
    u8 r = 0;
    u8 i = arg1 - 1;
    if (i > 7) {
        return 0;
    }
    if (Anim_IsAtEnd(fn_1_B9BD0((u8 *)arg0 + 0xEB60 + i * 0x1C30), 0, 2)) {
        r = 1;
    }
    return r;
}

void AtBatScene_SetFielderMotion(void *, s32, s32);
#pragma dont_inline on
/* Gives a fielder a movement while the ball is not in play. */
void Fielder_PlayMotionBeforePitch(s32 arg0, s32 arg1) {
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        AtBatScene_SetFielderMotion(AtBatScene_Get(), arg0, arg1);
    }
}

/* Tells whether a fielder has ended his movement while the ball is not in play. */
u8 Fielder_IsMotionDoneBeforePitch(s32 arg0) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return AtBatScene_IsFielderMotionDone(AtBatScene_Get(), arg0);
}
/* Puts the model of an umpire in his place, facing the plate, and moves it. */
void AtBatScene_UpdateUmpire(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Anim_IsAtEnd(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern void Anim_Advance(void *, s32, s32, s32, f32);
    extern f32 Math_Atan2(f32, f32);
    extern void *gField;
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    u8 *slot;
    s32 offset = index * 0x24;
    u8 *game;
    u8 *model = (u8 *)(index * 0x1C30 + (s32)arg0 + 0x1CCE0);
    f32 angle;
    u32 motion;
    Model_SetPosition(model, Math_SetVec4(pos, 10.26739f * *(f32 *)((((u8 *)gAtBat[0]) + 0x30000 + offset) + 0x7B0C), 10.26739f * *(f32 *)((((u8 *)gAtBat[0]) + 0x30000 + offset) + 0x7B14), 10.26739f * *(f32 *)((((u8 *)gAtBat[0]) + 0x30000 + offset) + 0x7B10)));
    game = ((u8 *)gAtBat[0]);
    slot = game + 0x30000 + offset;
    angle = Math_Atan2(10.26739f * (-1.0f * *(f32 *)(slot + 0x7B10)), 10.26739f * *(f32 *)(slot + 0x7B0C)) - 1.5707964f;
    if (game[0x375D8] == 8) {
        angle = Math_Atan2(10.26739f * (*(f32 *)((u8 *)gField + 0x3210) - *(f32 *)(slot + 0x7B0C)), 10.26739f * (*(f32 *)((u8 *)gField + 0x3214) - *(f32 *)(slot + 0x7B10)));
    }
    Model_SetRotation(model, Math_SetVec4(rot, 0.0f, angle, 0.0f));
    motion = FieldModel_GetMotion(model, 0, 2);
    if (motion - 0x2D4 <= 4 || motion - 0x2CC <= 1) {
        if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
            Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
        }
    } else if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
        Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
    } else {
        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
    }
    Anim_UpdateBlend(fn_1_B9BD0(model), 0);
}


/* Hides the word of the call: strike, ball and the rest. */
void AtBatScene_HideCall(void *arg0) {
    void CallText_Show(void *, s32);
    CallText_Show(*(void **)((u8 *)arg0 + 0x108), 0);
}

/* Shows the word of a call. */
void AtBatScene_ShowCall(void *arg0, s32 arg1) {
    extern s32 Match_IsPracticeMode(void);
    extern void CallText_Show(void *, s32);
    extern void CallText_SetCall(void *, s32);
    if (((u8 *)gAtBat[0] + 0x30000)[0x75D8] == 2 || (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) == 3)) {
        return;
    }
    CallText_Show(*(void **)((u8 *)arg0 + 0x108), 1);
    CallText_SetCall(*(void **)((u8 *)arg0 + 0x108), arg1);
}

#pragma dont_inline reset

/* Shows on the screen the call that was made: strike, ball, out and others. */
void Hud_ShowCall(s32 arg0) {
    extern void *AtBatScene_Get(void);
    extern void AtBatScene_ShowCall(void *, s32);
    if (AtBatScene_Get() != 0) {
        AtBatScene_ShowCall(AtBatScene_Get(), arg0);
    }
}

/* Refreshes the scoreboard of the at-bat: teams, inning, count, outs, runs and bases. */
void AtBatScene_RefreshScoreboard(void *arg0) {
    extern s32 Scoreboard_SetState(s32, u8 *, u8 *, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
    if (*(s32 *)((u8 *)arg0 + 0x11C) != 0) {
        Scoreboard_SetState(*(s32 *)((u8 *)arg0 + 0x11C),
                   *(u8 **)(gMatch + 0x19EF8),
                   *(u8 **)(gMatch + 0x19EFC),
                   gMatch[0], gMatch[2], gMatch[4],
                   gMatch[0x12], gMatch[0x14],
                   gMatch[0x1A], gMatch[0x1B], gMatch[0x1C],
                   (*(u8 **)(gMatch + 0x19EF8))[0x803],
                   (*(u8 **)(gMatch + 0x19EFC))[0x803],
                   ((u8 *)gAtBat[0])[0x37B90], ((u8 *)gAtBat[0])[0x37BB8],
                   ((u8 *)gAtBat[0])[0x37BE0], ((u8 *)gAtBat[0])[0x375D8]);
    }
}

extern void ShiftPanel_SetVisible(s32, s32);
extern void ShiftPanel_RefreshNames(s32);
extern void ShiftPanel_UpdateHelp(s32);
/* Hides the scoreboard of the at-bat. */
void AtBatScene_HideScoreboard(void *arg0) {
    extern void Scoreboard_SetVisible(s32, s32);
    if (*(s32 *)((u8 *)arg0 + 0x11C) != 0) {
        Scoreboard_SetVisible(*(s32 *)((u8 *)arg0 + 0x11C), 0);
    }
}


/* Refreshes the panel with the formation of the fielders. */
void AtBatScene_RefreshFormation(u8 *arg0) {
    s32 p = *(s32 *)(arg0 + 0x128);
    if (p != 0) {
        ShiftPanel_SetVisible(p, 1);
        ShiftPanel_RefreshNames(*(s32 *)(arg0 + 0x128));
        ShiftPanel_UpdateHelp(*(s32 *)(arg0 + 0x128));
    }
}

/* Moves the panel of the batter for one frame. */
void AtBatScene_UpdateBatterPanel(void *arg0)
{
    void *p = *(void **)((char *)arg0 + 0x120);
    if (p != 0) {
        BatterPanel_UpdateSwingSign(p);
    } else {
        return;
    }
}
#pragma dont_inline on
extern void HomeRunPanel_Refresh(void *);
/* Refreshes the panel of Home Run mode: distance, home runs and pitches left. */
void AtBatScene_RefreshHomeRunPanel(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x12C);
    if (p != 0) {
        HomeRunPanel_Refresh(p);
    }
}
#pragma dont_inline reset



void AtBatScene_RefreshHomeRunPanel(void *);

/* Refreshes the panel of Home Run mode, if there is a scene. */
void Hud_RefreshHomeRunPanel(void)
{
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshHomeRunPanel(AtBatScene_Get());
    }
}

/* Places the scoreboard as the view asks and shows the wind. */
void AtBatScene_UpdateScoreboardView(void *arg0) {
    extern void Scoreboard_UpdateView(void *, u8);
    void *p = M2C_FIELD(arg0, void **, 0x11C);
    void *o;
    if (p != NULL) {
        Scoreboard_UpdateView(p, *((u8 *)gAtBat[0] + 0x375D8));
    }
    o = M2C_FIELD(arg0, void **, 0x13C);
    if (o != NULL) {
        Call17B4B0_v10(o, 1);
    }
}

/* Shows the panels of the runners on base again. */
void AtBatScene_ShowRunnerPanels(void *arg0) {
    extern void RunnerBoxes_ShowNames(void *);
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    u8 v = p[0x75D8];
    void *o;
    void *q;
    if (v != 2) {
        if (v != 1 && p[0x7BB8] != 0) {
            o = M2C_FIELD(arg0, void **, 0x144);
            if (o != NULL) {
                Call17B4B0_v10(o, 1);
            }
        }
        q = M2C_FIELD(arg0, void **, 0x158);
        if (q != NULL) {
            RunnerBoxes_ShowNames(q);
        }
    }
}

/* Hides the panels of the runners on base. */
void AtBatScene_HideRunnerPanels(void *arg0) {
    extern void RunnerBoxes_HideNames(void *);
    void *o = M2C_FIELD(arg0, void **, 0x144);
    void *q;
    if (o != NULL) {
        Call17B4B0_v10(o, 0);
    }
    q = M2C_FIELD(arg0, void **, 0x158);
    if (q != NULL) {
        RunnerBoxes_HideNames(q);
    }
}

/* Hides the panel of the runner on second after two seconds, or when he runs. */
void AtBatScene_UpdateSecondRunnerPanel(void *arg0) {
    void *o = M2C_FIELD(arg0, void **, 0x144);
    if (o != NULL) {
        u8 *p = (u8 *)gAtBat[0] + 0x30000;
        u8 v = p[0x777A];
        if (v == 0) {
            Call17B4B0_v10(o, 0);
        } else if (v != 0xFF) {
            p[0x777A] = v - 1;
        }
        p = (u8 *)gAtBat[0] + 0x30000;
        if (p[0x7BB9] == 2 && p[0x777A] <= 10) {
            Call17B4B0_v10(M2C_FIELD(arg0, void **, 0x144), 0);
        }
    }
}

#pragma dont_inline on
s32 fn_1_74FEF8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x160) != 0;
}
#pragma dont_inline reset

s32 fn_1_74FF0C(void) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        return fn_1_74FEF8(AtBatScene_Get());
    }
    return 0;
}

#pragma cplusplus on
/* Refreshes the panel of the pitcher. */
extern "C" void AtBatScene_RefreshPitcherPanel(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x124);
    if (!p)
        return;
    return PitcherPanel_SetData(p, gMatch[0x19F9B], 0, 0, -1, -1,
                   *((u8 *)gAtBat[0] + 0x375D8), 6);
}
#pragma cplusplus reset
/* Hides the panel of the pitcher. */
void AtBatScene_HidePitcherPanel(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x124);
    if (p != NULL) {
        PitcherPanel_SetVisible(p, 0);
    }
}


/* Refreshes the panel of the batter. */
void AtBatScene_RefreshBatterPanel(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x120);
    if (p != NULL) {
        BatterPanel_SetData(p, gMatch[0x18], (*lbl_1_bss_12068)[5], -1, -1, -1,
                   gMatch[0x19F0B], 0xFF, 0, 0, *((u8 *)gAtBat[0] + 0x375D8), 6);
    }
}

/* Hides the panel of the batter. */
void AtBatScene_HideBatterPanel(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x120);
    if (p == NULL) {
        return;
    }
    BatterPanel_SetVisible(p, 0);
}


/* Writes the strip with the abilities that count now. */
void AtBatScene_RefreshSkillStrip(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x154);
    if (p != NULL) {
        SkillStrip_Refresh(p, 0);
    }
}

extern void *SkillStrip_SetVisible(void *, s32);
/* Hides the strip with the abilities that count now. */
void AtBatScene_HideSkillStrip(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x154);
    if (p != NULL) {
        SkillStrip_SetVisible(p, 0);
    }
}
#pragma dont_inline off
#pragma fp_contract off
static inline f32 Side_750084(const f32 *plane, const f32 *v) {
    return v[0] * plane[0] + plane[1] + v[2] * plane[2] + plane[3];
}
/* Hides the fielders, runners and umpires who are out of the picture. */
void AtBatScene_CullPlayers(void *arg0) {
    extern void Ballpark_GetViewPlane(f32 *, void *, s32);
    f32 near[4] __attribute__((aligned(16)));
    f32 far[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 i, j;
    Ballpark_GetViewPlane(near, Stadium_Get(), 4);
    Ballpark_GetViewPlane(far, Stadium_Get(), 5);
    near[3] /= 10.26739f;
    far[3] /= 10.26739f;
    for (i = 2; i < 9; i++) {
        Math_SetVec4(a, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + i * 0x24 + 0x79C8), 1.0f, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + i * 0x24 + 0x79CC));
        if (Side_750084(near, a) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 0);
        } else if (Side_750084(far, a) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 0);
        } else {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 1);
        }
    }
    for (i = 0; i < 3; i++) {
        if ((((u8 *)gAtBat[0]) + 0x30000 + i * 0x28)[0x7B90] != 0) {
            Math_SetVec4(b, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + i * 0x28 + 0x7B9C), 1.0f, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + i * 0x28 + 0x7BA0));
            if (Side_750084(near, b) < -1.0f) {
                Call17B4B0_v10((u8 *)arg0 + 0x10000 + i * 0x1C30 - 0x6930, 0);
            } else if (Side_750084(far, b) < -1.0f) {
                Call17B4B0_v10((u8 *)arg0 + 0x10000 + i * 0x1C30 - 0x6930, 0);
            } else {
                Call17B4B0_v10((u8 *)arg0 + 0x10000 + i * 0x1C30 - 0x6930, 1);
            }
        } else {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + i * 0x1C30 - 0x6930, 0);
        }
    }
    for (j = 0; j < 4; j++) {
        Math_SetVec4(c, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + j * 0x24 + 0x7B0C), 1.0f, *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + j * 0x24 + 0x7B10));
        if (Side_750084(near, c) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x20000 + j * 0x1C30 - 0x3320, 0);
        } else if (Side_750084(far, c) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x20000 + j * 0x1C30 - 0x3320, 0);
        } else {
            Call17B4B0_v10((u8 *)arg0 + 0x20000 + j * 0x1C30 - 0x3320, 1);
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset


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
/* Changes the view of the at-bat and sets its camera. */
void AtBatScene_SetView(void *arg0, s32 arg1) {
    s32 keep = 1;
    (*(u8 **)gAtBat)[0x375D8] = arg1;
    if (*(s32 *)((u8 *)arg0 + 0x78) == 0) {
        switch ((*(u8 **)gAtBat)[0x375D8]) {
        case 0:
            Camera_SetBatterView(arg0);
            fn_1_750C94(arg0);
            break;
        case 1:
            Camera_SetPitcherView(arg0);
            fn_1_750C94(arg0);
            keep = 0;
            break;
        case 2:
            Camera_SetPitcherNearView(arg0);
            fn_1_750CFC(arg0);
            keep = 0;
            break;
        case 3:
            Camera_SetPlateLowView(arg0);
            fn_1_750C94(arg0);
            break;
        case 4:
            Camera_SetPlateSideView(arg0);
            fn_1_750C94(arg0);
            break;
        case 6:
            Camera_SetBatterCloseView(arg0);
            fn_1_750CC8(arg0);
            break;
        case 7:
            Camera_SetMoundView(arg0);
            fn_1_750CC8(arg0);
            break;
        }
    }
    Ballpark_SetAtBatView(Stadium_Get(), *(s32 *)(gMatch + 8));
    if (keep == 0) {
        fn_1_2AD784(Ballpark_GetStadium(), 0);
    }
    CameraDirector_UseCamera(Stadium_Get(), *(s32 *)((u8 *)arg0 + 0x170));
}
/* Puts the camera behind the batter as chosen in the options. */
void Camera_SetBatterView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    extern void *Ballpark_GetStadium(void);
    extern void Stadium_AimVideoBoard(void *, s32);
    f32 side = 1.0f;
    const f32 *row;
    if (gMatch[0x18] != 0) {
        side *= -1.0f;
    }
    row = lbl_1_data_168460_t[((s8 *)gGameState)[0x155]];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = row[0] * side;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = row[1];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = row[2];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = row[3] * side;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = row[4];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = row[5];
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), row[6]);
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
    if (Stadium_Get()) {
        Stadium_AimVideoBoard(((void *(*)(void *))((u32)Ballpark_GetStadium))(Stadium_Get()), ((s8 *)gGameState)[0x155]);
    }
}


/* Puts the camera far behind the pitcher, looking at the plate. */
void Camera_SetPitcherView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    const struct CamPreset *row = &cameraPresets[*((u8 *)gAtBat[0] + 0x375D8)];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = 10.26739f * row->x0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = 10.26739f * row->y0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = 10.26739f * row->z0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = 10.26739f * row->x1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = 10.26739f * row->y1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = 10.26739f * row->z1;
    *(f32 *)((u8 *)arg0 + 0x6C) = row->fov;
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), 0.017453292f * row->fov);
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
}
/* Puts the camera behind the pitcher, nearer and lower, looking at the plate. */
void Camera_SetPitcherNearView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    const struct CamPreset *row = &cameraPresets[*((u8 *)gAtBat[0] + 0x375D8)];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = 10.26739f * row->x0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = 10.26739f * row->y0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = 10.26739f * row->z0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = 10.26739f * row->x1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = 10.26739f * row->y1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = 10.26739f * row->z1;
    *(f32 *)((u8 *)arg0 + 0x6C) = row->fov;
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), 0.017453292f * row->fov);
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
}
/* Puts the camera low behind the plate, looking up at the field. */
void Camera_SetPlateLowView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    const struct CamPreset *row = &cameraPresets[*((u8 *)gAtBat[0] + 0x375D8)];
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = 10.26739f * row->x0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = 10.26739f * row->y0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = 10.26739f * row->z0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = 10.26739f * row->x1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = 10.26739f * row->y1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = 10.26739f * row->z1;
    *(f32 *)((u8 *)arg0 + 0x6C) = row->fov;
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), 0.017453292f * row->fov);
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
}
#pragma opt_common_subs off
/* Puts the camera behind the plate a little to one side. */
void Camera_SetPlateSideView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = -2.8695354f;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = 10.26739f * cameraPresets[((u8 *)gAtBat[0])[0x375D8]].y0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = 10.26739f * cameraPresets[((u8 *)gAtBat[0])[0x375D8]].z0;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = 8.222434f;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = 10.26739f * cameraPresets[((u8 *)gAtBat[0])[0x375D8]].y1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = 10.26739f * cameraPresets[((u8 *)gAtBat[0])[0x375D8]].z1;
    *(f32 *)((u8 *)arg0 + 0x6C) = cameraPresets[((u8 *)gAtBat[0])[0x375D8]].fov;
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), 0.017453292f * *(f32 *)((u8 *)arg0 + 0x6C));
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
}
#pragma opt_common_subs reset
typedef struct { f32 x, y; } V2_750A44;
/* Puts the camera close to the batter, from one side. */
void Camera_SetBatterCloseView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void Camera_SetChanged(void *, s32);
    void *PlateGroup_GetBatter();
    void *Model_GetPosition(void *);
    void Math_CopyPoint(void *, void *);
    extern V2_750A44 Ballpark_GetDugoutSpot(void *, s32);
    extern void SideChangeScene_CopyPoint(V2_750A44 *, V2_750A44 *);
    extern f32 *Math_GetVectorItem(f32 *, s32);
    f32 pos[4] __attribute__((aligned(16)));
    V2_750A44 at;
    Math_CopyPoint(pos, Model_GetPosition(PlateGroup_GetBatter((u8 *)arg0 + 0x1B10)));
    at = Ballpark_GetDugoutSpot(Stadium_Get(), 0);
    if (gMatch[0x18] != 0) {
        if (at.x > 0.0f) {
            V2_750A44 other = Ballpark_GetDugoutSpot(Stadium_Get(), 1);
            SideChangeScene_CopyPoint(&at, &other);
        }
        at.x += 1.0f;
    } else {
        if (at.x < 0.0f) {
            V2_750A44 other = Ballpark_GetDugoutSpot(Stadium_Get(), 1);
            SideChangeScene_CopyPoint(&at, &other);
        }
        at.x -= 1.0f;
    }
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x40) = 10.26739f * at.x;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x44) = 10.26739f;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x48) = -1.0f * (25.0f + *Math_GetVectorItem(pos, 2));
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x60) = *Math_GetVectorItem(pos, 0);
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x64) = 10.883433f;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0x170) + 0x68) = -1.0f * *Math_GetVectorItem(pos, 2);
    *(f32 *)((u8 *)arg0 + 0x6C) = 4.96f;
    Camera_SetFov(*(void **)((u8 *)arg0 + 0x170), 0.017453292f * *(f32 *)((u8 *)arg0 + 0x6C));
    Camera_SetChanged(*(void **)((u8 *)arg0 + 0x170), 1);
}





/* Puts the camera in front of the mound, looking at the pitcher. */
void Camera_SetMoundView(u8 *arg0) {
    extern void Camera_SetFov(void *, f32);
    extern void Camera_SetChanged(void *, s32);
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x40) = 0.0f;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x44) = 8.94f;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x48) = -50.0f;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x60) = 0.0f;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x64) = 22.56f;
    *(f32 *)(*(u8 **)(arg0 + 0x170) + 0x68) = -189.0f;
    *(f32 *)(arg0 + 0x6C) = 14.0f;
    Camera_SetFov(*(void **)(arg0 + 0x170), 0.017453292f * *(f32 *)(arg0 + 0x6C));
    Camera_SetChanged(*(void **)(arg0 + 0x170), 1);
}

void fn_1_750C94(void *arg0) {
    *(s32 *)(gMatch + 8) = 0;
    if (gGameState[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 1;
    }
}

void fn_1_750CC8(void *arg0) {
    *(s32 *)(gMatch + 8) = 4;
    if (gGameState[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 5;
    }
}

void fn_1_750CFC(void *arg0) {
    *(s32 *)(gMatch + 8) = 8;
    if (gGameState[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 9;
    }
}

extern s32 Ballpark_GetLightSet(void *);
extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern const f32 lbl_1_rodata_48024;
static inline f32 *data_750D30(void) { return (f32 *)FileData_GetAddress(0xbff, 0x40000020); }
/* Sets the light of the scene of the at-bat as the stadium and the hour ask. */
s32 AtBatScene_SetLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    u8 *base;
    f32 *e;
    s32 idx;
    void *p;
    e = (f32 *)FileData_GetAddress(0xbff, 0x40000020); base = (u8 *)e;
    if (Stadium_Get() != 0) {
        M2C_FIELD(arg0, s32 *, 0x23EE0) = Ballpark_GetLightSet(Stadium_Get());
    } else {
        M2C_FIELD(arg0, s32 *, 0x23EE0) = 0;
    }
    idx = M2C_FIELD(arg0, s32 *, 0x23EE0);
    e = (f32 *)((u8 *)e + idx * 0x3c);
    if (M2C_FIELD(arg0, void **, 0x4c) == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x4c) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x16c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x4c), Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (M2C_FIELD(arg0, void **, 0x50) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x50) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x16c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x50), Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x50) + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x50) + 0x40);
    if (M2C_FIELD(arg0, void **, 0x54) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x54) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x16c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x54), Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x54) + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x54) + 0x40);
    return 1;
}
extern f32 lbl_1_rodata_48018;
extern f32 lbl_1_rodata_48188;
/* Puts the home plate umpire behind the catcher. */
void AtBatScene_PlaceHomeUmpire(void *arg0) {
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void *PlateGroup_GetUmpire(void *);
    void Model_SetPosition(void *, void *);
    f32 v[4] __attribute__((aligned(16)));
    void *r = Math_SetVec4(v, 0.0f, 0.0f, 30.53478f);
    Model_SetPosition(PlateGroup_GetUmpire((char *)arg0 + 0x1B10), r);
}

/* Puts the model of the pitcher on the mound. */
void AtBatScene_PlacePitcher(void *arg0) {
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void *PlateGroup_GetPitcher(void *);
    void Model_SetPosition(void *, void *);
    f32 Field_GetMoundHeight(void);
    f32 v[4] __attribute__((aligned(16)));
    f32 y = 10.26739f * Field_GetMoundHeight();
    Model_SetPosition(PlateGroup_GetPitcher((char *)arg0 + 0x1B10), Math_SetVec4(v, 0.0f, y, -189.33069f));
}

/* Puts the pitcher on the mound with his look and his glove. */
void Pitcher_ResetOnMound(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void PlateGroup_PlacePitcher(void);
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_PlacePitcher();
}

extern f32 lbl_1_rodata_4818C;
#pragma dont_inline on
extern void SimMatch_SetPosition(void *, s32, s32, s32);
#pragma opt_common_subs off
/* Tells whether the pitcher is within ten frames of letting the ball go. */
s32 AtBatScene_IsNearRelease(void *arg0) {
    M2C_UNK PlateGroup_GetPitcherAnim();
    f32 Anim_GetControllerFrame();
    f32 PitcherAnim_GetReleaseFrame();
    f32 a = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim((char *)arg0 + 0x1B10));
    f32 b = PitcherAnim_GetReleaseFrame((char *)arg0 + 0x1B10);
    return (u8)(a >= b - 10.0f);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

void* AtBatScene_Get(void);
extern s32 AtBatScene_IsNearRelease(void*);
/* Tells the machine whether the pitcher is about to let the ball go. */
void Pitcher_IsNearRelease(void) { AtBatScene_IsNearRelease(AtBatScene_Get()); }

/* Gives a runner's model its player: uniform, look, glove colour and helmet. */
void AtBatScene_DressRunner(void *arg0, int arg1)
{
  extern void *Look_GetGloveModel(void *);
  extern void Model_SetGloveColor(void *, void *);
  extern void RunnerModel_SetSide(void *, s32);
  struct Slot7510B8
  {
    u8 id;
    u8 pad1[7];
    void *player;
    u8 padC[0xC];
  };
  struct Entry7510B8
  {
    u8 pad[0x1D];
    u8 flag;
    u8 pad2[0xE];
  };
  struct Table7510B8
  {
    u8 pad[0xE0];
    struct Entry7510B8 entry[1];
  };
  struct Slot7510B8 *slot;
  u8 *obj;
  if (((u32) arg1) <= 2)
  {
    slot = &((struct Slot7510B8 *) (gMatch + 0x19F50))[arg1];
    if ((slot->id == 0xFF) || (slot->player == NULL))
    {
      return;
    }
    obj = (((u8 *) arg0) + 0x96D0) + (arg1 * 0x1C30);
    Look_DressForMatch((((u8 *) arg0) + 0x96D0) + (arg1 * 0x1C30), slot->player, *((s32 *) (gMatch + 0x19EF0)));
    Model_SetGloveColor(obj, Look_GetGloveModel(((struct Slot7510B8 *) (gMatch + 0x19F50))[arg1].player));
    if (((struct Table7510B8 *) (*lbl_1_bss_12068))->entry[((struct Slot7510B8 *) (gMatch + 0x19F50))[arg1].id].flag == 0)
    {
      RunnerModel_SetSide((((u8 *) arg0) + 0x96D0) + (arg1 * 0x1C30), 0);
    }
    else
    {
      RunnerModel_SetSide((((u8 *) arg0) + 0x96D0) + (arg1 * 0x1C30), 1);
    }
  }
}

/* Shows the speed of the last pitch. */
void AtBatScene_ShowPitchSpeed(void *arg0) {
    void Hud_DrawPitchSpeed(void *);
    int PitchSpeed_SetVisible(void *, int);
    void PitchSpeed_SetPos(void *, f32, f32);
    void *p = *(void **)((u8 *)arg0 + 0x10C);
    if (p != 0) {
        Hud_DrawPitchSpeed(p);
        PitchSpeed_SetVisible(*(void **)((u8 *)arg0 + 0x10C), 1);
        if (*((u8 *)gAtBat[0] + 0x375D8) == 2) {
            PitchSpeed_SetPos(*(void **)((u8 *)arg0 + 0x10C), 256.0f, 384.0f);
        } else {
            PitchSpeed_SetPos(*(void **)((u8 *)arg0 + 0x10C), 256.0f, 320.0f);
        }
    }
}

/* Hides the speed of the pitch. */
void *AtBatScene_HidePitchSpeed(void *arg0) {
    int PitchSpeed_SetVisible(void *, int);
    void *p = *(void **)((u8 *)arg0 + 0x10C);
    if (p != 0) {
        return (void *)PitchSpeed_SetVisible(p, 0);
    }
    return p;
}


#pragma dont_inline on
/* Shows the name of the pitch at a place on the screen. */
void AtBatScene_ShowPitchName(void *arg0, f32 a, f32 b) {
    void PitchName_Refresh(void *);
    int PitchName_SetVisible(void *, int);
    void PitchName_SetPos(void *, f32, f32);
    void *p = *(void **)((u8 *)arg0 + 0x114);
    if (p != 0) {
        PitchName_Refresh(p);
        PitchName_SetVisible(*(void **)((u8 *)arg0 + 0x114), 1);
        PitchName_SetPos(*(void **)((u8 *)arg0 + 0x114), a, b);
    }
}
#pragma dont_inline reset

/* Shows the name of the chosen pitch. */
void Hud_ShowPitchName(f32 a, f32 b) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitchName(void *, f32, f32);
    AtBatScene_ShowPitchName(AtBatScene_Get(), a, b);
}

/* Hides the name of the pitch. */
void AtBatScene_HidePitchName(void *arg0) {
    int PitchName_SetVisible(void *, int);
    void *p = *(void **)((u8 *)arg0 + 0x114);
    if (p != 0) {
        PitchName_SetVisible(p, 0);
    }
}


#pragma cplusplus on
struct VCallObj7513A0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

#pragma dont_inline on
/* Shows the board with the pitches the pitcher can throw. */
void AtBatScene_ShowPitchList(void *arg0, f32 a, f32 b) {
    void PitchList_Refresh(void *);
    void PitchList_UpdateChosen(void *);
    void PitchList_SetVisible(void *, int);
    s32 PitchList_SetPlace(void *, f32, f32);
    void *p = *(void **)((u8 *)arg0 + 0x118);
    if (p != 0) {
        PitchList_Refresh(p);
        PitchList_UpdateChosen(*(void **)((u8 *)arg0 + 0x118));
        PitchList_SetVisible(*(void **)((u8 *)arg0 + 0x118), 1);
        PitchList_SetPlace(*(void **)((u8 *)arg0 + 0x118), a, b);
    }
}

#pragma cplusplus on
/* Shows or hides the board of pitches. */
extern "C" void PitchList_SetVisible(void *arg0, int arg1) {
    ((VCallObj7513A0 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Pane_SetPosXY(void*);
/* Puts the board of pitches at a place on the screen. */
s32 PitchList_SetPlace(void* arg0, f32 unused0, f32 unused1) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

/* Shows the board of pitches while the pitcher chooses. */
void Hud_ShowPitchList(f32 a, f32 b) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitchList(void *, f32, f32);
    AtBatScene_ShowPitchList(AtBatScene_Get(), a, b);
}

/* Hides the board of pitches. */
void AtBatScene_HidePitchList(void *arg0) {
    void PitchList_SetVisible(void *, int);
    void *p = *(void **)((u8 *)arg0 + 0x118);
    if (p != 0) {
        PitchList_SetVisible(p, 0);
    }
}


/* During a pause, shows how many pitches the pitcher has thrown, unless another board is open. */
void AtBatScene_ShowPitchCount(u8 *arg0) {
    u32 fn_1_7514A4(void *);
    void *p;
    if (*(s32 *)(arg0 + 0x134) != 0) {
        p = *(void **)(arg0 + 0x110);
        if (p != 0) {
            PitchCount_Show(p, 0);
        }
    } else {
        void *q = *(void **)(arg0 + 0x130);
        if (q != 0 && fn_1_7514A4(q) != 0) {
            p = *(void **)(arg0 + 0x110);
            if (p != 0) {
                PitchCount_Show(p, 0);
            }
        } else {
            p = *(void **)(arg0 + 0x110);
            if (p != 0) {
                PitchCount_Show(p, 1);
            }
        }
    }
}

u32 fn_1_7514A4(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40) != 0x17;
}

/* Hides the number of pitches thrown. */
void AtBatScene_HidePitchCount(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x110);
    if (p == 0) {
        return;
    }
    PitchCount_Show(p, 0);
}

extern void *Model_GetPosition(void *);
extern void Math_CopyVec4_F118(s32, void *);
extern s32 FieldModel_GetMotion(void *, s32, s32);

#pragma dont_inline on
/* Tells whether a runner's model has taken its lead and is in the ready pose. */
int AtBatScene_IsRunnerReady(u8 *arg0, u32 arg1) {
    return (u8)(FieldModel_GetMotion(arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930, 0, 2) == 0x295);
}
#pragma dont_inline reset

/* Tells whether a runner on base has taken his lead and waits ready. */
int Runner_IsInReadyPose(u32 arg0) {
    if (AtBatScene_Get() != 0) {
        return AtBatScene_IsRunnerReady(AtBatScene_Get(), arg0);
    }
    return 0;
}

#pragma dont_inline on
/* Gives the place of a runner's model. */
void AtBatScene_GetRunnerPos(void *arg0, s32 arg1, s32 arg2) {
    if ((u32)arg1 < 3) {
        Math_CopyVec4_F118(arg2, Model_GetPosition((u8 *)arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930));
    }
}
#pragma dont_inline reset

void AtBatScene_GetRunnerPos(void *, s32, s32);
/* Gives the place of a runner on base in the scene of the at-bat. */
void Runner_GetModelPos(s32 arg0, s32 arg1) {
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        AtBatScene_GetRunnerPos(AtBatScene_Get(), arg0, arg1);
    }
}

extern void *Model_GetRotation(void *);
extern f32 lbl_1_rodata_48110;
extern void Effect_RaiseBounceDust(void *, f32, f32, f32, f32);
#pragma dont_inline on
void fn_1_751600(void *arg0, s32 arg1, s32 arg2) {
    if ((u32)arg1 < 3) {
        Math_CopyVec4_F118(arg2, Model_GetRotation((u8 *)arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930));
    }
}
#pragma dont_inline reset

void fn_1_751600(void *, s32, s32);
void fn_1_751650(s32 arg0, s32 arg1) {
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        fn_1_751600(AtBatScene_Get(), arg0, arg1);
    }
}

#pragma dont_inline on
/* Tells which movement a runner's model is doing. */
u16 AtBatScene_GetRunnerMotion(void *arg0, s32 arg1) {
    if (AtBatScene_Get() != 0) {
        return FieldModel_GetMotion((u8 *)arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930, 0, 2);
    }
    return 0;
}
#pragma dont_inline reset

extern u16 AtBatScene_GetRunnerMotion(void *, s32);
/* Tells which movement a runner on base is doing before the pitch. */
u16 Runner_GetMotionBeforePitch(int arg0) { return AtBatScene_GetRunnerMotion(AtBatScene_Get(), arg0); }

/* Raises dust where a pitch bounces on the ground. */
void AtBatScene_ShowBounceDust(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC0);
    Effect_RaiseBounceDust(*(void **)(arg0 + 0x140), *(f32 *)(p + 0x40), 0.0f, *(f32 *)(p + 0x48), 0.4f);
}

/* Tells whether the pitcher is making one of his gestures of being under pressure. */
int AtBatScene_IsPitcherReacting(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() != 0) {
        return (u32)(PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim((u8 *)arg0 + 0x1B10)) - 0x15) <= 3;
    }
    return 0;
}

/* Shows the second mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureMedium(void *arg0) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowPressureMedium(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowPressureMedium(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

/* Shows the first mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureLight(void *arg0) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowPressureLight(void *, f32, f32, s32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowPressureLight(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f, 0x3C);
    }
}

/* Shows the strongest mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureHeavy(void *arg0) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowPressureHeavy(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowPressureHeavy(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

void fn_1_75196C(void *arg0) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowPitcherPuffs(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x375D8) == 0 && PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowPitcherPuffs(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

#pragma dont_inline on
/* Shows a mark beside the pitcher's head and gives him a hurt face when he is hit hard. */
void AtBatScene_ShowPitcherHurt(void *arg0) {
    s32 Match_IsHomeRunMode(void);
    s32 Match_IsPracticeMode(void);
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowOverPitcher(void *, f32, f32, f32, f32);
    void Model_SetExpression(void *, int);
    f32 v[3] __attribute__((aligned(16)));
    if (Match_IsHomeRunMode() != 0 || Match_IsPracticeMode() != 0) {
        return;
    }
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowOverPitcher(*(void **)((u8 *)arg0 + 0x140), 0.4f + v[0] / 10.26739f, v[2] / 10.26739f, 0.4f + v[1] / 10.26739f, 0.7f);
        Model_SetExpression(PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 7);
    }
}
#pragma dont_inline reset

/* Shows on the pitcher that the ball has been hit hard. */
void Pitcher_ShowHitHard(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherHurt(void *);
    s32 b = *((u8 *)gAtBat[0] + 0x375D8);
    if ((b == 0 || (u32)b == 8) && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherHurt(AtBatScene_Get());
    }
}

#pragma dont_inline on
/* Shows the alert mark over the pitcher. */
void AtBatScene_ShowPitcherAlert(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowAlertAt(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 1.0f);
    }
}

/* Shows the alert mark at a place of the field. */
void AtBatScene_ShowAlertAt(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher();
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Effect_ShowAlertAt(*(void **)((u8 *)arg0 + 0x140), arg1, arg2, arg3, 0.65f);
    }
}

/* Shows the injury mark over the pitcher. */
void AtBatScene_ShowPitcherInjury(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowInjuryAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowInjuryAt(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 1.0f);
    }
}

/* Shows the alert mark over the batter. */
void AtBatScene_ShowBatterAlert(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetBatter();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetBatter((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetBatter((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowAlertAt(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 0.65f);
    }
}

/* Shows the injury mark over the batter. */
void AtBatScene_ShowBatterInjury(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetBatter();
    void Model_GetBonePosition(f32 *, void *, s32);
    void Effect_ShowInjuryAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetBatter((u8 *)arg0 + 0x1B10) != 0 && *(void **)((u8 *)arg0 + 0x140) != 0) {
        Model_GetBonePosition(v, PlateGroup_GetBatter((u8 *)arg0 + 0x1B10), 0x11);
        Effect_ShowInjuryAt(*(void **)((u8 *)arg0 + 0x140), v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 0.65f);
    }
}
#pragma dont_inline reset

/* Shows over the pitcher that he has thrown a mistake pitch. */
void Pitch_ShowMistakeMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherAlert(void *, f32, f32, f32);
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherAlert(AtBatScene_Get(), 0.0f, -18.4f, 1.8f);
    }
}

/* Shows over the pitcher that he has been injured. */
void Pitcher_ShowInjuryMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherInjury(void *, f32, f32, f32);
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherInjury(AtBatScene_Get(), 0.0f, -18.4f, 1.8f);
    }
}

/* Shows over the batter that he has hurt himself with his own foul. */
void Batter_ShowInjuryMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowBatterInjury(void *, f32, f32, f32);
    f32 v;
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        if (*(u8 *)(gMatch + 0x18) != 0) {
            v = 11.6875f;
        } else {
            v = -11.6875f;
        }
        AtBatScene_ShowBatterInjury(AtBatScene_Get(), v, 0.0f, 1.8f);
    }
}


extern void *fn_1_301D38(void);
extern void *fn_1_AF1D8(void *);
#pragma inline_depth(0)
/* Shows over the batter that his bat has broken. */
void Bat_ShowBreakMark(void) {
    f32 v;
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        if (*(u8 *)(gMatch + 0x18) != 0) {
            v = 11.6875f;
        } else {
            v = -11.6875f;
        }
        AtBatScene_ShowBatterAlert(AtBatScene_Get(), v, 0.0f, 1.8f);
    }
}
/* Shows at the plate that the pitch has got away from the catcher. */
void Catcher_ShowMissedPitchMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowAlertAt(void *, f32, f32, f32);
    if (*((u8 *)gAtBat[0] + 0x375D8) == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowAlertAt(AtBatScene_Get(), 0.0f, 0.0f, 0.2f);
    }
}

/* Puts the rosin bag beside the mound, or in the pitcher's hand while he uses it. */
void AtBatScene_PlaceRosinBag(void *arg0) {
    extern void Math_CopyVec4_F118(s32, void *);
    void Model_GetBonePosition(f32 *, void *, s32);
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    f32 v[4] __attribute__((aligned(16)));
    f32 y;
    f32 t;
    PlateGroup_GetPitcherAnim((u8 *)arg0 + 0x1B10);
    if ((s32)PitcherAnim_GetMotion() == 8) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher((u8 *)arg0 + 0x1B10), 0x12);
        Math_CopyVec4_F118(*(s32 *)((u8 *)arg0 + 0xE8) + 0x40, v);
        Node3D_SetChanged(*(void **)((u8 *)arg0 + 0xE8), 1);
    } else {
        *(f32 *)(*(u8 **)((u8 *)arg0 + 0xE8) + 0x40) = gMatch[0x19] ? 8.8f : -8.8f;
        y = ((f32 (*)(void *))Field_GetMoundHeight)(arg0);
        t = 10.26739f * (0.25f - y);
        *(f32 *)(*(u8 **)((u8 *)arg0 + 0xE8) + 0x44) = 2.88f - t;
        *(f32 *)(*(u8 **)((u8 *)arg0 + 0xE8) + 0x48) = -187.17f;
        Node3D_SetChanged(*(void **)((u8 *)arg0 + 0xE8), 1);
    }
}

#pragma inline_depth(0)
void fn_1_7521CC(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x11C);
    if (p == 0) {
        return;
    }
    fn_1_AF1D8(p);
}

/* Makes the scene of the at-bat if there is none. */
void AtBatScene_Open(void) {
    if (AtBatScene_Get() == 0) {
        MatchLoad_Get();
        AtBatScene_Create(fn_1_301D38(), -1);
    }
}
#pragma inline_depth(reset)
/* Tells how high the mound is: 25 centimetres. */
f32 Field_GetMoundHeight(void) {
    return 0.25f;
}

void *CheerTask_TryShow(void *);
void *CheerTask_IsShown(void *);
/* In Season, shows what the batter has done against this pitcher. */
void *AtBatScene_ShowMatchupRecord(s32 *arg0) {
    void *p = (void *)arg0[0x15C / 4];
    return p != NULL ? CheerTask_TryShow(p) : p;
}


/* Tells whether the record of the batter against this pitcher is on the screen. */
void *AtBatScene_IsMatchupRecordShown(s32 *arg0) {
    void *p = (void *)arg0[0x15C / 4];
    if (p != NULL) {
        return CheerTask_IsShown(p);
    }
    return NULL;
}

/* In Success, shows the hint with the name of the pitch that may come. */
void AtBatScene_ShowPitchHint(void *arg0) {
    void PitchHint_SetVisible(void *, s32);
    void PitchHint_FadeIn(void *);
    void *p = *(void **)((u8 *)arg0 + 0x164);
    if (p != 0) {
        PitchHint_SetVisible(p, 1);
        PitchHint_FadeIn(*(void **)((u8 *)arg0 + 0x164));
    }
}

extern void AtBatScene_ShowPitchHint(void*);
/* Shows the hint of the pitch that may come, if there is a scene. */
void Hud_ShowPitchHint(void) { AtBatScene_ShowPitchHint(AtBatScene_Get()); }

/* Leaves the hint of the pitch to be chosen again. */
void AtBatScene_ClearPitchHint(void *arg0) {
    void PitchHint_FadeOut(void *);
    void *p = *(void **)((u8 *)arg0 + 0x164);
    if (p != 0) {
        PitchHint_FadeOut(p);
    }
}


extern void PitchHint_FadeOut(void *);
extern void PitchHint_SetVisible(void *, s32);
extern void RemotePanel_ShowSwingTiming(void *);
/* Hides the hint of the pitch that may come. */
void AtBatScene_HidePitchHint(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x164);
    if (p == 0) {
        return;
    }
    PitchHint_SetVisible(p, 0);
}


/* With the Wii Remote, tells the batter whether his swing was early or late. */
void AtBatScene_ShowSwingTiming(void *arg0) {
    extern s32 Input_GetControllerType(s32);
    void *p;
    if (Input_GetControllerType(0) == 0) {
        p = *(void **)((u8 *)arg0 + 0x168);
        if (p != 0 && (*(u8 **)(gMatch + 0x19EF0))[4] == 0) {
            RemotePanel_ShowSwingTiming(p);
        }
    }
}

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
/* Tells the batter whether his swing was early or late, if there is a scene. */
void Hud_ShowSwingTiming(void) { AtBatScene_ShowSwingTiming(AtBatScene_Get()); }

/* During the warm-up, tells the panel of the player who pitches that these are practice pitches. */
void AtBatScene_StartWarmUpHelp(u8 *arg0) {
    extern s32 Input_GetControllerType(s32);
    void fn_1_75240C(u8 *, u8);
    void fn_1_752414(u8 *, u8);
    if (Input_GetControllerType(0) == 0 && *(u8 **)(arg0 + 0x168) != NULL) {
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 0) {
            fn_1_75240C(*(u8 **)(arg0 + 0x168), 1);
        }
    } else if (*(u8 **)(arg0 + 0x124) != NULL) {
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 0) {
            fn_1_752414(*(u8 **)(arg0 + 0x124), 1);
        }
    }
}

void fn_1_75240C(u8 *arg0, u8 arg1) {
    arg0[0x40] = arg1;
}

void fn_1_752414(u8 *arg0, u8 arg1) {
    arg0[0x780] = arg1;
}

/* Ends the notice of practice pitches in the player's panel. */
void AtBatScene_EndWarmUpHelp(u8 *arg0) {
    extern s32 Input_GetControllerType(s32);
    void fn_1_75240C(u8 *, u8);
    void fn_1_752414(u8 *, u8);
    if (Input_GetControllerType(0) == 0 && *(u8 **)(arg0 + 0x168) != NULL) {
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 0) {
            fn_1_75240C(*(u8 **)(arg0 + 0x168), 0);
        }
    } else if (*(u8 **)(arg0 + 0x124) != NULL) {
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 0) {
            fn_1_752414(*(u8 **)(arg0 + 0x124), 0);
        }
    }
}
/* Turns the batter's model to the other side of the plate when he changes hands. */
void AtBatScene_SwitchBatterSide(void *arg0) {
    extern s32 Model_GetSide(void *);
    extern void PlateBatterModel_SetSide(void *, s32);
    extern s32 PlateGroup_GetBatterAnim();
    extern void Anim_SetMoverMirrored(s32, s32);
    extern void *PlateBatterModel_GetBat(void *);
    extern void BatterAnim_Start(s32, s32);
    extern void BatterAnim_Update(s32);
    extern void BatModel_MakeWhole(void *);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    f32 x = *(f32 *)((u8 *)gAtBat[0] + 0x37674);
    u8 facing = gMatch[0x18];
    if ((facing && x < 0.0f) || (!facing && x > 0.0f)) {
        x *= -1.0f;
    }
    if (!facing) {
        if (Model_GetSide(PlateGroup_GetBatter(self + 0x1B10)) == 1) {
            Model_SetPosition(PlateGroup_GetBatter(self + 0x1B10), Math_SetVec4(a, 0.5139f * x, 0.0f, 0.0f));
            PlateBatterModel_SetSide(PlateGroup_GetBatter(self + 0x1B10), 0);
            Anim_SetMoverMirrored(PlateGroup_GetBatterAnim(self + 0x1B10), 0);
        }
    } else if (Model_GetSide(PlateGroup_GetBatter(self + 0x1B10)) == 0) {
        Model_SetPosition(PlateGroup_GetBatter(self + 0x1B10), Math_SetVec4(b, 0.5139f * x, 0.0f, 0.0f));
        PlateBatterModel_SetSide(PlateGroup_GetBatter(self + 0x1B10), 1);
        Anim_SetMoverMirrored(PlateGroup_GetBatterAnim(self + 0x1B10), 1);
    }
    if (self[0x77] != gMatch[0x18]) {
        BatModel_MakeWhole(PlateBatterModel_GetBat(PlateGroup_GetBatter(self + 0x1B10)));
        BatterAnim_Start(PlateGroup_GetBatterAnim(self + 0x1B10), 0x37);
        BatterAnim_Update(PlateGroup_GetBatterAnim(self + 0x1B10));
        self[0x77] = gMatch[0x18];
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct Cam_75267C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
};
static inline void Draw_75267C(void *p) { ((Cam_75267C *)p)->vf18(); }
#pragma cplusplus reset
/* never called: only its constants are left in the file */
static void Unused_75267C(f32 *v) {
    v[0] = 0.33f;
    v[1] = 0.34f;
}
/* As a batter comes up, begins one of the opening shots, or goes back to the normal view. */
void AtBatScene_StartIntroCamera(void *arg0, s32 open) {
    extern s32 rand(void);
    extern u8 Player_GetOrigin(void *);
    extern void *Ballpark_GetStadium(void);
    extern void fn_1_738898(void *, s32);
    extern void fn_1_2AD784(void *, s32);
    extern void *MatchLoad_GetLayer(void *, s32);
    extern void *fn_1_530B00(void *, s32);
    extern void BenchPlayers_Destroy(void *, s32);
    extern void *BenchPlayers_Create(void *);
    extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
    extern void BenchPlayers_SetVisible(void *, s32);
    extern void BenchPlayers_SetSide(void *, s32);
    extern void AtBatScene_SetView(void *, s32);
    extern void Model_SetShadowMode(void *, int);
    extern void Camera_SetFov(void *, f32);
    extern void Camera_SetChanged(void *, s32);
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));
    f32 v4[4] __attribute__((aligned(16)));
    f32 v5[4] __attribute__((aligned(16)));
    f32 v6[4] __attribute__((aligned(16)));
    s32 noData;
    s32 kind;
    u8 *self = (u8 *)arg0;
    void *p;
    if (Match_IsPracticeMode() || Match_IsHomeRunMode()) {
        return;
    }
    if (open != 0) {
        noData = 0;
        kind = 0;
        if (gMatch[0x1A] || gMatch[0x1B] || gMatch[0x99]) {
            return;
        }
        if (((u8 *)gAtBat[0])[0x37BB8] || ((u8 *)gAtBat[0])[0x37BE0]) {
            if (rand() % 2) {
                kind = 2;
            } else {
                kind = 3;
            }
        }
        if ((*(u8 **)(gMatch + 0x19F18))[6] == 0) {
            noData = 1;
        }
        if (Player_GetOrigin(*(void **)(gMatch + 0x19F10)) == 8 && (*(u8 **)(gMatch + 0x19F18))[6] == 0) {
            noData = 1;
        }
        if (noData && kind == 0) {
            kind = 1;
        }
        if (Match_IsSuccessMode() && gMatch[0x6C4] == 1) {
            kind = 0;
        }
        if (kind == 0) {
            AtBatScene_SetView(self, ((u8 *)gAtBat[0])[0x375D8]);
            return;
        }
        if (*(s32 *)(self + 0x78) != 0) {
            return;
        }
        if (Stadium_Get()) {
            fn_1_738898(((void *(*)(void *))((u32)Ballpark_GetStadium))(Stadium_Get()), 1);
        }
        if (kind == 1) {
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x40), Math_SetVec4(v1, 6.6f, 11.1606f, -46.8633f));
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x60), Math_SetVec4(v2, -72.0f, 1.78064f, 231.42f));
            Camera_SetFov(*(void **)(self + 0x170), 0.47f);
        } else if (kind == 2) {
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x40), Math_SetVec4(v3, 75.9f, 6.9f, -8.6f));
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x60), Math_SetVec4(v4, -201.4f, 10.3f, 10.9f));
            Camera_SetFov(*(void **)(self + 0x170), 0.359f);
        } else if (kind == 3) {
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x40), Math_SetVec4(v5, 19.6f, 13.0f, -80.1f));
            Math_CopyVec4_F118((s32)(*(u8 **)(self + 0x170) + 0x60), Math_SetVec4(v6, -70.4f, 4.8f, 183.2f));
            Camera_SetFov(*(void **)(self + 0x170), 0.33f);
        }
        p = Memory_New(0x10);
        if (p) {
            p = BenchPlayers_Create(p);
        }
        *(void **)(self + 0x23EEC) = p;
        BenchPlayers_Build(p, *(void **)(gMatch + 0x19EF8), self + 0x180, 3, 5);
        BenchPlayers_SetVisible(*(void **)(self + 0x23EEC), 0);
        if (self[0x77] != 0) {
            *(f32 *)(*(u8 **)(self + 0x170) + 0x40) = -*(f32 *)(*(u8 **)(self + 0x170) + 0x40);
            *(f32 *)(*(u8 **)(self + 0x170) + 0x60) = -*(f32 *)(*(u8 **)(self + 0x170) + 0x60);
            BenchPlayers_SetSide(*(void **)(self + 0x23EEC), 1);
        } else {
            BenchPlayers_SetSide(*(void **)(self + 0x23EEC), 0);
        }
        BenchPlayers_SetVisible(*(void **)(self + 0x23EEC), 1);
        Camera_SetChanged(*(void **)(self + 0x170), 1);
        Draw_75267C(*(void **)(self + 0x170));
        AtBatScene_UseCamera(self);
        gMatch[0x99] = 1;
        if (kind == 2) {
            fn_1_2AD784(Ballpark_GetStadium(), 0);
            Model_SetShadowMode(PlateGroup_GetBatter(self + 0x1B10), 2);
        } else {
            fn_1_2AD784(Ballpark_GetStadium(), 1);
            Model_SetShadowMode(PlateGroup_GetBatter(self + 0x1B10), 3);
        }
        *(s32 *)(self + 0x78) = kind;
        Screen_AttachNode(*(void **)(self + 0x16C), MatchLoad_GetLayer((void *)MatchLoad_Get(), 1));
        Screen_AttachNode(self + 0x23E60, fn_1_530B00(Ballpark_GetStadium(), 2));
    } else {
        if (*(void **)(self + 0x23EEC) != 0) {
            BenchPlayers_Destroy(*(void **)(self + 0x23EEC), 1);
            *(void **)(self + 0x23EEC) = 0;
        }
        if (*(s32 *)(self + 0x78) != 0) {
            *(s32 *)(self + 0x78) = 0;
            AtBatScene_SetView(self, ((u8 *)gAtBat[0])[0x375D8]);
        }
        if (((u8 *)gAtBat[0])[0x375D8] == 1 || ((u8 *)gAtBat[0])[0x375D8] == 2) {
            fn_1_2AD784(Ballpark_GetStadium(), 0);
            Model_SetShadowMode(PlateGroup_GetBatter(self + 0x1B10), 2);
        } else {
            fn_1_2AD784(Ballpark_GetStadium(), 1);
            Model_SetShadowMode(PlateGroup_GetBatter(self + 0x1B10), 3);
        }
        *(s32 *)(self + 0x78) = 0;
        Screen_AttachNode(*(void **)(self + 0x16C), MatchLoad_GetLayer((void *)MatchLoad_Get(), 3));
        Screen_AttachNode(self + 0x23E60, *(void **)(self + 0x16C));
    }
}
#pragma dont_inline reset



#pragma cplusplus on
/* During the opening shot of a batter, closes the zoom little by little. */
extern "C" void AtBatScene_UpdateIntroCamera(u8 *arg0) {
    void Camera_SetFov(void *, f32);
    if (*(s32 *)(arg0 + 0x78) == 2) {
        fn_1_2AD784(Ballpark_GetStadium(), 0);
    }
    if ((u32)(*(s32 *)(arg0 + 0x78) - 2) <= 1) {
        V752BB4 **p = (V752BB4 **)(arg0 + 0x170);
        Camera_SetFov(*p, -0.0006f + fn_1_786D4(*p));
        (*p)->vf4();
    }
}

extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_48210[2] = { -0.0006f, -1.0f };
void *lbl_1_data_1684CC[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_WaitWarmUp };
void *lbl_1_data_1684D8[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_WaitStadium };
void *lbl_1_data_1684E4[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_Update };
void * lbl_1_data_1684F0[10] = {
    0, 0, (void *)AtBatScene_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_749FA0, (void *)AtBatScene_Run,
    (void *)AtBatScene_Release, 0, 0, 0
};
void * gAtBatScene[2];
u32 lbl_1_bss_259B8[2];
