/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
s32 Fielder_TagRunnersMidMotion(void);
void Fielder_QueueThrow(void);
extern void Play_RaiseDust(f32, f32);
extern void PlayCamera_RequestShot(void *, s32);
extern void Fielder_StartThrow(void);
void Fielder_ThrowToOrderedBase(void);
s32 Fielder_FallWhileMoving(void);
void Fielder_SetStartFrames(void);
s32 Fielder_IsThrowOrdered(void);
s32 Fielder_FallToGround(void);
extern void Fielder_SetHeadTilt(u8, u16);
s8 Bases_FindClosePlayRunner(s8);
extern f64 cos(f64);
s32 Fielder_IsBallOnGloveSide(s32 arg0);
extern void fn_1_348228(u8 arg0);
extern void Fielder_StartRunMotion(s32 arg0);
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
extern const f32 gArmRatioFactors[16];
extern const u8 gFielderStartFacing[16];
extern const f32 gFielderJumpSpeeds[16];
extern u8 gHeadShakeDirs[];
extern u8 Fielder_GetOrderedBase(void);
extern const f32 lbl_1_rodata_271C4;
extern void StadiumMesh_MovePlayer();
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
extern f32 gHitFlightRates;
extern f32 lbl_1_data_126404;
extern f32 lbl_1_data_126408;
extern f32 lbl_1_data_12640C;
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
extern s32 Play_IsLongInfieldThrow(void);
extern s32 PlayScene_IsFielderStretching(void *, s32);
extern s32 Fielder_IsCatching(s32);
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
extern const f32 lbl_1_rodata_27680[];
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
extern u8 fieldScale372358[];
extern void Fielder_StartReceiveThrow(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Ball_Hide(void);
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (p[0x1E] == 0 && p[0x1A] == 0 && p[0x1B] == 0 && p[0x1C] == 0) {
        return 1;
    }
    return 0;
}
extern const f32 lbl_1_rodata_26ECC;
extern f32 Math_GetAbsolute(f32);
extern const f32 lbl_1_rodata_276C4;
extern const f32 lbl_1_rodata_27B4C;
extern void Gfx_Project(f32, f32, f32, void *, void *, void *, f32 *, f32 *, f32 *);
extern const f32 lbl_1_rodata_276C8;
extern const f32 lbl_1_rodata_276E4;
extern const f32 lbl_1_rodata_276E8;
extern const f32 lbl_1_rodata_27700;
extern void Fielder_Move(s32);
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
extern u8 Fielder_StepStandsThrowPose(s32);
extern void Input_StartRumble(s32, s32, s32, s32);
void PlayScene_ClearBallInGlove();
void Fielder_WatchStanding(void);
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
extern const f32 lbl_1_rodata_277E8[];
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
s32 HomeRunRecordMenu_ChangeRankingOrder(u8 *arg0);
s32 HomeRunRecordMenu_ChangeToClubs(u8 *arg0);
void *HomeRunRecordMenu_ChangeToRanking(u8 *arg0);
s32 HomeRunRecordMenu_ChangeClubOrder(u8 *arg0);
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
#pragma cplusplus on

#pragma cplusplus reset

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
struct VObj33332C {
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
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
};
struct Pair33332C { u8 a, b; };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void StretchFrame_SetPos(void *, f32, f32);
extern s16 *Layout_GetPlace(s32, s32);
extern const s32 cursorPlaces_3335B4[8][2];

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

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern u8 lbl_1_data_126278[];
extern void HomeStadiumMenu_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void HomeStadiumMenu_Destroy(void *, int);

extern void fn_1_32EF40(void);
extern void HomeRunMode_StartTry(void);
extern void *HomeRunStadiumMenu_GetChosen(void *arg0);
#pragma cplusplus on

#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);

extern void* gHomeRunMode[];
extern u8 gMem1Heap[];
extern void *Heap_Alloc(void *, s32, s32);
extern void *memset(void *, int, u32);

