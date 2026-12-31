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
extern void *lbl_1_data_168518[];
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

/* Prepares the celebration of a title won: the players, the pennant and the cameras. */
extern "C" void *Celebration_Create(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0, arg2);
    *(void **)p = lbl_1_data_1685D8;
    *(s32 *)(p + 0x1A0C) = 0;
    *(void **)(p + 0x1A14) = arg1;
    *(s32 *)(p + 0x1A18) = 0x7D7;
    *(s32 *)(p + 0x1A1C) = 0;
    *(s32 *)(p + 0x1A20) = 4;
    RecordedCamera_Create(p + 0x1A30);
    CelebrationCast_Init((O75460C *)(p + 0x1AB0));
    *(s32 *)(p + 0x1B08) = 0;
    *(s32 *)(p + 0x1B10) = 0;
    p[0x1B30] = 0;
    *(s32 *)(p + 0x1B0C) = 0;
    *(Rod774120 *)(p + 0x1B38) = ((Rod774120 *)((Rod774120 *)lbl_1_data_168518))[0];
    *(s32 *)(p + 0x1A10) = 0;
    *(s32 *)(p + 0x38) = 1;
    *(s32 *)(p + 0x1B18) = 0;
    *(s32 *)(p + 0x1B1C) = 0;
    *(s32 *)(p + 0x1B20) = 0;
    *(s32 *)(p + 0x1B24) = 0;
    *(s32 *)(p + 0x1B28) = 0;
    *(s32 *)(p + 0x1B2C) = 0;
    return p;
}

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
/* Makes the scene of the celebration. */
extern "C" void Celebration_Open(void *arg0, void *arg1, void *arg2) {
    void *object = Memory_New(0x1B50);
    if (object != 0) {
        object = Celebration_Create(object, arg2, arg1);
    }
    if (object != 0) {
        object = Task_Start(object, arg0, -1);
    }
    lbl_1_bss_259B8 = object;
}
#pragma cplusplus reset
/* Asks for the files of the celebration. */
void Celebration_LoadFiles(u8 *arg0) {
    *(u8 *)(arg0 + 0x1A09) = 0;
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0x458);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBFF);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBF8);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}
typedef struct { u8 player; u8 pad1[5]; } Slot752DE4;
typedef struct { u8 pad0[8]; s32 id; u8 padC[0x20]; } Player752DE4;
typedef struct {
    u8 pad0[0x3E];
    Slot752DE4 current;                /* 0x3E: who pitches now */
    Slot752DE4 starter[5];             /* 0x44 */
    u8 pad62[0xFC - 0x62];
    Player752DE4 player[1];            /* 0xFC, the id of each at 0x104 */
} Team752DE4;
typedef struct {
    u8 pad0[0x29];
    u8 unk29;
    u8 pad2A[0x78 - 0x2A];
    Team752DE4 *team;                  /* 0x78 */
    u8 pad7C[0x19EF8 - 0x7C];
    Team752DE4 *other;                 /* 0x19EF8 */
} Game752DE4;
typedef struct {
    u8 pad0[0x38];
    s32 state;                         /* 0x38 */
    u8 pad3C[0x1A04 - 0x3C];
    void *job;                         /* 0x1A04 */
    u8 pad1A08[0x1B18 - 0x1A08];
    s32 ids[6];                        /* 0x1B18 */
    u8 sent;                           /* 0x1B30 */
} Self752DE4;
#pragma push
#pragma ppc_iro_level 1
/* Waits for the files of the celebration and asks for the look of the winning players. */
void Celebration_WaitFiles(Self752DE4 *self) {
    extern s32 FileList_IsLoading(void *);
    extern void *MatchLooks_Get(void);
    extern s32 MatchLooks_IsAllDone(void *);
    extern s32 MatchLooks_IsCelebrationDone(void *);
    extern void MatchLooks_StartCelebration(void *, s32 *, Team752DE4 *, s32, s32);
    if (!FileList_IsLoading(self->job)) {
        if (MatchLooks_IsAllDone(MatchLooks_Get()) && MatchLooks_IsCelebrationDone(MatchLooks_Get())) {
            if (!self->sent) {
                Team752DE4 *team = ((Game752DE4 *)gMatch)->team;
                Game752DE4 *game;
                s32 mine;
                s32 theirs;
                s32 i;
                s32 count = 0;
                for (i = 0; i < 5; i++) {
                    self->ids[count] = team->player[team->starter[i].player].id;
                    count++;
                    if (count == 4) {
                        break;
                    }
                }
                mine = 0;
                theirs = 0;
                game = (Game752DE4 *)gMatch;
                if (game->unk29 == 0) {
                    if (game->other == game->team) {
                        mine = team->player[team->current.player].id;
                    }
                    if (game->other != game->team) {
                        theirs = team->player[team->current.player].id;
                    }
                }
                MatchLooks_StartCelebration(MatchLooks_Get(), self->ids, team, mine, theirs);
                self->sent = 1;
            } else {
                self->state = 3;
            }
        }
    }
}
#pragma pop


