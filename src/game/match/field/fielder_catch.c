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
extern const u8 gHeadShakeDirs[];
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

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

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

extern const u8 gFielderStartFacing[32];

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

u8 Fielder_GetThrowToBase(u16 *, f32 *, s32);

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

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

#pragma always_inline on
#pragma cplusplus on

#pragma always_inline reset
#pragma cplusplus reset
#pragma dont_inline on
u8 Fielder_IsThrowClose(u8);
s32 Defense_IsThrowOnWay(void);
void Fielder_CheckBaseArrival(void);
u8 Fielder_CanReachBall(u8);
void Fielder_TryCatchBall(void);

#pragma dont_inline reset

extern const f32 lbl_1_rodata_272EC;

extern const f32 lbl_1_rodata_272F0;
extern const f32 lbl_1_rodata_272F4;

#pragma auto_inline off
#pragma opt_propagation off

#pragma auto_inline reset

#pragma auto_inline off
#pragma fp_contract off
#pragma opt_propagation reset

#pragma auto_inline reset
extern const f32 lbl_1_rodata_272F8;
extern const f32 lbl_1_rodata_272FC;

#pragma dont_inline on
void Fielder_HitWall(void);
void Fielder_PickRunningThrow(void);

#pragma dont_inline reset
extern const f32 lbl_1_rodata_27300;

extern const f32 lbl_1_rodata_27300;
extern const f32 lbl_1_rodata_27304;

extern const f32 lbl_1_rodata_27300;

#pragma dont_inline on
extern void Fielder_UpdateRunPastMotion(s32);
void Fielder_CountDownTimer(u8);

#pragma dont_inline reset
#pragma fp_contract reset
void Fielder_ThrowToOrderedBase(void);
static inline u8 Pressed35F24C(void) {
    u32 b;
    if (gAtBat[0x37584] != 0) return 1;
    b = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (b != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= b;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

extern u8 lbl_1_rodata_271B0[];

#pragma auto_inline off
static inline u8 Chk35F5D8a(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (s[0xE] > 6) return 0;
    return *(u32 *)(s + 0x14C) & 1;
}
static inline u8 Chk35F5D8b(void) {
    u32 bits;
    if (gAtBat[0x37584] != 0) return 1;
    bits = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (bits != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= bits;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

#pragma auto_inline reset
#pragma dont_inline on

#pragma dont_inline reset
u8 Fielder_CanReachInJump(u8);
void Fielder_UpdateJumpLanding(void);
extern void *gReplay;
extern const f32 lbl_1_rodata_27524;

void Fielder_QueueThrow(void);

extern const u8 pace35FB38[];

/* declarations for the block moved up for the split at CpuField_Reset: */
extern u32 FieldModel_GetMotion(void *, s32, s32);

extern void Fielder_QueueThrow(void);
extern void Fielder_StartThrow(void);
extern const u8 pace35FB38[];
static inline u8 Chk361488(void) {
    u32 bits;
    if (gAtBat[0x37584] != 0) return 1;
    bits = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (bits != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= bits;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

void Fielder_StartThrow(void);

extern const f32 lbl_1_rodata_2741C;
extern const f32 lbl_1_rodata_273EC;
s32 Bases_IsRunnerComingTo(s32);
/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */

extern const f32 throwLength362A78[];

extern void Fielder_StartThrow(void);
extern const f32 throwLength362A78[];
s32 Bases_IsRunnerComingTo(s32);
extern const f32 lbl_1_rodata_2741C;
extern const f32 lbl_1_rodata_273EC;
void Fielder_StartThrow(void);
static inline s32 Lv362AE8(f32 v) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (v < throwLength362A78[i]) break;
    }
    return i;
}

extern const f32 lbl_1_rodata_27430;

#pragma auto_inline off
extern const f32 lbl_1_rodata_27430;
extern void Fielder_SlideAtFullSpeed(void);
extern void Fielder_ClearStepDustMarks(void *);
extern void Fielder_PlayCatchReadyMotion(u8);

static inline s32 tryStart364834(void) {
    if (M2C_FIELD(gField, s8 *, 0x3205) != 0 && M2C_FIELD(gCurrentFielder, u8 *, 0x41) == 1 &&
        M2C_FIELD(gCurrentFielder, s8 *, 0x42) == 0 && M2C_FIELD(gField, s32 *, 0x40) != 0 &&
        M2C_FIELD(gField, u8 *, 0x31FC) <= 8) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C),
                                                              M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        Fielder_PlayCatchReadyMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        return 1;
    }
    return 0;
}

#pragma auto_inline reset

void Play_RaiseDust(f32, f32);
void Fielder_SetHeadTilt(u8, u16);

extern void Fielder_SetHeadTilt(u8, u16);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern const f32 turnFast36304C[];
extern void Play_RaiseDust(f32, f32);
extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);

u8 Fielder_CanReachBall(u8);

extern const f32 lbl_1_rodata_27490;

/* Tells whether the ball is high and close to the fielder. */
s32 Fielder_IsBallOverhead(s32 arg0) {
    if (M2C_FIELD(gField, f32 *, 0x3218) > 2.0f && M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x328) < 12.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder may slide feet first for the ball at full speed. */
s32 Fielder_CanSlideForBall(s32 arg0) {
    s32 off = arg0 * 0x150;
    u16 ang = Math_GetDirTo(
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2C8),
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2CC),
        M2C_FIELD(gField, f32 *, 0x3210),
        M2C_FIELD(gField, f32 *, 0x3214)
    );
    s32 dir = Math_GetEighth((u16)((ang + 360 - M2C_FIELD((u8 *)gField + off, u16 *, 0x2E2)) % 360));
    u8 side;
    if (M2C_FIELD((u8 *)gField + off, s16 *, 0x2F4) & 0x20) {
        dir = Anim_MirrorDir(dir);
    }
    side = dir;
    if (side <= 1 || side == 7) {
        u8 pos = M2C_FIELD(gCurrentFielder, u8 *, 0x34);
        if ((pos <= 2 || pos == 6 || pos == 7) && M2C_FIELD(gCurrentFielder, u16 *, 0x10C) > 120 &&
            M2C_FIELD(gField, u8 *, 0x31FE) == 0) {
            return 1;
        }
    }
    return 0;
}
extern f32 gFielderSpeedLevels[6];

/* how fast that player moves, 0 to 6 (the slowest) */
void Fielder_UpdateSpeedLevel(u8 player) {
    f32 speed = Math_GetDistance(M2C_FIELD((u8 *)gField + player * 0x150, f32 *, 0x2D4), M2C_FIELD((u8 *)gField + player * 0x150, f32 *, 0x2D8), 0.0f, 0.0f);
    s32 i;
    for (i = 0; i < 6; i++) {
        if (speed > gFielderSpeedLevels[i]) {
            break;
        }
    }
    M2C_FIELD((u8 *)gField + player * 0x150, u8 *, 0x333) = i;
}