extern s32 FileData_GetOffset(s32, s32);
extern s32 gGameData;
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void PlayerTable_SetRecordsFrom5001(void *);
extern void PlayerTable_SetRecordsFrom5321(void *);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetArrangeTable(void *);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void Lineup_SetTeamTable(void *, s32, s32);
extern void Lineup_SetArrangeTable(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void FieldScene_Create(void *, void *);
extern void RecordedCamera_Create(void *);
extern void BenchPlayers_Create(void *);
extern u8 lbl_1_data_126384[];
extern const f32 lbl_1_rodata_26AF0[];
#pragma cplusplus on
struct Elem3399E4 {
    u8 pad0[0x10];
    f32 x, y, z, w, v;
    u8 pad24[0xC];
};
struct Obj3399E4 {
    u8 pad0[0x1A90];
    s32 flags[15];
    u8 pad1ACC[4];
    Elem3399E4 elems[3];
};

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
class Dtor339AE0 {
public:
    virtual void vf08(s32);
};

#pragma cplusplus reset

extern void InjuryScene_ShowWholeField(void *);
extern void InjuryScene_ShowInjuredMan(void *, s32, s32, s32);
extern void InjuryBanner_ShowTreatment(void *, s32, s32, s32);
extern f32 Fade_GetOpacity(void);
extern void Fade_UncoverFrom(s32, s32, s32, s32);

extern void PlayScene_SetTackleMotion(void *, s32);

extern void Runner_PlayRunMotion(s32);

void PlayScene_SetBatterAtPlateMotion(void *);

void PlayScene_SetOnDeckWaitMotion(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Fielder_GetRunPace(s32);

extern void CommentaryTask_CallSlideForBall(void *);
extern void Fielder_LungeForBall(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void PlayScene_SetHighGloveMotion(void *, s32);

extern void PlayScene_SetHighGloveArmSide(void *, s32);

extern void PlayScene_SetHighGloveGloveSide(void *, s32);

void PlayScene_SetJumpAcrossGloveSide(void *, s32);

extern void Fielder_PlayDiveMotion(s32);

#pragma opt_propagation off

#pragma opt_propagation reset

extern void PlayScene_SetHolderCatchMotion(void *, s32);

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

s32 Rand_Get(void);
void Ball_Show(void);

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
extern void Defense_FindBaseCoverers(void);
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

#pragma dont_inline on

#pragma dont_inline reset

extern f32 Math_SinFloat(f32);
extern f32 Math_CosFloat(f32);

#pragma push
#pragma opt_lifetimes off
/* A fielder, the play and the match, as this file sees them. */
typedef struct Runner_352254 {
    /* 00 */ u8 state, step;
    u8 pad2[0x2E - 2];
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 forceDir;
    /* 32 */ s16 flags;
    u8 pad34[0x3C - 0x34];
    /* 3C */ f32 distFromBase, ratioBack, ratioNext;
    u8 pad48[0xAC - 0x48];
} Runner_352254;
typedef struct Player_352254 {
    u8 pad0[0x74];
    /* 74 */ u8 unk74;
    u8 pad75;
    /* 76 */ u8 unk76;
    u8 pad77[5];
    /* 7C */ u8 unk7C[4];
} Player_352254;
typedef struct Fielder_352254 {
    s32 pad0;
    /* 04 */ Player_352254 *player;
    s32 pad8;
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF;
    /* 10 */ f32 oldX, oldZ;
    /* 18 */ f32 x, z, y;
    /* 24 */ f32 vx, vz, vy;
    /* 30 */ u16 goal;
    /* 32 */ u16 way;
    /* 34 */ u8 dir;
    /* 36 */ u16 look;
    /* 38 */ u16 head;
    /* 3A */ u8 headDir;
    /* 3C */ s16 tiltTo;
    /* 3E */ s16 tilt;
    u8 pad40[2];
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    /* 48 */ u16 timer;
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[2];
    /* 56 */ u16 clumsy;
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    u8 pad88[4];
    /* 8C */ f32 motionFrame;
    u8 pad90[0x9C - 0x90];
    /* 9C */ u16 throwWait, throwWaitTotal;
    u8 padA0[4];
    /* A4 */ u16 wait;
    u8 padA6[0xB0 - 0xA6];
    /* B0 */ f32 diveVx, diveVz;
    u8 padB8[0xD2 - 0xB8];
    /* D2 */ u16 turnFrames;
    /* D4 */ u8 catching;
    /* D5 */ u8 lastDir;
    /* D8 */ u32 unkD8;
    u8 padDC[2];
    /* DE */ u8 gloveSide;
    /* DF */ u8 throwSide;
    u8 padE0[8];
    /* E8 */ u8 crashed;
    u8 padE9[5];
    /* EE */ u16 unkEE;
    /* F0 */ u16 unkF0;
    /* F2 */ u8 unkF2;
    u8 padF3[0xFC - 0xF3];
    /* FC */ f32 catchX, catchZ, catchY;
    u8 pad108[2];
    /* 10A */ u16 catchTime;
    /* 10C */ u16 totalRunTime;
    u8 pad10E[0x114 - 0x10E];
    /* 114 */ u16 runGoal, runGoalDir;
    /* 118 */ u8 leap;
    u8 pad119[0x13C - 0x119];
    /* 13C */ f32 wallHeight, unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    /* 14C */ u32 buttons;
} Fielder_352254;
typedef struct Play_352254 {
    /* 0000 */ u8 state;
    /* 0002 */ u16 time;
    u8 pad4[4];
    /* 0008 */ u8 unk8;
    u8 pad9[4];
    /* 000D */ u8 unkD;
    u8 padE[0x24 - 0xE];
    /* 0024 */ s8 unk24;
    u8 pad25[2];
    /* 0027 */ u8 throwKind;
    u8 pad28[0x39 - 0x28];
    /* 0039 */ u8 unk39, unk3A, unk3B, unk3C;
    Runner_352254 *lead;
    /* 0044 */ s8 unk44;
    u8 pad45[3];
    /* 0048 */ u8 unk48;
    u8 pad49[0x5A - 0x49];
    /* 005A */ u8 unk5A;
    u8 pad5B[0x74 - 0x5B];
    /* 0074 */ f32 aimX, aimZ;
    u8 pad7C[4];
    /* 0080 */ f32 unk80, unk84;
    u8 pad88[0xB4 - 0x88];
    /* 00B4 */ f32 throwDistance;
    u8 padB8[0xEC - 0xB8];
    /* 00EC */ u16 unkEC;
    u8 padEE[0x118 - 0xEE];
    /* 0118 */ Runner_352254 *on[9];
    u8 pad13C[0x150 - 0x13C];
    /* 0150 */ u8 unk150, unk151, unk152, unk153;
    u8 pad154[4];
    /* 0158 */ u8 unk158;
    /* 015C */ f32 unk15C;
    u8 pad160[0x1C3 - 0x160];
    /* 01C3 */ u8 unk1C3, unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    s32 pad1C8;
    /* 01CC */ s32 unk1CC;
    /* 01D0 */ u8 unk1D0;
    u8 pad1D1[0x274 - 0x1D1];
    /* 0274 */ u16 unk274, unk276;
    /* 0278 */ u8 unk278;
    u8 pad279[0x290 - 0x279];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2AC - 0x298];
    /* 02AC */ f32 moved;
    /* 02B0 */ Fielder_352254 fielder[24];
    /* 2230 */ Runner_352254 runner[4];
    u8 pad24E0[0x2FAC - 0x24E0];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x2FDC - 0x2FB0];
    /* 2FDC */ s16 unk2FDC;
    u8 pad2FDE[0x305C - 0x2FDE];
    /* 305C */ f32 pathX[32]; /* where the ball will be */
    /* 30DC */ f32 pathZ[32];
    /* 315C */ f32 pathY[32];
    /* 31DC */ u8 pathTime[32];
    /* 31FC */ u8 now;
    /* 31FD */ u8 nowRunner;
    /* 31FE */ u8 bounces;
    /* 31FF */ u8 unk31FF;
    /* 3200 */ u8 unk3200;
    /* 3201 */ u8 held;
    /* 3202 */ u8 thrown;
    /* 3203 */ u8 unk3203;
    /* 3204 */ u8 chosen;
    /* 3205 */ s8 unk3205;
    /* 3206 */ u8 unk3206;
    /* 3207 */ s8 throwTo;
    /* 3208 */ u8 holder;
    /* 3209 */ u8 unk3209, unk320A, unk320B;
    s32 pad320C;
    /* 3210 */ f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
} Play_352254;
typedef struct Match_352254 {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x26 - 0x1D];
    /* 026 */ u8 unk26;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0x55 - 0x3C];
    /* 055 */ u8 unk55;
    u8 pad56[0x36C - 0x56];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E, unk3A0;
    u8 pad3A2[0x6C5 - 0x3A2];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
    u8 pad6CF[2];
    /* 6D1 */ u8 level;
    u8 pad6D2[0x19F50 - 0x6D2];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_352254;
