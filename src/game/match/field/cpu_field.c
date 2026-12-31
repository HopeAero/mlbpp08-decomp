/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern u8 Fielder_HasArrivedAtBase(u8, f32, f32);
extern void Defense_SetBaseFielder(u8);
extern s32 Fielder_GetRunMotion(s32);
extern void PlayScene_SetFielderPartMotion(void *, s32, s32, s32, s32, s32);
extern void Umpire_CallRunnerOut(void);
extern u8 Umpire_FindNearestToBall(void);
extern void Announcer_CallSafe(void *);
extern void CommentaryTask_CallSafe(void *);
extern const f32 lbl_1_rodata_27998;
extern void *FileData_GetAddress(s32, s32);
extern s32 Ballpark_GetLightSet(void *);
extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern void *Math_SetVec4(void *, f32, f32, f32);
extern void Model_SetPosition(void *, void *);
extern void PlayScene_TurnRunner(void *, u8);
extern void PlayScene_SetFielderMotionAt(void *, s32, s32, s32, s32);
extern const f32 lbl_1_rodata_26BD8[9];
extern u8 lbl_1_rodata_271B0[];
extern void *gInjuryScene[];
extern s32 lbl_1_bss_13428[];
typedef struct VObj339AE0 { struct { void *pad[2]; void (*vf08)(struct VObj339AE0 *, s32); } *vt; } VObj339AE0;
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);
extern void *InjuryScene_Create(void *, void *);
extern void PlayerTable_ClearTables(void);
extern void Roster_ClearTables(void);
extern void Lineup_ClearTables(void);
extern void *memset(void *, int, u32);
extern void Player_Create(void *);
extern void *Lineup_GetPlayerInRow(s32, s32);
extern void Player_Copy(void *, s32);
extern void HomeRunMode_ReadPlayer(void *, s32, s32);
extern void Player_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern u8 lbl_1_data_125E10[];
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, s32);
#pragma cplusplus on
struct VObjDel3311A0 { virtual ~VObjDel3311A0(); };
#pragma cplusplus reset
extern void (*gHoldBallFuncs[])(void);
extern void (*gRunWithBallFuncs[])(void);
extern void Fielder_UpdateCursor(void);
extern void Fielder_LookAhead(void);
extern void Fielder_ChooseLook(void);
extern void fn_1_357BFC();
extern const f32 gThrowRatioLimits[];
extern const u8 gHeadShakeDirs[];
extern u8 Fielder_GetOrderedBase(void);
extern const f32 lbl_1_rodata_271C4;
extern void StadiumMesh_MovePlayer(void *);
extern void *gStadiumMesh;
extern f32 gFielderProbe[];
extern u8 Math_GetEighthTo(f32, f32, f32, f32);
extern u8 Anim_MirrorDir(u8);
extern const f32 lbl_1_rodata_27220;
extern const f32 lbl_1_rodata_2721C;
extern s32 Bases_HasRunnerInPlay(void);
extern void Fielder_PlayGetUpFromSlide(u8);
extern void Fielder_AimThrowToBase(u8);
extern const f32 lbl_1_rodata_27270[];
extern const f32 lbl_1_rodata_27280;
extern const f32 lbl_1_rodata_2728C;

struct VObj_37AE20;
typedef struct VTbl_37AE20 { void *pad[4]; void (*fn)(struct VObj_37AE20 *, int); } VTbl_37AE20;
typedef struct VObj_37AE20 { VTbl_37AE20 *vt; } VObj_37AE20;
typedef struct Self_37AE20 { char pad[0x80]; int a; char pad2[0x14]; VObj_37AE20 *obj; } Self_37AE20;
typedef struct Unk12_378 { s32 a; s32 b; s32 c; } Unk12_378;
typedef struct { u32 w[12]; } Blk30_33BAD8;
extern void BenchPlayers_Destroy(void *, int);
extern void RecordedCamera_Destroy(void *, int);
extern void ModelSet_Destroy(void *, int);
extern void UpdateTask_Destroy(void *, int);
extern Unk12_378 lbl_1_data_127838;
extern void __ptmf_scall(void *);
extern void PlayScene_CreateModels();
extern void PlayScene_CreateProp(void *, u8, s32, s32, s32);
extern void PlayScene_SetPropScale(void *, void *, f32);
void PlayScene_SetStep(u8 *, Unk12_378 *);
extern Unk12_378 lbl_1_data_127844;
extern void *gField;
extern u8 *gGameState;
extern s32 Match_IsPracticeMode(void);
extern s32 Match_IsHomeRunMode(void);
extern void *Stadium_Get(void);
extern u8 *Ballpark_GetStadium(void *);
extern s32 PlayCamera_GetHomeRunModeView(void *);
typedef struct Obj378 { u8 pad[0x164]; Unk12_378 v; } Obj378;
typedef struct VObj37C { void (**vt)(struct VObj37C *, s32); } VObj37C;
typedef struct Obj3797F0 {
    u8 pad00[0x38];
    s32 mode;
    u8 pad3C[4];
    void *unk40;
    u8 pad44[0x10];
    s32 unk54;
    s32 unk58;
    void *unk5C;
    u8 pad60[0x20];
    s32 ready;
    u8 pad84[0x10];
    void *root;
    VObj37C *obj98[11];
    VObj37C *objC4[2];
    VObj37C *objCC;
    VObj37C *objD0[4];
    VObj37C *objE0[4];
    VObj37C *objF0[9];
    void *obj114[3];
    void *obj120;
    void *obj124;
    void *obj128;
    void *obj12C;
    void *obj130;
    void *obj134;
    void *obj138;
    void *obj13C;
    void *obj140;
    VObj37C *obj144;
    void *obj148;
    u8 pad14C[4];
    void *unk150;
    void *obj154;
} Obj3797F0;
typedef void (*Setup3797F0)(void *, u8, s32, s32, s32, f32, f32, f32, s32);
typedef struct Obj98_3797F0 {
    u8 pad00[0x60];
    f32 x, y, z;
} Obj98_3797F0;
extern void ModelDetail_SetOn(void *, s32);
extern void RenderState_SetCulling(void *, s32);
extern void RenderState_SetDepthTest(void *, s32);
extern void RenderState_SetDepthWrite(void *, s32);
extern void *FieldBat_Create(void *);
extern void FieldBat_Init(void *, s32);
extern void FieldBat_SetShape(void *, s32);
extern void *Look_GetFieldBatModel(void *);
extern void FieldBat_SetType(void *, void *);
extern void FieldBat_SetVisible(void *, s32);
extern void *CallText_Create(void *, void *);
extern void CallText_SetPos(void *, f32, f32);
extern void *PracticeHelp_New(void *);
extern void *OutsPanel_New(void *);
extern void OutsPanel_SetVisible(void *, s32);
extern void *HitSign_New(void *, void *);
extern void *RunnerMarkers_New(void *, void *);
extern VObj37C *WindPanel_New(void *, void *);
extern void WindPanel_SetWind(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *PitchName_New(void *, s32);
extern void PitchName_Refresh(void *);
extern void PitchName_SetPos(void *, f32, f32);
extern void *PitchSpeed_New(void *);
extern void Hud_DrawPitchSpeed(void *);
extern void PitchSpeed_SetPos(void *, f32, f32);
extern void *EdgeMarks_New(void *, void *);
extern void *ScorePanel_New(void *);
extern s32 Match_IsExhibitionMode(void);
extern s32 Input_GetControllerType(s32);
extern void *RemoteRunSign_New(void *, void *);
extern void *DistancePanel_New(void *);
extern void *MatchLoad_Get(void);
extern void *MatchLoad_GetCrew(void *);
extern void *Effect_NewSet(void *);
extern s32 Ballpark_GetNode(void *);
extern void Effect_SetParent(void *, s32);
extern void *RenderState_Create(void);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetBlendMode(void *, s32);
extern void RenderState_SetDepthCompare(void *, s32);
extern void RenderState_SetLighting(void *, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern f32 Model_GetRoundShadowOpacity(void);
extern void Node_SetAlpha(void *, f32);
extern void Model_SetRotation(void *, void *);
extern void Model_SetScale(void *, void *);
extern void FieldModel_StartMotion(void *, int, int, int);
extern void *fn_1_B9BD0(void *);
extern void Anim_UpdateBlend(void *, s32);
extern void fn_1_167454(void *, s32);
extern void ModelDetail_AddModel(void *, void *);
extern void Model_SetFace(void *, s32);
extern s32 Look_GetSpecialUniform(s32, s32);
extern void Model_SetUniform(void *, s32);
extern void Model_SetRoleAndGear(void *, s32);
extern void Look_DressForMatch(void *, void *, s32);
extern VObj37C *FielderModel_Create(void *);
extern VObj37C *FieldUmpireModel_Create(void *);
extern VObj37C *RunnerModel_Create(void *);
extern VObj37C *FieldCoachModel_Create(void *);
extern void FielderModel_Init(void *, void *);
extern void FieldUmpireModel_Init(void *, void *);
extern void RunnerModel_Init(void *, void *);
extern void FieldCoachModel_Init(void *, void *);
extern void *MatchCrew_GetHomeUmpire(void *);
extern void *MatchCrew_GetFirstUmpire(void *);
extern void *MatchCrew_GetSecondUmpire(void *);
extern void *MatchCrew_GetThirdUmpire(void *);
extern void *MatchCrew_GetFirstCoach(void *);
extern void *MatchCrew_GetThirdCoach(void *);
typedef struct Unk37C254 { u8 pad[0xAC]; VObj37C *unkAC; u8 pad2[0x10]; VObj37C *unkC0; } Unk37C254;
void Play_ShowLandingMark(void);
void Play_HideLandingMark(void);
extern u8 *gGameState;
extern u32 *HomeRunMode_GetCurrentResult(void);
#pragma cplusplus on
struct VoiceObj3789D4 { virtual void release(); };
#pragma cplusplus reset
struct VObj333464;
typedef struct VTbl333464 { u8 pad[0xC0]; void (*vfC0)(struct VObj333464 *, s32, s32); u8 pad2[0x18]; s32 (*vfDC)(struct VObj333464 *); } VTbl333464;
typedef struct VObj333464 { VTbl333464 *vt; } VObj333464;
#pragma cplusplus on
struct VObjC333464 {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
#pragma cplusplus reset
extern void *HomeRunRecordMenu_Create(void *);
extern void *fn_1_337A08(void *);

extern const f32 lbl_1_rodata_27980;
extern const f32 lbl_1_rodata_27984[];
extern void Node3D_SetChanged(void *, s32);
extern void *Memory_New(u32);
extern void *ModelNode_Init(void);
extern void Node_SetDrawPass(void *, s32);
extern void Screen_AttachNode(void *, s32);
extern void SceneObject_SetShape(void *, s32, s32);

extern void PlayScene_SetUmpireMotionAt(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void Fielder_PlayPlainRunMotion(s32);
extern void PlayScene_SetFastRunMotion(void *, s32);
extern void PlayScene_SetGloveReachMotion(void *, s32);
extern void Fielder_PlayRunMotion(s32);
extern void Fielder_PlayBobbleRunMotion(s32);
extern void Fielder_TurnBodyToHead(s32);
extern const f32 lbl_1_rodata_275EC;
extern const f32 lbl_1_rodata_275F0;
extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);
extern void Defense_SetCursorOnBase(void);
extern void Defense_SetCursorFree(void);
extern const f32 lbl_1_rodata_27550;
extern const f32 lbl_1_rodata_27554;
extern const f32 lbl_1_rodata_27478;
extern const f32 lbl_1_rodata_27484;
void PlayScene_SetCoachMotion(void *, s32, s32);
void ScorePanel_Draw(void *);
void HitSign_SetVisible(void *, int);

s32 Bat_IsLetGo(void);

typedef struct Unk385C68 { u8 pad[0x80]; s32 unk80; u8 pad2[0xCC]; void *unk150; } Unk385C68;
extern void *PlayScene_HidePlayerName(void *);
extern void *Effect_StartSplash(void *);
extern void *Effect_StartDust(void *, s32, f32, f32, f32, f32, f32, f32);
extern const f32 lbl_1_rodata_27914;
extern const f32 lbl_1_rodata_27B94;
extern const f32 gFielderJumpSpeeds[16];
extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return M2C_FIELD((u8 *)gField + i * 0xAC, s16 *, 0x2262) & 0x8000;
}
#pragma cplusplus on
class VObj331350 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
extern void *gStadium;
extern void Hud_ShowHitSign(s32 arg0, s32 arg1);
extern void Ballpark_ShowHitSign(void *a, void *b, s32 c);
extern void *Announcer_Get(void);
extern void Announcer_CallHitSign(void *a);
extern void Umpire_CallSafe(u8 arg0);
extern const f32 lbl_1_rodata_26E84;
typedef struct Unk3852D0 { u8 pad[0x80]; s32 unk80; u8 pad2[0xA4]; void *unk128; } Unk3852D0;
extern const f32 lbl_1_rodata_27B98;
extern void CallText_AddOpacity(void *, f32);
extern f32 fn_1_22FF00(void *);
extern void CallText_Show(void *, s32);
extern void PlayScene_SetCallText();
extern s32 Match_IsPracticeMode(void);
extern void CallText_SetCall(void *, s32);
extern s32 gCallTextNumbers[];
extern u8 gMotionTable[];
extern void PlayScene_TurnFielderHead(void *, u8);
extern u8 **lbl_1_bss_12068;
extern void Hud_DrawScorePanel(s32, s32, s32);
#pragma cplusplus on
struct Obj3780F0 { u8 pad[0x164]; void (Obj3780F0::*m164)(); };
#pragma cplusplus reset
extern void PlayScene_TurnRunnerHead(void *, u8);
extern void Math_ClearVec4(void *);
extern void Model_GetBonePosition(void *, void *, s32);
extern void Math_CopyVec4_F118(void *, void *);
extern f32 PlayScene_GetFielderFrame(void *);
extern void MiniMatch_GetCurrentThrowFrame(void);
extern void (*gCallTextSteps[])(void);
extern void Runner_PlayWalkOffMotion(s32);
extern void Runner_PlayRunMotion(s32);
extern u8 lbl_1_data_126AB8[24];
extern u8 lbl_1_data_131BF0[52];
extern u8 lbl_1_data_131C24[52];
extern void CpuField_UpdateReady(void);
extern void CpuField_UpdateChase(void);
extern void CpuField_UpdateJustCaught(void);
extern void fn_1_374C6C(void);
extern void fn_1_374C70(void);
extern void CpuField_UpdateStandWithBall(void);
extern void CpuField_UpdateRunWithBall(void);
extern void fn_1_3770FC(void);
extern void fn_1_377100(void);
extern void CpuField_UpdateGoToBase(void);
extern void fn_1_377138(void);
extern void fn_1_37713C(void);
extern void fn_1_377140(void);
u16 fieldFrames372358 = 20;
static u16 fieldDelay372358 = 14;
static void (*lbl_1_data_12752C[])(void) = {
    CpuField_UpdateReady, CpuField_UpdateChase, CpuField_UpdateJustCaught, fn_1_374C6C,
    fn_1_374C70, CpuField_UpdateStandWithBall, CpuField_UpdateRunWithBall, fn_1_3770FC,
    fn_1_377100, CpuField_UpdateGoToBase, fn_1_377138, fn_1_37713C,
    fn_1_377140
};
static f32 lbl_1_data_127560 = 4.0f;
static f32 lbl_1_data_127564 = 7.0f;
static u16 lbl_1_data_127568 = 12;
static f32 lbl_1_data_12756C = 2.5f;
static f32 lbl_1_data_127570 = 1.0f;
static f32 lbl_1_data_127574 = 3.0f;
static f32 lbl_1_data_127578 = 25.0f;
static f32 lbl_1_data_12757C = 0.5f;
static f32 lbl_1_data_127580 = 4.0f;
static f32 lbl_1_data_127584 = 2.5f;
static s16 lbl_1_data_127588 = 4;
static s16 lbl_1_data_12758A = 8;
static f32 lbl_1_data_12758C = 1.0f;
static f32 lbl_1_data_127590 = 5.0f;
static f32 lbl_1_data_127594 = 4.0f;
static f32 lbl_1_data_127598 = 7.0f;
static u16 lbl_1_data_12759C = 12;
static f32 lbl_1_data_1275A0 = 2.5f;
static f32 lbl_1_data_1275A4 = 1.0f;
static f32 lbl_1_data_1275A8 = 3.0f;

extern void PlayScene_StartEarlyMediumThrow(void *, s32);
extern void PlayScene_SetUmpireSafeSign(void *, s32);
extern void fn_1_382B8C(void *, u8);
extern const f32 throwSpeed[];
extern u8 lbl_1_data_131AD4[36];
extern u8 lbl_1_data_131AB0[36];
extern void PlayScene_StartBarehandThrow(void *, s32);
extern void PlayScene_MarkBallInGlove(void *, s32);
extern void PlayScene_SetKnockedDownMotion(void *, s32);
extern void PlayScene_StartShortToss(void *, s32);
extern void PlayScene_SetHolderFastRunMotion(void *, s32);
extern void *Play_GetScene(void);
extern void PlayScene_DressFielder(void *, u8);
extern void PlayScene_DressRunner(void *, u8);
extern s32 QuickPlay_IsActive(void);
extern void MiniMatch_PlayMovement(s32, s32, s32);
extern void PlayScene_SetChestGloveMotion(void *, s32);
extern void PlayScene_SetCatchMotion(void *, s32);
extern void Fielder_PlayCatchMotion(s32, s32, s32);
extern void Fielder_SnapLookToBall(s32, f32, f32);
extern const f32 lbl_1_rodata_26B78;
extern const f32 lbl_1_rodata_26B80;
extern void *gCurrentFielder;
extern void Fielder_PlayAimedCatchMotion(u8);
extern void Play_NoteHitBases(void);
extern void Defense_ClearThrowTarget(void);
extern void Fielder_StartHoldingBall(void);
extern void Fielder_PlayLowCatch(void);
extern void Fielder_PlayCatchByHeight(void);
extern void Fielder_FinishCatchMotion(void);
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Fielder_PlayEarlyMediumThrowMotion(u8);
extern void Fielder_SetHeadDir(u8, u16);
extern f32 lbl_1_rodata_27684;
extern void Fielder_SetDir(u8, u16);
extern void Fielder_ThrowAlongArrival(u8);
extern void Fielder_PlayDoublePlayThrowMotion(u8);
extern void Fielder_PlayJumpThrowArmSideMotion(u8);
extern void Fielder_PlayLongThrowMotion(u8);
extern void Fielder_PlayGroundTossAheadMotion(u8);
extern void Fielder_PlayGroundTossArmSideMotion(u8);
extern const f32 lbl_1_rodata_2769C;
extern const f32 gLegSpeeds[];
extern void Defense_HideSecondCursor(void);
extern void Fielder_InitForPlay(u8);
extern void Fielder_UpdateVisibility(void);
extern void (*gThrowEndFuncs[])(void);
extern f32 lbl_1_rodata_27680[];
extern const f32 lbl_1_rodata_27900[];
extern u32 gCursorShapes[];
extern const f32 lbl_1_rodata_27954;
extern void PlayScene_ReplaceProp(void *, u8, s32, u32);
extern void Camera_SetFov(void *, f32);
extern void CameraDirector_UseCamera(void *, void *);
extern const f32 lbl_1_rodata_274C8;
extern const f32 lbl_1_rodata_27484;
extern void CommentaryTask_CallWallJump(void *);
extern s8 Traits_HasSpiderCatch(void *);
extern void Fielder_StartJump(void);
extern f32 Fielder_GetJumpSpeed(u32);
extern f32 lbl_1_rodata_279CC[];
extern s16 Math_WrapWholeDegrees(s16);
extern s32 Fielder_GetBallAngle(s32);
extern u8 Play_IsFielderMotionDone(u8);
extern int Fielder_IsThrowReleased(u8);
extern void Fielder_LeaveBaseAfterThrow(void);
extern void Fielder_UpdateBaseContact(void);
extern void Fielder_StandStill(void);
extern void Fielder_TurnAfterThrowMotion(s32);
extern s32 Rand_Range(s32);
typedef struct { f32 a; u8 pad[8]; u8 c; u8 d; } Unk13530;
extern void Fielder_StartReceiveThrow(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Ball_Hide(void);
extern void *gMatch;
extern const f32 lbl_1_rodata_26ECC;
extern f32 Math_GetAbsolute(f32);
extern const f32 lbl_1_rodata_276C4;
extern const f32 lbl_1_rodata_27B4C;
extern void Gfx_Project(f32, f32, f32, void *, void *, void *, f32 *, f32 *, f32 *);
extern const f32 lbl_1_rodata_276C8;
extern const f32 lbl_1_rodata_276E4;
extern const f32 lbl_1_rodata_276E8;
extern const f32 lbl_1_rodata_27700;
extern void Fielder_Move(u8);
extern void (*gThrowMotionFuncs[])(void);
extern void *gThrowStepDust[];
extern void Fielder_ClearStepDustMarks(void *);
extern void Fielder_UpdateSpeedLevel(u8);
extern const f32 lbl_1_rodata_2717C[];
extern void Fielder_SlideAtFullSpeed(void);
extern void Ball_ThrowToBase(u8);
extern void Ball_ThrowIntoStands(u8);
extern void Play_MoveBallToHand(void);
extern void Ball_AimAtPoint(u8, f32, f32, f32);
extern void Ball_LeaveHand(void);
extern void Fielder_MoveToModel(u8);
extern void Fielder_PlayTagReachMotion(u8);
extern void Fielder_StepStandsThrowPose(u8);
extern void Input_StartRumble(s32, s32, s32, s32);
void PlayScene_ClearBallInGlove();
s32 Fielder_GetMotion(s32);
void PlayScene_SetJumpAcrossArmSide(void *, s32);
void PlayScene_SetFielderMotion(void *, s32, s32);
void PlayScene_SetRunnerMotion(void *, s32, s32);
void PlayScene_KeepHolderMotion(void *, s32, s32);
extern void Fielder_SetStep(s32);
extern void Fielder_StandWithBall(void);
extern f32 gBasePositions[];
extern void Fielder_SetSpeedAhead(u8);
typedef struct { f32 x, y; } V2_36C4FC;
extern V2_36C4FC gRundownSpots[];
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
            return 0;
        }
    }
    return 1;
}
extern void Fielder_RunStepDust(void *, u8);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Rand_RangeFromMatch(s32);
void Umpire_ShowCallText(s32);
#pragma cplusplus on
struct VObj3858A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void releaseState3797F0(void *state) {
    if (state) {
        ((VObj3858A4 *)state)->vf08();
    }
}
static inline void setVisible3797F0(VObj37C *obj, int visible) {
    ((VObj3858A4 *)obj)->vf10(visible);
}
struct VHolder3858A4 { u8 pad[0x12C]; VObj3858A4 *obj; };
struct VHolder38561C { u8 pad[0x80]; int flag; u8 pad2[0xC0]; VObj3858A4 *obj; };
struct VObj388020 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38();
};
#pragma cplusplus reset
extern u8 lbl_1_bss_13548[8];
s32 PlayScene_IsFielderVisible(void *, u8);