extern void CelebrationCast_SetTeam(void *, s32);
extern void Camera_SetFov(void *, f32);
/* Tells the celebration which team has won. */
void Celebration_SetTeam(u8 *arg0, u8 *arg1) {
    *(s32 *)(arg0 + 0x1B14) = arg1[1];
    CelebrationCast_SetTeam(arg0 + 0x1AB0, (s32)arg1);
}

/* Tells the celebration which title was won. */
void Celebration_SetTitle(u8 *p, s32 v) {
    *(s32 *)(p + 0x1a20) = v;
}

/* Tells the celebration which place of the line-up the pitcher had who ended the match. */
void Celebration_SetLastPitcher(u8 *p, s32 v) {
    *(s32 *)(p + 0x1af0) = v;
}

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
/* Starts the celebration: empties the stadium of the match, light, sound and first shot. */
extern "C" void Celebration_Start(u8 *arg0) {
    s32 state;
    u8 *p;
    u8 *game;
    (*(VDelObj75CB **)(arg0 + 0x54))->vf10(1);
    fn_80044A08(Engine_GetGraphics(), 1);
    if (*(u8 **)(arg0 + 0x1b0c) != 0) {
        Pennant_FreeParts(*(u8 **)(arg0 + 0x1b0c));
        p = *(u8 **)(arg0 + 0x1b0c);
        if (p != 0) {
            if (p != 0) {
                __destroy_arr(p + 0x1a0, (void *)TextureReplace_Destroy, 0x18, 6);
                __destroy_arr(p + 0x20, (void *)TextureScroll_Destroy, 0x40, 6);
                Memory_Delete(p);
            }
            *(u8 **)(arg0 + 0x1b0c) = 0;
        }
    }
    game = (u8 *)Ballpark_GetStadium();
    game[0x798] = 1;
    {
        VDelObj75CB *o = *(VDelObj75CB **)((u8 *)Ballpark_GetStadium() + 0x5f4);
        if (o != 0) o->vf10(0);
    }
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    {
        f32 color[4] __attribute__((aligned(16)));
        color[0] = 1.0f;
        color[1] = 1.0f;
        color[2] = 1.0f;
        color[3] = 1.0f;
        Fade_SetColorVector(color);
    }
    Fade_SetOpacity(0.0f);
    Fade_SetSeconds(0.25f);
    Fade_StartTo(1.0f);
    Fade_StartUncover();
    if (*(s32 *)(arg0 + 0x1a1c) == 0) {
        arg0[0x1a6c] = 0;
        arg0[0x1ae8] = 0;
    } else {
        arg0[0x1a6c] = 1;
        arg0[0x1ae8] = 1;
    }
    if (*(s32 *)(arg0 + 0x1a14) == 0) {
        state = 5;
        *(s32 *)(arg0 + 0x1b34) = state;
        RecordedCamera_Start(arg0 + 0x1a30, 5);
        CelebrationCast_SetShot(arg0 + 0x1ab0, *(s32 *)(arg0 + 0x1b34));
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[5];
        *(s32 *)(arg0 + 0x1a10) = state;
    } else {
        state = 2;
        *(s32 *)(arg0 + 0x1b34) = state;
        RecordedCamera_Start(arg0 + 0x1a30, 2);
        CelebrationCast_SetShot(arg0 + 0x1ab0, *(s32 *)(arg0 + 0x1b34));
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[2];
        *(s32 *)(arg0 + 0x1a10) = state;
    }
    Ready7537B4(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x3c0b);
    Sound_PlayEffect(Engine_GetSound(), 0x20cd);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
        CommentaryTask_CallMatchOver(CommentaryTask_Get());
    }
}
#pragma cplusplus reset
#pragma pop
// x
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec7531F4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { z = c; y = b; x = a; w = d; }
} __attribute__((aligned(16)));
struct Ids7531F4 { s32 v[4]; };
struct Self7531F4 {
    u8 pad[0x54];
    void *f54;
    u8 pad58[0x1A0C - 0x58];
    s32 state;
    s32 f1A10;
    u8 pad1A14[0xC];
    s32 f1A20;
    u8 pad1A24[0xC];
    u8 f1A30[0x3C];
    u8 f1A6C;
    u8 pad1A6D[0x43];
    u8 f1AB0[0x38];
    u8 f1AE8;
    u8 pad1AE9[0x1F];
    void *f1B08;
    u8 pad1B0C[0x28];
    s32 f1B34;
    void (Self7531F4::*f1B38)();
};
extern "C" {
s32 RecordedCamera_Advance(void *);
void RecordedCamera_Apply(void *, void *);
void RecordedCamera_Start(void *, s32);
void CameraDirector_UseCamera(void *, s32);
struct S7535E4;
void Celebration_BuildPennant(struct S7535E4 *);
void CelebrationCast_SetShot(void *, s32);
s32 CelebrationCast_Update(void *);
f32 Fade_GetOpacity(void);
void Fade_StartUncover(void);
void *Engine_GetRootNode(void);
void Layout_LoadPoint(void *, s32, s32);
void *PictureGroup_New(void *);
void PictureGroup_Load(void *, s32, s32);
void PictureGroup_SetParent(void *, void *);
void PictureGroup_SetPosXYByData(void *, s32, f32, f32, s32);
void *Scene_GetCamera(void *, s32);
extern void *gStadium;
}
extern Ids7531F4 lbl_1_data_1685B8;
extern Ids7531F4 lbl_1_data_1685C8;
static inline void Notify7531F4(Self7531F4 *self) {
    RecordedCamera_Apply(self->f1A30, Scene_GetCamera(self->f54, 0));
    void *p = gStadium;
    if (p != 0) {
        CameraDirector_UseCamera(p, (s32)Scene_GetCamera(self->f54, 0));
    }
}
/* Moves the celebration for one frame, changing shots behind a fade. */
extern "C" void Celebration_Update(Self7531F4 *self) {
    if (self->state == 1) {
        if (1.0f == Fade_GetOpacity()) {
            if (self->f1A10 == 9) {
                Celebration_BuildPennant((S7535E4 *)self);
                Vec7531F4 v;
                Ids7531F4 b;
                Ids7531F4 a;
                a = lbl_1_data_1685B8;
                b = lbl_1_data_1685C8;
                v.Set(0.0f, 0.0f, 0.0f, 1.0f);
                self->f1B08 = PictureGroup_New(self);
                PictureGroup_SetParent(self->f1B08, Engine_GetRootNode());
                PictureGroup_Load(self->f1B08, 0x458, a.v[self->f1A20]);
                Layout_LoadPoint(&v, 0x458, 0x40060710);
                PictureGroup_SetPosXYByData(self->f1B08, 0x458, v.x, v.y, b.v[self->f1A20]);
                self->f1A6C = 0;
                self->f1AE8 = 0;
            }
            RecordedCamera_Start(self->f1A30, self->f1B34);
            CelebrationCast_SetShot(self->f1AB0, self->f1B34);
            s32 x = RecordedCamera_Advance(self->f1A30);
            s32 y = CelebrationCast_Update(self->f1AB0);
            if (x != 0) { switch (y) { case 0: break; } }
            Notify7531F4(self);
            Fade_StartUncover();
            self->state = 2;
        }
    } else {
        if (self->state == 2) {
            if (Fade_GetOpacity() > 0.5f) {
                return;
            }
        }
        self->state = 0;
        (self->*self->f1B38)();
        if (1 < self->f1A10 && self->f1A10 < 12) {
            Notify7531F4(self);
        }
    }
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void FieldScene_Release(void *);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Pennant_FreeParts(void *);
extern "C" void CelebrationCast_Free(void *);
extern "C" void TextureScroll_Destroy(void);
extern "C" void TextureReplace_Destroy(void);
/* Ends the celebration and frees the pennant and the actors. */
extern "C" void Celebration_Release(u8 *arg0) {
    u8 *p;
    FieldScene_Release(arg0);
    if (*(u8 **)(arg0 + 0x1b0c) != 0) {
        Pennant_FreeParts(*(u8 **)(arg0 + 0x1b0c));
        p = *(u8 **)(arg0 + 0x1b0c);
        if (p != 0) {
            if (p != 0) {
                __destroy_arr(p + 0x1a0, (void *)TextureReplace_Destroy, 0x18, 6);
                __destroy_arr(p + 0x20, (void *)TextureScroll_Destroy, 0x40, 6);
                Memory_Delete(p);
            }
            *(u8 **)(arg0 + 0x1b0c) = 0;
        }
    }
    {
        VDelObj75CB *o = *(VDelObj75CB **)(arg0 + 0x1b10);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(VDelObj75CB **)(arg0 + 0x1b10) = 0;
        }
    }
    CelebrationCast_Free(arg0 + 0x1ab0);
    lbl_1_bss_259B8 = 0;
    gMatch[0x5f] = 1;
    fn_80044A08(Engine_GetGraphics(), 0);
}
#pragma cplusplus reset