/* A moving point that is tested against the walls of the stadium. */
typedef struct Mover_352254 {
    /* 00 */ f32 x, y, z;
    /* 0C */ f32 vx, vy, vz;
    /* 18 */ s32 hit;
} Mover_352254;
#define PLAY_352254 ((Play_352254 *)gField)
#define PLAY_VIEW_352254 ((const Play_352254 *)gField) /* only to look */
#define PLAY_VIEW_352254 ((const Play_352254 *)gField) /* only to look */
#define MATCH_VIEW_352254 ((const Match_352254 *)gMatch)
#define MAN_352254 ((Fielder_352254 *)gCurrentFielder)
#define MATCH_352254 ((Match_352254 *)gMatch)
#define MOVER_352254 ((Mover_352254 *)gFielderProbe)
/* Places on the field: x and z of each fielder for every way of standing. */
extern u8 lbl_1_data_126AB8[24];
extern u8 gHeadShakeDirs[32];
extern void Fielder_UpdateReadyState(void);
extern void Fielder_UpdateChase(void);
extern void Fielder_UpdateAfterCatch(void);
extern void Fielder_UpdateAfterTag(void);
extern void Fielder_UpdateMisplay(void);
extern void Fielder_UpdateHoldBall(void);
extern void Fielder_UpdateRunWithBall(void);
extern void Fielder_PrepareThrow(void);
extern void Fielder_UpdateThrow(void);
extern void Fielder_UpdateGoToBase(void);
extern void Fielder_UpdateKnockedDown(void);
extern void Fielder_UpdateIdleState(void);
extern void Fielder_UpdateThrowDelay(void);
extern void Fielder_DeflectBall(void);
extern void Fielder_DeflectBallUp(void);
extern void Fielder_DeflectBallDown(void);
extern void Fielder_DeflectOrMiss(void);
extern void fn_1_353540(void);
extern void Fielder_DeflectLowBall(void);
extern void Fielder_DeflectHighBall(void);
extern void Fielder_DeflectWithGoodGlove(void);
extern void Fielder_MissHardHit(void);
extern void Fielder_GetHitByBall(void);
void (*gFielderStateFuncs[14])(void) = {
    Fielder_UpdateReadyState,
    Fielder_UpdateChase,
    Fielder_UpdateAfterCatch,
    Fielder_UpdateAfterTag,
    Fielder_UpdateMisplay,
    Fielder_UpdateHoldBall,
    Fielder_UpdateRunWithBall,
    Fielder_PrepareThrow,
    Fielder_UpdateThrow,
    Fielder_UpdateGoToBase,
    Fielder_UpdateKnockedDown,
    Fielder_UpdateIdleState,
    Fielder_UpdateThrowDelay,
    0,
};
void (*gHardHitResultFuncs[10])(void) = {
    Fielder_DeflectBall,
    Fielder_DeflectBallUp,
    Fielder_DeflectBallDown,
    Fielder_DeflectOrMiss,
    fn_1_353540,
    Fielder_DeflectLowBall,
    Fielder_DeflectHighBall,
    Fielder_DeflectWithGoodGlove,
    Fielder_MissHardHit,
    Fielder_GetHitByBall,
};
extern void CpuField_Update(void);
extern f32 Math_Atan2(f32, f32);
extern u8 *gGameState;
extern s32 CpuField_PickLevelByScore(void);
void Fielder_CopyControls(void *__restrict, void *__restrict);
#pragma fp_contract off
#define SELF_352254 ((Fielder_352254 *)arg0)
/* The buttons of the chosen fielder: the help of the game moves him when the player lets it. */

#pragma fp_contract reset
#pragma pop

extern void Fielder_ReadControls(u8 *, s32);
extern void CpuField_MoveStick(s32);

extern void Fielder_UpdatePlan(s32);
extern void Fielder_UpdateHead(void);
void Math_CountUp(u16 *);

extern const f32 lbl_1_rodata_27144;

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Defense_GetBaseFielder(u8 kind);
extern void Fielder_ReleaseBaseDuty(u8 *obj);
extern void Fielder_TouchBaseWithBall(u8 kind);
extern void Defense_PickRundownRunner(void);

extern void Defense_SendNearestToBase(u8);
extern void Defense_ClearBaseFielder(u8);
typedef struct { f32 x, y; } BasePoint352D00;
extern BasePoint352D00 gFielderBaseSpots[5];

#pragma dont_inline on

#pragma dont_inline reset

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