void* Hud_HidePlayerName(void);
extern void Hud_HideHitSign(void*);
extern u8 layouts_330FAC[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
extern void *HomeRunPlayerMenu_Create(void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void Arrange_ClearBackups(void);
extern void MenuScreen_Build(void *);
extern void HomeRunPlayerMenu_BuildParts(void *);
extern void HomeRunPlayerMenu_FillGrid(void *);
extern void Screen_SetState(void *, s32);
typedef struct VT333E10 { u8 pad[0x10]; void (*f)(void *, s32); } VT333E10;
typedef struct V333E10 { VT333E10 *vt; } V333E10;
extern s32 HomeRunRecordMenu_SlideRowsOut(void *, s32);
extern s32 HomeRunRecordMenu_CountRows(void *);
extern void HomeRunRecordMenu_BuildParts(void *);
extern void HomeRunRecordMenu_PrepareRows(void *, s32);
extern void PlayerCard_SetInputLocked(void *, u8);
extern u8 cells_330FAC[];
/* split prep (CpuField_Reset): */
void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);
void Fielder_PlayArmsMotion(s32 arg0, s32 arg1);
u8 Bases_IsRundown(void);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void MenuScreen_Init(void *);
extern void fn_1_10C98(void *, s32);

extern u8 lbl_1_bss_12080[8];
int fn_1_331914(void);

extern int Input_IsTeamRightPressed(int);
extern int Input_IsGroupRightPressed(int);
extern int Input_IsTeamLeftPressed(int);
extern int Input_IsGroupLeftPressed(int);
extern int TeamPicker_StartForward(int);
extern int TeamPicker_StartNextGroup(int);
extern int TeamPicker_StartBack(int);
extern int TeamPicker_StartPreviousGroup(int);
extern int TeamPicker_GetNextTeam(int);
extern int TeamPicker_GetNextGroupTeam(int);
extern int TeamPicker_GetPreviousTeam(int);
extern int TeamPicker_GetPreviousGroupTeam(int);

extern void PointsScreen_Create(void *);
extern void LoadingSign_Show(s32);
extern u8 lbl_1_data_125F00[232];
extern void *HomeRunPointsScreen_Create(void *);


#pragma cplusplus on
struct VObj3334CC {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};

#pragma cplusplus reset
extern void PointsScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

extern u8 layouts_3335B4[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern s32 HomeRunRecordMenu_SlideRowsIn(void *, int);

extern void HomeRunRecordMenu_StartRowsOut(void *, s32);
extern void HomeRunRecordMenu_FillClubs(void *);
extern void HomeRunRecordMenu_FillRanking(void *);

extern void HomeRunRecordMenu_FillRanking(void *);

extern u8 *HomeRunMode_GetPointsRow(s32);
extern u8 *HomeRunMode_GetClubRow(s32);
extern u8 *HomeRunMode_GetClubPointsRow(s32);

extern u8 files337E7C[68];

extern void fn_1_338EFC(void *);
extern void fn_1_3383F0(void *);
extern void Sound_PlayMusic(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_126278[];
extern void HomeStadiumMenu_Create(void *);

extern void HomeStadiumMenu_Destroy(void *, int);

extern void fn_1_32EF40(void);
extern void HomeRunMode_StartTry(void);
extern void *HomeRunStadiumMenu_GetChosen(void *arg0);

extern s32 ListCursor_GetIndex(void *);

extern void* gHomeRunMode[];
extern u8 gMem1Heap[];
extern void *Heap_Alloc(void *, s32, s32);
extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Dtor339AE0 {
public:
    virtual void vf08(s32);
};

#pragma cplusplus reset

extern void PlayScene_SetTackleMotion(void *, s32);

extern void Runner_PlayRunMotion(s32);

void PlayScene_SetBatterAtPlateMotion(void *);

void PlayScene_SetOnDeckWaitMotion(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void CommentaryTask_CallSlideForBall(void *);
extern void Fielder_LungeForBall(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void PlayScene_SetHighGloveMotion(void *, s32);

extern void PlayScene_SetHighGloveArmSide(void *, s32);

extern void PlayScene_SetHighGloveGloveSide(void *, s32);

void PlayScene_SetJumpAcrossGloveSide(void *, s32);

extern void Fielder_PlayDiveMotion(s32);

extern s32 QuickPlay_IsActive(void);
extern void MiniMatch_PlayMovement(s32, s32, s32);
#pragma dont_inline on

extern void PlayScene_SetKnockedDownMotion(void *, s32);

extern void PlayScene_StartOutfieldThrow(void *, s32);
extern void PlayScene_StartRunningThrow(void *, s32);
extern void PlayScene_StartTurningThrow(void *, s32);
extern void PlayScene_MarkBallInGlove(void *, s32);

extern void PlayScene_StartJumpThrowGloveSide(void *, s32);

extern void PlayScene_StartJumpThrowArmSide(void *, s32);

extern u8 lbl_1_data_131B1C[36];
extern u8 lbl_1_data_131AF8[36];
extern void PlayScene_StartThrowOverRunner(void *, s32);

extern void PlayScene_StartChargingThrow(void *, s32);

extern void PlayScene_StartLongQuickThrow(void *, s32);

extern void PlayScene_StartQuickThrow(void *, s32);
extern void fn_1_3813A8(void *, s32);
extern const f32 lbl_1_rodata_26C2C;
extern void PlayScene_StartDeepThrow(void *, s32);
extern u8 lbl_1_data_131C90[56];
extern u8 lbl_1_data_131C58[56];

extern void PlayScene_StartShortThrow(void *, s32);

extern void PlayScene_StartSpinThrow(void *, s32);

extern u8 lbl_1_data_131BBC[52];
extern u8 lbl_1_data_131B88[52];
extern void PlayScene_StartMediumThrow(void *, s32);

extern void PlayScene_StartSignatureThrow(void *, s32);

void PlayScene_SetChestCatchArmSide(void *arg0, s32 arg1);

void PlayScene_SetChestCatchGloveSide(void *arg0, s32 arg1);

extern s32 Fielder_GetWallHeightClass(void);
extern void PlayScene_SetRunIntoWallMotion(void *, s32);
extern s32 Fielder_GetRunMotion(s32);

extern void PlayScene_SetFaceWallMotion(void *, s32);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern f32 gBounceSpeedScale;
extern f32 gBounceHeightScale;

typedef struct {
    void (*fn[7])(void);
} FnTbl34A128;
extern FnTbl34A128 gBallModeFuncs;
extern void Ball_CalcSpeedAndDistances(void);
extern void Ball_PredictNextFrames(void);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_UpdateBall(void *);

extern void Ball_DropOffGlove(void);
extern void Ball_Show(void);

extern const f32 lbl_1_rodata_26DE8[];
extern f32 lbl_1_rodata_26EA0[];
extern f32 lbl_1_rodata_26ED0[];
extern f32 lbl_1_rodata_26E70[];
extern const f32 lbl_1_rodata_26EC8;

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;
extern const f32 lbl_1_rodata_26E34[];
extern const f32 lbl_1_rodata_26FB8[];
extern const f32 lbl_1_rodata_27140;
extern u8 Defense_GetPadPort(void);
extern void Sound_Post(s32);
extern void fn_1_3FB1D8(void);

extern void Fielder_ChangeState(s8);
extern void Fielder_ShowTroubleMark(s32);
extern void *CommentaryTask_Get(void);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 fn_1_18A72C(void);
extern f32 Math_GetAbsolute(f32);
extern const f32 lbl_1_rodata_26ECC;

extern const f32 lbl_1_rodata_27144;

#pragma dont_inline on

#pragma dont_inline reset

extern void Fielder_PlayMissMotion(void);
extern void Ball_DropOffGlove(void);
extern void Ball_DeflectUpward(void);
extern void Fielder_MissHardHit(void);
extern void Fielder_DeflectBall(void);
extern void Ball_DeflectDownward(void);
extern void Fielder_RollInjury(u8, s32);
extern void Fielder_ShowHurtMark(s32);
extern void Fielder_WatchBall(void);
extern void Fielder_PlayCatchSound(void);
extern void CommentaryTask_CallBobbledBall(void);
void Fielder_StartHardHitRecovery(void);
void Fielder_StartDeflectRecovery(void);

#pragma dont_inline reset

#pragma dont_inline on

extern void Fielder_DeflectBallDown(void);
extern void CommentaryTask_CallMissedBall(void);
extern void Fielder_MissHardHit(void);
extern void Fielder_DeflectBall(void);
extern void Ball_DeflectDownward(void);
extern void Fielder_RollInjury(u8, s32);
extern void Fielder_ShowHurtMark(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma always_inline on
static inline void Set1364C_48(s16 v) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = v;
}
#pragma always_inline reset

extern void Fielder_PlayWallCatchMotion(u8);
void Fielder_PlayHighCatch(void);

extern u8 Fielder_GetCatchSide(void);
extern void Fielder_PlayLowCatchMotion(u8);
extern void Fielder_PlayHighCatchMotion(u8);
extern void Fielder_PlayHighCatchGloveSideMotion(u8);
extern void Fielder_PlayHighCatchArmSideMotion(u8);

extern void Fielder_PlayChestCatchMotion(u8);
extern void Fielder_PlayChestCatchGloveSideMotion(u8);
extern void Fielder_PlayChestCatchArmSideMotion(u8);

extern void Play_EstimateHitBases(void);
extern const f32 gArmRatioFactors[];
extern f32 Defense_GetThrowRatioLimit(void);

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma opt_strength_reduction reset

void Ball_DropJumpCatch(void);
void Fielder_NextStep(void);

s16 Bases_GetRunnerFlags(void);

void Runner_SetBatterOut(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern const f32 lbl_1_rodata_271C4;
extern const f32 lbl_1_rodata_27170;
extern void Defense_ResetHelperCursor(void);
extern s32 Rand_Get(void);
extern void Runner_StartFall(u8);
extern void Fielder_SetState(s32, s32);
void Fielder_StartTagPause(void);

extern void Umpire_CallSafe(u8 arg0);

extern f32 Math_GetAbsoluteFloat(f32);
extern void *Replay_Get(void);
extern void Replay_SetReason(void *, s32);
extern void Fielder_PutOutRunner(u8);
extern void Umpire_TryCallRunnerSafe(u8);

extern void Umpire_CallRunnerOut(void);
extern u8 Umpire_FindNearestToBall(void);
extern void Announcer_CallSafe(void *);
extern void CommentaryTask_CallSafe(void *);

extern void (*gThrowDelayFuncs[])(void);

#pragma dont_inline reset
extern void Fielder_LeaveBase(void);
extern void Fielder_ChangeState(s8);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct CatchWork368D38 {
    u8 pad00[0x14];
    s32 action[3];
    u32 unk20;
    f32 x, z;
    u8 pad2C[8];
    f32 targetX, targetZ, targetY;
    u32 unk40;
    f32 startY, endY, lateral;
    u32 unk50;
    f32 height;
    s32 kind;
    u8 *model;
    f32 secondaryFrame;
    s32 useFrame;
    u32 motion, secondaryMotion;
    f32 dx;
    u8 pad74[0x10];
    u16 angle;
    f32 frame;
} CatchWork368D38;

#define CATCH_PLAYER(type, off) M2C_FIELD((u8 *)gField + player * 0x150, type *, off)

static inline s32 CatchMovingAt368D38(const u8 *entry) {
    if (0.0f == M2C_FIELD(entry, f32 *, 0x2D4) && 0.0f == M2C_FIELD(entry, f32 *, 0x2D8)) {
        return 0;
    }
    return 1;
}

static inline s32 CatchMoving368D38(s32 player) {
    if ((u32)player >= 9) {
        return 0;
    }
    return CatchMovingAt368D38((u8 *)gField + player * 0x150);
}

static inline s32 CatchStateAt368D38(const void *state) {
    if (M2C_FIELD(state, u8 *, 0x31FE) == 0 ||
        (M2C_FIELD(state, u8 *, 0x31FE) == 1 &&
         M2C_FIELD(state, u8 *, 0x22) && !M2C_FIELD(state, u32 *, 0x1CC))) {
        return 1;
    }
    return 0;
}

static inline s32 CatchState368D38(void) {
    return CatchStateAt368D38(gField);
}

static inline s32 CatchVariant368D38(void) {
    if (M2C_FIELD(gAtBat, s16 *, 0x3767E) > 0.5f && CatchState368D38()) {
        return 1;
    }
    return 0;
}

static inline s32 CatchSpecial368D38(s32 player) {
    if (CATCH_PLAYER(u8, 0x2BC) == 1 && (u8)(CATCH_PLAYER(u8, 0x2BD) - 11) <= 2) {
        return 1;
    }
    return 0;
}

extern u8 lbl_1_bss_134A0[];
extern u8 upTime367ACC[];
extern u8 Fielder_ShouldStretch(s32);
extern void Fielder_FindCatchPoint(s32, f32 *, f32 *, f32 *);
extern f64 cos(f64);
extern f64 sin(f64);
#pragma fp_contract off

#pragma fp_contract reset

extern void Fielder_StopToThrow();

extern void Fielder_FallWhileMoving(void);
extern void (*gThrowStepFuncs[])(void);
extern void Fielder_StartRunMotion(s32 arg0);
extern void Fielder_PlayBaseSlideMotion(s32 arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Fielder_PlayShortTossMotion(u8);

extern void Fielder_PlayDeepThrowMotion(u8);

extern void Fielder_PlayGroundThrowMotion(u8, s32);
extern void Fielder_StopToThrow();
extern void Fielder_ThrowAlongRun(u8);
extern void Fielder_UpdateSpeedLevel(u8);
extern void Fielder_PlayRunningFlipMotion(u8);
extern void Fielder_PlayChargingThrowMotion(u8);
extern const f32 lbl_1_rodata_27698;
static inline void Set1364C_B0(f32 x, f32 y) {
    M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = x;
    M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = y;
}

extern void Fielder_PlayJumpThrowGloveSideMotion(u8);

extern void Fielder_PlaySpinThrowMotion(u8);
extern const f32 lbl_1_rodata_276B4;

extern void Fielder_PlayGroundTossGloveSideMotion(u8);

extern void *Fielder_PlayPowerThrowMotion(u8);

extern void *Fielder_PlayCasualThrowMotion(u8);

extern void Fielder_NextStep(void);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_CallThrow(void *);
extern s32 Fielder_IsInQuickThrowStep(u8);
extern void *fn_1_348348(u8);
extern s32 Fielder_PlayRunningThrowAfterFakeMotion(u8);

extern void *Fielder_PlayThrowAfterFakeMotion(u8);

extern void *Fielder_PlayCatcherBackThrowMotion(u8);

extern void *Fielder_PlayFeedToSecondMotion(u8);

extern void Fielder_PlayGoldGloveTakeoutThrowMotion(u8);

extern void *Fielder_PlayMidairThrowMotion(u8);

extern void *Fielder_PlayThrowAfterLungeMotion(u8);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Fielder_PlaySidewaysThrowMotion(u8);

extern const f32 lbl_1_rodata_276D4;

extern const f32 lbl_1_rodata_276D8;

extern void Ball_TossAfterLastOut(u8);

extern const f32 lbl_1_rodata_27734;

extern const f32 lbl_1_rodata_276E8;

extern const f32 lbl_1_rodata_276F4;

extern const f32 lbl_1_rodata_27740;

extern const f32 lbl_1_rodata_276CC;

extern const f32 lbl_1_rodata_276C0;
extern const f32 lbl_1_rodata_27754;
extern void Math_GetStickForDir(u16, void *, void *);

extern u8 lbl_802B59B0[];
const u8 fieldLimits372358[1][8] = {
    {32, 19, 9, 5, 1, 1, 0, 0}
};
const u8 fieldLimitsLate372358[8] = {65, 45, 20, 11, 2, 2, 0, 0};
extern s32 Defense_GetBaseFielder(u8);
typedef struct SteerPt { f32 x, y; } SteerPt;
#define STEER_OR(a) \
    { \
        SteerBits tbl = {{2, 4, 8, 16, 32}}; \
        if (*(u16 *)((u8 *)gField + 2) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_AIM(a) \
    { \
        u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), ((SteerPt *)gBasePositions)[a].x, ((SteerPt *)gBasePositions)[a].y), q + 0x3F8, q + 0x3FA); \
    }
typedef struct SteerBits { u32 v[5]; } SteerBits;
#define STEER_OR_V(a, v) \
    { \
        SteerBits tbl = {{2, 4, 8, 16, 32}}; \
        if ((v) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_SEL(a) \
    if (Defense_GetBaseFielder(a)) { \
        STEER_OR(a); \
    } else { \
        STEER_AIM(a); \
    }
f32 fieldScale372358 = 0;
static f32 fieldTargetX372358 = 0;
static f32 fieldTargetZ372358 = 0;
static u8 fieldTargetActive372358 = 0;
static u8 fieldTargetSet372358 = 0;
static s8 fieldRunner375544 = 0; /* runner off his base, -1 when there is none */
extern s32 StadiumMesh_IsInOpenField(void *, void *);
extern s32 StadiumMesh_FindFirstSurface(void *, void *, void *, void *, s32);
extern void Line_FindNearestPoint(void *, void *, void *, void *);
extern void Vec_Cross(void *, void *, void *);
extern u8 CpuField_RollDive(void);
extern s32 CpuField_ShouldDive(s32, f32);
extern s32 Traits_HasAggressiveFielding(void *);
extern void CpuField_SteerToBall(f32, f32);
extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);
extern f32 StadiumMesh_GetWallHeight(void *, void *);
extern void PlayCamera_RequestShot(void *, s32);
extern u8 Fielder_IsBallNear(s32);
extern u8 Fielder_IsBallPassingClose(s32);
extern u8 Fielder_IsAtCatchPoint(s32);
extern u8 Fielder_FindBallPassFrame(u8, f32);
extern u8 Fielder_IsAtFlySpot(u8);
extern u8 Fielder_IsAtMeetingPoint(u8);
extern s16 Bases_GetFurthestStep(void);
extern u8 Fielder_IsAtBackPoint(u8);
extern u8 Fielder_FindLowBallFrame(u8, f32);

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

extern void CpuField_ThrowOrRunToBase(u8);

extern const f32 lbl_1_rodata_27744;

extern const f32 lbl_1_rodata_27764;

extern void Fielder_SetDir(u8, u16);
extern void Fielder_SetHeadDir(u8, u16);
extern void Fielder_TagRunnersMidMotion(void);
extern const f32 lbl_1_rodata_27714;

#pragma dont_inline on

#pragma dont_inline reset

/* declarations for the block moved up for the split at CpuField_Reset: */
extern u32 FieldModel_GetMotion(void *, s32, s32);

extern void Fielder_QueueThrow(void);
extern void Fielder_StartThrow(void);
extern const u8 pace35FB38[];

extern void Fielder_StartThrow(void);
extern const f32 throwLength362A78[];

void Fielder_StartThrow(void);

extern void Fielder_SlideAtFullSpeed(void);
extern void Fielder_ClearStepDustMarks(void *);

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}

extern s8 Bases_FindClosePlayRunner(s32);
extern const f32 lbl_1_rodata_275F8;

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
extern u8 lbl_1_rodata_271B0[];

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract off

#pragma fp_contract reset

/* Clears the plans of the computer's fielders before a play. */
void CpuField_Reset(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        M2C_FIELD((u8 *)gField + i * 0x150, u8 *, 0x3E8) = 0;
    }
    fieldTargetActive372358 = 0;
    fieldScale372358 = 1.0f;
    fieldTargetSet372358 = 0;
}

#pragma fp_contract off
typedef struct Player3700D8 { s16 stickX, stickZ; u8 pad04[0x14C]; } Player3700D8;
typedef struct Field3700D8 { u8 pad000[0x3F8]; Player3700D8 player[9]; } Field3700D8;

/* Plays one fielder for the computer: leaves his stick and buttons as a person would press them. */
void CpuField_Update(void) {

    fieldTargetX372358 = FIELD_STATE(f32, 0x3210) + 6.0f * FIELD_STATE(f32, 0x321C);
    fieldTargetZ372358 = FIELD_STATE(f32, 0x3214) + 6.0f * FIELD_STATE(f32, 0x3220);
    if (FIELD_STATE(u8, 0x8) != 0 && FIELD_STATE(u8, 0x31FE) != 0 && fieldScale372358 && FIELD_INDEX == 0) {
        fieldScale372358 -= 0.015f;
    }
    FIELD_FLAGS = 0;
    {
        Player3700D8 *q = &((Field3700D8 *)gField)->player[FIELD_INDEX];
        q->stickX = 0;
        q->stickZ = 0;
    }
    if (FIELD_STATE(u8, 0) != 6) {
        if (FIELD_STATE(u8, 0x3200) != 0) {
            return;
        }
        if (FIELD_BALL(u8, 0x59) != 0) {
            return;
        }
        if (FIELD_BALL(u8, 0x5A) == 2) {
            return;
        }
    }
    if (FIELD_CTRL(u8, 0xE) < 7 || FIELD_STATE(u8, 0x48) < 7) {
        if (FIELD_TIME < fieldLimits372358[0][FIELD_BALL(u8, 0x6D1)]) {
            return;
        }
    } else if (FIELD_TIME < fieldLimitsLate372358[FIELD_BALL(u8, 0x6D1)]) {
        return;
    }
    lbl_1_data_12752C[FIELD_CTRL(u8, 0xC)]();
}

/* Decides by luck whether the computer's fielder tries a dive, more often the better he fields. */
u8 CpuField_RollDive(void) {
    u8 n = FIELD_BALL(u8, 0x6D1);
    if (n < 1) {
        return 0;
    }
    if (n == 1 && Rand_Range(3)) {
        return 0;
    }
    if (FIELD_INDEX == 0 && Rand_Range(3)) {
        return 0;
    }
    if (Traits_HasAggressiveFielding((u8 *)gCurrentFielder + 0x5C)) {
        if (Rand_Range(1)) {
            return 1;
        }
    } else if (Rand_Range(3)) {
        return 0;
    }
    n = FIELD_CTRL(u8, 0x58);
    if (n >= 14) {
        return Rand_Get() & 7;
    }
    if (n >= 12) {
        return Rand_Get() & 3;
    }
    if (n >= 10) {
        return Rand_Get() & 1;
    }
    return !(Rand_Get() & 3);
}

#pragma fp_contract reset
/* Decides by luck whether the computer jumps for a ball that passes over an infielder. */
s32 CpuField_RollJump(void) {
    switch (M2C_FIELD(gMatch, u8 *, 0x6D1)) {
    case 0:
        return 0;
    case 1:
        if (Rand_Range(4)) {
            return 0;
        }
        break;
    case 2:
        if (Rand_Range(3)) {
            return 0;
        }
        break;
    case 3:
        if (Rand_Range(2)) {
            return 0;
        }
        break;
    case 4:
        if (Rand_Range(1)) {
            return 0;
        }
        break;
    }
    return 1;
}
#pragma always_inline on
/* used by CpuField_GoForBall; a plain static function here leaves its 0.3 at this place of the constant pool */
static s32 fieldChance372358(void) {
    const s32 chance = 90;
    const f32 height = 0.3f;
    const s16 frames = 150;
    if (M2C_FIELD(((u8 *)gField + FIELD_INDEX * 0x150), u8 *, 0x3E9)) return 0;
    if (FIELD_BALL(u16, 0x3A2) - FIELD_BALL(u16, 0x3A0) > frames) return 0;
    if (FIELD_STATE(f32, 0x2FAC) < height) return 0;
    switch (FIELD_BALL(u8, 0x6D1)) {
    case 0:
        if (!Rand_Range(chance)) return 1;
        break;
    case 1:
        break;
    }
    return 0;
}
#pragma always_inline reset

/* every second frame: stick to the middle and the button of that base */
static inline void SteerButton370428(u8 base) {
    u32 button[5] = {2, 4, 8, 16, 32};
    if (FIELD_TIME % 2 == 0) {
        u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
        M2C_FIELD(q, s16 *, 0x3F8) = 0;
        M2C_FIELD(q, s16 *, 0x3FA) = 0;
        M2C_FIELD((u8 *)gField + FIELD_INDEX * 0x150, u32 *, 0x3FC) |= button[base];
    }
}

static inline void SteerStick370428(u8 base) {
    f32 z = ((SteerPt *)gBasePositions)[base].y;
    f32 x = ((SteerPt *)gBasePositions)[base].x;
    u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
    Math_GetStickForDir(Math_GetDirTo(M2C_FIELD(q, f32 *, 0x2C8), M2C_FIELD(q, f32 *, 0x2CC),
                            x, z),
                q + 0x3F8, q + 0x3FA);
}

/* the runner of that base is told what to do with the button when 359108 allows it, else with the stick */
#define STEER370428(base) \
    if (Defense_GetBaseFielder(base)) { \
        SteerButton370428(base); \
    } else { \
        SteerStick370428(base); \
    }

/* The computer's fielder throws to a base, or runs towards it when it is too early or nobody covers it. */
void CpuField_ThrowOrRunToBase(u8 arg0) {
    if (FIELD_STATE(u8, 0xB0) || FIELD_CTRL(s8, 0x42) == arg0) {
        if (arg0 == 1 && FIELD_STATE(s8, 0x24) == 2 && FIELD_STATE(u8, 0xB0) == 1) {
            SteerButton370428(arg0);
        } else {
            STEER370428(arg0);
        }
        return;
    }
    if (FIELD_BALL(u8, 0x1C) == 2 && FIELD_STATE(s8, 0x3205) != 1) {
        STEER370428(arg0);
        return;
    }
    if (arg0 == 2 && (FIELD_CTRL(u8, 0xE) == 1 || FIELD_CTRL(u8, 0xE) == 4 || FIELD_CTRL(u8, 0xE) == 6) && FIELD_STATE(u8, 0xB0) == 0) {
        if (FIELD_BALL(u8, 0x55) == 3 && FIELD_TIME < 100) {
            STEER370428(arg0);
            return;
        }
        if (FIELD_BALL(u8, 0x55) != 3) {
            if (FIELD_STATE(u8, 0x22)) {
                if (FIELD_TIME < 80) {
                    STEER370428(arg0);
                    return;
                }
            } else if (FIELD_STATE(f32, 0x1A4) < 15.0f) {
                if (FIELD_TIME < 70) {
                    STEER370428(arg0);
                    return;
                }
            } else if (FIELD_TIME < 60) {
                STEER370428(arg0);
                return;
            }
        }
    }
    if (FIELD_BALL(u8, 0x55) == 2) {
        if (FIELD_TIME < 110) {
            STEER370428(arg0);
        } else {
            SteerButton370428(arg0);
        }
        return;
    }
    if (FIELD_TIME < 50 && arg0 == 2) {
        STEER370428(arg0);
        return;
    }
    if (FIELD_BALL(u8, 0x3B) == 4 && (arg0 == 1 || arg0 == 3) && (FIELD_CTRL(u8, 0xE) == 1 || FIELD_CTRL(u8, 0xE) == 2)) {
        STEER370428(arg0);
        return;
    }
    SteerButton370428(arg0);
}


extern u32 Traits_HasAggressiveRunning(void *);
extern u8 Bases_CountRunners(void);
extern void (*gCpuHeldBallFuncs[])(void);
/* The computer throws in from the outfield: straight to the base if it is near enough for the arm, otherwise to
   the relay man or second. */
void CpuField_ThrowFromOutfield(u8 arg0) {
    u8 *obj;
    if (arg0 != 0 && (Traits_HasAggressiveRunning((u8 *)gCurrentFielder + 0x5C) != 0 || FIELD_CTRL(u8, 0x59) >= 14) &&
        M2C_FIELD((u8 *)gField + arg0 * 4, f32 *, 0x19C) < 90.0f) {
        SteerButton370428(arg0);
        return;
    }
    switch (arg0) {
    default:
        arg0 = 0;
    case 0:
        if (FIELD_CTRL(u8, 0xE) < 7) {
            if (FIELD_BALL(u8, 0x3B) <= 7) {
                gCpuHeldBallFuncs[FIELD_BALL(u8, 0x3B)]();
            }
            break;
        }
        obj = FIELD_STATE(u8 *, 0x13C);
        if (obj == NULL) {
            if (FIELD_CTRL(u8, 0xE) < 7) {
                break;
            }
            arg0 = 2;
        } else {
            u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
            if (Math_GetDistance(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), *(f32 *)(obj + 0x18), *(f32 *)(obj + 0x1C)) <= 3.7f) {
                break;
            }
        }
    case 2:
        SteerButton370428(arg0);
        break;
    case 1:
        if (((f32 *)((u8 *)gField + 0x19C))[arg0] < 90.0f) {
            SteerButton370428(arg0);
        } else if (FIELD_CTRL(u8, 0xE) == 7) {
            SteerButton370428(0);
        } else {
            SteerButton370428(2);
        }
        break;
    case 3:
        if (((f32 *)((u8 *)gField + 0x19C))[arg0] < 90.0f) {
            SteerButton370428(arg0);
        } else if (FIELD_CTRL(u8, 0xE) == 9) {
            SteerButton370428(0);
        } else {
            SteerButton370428(2);
        }
        break;
    case 4:
        if (((f32 *)((u8 *)gField + 0x19C))[arg0] < 70.0f) {
            SteerButton370428(arg0);
        } else if (Bases_CountRunners() == 1 && ((f32 *)((u8 *)gField + 0x19C))[arg0] < 85.0f) {
            s32 base = arg0;
            SteerButton370428((u8)base);
        } else {
            SteerButton370428(0);
        }
        break;
    }
}

extern s32 abs(s32);
/* guess: nothing calls it; its 0.25 and its number conversion come before the 0.7 of CpuField_SteerToBall in the constant pool */
static void stickQuarter371708(u8 *q) {
    *(s16 *)(q + 0x3F8) *= 0.25f;
    *(s16 *)(q + 0x3FA) *= 0.25f;
}

/* Pushes the stick of the computer's fielder towards a rolling ball, more softly when he is close. */
void CpuField_SteerToBall(f32 x, f32 z) {
    u8 *p = gField;
    u8 *q = p + p[0x31FC] * 0x150;
    s8 r;
    f32 limit;
    Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, z), q + 0x3F8, q + 0x3FA);
    r = abs(q[0x2E4] - Math_GetEighth(*(u16 *)((u8 *)gField + 0x2FB4)));
    limit = 1.0f;
    if (r == 0) {
        return;
    }
    if (r == 1) {
        limit = 0.3f;
    } else if (r == 2) {
        limit = 1.0f;
    }
    if (Math_GetDistance(*(f32 *)(((u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150) + 0x2C8), *(f32 *)(((u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150) + 0x2CC), x, z) < limit) {
        *(s16 *)(q + 0x3F8) *= 0.7f;
        *(s16 *)(q + 0x3FA) *= 0.7f;
    }
}

/* The computer's fielder runs after the runner caught between bases. */
void CpuField_ChaseRunner(void) {
    u8 *p = gField;
    u8 *q = p + p[0x31FC] * 0x150;
    f32 y = *(f32 *)(*(u8 **)(p + 0x40) + 0x8);
    f32 x = *(f32 *)(*(u8 **)(p + 0x40) + 0x4);
    Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
}

/* The computer's fielder runs after the trapped runner if he has stopped; if not, throws to a base. */
void CpuField_ChaseStoppedRunner(u8 arg0) {
    u8 *p = gField;
    u8 *obj = *(u8 **)(p + 0x40);
    if (*obj == 3) {
        u8 *q = p + p[0x31FC] * 0x150;
        f32 y = *(f32 *)(obj + 0x8);
        f32 x = *(f32 *)(obj + 0x4);
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
    } else {
        CpuField_ThrowOrRunToBase(arg0);
    }
}
/* the player who has the ball is close enough to the base that the batted ball belongs to */
static inline s32 holderAtBase371958(u8 *holder) {
    const f32 reach = 5.0f;
    f32 distance = Math_GetDistance(M2C_FIELD(holder, f32 *, 0x18), M2C_FIELD(holder, f32 *, 0x1C),
                    gRundownSpots[FIELD_STATE(s8 *, 0x40)[0x2E] >> 1].x,
                    gRundownSpots[FIELD_STATE(s8 *, 0x40)[0x2E] >> 1].y);
    if (distance < reach) return 1;
    return 0;
}

/* In a rundown, throws to the helper when he is in his place, or chases the runner if there is no helper. */
u8 CpuField_FeedRundownHelper(void) {
    u8 *holder = FIELD_STATE(u8 *, 0x13C);
    if (holder == NULL) {
        CpuField_ChaseRunner();
        return 1;
    }
    if (holderAtBase371958(holder)) {
        u8 *ball = FIELD_STATE(u8 *, 0x40);
        if (*ball == 3) {
            u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
            f32 y = *(f32 *)(ball + 0x8);
            f32 x = *(f32 *)(ball + 0x4);
            Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
        } else {
            CpuField_ThrowOrRunToBase(0);
        }
        return 1;
    }
    return 0;
}


/* The computer chases the trapped runner and, at the higher levels, fakes a throw now and then. */
void CpuField_ChaseWithFakes(void) {
    if (M2C_FIELD(gMatch, u8 *, 0x6D1) < 2 || (M2C_FIELD(gField, u16 *, 0x2) & 0x3F) != 0) {
        u8 *p = gField;
        u8 *q = p + p[0x31FC] * 0x150;
        f32 y = *(f32 *)(*(u8 **)(p + 0x40) + 0x8);
        f32 x = *(f32 *)(*(u8 **)(p + 0x40) + 0x4);
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
    } else {
        M2C_FIELD(gCurrentFielder, u32 *, 0x14C) |= 1;
    }
}


static inline s32 far371B08(f32 distance) {
    const f32 far = 12.0f;
    if (distance < far) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder with the ball is far from the place where the runner is trapped. */
u8 CpuField_IsFarFromRundown(u8 arg0) {
    if (M2C_FIELD(gField, s8 *, 0x24) != 0) {
        return 1;
    }
    return !far371B08(Math_GetDistance(
        M2C_FIELD(gCurrentFielder, f32 *, 0x18),
        M2C_FIELD(gCurrentFielder, f32 *, 0x1C),
        gRundownSpots[arg0].x,
        gRundownSpots[arg0].y
    ));
}
#pragma dont_inline on
/* Decides what the computer does with a runner caught between bases: chase him, throw ahead or throw behind. */
void CpuField_PlayRundown(void) {
    u8 to;
    u8 from;
    u8 at;
    u8 pace;
    u8 kind;
    s8 lead;
    f32 distance;
    from = FIELD_STATE(s8 *, 0x40)[0x2E] >> 1;
    to = from + 1;
    distance = Math_GetDistance(M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 4), M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 8), FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C));
    lead = FIELD_CTRL(s8, 0x43);
    at = FIELD_STATE(u8, 0x24);
    kind = FIELD_STATE(u8 *, 0x40)[0];
    if (lead < 0) {
        lead = 0;
    }
    if (M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 0x3C) >= 15.5f) {
        pace = 4;
    } else if (M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 0x3C) >= 13.5f) {
        pace = 3;
    } else if (M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 0x3C) >= 10.5f) {
        pace = 2;
    } else {
        pace = 1;
    }
    if (M2C_FIELD((u8 *)gField + from * 8, u32 *, 0x118) != 0 && to == (s8)at) {
        CpuField_ChaseRunner();
        return;
    }
    if ((at != 0 || FIELD_STATE(u8, 0xB0) == 1) && at != from && at != to && CpuField_IsFarFromRundown(from)) {
        switch (pace) {
        case 1:
            if (kind == 1) {
                if (to == 4) {
                    CpuField_ThrowOrRunToBase(to);
                } else {
                    CpuField_ChaseRunner();
                }
            } else {
                CpuField_ChaseStoppedRunner(from);
            }
            break;
        case 2:
            if (kind == 2) {
                CpuField_ChaseStoppedRunner(from);
                break;
            }
        case 3:
        case 4:
            CpuField_ChaseStoppedRunner(to);
            break;
        }
        return;
    }
    switch (pace) {
    case 1:
        if (at == from) {
            switch (kind) {
            case 2:
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == 0) {
            switch (kind) {
            case 2:
                if (M2C_FIELD(FIELD_STATE(u8 *, 0x40), f32 *, 0x3C) < 7.0f) {
                    CpuField_ThrowOrRunToBase(from);
                } else {
                    CpuField_ChaseWithFakes();
                }
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                if (CpuField_FeedRundownHelper()) {
                    return;
                }
                break;
            case 2:
                CpuField_ThrowOrRunToBase(from);
                break;
            default:
                CpuField_ChaseRunner();
                break;
            }
            break;
        }
    case 2:
        if (at == from) {
            switch (kind) {
            case 1:
                if (!CpuField_FeedRundownHelper()) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == 0) {
            CpuField_ChaseWithFakes();
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                if (lead == 0) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                if (lead != 0) {
                    if (CpuField_FeedRundownHelper()) {
                        return;
                    }
                    break;
                } else {
                    CpuField_ChaseRunner();
                }
                break;
            default:
                CpuField_ChaseRunner();
                break;
            }
            break;
        }
    case 3:
        if (at == from) {
            if (kind == 2) {
                if (lead != 0) {
                    CpuField_FeedRundownHelper();
                }
            } else if (lead != 0) {
                if (!CpuField_FeedRundownHelper()) {
                    CpuField_ChaseRunner();
                }
            } else {
                CpuField_ChaseStoppedRunner(to);
            }
            break;
        }
        if (at == 0) {
            if (distance < 4.0f) {
                CpuField_ChaseRunner();
            } else {
                CpuField_ChaseStoppedRunner(to);
            }
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                break;
            case 2:
                CpuField_ChaseRunner();
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
        }
        break;
    case 4:
        if (at == to) {
            switch (kind) {
            case 1:
                if (FIELD_STATE(u8 *, 0x40)[1] == 2 || M2C_FIELD((u8 *)gField + to * 8, u32 *, 0x118) != 0) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                CpuField_ChaseRunner();
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
        } else {
            CpuField_ChaseStoppedRunner(to);
        }
        break;
    }
}
#pragma dont_inline reset
extern void CpuField_GoForBall(void);
extern void CpuField_PlayHeldBall(void);
/* The computer plays a fielder who is standing ready: goes for the ball or waits, with mistakes at the low levels. */
void CpuField_UpdateReady(void) {
    if (FIELD_CTRL(u8, 0xD) == 1) {
        if (FIELD_CTRL(u8, 0xE) > 6 && FIELD_STATE(u8, 0x154) != FIELD_INDEX + 1) {
            CpuField_GoForBall();
        }
        return;
    }
    if (FIELD_CTRL(u8, 0xD) == 3) {
        if (FIELD_STATE(u8, 0x3204) < 7 && FIELD_STATE(u8, 0x48) < 7 && FIELD_STATE(u8, 0x31FE) == 0 && FIELD_STATE(u8, 0x3202) == 0) {
            u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
            f32 z = FIELD_BALL(f32, 0x368);
            f32 x = FIELD_BALL(f32, 0x364);
            Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, z), q + 0x3F8, q + 0x3FA);
            return;
        }
        return;
    }
    {
        u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
        if (M2C_FIELD(q, u8 *, 0x3E8) != 0) {
            M2C_FIELD(q, u8 *, 0x3E8)--;
            return;
        }
    }
    if (FIELD_STATE(u8, 0x50) != 0 && FIELD_STATE(u8, 0x3202) == 0 && FIELD_STATE(u8, 0x31FE) == 0 && FIELD_BALL(u8, 0x6D1) < 2) {
        switch (FIELD_BALL(u8, 0x6D1)) {
        case 0:
            if (Rand_Get() & 3) {
                return;
            }
            break;
        case 1:
            if (Rand_Get() & 1) {
                if (FIELD_INDEX == 0 && FIELD_TIME < 60) {
                    if ((Rand_Get() & 7) == 0) {
                        return;
                    }
                } else if (Rand_Get() & 3) {
                    return;
                }
            }
            break;
        }
    }
    if (FIELD_CTRL(u8, 0xD) == 4) {
        if (FIELD_BALL(u8, 0x3B) == 1 && FIELD_CTRL(u8, 0xE) == 1 && FIELD_TIME < 150) {
            CpuField_PlayHeldBall();
            return;
        }
        return;
    }
    if (FIELD_BALL(u8, 0x3B) == 1 && FIELD_CTRL(u8, 0xE) == 1 && FIELD_TIME < 150) {
        if (FIELD_TIME > 110 && FIELD_STATE(s8, 0x3205) == 2 &&
            ((FIELD_STATE(u8, 0x2434) == 1 && FIELD_STATE(s16, 0x2466) < 0) ||
             (FIELD_STATE(u8, 0x2388) == 1 && FIELD_STATE(s16, 0x23BA) < 0) ||
             (FIELD_STATE(u8, 0x22DC) != 1 && FIELD_STATE(s16, 0x230E) < 0))) {
            FIELD_FLAGS |= 0x1000;
        }
        return;
    }
    CpuField_GoForBall();
}