void fn_1_753544(void) {
}

/* Builds the scene of the celebration: stadium, camera path and fourteen actors. */
void Celebration_Build(u8 *p) {
    FieldScene_Build(p);
    FieldScene_CreateNodes(p, 1);
    RecordedCamera_Load(p + 0x1a30, 0x458, 0x400e1aa0);
    *(float *)(p + 0x1aa8) = 0.38f;
    ModelSet_Init(p + 0x70, *(void **)(p + 0x48), 0);
    CelebrationCast_Create(p + 0x1ab0, p + 0x70);
    *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[1];
    *(s32 *)(p + 0x1a10) = 1;
}

extern void *FileData_LoadModel(s32, s32);
#pragma push
#pragma inline_depth(smart)
#pragma cplusplus on
extern "C" void Pennant_SetTitle(void *, s32, s32, s32);
extern "C" void *Pennant_Create(void *arg0);
/* Makes the pennant with the team, the title and the year. */
extern "C" void Celebration_BuildPennant(S7535E4 *arg0) {
    void *handle;
    void *p;

    handle = RenderState_Create();
    RenderState_SetCulling(handle, 1);
    RenderState_SetLighting(handle, 0);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    arg0->unk1B10 = p;
    Screen_AttachNode(p, (void *)arg0->unk54);
    Load7535E4(arg0->unk1B10, 0x458, 0x40000038);
    ModelNode_SetRenderState(arg0->unk1B10, handle);
    if (handle) {
        Call17B4B0_v08(handle);
    }
    arg0->unk1B0C = (s32)Pennant_Create((void *)arg0->unk54);
    Pennant_SetTitle((void *)arg0->unk1B0C, arg0->unk1B14, arg0->unk1A20, arg0->unk1A18);
    if (arg0->unk1A20 == 3) {
        Call17B4B0_v10(arg0->unk1B10, 1);
        arg0->unk1AF4 = 1;
    } else {
        Call17B4B0_v10(arg0->unk1B10, 0);
        arg0->unk1AF4 = 0;
    }
}
#pragma cplusplus reset
#pragma pop
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern float lbl_1_rodata_48228;
/* In a version of the celebration the game never asks for, goes from its first shot to the second. */
void Celebration_UpdateUnusedFirstShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 3;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 3);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[3];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* In a version of the celebration the game never asks for, goes from its second shot to the third. */
void Celebration_UpdateUnusedSecondShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 4;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 4);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[4];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* In a version of the celebration the game never asks for, darkens the screen after its third shot. */
void Celebration_UpdateUnusedThirdShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        *(s32 *)(p + 0x1b34) = 0;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[8];
        *(s32 *)(p + 0x1a10) = 8;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = 1;
    }
}