static inline void tryStart353834(void *owner) {
    s32 Ball_GetBaseDistanceLevel(u8);
    extern f32 Defense_GetThrowRatioLimit();
    extern void CommentaryTask_CallMisplay(void *);
    u8 *p;
    s32 r;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) > 6 ||
        (p = (u8 *)gField, M2C_FIELD(p, s8 *, 0x44) != 0) ||
        M2C_FIELD(p, s32 *, 0x11C) == 0 ||
        M2C_FIELD(p, f32 *, 0x2274) > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        M2C_FIELD(p, u8 *, 0x44) = 1;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
        M2C_FIELD(gField, u8 *, 0x46) = 0;
        if (owner != 0) {
            ((void (*)(void *))CommentaryTask_CallBobbledBall)(owner);
        }
    }
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

extern const f32 lbl_1_rodata_27168;
/* A table of frame counts, indexed by the level of the fielder. */
typedef struct {
    const u8 *frames;
} WaitTable;

static inline WaitTable waitTable(const u8 *frames) {
    WaitTable waits;
    waits.frames = frames;
    return waits;
}

static inline void setWait(WaitTable waits) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x48) = waits.frames[M2C_FIELD(gCurrentFielder, u8 *, 0x58)];
}

extern void CommentaryTask_CallFieldedBall(void *);
extern s32 Traits_GetReach(void *);
extern s32 Rand_Range(s32);
extern s32 Rand_Get(void);
extern s32 Fielder_PickLinerResult(void);
extern s32 Pitcher_PickComebackerResult(void);
extern s32 Fielder_PickHardHitResult(void);
extern void Play_MarkInfieldDeflection(void);
extern void Fielder_LetBallThrough(void);
extern void Fielder_BobbleGrounder(void);
extern void Fielder_DropFly(void);
extern void Fielder_LoseGrounderRunning(void);
extern void Fielder_OverrunGrounder(void);
extern void Fielder_DropFlyRunning(void);
extern void Play_CatchFlyOut(void);
extern void Fielder_PlayCatchByHeight(void);
extern void Defense_ClearThrowTarget(void);
extern void Fielder_StartHoldingBall(void);
extern void Fielder_RecordCatch(u8);
extern void Fielder_CatchThrow(void);
extern void Play_JudgeFirstTouch(void);
extern void Fielder_StopRunning(void);
extern f32 Fielder_GetTurnFrames(s32);
extern void Defense_ReleaseSpareFielders(void);
/* The fielder has the ball in front of him: he catches it, drops it or lets it go through. */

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

extern void CommentaryTask_CallFlyOut(void *);
extern void Runner_SetBatterOut(void);
extern void Bases_SendRunnersBack(void);

extern void Play_EstimateHitBases(void);
extern const f32 gArmRatioFactors[];
extern f32 Defense_GetThrowRatioLimit();

#pragma dont_inline off
extern s32 Fielder_IsBallOnGloveSide(s32);
extern s32 Fielder_CheckNoRunnerLeft(s32);
extern void Ball_GiveToFielder(void);
extern void Fielder_SetState(s32, s32);
extern s32 Traits_HasBarehand(void *);
/* The fielder has caught the ball: how long he needs before he can throw it. */

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off
extern s32 Ball_GetBaseDistanceLevel(u8);
/* The runner who can still be out: the first of the last ones who is not close to the next base, or -1. */

#pragma function_align 4

#pragma function_align reset

#pragma pop
s16 Bases_GetRunnerFlags(void);

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

void Fielder_RecordCatch(u8);
void Defense_ReleaseSpareFielders(void);
void Play_CatchFlyOut(void);
void Ball_GiveToFielder(void);
s32 Fielder_CheckNoRunnerLeft(s32);

extern void Fielder_NoteGreatPlayInning(s32);
extern void CommentaryTask_CallDivingCatch(void);
extern void CommentaryTask_CallWallLeapCatch(void);
extern void CommentaryTask_CallSlidingCatch(void);
extern void CommentaryTask_CallLungingCatch(void);
extern void Announcer_CallGreatCatch(void *);

extern void CommentaryTask_CallCatchOnWall(void);
extern void Ball_DropWallCatch(void);
void Play_JudgeFirstTouch(void);

void Fielder_AnnounceGreatCatch(u32);

void Ball_DropJumpCatch(void);
void Fielder_NextStep(void);

#pragma ppc_iro_level 0
#pragma optimization_level 3

#pragma optimization_level reset
#pragma ppc_iro_level reset
s16 Bases_GetRunnerFlags(void);

/* The flags of the four runners together (the body of Bases_GetRunnerFlags). */
static inline s16 allRunnerFlags(void) {
    u8 *p = (u8 *)gField;
    return M2C_FIELD(p, s16 *, 0x2262) | M2C_FIELD(p, s16 *, 0x230E) | M2C_FIELD(p, s16 *, 0x23BA) | M2C_FIELD(p, s16 *, 0x2466);
}

/* Fielder_HasTagPlay for the current side and its base field. */
static inline s32 checkCurrentSide(void) {
    s32 Fielder_HasTagPlay(s32, s8);
    u8 *p = (u8 *)gField;
    return Fielder_HasTagPlay(p[0x31FC], M2C_FIELD(p + p[0x31FC] * 0x150, s8 *, 0x2F3));
}

#pragma dont_inline off
/* Fielder_HasTagPlay for the fielder of this turn and the base he covers. */
static inline s32 isAtBase_356424(Fielder_352254 *man) {
    s32 Fielder_HasTagPlay(s32, s8);
    return Fielder_HasTagPlay(PLAY_352254->now, man->base);
}

#pragma dont_inline reset
extern void Play_JudgeFairOrFoul(void);