extern void CpuField_GoForBall(void);
/* The computer plays a fielder who is going for the ball, who at the low levels sometimes hesitates. */
void CpuField_UpdateChase(void) {
    switch (M2C_FIELD(gCurrentFielder, u8 *, 0xD)) {
    case 0:
        if (M2C_FIELD(gField, u8 *, 0x50) != 0 && M2C_FIELD(gField, u8 *, 0x3202) == 0
            && M2C_FIELD(gField, u8 *, 0x31FE) == 0 && M2C_FIELD(gMatch, u8 *, 0x6D1) < 2) {
            switch (M2C_FIELD(gMatch, u8 *, 0x6D1)) {
            case 0:
                if ((u32)Rand_Get() % 128 == 0) {
                    u8 *p = gField;
                    u8 value = (u32)Rand_Get() % 16 + 8;
                    M2C_FIELD(p + p[0x31FC] * 0x150, u8 *, 0x3E8) = value;
                }
                break;
            case 1:
                if ((u32)Rand_Get() % 256 == 0) {
                    u8 *p = gField;
                    u8 value = (u32)Rand_Get() % 8 + 5;
                    M2C_FIELD(p + p[0x31FC] * 0x150, u8 *, 0x3E8) = value;
                }
                break;
            }
        }
        CpuField_GoForBall();
        break;
    case 1:
        CpuField_GoForBall();
        break;
    }
}