/* When the first shot of the celebration ends, goes on to the second. */
void Celebration_UpdateFirstShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 6;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 6);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[6];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* When the second shot of the celebration ends, goes on to the third. */
void Celebration_UpdateSecondShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 7;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 7);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[7];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* When the third shot of the celebration ends, darkens the screen to change to the group. */
void Celebration_UpdateThirdShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        *(s32 *)(p + 0x1b34) = 0;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[8];
        *(s32 *)(p + 0x1a10) = 8;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = 1;
    }
}

/* When the shot of the group ends, goes to the last one behind a fade. */
void Celebration_UpdateGroupShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 1;
        *(s32 *)(p + 0x1b34) = s;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[9];
        *(s32 *)(p + 0x1a10) = 9;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = s;
    }
}

/* When the players have posed with the pennant, waits for the player. */
void Celebration_UpdatePennantShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        fn_80044A08(Engine_GetGraphics(), 0);
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[10];
        *(s32 *)(p + 0x1a10) = 10;
    }
}

extern const f32 lbl_1_rodata_48218[4];
extern s32 Fade_SetColorVector(void *);
extern void Fade_SetOpacity(f32);
extern void Fade_SetSeconds(f32);
extern void Fade_StartTo(f32);
extern int Fade_StartCover();
#pragma cplusplus on
/* Leaves the pennant on the screen until a button is pressed. */
extern "C" void Celebration_WaitButton(u8 *p) {
    struct Pad {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual s32 vf14(s32 button) = 0;
    };
    Pad *pad = (Pad *)Engine_GetPad();
    if (pad->vf14(6) || pad->vf14(7) || pad->vf14(8)) {
        f32 color[4] __attribute__((aligned(16)));
        color[0] = 0.0f;
        color[1] = 0.0f;
        color[2] = 0.0f;
        color[3] = 1.0f;
        Fade_SetColorVector(color);
        Fade_SetOpacity(0.0f);
        Fade_SetSeconds(0.25f);
        Fade_StartTo(1.0f);
        Fade_StartCover();
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[11];
        *(s32 *)(p + 0x1a10) = 11;
    }
}
#pragma cplusplus reset