/* marks which of the two motions of that player (+0x340, +0x344) belong to the groups 0x16D-0x17E and 0x1A5-0x1AA */
void Fielder_MarkRunMotions(s32 arg0) {
    s32 i;
    s32 off = arg0 * 0x150;
    for (i = 0; i < 2; i++) {
        u8 *p = (u8 *)(off + (s32)gField);
        s32 motion = ((s32 *)(p + 0x340))[i];
        if ((u32)(motion - 0x16D) <= 0x11 || (u32)(motion - 0x1A5) <= 5) {
            (p + 0x348)[i] = 1;
        } else {
            (p + 0x348)[i] = 0;
        }
    }
}
typedef struct Player3671FC {
    f32 baseX, baseZ;
    f32 x, z;
    u8 pad10[0x12];
    u16 angle;
    u8 facing;
    u8 pad25[0x12B];
} Player3671FC;
typedef struct Field3671FC {
    u8 pad000[0x2C0];
    Player3671FC player[9];
} Field3671FC;
#define PLAYER3671FC(i) (((Field3671FC *)gField)->player[i])
typedef struct Way3671FC { f32 x, z; } Way3671FC;
typedef struct Ray3671FC {
    f32 x, y, z;
    f32 dx, dy, dz;
    s32 hit;
} Ray3671FC;

/* something stands one step in front of that player, straight ahead or an eighth to either side */
s32 Fielder_IsWallAhead(s32 player) {
    Way3671FC eighth[8] = {
        {0.0f, 1.0f}, {0.7f, 0.7f}, {1.0f, 0.0f}, {0.7f, -0.7f}, {0.0f, -1.0f}, {-0.7f, -0.7f}, {-1.0f, 0.0f}, {-0.7f, 0.7f}
    };
    Way3671FC way[3];
    s32 i;
    way[0].x = eighth[PLAYER3671FC(player).facing & 7].x;
    way[0].z = eighth[PLAYER3671FC(player).facing & 7].z;
    way[1].x = eighth[(PLAYER3671FC(player).facing + 1) & 7].x;
    way[1].z = eighth[(PLAYER3671FC(player).facing + 1) & 7].z;
    way[2].x = eighth[(PLAYER3671FC(player).facing + 7) & 7].x;
    way[2].z = eighth[(PLAYER3671FC(player).facing + 7) & 7].z;
    for (i = 0; i < 3; i++) {
        Ray3671FC ray;
        ray.x = PLAYER3671FC(player).baseX;
        ray.z = PLAYER3671FC(player).baseZ;
        ray.y = 0.2f * 10.26739f;
        ray.dx = 10.26739f * way[i].x;
        ray.dz = 10.26739f * way[i].z;
        ray.dy = 0.0f;
        ray.hit = 0;
        StadiumMesh_MovePlayer(gStadiumMesh, &ray);
        if (ray.hit) {
            return 1;
        }
    }
    return 0;
}
/* the same all around, at that many steps */
s32 Fielder_IsWallNearby(s32 player, f32 steps) {
    Way3671FC eighth[8] = {
        {0.0f, 1.0f}, {0.7f, 0.7f}, {1.0f, 0.0f}, {0.7f, -0.7f}, {0.0f, -1.0f}, {-0.7f, -0.7f}, {-1.0f, 0.0f}, {-0.7f, 0.7f}
    };
    Way3671FC way[8];
    s32 i;
    for (i = 0; i < 8; i++) {
        way[i].x = steps * eighth[(((Player3671FC *)((u8 *)gField + 0x2C0))[player].facing + i) & 7].x;
        way[i].z = steps * eighth[(((Player3671FC *)((u8 *)gField + 0x2C0))[player].facing + i) & 7].z;
    }
    for (i = 0; i < 8; i++) {
        Ray3671FC ray;
        ray.x = PLAYER3671FC(player).baseX;
        ray.z = PLAYER3671FC(player).baseZ;
        ray.y = 0.2f * 10.26739f;
        ray.dx = 10.26739f * way[i].x;
        ray.dz = 10.26739f * way[i].z;
        ray.dy = 0.0f;
        ray.hit = 0;
        StadiumMesh_MovePlayer(gStadiumMesh, &ray);
        if (ray.hit) {
            return 1;
        }
    }
    return 0;
}

/* guess: nothing calls it; only its 0.1 is left in the constant pool */
static f32 near3673D0(s32 player) {
    return 0.1f * PLAYER3671FC(player).baseX;
}



/* Tells whether the ball is low, at a middle height or high. */
s32 Ball_GetHeightLevel(void) {
    f32 height = M2C_FIELD(gField, f32 *, 0x3218);
    if (height > 2.5f) {
        return 2;
    }
    if (height > 0.3f) {
        return 1;
    }
    return 0;
}

/* Gives the running movement for the speed of the fielder. */
s32 Fielder_GetRunMotion(s32 arg0) {
    u8 v = M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x333);
    if (v < 2) {
        return 0x17E;
    }
    if (v < 3) {
        return 0x17D;
    }
    if (v < 4) {
        return 0x17C;
    }
    if (v < 5) {
        return 0x17B;
    }
    return 0x179 + (v < 6);
}

/* Tells the pace of the fielder, from 0 (sprint) to 5 (almost still). */
s32 Fielder_GetRunPace(s32 arg0) {
    u8 v = M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x333);
    if (v < 2) {
        return 0;
    }
    if (v < 3) {
        return 1;
    }
    if (v < 4) {
        return 2;
    }
    if (v < 5) {
        return 3;
    }
    return v < 6 ? 4 : 5;
}
extern s32 abs(s32);
extern s32 Defense_IsInfielder(s32);
extern s32 Catcher_HasJustCaught(s32);
/* the ball comes hard at that player while he is still in the same step: he can take it as it comes */
static inline s32 near367764(s32 player) {
    u8 *state;
    if (Defense_IsInfielder(player)) {
        state = gField;
        if (M2C_FIELD(state + player * 0x150, s8 *, 0x376) == 0 && M2C_FIELD(state, u32 *, 0x1CC) == M2C_FIELD(state + player * 0x150, u32 *, 0x378) + 1 &&
            M2C_FIELD(state + player * 0x150, u8 *, 0x2BC) == 2 && abs(M2C_FIELD(state + player * 0x150, u8 *, 0x37E) - M2C_FIELD(state + player * 0x150, u8 *, 0x2E4)) <= 1) {
            u16 angle = FIELD_STATE(u16, 0xAE);
            f32 speed = FIELD_STATE(f32, 0xB4);
            if (FIELD_STATE(s8, 0x3205) < 0) {
                return 0;
            }
            if (speed < 18.0f) {
                return 0;
            }
            angle = (angle + 360 - M2C_FIELD((u8 *)&((Field3671FC *)state)->player[player], u16 *, 0x2E2 - 0x2C0)) % 360;
            if (angle >= 45 && angle <= 315) {
                return 1;
            }
        }
    }
    return 0;
}

/* Tells whether an infielder throws without moving his feet, turning the body. */
s32 Fielder_CanThrowTurning(s32 player) {
    return near367764(player);
}
/* Tells whether the catcher throws straight to a base behind his back. */
s32 Catcher_CanThrowBehind(u32 player) {
    u8 *state;
    if (player == 1) {
        if (FIELD_STATE(u32, 0x1CC) == M2C_FIELD((u8 *)gField + player * 0x150, u32 *, 0x378) + 1 && *(u8 *)(player * 0x150 + (s32)gField + 0x2BC) == 2 && Catcher_HasJustCaught(player)) {
            state = gField;
            if (abs(M2C_FIELD((u8 *)state + player * 0x150, u8 *, 0x37E) - *(u8 *)((u8 *)&((Field3671FC *)state)->player[player] + 0x2E4 - 0x2C0)) <= 1) {
            u16 angle = FIELD_STATE(u16, 0xAE);
            f32 speed = FIELD_STATE(f32, 0xB4);
            if (FIELD_STATE(s8, 0x3205) < 0) {
                return 0;
            }
            if (speed < 15.0f) {
                return 0;
            }
            angle = (angle + 360 - *(u16 *)(player * 0x150 + (s32)state + 0x2E2)) % 360;
            if (angle >= 135 && angle <= 225) {
                return 1;
            }
            }
        }
    }
    return 0;
}