#pragma cplusplus on
struct FieldVec372358 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    FieldVec372358() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
    FieldVec372358(f32 px, f32 pz) {
        x = px;
        y = 0.0f;
        z = pz;
        w = 1.0f;
    }
    FieldVec372358(f32 px, f32 py, f32 pz, f32 pw) {
        y = py;
        x = px;
        z = pz;
        w = pw;
    }
};
extern "C" FieldVec372358 Vec_Scale(const FieldVec372358 &, f32);
extern "C" FieldVec372358 Vec_Add(const FieldVec372358 &, const FieldVec372358 &);
extern "C" FieldVec372358 Vec_Subtract(const FieldVec372358 &, const FieldVec372358 &);
extern "C" f32 Vec_GetLength(const FieldVec372358 &);
#pragma cplusplus reset

#pragma always_inline on
static inline u8 *fieldPlayer372358(void) {
    return (u8 *)gField + FIELD_INDEX * 0x150;
}

static inline void fieldAimPlayer372358(u8 *p, f32 x, f32 z) {
    u16 angle = Math_GetDirTo(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
    Math_GetStickForDir(angle, p + 0x3F8, p + 0x3FA);
}

static inline u8 *fieldAim372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    fieldAimPlayer372358(p, x, z);
    return p;
}

static inline void fieldScaleInput372358(u8 *p) {
    f32 inputX = 0.7f * M2C_FIELD(p, s16 *, 0x3F8);
    f32 inputZ;
    M2C_FIELD(p, s16 *, 0x3F8) = inputX * fieldScale372358;
    inputZ = 0.7f * M2C_FIELD(p, s16 *, 0x3FA);
    M2C_FIELD(p, s16 *, 0x3FA) = inputZ * fieldScale372358;
}