void Runner_SetBatterOut(void);

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset
extern u8 Player_GetAptitude(void *, s32);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off
#pragma auto_inline off
extern void Fielder_UpdateModelPos(s32);
extern void CommentaryTask_KeepFielderPlace(void *, s32);
/* Where each fielder stood when the ball was hit. */
typedef struct Trace_3577B0 {
    f32 x, z;
    u8 pad8[0x24 - 8];
} Trace_3577B0;
#define TRACE_3577B0(i) (((Trace_3577B0 *)(gAtBat + 0x379C8))[i])
static inline void placeFrom_3577B0(u32 i, f32 (*places)[2]) {
    PLAY_352254->fielder[i].x = places[(u8)i][0];
    PLAY_352254->fielder[i].z = places[(u8)i][1];
}
static inline void placeTrace_3577B0(u32 i) {
    PLAY_352254->fielder[i].x = TRACE_3577B0(i).x;
    PLAY_352254->fielder[i].z = TRACE_3577B0(i).z;
}
/* Puts a fielder in his place for the kind of play. */

#pragma auto_inline reset
#pragma dont_inline reset


extern const f32 lbl_1_rodata_271C4;
extern const f32 lbl_1_rodata_27170;
extern void Defense_ResetHelperCursor(void);
extern s32 Rand_Get(void);
extern void Runner_StartFall(u8);
extern void Fielder_SetState(s32, s32);
void Fielder_StartTagPause(void);

extern u8 Fielder_CanTagMidMotion(u8);
extern u8 Fielder_TryTagMidMotion(u8);
extern void Umpire_CallTaggedRunnerSafe(u8);
extern void Fielder_TagOutMidMotion(u8);

#pragma opt_propagation off

#pragma opt_propagation reset

extern void Umpire_CallSafe(u8 arg0);

extern f32 Math_GetAbsoluteFloat(f32);
extern void *Replay_Get(void);
extern void Replay_SetReason(void *, s32);
extern void Fielder_PutOutRunner(u8);
extern void Umpire_TryCallRunnerSafe(u8);

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
extern void Umpire_CallRunnerOut(void);
extern u8 Umpire_FindNearestToBall(void);
extern void Announcer_CallSafe(void *);
extern void CommentaryTask_CallSafe(void *);

extern void (*gThrowDelayFuncs[])(void);

extern const u8 gFielderStartFacing[16];

#pragma dont_inline reset
extern void Fielder_LeaveBase(void);
extern void Fielder_ChangeState(s8);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

extern void Math_GetDirVector(u16, f32 *, f32 *);

void Fielder_PlayJumpMotion(u8);
void Fielder_PlaySlidingCatchMotion(u8);
void Fielder_HitWall(void);
void Fielder_MoveAtPace(f32);
void Play_RaiseJumpDust(f32, f32);
extern const f32 lbl_1_rodata_271F4;

extern void Fielder_StartLungeMotion(s32);
extern void Fielder_PlayRunningLeapMotion(s32);
extern s32 Fielder_IsBallOverhead(s32);
extern void Fielder_MoveAtPace(f32);
extern void Fielder_HitWall(void);
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Play_RaiseJumpDust(f32, f32);
extern void Fielder_LeaveBase(void);
extern void Fielder_PlayJumpMotion(u8);
extern f32 Fielder_GetJumpSpeed(u32);
/* The fielder jumps for the ball: up from his place, or with a dive or a leap when he runs. */

u8 Fielder_GetThrowToBase(u16 *, f32 *, s32);

extern void Fielder_AimThrowToBase(u8);
extern void Fielder_StartThrow(void);
/* Chooses the kind of a throw made while running: by the distance and the side it goes to. */

#pragma dont_inline off
#pragma auto_inline off
extern u8 Fielder_CheckReachForThrow(s32, f32, f32);
extern u8 Fielder_CanReachPoint(s32, f32, f32, f32);
extern s32 Fielder_IsOnWall(s32);
extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
static inline void meetAt_359E54(s32 i, u16 at) {
    PLAY_352254->fielder[i].catchX = PLAY_352254->pathX[at];
    PLAY_352254->fielder[i].catchZ = PLAY_352254->pathZ[at];
    PLAY_352254->fielder[i].catchY = PLAY_352254->pathY[at];
    PLAY_352254->fielder[i].catchTime = PLAY_352254->pathTime[at];
}
/* The first point of the path of the ball that a fielder can reach, or 65535. */

#pragma auto_inline reset
#pragma dont_inline reset

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