/* Tells whether the fielder at second has to throw over a runner arriving there. */
s32 Fielder_CanThrowOverRunner(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BE) < 7 && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 2 && M2C_FIELD(gField, u8 *, 0x39) < 7 && Bases_FindClosePlayRunner(2) >= 0) {
        return 1;
    }
    return 0;
}

extern const f32 lbl_1_rodata_275F8;
/* Tells whether the fielder at second throws at once to first for the double play. */
s32 Fielder_CanTurnDoublePlay(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BE) < 7
        && M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x3DC) < 16
        && M2C_FIELD((u8 *)gMatch + 0x20000, u8 *, -0x60B0) != 0xFF
        && M2C_FIELD(gField, u8 *, 0x22) == 0
        && (s32)M2C_FIELD(gField, u8 *, 0x225E) == 1
        && (s32)M2C_FIELD(gField, u8 *, 0x3205) == 1
        && M2C_FIELD(gField, f32 *, 0x2318) > 15.0f
        && M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x370) == 0
        && M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x371) == 2
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 2) {
        return 1;
    }
    return 0;
}
#pragma fp_contract off
f32 upTime367ACC[8] = {0.0f, 1.0f, 1.0f, 3.0f, 2.0f, 3.0f, 1.0f, 2.0f};
f32 turnTime367ACC[8] = {5.0f, 4.0f, 3.0f, 2.0f, 0.0f, 1.0f, 2.0f, 3.0f};
f32 skillTime367ACC[16] = {1.2f, 1.15f, 1.15f, 1.15f, 1.1f, 1.1f, 1.05f, 1.05f, 1.0f, 1.0f, 0.9f, 0.9f, 0.85f, 0.85f, 0.8f, 0.8f};

static inline f32 mul367ACC(f32 a, f32 b) { return a * b; }
static inline u8 turn367ACC(u8 way, u8 facing) { return (way - facing + 8) & 7; }

/* numbers of the catching motions, fifteen rows of nine */
static u32 gCatchMotions[135] = {
    0x21, 0x26, 0x50, 0x41, 0x3C, 0x37, 0x46, 0x1D, 0x4B,
    0x22, 0x27, 0x52, 0x43, 0x3E, 0x39, 0x48, 0x1E, 0x4D,
    0x70, 0x6C, 0x68, 0x6F, 0x6B, 0x67, 0x85, 0x7F, 0x7A,
    0x84, 0x7E, 0x79, 0xF9, 0xF6, 0xD0, 0xD9, 0xD6, 0xD3,
    0xC9, 0xFC, 0xCD, 0xFB, 0xF8, 0xD1, 0xDA, 0xD7, 0xD4,
    0xCA, 0xFE, 0xCE, 0xBD, 0xBB, 0xB9, 0xB8, 0x213, 0x215,
    0x217, 0x219, 0x21B, 0x21D, 0x21F, 0x221, 0x223, 0x214, 0x216,
    0x218, 0x21A, 0x21C, 0x21E, 0x220, 0x222, 0x224, 0xFF, 0x102,
    0xC5, 0xC3, 0xC0, 0x11D, 0x122, 0x88, 0x74, 0x20B, 0x128,
    0x89, 0x75, 0x8C, 0x8D, 0x10B, 0x112, 0x30A, 0x30B, 0x30C,
    0x30D, 0x30E, 0x30F, 0x121, 0x126, 0x11E, 0x123, 0x227, 0x225,
    0x229, 0x228, 0x226, 0x22A, 0x2E, 0x5A, 0x55, 0x2A, 0x2F,
    0x5B, 0x56, 0x2B, 0xF3, 0xF1, 0xEF, 0xDC, 0xDE, 0xE0,
    0xF4, 0xF2, 0xF0, 0xDD, 0xDF, 0xE1, 0x127, 0xC6, 0xC4,
    0xC1, 0xC7, 0xC8, 0x2F7, 0x2F8, 0x2F2, 0x2F3, 0x1BB, 0x1B8,
};
u16 catchDelay368D38 = 4;
f32 catchReach368D38 = 0.4f;

/* How many extra frames the fielder needs to be ready to throw, by the way the ball came. */
f32 Fielder_GetTurnFrames(s32 player) {
    f32 ballY;
    f32 ballX;
    f32 height;
    f32 x;
    f32 cosine;
    u8 up;
    u8 skill;
    f32 time;
    u8 way;
    ballX = FIELD_STATE(f32, 0x3210);
    x = PLAYER3671FC(player).x;
    height = 0.7f;
    ballY = FIELD_STATE(f32, 0x3218);
    cosine = cos(3.1415927f * -PLAYER3671FC(player).angle / 180.0f);
    up = Math_GetEighth(Math_GetDirTo(x, -height, x + mul367ACC(ballX - x, cosine), -ballY));
    if (up > 7) {
        up = 7;
    }
    skill = M2C_FIELD((u8 *)gField + player * 0x150, u8 *, 0x308);
    if (skill > 15) {
        up = 15;
    }
    time = upTime367ACC[up];
    time += turnTime367ACC[(u8)(PLAYER3671FC(player).facing - Math_GetEighth(FIELD_STATE(u16, 0x2FB4)) + 8) & 7];
    time *= skillTime367ACC[skill];
    if (Traits_HasGoldGlover(&PLAYER3671FC(player).pad25[0x30C - 0x2C0 - 0x25])) {
        time *= 0.9f;
    }
    return time;
}
#pragma fp_contract reset


/* Tells whether there is only the batter and nobody on base. */
s32 Bases_AreEmpty(void) {
    u8 *p = (u8 *)gMatch;
    if (p[0x19F38] != 0xFF && p[0x19F50] == 0xFF && p[0x19F68] == 0xFF && p[0x19F80] == 0xFF) {
        return 1;
    }
    return 0;
}

/* Tells whether the ball is going to the glove side of the fielder. */
s32 Fielder_IsBallOnGloveSide(s32 arg0) {
    if ((u16)Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0x2FB4) -
                         M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2)) <= 0xB4) {
        return !(M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20);
    }
    return (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) != 0;
}

/* Tells on which side of the fielder the ball is, in eighths of a turn. */
u8 Fielder_GetBallSide(s32 arg0) {
    s32 off = arg0 * 0x150;
    u16 ang = Math_GetDirTo(
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2C8),
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2CC),
        M2C_FIELD(gField, f32 *, 0x3210),
        M2C_FIELD(gField, f32 *, 0x3214)
    );
    s32 dir = Math_GetEighth((u16)((ang + 360 - M2C_FIELD((u8 *)gField + off, u16 *, 0x2E2)) % 360));
    if (M2C_FIELD((u8 *)gField + off, s16 *, 0x2F4) & 0x20) {
        dir = Anim_MirrorDir(dir);
    }
    return dir;
}