static inline void fieldStop372358(void) {
    u8 *p = fieldPlayer372358();
    M2C_FIELD(p, s16 *, 0x3F8) = 0;
    M2C_FIELD(p, s16 *, 0x3FA) = 0;
    FIELD_FLAGS |= 0x1000;
}

static inline f32 fieldDistance372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    return Math_GetDistance(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
}

#pragma cplusplus on
static inline void fieldChooseAction372358(void) {
    if (CpuField_RollDive() && FIELD_STATE(u8, 0x150) == 1) {
        if (FIELD_STATE(u8, 0x154)) {
            if (FIELD_BALL(u16, 0x39E) - FIELD_TIME > 5 && FIELD_BALL(u16, 0x39E) - FIELD_TIME < 14) {
                f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
                if (FIELD_BALL(u16, 0x39E) > FIELD_TIME + lbl_1_data_12759C && FIELD_STATE(f32, 0x3218) > lbl_1_data_1275A0 && distance > lbl_1_data_1275A4 && distance < lbl_1_data_1275A8) {
                    FIELD_FLAGS |= 0x1000;
                    return;
                }
                if (CpuField_ShouldDive(FIELD_INDEX, distance)) {
                    FIELD_FLAGS |= 0x4000;
                    return;
                }
                f32 high, low;
                if (Traits_HasAggressiveFielding((u8 *)gCurrentFielder + 0x5C)) {
                    low = 2.5f;
                    high = 3.7f;
                } else {
                    low = 2.5f;
                    high = 3.4f;
                }
                if (distance >= low && distance <= high) {
                    FIELD_FLAGS |= 0x800;
                    return;
                }
            }
        } else if (FIELD_BALL(u16, 0x3A0) - FIELD_TIME < 14) {
            f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), FIELD_BALL(f32, 0x36C), FIELD_BALL(f32, 0x370));
            if (CpuField_ShouldDive(FIELD_INDEX, distance)) {
                FIELD_FLAGS |= 0x4000;
                return;
            }
            f32 high, low;
            if (Traits_HasAggressiveFielding((u8 *)gCurrentFielder + 0x5C)) {
                low = 2.5f;
                high = 3.7f;
            } else {
                low = 2.5f;
                high = 3.4f;
            }
            if (distance >= low && distance <= high) {
                FIELD_FLAGS |= 0x800;
                return;
            }
        }
    }
    FIELD_FLAGS |= 0x10000;
}
#pragma cplusplus reset

#pragma always_inline reset