/* One frame of a fielder who has just caught the ball standing. */
void Fielder_UpdateAfterCatch(void) {
    void Fielder_ThrowAfterCatch(void);
    Fielder_ChooseLook();
    switch (((u8 *)gCurrentFielder)[0xD]) {
    case 0:
        *(s8 *)((u8 *)gField + 0x3207) = -1;
        if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
            Fielder_TouchBaseWithBall(((u8 *)gCurrentFielder)[0x43]);
        } else if (*(s8 *)((u8 *)gCurrentFielder + 0x42) == *(s8 *)((u8 *)gField + 0x24)) {
            Umpire_CallSafeOnBase(((u8 *)gField)[0x24]);
        }
        Fielder_NextStep();
        Fielder_QueueThrow();
        if (((u8 *)gField)[0x2FB6] != 0 && (s8)((u8 *)gField)[0x3207] >= 0) {
            extern int Traits_HasPivotMan();
            if (Traits_HasPivotMan((u8 *)gCurrentFielder + 0x5C) != 0 && (s32)((u8 *)gCurrentFielder)[0x43] == 2) {
                *(u16 *)((u8 *)gCurrentFielder + 0x48) = *(u16 *)((u8 *)gCurrentFielder + 0x48) / 10;
            } else {
                *(u16 *)((u8 *)gCurrentFielder + 0x48) >>= 2;
            }
            Fielder_SetStep(2);
        }
        if (Fielder_IsCatching(((u8 *)gField)[0x31FC]) == 0) {
            *(u16 *)((u8 *)gCurrentFielder + 0x3C) = 0;
        }
        break;
    case 1: {
        extern void Fielder_WaitAfterCatch(void);
        Fielder_WaitAfterCatch();
        break;
    }
    case 2:
        Fielder_ThrowAfterCatch();
        break;
    }
}
/* Tables at the start of this file that no function here reads. */
const f32 lbl_1_rodata_27238[2] = { 1.21f, 1.44f };
const s32 lbl_1_rodata_27240[3] = { 25, 43, 25 };
const f32 lbl_1_rodata_2724C[3] = { 1.1f, 1.3f, 1.3f };
const f32 lbl_1_rodata_27258[3] = { 1.1f, 1.2f, 1.2f };
const s16 lbl_1_rodata_27264[2] = { 16, 16 };
/* A fielder, the play and the match, as this file sees them. */
typedef struct Runner_35A750 {
    /* 00 */ u8 state, step;
    u8 pad2[0x2E - 2];
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 forceDir;
    /* 32 */ s16 flags;
    u8 pad34[0x3C - 0x34];
    /* 3C */ f32 distFromBase, ratioBack, ratioNext;
    u8 pad48[0xAC - 0x48];
} Runner_35A750;
typedef struct Player_35A750 {
    u8 pad0[0x74];
    /* 74 */ u8 unk74;
    u8 pad75;
    /* 76 */ u8 unk76;
    u8 pad77[5];
    /* 7C */ u8 unk7C[4];
} Player_35A750;
typedef struct Fielder_35A750 {
    s32 pad0;
    /* 04 */ Player_35A750 *player;
    s32 pad8;
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF;
    /* 10 */ f32 oldX, oldZ;
    /* 18 */ f32 x, z, y;
    /* 24 */ f32 vx, vz, vy;
    /* 30 */ u16 goal;
    /* 32 */ u16 way;
    /* 34 */ u8 dir;
    /* 36 */ u16 look;
    /* 38 */ u16 head;
    /* 3A */ u8 headDir;
    /* 3C */ s16 tiltTo;
    /* 3E */ s16 tilt;
    u8 pad40[2];
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    /* 48 */ u16 timer;
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[2];
    /* 56 */ u16 clumsy;
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    /* 88 */ u8 unk88, pose;
    u8 pad8A[2];
    /* 8C */ f32 motionFrame;
    u8 pad90[0x9C - 0x90];
    /* 9C */ u16 throwWait, throwWaitTotal;
    u8 padA0[4];
    /* A4 */ u16 wait;
    u8 padA6[0xB0 - 0xA6];
    /* B0 */ f32 diveVx, diveVz;
    u8 padB8[0xD2 - 0xB8];
    /* D2 */ u16 turnFrames;
    /* D4 */ u8 catching;
    /* D5 */ u8 lastDir;
    /* D8 */ u32 unkD8;
    u8 padDC[2];
    /* DE */ u8 gloveSide;
    /* DF */ u8 throwSide;
    u8 padE0[8];
    /* E8 */ u8 crashed;
    u8 padE9[5];
    /* EE */ u16 unkEE;
    /* F0 */ u16 unkF0;
    /* F2 */ u8 unkF2;
    u8 padF3[5];
    /* F8 */ u16 reachPoint;
    u8 padFA[2];
    /* FC */ f32 catchX, catchZ, catchY;
    u8 pad108[2];
    /* 10A */ u16 catchTime;
    /* 10C */ u16 totalRunTime;
    u8 pad10E[0x114 - 0x10E];
    /* 114 */ u16 runGoal, runGoalDir;
    /* 118 */ u8 leap;
    u8 pad119[0x13C - 0x119];
    /* 13C */ f32 wallHeight, unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    /* 14C */ u32 buttons;
} Fielder_35A750;
typedef struct Play_35A750 {
    /* 0000 */ u8 state, unk1;
    /* 0002 */ u16 time;
    u8 pad4[4];
    /* 0008 */ u8 unk8;
    /* 0009 */ s8 unk9;
    u8 padA[3];
    /* 000D */ u8 unkD;
    u8 padE[0x24 - 0xE];
    /* 0024 */ s8 unk24;
    u8 pad25[2];
    /* 0027 */ u8 throwKind;
    u8 pad28[0x39 - 0x28];
    /* 0039 */ u8 unk39, unk3A, unk3B, unk3C;
    Runner_35A750 *lead;
    /* 0044 */ s8 unk44;
    u8 pad45[3];
    /* 0048 */ u8 unk48;
    u8 pad49[0x5A - 0x49];
    /* 005A */ u8 unk5A;
    u8 pad5B[0x74 - 0x5B];
    /* 0074 */ f32 aimX, aimZ;
    u8 pad7C[4];
    /* 0080 */ f32 unk80, unk84;
    u8 pad88[0xAE - 0x88];
    /* 00AE */ s16 unkAE;
    u8 padB0[4];
    /* 00B4 */ f32 throwDistance;
    u8 padB8[0xEC - 0xB8];
    /* 00EC */ u16 unkEC;
    u8 padEE[0x118 - 0xEE];
    /* 0118 */ Runner_35A750 *on[9];
    u8 pad13C[0x150 - 0x13C];
    /* 0150 */ u8 unk150, unk151, unk152, unk153;
    u8 pad154[4];
    /* 0158 */ u8 unk158;
    /* 015C */ f32 unk15C;
    u8 pad160[0x1B3 - 0x160];
    /* 01B3 */ s8 unk1B3;
    u8 pad1B4[0x1C3 - 0x1B4];
    /* 01C3 */ u8 unk1C3, unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    s32 pad1C8;
    /* 01CC */ s32 unk1CC;
    /* 01D0 */ u8 unk1D0;
    u8 pad1D1[0x274 - 0x1D1];
    /* 0274 */ u16 unk274, unk276;
    /* 0278 */ u8 unk278;
    u8 pad279[3];
    /* 027C */ f32 fromX, fromZ; /* where the ball comes from */
    u8 pad284[0x290 - 0x284];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2AC - 0x298];
    /* 02AC */ f32 moved;
    /* 02B0 */ Fielder_35A750 fielder[24];
    /* 2230 */ Runner_35A750 runner[4];
    u8 pad24E0[0x2FAC - 0x24E0];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x2FDC - 0x2FB0];
    /* 2FDC */ s16 unk2FDC;
    u8 pad2FDE[0x305C - 0x2FDE];
    /* 305C */ f32 pathX[32]; /* where the ball will be */
    /* 30DC */ f32 pathZ[32];
    /* 315C */ f32 pathY[32];
    /* 31DC */ u8 pathTime[32];
    /* 31FC */ u8 now;
    /* 31FD */ u8 nowRunner;
    /* 31FE */ u8 bounces;
    /* 31FF */ u8 unk31FF;
    /* 3200 */ u8 unk3200;
    /* 3201 */ u8 held;
    /* 3202 */ u8 thrown;
    /* 3203 */ u8 unk3203;
    /* 3204 */ u8 chosen;
    /* 3205 */ s8 unk3205;
    /* 3206 */ u8 unk3206;
    /* 3207 */ s8 throwTo;
    /* 3208 */ u8 holder;
    /* 3209 */ u8 unk3209, unk320A, unk320B;
    s32 pad320C;
    /* 3210 */ f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
} Play_35A750;
typedef struct Match_35A750 {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x26 - 0x1D];
    /* 026 */ u8 unk26;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0x55 - 0x3C];
    /* 055 */ u8 unk55;
    u8 pad56[3];
    /* 059 */ u8 unk59, unk5A;
    u8 pad5B[0x36C - 0x5B];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E, unk3A0;
    u8 pad3A2[0x6C5 - 0x3A2];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
    u8 pad6CF[2];
    /* 6D1 */ u8 level;
    u8 pad6D2[0x19F50 - 0x6D2];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_35A750;