extern int Fade_IsRunning();
#pragma cplusplus on
/* When the screen is dark, ends the celebration. */
extern "C" void Celebration_WaitFadeOut(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        (*(VDelObj75CB **)(arg0 + 0x54))->vf10(0);
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[12];
        *(s32 *)(arg0 + 0x1a10) = 0xc;
        *(s32 *)(arg0 + 0x38) = 7;
    }
}
#pragma cplusplus reset

/* Destroys the scene of the celebration. */
u8 *Celebration_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        RecordedCamera_Destroy(arg0 + 0x1a30, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void __construct_array(void *, void *, void *, s32, s32);
extern void TextureScroll_Init(void);
extern void TextureScroll_Destroy(void);
extern void TextureReplace_Init(void);
extern void TextureReplace_Destroy(void);
extern void Pennant_Build(void *, void *);
/* Makes the pennant of a title. */
void *Pennant_Create(void *arg0) {
    u8 *p = Memory_New(0x290);
    if (p != 0) {
        __construct_array(p + 0x20, TextureScroll_Init, TextureScroll_Destroy, 0x40, 6);
        __construct_array(p + 0x1a0, TextureReplace_Init, TextureReplace_Destroy, 0x18, 6);
        *(s32 *)(p + 0x0) = 0;
        *(s32 *)(p + 0x4) = 0;
        *(s32 *)(p + 0x8) = 0;
        *(s32 *)(p + 0xc) = 0;
        *(s32 *)(p + 0x10) = 0;
        *(s32 *)(p + 0x14) = 0;
    }
    if (p != 0) {
        Pennant_Build(p, arg0);
    }
    return p;
}

#pragma cplusplus on
/* Frees the six pieces of the pennant. */
extern "C" void Pennant_FreeParts(void *arg0) {
    VDelObj75CB **p = (VDelObj75CB **)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        VDelObj75CB *o = *p;
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *p = 0;
        }
        p++;
    }
}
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

extern "C" void FieldScene_RunState(void);
extern "C" void FieldScene_CreateCamera(void);
extern "C" void FieldScene_CreateLights(void);
extern "C" void FieldScene_UpdateLeave(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_168518[40] = {
    0, (void *)0xffffffff, (void *)fn_1_753544, 0, (void *)0xffffffff, (void *)fn_1_753544, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateUnusedFirstShot, 0, (void *)0xffffffff, (void *)Celebration_UpdateUnusedSecondShot, 0,
    (void *)0xffffffff, (void *)Celebration_UpdateUnusedThirdShot, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateFirstShot, 0, (void *)0xffffffff, (void *)Celebration_UpdateSecondShot, 0,
    (void *)0xffffffff, (void *)Celebration_UpdateThirdShot, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateGroupShot, 0, (void *)0xffffffff, (void *)Celebration_UpdatePennantShot, 0,
    (void *)0xffffffff, (void *)Celebration_WaitButton, 0, (void *)0xffffffff, (void *)Celebration_WaitFadeOut, 0,
    (void *)0xffffffff, (void *)fn_1_753544, 0
};
Ids7531F4 lbl_1_data_1685B8 = { { 0x40060924, 0x400609fc, 0x40060990, 0x40060a68 } };
Ids7531F4 lbl_1_data_1685C8 = { { 0x400608f4, 0x400609cc, 0x40060960, 0x40060a38 } };
void * lbl_1_data_1685D8[16] = {
    0, 0, (void *)Celebration_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)Celebration_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)Celebration_Build, (void *)Celebration_LoadFiles, (void *)Celebration_WaitFiles,
    (void *)Celebration_Update, (void *)FieldScene_UpdateLeave, 0
};