#pragma cplusplus on
#pragma fp_contract off
typedef struct Player372358 {
    f32 x, z;
    u8 pad08[0x128];
    s16 stickX, stickZ;
    u32 command;
    u8 pad138[0x18];
} Player372358;
typedef struct Field372358 {
    u8 pad000[0x2C8];
    Player372358 player[9];
} Field372358;
static inline f32 fieldScaled372358(s16 v, f32 k) { return fieldScale372358 * (v * k); }
#pragma always_inline on
static inline void fieldAimAt372358(f32 x, f32 z) {
    Player372358 *p = &((Field372358 *)gField)->player[FIELD_INDEX];
    Math_GetStickForDir(Math_GetDirTo(p->x, p->z, x, z), &p->stickX, &p->stickZ);
}
#pragma always_inline reset
#pragma always_inline on
static inline void fieldAimFar372358(f32 distance, f32 x, f32 z) {
    const s16 ready = 50;
    const f32 low = 6.0f;
    const f32 step = 0.75f;
    if (distance > step) {
        fieldAim372358(x, z);
    }
}
static inline void fieldUnder372358(f32 x, f32 z) {
    const f32 soonX = 15.0f;
    const f32 lateX = 20.0f;
    const f32 soonZ = 15.0f;
    const f32 lateZ = 20.0f;
    f32 distance = fieldDistance372358(x, z);
    fieldAimFar372358(distance, x, z);
    if (FIELD_BALL(f32, 0x358) > 1.6f && FIELD_BALL(f32, 0x358) < 3.5f && distance < 1.1f) {
        f32 radius = fieldDistance372358(0.0f, 0.0f);
        f32 farRadius = Math_GetDistance(FIELD_STATE(f32, 0x3210) + lateX * FIELD_STATE(f32, 0x321C), FIELD_STATE(f32, 0x3214) + lateZ * FIELD_STATE(f32, 0x3220), 0.0f, 0.0f);
        f32 nearRadius = Math_GetDistance(FIELD_STATE(f32, 0x3210) + soonX * FIELD_STATE(f32, 0x321C), FIELD_STATE(f32, 0x3214) + soonZ * FIELD_STATE(f32, 0x3220), 0.0f, 0.0f);
        if (radius < farRadius && radius > nearRadius) {
            fieldStop372358();
        }
    }
}
#pragma always_inline reset
/* Takes the computer's fielder to the ball: where to run, how to go round the wall, and when to jump or dive. */
extern "C" void CpuField_GoForBall(void) {
    if (FIELD_STATE(u8, 0x3202)) {
        if (FIELD_STATE(u8, 0x320B) == 2 && FIELD_STATE(f32, 0x2AC) < 0.2f) {
            FieldVec372358 velocity(FIELD_STATE(f32, 0x321C), 0.0f,
                FIELD_STATE(f32, 0x3220), 1.0f);
            FieldVec372358 pos(10.26739f * FIELD_STATE(f32, 0x3210), 0.1f,
                10.26739f * FIELD_STATE(f32, 0x3214), 1.0f);
            if (Vec_GetLength(velocity) < 0.5f && !StadiumMesh_IsInOpenField(gStadiumMesh, &pos)) {
                FieldVec372358 origin(10.26739f * FIELD_CTRL(f32, 0x18), 0.1f,
                    10.26739f * FIELD_CTRL(f32, 0x1C), 1.0f);
                FieldVec372358 hit;
                FieldVec372358 dir = Vec_Subtract(pos, origin);
                FieldVec372358 side;
                Vec_NormalizeSelf(&dir);
                Vec_Cross(&side, &dir, lbl_802B59B0);
                Vec_NormalizeSelf(&side);
                f32 width = 35.0f;
                FieldVec372358 ends[2] = { FieldVec372358(), FieldVec372358() };
                s32 blocked[2];
                ends[0] = Vec_Add(origin, Vec_Scale(side, width));
                ends[1] = Vec_Subtract(origin, Vec_Scale(side, 35.0f));
                u32 mask = 0x20600;
                for (s32 i = 0; i < 2; i++) {
                    blocked[i] = StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &ends[i], &pos, mask);
                }
                if (!blocked[0] && !blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                if (blocked[0] && blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }

                if (!blocked[0]) {
                    FieldVec372358 dest = Vec_Add(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, 50.0f));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                } else {
                    FieldVec372358 dest = Vec_Subtract(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, 50.0f));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                }
                return;
            }
        }
        if (FIELD_STATE(s8, 0x3205) < 0) {
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        }
        return;
    }

    if (FIELD_STATE(u8, 0x3204) < 7 && FIELD_STATE(u8, 0x48) < 7 && !FIELD_STATE(u8, 0x50)) {
        u16 frame;
        f32 x, z;
        if (FIELD_STATE(u8, 0x39)) {
            frame = 0;
        } else if (FIELD_STATE(u8, 0x3204) == FIELD_STATE(u8, 0x48)) {
            frame = FIELD_STATE(u16, 0x160);
            x = FIELD_STATE(f32, 0x168);
            z = FIELD_STATE(f32, 0x16C);
        } else {
            FIELD_STATE(u8, 0x151) = FIELD_STATE(u8, 0x152);
            frame = FIELD_STATE(u16, 0x162);
            x = FIELD_STATE(f32, 0x170);
            z = FIELD_STATE(f32, 0x174);
        }
        if (FIELD_TIME < frame + 3 && !FIELD_BALL(u8, 0x3B)) {
            if (fieldTargetSet372358) {
                u8 *p = fieldAim372358(FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
                fieldScaleInput372358(p);
                return;
            }
            if (fieldDistance372358(x, z) < 0.75f) {
                s32 sample = frame / 6;
                s32 next = sample + 1;
                if (next >= 246) next = 245;
                f32 height = M2C_FIELD((u8 *)gMatch + sample * 16, f32 *, 0xB8);
                FieldVec372358 start(FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
                FieldVec372358 end(M2C_FIELD((u8 *)gMatch + next * 16, f32 *, 0xB0), M2C_FIELD((u8 *)gMatch + next * 16, f32 *, 0xB4));
                FieldVec372358 dir = Vec_Subtract(end, start);
                u8 *player = fieldPlayer372358();
                FieldVec372358 pos(M2C_FIELD(player, f32 *, 0x2C8), M2C_FIELD(player, f32 *, 0x2CC));
                FieldVec372358 point;
                Line_FindNearestPoint(&point, &pos, &start, &dir);
                if (FIELD_TIME + fieldFrames372358 < frame) {
                    if (M2C_FIELD((u8 *)gMatch + next * 16, f32 *, 0xB8) < height) {
                        FIELD_STATE(f32, 0x168) = x = M2C_FIELD((u8 *)gMatch + next * 16, f32 *, 0xB0);
                        FIELD_STATE(f32, 0x16C) = z = M2C_FIELD((u8 *)gMatch + next * 16, f32 *, 0xB4);
                        frame = next * 6;
                        fieldAim372358(x, z);
                    } else if (Vec_GetLength(Vec_Subtract(point, pos)) > 0.5f) {
                        FIELD_STATE(f32, 0x168) = x = point.x;
                        FIELD_STATE(f32, 0x16C) = z = point.z;
                    }
                }
                if (height > 1.7f && (u8)CpuField_RollJump()) {
                    if (FIELD_TIME + fieldFrames372358 > frame) {
                        fieldAim372358(x, z);
                        FIELD_FLAGS |= 0x1000;
                    }
                    return;
                }
                if (FIELD_TIME + 10 <= frame && FIELD_STATE(u8, 0x31FE) >= 2) {
                    fieldTargetSet372358 = 1;
                }
                return;
            }

            fieldAimAt372358(x, z);
            if (fieldChance372358() && M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) == 1) {
                f32 distance = fieldDistance372358(x, z);
                if (distance > lbl_1_data_127560 && distance < lbl_1_data_127564) {
                    M2C_FIELD((u8 *)gField + FIELD_INDEX * 0x150, u8 *, 0x3E9) = 1;
                    FIELD_FLAGS |= 0x800;
                    return;
                }
            }
            if (CpuField_RollDive() && !FIELD_STATE(u8, 0x151) && frame < FIELD_TIME + 20 && !FIELD_STATE(s8, 0xF0) && !FIELD_STATE(u8, 0x39) &&
                !(FIELD_STATE(u8, 0x31FE) && FIELD_STATE(f32, 0x3218) > 4.0f) &&
                (M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) || M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BD)) && frame >= FIELD_TIME) {
                f32 distance = fieldDistance372358(x, z);
                if (frame > FIELD_TIME + lbl_1_data_127568 && FIELD_STATE(f32, 0x3218) > lbl_1_data_12756C && distance > lbl_1_data_127570 && distance < lbl_1_data_127574) {
                    FIELD_FLAGS |= 0x1000;
                    return;
                }
                u32 remaining = frame - FIELD_TIME;
                f32 reach = 1.1f + remaining * M2C_FIELD(fieldPlayer372358(), f32 *, 0x334);
                if (reach < distance) {
                    if (CpuField_ShouldDive(((const u8 *)gField)[0x31FC], distance)) {
                        FIELD_FLAGS |= 0x6000;
                        return;
                    }
                    f32 low, high;
                    if (Traits_HasAggressiveFielding((u8 *)gCurrentFielder + 0x5C)) {
                        low = 2.0f;
                        high = 3.8f;
                    } else {
                        low = 2.3f;
                        high = 3.6f;
                    }
                    if (distance > low && distance < high) {
                        FIELD_FLAGS |= 0x800;
                        return;
                    }
                }
            }
        } else if (FIELD_BALL(u8, 0x3B) == 4 && FIELD_STATE(u8, 0x31FE) && (FIELD_STATE(u8, 0x3204) == 1 || FIELD_STATE(u8, 0x3204) == 3 || FIELD_STATE(u8, 0x3204) == 5)) {
            CpuField_SteerToBall(fieldTargetX372358, fieldTargetZ372358);
        } else {
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        }
        if (((const u8 *)gField)[0x31FC] != 1 && !FIELD_STATE(u8, 0x31FE) && FIELD_STATE(f32, 0x3218) < 4.0f && FIELD_STATE(f32, 0x3218) > 2.0f && Fielder_IsBallNear(FIELD_INDEX)) {
            fieldStop372358();
        }
        return;
    }

    if (FIELD_BALL(f32, 0x358) > 1.5f) {
        f32 x = FIELD_BALL(f32, 0x350);
        f32 z = FIELD_BALL(f32, 0x354);
        f32 dx = x - FIELD_BALL(f32, 0x394);
        f32 dz = z - FIELD_BALL(f32, 0x398);
        f32 length = Math_GetDistance(0.0f, 0.0f, dx, dz);
        f32 nx = dx;
        f32 nz = dz;
        if (0.0f != length) {
            nx = dx / length;
            nz = dz / length;
        }
        f32 rise = FIELD_BALL(f32, 0x358) - FIELD_BALL(f32, 0x360);
        if (rise > 0.0f) {
            s32 active = 0;
            if (!FIELD_STATE(u8, 0x31FE)) {
                if (rise < 6.0f && FIELD_CTRL(u8, 0xE) > 6) {
                    f32 ray[6] __attribute__((aligned(16)));
                    f32 vx, vz;
                    ray[0] = FIELD_CTRL(f32, 0x10);
                    ray[2] = FIELD_CTRL(f32, 0x14);
                    ray[1] = 0.5133695f;
                    Math_SetVectorLength(FIELD_CTRL(f32, 0x24), FIELD_CTRL(f32, 0x28), 1.6f, &vx, &vz);
                    ray[3] = 10.26739f * vx;
                    ray[5] = 10.26739f * vz;
                    ray[4] = 0.0f;
                    f32 range = StadiumMesh_GetWallHeight(gStadiumMesh, ray);
                    s32 remaining = FIELD_BALL(u16, 0x3AC) - FIELD_TIME;
                    if (!FIELD_CTRL(u8, 0xC) && FIELD_CTRL(u8, 0xD) >= 6 && FIELD_CTRL(u8, 0xD) <= 10) {
                        active = 1;
                    } else if (range > 0.0f && range <= 2.5f && remaining > 50) {
                        void *(*getManager)(void) = (void *(*)(void))Ballpark_GetStadium;
                        active = 1;
                        PlayCamera_RequestShot((u8 *)getManager() + 0x40, 7);
                    }
                    if (active) {
                        f32 px = FIELD_STATE(f32, 0x3210) + FIELD_STATE(f32, 0x321C) * lbl_1_data_127578;
                        f32 pz = FIELD_STATE(f32, 0x3214) + FIELD_STATE(f32, 0x3220) * lbl_1_data_127578;
                        if (x * x + z * z < px * px + pz * pz) {
                            FIELD_FLAGS |= 0x1000;
                        }
                        fieldAim372358(x, z);
                        FIELD_FLAGS |= 0x40000;
                    } else {
                        fieldAim372358(x, z);
                    }
                }
                if (active) return;
                x += nx;
                z += nz;
                fieldUnder372358(x, z);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
        } else {
            if (!FIELD_STATE(u8, 0x31FE)) {
                if (FIELD_BALL(f32, 0x358) > 6.0f) {
                    x += 0.3f * dx + 3.0f * nx;
                    z += 0.3f * dz + 3.0f * nz;
                } else {
                    x += nx * lbl_1_data_12757C;
                    z += nz * lbl_1_data_12757C;
                }
                fieldUnder372358(x, z);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
        }
        return;
    }

    if (((const u8 *)gField)[0x31FC] != 1 && FIELD_BALL(u16, 0x39E) - FIELD_TIME > lbl_1_data_127588 && FIELD_BALL(u16, 0x39E) - FIELD_TIME < lbl_1_data_12758A &&
        FIELD_STATE(f32, 0x3218) < lbl_1_data_127580 && FIELD_STATE(f32, 0x3218) > lbl_1_data_127584 && Fielder_IsBallPassingClose(FIELD_INDEX)) {
        if ((FIELD_STATE(u8, 0x31FE) && !FIELD_STATE(u8, 0x1C5)) || (FIELD_STATE(u8, 0x3204) < 7 && FIELD_STATE(u8, 0x48) < 7 && FIELD_STATE(u8, 0x50) && FIELD_STATE(u8, 0x150))) {
            fieldStop372358();
            return;
        }
    }

    if (!FIELD_STATE(u8, 0x31FE)) {
        if (FIELD_STATE(u8, 0x154) == FIELD_INDEX + 1) {
            if (fieldTargetActive372358) {
                fieldAim372358(FIELD_BALL(f32, 0x364) - (FIELD_BALL(f32, 0x36C) - FIELD_BALL(f32, 0x364)), FIELD_BALL(f32, 0x368) - (FIELD_BALL(f32, 0x370) - FIELD_BALL(f32, 0x368)));
                return;
            }
            if (!Fielder_IsAtCatchPoint(((const u8 *)gField)[0x31FC])) {
                if (FIELD_STATE(u8, 0x150) == 3 && FIELD_STATE(u8, 0x3204) < 7 && Fielder_FindBallPassFrame(FIELD_INDEX, lbl_1_data_12758C) && FIELD_TIME + fieldDelay372358 > FIELD_BALL(u16, 0x39E) && FIELD_TIME + lbl_1_data_127590 < FIELD_BALL(u16, 0x39E)) {
                    FIELD_FLAGS |= 0x1000;
                    return;
                }
                if (fieldTargetSet372358) {
                    u8 *p = fieldAim372358(FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
                    fieldScaleInput372358(p);
                } else {
                    fieldAim372358(FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
                }
            } else if (FIELD_CTRL(f32, 0x1C) < -15.0f && FIELD_STATE(f32, 0x3214) < FIELD_CTRL(f32, 0x1C)) {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
            return;
        }
        FIELD_STATE(u8, 0x154) = 0;
        if (Fielder_IsAtFlySpot(FIELD_INDEX)) {
            fieldTargetSet372358 = 1;
            if (FIELD_BALL(u8, 0x6D1) >= 2 && FIELD_BALL(u16, 0x3A0) > 180 && FIELD_CTRL(u8, 0xE) > 6 && FIELD_BALL(u8, 0x1C) < 2 && FIELD_BALL(u8, 0x19F80) != 0xFF &&
                FIELD_TIME < FIELD_BALL(u16, 0x3A0) - (FIELD_BALL(u16, 0x3A0) - FIELD_BALL(u16, 0x39E)) * 8) {
                fieldTargetActive372358 = 1;
                return;
            }
            FIELD_STATE(u8, 0x154) = FIELD_INDEX + 1;
            fieldAim372358(FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
            return;
        }
        if (FIELD_STATE(u8, 0x155)) {
            if (FIELD_STATE(u8, 0x1C5) && FIELD_STATE(u16, 0x164) > FIELD_STATE(u8, 0x1C5)) {
                if (FIELD_STATE(u8, 0x31FE) == 2 && FIELD_STATE(u8, 0x31FF)) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    fieldScaleInput372358(p);
                }
                return;
            }
            if (FIELD_STATE(f32, 0x3218) < 4.0f && FIELD_STATE(f32, 0x3218) > 2.0f && Fielder_IsBallNear(FIELD_INDEX)) {
                fieldStop372358();
                return;
            }
            if (FIELD_STATE(u8, 0x155) && fieldTargetZ372358 < FIELD_CTRL(f32, 0x1C) && FIELD_STATE(f32, 0x3214) > FIELD_CTRL(f32, 0x1C)) {
                const f32 *position = (const f32 *)((u8 *)gField + 0x3210);
                fieldAim372358(position[0], position[1]);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
            return;
        }
        if (Fielder_IsAtMeetingPoint(FIELD_INDEX)) {
            FIELD_STATE(u8, 0x155) = 1;
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            return;
        }
        if (FIELD_INDEX < 6 && FIELD_BALL(u16, 0x39E) > FIELD_TIME) {
            fieldAimAt372358(FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
            if (CpuField_RollDive() && FIELD_BALL(u16, 0x39E) - FIELD_TIME < 14) {
                f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
                if (CpuField_ShouldDive(FIELD_INDEX, distance)) {
                    FIELD_FLAGS |= 0x4000;
                    return;
                }
                f32 low, high;
                if (Traits_HasAggressiveFielding((u8 *)gCurrentFielder + 0x5C)) {
                    low = 2.5f;
                    high = 3.5f;
                } else {
                    low = 2.7f;
                    high = 3.2f;
                }
                if (distance > low && distance < high) {
                    FIELD_FLAGS |= 0x800;
                }
            }
            return;
        }
        if (((s16)Bases_GetFurthestStep() >> 1) >= 3 && (s8)Ball_IsFoulPoint(FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368)) && FIELD_BALL(u8, 0xEDB) == FIELD_BALL(u8, 0x1777)) {
            fieldAim372358(FIELD_BALL(f32, 0x374), FIELD_BALL(f32, 0x378));
        } else {
            fieldAim372358(FIELD_BALL(f32, 0x394), FIELD_BALL(f32, 0x398));
        }
        if (fieldChance372358() && M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) == 1) {
            f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), FIELD_BALL(f32, 0x364), FIELD_BALL(f32, 0x368));
            if (distance > lbl_1_data_127594 && distance < lbl_1_data_127598) {
                if (Rand_Range(1)) {
                    FIELD_FLAGS |= 0x800;
                } else {
                    FIELD_FLAGS |= 0x1000;
                }
                M2C_FIELD((u8 *)gField + FIELD_INDEX * 0x150, u8 *, 0x3E9) = 1;
                return;
            }
        }
        fieldChooseAction372358();
        return;
    }

    if (FIELD_STATE(u8, 0x39)) {
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        return;
    }
    if (FIELD_STATE(u8, 0x155) || (FIELD_TIME > 180 && FIELD_STATE(u8, 0x31FE) > 1)) {
        if (FIELD_STATE(u8, 0x1C5)) {
            if (FIELD_STATE(u8, 0x31FE) == 2 && FIELD_STATE(u8, 0x31FF)) {
                if (Math_GetDistance(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214)) < 1.0f && Math_GetDistance(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), fieldTargetX372358, fieldTargetZ372358) < 1.0f) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.1f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.1f);
                } else if (Math_GetDistance(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214)) < 1.5f) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.5f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.5f);
                } else {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.7f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.7f);
                }
                return;
            }
            if (FIELD_STATE(u16, 0x164) > FIELD_STATE(u8, 0x1C5) && FIELD_STATE(f32, 0x3224) >= 0.0f && FIELD_STATE(u8, 0x31FE) == 1) return;
            if (FIELD_STATE(f32, 0x3218) > 2.5f) return;
        }
        if (FIELD_STATE(u8, 0x155) && fieldTargetZ372358 < FIELD_CTRL(f32, 0x1C) && FIELD_STATE(f32, 0x3214) > FIELD_CTRL(f32, 0x1C)) {
            const f32 *position = (const f32 *)((u8 *)gField + 0x3210);
            fieldAim372358(position[0], position[1]);
            return;
        }
        if (FIELD_STATE(u8, 0x320B) == 2 && FIELD_STATE(f32, 0x2AC) < 0.2f) {
            FieldVec372358 velocity(FIELD_STATE(f32, 0x321C), 0.0f,
                FIELD_STATE(f32, 0x3220), 1.0f);
            FieldVec372358 pos(10.26739f * FIELD_STATE(f32, 0x3210), 0.1f,
                10.26739f * FIELD_STATE(f32, 0x3214), 1.0f);
            if (Vec_GetLength(velocity) < 0.5f && !StadiumMesh_IsInOpenField(gStadiumMesh, &pos)) {
                FieldVec372358 origin(10.26739f * FIELD_CTRL(f32, 0x18), 0.1f,
                    10.26739f * FIELD_CTRL(f32, 0x1C), 1.0f);
                FieldVec372358 hit;
                FieldVec372358 dir = Vec_Subtract(pos, origin);
                FieldVec372358 side;
                Vec_NormalizeSelf(&dir);
                Vec_Cross(&side, &dir, lbl_802B59B0);
                Vec_NormalizeSelf(&side);
                f32 width = 35.0f;
                FieldVec372358 ends[2] = { FieldVec372358(), FieldVec372358() };
                s32 blocked[2];
                ends[0] = Vec_Add(origin, Vec_Scale(side, width));
                ends[1] = Vec_Subtract(origin, Vec_Scale(side, 35.0f));
                u32 mask = 0x20600;
                for (s32 i = 0; i < 2; i++) {
                    blocked[i] = StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &ends[i], &pos, mask);
                }
                if (!blocked[0] && !blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                if (blocked[0] && blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                f32 offset = 20.0f;
                if (Vec_GetLength(Vec_Subtract(hit, origin)) < 30.0f) {
                    offset = 60.0f;
                }
                if (!blocked[0]) {
                    FieldVec372358 dest = Vec_Add(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, offset));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                } else {
                    FieldVec372358 dest = Vec_Subtract(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, offset));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                }
                return;
            }
        }
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        return;
    }

    if (Fielder_IsAtBackPoint(FIELD_INDEX) || Fielder_FindLowBallFrame(FIELD_INDEX, 1.0f)) {
        FIELD_STATE(u8, 0x155) = 1;
    }
    if (FIELD_TIME > FIELD_STATE(u16, 0x164) || FIELD_STATE(u8, 0x3203)) {
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
    } else {
        fieldAim372358(FIELD_STATE(f32, 0x178), FIELD_STATE(f32, 0x17C));
    }
}

static s32 lbl_1_data_1275AC = 8;
extern "C" void CpuField_PlayHeldBall(void);
/* The computer decides at once what to do with a ball just caught, if the fielder and the level are good enough. */
void CpuField_UpdateJustCaught(void) {
    s16 dir = Bases_GetRunnerFlags();
    if (dir < 0 && *((u8 *)gCurrentFielder + 0xD) != 0 && *((u8 *)gMatch + 0x6D1) >= 1
        && (*((u8 *)gMatch + 0x6D1) != 1 || Rand_Range(lbl_1_data_1275AC) == 0)
        && (*((u8 *)gMatch + 0x3B) == 4 || *((u8 *)gCurrentFielder + 0x58) >= 11)
        && (*((u8 *)gMatch + 0x6D1) == 4 || *((u8 *)gField + 0xB0) != 0
            || (*((u8 *)gField + 0x22) != 0 && dir < 0))) {
        CpuField_PlayHeldBall();
    }
}