#define PLAY_35A750 ((Play_35A750 *)gField)
#define MATCH_VIEW_35A750 ((const Match_35A750 *)gMatch)
#define MAN_35A750 ((Fielder_35A750 *)gCurrentFielder)
#define MATCH_35A750 ((Match_35A750 *)gMatch)
extern void Fielder_FaceThrowTarget(void);
extern s32 Fielder_IsBaseCatch(u32);
extern s32 Fielder_IsBounceCatchAtBase(u8);
extern s32 Fielder_IsLowBounceCatchAtBase(u8);
extern s32 Fielder_IsBackTurnedCatch(u8);
extern s32 Fielder_IsInFirstHopCatch(u8);
extern s32 Fielder_IsInOverheadStretch(u8);
extern s32 Pitcher_IsInComebackerCatch(u8);
extern s32 Fielder_IsInStretchCatch(u8);
extern u8 Play_IsFielderMotionDone(u8);
extern void Fielder_MoveToModel(u8);
extern void Fielder_SetHeadDir(u8, u16);
extern s16 Math_WrapWholeDegrees(s16);
extern void Fielder_HoldBallStill(void);
extern int Traits_HasPivotMan();
/* The fielder holds the ball: he waits his time and then looks for what to do with it. */
void Fielder_WaitAfterCatch(void) {
    if ((u8)Fielder_TagNearbyRunners() != 0) {
        return;
    }
    Fielder_QueueThrow();
    if (PLAY_35A750->throwTo >= 0) {
        if (Traits_HasPivotMan(MAN_35A750->action) != 0 && (s32)(u8)MAN_35A750->base == 2) {
            MAN_35A750->timer /= 10;
        } else {
            MAN_35A750->timer >>= 2;
        }
        Fielder_SetStep(2);
        return;
    }
    if (Fielder_IsInStretchCatch(PLAY_35A750->now) == 0 && PLAY_35A750->unkAE >= 0) {
        Fielder_FaceThrowTarget();
        return;
    }
    if (MAN_35A750->timer-- != 0) {
        return;
    }
    MAN_35A750->timer = 0;
    if (Fielder_IsBaseCatch(PLAY_35A750->now) != 0) {
        MAN_35A750->tiltTo = 0;
        MAN_35A750->look = 180;
        Fielder_SetHeadTilt(PLAY_35A750->now, MAN_35A750->tiltTo);
        Fielder_SetHeadDir(PLAY_35A750->now, MAN_35A750->look);
    }
    if (Fielder_IsBounceCatchAtBase(PLAY_35A750->now) != 0 || Fielder_IsLowBounceCatchAtBase(PLAY_35A750->now) != 0
        || Pitcher_IsInComebackerCatch(PLAY_35A750->now) != 0 || Fielder_IsInOverheadStretch(PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) != 0) {
            Fielder_MoveToModel(PLAY_35A750->now);
        } else {
            return;
        }
    }
    if (Fielder_IsBackTurnedCatch(PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) == 0) {
            return;
        }
        MAN_35A750->way = Math_WrapWholeDegrees(MAN_35A750->way + 180);
        MAN_35A750->goal = MAN_35A750->way;
        MAN_35A750->dir = Math_GetEighth(MAN_35A750->way);
    }
    if (Fielder_IsInFirstHopCatch(PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) == 0) {
            return;
        }
    }
    Fielder_MoveToModel(PLAY_35A750->now);
    Fielder_HoldBallStill();
}


/* The fielder ends the catch and makes the throw that was already ordered. */
void Fielder_ThrowAfterCatch(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) != 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = M2C_FIELD(gCurrentFielder, u16 *, 0x48) - 1;
    } else {
        Fielder_MoveToModel(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_StopWithBall();
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u8 *, 0x2BC) = 2;
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u8 *, 0x2BD) = 2;
        Fielder_ThrowToOrderedBase();
        if (M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u8 *, 0x2BC) == 2 &&
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u8 *, 0x2BD) == 2) {
            Fielder_HoldBallStill();
            Fielder_ChangeState(5);
        } else if (M2C_FIELD(gField, u8 *, 0x26) != 0x15) {
            Fielder_PlayCatchEndMotion((u8)M2C_FIELD(gField, s8 *, 0x31FC));
        }
    }
}