/* Tells in degrees where the ball is, seen from the fielder. */
s32 Fielder_GetBallAngle(s32 arg0) {
    s32 off = arg0 * 0x150;
    s16 ang = Math_GetDirTo(
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2C8),
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2CC),
        M2C_FIELD(gField, f32 *, 0x3210),
        M2C_FIELD(gField, f32 *, 0x3214)
    );
    Math_WrapWholeDegrees((ang + 360 - M2C_FIELD((u8 *)gField + off, s16 *, 0x2E2)) % 360);
}

/* Tells whether the fielder is picking up a slow ball with his bare hand. */
s32 Fielder_IsBarehandCatch(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    
    s32 off;
    u32 i;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 70; i < 72; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}

extern const f32 lbl_1_rodata_27490;
static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}
/* Tells whether the fielder is making a catch while running. */
s32 Fielder_IsRunningCatch(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 30; i < 39; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 70; i < 72; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 72; i < 75; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    if (gCatchMotions[51] == r) {
        return 1;
    }
    for (i = 48; i < 51; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}
/* Tells whether the fielder is catching with his back to the infield. */
s32 Fielder_IsBackTurnedCatch(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 61; i < 70; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 100; i < 103; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}


s8 Bases_FindClosePlayRunner(s8);
extern const f32 lbl_1_rodata_275F8;
extern u32 gCatchMotions[];
/* Tells whether the relay man is catching the throw or turning with it. */
s32 Fielder_IsRelayCatch(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x314 <= 2 || r == 0x30B || r == 0x30D || r == 0x30F) {
        return 1;
    }
    return 0;
}

/* Tells whether the relay man is turning around after his catch. */
s32 Fielder_IsRelayTurn(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x314 <= 2) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is making a stretched catch at first base. */
s32 Fielder_IsBaseCatch(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 27; i < 30; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the fielder at first is scooping a throw that bounced. */
s32 Fielder_IsBounceCatchAtBase(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x88) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder at first is scooping a very low throw that bounced. */
s32 Fielder_IsLowBounceCatchAtBase(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x8C) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner is still in the play. */
u8 Runner_IsInPlay(s32 arg0) {
    return (M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262) >> 15) & 1;
}

#pragma opt_propagation off
/* Tells whether any runner is still in the play. */
s32 Bases_HasRunnerInPlay(void) {
    s32 i = 0;
    u8 *p = (u8 *)gField;
    if (*(s16 *)(p + i * 0xAC + 0x2262) & 0x8000) return 1;
    i = 1;
    if (*(s16 *)(p + i * 0xAC + 0x2262) & 0x8000) return 1;
    i = 2;
    if (*(s16 *)(p + i * 0xAC + 0x2262) & 0x8000) return 1;
    i = 3;
    if (*(s16 *)(p + i * 0xAC + 0x2262) & 0x8000) return 1;
    i = 4;
    return i - 4;
}
#pragma opt_propagation reset

/* Tells whether no runner is left in the play. */
s32 Bases_HasNoRunnerInPlay(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether no runner is left when the fielder gets the ball, and notes it. */
s32 Fielder_CheckNoRunnerLeft(s32 arg0) {
    if (fn_1_368984_check() != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x39A) = 1;
        return 1;
    }
    return 0;
}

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

static inline s32 CatchSpecial368D38(u32 player) {
    if (CATCH_PLAYER(u8, 0x2BC) == 1 && (u8)(CATCH_PLAYER(u8, 0x2BD) + 0xF5) <= 2 /* 11 through 13 */) {
        return 1;
    }
    return 0;
}
#pragma function_align 4
/* Tells whether the fielder is making any catching movement. */
s32 Fielder_IsCatching(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 0; i < 135; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}
#pragma function_align reset
/* where the ball will be low enough and within reach of that player in the next frames */
s32 Fielder_FindCatchPoint(s32 player, f32 *px, f32 *pz, f32 *py) {
    f32 x = FIELD_STATE(f32, 0x3210);
    f32 z = FIELD_STATE(f32, 0x3214);
    f32 y = FIELD_STATE(f32, 0x3218);
    f32 vx = 0.5f * FIELD_STATE(f32, 0x321C);
    f32 vz = 0.5f * FIELD_STATE(f32, 0x3220);
    f32 vy = 0.5f * FIELD_STATE(f32, 0x3224);
    s32 i;
    for (i = 0; i < 20 && y > 0.0f; i++) {
        f32 distance = Math_GetDistance(PLAYER3671FC(player).x, PLAYER3671FC(player).z, x, z);
        if (y <= 2.0f && distance < 1.2f) {
            *px = x;
            *pz = z;
            *py = y;
            return 1;
        }
        x += vx;
        z += vz;
        y += vy;
    }
    return 0;
}



extern u8 lbl_1_bss_134A0[];
extern u8 Fielder_ShouldStretch(s32);
extern s32 Fielder_FindCatchPoint(s32, f32 *, f32 *, f32 *);
extern f64 cos(f64);
extern f64 sin(f64);
#pragma fp_contract off
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/