#pragma fp_contract reset
#pragma cplusplus reset
extern s32 Ball_GetBaseDistanceLevel(u8);
extern f32 Fielder_GetThrowRatioLimit(u8);
// Base of the 0xAC-byte record of runner `i` in the field state (fields at +0x2230).
static inline u8 *runnerAt375224(u8 *field, s32 i) {
    return field + i * 0xAC;
}
void fn_1_374C6C(void) {}

void fn_1_374C70(void) {
}
typedef struct Runner374C74 {
    u8 state;
    u8 pad01[3];
    f32 x, z;
    u8 pad0C[0x21];
    u8 nextBase;
    s8 from;
    u8 pad2F;
    s8 forceDir;
    u8 pad31;
    s16 flags;
    u8 pad34[8];
    f32 distFromBase;
    f32 ratioBack, ratioNext;
    u8 pad48[0x64];
} Runner374C74;
typedef struct Field374C74 {
    u8 pad0000[0x2230];
    Runner374C74 runner[5];
} Field374C74;
#define RUNNER374C74(i) (((Field374C74 *)gField)->runner[i])

/* limit of the runner's ratio (ratioBack, ratioNext) under which a throw is in time, for each length of throw given by Ball_GetBaseDistanceLevel */
extern f32 throwTime374C74[6] ;
extern f32 lbl_1_data_1275C8[];

extern s32 Bases_AreEmpty(void);

/* base to throw to: the runner ahead who can still be put out there, 0 when nobody can */
u8 CpuField_PickThrowBase(void) {
    u8 i;
    s32 step;
    f32 *time = throwTime374C74;
    if (FIELD_STATE(u8, 0x22)) {
        u8 count = 0;
        u8 last;
        for (i = 3; i != 0; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir) {
                count++;
                last = i;
                if (RUNNER374C74(i).ratioBack < time[(u8)step]) {
                    return RUNNER374C74(i).nextBase;
                }
            }
        }
        if (count == 1) {
            return RUNNER374C74(last).nextBase;
        }
        return 0;
    }
    if (FIELD_BALL(u8, 0x3B) == 4) {
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < 0.85f * time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        step = Ball_GetBaseDistanceLevel(RUNNER374C74(0).nextBase);
        if (RUNNER374C74(0).forceDir && RUNNER374C74(0).ratioNext < 1.15f * time[(u8)step]) {
            return 1;
        }
        return 0;
    }
    switch (FIELD_BALL(u8, 0x1C)) {
    case 0: {
        s32 j;
        u8 first = 1;
        if (FIELD_CTRL(u8, 0xE) == 1 && RUNNER374C74(3).forceDir) {
            first = 3;
        }
        if (FIELD_CTRL(u8, 0xE) == 2) {
            if (RUNNER374C74(3).forceDir) {
                first = 3;
            } else {
                first = 2;
            }
        }
        if (FIELD_CTRL(u8, 0xE) == 5) {
            first = 2;
        }
        for (j = 4; j >= 1; j--) {
            if (RUNNER374C74(j).forceDir) {
                step = Ball_GetBaseDistanceLevel(RUNNER374C74(j).nextBase);
                if (RUNNER374C74(j).forceDir && RUNNER374C74(j).ratioNext < lbl_1_data_1275C8[0] * time[(u8)step]) {
                    return RUNNER374C74(j).nextBase;
                }
            }
        }
        for (i = first; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        if (Bases_AreEmpty()) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(0).nextBase);
            if (RUNNER374C74(0).forceDir && RUNNER374C74(0).ratioNext < 1.3f * time[(u8)step]) {
                return 1;
            }
        }
        break;
    }
    case 1:
        step = Ball_GetBaseDistanceLevel(RUNNER374C74(1).nextBase);
        if (RUNNER374C74(1).forceDir && RUNNER374C74(1).ratioNext < time[(u8)step]) {
            return RUNNER374C74(1).nextBase;
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < 0.8f * time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        for (i = 1; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        step = Ball_GetBaseDistanceLevel(RUNNER374C74(0).nextBase);
        if (RUNNER374C74(0).forceDir && RUNNER374C74(0).ratioNext < 1.15f * time[(u8)step]) {
            return 1;
        }
        break;
    default:
        step = Ball_GetBaseDistanceLevel(RUNNER374C74(0).nextBase);
        if (RUNNER374C74(0).forceDir && RUNNER374C74(0).ratioNext < time[(u8)step]) {
            return RUNNER374C74(0).nextBase;
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < 0.8f * time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(RUNNER374C74(i).nextBase);
            if (RUNNER374C74(i).forceDir && RUNNER374C74(i).ratioNext < time[(u8)step]) {
                return RUNNER374C74(i).nextBase;
            }
        }
        step = Ball_GetBaseDistanceLevel(RUNNER374C74(0).nextBase);
        if (RUNNER374C74(0).forceDir && RUNNER374C74(0).ratioNext < 1.4f * time[(u8)step]) {
            return 1;
        }
        break;
    }
    return 0;
}


#pragma opt_lifetimes off
#pragma auto_inline off
/* Looks for a runner between bases, not forced, whom a throw to the next base would beat. */
s8 CpuField_FindBeatableRunner(void) {
    u8 half;
    s32 i;
    for (i = 3; i >= 0; i--) {
        Runner374C74 *p = &RUNNER374C74(i);
        s8 from = p->from;
        if (from >= 0 && p->flags < 0 && (from & 1) && p->forceDir == 0) {
            s32 step;
            half = from >> 1;
            Ball_GetBaseDistanceLevel(half);
            step = Ball_GetBaseDistanceLevel(half + 1);
            if (p->state == 1) {
                if (p->ratioNext < Fielder_GetThrowRatioLimit(step)) {
                    return i;
                }
            } else if (p->ratioNext < 1.2f * Fielder_GetThrowRatioLimit(step)) {
                return i;
            }
        }
    }
    return -1;
}
#pragma auto_inline reset
#pragma opt_lifetimes reset
extern s32 Ball_GetBaseDistanceLevel(u8);
extern f32 Fielder_GetThrowRatioLimit(u8);
#pragma opt_lifetimes off
/* part of the time that counts, longer on the way home */
static inline f32 margin375318(s8 type) {
    const f32 home = 2.9f;
    const f32 other = 2.5f;
    if (type == 7) {
        return home;
    }
    return other;
}

#pragma auto_inline off
/* Chooses whether to throw to the base ahead of a runner between bases or to the one behind him. */
s32 CpuField_PickBaseForRunner(u8 arg0) {
    s8 type = ((s8 *)gField + arg0 * 0xAC)[0x225E];
    f32 scale;
    u8 half;
    u8 next;
    s32 result;

    scale = margin375318(type);
    if (type == 1) {
        return 1;
    }
    half = type >> 1;
    next = half + 1;
    result = Ball_GetBaseDistanceLevel(next);
    if (((u8 *)gField)[0x31FC] == 1) {
        return next;
    }
    if (scale * *(f32 *)((u8 *)gField + arg0 * 0xAC + 0x2274) > Fielder_GetThrowRatioLimit(result)) {
        return next;
    }
    return half;
}
#pragma auto_inline reset
#pragma opt_lifetimes reset
#pragma auto_inline off
static inline s32 reaches375404(u8 player, s32 step) {
    const f32 margin = 1.35f;
    f32 need = Fielder_GetThrowRatioLimit(step);
    if (margin * RUNNER374C74(player).ratioNext > need) {
        return 1;
    }
    return 0;
}

static inline s32 returns375404(u8 player, s32 step) {
    const f32 margin = 1.35f;
    f32 need = Fielder_GetThrowRatioLimit(step);
    if (margin * RUNNER374C74(player).ratioBack > need) {
        return 1;
    }
    return 0;
}

/* Chooses the base to throw to against a runner the ball can beat both ways, or none if it is better to go after
   him. */
s32 CpuField_PickBaseForTrapped(u8 player) {
    u8 back = RUNNER374C74(player).from >> 1;
    u8 on = back + 1;
    s32 stepBack = Ball_GetBaseDistanceLevel(back);
    s32 stepOn = Ball_GetBaseDistanceLevel(on);
    switch (RUNNER374C74(player).state) {
    default:
        if (reaches375404(player, stepOn)) {
            return on;
        }
        break;
    case 2:
        if (returns375404(player, stepBack)) {
            return back;
        }
        break;
    case 3:
        if (1.1f * RUNNER374C74(player).ratioNext > Fielder_GetThrowRatioLimit(stepOn)) {
            return on;
        }
        if (1.1f * RUNNER374C74(player).ratioBack > Fielder_GetThrowRatioLimit(stepBack)) {
            return back;
        }
        break;
    }
    return 0;
}
#pragma auto_inline reset
#pragma opt_lifetimes off
#pragma function_align 4
#pragma function_align 4
typedef struct Player375544 {
    u8 pad00[0xC];
    u8 act, step, kind;
    u8 pad0F[9];
    f32 x, z;
    u8 pad20[0x14];
    u8 dir;
    u8 pad35[0xE];
    s8 base;
    s16 flags;
    u8 pad46[6];
    f32 goalX, goalZ;
    u8 pad54[0xB8];
    u16 totalRunTime;
    u8 pad10E[0x3A];
    s16 stickX, stickZ;
    u32 command;
} Player375544;
typedef struct Field375544 {
    u8 pad000[0x2B0];
    Player375544 player[9];
} Field375544;

extern s8 Defense_FindTrappedRunner(void);
extern u8 Runner_GetIndex(void *);

void CpuField_DecideInfieldPlay(void);
void CpuField_DecideStealPlay(void);
void CpuField_DecidePickoffPlay(void);
void CpuField_DecideWildPitchPlay(void);
void CpuField_DecideBuntPlay(void);
void CpuField_DecideStrikeoutWildPitchPlay(void);
void CpuField_DecidePassedBallPlay(void);
void CpuField_DecideStrikeoutPassedBallPlay(void);
f32 throwTime374C74[6] = { 1.2f, 1.4f, 1.6f, 2.1f, 2.2f, 2.35f };
f32 lbl_1_data_1275C8[2] = { 0.95f, 0.0f };
/* what the fielder with the ball does, by the kind of ball at +0x3B */
void (*gCpuHeldBallFuncs[8])(void) = {
    CpuField_DecideInfieldPlay, CpuField_DecideStealPlay, CpuField_DecidePickoffPlay, CpuField_DecideWildPitchPlay, CpuField_DecideBuntPlay, CpuField_DecideStrikeoutWildPitchPlay, CpuField_DecidePassedBallPlay, CpuField_DecideStrikeoutPassedBallPlay
};
extern f32 runnerMargin375544;

/* the first runner, from the third one down, who is between two bases and not sent back (forceDir != -1) */
static inline s8 runnerOff375544(void) {
    s32 i;
    for (i = 3; i >= 0; i--) {
        if ((FIELD_STATE(u8, 0x39) < 7 || RUNNER374C74(i).from != 1) && RUNNER374C74(i).flags < 0 && (RUNNER374C74(i).from & 1) && RUNNER374C74(i).forceDir != -1) {
            return i;
        }
    }
    return -1;
}

static inline s32 runnerPast375544(s8 base) {
    s32 past = 0;
    s8 runner = fieldRunner375544;
    if (runner > base && (u8)fieldRunner375544 <= 3 && RUNNER374C74(runner).distFromBase > 0.0f) {
        past = 1;
    }
    return past;
}

/* late in a close game the run at home matters more than the out */
static inline s32 runCounts375544(void) {
    if (FIELD_BALL(u8, 0x55) == 1) {
        return 1;
    }
    if (FIELD_BALL(u8, 0x3B) == 4 && RUNNER374C74(3).flags < 0 && FIELD_BALL(u8, 0x55) == 2) {
        return 1;
    }
    if (FIELD_BALL(u8, 0) < 7) {
        return 0;
    }
    if (FIELD_BALL(u8, 0) >= FIELD_BALL(u8, 1) && lbl_1_bss_12068[1][0x803] == lbl_1_bss_12068[0][0x803]) {
        return 1;
    }
    if (FIELD_BALL(u8, 0x27) && lbl_1_bss_12068[0][0x803] - lbl_1_bss_12068[1][0x803] >= FIELD_BALL(u8, 0x27) - 1) {
        return 1;
    }
    return 0;
}

static inline s8 turn375544(u8 way, u8 facing) {
    return (way + 12 - facing) & 7;
}