extern void Line_FindNearestPoint(void *, void *, void *, void *);
#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma cplusplus on
#pragma dont_inline off
struct FieldVec372358 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    FieldVec372358(const f32 *constants) {
        x = y = z = constants[0x18 / 4];
        w = constants[0x10 / 4];
    }
    FieldVec372358(f32 px, f32 pz, const f32 *constants) {
        x = px;
        y = constants[0x18 / 4];
        z = pz;
        w = constants[0x10 / 4];
    }
    FieldVec372358(f32 px, f32 py, f32 pz, f32 pw) {
        x = px;
        y = py;
        z = pz;
        w = pw;
    }
    FieldVec372358(f32 value, f32 pw) {
        x = y = z = value;
        w = pw;
    }
    FieldVec372358(f32 px, f32 pz, f32 height, f32 scale, const f32 *constants) {
        y = height;
        x = scale * px;
        z = scale * pz;
        w = constants[0x10 / 4];
    }
};
extern "C" FieldVec372358 Vec_Scale(const FieldVec372358 &, f32);
extern "C" FieldVec372358 Vec_Add(const FieldVec372358 &, const FieldVec372358 &);
extern "C" FieldVec372358 Vec_Subtract(const FieldVec372358 &, const FieldVec372358 &);
extern "C" f32 Vec_GetLength(const FieldVec372358 &);
#pragma cplusplus reset
extern s32 Fielder_FallToGround(void);
extern void Fielder_WatchStanding(void);
extern void Fielder_StartRunToBase(s32);
extern void Pitcher_PlayHomeRunReaction(s32);
extern void Fielder_MoveToModel(u8);
extern s32 Math_GetAngleDifference(u16, u16);
extern void Fielder_WatchBatter(void);
extern void Fielder_RunToBase(void);
/* A fielder goes to a base to wait there: turn, run, arrive, stop. */
void Fielder_UpdateGoToBase(void) {
    s32 turn;

    Fielder_FallToGround();
    switch (MAN_35A750->step) {
    case 0:
        turn = Math_GetAngleDifference(MAN_35A750->goal, MAN_35A750->way);
        Fielder_ChooseLook();
        if (MAN_35A750->push >= 40) {
            Fielder_MoveToModel(PLAY_35A750->now);
            Fielder_StartRunToBase((s16)turn);
            MAN_35A750->step++;
        } else if (PLAY_35A750->unk9 != 0 && ((const Play_35A750 *)gField)->now == 0) {
            Pitcher_PlayHomeRunReaction(PLAY_35A750->now);
        }
        break;
    case 1:
        Fielder_RunToBase();
        break;
    case 2:
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    case 3:
        if (PLAY_35A750->now == 3 && PLAY_35A750->runner[0].step == 1) {
            Fielder_WatchBatter();
            MAN_35A750->tiltTo = -10;
        } else {
            Fielder_LookAhead();
        }
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    case 4:
        Fielder_WatchStanding();
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    }
}
extern u8 Match_IsSuccessMode(void);
extern void Fielder_PlayIdleMotion(s32);
extern void Fielder_PlayStandMotion(s32);
extern void Fielder_StartRunToBaseMotion(s32);
extern void Fielder_MoveThroughWalls(s32);
extern void Fielder_TurnWhileRunning(void);
extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);
extern void Fielder_LimitRunFrames(s32);
extern void Fielder_SetSpeedAhead(u8);
extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern u8 Fielder_IsNearDugout(s32);
/* The run to the base itself, until he gets there. */
void Fielder_RunToBase(void) {
    s32 turn;

    turn = Math_GetAngleDifference(MAN_35A750->goal, MAN_35A750->way);
    Fielder_ChooseLook();
    Fielder_TurnWhileRunning();
    if (MAN_35A750->gait > 2) {
        MAN_35A750->runTime = 0;
    } else {
        MAN_35A750->runTime++;
    }
    MAN_35A750->push = 96;
    if (Fielder_IsNearDugout(PLAY_35A750->now)) {
        MAN_35A750->push = 30;
    }
    if (MAN_35A750->number == 1) {
        if (Match_IsSuccessMode()) {
            MAN_35A750->push = 96;
        } else {
            MAN_35A750->push = 30;
        }
    }
    if (PLAY_35A750->unk9 != 0 || MATCH_35A750->unk59 != 0 || MATCH_35A750->unk5A == 2) {
        MAN_35A750->push = 15;
    }
    MAN_35A750->goal = Fielder_GetStickDir(PLAY_35A750->now);
    MAN_35A750->dir = Math_GetEighth(MAN_35A750->way);
    if ((u16)(turn + 0x70) > 0xE0) {
        Fielder_LimitRunFrames(PLAY_35A750->now);
        if (MAN_35A750->runTime != 0) {
            MAN_35A750->runTime--;
        }
        if (MAN_35A750->runTime != 0) {
            MAN_35A750->runTime--;
        }
    }
    Fielder_SetSpeedAhead(PLAY_35A750->now);
    Fielder_StartRunToBaseMotion(PLAY_35A750->now);
    Fielder_MoveThroughWalls(PLAY_35A750->now);
    if (Math_ArePointsClose(MAN_35A750->x, MAN_35A750->z, MAN_35A750->baseX, MAN_35A750->baseZ)) {
        if (PLAY_35A750->unk9 != 0) {
            Fielder_PlayStandMotion(PLAY_35A750->now);
            Fielder_SetStep(3);
        } else {
            Fielder_PlayIdleMotion(PLAY_35A750->now);
            Fielder_SetStep(6);
            if (PLAY_35A750->unk1 != 0) {
                MAN_35A750->number = 0;
            }
        }
    }
}



#pragma always_inline on
#pragma cplusplus on