static inline s32 catchLate368D38(const void *state) {
    if (M2C_FIELD(gAtBat, s16 *, 0x3767E) > 0.5f && CatchStateAt368D38(state)) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off
#pragma function_align 4
#pragma opt_propagation off
/* same test as CatchSpecial368D38, for the row (byte offset) of a player */
static inline s32 specialAt368D38(u32 row) {
    if (M2C_FIELD((u8 *)gField + row, u8 *, 0x2BC) == 1 && (u8)(M2C_FIELD((u8 *)gField + row, u8 *, 0x2BD) + 0xF5) <= 2) {
        return 1;
    }
    return 0;
}
/* cosine of an angle in degrees */
static inline f32 cosDeg368D38(s32 angle) { return cos(3.1415927f * angle / 180.0f); }
/* Chooses and starts the movement of catching the ball, or of getting ready for it, by its height, side and speed. */
void Fielder_PlayCatchMotion(s32 player, s32 mode, s32 arg2) {
    static u8 catchPad00368D38[0x14];
    static s32 catchAction368D38[3];
    static u32 catchUnk20368D38;
    static f32 catchX368D38;
    static f32 catchZ368D38;
    static f32 catchUnk2C368D38;
    static f32 catchUnk30368D38;
    static f32 catchTargetX368D38;
    static f32 catchTargetZ368D38;
    static f32 catchTargetY368D38;
    static u32 catchUnk40368D38;
    static f32 catchStartY368D38;
    static f32 catchEndY368D38;
    static f32 catchLateral368D38;
    static f32 height;
    static f32 catchHeight368D38;
    static s32 catchKind368D38;
    static u8 * catchModel368D38;
    static f32 catchSecondaryFrame368D38;
    static s32 catchUseFrame368D38;
    static u32 catchMotion368D38;
    static u32 catchSecondaryMotion368D38;
    static f32 catchDx368D38;
    static f32 left;
    static f32 right;
    static f32 upper;
    static f32 lower;
    static u16 catchAngle368D38;
    static f32 catchFrame368D38;
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Fielder_IsInOverheadStretch(s32);
    extern s32 Fielder_IsInLowBounceStretch(s32);
    extern s32 Fielder_IsInBounceStretch(s32);
    extern s32 Traits_HasBarehand(void *);
    extern s32 Fielder_IsBackTurnedAtWall(s32);
    extern s32 Fielder_IsBackTurnedCatch(s32);
    extern s32 Catcher_IsInHighCatch(s32);
    extern s32 Catcher_IsInChestCatch(s32);
    extern s32 Fielder_IsInFirstHopCatch(s32);
    extern s32 Pitcher_IsInLowCatchBehind(s32);
    extern s32 Pitcher_IsInFallingCatch(s32);
    extern s32 Fielder_IsInRelayMotion(s32);
    extern s32 abs(s32);
    extern s32 Fielder_IsCatching(s32);
    extern s32 Fielder_IsRunningCatch(s32);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern f32 Motion_GetLastFrame(s32);
    extern void FieldModel_ClearMotions(void *);
    extern void FieldModel_AddMotion(void *, s32, s32, s32);
    extern void Anim_SetFrame(void *, f32, s32, s32);

    s32 firstAction;
    u8 *entry;
    s32 *action;
    u8 *timers = (u8 *)gField + 0x3EA;
    u16 timer = M2C_FIELD(timers, u16 *, player * 0x150);
    s32 kind;
    s32 i, j;
    f64 endFrame;
    u32 delay; u16 *delays;
    u8 *state;
    u32 original;
    u32 row;
    s32 k;
    s32 angle;
    u8 end, start;
    f32 sine, cosine;

    catchAction368D38[0] = 0;
    action = &catchAction368D38[1];
    action[0] = 0;
    action[1] = 0;
    if (!timer) {
        M2C_FIELD(timers, u16 *, player * 0x150) = catchDelay368D38;
    }
    if (!Play_GetScene()) {
        return;
    }
    if (!M2C_FIELD((u8 *)Play_GetScene() + (u8)player * 4, void **, 0xF0)) {
        return;
    }
    catchModel368D38 = M2C_FIELD((u8 *)Play_GetScene() + (u8)player * 4, void **, 0xF0);
    catchMotion368D38 = Fielder_GetMotion(player);
    catchSecondaryMotion368D38 = FieldModel_GetMotion(catchModel368D38, 0, 1);
    catchHeight368D38 = 0.7f;
    catchKind368D38 = 0;
    if (Fielder_ShouldStretch(player)) {
        catchKind368D38 = 1;
        catchHeight368D38 = 0.7f;
    }

    if (CatchMoving368D38(player)) {
        catchKind368D38 = 2;
        catchHeight368D38 = 0.5f;
    }
    state = gField;
    catchX368D38 = M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2C8);
    catchZ368D38 = M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2CC);

    if (catchKind368D38 == 2 && !mode) {
        catchTargetX368D38 = M2C_FIELD(gField, f32 *, 0x3240);
        catchTargetZ368D38 = M2C_FIELD(gField, f32 *, 0x3244);
        catchTargetY368D38 = M2C_FIELD(gField, f32 *, 0x3248);
    } else {
        catchTargetX368D38 = M2C_FIELD((*(u8 **)&gField), f32 *, 0x3210);
        catchTargetZ368D38 = M2C_FIELD((*(u8 **)&gField), f32 *, 0x3214);
        catchTargetY368D38 = M2C_FIELD((*(u8 **)&gField), f32 *, 0x3218);
    }
    if (!M2C_FIELD(state, u8 *, 0x3201) && !M2C_FIELD(state, u8 *, 0x31FE) && (u32)mode == 1) {
        Fielder_FindCatchPoint(player, &catchTargetX368D38, &catchTargetZ368D38, &catchTargetY368D38);
    }
    if ((u32)catchKind368D38 <= 1 && CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && (u32)mode == 1) {
        catchTargetX368D38 = CATCH_PLAYER(f32, 0x3AC);
        catchTargetZ368D38 = CATCH_PLAYER(f32, 0x3B0);
        catchTargetY368D38 = CATCH_PLAYER(f32, 0x3B4);
    }
    {
        f32 distance = Math_GetDistance(catchX368D38, catchZ368D38, M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
        f32 depth = catchHeight368D38;
        CATCH_PLAYER(f32, 0x35C) = distance;
        Math_GetDirTo(catchX368D38, -depth, catchTargetX368D38, -catchTargetY368D38);
    }
    Math_GetDistance(catchX368D38, catchZ368D38, catchTargetX368D38, catchTargetZ368D38);
    Math_GetDirTo(catchX368D38, -catchHeight368D38, catchX368D38 + (catchTargetX368D38 - catchX368D38) * cosDeg368D38(-CATCH_PLAYER(u16, 0x2E2)), -catchTargetY368D38);
    state = gField;
    angle = -M2C_FIELD(state + player * 0x150, u16 *, 0x2E2);
    catchStartY368D38 = catchHeight368D38;
    catchEndY368D38 = catchTargetY368D38;
    {
        f32 x = catchX368D38;
        catchDx368D38 = catchTargetX368D38 - x;
    }
    sine = sin(3.1415927f * angle / 180.0f);
    cosine = cos(3.1415927f * angle / 180.0f);
    catchLateral368D38 = catchDx368D38 * cosine - catchDx368D38 * sine;
    height = catchEndY368D38 - catchStartY368D38;
    left = 1.05f;
    right = -1.05f;
    upper = 0.9f;
    lower = -0.7f;

    if (catchLate368D38(state) && catchKind368D38 == 0) {
        left = 0.95f;
        right = -0.95f;
    }
    if (!M2C_FIELD((u8 *)((s32)state + 0x2BC), u8 *, player * 0x150) || M2C_FIELD((u8 *)((s32)state + 0x2BD), u8 *, player * 0x150) == 2) {
        left = 1.05f;
        right = -1.05f;
    }

    kind = catchKind368D38;
    if (kind == 1) {
        left = 1.9f;
        right = -1.9f;
        upper = 2.4f;
        lower = -1.4f;
    }

    if (kind == 2) {
        lower = -0.6f;
    }
    if ((u32)mode == 1) {
        M2C_FIELD((u8 *)((s32)state + 0x39B), u8 *, player * 0x150) = arg2;
    }
    state = gField;
    if (M2C_FIELD((u8 *)((s32)state + 0x39B), u8 *, player * 0x150) == 1) {
        if ((u32)mode == 1) {
            catchLateral368D38 *= 0.7f;
        }
        if (mode == 0) {
            catchLateral368D38 *= 0.7f;
        }
    } else if (kind == 1 && (u32)mode == 1) {
        if (M2C_FIELD((u8 *)((s32)state + 0x33C), f32 *, player * 0x150) < 5.0f) {
            catchLateral368D38 *= 0.1f;
        } else {
            catchLateral368D38 *= 0.3f;
        }
    }

    if (kind == 0 && M2C_FIELD(state, u8 *, 0x3201) == 1 && (u32)mode == 1) {
        height = catchLateral368D38 = 0.0f;
    }

    if (catchLateral368D38 >= right && catchLateral368D38 <= left) {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 4;
            catchAction368D38[1] = 4;
            catchAction368D38[2] = 4;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 0;
            catchAction368D38[1] = 0;
            catchAction368D38[2] = 0;
        } else {
            catchAction368D38[0] = 8;
            catchAction368D38[1] = 8;
            catchAction368D38[2] = 8;
        }
    } else if (catchLateral368D38 >= 0.0f) {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 3;
            catchAction368D38[1] = 3;
            catchAction368D38[2] = 3;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 1;
            catchAction368D38[1] = 1;
            catchAction368D38[2] = 1;
        } else {
            catchAction368D38[0] = 2;
            catchAction368D38[1] = 2;
            catchAction368D38[2] = 2;
        }
    } else {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 5;
            catchAction368D38[1] = 5;
            catchAction368D38[2] = 5;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 7;
            catchAction368D38[1] = 7;
            catchAction368D38[2] = 7;
        } else {
            catchAction368D38[0] = 6;
            catchAction368D38[1] = 6;
            catchAction368D38[2] = 6;
        }
    }

    original = (u32)*catchAction368D38;
    if ((s32)original > 0x86) catchAction368D38[0] = 0;
    if (catchAction368D38[1] > 0x86) catchAction368D38[1] = 0;
    if (catchAction368D38[2] > 0x86) catchAction368D38[2] = 0;
    if (M2C_FIELD((u8 *)((s32)state + 0x2F4), s16 *, player * 0x150) & 0x20) {
        catchAction368D38[0] = Anim_MirrorDir(catchAction368D38[0]);
        catchAction368D38[1] = Anim_MirrorDir(catchAction368D38[1]);
        catchAction368D38[2] = Anim_MirrorDir(catchAction368D38[2]);
    }

    state = gField;
    angle = (s16)Math_GetDirTo(M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2C8), M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2CC), M2C_FIELD(state, f32 *, 0x3210), M2C_FIELD(state, f32 *, 0x3214));
    catchAngle368D38 = Math_WrapWholeDegrees((angle + 360 - CATCH_PLAYER(s16, 0x2E2)) % 360);
    CATCH_PLAYER(u8, 0x392) = Math_GetEighth(catchAngle368D38);
    catchFrame368D38 = 9.0f;

    if (catchKind368D38 == 1) {
        if ((M2C_FIELD(gField, f32 *, 0x3218) > 2.0f || Fielder_IsInOverheadStretch(player)) && mode == 0) {
            catchAction368D38[0] = 0x4E;
            catchAction368D38[1] = 0x4E;
            catchAction368D38[2] = 0x4E;
        } else if ((u32)mode == 1 && ((CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && CATCH_PLAYER(f32, 0x3B4) > 2.0f) || Fielder_IsInOverheadStretch(player))) {
            catchAction368D38[0] = 0x52;
            catchAction368D38[1] = 0x52;
            catchAction368D38[2] = 0x52;
        } else if (mode == 0 && ((M2C_FIELD((state = gField), f32 *, 0x3218) > 0.2f && M2C_FIELD(state, f32 *, 0x3218) < 0.6f &&
            (((start = M2C_FIELD(state, u8 *, 0x1FE)) + 1 < (end = M2C_FIELD(state, u8 *, 0x31FE)) && !M2C_FIELD(state, u8 *, 0x3201)) ||
            (start + 2 < end && M2C_FIELD(state, u8 *, 0x3201) == 1))) || Fielder_IsInLowBounceStretch(player))) {
            catchAction368D38[0] = 0x53;
            catchAction368D38[1] = 0x53;
            catchAction368D38[2] = 0x53;
        } else if ((u32)mode == 1 && ((CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && CATCH_PLAYER(f32, 0x3B4) < 0.3f &&
            M2C_FIELD(gField, u8 *, 0x1FE) < CATCH_PLAYER(u16, 0x3BA)) || Fielder_IsInLowBounceStretch(player))) {
            catchAction368D38[0] = 0x54;
            catchAction368D38[1] = 0x54;
            catchAction368D38[2] = 0x54;
        } else if (mode == 0 && ((M2C_FIELD((state = gField), f32 *, 0x3218) > 0.2f && M2C_FIELD(state, f32 *, 0x3218) < 0.6f &&
            (((start = M2C_FIELD(state, u8 *, 0x1FE)) + 1 < (end = M2C_FIELD(state, u8 *, 0x31FE)) && !M2C_FIELD(state, u8 *, 0x3201)) ||
            (start + 2 < end && M2C_FIELD(state, u8 *, 0x3201) == 1))) || Fielder_IsInBounceStretch(player))) {
            catchAction368D38[0] = 0x4D;
            catchAction368D38[1] = 0x4D;
            catchAction368D38[2] = 0x4D;
        } else if ((u32)mode == 1 && ((CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && CATCH_PLAYER(f32, 0x3B4) >= 0.3f &&
            M2C_FIELD(gField, u8 *, 0x1FE) < CATCH_PLAYER(u16, 0x3BA)) || Fielder_IsInBounceStretch(player))) {
            catchAction368D38[0] = 0x51;
            catchAction368D38[1] = 0x51;
            catchAction368D38[2] = 0x51;
        } else {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 0: case 1: case 7:
                    *action = 27;
                    break;
                case 2: case 6: case 8:
                    *action = 28;
                    break;
                case 3: case 4: case 5:
                    *action = 29;
                    break;
                }
            }
        }
    }

    if (catchKind368D38 == 2) {
        catchFrame368D38 = 7.0f;
        for (k = 0; k < 3; k++) {
            s32 *action = catchAction368D38 + k;
            s32 shift;
            f32 limit;
            if (0 <= *action && 8 >= *action) {
                *action += 30;
            }
            shift = 0;
            if (((M2C_FIELD((u8 *)(player * 0x150) + (s32)gField, s16 *, 0x2F4) & 0x20) && catchLateral368D38 >= 0.0f) || (!(M2C_FIELD((u8 *)(player * 0x150) + (s32)gField, s16 *, 0x2F4) & 0x20) && catchLateral368D38 <= 0.0f)) {
                shift = 1;
            }
            limit = 0.08f;
            if (Traits_HasBarehand(&CATCH_PLAYER(f32, 0x30C))) {
                limit = 0.16f;
            }
            if (M2C_FIELD(gField, f32 *, 0x2FAC) <= limit && shift) {
                if (*action == 31) {
                    *action = 70;
                }
                if (*action == 30) {
                    *action = 71;
                }
                if (*action == 37) {
                    *action = 71;
                }
                if (*action == 32) {
                    *action = 70;
                }
                if (*action == 38) {
                    *action = 71;
                }
                if (*action == 36) {
                    *action = 71;
                }
            }
        }
    }

    if (Fielder_IsBackTurnedAtWall(player) || Fielder_IsBackTurnedCatch(player)) {

        if (Fielder_IsBackTurnedAtWall(player)) {
            u8 direction = Math_GetEighthTo(catchX368D38, catchZ368D38, M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
            if (CATCH_PLAYER(s16, 0x2F4) & 0x20) {
                direction = Anim_MirrorDir(direction);
            }
            switch (direction) {
            case 2: case 3:
                if (M2C_FIELD(gField, f32 *, 0x3218) > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 100;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 64;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 63;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 62;
                }
                break;
            case 5: case 6:
                if (M2C_FIELD(gField, f32 *, 0x3218) > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 102;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 66;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 67;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 68;
                }
                break;
            default:
                if (M2C_FIELD(gField, f32 *, 0x3218) > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 101;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 65;
                } else if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 69;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 61;
                }
                break;
            }
        }
        if ((u32)mode == 1) {
            catchAction368D38[0] = 79;
            catchAction368D38[1] = 79;
            catchAction368D38[2] = 79;
        } else {
            s32 selected = CATCH_PLAYER(u8, 0x39C);
            catchAction368D38[0] = selected;
            catchAction368D38[1] = selected;
            catchAction368D38[2] = selected;
        }
        catchKind368D38 = 3;
    }
    if (((u32)mode == 1 && M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3A8) != 0xFFFF && !M2C_FIELD(state, u8 *, 0x31FE) &&
        (u32)player == 1 && M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x3B4) > 1.87f) || Catcher_IsInHighCatch(player)) {
        catchFrame368D38 = 18.0f;
        state = (u8 *)gField + player * 0x150;
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if ((u32)mode == 1) {
                for (j = 0; j < 9; j++) {
                    s32 moving = (u32)player >= 9 ? 0 : CatchMovingAt368D38(state);
                    if (moving) {
                        if (j == *action) {
                            *action = 96;
                        }
                    } else if (j == *action) {
                        *action = 94;
                        catchKind368D38 = 4;
                    }
                }
            } else {
                for (j = 0; j < 9; j++) {
                    if (j == *action) {
                        *action = 76;
                    }
                }
            }
        }
    }
    if (((u32)mode == 1 && M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3A8) != 0xFFFF && !M2C_FIELD(state, u8 *, 0x31FE) &&
        (u32)player == 1 && M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x3B4) > 0.3f) || Catcher_IsInChestCatch(player)) {
        catchFrame368D38 = 21.0f;
        state = (u8 *)gField + player * 0x150;
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if ((u32)mode == 1) {
                for (j = 0; j < 9; j++) {
                    s32 moving = (u32)player >= 9 ? 0 : CatchMovingAt368D38(state);
                    if (moving) {
                        if (j == *action) {
                            *action = 95;
                        }
                    } else if (j == *action) {
                        *action = 93;
                        catchKind368D38 = 4;
                    }
                }
            } else {
                for (j = 0; j < 9; j++) {
                    if (j == *action) {
                        *action = 75;
                    }
                }
            }
        }
    }
    if ((catchKind368D38 == 0 && (!mode || ((u32)mode == 1 && CATCH_PLAYER(u16, 0x3A8) != 0xFFFF)) &&
        M2C_FIELD(gField, u8 *, 0x31FE) == 1 && M2C_FIELD(gField, u8 *, 0x1FF) && M2C_FIELD(gField, f32 *, 0x3218) > 0.3f &&
        (catchAngle368D38 < 120 || (catchAngle368D38 > 340 && !(CATCH_PLAYER(s16, 0x2F4) & 0x20)) ||
        catchAngle368D38 < 20 || (catchAngle368D38 > 250 && (CATCH_PLAYER(s16, 0x2F4) & 0x20))) &&
        M2C_FIELD(gField, u16 *, 0x2) < 35) || Fielder_IsInFirstHopCatch(player)) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 123;
                    }
                } else if (j == *action) {
                    *action = 80;
                }
            }
        }
    }
    if (!player && ((catchKind368D38 == 0 && ((!mode && M2C_FIELD((state = gField), u8 *, 0x22)) ||
        ((u32)mode == 1 && !M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3BA) && M2C_FIELD((u8 *)state + player * 0x150, u16 *, 0x3A8) != 0xFFFF)) &&
        M2C_FIELD(state, f32 *, 0x3218) > 0.5f && !Pitcher_IsInLowCatchBehind(player) && M2C_FIELD(gField, u16 *, 0x2) < 35) || Pitcher_IsInFallingCatch(player))) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 129;
                    }
                } else if (j == *action) {
                    *action = 130;
                }
            }
        }
    }
    if (!player && ((catchKind368D38 == 0 && ((!mode && M2C_FIELD((state = gField), u8 *, 0x22)) ||
        ((u32)mode == 1 && !M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3BA) && M2C_FIELD((u8 *)state + player * 0x150, u16 *, 0x3A8) != 0xFFFF)) &&
        M2C_FIELD(state, f32 *, 0x3218) <= 0.5f && M2C_FIELD(state, u16 *, 0x2) < 35) || Pitcher_IsInLowCatchBehind(player))) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 131;
                    }
                } else if (j == *action) {
                    *action = 132;
                }
            }
        }
    }

    if (catchKind368D38 == 2 && !mode) {
        const u8 *directions = (u8 *)gField + 0x2E4;
        u8 direction = directions[player * 0x150];
        if ((direction == 2 || direction == 3 || direction == 5 || direction == 6) &&
            CATCH_PLAYER(f32, 0x328) < catchReach368D38 && (original == 2 || original == 8 || original - 3 <= 3) && M2C_FIELD(gField, f32 *, 0x3218) > 0.9f) {
            s32 reverse;
            state = (*(u8 **)&gField);
            if ((u16)Math_WrapWholeDegrees(M2C_FIELD(state, s16 *, 0x2FB4) - M2C_FIELD(state + player * 0x150, s16 *, 0x2E2)) <= 180) {
                reverse = !(CATCH_PLAYER(s16, 0x2F4) & 0x20);
            } else {
                reverse = (CATCH_PLAYER(s16, 0x2F4) & 0x20) != 0;
            }
            if (reverse) {
                catchAction368D38[0] = 134;
                catchAction368D38[1] = 134;
                catchAction368D38[2] = 134;
            } else {
                catchAction368D38[0] = 133;
                catchAction368D38[1] = 133;
                catchAction368D38[2] = 133;
            }
        }
    }
    if (!mode && (catchMotion368D38 == 0x109 || catchMotion368D38 == 0x10A ||
        catchMotion368D38 == 0x110 || catchMotion368D38 == 0x111 || catchMotion368D38 - 0x116 <= 1)) {
        for (i = 0; i < 3; i++) {
            if (CATCH_PLAYER(s16, 0x2F4) & 0x20) {
                catchAction368D38[i] = 86;
            } else {
                catchAction368D38[i] = 85;
            }
        }
    }
    if (!catchKind368D38 && Fielder_IsInRelayMotion(player)) {
        if ((u32)mode == 1) {
            for (i = 0; i < 3; i++) {
                if (CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && CATCH_PLAYER(f32, 0x3B4) > 1.7f) {
                    catchAction368D38[i] = 89;
                } else if (CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && CATCH_PLAYER(f32, 0x3B4) < 0.5f) {
                    catchAction368D38[i] = 91;
                } else {
                    catchAction368D38[i] = 87;
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (M2C_FIELD((*(u8 **)&gField), f32 *, 0x3218) > 1.7f) {
                    catchAction368D38[i] = 90;
                }
                if (M2C_FIELD((*(u8 **)&gField), f32 *, 0x3218) < 0.5f) {
                    catchAction368D38[i] = 92;
                } else {
                    catchAction368D38[i] = 88;
                }
            }
        }
    }

    firstAction = catchAction368D38[0];
    catchUseFrame368D38 = 0;
    switch (firstAction) {
    default:
        if ((u32)catchKind368D38 > 2 || (u32)mode != 1) {
            break;
        }
    case 81: case 82: case 84: case 87: case 89:
    case 91: case 93: case 94: case 95: case 96:
    case 123: case 129: case 131:
        delays = (u16 *)((u8 *)gField + 0x3A8); delay = delays[(u32)player * (0x150 / 2)];
        if (delay >= 10) {
            delay = 10;
        }
        catchFrame368D38 = 10 - delay;
        switch (firstAction) {
        case 81: case 82: case 84: case 87: case 89:
        case 91: case 93: case 94: case 95: case 96:
        case 123: case 129: case 131:
            catchUseFrame368D38 = 1;
            break;
        }
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if (0 <= *action && 8 >= *action) {
                *action += 9;
                catchUseFrame368D38 = 1;
            }
            if (27 <= *action && 29 >= *action) {
                *action -= 3;
                catchUseFrame368D38 = 1;
            }
            if ((u32)(*action - 30) <= 8) {
                *action += 9;
                catchUseFrame368D38 = 1;
            }
        }
        break;
    }

    if (CatchVariant368D38()) {
        for (i = 0; i < 3; i++) {
            action = &catchAction368D38[i];
            switch (*action) {
            case 31: case 32: case 33:
                *action = 48;
                break;
            case 30: case 34: case 38:
                *action = 49;
                break;
            case 35: case 36: case 37:
                *action = 50;
                break;
            case 11: case 12:
                *action = 18;
                break;
            case 13: case 17:
                *action = 19;
                break;
            case 14: case 15:
                *action = 20;
                break;
            case 2: case 3:
                *action = 21;
                break;
            case 4: case 8:
                *action = 22;
                break;
            case 5: case 6:
                *action = 23;
                break;
            }
        }
    }
    if ((u32)mode == 1) {
        for (i = 0; i < 3; i++) {
            action = &catchAction368D38[i];
            switch (*action) {
            case 48:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            case 49:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            case 50:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            }
        }
    }
    if ((u32)catchKind368D38 <= 2 && !mode) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++) {
            switch (action[(u32)i]) {
            case 0: case 1: case 2: case 3: case 4:
            case 5: case 6: case 7: case 8: case 21:
            case 22: case 23: case 27: case 28: case 29:
            case 30: case 31: case 32: case 33: case 34:
            case 35: case 36: case 37: case 38: case 48:
            case 49: case 50: case 75: case 76: case 77:
            case 78: case 80: case 83: case 88: case 90:
            case 92: case 130: case 132: case 133: case 134:
                catchFrame368D38 = 0.0f;
                break;
            }
        }
    }

    row = (u32)player * 0x150;
    state = gField;
    if (abs((state + row)[0x2E4] -
        Math_GetEighth(M2C_FIELD(state, u16 *, 0x2FB4))) <= 1) {
        if (CatchStateAt368D38(state)) {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                if (*action == 34) {
                    *action = 73;
                }
                if (*action == 33) {
                    *action = 72;
                }
                if (*action == 35) {
                    *action = 74;
                }
                if (*action == 32) {
                    *action = 72;
                }
                if (*action == 36) {
                    *action = 74;
                }
                if (*action == 38) {
                    *action = 73;
                }
                if (*action == 31) {
                    *action = 127;
                }
                if (*action == 37) {
                    *action = 128;
                }
                if (*action == 49) {
                    *action = 73;
                }
                if (*action == 48) {
                    *action = 72;
                }
                if (*action == 50) {
                    *action = 74;
                }
                if (*action == 43) {
                    *action = 125;
                }
                if (*action == 42) {
                    *action = 124;
                }
                if (*action == 44) {
                    *action = 126;
                }
                if (*action == 41) {
                    *action = 124;
                }
                if (*action == 45) {
                    *action = 126;
                }
                if (*action == 47) {
                    *action = 125;
                }
                if (*action == 40) {
                    *action = 127;
                }
                if (*action == 46) {
                    *action = 128;
                }
            }
        }
    }

    if (specialAt368D38(row)) {
        if (M2C_FIELD(gCurrentFielder, u8 *, 0x82) > 1) {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 31:
                    *action = 103;
                    break;
                case 32:
                    *action = 104;
                    break;
                case 36:
                    *action = 105;
                    break;
                case 37:
                    *action = 106;
                    break;
                case 40:
                    *action = 107;
                    break;
                case 41:
                    *action = 108;
                    break;
                case 45:
                    *action = 109;
                    break;
                case 46:
                    *action = 110;
                    break;
                }
            }
        } else {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 31:
                    *action = 111;
                    break;
                case 32:
                    *action = 112;
                    break;
                case 33:
                    *action = 113;
                    break;
                case 35:
                    *action = 114;
                    break;
                case 36:
                    *action = 115;
                    break;
                case 37:
                    *action = 116;
                    break;
                case 40:
                    *action = 117;
                    break;
                case 41:
                    *action = 118;
                    break;
                case 42:
                    *action = 119;
                    break;
                case 44:
                    *action = 120;
                    break;
                case 45:
                    *action = 121;
                    break;
                case 46:
                    *action = 122;
                    break;
                }
            }
        }
    }

    catchSecondaryFrame368D38 = 0.0f;
    CATCH_PLAYER(u8, 0x38C) = mode;
    CATCH_PLAYER(u8, 0x38D) = catchKind368D38;
    if ((u32)mode == 1 && !catchUseFrame368D38) {
        catchFrame368D38 = Fielder_IsCatching(player) ? Anim_GetFrame(catchModel368D38 + 0x250, 0, 2) : 0.0f;
    }

    catchSecondaryFrame368D38 = 0.0f;
    if (Fielder_IsRunningCatch(player) || catchSecondaryMotion368D38 != 0xFF) {

        catchSecondaryFrame368D38 = Anim_GetFrame(catchModel368D38 + 0x250, 0, 1);
    }
    endFrame = Motion_GetLastFrame(gCatchMotions[catchAction368D38[0]]);
    if (catchFrame368D38 > (f32)endFrame) {
        catchFrame368D38 = (f32)endFrame;
    }
    endFrame = Motion_GetLastFrame(0x17C);
    if (catchSecondaryFrame368D38 > (f32)endFrame) {

        catchSecondaryFrame368D38 = (f32)endFrame;
    }

    if (catchKind368D38 != 2) {
        FieldModel_ClearMotions(catchModel368D38);
    }

    if (catchKind368D38 == 1) {
        FieldModel_AddMotion(catchModel368D38, gCatchMotions[catchAction368D38[0]], 0, 2);
        Anim_SetFrame(catchModel368D38 + 0x250, catchFrame368D38, 0, 2);
    } else {
        FieldModel_AddMotion(catchModel368D38, gCatchMotions[catchAction368D38[0]], 0, 0);
        Anim_SetFrame(catchModel368D38 + 0x250, catchFrame368D38, 0, 0);
    }
    switch (catchKind368D38) {
    case 2:
        entry = (u8 *)gField + player * 0x150;
        if (entry[0x2BC] == 1 && !entry[0x2BD]) {
            if (catchSecondaryMotion368D38 - 0x179 > 3 && catchSecondaryMotion368D38 != 0x17E) {
                Fielder_PlayRunLegsMotion(player);
            } else if (!(M2C_FIELD(gField, u16 *, 0x2) & 3)) {
                Fielder_PlayRunLegsMotion(player);
            }
        } else {
            Fielder_PlayRunLegsMotion(player);
        }
        break;
    case 4:
        FieldModel_AddMotion(catchModel368D38, 21, 0, 1);
        Anim_SetFrame(catchModel368D38 + 0x250, 0.0f, 0, 1);
        break;
    }
}

#pragma opt_propagation reset

#pragma function_align reset
#pragma fp_contract reset
#pragma fp_contract reset

extern void Fielder_StopToThrow();

u32 lbl_1_bss_134B4[31];