/* whether the runner on third matters now: 1 when he is on his way */
static inline s32 thirdRuns375544(void) {
    Runner374C74 *third = FIELD_STATE(Runner374C74 *, 0x134);
    if (third && runCounts375544()) {
        if (third->forceDir == -1) {
            return 0;
        }
        if (third->forceDir == 0 && third->state == 2) {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* eighths of a turn from where the thrower looks to that base (4 = straight ahead), -1 when he is not throwing */
static inline s8 turnTo375544(s8 base) {
    Player375544 *players = ((Field375544 *)gField)->player;
    Player375544 *p = players + FIELD_INDEX;
    if (p->act == 6 && p->step == 4) {
        u8 way = Math_GetEighth(Math_GetDirTo(p->x, p->z, ((SteerPt *)gBasePositions)[base].x, ((SteerPt *)gBasePositions)[base].y));
        return (way + 12 - p->dir) & 7;
    }
    return -1;
}

static inline Player375544 *aimAt375544(f32 x, f32 z) {
    Player375544 *p = &((Field375544 *)gField)->player[FIELD_INDEX];
    Math_GetStickForDir(Math_GetDirTo(p->x, p->z, x, z), &p->stickX, &p->stickZ);
    return p;
}

/* answer of runnerBeyond375544: a small record given back by value */
typedef struct RunnerCheck375544 {
    s32 past;
} RunnerCheck375544;

/* whether the runner off his base has gone past that base and is still running */
static inline RunnerCheck375544 runnerBeyond375544(s8 base) {
    RunnerCheck375544 check;
    s8 runner = fieldRunner375544;
    check.past = 0;
    if (runner > base && (u8)fieldRunner375544 <= 3 && RUNNER374C74(runner).distFromBase > 0.0f) {
        check.past = 1;
    }
    return check;
}

/* Decides what the computer does with the ball in the infield: which base to throw to, a rundown, or carry it. */
void CpuField_DecideInfieldPlay(void) {
    s8 near;
    Player375544 *player;
    s32 hold;
    s8 off;
    s8 target;
    s8 moving;
    s8 turn;
    s8 base;
    f32 x = fieldTargetX372358, z = fieldTargetZ372358; /* guess: not used; without them the variables of the file lose their common base register */
    player = &((Field375544 *)gField)->player[FIELD_INDEX];
    moving = RUNNER374C74(3).forceDir + RUNNER374C74(2).forceDir + (RUNNER374C74(0).forceDir + RUNNER374C74(1).forceDir);
    fieldRunner375544 = runnerOff375544();
    if (!runnerBeyond375544((s8)(u8)Runner_GetIndex(FIELD_STATE(void *, 0x40))).past && FIELD_STATE(void *, 0x40) && Bases_IsRundown() &&
        ((u8)(moving + 1) <= 2 || FIELD_BALL(u8, 0x1C) < 2)) {
        u8 to = CpuField_PickThrowBase();
        if (FIELD_BALL(u8, 0x1C) == 2 && to != 0 && to <= 4) {
            CpuField_ThrowOrRunToBase(to);
        } else {
            CpuField_PlayRundown();
        }
        return;
    }
    hold = thirdRuns375544();
    target = CpuField_PickThrowBase();
    near = Defense_FindTrappedRunner();
    off = runnerOff375544();
    switch (FIELD_BALL(u8, 0x1C)) {
    case 2:
        if (target != 0) {
            CpuField_ThrowOrRunToBase(target);
            return;
        }
    case 0:
    case 1:
    if (hold && FIELD_BALL(u8, 2)) {
        CpuField_ThrowOrRunToBase(4);
        return;
    }
    if (near != 3 && FIELD_BALL(u8, 0x1C) < 2 && !hold && target != 1 && target != 4 && target != 0) {
        turn = turnTo375544(target);
        if (turn >= 0) {
            if (turn == 4) {
                CpuField_ThrowOrRunToBase(target);
                return;
            }
            if ((turn == 5 && !(player->flags & 0x20)) || (turn == 3 && (player->flags & 0x20))) {
                CpuField_ThrowOrRunToBase(target);
                return;
            }
            if (target == 2) {
                return;
            }
            target = 0;
        } else {
            CpuField_ThrowOrRunToBase(target);
            return;
        }
    }
    if (near >= 0) {
        base = CpuField_PickBaseForTrapped(near);
        if (base != 0) {
            turn = turnTo375544(base);
            if (turn >= 0) {
                if (turn == 4) {
                    CpuField_ThrowOrRunToBase(base);
                    return;
                }
            } else {
                CpuField_ThrowOrRunToBase(base);
                return;
            }
        } else {
            aimAt375544(RUNNER374C74(near).x, RUNNER374C74(near).z);
            return;
        }
    }
    if (target != 0) {
        if (target == 1 && off == 2 && FIELD_STATE(u8, 0x31FE) && FIELD_CTRL(u8, 0xE) != 4 && FIELD_CTRL(u8, 0xE) != 3 &&
            RUNNER374C74(off).from == 5 && RUNNER374C74(0).forceDir &&
            RUNNER374C74(0).ratioNext * runnerMargin375544 < Fielder_GetThrowRatioLimit(Ball_GetBaseDistanceLevel(1))) {
            Player375544 *p = aimAt375544(RUNNER374C74(off).x, RUNNER374C74(off).z);
            p->stickX = 0.7f * p->stickX * fieldScale372358;
            p->stickZ = 0.7f * p->stickZ * fieldScale372358;
        } else {
            CpuField_ThrowOrRunToBase(target);
        }
        return;
    }
    if (off >= 0) {
        s8 stopped = CpuField_FindBeatableRunner();
        if (stopped < 0) {
            Field374C74 *state = (Field374C74 *)gField;
            if (state->runner[off].forceDir) {
                base = state->runner[off].nextBase;
                if (turnTo375544(base) == 4) {
                    CpuField_ThrowOrRunToBase(base);
                    return;
                }
                if (base == 1) {
                    return;
                }
            }
            aimAt375544(RUNNER374C74(off).x, RUNNER374C74(off).z);
        } else {
            off = CpuField_PickBaseForRunner(stopped);
            turn = turnTo375544(off);
            if (turn >= 0) {
                if (turn == 4) {
                    CpuField_ThrowOrRunToBase(off);
                }
            } else {
                CpuField_ThrowOrRunToBase(off);
            }
        }
    }
    }
}
#pragma function_align reset
#pragma function_align reset

#pragma opt_lifetimes reset
/* the farthest base with a batted-ball runner on it: 3 to 7, 0 when there is none */
static inline u8 lastTaken375E90(void) {
    s32 i;
    for (i = 7; i >= 3; i--) {
        if (((void **)((u8 *)gField + 0x118))[i]) {
            return i;
        }
    }
    return 0;
}

static inline s32 slow375E90(Runner374C74 *runner) {
    const f32 slow = 10.2f;
    if (runner->distFromBase < slow) {
        return 1;
    }
    return 0;
}

/* Decides where the computer throws when a runner steals. */
void CpuField_DecideStealPlay(void) {
    if (FIELD_CTRL(u8, 0xE) == 1 && FIELD_CTRL(u8, 0xC) == 0 && lastTaken375E90() == 3) {
        if (slow375E90(FIELD_STATE(Runner374C74 *, 0x124))) {
            CpuField_ThrowOrRunToBase(1);
        } else {
            CpuField_ThrowOrRunToBase(2);
        }
        return;
    }
    if (FIELD_STATE(void *, 0x40) && Bases_IsRundown()) {
        CpuField_PlayRundown();
        return;
    }
    if (FIELD_TIME > 115) {
        CpuField_DecideInfieldPlay();
        return;
    }
    if (FIELD_CTRL(u8, 0xE) != 2) {
        CpuField_DecideInfieldPlay();
        return;
    }
    if (M2C_FIELD(gAtBat, s8 *, 0x37784)) {
        if (RUNNER374C74(3).state == 1) {
            aimAt375544(RUNNER374C74(3).x, RUNNER374C74(3).z);
        } else if (FIELD_TIME < 90) {
            SteerButton370428(3);
        } else {
            aimAt375544(RUNNER374C74(3).x, RUNNER374C74(3).z);
        }
    } else if (M2C_FIELD(gAtBat, s8 *, 0x37783)) {
        if (FIELD_TIME < 88) {
            if (RUNNER374C74(2).state == 2) {
                SteerButton370428(2);
            }
        } else if (RUNNER374C74(2).state == 2) {
            if (RUNNER374C74(2).distFromBase < 13.0f) {
                SteerButton370428(2);
            } else {
                aimAt375544(RUNNER374C74(2).x, RUNNER374C74(2).z);
            }
        } else {
            SteerButton370428(3);
        }
    } else if (M2C_FIELD(gAtBat, s8 *, 0x37782)) {
        SteerButton370428(2);
    }
}



u8 Bases_IsRundown(void);
void CpuField_PlayRundown(void);
void CpuField_DecideInfieldPlay(void);
void CpuField_PlayHeldBall(void);
/* Decides what the computer does with the ball after a pickoff. */
void CpuField_DecidePickoffPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after a wild pitch. */
void CpuField_DecideWildPitchPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after a bunt. */
void CpuField_DecideBuntPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball when the third strike was a wild pitch. */
void CpuField_DecideStrikeoutWildPitchPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after the catcher lets it go by. */
void CpuField_DecidePassedBallPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball when the catcher let the third strike go by. */
void CpuField_DecideStrikeoutPassedBallPlay(void) {
    if (M2C_FIELD(gField, s32 *, 0x40) != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}
#pragma function_align 4
extern u8 Bases_GetLeadRunner(void);

/* base in front of that runner while he is off his own, else 0 */
static inline u8 baseAhead3764D0(s32 i) {
    if (RUNNER374C74(i).flags < 0) {
        return (RUNNER374C74(i).from >> 1) + 1;
    }
    return 0;
}

/* Decides where the computer's outfielder throws the ball. */
void CpuField_DecideOutfieldThrow(void) {
    u8 i;
    u8 base;
    s8 moving = RUNNER374C74(3).forceDir + RUNNER374C74(2).forceDir + (RUNNER374C74(0).forceDir + RUNNER374C74(1).forceDir);
    s32 lead = Bases_GetLeadRunner();
    if (FIELD_STATE(u8, 0x22) && moving) {
        if (RUNNER374C74(3).flags < 0 && RUNNER374C74(3).from == 6) {
            if (FIELD_BALL(u8, 0x1C) == 2) {
                for (i = 2; i != 0; i--) {
                    if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 2.8f) {
                        SteerButton370428(i);
                        return;
                    }
                }
            }
            CpuField_ThrowFromOutfield(4);
            return;
        }
        if (RUNNER374C74(2).flags < 0 && RUNNER374C74(2).from == 4) {
            for (i = 3; i != 0; i--) {
                if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 3.2f) {
                    SteerButton370428(i);
                    return;
                }
            }
            CpuField_ThrowFromOutfield(3);
            return;
        }
    }
    if (FIELD_STATE(u8, 0x22) && moving) {
        if (FIELD_BALL(u8, 0x1C) == 2) {
            for (i = 3; i != 0; i--) {
                if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 2.8f) {
                    SteerButton370428(i);
                    return;
                }
            }
        }
        for (i = 3; i != 0; i--) {
            if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 2.9f) {
                SteerButton370428(RUNNER374C74(i).nextBase);
                return;
            }
        }
        for (i = 3; i != 0; i--) {
            if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 3.3f) {
                SteerButton370428(RUNNER374C74(i).nextBase);
                return;
            }
        }
        for (i = 3; i != 0; i--) {
            if (RUNNER374C74(i).forceDir == -1 && RUNNER374C74(i).ratioBack < 4.5f) {
                SteerButton370428(RUNNER374C74(i).nextBase);
                return;
            }
        }
        CpuField_ThrowFromOutfield(0);
        return;
    }
    if (FIELD_STATE(Runner374C74 *, 0x134) && FIELD_STATE(Runner374C74 *, 0x134)->ratioNext < 3.5f) {
        CpuField_ThrowFromOutfield(4);
        return;
    }
    if (FIELD_STATE(Runner374C74 *, 0x130) && FIELD_STATE(Runner374C74 *, 0x130)->ratioNext > 3.1f) {
        CpuField_ThrowFromOutfield(4);
        return;
    }
    base = baseAhead3764D0(lead);
    if (FIELD_STATE(u8, 0x22) && FIELD_STATE(u8, 0xB0) == 0) {
        CpuField_ThrowFromOutfield(base);
        return;
    }
    if (FIELD_STATE(void *, 0x12C) && FIELD_INDEX == 6) {
        CpuField_ThrowFromOutfield(3);
        return;
    }
    if (lead == 0 && RUNNER374C74(0).from == 3 && RUNNER374C74(0).ratioNext < 4.0f) {
        CpuField_ThrowFromOutfield(2);
        return;
    }
    if (FIELD_BALL(u8, 0x6D1) == 4 && FIELD_TIME < 120 && FIELD_STATE(void *, 0x11C) && FIELD_INDEX == 8) {
        SteerButton370428(1);
        return;
    }
    CpuField_ThrowFromOutfield(0);
}
#pragma function_align reset
extern u8 Match_IsDecided(void);
extern u8 Fielder_IsAtGoal(u8);
extern void Fielder_ResetLook(u8);
extern f32 lbl_1_data_126950[];

/* walks, slower and slower, to the place kept in goalX, goalZ */
static inline void walkToGoal376C44(Player375544 *goal) {
    Player375544 *p = aimAt375544(goal->goalX, goal->goalZ);
    p->stickX = 0.7f * p->stickX * fieldScale372358;
    p->stickZ = 0.7f * p->stickZ * fieldScale372358;
}

/* Decides what the computer does with a fielder who has the ball, or walks him to his place when nobody is
   running. */
void CpuField_PlayHeldBall(void) {
    Player375544 *me = &((Field375544 *)gField)->player[FIELD_INDEX];
    if (Match_IsDecided() || FIELD_BALL(u8, 0x1C) >= 3 || FIELD_STATE(u8, 0xD)) {
        if (!Fielder_IsAtGoal(FIELD_INDEX)) {
            walkToGoal376C44(me);
            Fielder_ResetLook(FIELD_INDEX);
        }
        return;
    }
    if (me->kind < 7) {
        if (Bases_GetRunnerFlags() >= 0) {
            if (fieldScale372358 > 0.0f) {
                fieldScale372358 -= 0.007f;
            }
            if (me->kind == 3) {
                me->goalX = 18.5f;
                me->goalZ = -21.5f;
            } else if (me->base <= 0) {
                me->goalX = ((SteerPt *)lbl_1_data_126950)[FIELD_INDEX].x;
                me->goalZ = ((SteerPt *)lbl_1_data_126950)[FIELD_INDEX].y;
            }
            if (!Fielder_IsAtGoal(FIELD_INDEX)) {
                walkToGoal376C44(me);
            }
        } else if (FIELD_BALL(u8, 0x3B) <= 7) {
            gCpuHeldBallFuncs[FIELD_BALL(u8, 0x3B)]();
        }
        return;
    }
    CpuField_DecideOutfieldThrow();
}
extern s32 chance376F28;

/* The computer plays a fielder standing with the ball, slower to decide at the low levels. */
void CpuField_UpdateStandWithBall(void) {
    s32 frames;
    s32 chance;
    switch (FIELD_BALL(u8, 0x6D1)) {
    case 0:
        frames = 20;
        chance = 20;
        break;
    case 1:
        frames = 16;
        chance = 16;
        break;
    case 2:
        frames = 12;
        chance = 12;
        break;
    default:
        frames = 8;
        chance = 8;
        break;
    }
    if (FIELD_BALL(u8, 0x3B) == 1 && !(FIELD_STATE(u8, 0x278) & 1) && FIELD_TIME < frames + 80) {
        if (!Rand_Range(chance)) {
            CpuField_PlayHeldBall();
        }
        return;
    }
    if (FIELD_BALL(u8, 0x6D1) < 3) {
        switch (FIELD_BALL(u8, 0x6D1)) {
        case 0:
            if (Rand_Range(chance376F28)) {
                return;
            }
            break;
        case 1: {
            s8 moving = RUNNER374C74(3).forceDir + RUNNER374C74(2).forceDir + (RUNNER374C74(0).forceDir + RUNNER374C74(1).forceDir);
            if (FIELD_BALL(u8, 0x3B) == 0 && FIELD_STATE(void *, 0x40) && Bases_IsRundown() &&
                ((u8)(moving + 1) <= 2 || FIELD_BALL(u8, 0x1C) < 2)) {
                CpuField_PlayHeldBall();
                return;
            }
            if (Rand_Get() % 2 && !Rand_Range(1)) {
                return;
            }
            break;
        }
        }
    }
    CpuField_PlayHeldBall();
}




/* The computer plays a fielder running with the ball. */
void CpuField_UpdateRunWithBall(void) {
    extern void *gMatch;

    switch (M2C_FIELD(gCurrentFielder, u8 *, 0xD)) {
    case 4:
        if (M2C_FIELD(gMatch, u8 *, 0x6D1) < 2) {
            break;
        }
    case 0:
    case 10:
        CpuField_PlayHeldBall();
        break;
    }
}


void fn_1_3770FC(void) {
}

void fn_1_377100(void) {}

/* After a second, the computer walks a fielder to his place when the play is dead. */
void CpuField_UpdateGoToBase(void) {
    extern void CpuField_MoveStick(u8);
    u8 *p = gCurrentFielder;
    if (*(u16 *)(p + 0x4A) < 0x3C) {
        *(u16 *)(p + 0x4A) += 1;
        return;
    }
    CpuField_MoveStick(((u8 *)gField)[0x31FC]);
}


void fn_1_377138(void) {
}

void fn_1_37713C(void) {
}

void fn_1_377140(void) {
}
extern s32 Fielder_IsBallOverhead(s32);
extern s32 Defense_IsOutfielder(s32);
extern s32 Fielder_CanSlideForBall(s32);

/* whether that player should jump or dive for a ball that passes this far from him */
s32 CpuField_ShouldDive(s32 player, f32 distance) {
    s32 good = Fielder_IsBallOverhead(player);
    if (((Field375544 *)gField)->player[player].totalRunTime < 24) {
        if (distance > 1.5f && distance < 2.5f && FIELD_STATE(f32, 0x3218) < 0.5f) {
            return 1;
        }
    } else {
        if (distance > 1.5f && distance < 3.0f && !good) {
            return 1;
        }
        if (distance > 1.0f && distance < 3.0f && good) {
            return 1;
        }
        if (distance > 2.0f && distance < 4.0f && !Rand_Range(63) && Defense_IsOutfielder(player) && Fielder_CanSlideForBall(player)) {
            return 1;
        }
    }
    return 0;
}


f32 runnerMargin375544 = 1.35f;
s32 chance376F28 = 6;
