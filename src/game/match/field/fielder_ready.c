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

s8 Fielder_GetThrowToBase(u16 *, f32 *, u8);
s8 Fielder_GetOrderedThrow(u16 *, f32 *);
void Fielder_ChooseThrowMotion(void);
void Fielder_SaveCatchMovement(s32);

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
/* frames taken off the wait before a throw: by the arm of the fielder (0x58 of the control block) and the frame of play */
/* distances, in metres, that separate the six lengths of throw */
/* farthest throw of the four jump throws of Fielder_TrySpecialThrow */

extern void Fielder_FaceThrowTarget(void);
extern s32 Fielder_IsInTagPose(s32);
extern void Fielder_PlayFakeThrowMotion(s32);
extern s32 Fielder_IsRelayTurn(s32);
extern u8 Play_IsFielderMotionDone(u8);
extern void Fielder_TurnBodyWithBall(void);
extern void Defense_CoverEmptyBases(void);
extern void Fielder_PlayStandMotion(s32);
extern void Fielder_ClearSpeed(void);
extern void Fielder_StartRunWithBall(s32);

/* the button that cancels the move, only for the infielders */
static inline u8 cancels35F390(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (s[0xE] > 6) return 0;
    return *(u32 *)(s + 0x14C) & 1;
}

/* a base was asked for: the pressed buttons are moved to the fielder's own flags */
static inline u8 throws35F390(void) {
    u32 bits;
    if (gAtBat[0x37584] != 0) return 1;
    bits = FIELD_BALL(u32, 0xA8) & 0x7E;
    if (bits != 0) {
        FIELD_FLAGS |= bits;
        FIELD_BALL(u32, 0xA8) = 0;
    }
    return (FIELD_FLAGS & 0x7E) != 0;
}

#pragma auto_inline reset
#pragma dont_inline on

#pragma dont_inline reset
extern void Fielder_TurnWhileRunning(void);
extern void Fielder_UpdateRunMotion(s32);

/* rumble of the pad while the fielder has the ball: strength and frames between two pulses, by the kind of catch */
static inline void rumble35F7E4(void) {
    s32 every;
    s32 power = 0;
    every = 15;
    switch ((u8)Fielder_GetRunPace(FIELD_INDEX)) {
    case 0:
        power = 55;
        every = 12;
        break;
    case 1:
        power = 50;
        every = 15;
        break;
    case 2:
        power = 40;
        every = 16;
        break;
    case 3:
        power = 30;
        every = 20;
        break;
    case 4:
    case 5:
        power = 30;
        every = 30;
        break;
    }
    if (power != 0 && FIELD_TIME % every == 0) {
        Input_StartRumble(power, 2, 10, FIELD_BALL(u8, 3) ^ FIELD_BALL(u8, 2) ^ 1);
    }
}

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
extern s32 Bases_IsRunnerComingTo(s8);
extern s32 Defense_IsInfielder(s32);
extern s32 Defense_IsOutfielder(s32);
extern s32 Bases_IsRunnerAtStep(s32);
extern f32 fn_1_3F1540(s32);
extern s32 Fielder_IsBarehandCatch(s32);
extern s32 Fielder_IsWallNearby(s32, f32);
extern s8 Fielder_GetThrowToBase(u16 *, f32 *, u8);

/* a fielder and the play, as this function sees them */
typedef struct Man35FB9C {
    u8 pad0[0x18];
    /* 18 */ f32 x, z;
    u8 pad20[0x58 - 0x20];
    /* 58 */ u8 fielding;
    u8 pad59[0xAC - 0x59];
    /* AC */ f32 unkAC;
    u8 padB0[0xE2 - 0xB0];
    /* E2 */ u8 unkE2;
    u8 padE3[0x150 - 0xE3];
} Man35FB9C;
typedef struct Field35FB9C {
    u8 pad0[0x2B0];
    /* 2B0 */ Man35FB9C man[24];
} Field35FB9C;

#define MIRRORED35FB9C (FIELD_CTRL(s16, 0x44) & 0x20)

/* the numbers of the throw that was chosen */
static inline void begin35FB9C(void) {
    u8 *p = (u8 *)gField + FIELD_INDEX * 0x150;
    *(u16 *)(p + 0x350) = *(u16 *)(p + 0x34C);
    Fielder_SetStep(5);
}

/* on the side of the glove */
static inline s32 front35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 5:
        case 6:
        case 7:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* more than a quarter of a turn away */
static inline s32 near35FB9C(u8 way, s16 turn) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (turn > 250) {
                yes = 0;
            } else {
                yes = 1;
            }
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            yes = turn >= 110;
            break;
        }
    }
    return yes;
}

/* a quarter of a turn to one side */
static inline s32 left35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 2:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 6:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* a quarter of a turn to the other side */
static inline s32 right35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 6:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 2:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* straight ahead */
static inline s32 ahead35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* straight ahead or an eighth to the side */
static inline s32 aheadOr35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
        case 7:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
        case 1:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* picks a special throw (motion number in 0x27) for the fielder with the ball: base it goes to, turn needed and distance */

extern void Math_GetDirVector(u16, f32 *, f32 *);
extern s32 abs(s32);
extern void Fielder_PlayRunLegsMotion(s32);

typedef struct Player360AFC {
    u8 pad00[0x24];
    f32 stepX, stepZ;
    u8 pad2C[0x8C];
    f32 fullX, fullZ;
    u8 padC0[0x90];
} Player360AFC;
typedef struct Field360AFC {
    u8 pad000[0x2B0];
    Player360AFC player[9];
} Field360AFC;
#define PLAYER360AFC (&((Field360AFC *)gField)->player[FIELD_INDEX])

/* a frame of the wait before the throw: the longer he has had the ball, the faster it goes */
static inline void wait360AFC(void) {
    if (FIELD_CTRL(u16, 0x4A) > 120) {
        Fielder_CountDownTimer(2);
    } else if (FIELD_CTRL(u16, 0x4A) > 60) {
        Fielder_CountDownTimer(3);
    } else {
        Fielder_CountDownTimer(4);
    }
}

#pragma function_align 4

#pragma function_align reset
/* the fielder stops where he is, for that many frames */
static inline void halt3610F4(u16 frames) {
    FIELD_CTRL(u16, 0x46) = 0;
    FIELD_CTRL(u16, 0x48) = frames;
    FIELD_CTRL(u8, 0x82) = 3;
    FIELD_CTRL(f32, 0x24) = 0.0f;
    FIELD_CTRL(f32, 0x28) = 0.0f;
}

#pragma function_align 4

#pragma function_align reset

void Fielder_StartThrow(void);

extern void Fielder_UpdateThrowRunMotion(u8);
extern void Fielder_LetBallGo(void);
extern void CommentaryTask_CallThrow(void *);
extern void Ball_ThrowToBase(u8);
extern void Defense_ChargeWrongThrow(void);

extern void Fielder_RepeatRunningFakeMotion(s32);
extern void Fielder_UpdateRunningFakeMotion(s32);

typedef struct Players361E80 {
    u8 pad000[0x2B0];
    u8 player[9][0x150];
} Players361E80;

/* angle and distance from a player to a base */
static inline f32 throwTo361E80(u16 *angle, u8 *p, f32 *at) {
    *angle = Math_GetDirTo(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), at[0], at[1]);
    return Math_GetDistance(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), at[0], at[1]);
}

/* the base asked for, how far it is and in which direction; -1 when there is nothing to throw to */

/* the same for a given base */

extern const f32 lbl_1_rodata_2741C;
extern const f32 lbl_1_rodata_273EC;
s32 Bases_IsRunnerComingTo(s8);
/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */

extern s32 Traits_HasPopularBatter(void *);
extern s32 Traits_HasGoldGlover(void *);
extern s32 Fielder_CanTurnDoublePlay(s32);
extern s32 Fielder_CanThrowOverRunner(s32);
extern s32 Fielder_CanThrowTurning(s32);
extern s32 Catcher_CanThrowBehind(u32);
extern s32 Bases_IsRunnerComingToThrow(s8);
extern int Match_IsSuccessMode();
extern s16 Bases_GetRunnerFlags(void);


/* the game is set to play the fielding with a pad, and nothing is being replayed */
static inline s32 byHand36231C(void) {
    s32 flag = 0;
    if (FIELD_STATE(u8, 0xD) != 0 && FIELD_STATE(u8, 0x3204) == 3 && !Match_IsSuccessMode()) {
        flag = 1;
    }
    return flag;
}

typedef struct Player36231C {
    u8 state, step, number;
    u8 pad03[0x34];
    u8 base;
    u8 pad38[0x18];
    u8 skill[0x83];
    u8 way;
    u8 padD4[0x3A];
    u16 troubleTime;
    u8 pad110;
    u8 troubleKind;
    u8 pad112[0x3E];
} Player36231C;
typedef struct Field36231C {
    u8 pad000[0x2BC];
    Player36231C player[9];
    u8 padE8C[0x2370];
    u8 index;
} Field36231C;
#define PLAYER36231C (((Field36231C *)gField)->player[FIELD_INDEX])

/* 1 for a throw off balance, 2 when he also has that skill */
static inline s32 hurried36231C(void) {
    Field36231C *s;
    s32 kind = 0;
    s = gField;
    if (s->player[s->index].number < 7 && s->player[s->index].troubleTime != 0 && s->player[s->index].troubleKind == 2 && (s32)s->player[s->index].base == 2) {
        kind = 1;
    }
    if (kind && Traits_HasGoldGlover(s->player[s->index].skill)) {
        kind = 2;
    }
    return kind;
}

static inline s32 fromDeep36231C(void) {
    if (Defense_IsOutfielder(FIELD_INDEX) && FIELD_STATE(u8, 0x22) != 0 && FIELD_STATE(u32, 0x1CC) == 1 && !Bases_HasRunnerInPlay() &&
        FIELD_STATE(u8, 0xD) == 1 && FIELD_STATE(u8, 0x26) != 6 && FIELD_STATE(u8, 0x26) != 7 && FIELD_STATE(f32, 0xB4) > 9.0f &&
        FIELD_STATE(f32, 0xB4) <= 42.0f) {
        return 1;
    }
    return 0;
}

static inline s32 onKnees36231C(void) {
    Field36231C *s = gField;
    if (s->player[s->index].state == 5 && s->player[s->index].step == 1 && FIELD_STATE(f32, 0xB4) > 9.0f && FIELD_STATE(f32, 0xB4) < 42.0f &&
        (s->player[s->index].way <= 1 || s->player[s->index].way == 7)) {
        return 1;
    }
    return 0;
}

static inline s32 afterDive36231C(void) {
    Field36231C *s = gField;
    if (s->player[s->index].state == 6 && s->player[s->index].step == 10 && FIELD_STATE(f32, 0xB4) > 9.0f && FIELD_STATE(f32, 0xB4) < 42.0f &&
        (s->player[s->index].way <= 1 || s->player[s->index].way == 7)) {
        return 1;
    }
    return 0;
}
/* degrees that the body turns in one frame before a throw, by the arm of the fielder */
const u16 turnFast36304C[16] = {0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x25, 0x26, 0x27, 0x29, 0x2A, 0x2C, 0x2D};
const u16 turnSlow36304C[16] = {0x17, 0x18, 0x18, 0x19, 0x1A, 0x1A, 0x1B, 0x1C, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23};
/* degrees that the body turns in one frame, by the stage of the run */
extern u16 turnStep36304C[4] ;

extern s32 Math_GetAngleDifference(u16, u16);
extern void Math_SubtractFromAngle(u16 *, u16);
extern void Math_AddToAngle(u16 *, u16);
extern void Fielder_SetState(s32, s32);
extern u8 Play_IsFielderMotionDone(u8);
extern void Fielder_EndCatchMotion(void);
extern void Fielder_PlayStandMotion(s32);
extern void Fielder_PlayWallLeapFallMotion(s32);
extern void Fielder_PlayOnWallMotion(s32);
extern void Fielder_PlayClimbDownAfterCatch(s32);
extern void Fielder_ClearSpeed(void);
extern void Fielder_CatchOffWallLeap(void);
extern void Fielder_MoveAgainstWall(s32);
extern void Fielder_WaitForBall(void);
extern void Fielder_TurnWhileRunning(void);
extern void Fielder_WaitUnderFly(void);
extern void Fielder_WaitForThrow(void);
extern void Fielder_UpdateJump(void);
extern void Fielder_UpdateJumpLanding(void);
extern void Fielder_UpdatePitcherFinish(void);
extern void Fielder_WaitOnWall(void);
extern void Fielder_ClimbDownWall(void);
extern u8 Fielder_DropOffWall(void);
extern void Fielder_AimAwayFromHome(s32);
extern u8 Fielder_CanReachInWallLeap(s32);
extern int Fielder_IsJumpingDownWall();
extern int Fielder_IsJumpingDownWithoutBall();
extern int Fielder_IsInWallCrash();
extern int Fielder_IsMotionDone();

/* the fielder slows down a little; 0 when he has stopped */
static inline s32 brake36304C(void) {
    if (0.0f == FIELD_CTRL(f32, 0x20) && 0.0f == FIELD_CTRL(f32, 0x2C)) {
        return 0;
    }
    FIELD_CTRL(f32, 0x2C) -= 0.0052f;
    FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
    if (FIELD_CTRL(f32, 0x20) > 0.0f || FIELD_CTRL(f32, 0x2C) > 0.0f) {
        return 1;
    }
    FIELD_CTRL(f32, 0x2C) = 0.0f;
    FIELD_CTRL(f32, 0x20) = 0.0f;
    return 0;
}

/* half a turn of the body */
static inline void turnRound36304C(void) {
    FIELD_CTRL(u16, 0x32) = Math_WrapWholeDegrees(FIELD_CTRL(u16, 0x32) + 0xB4);
    FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
}

/* starts the getting up */
static inline void getUp36304C(void) {
    FIELD_CTRL(u8, 0x88) = 1;
    FIELD_CTRL(f32, 0x2C) = -0.05f;
    Fielder_SetStep(8);
}

/* the slide is over */
static inline void endSlide36304C(void) {
    FIELD_CTRL(f32, 0x2C) = -0.05f;
    if ((FIELD_CTRL(u8, 0xC) == 0 || FIELD_CTRL(u8, 0xD) == 9) && FIELD_CTRL(u8, 0xD4) == 4) {
        FIELD_CTRL(f32, 0x2C) = -0.03f;
    }
    getUp36304C();
}

/* the head follows the direction of the run, two degrees each time */
static inline void turnHead36304C(s32 limit) {
    u16 head;
    u16 angle;
    u16 step;
    s32 d;
    d = Math_GetAngleDifference(FIELD_CTRL(u16, 0x30), FIELD_CTRL(u16, 0x32));
    angle = FIELD_CTRL(u16, 0x32);
    step = limit;
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, FIELD_CTRL(u16, 0x32));
    head = FIELD_CTRL(u16, 0x38);
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            u16 turn = -d;
            Math_AddToAngle(&FIELD_CTRL(u16, 0x36), turn);
            Math_AddToAngle(&head, turn);
        } else {
            u16 turn = d;
            Math_SubtractFromAngle(&FIELD_CTRL(u16, 0x36), turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(FIELD_INDEX, head);
    Fielder_SetDir(FIELD_INDEX, angle);
}
u16 turnStep36304C[4] = { 15, 30, 45, 45 };


/* one frame of a fielder that is not free to move: by the motion he is in */
void Fielder_UpdateReadyState(void) {
    switch (FIELD_CTRL(u8, 0xD)) {
    case 0:
        Fielder_WaitForBall();
        break;
    case 1:
        Fielder_WaitUnderFly();
        break;
    case 2:
        Fielder_WaitForThrow();
        break;
    case 3:
        Fielder_UpdateJump();
        break;
    case 4:
        Fielder_UpdateJumpLanding();
        break;
    case 5:
        Fielder_UpdatePitcherFinish();
        break;
    case 6:
        FIELD_CTRL(u16, 0x36) = 0xB4;
        if (FIELD_CTRL(u16, 0x48) == 0) {
            if ((u8)Fielder_IsMotionDone(FIELD_INDEX)) {
                FIELD_CTRL(f32, 0x2C) = 0.0f;
                FIELD_CTRL(u16, 0x36) = 0xB4;
                Fielder_SetHeadDir(FIELD_INDEX, FIELD_CTRL(u16, 0x36));
                Fielder_PlayOnWallMotion(FIELD_INDEX);
                Fielder_NextStep();
            }
        } else if (--FIELD_CTRL(u16, 0x48) == 0) {
            FIELD_CTRL(u8, 0x88) = 0;
            Fielder_ClearSpeed();
            FIELD_CTRL(f32, 0x2C) = 0.04f;
        } else {
            FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
        }
        break;
    case 7:
        Fielder_WaitOnWall();
        break;
    case 8:
        if (Fielder_IsJumpingDownWithoutBall(FIELD_INDEX) && FIELD_CTRL(f32, 0x8C) < 10.0f) {
            break;
        }
        if (brake36304C()) {
            break;
        }
        if (Fielder_IsInWallCrash(FIELD_INDEX)) {
            if (!Play_IsFielderMotionDone(FIELD_INDEX)) {
                break;
            }
            turnRound36304C();
        }
        if (Fielder_IsJumpingDownWall(FIELD_INDEX) && !Play_IsFielderMotionDone(FIELD_INDEX)) {
            break;
        }
        Fielder_EndCatchMotion();
        break;
    case 9:
        if (--FIELD_CTRL(u16, 0x48) != 0) {
            if (FIELD_CTRL(u8, 0xD4) == 4) {
                Fielder_TurnWhileRunning();
            }
        } else {
            endSlide36304C();
        }
        break;
    case 10:
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        }
        if (FIELD_CTRL(u16, 0x48) == 0) {
            endSlide36304C();
        } else {
            Fielder_MoveAgainstWall(FIELD_INDEX);
            FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_SetState(0, 6);
            }
        }
        break;
    case 11:
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        } else {
            Fielder_PlayClimbDownAfterCatch(FIELD_INDEX);
            FIELD_CTRL(f32, 0x2C) = -(FIELD_CTRL(f32, 0x13C) / 35.0f);
            FIELD_CTRL(u8, 0x88) = 1;
            Fielder_SetStep(0x11);
        }
        break;
    case 12:
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        }
        if (FIELD_CTRL(u16, 0x48) == 0) {
            Fielder_PlayStandMotion(FIELD_INDEX);
            endSlide36304C();
        } else {
            Fielder_MoveAgainstWall(FIELD_INDEX);
            FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_ClearSpeed();
                Fielder_AimAwayFromHome(FIELD_INDEX);
                Fielder_SetState(0, 0xD);
            }
        }
        break;
    case 13:
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        }
        if (Fielder_CanReachInWallLeap(FIELD_INDEX)) {
            Fielder_CatchOffWallLeap();
            Fielder_SetState(0, 0xF);
        } else if (FIELD_CTRL(u16, 0x48) == 0) {
            Fielder_SetState(0, 0xE);
            Fielder_PlayWallLeapFallMotion(FIELD_INDEX);
            FIELD_CTRL(u16, 0x48) = 0x23;
            FIELD_CTRL(f32, 0x2C) = 0.0f;
        } else {
            FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
            turnHead36304C(2);
        }
        break;
    case 14:
        if (Fielder_CanReachInWallLeap(FIELD_INDEX)) {
            Fielder_CatchOffWallLeap();
            Fielder_SetState(0, 0x10);
        } else if (!Fielder_DropOffWall()) {
            if (FIELD_CTRL(u16, 0x48) != 0) {
                FIELD_CTRL(u16, 0x48)--;
                if (FIELD_CTRL(u16, 0x80) < 0x28) {
                    break;
                }
            }
            turnRound36304C();
            Fielder_EndCatchMotion();
        }
        break;
    case 15:
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        }
        if (FIELD_CTRL(u16, 0x48) == 0) {
            Fielder_SetState(0, 0x10);
            Fielder_PlayWallLeapFallMotion(FIELD_INDEX);
            FIELD_CTRL(f32, 0x2C) = 0.0f;
            FIELD_CTRL(u16, 0x48) = 0x23;
        } else {
            FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
        }
        break;
    case 16:
        if (!Fielder_DropOffWall()) {
            if (FIELD_CTRL(u16, 0x48) != 0) {
                FIELD_CTRL(u16, 0x48)--;
                if (FIELD_CTRL(u16, 0x80) < 0x28) {
                    break;
                }
            }
            if (FIELD_STATE(u8, 0x31FE) == 0 && FIELD_STATE(u8, 0x1D0) != 0 && gReplay != 0) {
                Replay_SetReason(gReplay, 8);
            }
            turnRound36304C();
            Fielder_EndCatchMotion();
        }
        break;
    case 17:
        Fielder_ClimbDownWall();
        break;
    case 18:
        Fielder_ChooseLook();
        if (--FIELD_CTRL(u16, 0x48) == 0) {
            Fielder_StandStill();
        }
        break;
    case 19:
        Fielder_ChooseLook();
        if (--FIELD_CTRL(u16, 0x48) == 0) {
            Fielder_StandStill();
        }
        break;
    }
}


/* chooses the motion of the throw (0x26, or 0x27 for the special ones) by its length and by how the ball was fielded */

extern const f32 throwLength362A78[];

extern void Fielder_StartThrow(void);
extern const f32 throwLength362A78[];
s32 Bases_IsRunnerComingTo(s8);
extern const f32 lbl_1_rodata_2741C;
extern const f32 lbl_1_rodata_273EC;
void Fielder_StartThrow(void);

extern const f32 lbl_1_rodata_27430;

/* Tells whether the fielder is up on the wall. */
s32 Fielder_IsOnWall(s32 arg0) {
    s32 ret = 0;
    u8 *p = (u8 *)gField + arg0 * 0x150;
    if (p[0x2BC] == 0 && p[0x2BD] == 7) {
        ret = 1;
    }
    return ret;
}
extern u8 Math_GetEighthDown(u16);
extern void Play_RaiseJumpDust(f32, f32);
extern void Fielder_PlayJumpFromWallMotion(s32);
extern void Fielder_PlayBackTurnedJumpMotion(s32);
extern void Fielder_PlayChargingJumpMotion(s32);
extern void Fielder_PlayChasingJumpMotion(s32);
extern void Fielder_PlayJumpArmSideMotion(s32);
extern void Fielder_PlayBigLeapMotion(s32);
extern void Fielder_PlayJumpGloveSideMotion(s32);
extern void Fielder_LeaveBase(void);
extern int Fielder_IsBackTurnedAtWall();
typedef struct Play363964 {
    u8 pad0[0x2B0];
    u8 man[24][0x150];
} Play363964;

/* he falls back while he runs */
static inline s32 falls363964(s32 i) {
    s32 yes = 0;
    if (((Play363964 *)gField)->man[i][0xC] == 0 && ((Play363964 *)gField)->man[i][0xD] == 7) {
        yes = 1;
    }
    return yes;
}

/* chooses how the fielder slides or dives, by the side the ball comes from */
static inline s32 fallsBack363964(s32 i) {
    s32 yes = 0;
    Play363964 *play = (Play363964 *)gField;
    if (play->man[i][0xC] == 0 && play->man[i][0xD] == 7) {
        yes = 1;
    }
    return yes;
}
/* Starts a jump for the ball: straight up, forward, to a side, backward, or from the top of the wall. */
void Fielder_StartJump(void) {
    s32 still;
    u8 way;
    FIELD_CTRL(s16, 0x10E) = 0;
    way = Math_GetEighthDown((u16)((FIELD_CTRL(u16, 0x32) - FIELD_STATE(u16, 0x2FB4) + 360) % 360));
    if (FIELD_CTRL(s16, 0x44) & 0x20) {
        way = Anim_MirrorDir(way);
    }
    Play_RaiseJumpDust(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C));
    FIELD_CTRL(s16, 0x44) |= 0x10;
    still = 0;
    if (FIELD_CTRL(u16, 0x80) < 0x28 || (FIELD_CTRL(u8, 0xC) == 0 && FIELD_CTRL(u8, 0xD) == 0)) {
        still = 1;
    }
    FIELD_CTRL(u16, 0xA6) = 0;
    if (fallsBack363964(FIELD_INDEX)) {
        FIELD_CTRL(u16, 0xA4) = 0;
        FIELD_CTRL(u8, 0xD4) = 8;
        FIELD_CTRL(u16, 0xA6) = 10;
        FIELD_CTRL(u16, 0xA4) = 0x10;
        FIELD_CTRL(f32, 0x2C) *= 0.8f;
        Fielder_StopRunning();
        Fielder_PlayJumpFromWallMotion(FIELD_INDEX);
    } else if (FIELD_CTRL(u8, 0x118) == 2 && !still && way == 1) {
        FIELD_CTRL(f32, 0x24) *= 0.65f;
        FIELD_CTRL(f32, 0x28) *= 0.65f;
        FIELD_CTRL(f32, 0x2C) *= 0.6f;
        FIELD_CTRL(u16, 0xA4) = 0x46;
        Fielder_PlayBigLeapMotion(FIELD_INDEX);
    } else if (!still && (way <= 1 || way == 7)) {
        FIELD_CTRL(f32, 0x24) *= 0.44f;
        FIELD_CTRL(f32, 0x28) *= 0.55f;
        FIELD_CTRL(f32, 0x2C) *= 0.75f;
        FIELD_CTRL(u16, 0xA4) = 0x14;
        FIELD_CTRL(u8, 0xD4) = 4;
        Fielder_PlayChasingJumpMotion(FIELD_INDEX);
    } else if (!still && way == 6) {
        FIELD_CTRL(f32, 0x24) *= 0.45f;
        FIELD_CTRL(f32, 0x28) *= 0.43f;
        FIELD_CTRL(f32, 0x2C) *= 0.7f;
        FIELD_CTRL(u16, 0xA4) = 0x14;
        FIELD_CTRL(u8, 0xD4) = 6;
        Fielder_PlayJumpGloveSideMotion(FIELD_INDEX);
    } else if (!still && way == 2) {
        FIELD_CTRL(f32, 0x24) *= 0.4f;
        FIELD_CTRL(f32, 0x28) *= 0.43f;
        FIELD_CTRL(f32, 0x2C) *= 0.7f;
        FIELD_CTRL(u16, 0xA4) = 0x14;
        FIELD_CTRL(u8, 0xD4) = 5;
        Fielder_PlayJumpArmSideMotion(FIELD_INDEX);
    } else if (!still && (way == 3 || way == 4 || way == 5)) {
        FIELD_CTRL(f32, 0x24) *= 0.34f;
        FIELD_CTRL(f32, 0x28) *= 0.44f;
        FIELD_CTRL(f32, 0x2C) *= 0.78f;
        FIELD_CTRL(u16, 0xA4) = 0xF;
        FIELD_CTRL(u8, 0xD4) = 7;
        Fielder_PlayChargingJumpMotion(FIELD_INDEX);
        FIELD_CTRL(u16, 0xA6) = 0;
    } else if (((s32 (*)(s32))Fielder_IsBackTurnedAtWall)(FIELD_INDEX)) {
        FIELD_CTRL(u16, 0xA4) = 0;
        FIELD_CTRL(u8, 0xD4) = 9;
        FIELD_CTRL(u16, 0xA6) = 10;
        Fielder_StopRunning();
        Fielder_PlayBackTurnedJumpMotion(FIELD_INDEX);
    } else {
        FIELD_CTRL(u16, 0x30) = Math_GetDirTo(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
        FIELD_CTRL(u16, 0xA4) = 0;
        FIELD_CTRL(u8, 0xD4) = 3;
        Fielder_StopRunning();
        Fielder_PlayJumpMotion(FIELD_INDEX);
    }
    Fielder_SetState(0, 3);
    if (FIELD_CTRL(s8, 0x43) > 0) {
        Fielder_LeaveBase();
    }
}


/* runs into the fence and jumps for the ball */
static void intoFence363E58(void) {
    FIELD_CTRL(u8, 0x88) = 1;
    FIELD_CTRL(u8, 0x118) = 1;
    FIELD_CTRL(s16, 0x44) |= 1;
    FIELD_CTRL(f32, 0x2C) = 0.06f;
    Fielder_StartJump();
}

/* starts a slide or a dive (kind) with a jump speed taken from the fielder's fielding */
static inline void slide363E58(u8 kind) {
    FIELD_CTRL(u8, 0x88) = 1;
    FIELD_CTRL(u8, 0x118) = kind;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallWallJump(CommentaryTask_Get());
    }
    FIELD_CTRL(f32, 0x2C) = Fielder_GetJumpSpeed(FIELD_CTRL(u8, 0x58));
}

static inline void slideAt363E58(void) {
    slide363E58(0);
    if (FIELD_CTRL(u8, 0xD) == 7) {
        if (Traits_HasSpiderCatch(FIELD_CTRL(u8 *, 4) + 0x7C)) {
            FIELD_CTRL(f32, 0x2C) += 0.05f;
        }
    }
    Fielder_StartJump();
}

/* The fielder jumps for the ball. */
void Fielder_JumpForBall(void) {
    slideAt363E58();
}
extern s32 Fielder_CanTrySpecialCatch(s32);
extern s32 Fielder_CanSlideForBall(s32);
extern void Fielder_StartSlidingCatch(void);
extern void Fielder_StartLowDive(void);
extern void Fielder_StartLungingCatch(void);
extern s32 Bases_AreEmpty(void);

/* the button for a special catch: what the fielder does with it */
void Fielder_PressCatchButton(void) {
    if (!Fielder_CanTrySpecialCatch(FIELD_INDEX)) {
        return;
    }
    FIELD_STATE(s16, 0x274) = 0xC;
    if (FIELD_CTRL(u16, 0x80) >= 0x28) {
        FIELD_CTRL(u16, 0x30) = Fielder_GetStickDir(FIELD_INDEX);
        FIELD_CTRL(u16, 0x32) = FIELD_CTRL(u16, 0x30);
        FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
        Fielder_SetSpeedAhead(FIELD_INDEX);
    }
    Math_WrapWholeDegrees(FIELD_CTRL(u16, 0x30) - FIELD_CTRL(u16, 0x32));
    if (FIELD_CTRL(u16, 0x80) < 0x28 || (FIELD_CTRL(u8, 0xC) == 0 && FIELD_CTRL(u8, 0xD) == 0)) {
        if (FIELD_FLAGS & 0x2000) {
            intoFence363E58();
        } else {
            slideAt363E58();
        }
    } else if (FIELD_FLAGS & 0x4000) {
        if (Fielder_CanSlideForBall(FIELD_INDEX)) {
            Fielder_StartSlidingCatch();
        } else if (FIELD_CTRL(u16, 0x10C) < 0x18) {
            Fielder_StartLowDive();
        } else {
            Fielder_StartLungingCatch();
        }
    } else if (FIELD_FLAGS & 0x2000) {
        intoFence363E58();
    } else if (FIELD_INDEX == 4 && FIELD_CTRL(u8, 0x34) >= 5 && FIELD_CTRL(u8, 0x34) <= 7 && FIELD_CTRL(f32, 0x78) < 6.0f &&
               Bases_AreEmpty() && FIELD_STATE(u8, 0x31FE) == 0 && FIELD_TIME < 0x20 && !(FIELD_STATE(u8, 0x278) & 1)) {
        slide363E58(2);
        Fielder_StartJump();
    } else {
        slideAt363E58();
    }
}


/* Pulls down a fielder who is in the air. */
void Fielder_ApplyGravity(void) {
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) -= 0.0052f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) += M2C_FIELD(gCurrentFielder, f32 *, 0x2C);
}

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

/* Moves a fielder who is in the air, down and along, until he lands. */
s32 Fielder_FallWhileMoving(void) {
    if (0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x20) && 0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x2C)) {
        return 0;
    }
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) -= 0.0052f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) += M2C_FIELD(gCurrentFielder, f32 *, 0x2C);
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x20) > 0.0f || M2C_FIELD(gCurrentFielder, f32 *, 0x2C) > 0.0f) {
        return 1;
    }
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = 0.0f;
    return 0;
}

#pragma auto_inline reset

/* Pulls a fielder down until he touches the ground; tells whether he is still in the air. */
s32 Fielder_FallToGround(void) {
    if (0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x20) && 0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x2C)) {
        return 0;
    }
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) -= 0.0052f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) += M2C_FIELD(gCurrentFielder, f32 *, 0x2C);
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x20) > 0.0f || M2C_FIELD(gCurrentFielder, f32 *, 0x2C) > 0.0f) {
        return 1;
    }
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = 0.0f;
    return 0;
}
/* Brings down a fielder who had run up the wall; tells whether he is still in the air. */
u8 Fielder_DropOffWall(void) {
    f32 pull;
    if (0.0f == FIELD_CTRL(f32, 0x20) && 0.0f == FIELD_CTRL(f32, 0x2C)) {
        return 0;
    }
    pull = 2.03f;
    if (FIELD_CTRL(u8, 0x118) == 2) {
        pull = 3.0f;
    }
    if (Traits_HasSpiderCatch(FIELD_CTRL(u8 *, 4) + 0x7C)) {
        pull += 1.0f;
    }
    FIELD_CTRL(f32, 0x2C) = -(pull / 26.0f);
    FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
    if (FIELD_CTRL(f32, 0x20) > 0.0f || FIELD_CTRL(f32, 0x2C) > 0.0f) {
        return 1;
    }
    FIELD_CTRL(f32, 0x2C) = 0.0f;
    FIELD_CTRL(f32, 0x20) = 0.0f;
    return 0;
}


void Play_RaiseDust(f32, f32);
void Fielder_SetHeadTilt(u8, u16);
/* After a jump, a dive or the wall the fielder goes back to normal. */
void Fielder_EndCatchMotion(void) {
    u8 *s;
    s32 flag;
    s = (u8 *)gCurrentFielder;
    flag = 0;
    if (s[0xD4] == 8 || (s[0xC] == 0 && s[0xD] == 0x11)) {
        flag = 1;
        *(u16 *)(s + 0x32) = (*(u16 *)(s + 0x32) + 0xB4) % 0x168;
    }
    if ((u8)(((u8 *)gCurrentFielder)[0xD4] + 0xFC) <= 5 || flag != 0) {
        Fielder_LookAhead();
        Fielder_SetHeadDir(((u8 *)gField)[0x31FC], *(u16 *)((u8 *)gCurrentFielder + 0x36));
        ((void (*)(u8, u16))Fielder_SetHeadTilt)(((u8 *)gField)[0x31FC], *(u16 *)((u8 *)gCurrentFielder + 0x3C));
    }
    ((void (*)(f32, f32))Play_RaiseDust)(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C));
    *(s16 *)((u8 *)gCurrentFielder + 0x44) &= ~1;
    *(s16 *)((u8 *)gCurrentFielder + 0x44) &= ~0x10;
    Fielder_UpdateBaseContact();
    if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208]) {
        Fielder_HoldBallStill();
    } else {
        Fielder_StandStill();
    }
}

/* Turns the body little by little to where the head is looking. */
void Fielder_TurnBodyToHead(s32 limit_) {
    s32 Fielder_IsRelayCatch(u32 arg0);
    void Math_AddToAngle(u16 *, u16);
    void Math_SubtractFromAngle(u16 *, u16);
    u32 limit = (u32)limit_;
    extern int Fielder_IsInRunningJump();
    extern int Fielder_IsInBackTurnedJump();
    s16 diff;
    u32 n = limit;
    u16 a = *(u16 *)((u8 *)gCurrentFielder + 0x32);
    u16 b = *(u16 *)((u8 *)gCurrentFielder + 0x38);
    u16 c = *(u16 *)((u8 *)gCurrentFielder + 0x36);
    diff = *(s16 *)((u8 *)gCurrentFielder + 0x38) - 0xB4;
    if (Fielder_IsCatching(((u8 *)gField)[0x31FC]) == 0 && Fielder_IsInRunningJump(((u8 *)gField)[0x31FC]) == 0 && Fielder_IsInBackTurnedJump(((u8 *)gField)[0x31FC]) == 0 &&
        Fielder_IsRelayCatch(((u8 *)gField)[0x31FC]) == 0) {
        if (((u8 *)gField)[0x3202] != 0) {
            if (*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x20) {
                if ((u16)(diff + 0x1B) <= 0x31) return;
            } else {
                if ((u16)(diff + 0x16) <= 0x31) return;
            }
        } else if ((u16)(diff + 0x16) <= 0x2C) {
            return;
        }
        if (diff < 0) {
            if (n > (u16)-diff) n = (u16)-diff;
            ((s32 (*)())Math_SubtractFromAngle)(&a, (u16)n);
            ((s32 (*)())Math_AddToAngle)(&b, (u16)n);
            ((s32 (*)())Math_AddToAngle)(&c, (u16)n);
        } else {
            if (n > (u16)diff) n = (u16)diff;
            ((s32 (*)())Math_AddToAngle)(&a, (u16)n);
            ((s32 (*)())Math_SubtractFromAngle)(&b, (u16)n);
            ((s32 (*)())Math_SubtractFromAngle)(&c, (u16)n);
        }
        Fielder_SetDir(((u8 *)gField)[0x31FC], a);
        Fielder_SetHeadDir(((u8 *)gField)[0x31FC], b);
        *(u16 *)((u8 *)gCurrentFielder + 0x36) = c;
    }
}

extern void Fielder_SetHeadTilt(u8, u16);
/* A standing fielder turns to follow the play; the helper of a rundown faces the ball. */
void Fielder_WatchStanding(void) {
    if (tryStart364834() == 0) {
        Fielder_TurnBodyToHead(0xF);
    }
}

/* The fielder with the ball turns his body to where he looks. */
void Fielder_TurnBodyWithBall(void) {
    Fielder_TurnBodyToHead(0xF);
}

/* Starts the count of frames that a fielder looks straight ahead when he begins to run. */
void Fielder_SetStartFrames(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x46) = 0x3C;
}

#pragma dont_inline on
/* The fielder starts to run to the base he has to cover. */
void Fielder_StartRunToBase(s32 arg0) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = Fielder_GetStickDir(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, u8 *, 0x34) = Math_GetEighth(M2C_FIELD(gCurrentFielder, u16 *, 0x32));
    if ((u16)(arg0 + 0x70) <= 0xE0) {
        Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_StopRunning();
    }
    Fielder_StartRunToBaseMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}
#pragma dont_inline reset
extern int Fielder_IsBackTurnedAtWall();
extern int Fielder_IsInStandMotion();
extern void Fielder_TurnAround(s32);
extern u8 Fielder_FindLowBallFrame(s32, f32);

/* a new motion for the fielder; when that leaves the run the body gets up */
static inline void changeRun3649BC(void) {
    s32 running = 0;
    if (Fielder_IsBackTurnedAtWall(FIELD_INDEX)) {
        running = 1;
    }
    Fielder_PlayStandMotion(FIELD_INDEX);
    if (running && !Fielder_IsBackTurnedAtWall(FIELD_INDEX)) {
        Fielder_TurnAround(FIELD_INDEX);
    }
}

/* turns the fielder towards the ball when he waits at his base */
static inline s32 faceBall3649BC(void) {
    if (FIELD_STATE(s8, 0x3205) != 0 && FIELD_CTRL(u8, 0x41) == 1 && FIELD_CTRL(s8, 0x42) == 0 && FIELD_STATE(s32, 0x40) != 0) {
        FIELD_CTRL(u16, 0x30) = Math_GetDirTo(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
        Fielder_SetDir(FIELD_INDEX, FIELD_CTRL(u16, 0x30));
        Fielder_PlayCatchReadyMotion(FIELD_INDEX);
        return 1;
    }
    return 0;
}

/* A fielder gets ready for a ground ball that is coming to him. */
void Fielder_GetReadyForGrounder(void) {
    u8 time;
    if (FIELD_STATE(u8, 0x3202) == 0 && FIELD_STATE(u8, 0x3204) == FIELD_STATE(const u8, 0x31FC) + 1) {
        time = Fielder_FindLowBallFrame(FIELD_INDEX, 1.0f);
        if (time != 0) {
            if (*(f32 *)((u8 *)gMatch + time / 6 * 0x10 + 0xB8) < 0.4f) {
                changeRun3649BC();
            } else {
                changeRun3649BC();
            }
            Fielder_WatchBall();
            if (Fielder_IsInStandMotion(FIELD_INDEX)) {
                if (!faceBall3649BC()) {
                    Fielder_TurnBodyToHead(0x17);
                }
            } else {
                faceBall3649BC();
            }
            if (FIELD_CTRL(u8, 0xE) != 2 && FIELD_TIME < 0x14 && FIELD_STATE(u8, 0xFD) == 0 && FIELD_STATE(u8, 0xF3) == 0) {
                FIELD_STATE(u8, 0xF3) = 1;
            }
        } else {
            changeRun3649BC();
        }
    }
}
extern int Pitcher_IsDucking();
extern int Fielder_IsWatchingHit();
extern s32 Defense_IsThrowOnWay(void);
extern void Fielder_StartReceiveThrow(void);
extern void Fielder_CheckBaseArrival(void);
extern void Fielder_NextState(void);
extern void Umpire_JudgeInfieldFly(void);
extern u8 Fielder_IsUnderFly(s32);
extern void Fielder_LowerHead(void);
extern void Fielder_CampUnderFly(void);
extern void Fielder_TurnWhileRunning(void);

/* frames after which a fielder may give up the chase, by his legs */
extern u16 lbl_1_data_131EC0[];

/* the fielder slows down a little; 0 when he has stopped */
static inline s32 brake364CD8(void) {
    if (0.0f == FIELD_CTRL(f32, 0x20) && 0.0f == FIELD_CTRL(f32, 0x2C)) {
        return 0;
    }
    Fielder_Move(FIELD_INDEX);
    FIELD_CTRL(f32, 0x2C) -= 0.0052f;
    FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
    if (FIELD_CTRL(f32, 0x20) > 0.0f || FIELD_CTRL(f32, 0x2C) > 0.0f) {
        return 1;
    }
    FIELD_CTRL(f32, 0x2C) = 0.0f;
    FIELD_CTRL(f32, 0x20) = 0.0f;
    return 0;
}

/* turns the fielder towards the ball when he waits at his base */
static inline s32 faceBall364CD8(void) {
    if (FIELD_STATE(s8, 0x3205) != 0 && FIELD_CTRL(u8, 0x41) == 1 && FIELD_CTRL(s8, 0x42) == 0 && FIELD_STATE(s32, 0x40) != 0 &&
        FIELD_INDEX <= 8) {
        FIELD_CTRL(u16, 0x30) = Math_GetDirTo(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
        Fielder_SetDir(FIELD_INDEX, FIELD_CTRL(u16, 0x30));
        Fielder_PlayCatchReadyMotion(FIELD_INDEX);
        return 1;
    }
    return 0;
}

/* starts to run where the stick says */
static inline void startRun364CD8(s32 turn) {
    FIELD_CTRL(u16, 0x30) = Fielder_GetStickDir(FIELD_INDEX);
    FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
    if ((u16)(turn + 0x70) <= 0xE0) {
        Fielder_SetSpeedAhead(FIELD_INDEX);
    } else {
        Fielder_StopRunning();
    }
    Fielder_StartRunMotion(FIELD_INDEX);
}

/* a fielder that waits: dives, throws, starts to run or keeps looking at the ball */
void Fielder_WaitForBall(void) {
    s32 turn = Math_GetAngleDifference(FIELD_CTRL(u16, 0x30), FIELD_CTRL(u16, 0x32));
    brake364CD8();
    Fielder_ChooseLook();
    if (Fielder_IsBackTurnedAtWall(FIELD_INDEX)) {
        Fielder_TurnWhileRunning();
    }
    if (Fielder_IsWatchingHit(FIELD_INDEX) || Pitcher_IsDucking(FIELD_INDEX)) {
        Fielder_PlayStandMotion(FIELD_INDEX);
    } else if (FIELD_BALL(u8, 0x3B) == 1 && FIELD_STATE(s8, 0x3205) == 2 && FIELD_STATE(u32, 0x1CC) == 1 && FIELD_STATE(const u8, 0x31FC) == 0) {
        Fielder_PlayStandMotion(FIELD_INDEX);
    }
    if (FIELD_STATE(u8, 0x3204) == FIELD_CTRL(u8, 0xE) && FIELD_STATE(u8, 0x320B) != 2 && (FIELD_FLAGS & 0x107800)) {
        Fielder_PressCatchButton();
        return;
    }
    if (FIELD_STATE(u8, 0x3201) == 0 && FIELD_CTRL(u16, 0xF8) < 0x1E) {
        changeRun3649BC();
    }
    if ((FIELD_STATE(u8, 0x3204) == FIELD_CTRL(u8, 0xE) || FIELD_STATE(u8, 0x3202) == 0) && Fielder_CanReachBall(FIELD_INDEX)) {
        Fielder_TryCatchBall();
        return;
    }
    if (FIELD_CTRL(s8, 0x43) >= 0) {
        if (FIELD_STATE(s8, 0x3205) == FIELD_CTRL(s8, 0x43) && Defense_IsThrowOnWay()) {
            Fielder_StartReceiveThrow();
            return;
        }
    } else {
        Fielder_CheckBaseArrival();
    }
    if (FIELD_CTRL(u16, 0x80) >= 0x28 && (FIELD_TIME >= lbl_1_data_131EC0[FIELD_CTRL(u8, 0x58)] || FIELD_BALL(u8, 0x3B) != 0)) {
        FIELD_CTRL(s16, 0x46) = 0x3C;
        FIELD_CTRL(u16, 0x36) = 0xB4;
        startRun364CD8(turn);
        FIELD_CTRL(u16, 0x32) = FIELD_CTRL(u16, 0x30);
        Fielder_NextState();
        return;
    }
    if (FIELD_STATE(u8, 0x31FE) != 0) {
        Fielder_GetReadyForGrounder();
    } else if (FIELD_STATE(u8, 0x3204) == FIELD_INDEX + 1) {
        Umpire_JudgeInfieldFly();
        if (Fielder_IsUnderFly(FIELD_INDEX)) {
            Fielder_CampUnderFly();
            return;
        }
    }
    if (FIELD_CTRL(u16, 0x48) == 0) {
        if (Fielder_IsInStandMotion(FIELD_INDEX)) {
            if (!faceBall364CD8()) {
                Fielder_TurnBodyToHead(0xF);
            }
        } else {
            faceBall364CD8();
        }
        if (FIELD_STATE(u8, 0xF4) == FIELD_CTRL(u8, 0xE) && FIELD_STATE(u8, 0x3201) != 0 && FIELD_STATE(u8, 0xE7) == 1 &&
            FIELD_CTRL(u8, 0x3A) == 4 && FIELD_CTRL(s8, 0x43) < 0 &&
            (u8 *)gField + FIELD_INDEX * 0x150 + 0x2B0 != FIELD_STATE(u8 *, 0x13C)) {
            Fielder_LowerHead();
        }
    } else {
        FIELD_CTRL(u16, 0x48)--;
    }
}
extern f32 Math_GetAbsolute(f32);

#pragma cplusplus on
/* distance on the ground from the fielder to a base */
extern "C" static inline f32 toBase365288(const f32 *base) {
    return Vec_GetLength(FieldVec372358(Math_GetAbsolute(FIELD_CTRL(f32, 0x18) - base[0]), 0.0f, Math_GetAbsolute(FIELD_CTRL(f32, 0x1C) - base[1]), 1.0f));
}
#pragma cplusplus reset

/* the head keeps looking where it did while the body turns */
static inline void keepHead365288(u16 *head, s32 d) {
    u16 turn;
    if ((s16)d == 0) {
        turn = 0;
    } else if ((s16)d < 0) {
        turn = -d;
        Math_AddToAngle(&FIELD_CTRL(u16, 0x36), turn);
        Math_AddToAngle(head, turn);
    } else {
        turn = d;
        Math_SubtractFromAngle(&FIELD_CTRL(u16, 0x36), turn);
        Math_SubtractFromAngle(head, turn);
    }
}

/* the body turns towards the direction of the run, faster near a base */
void Fielder_TurnWhileRunning(void) {
    u16 angle;
    u16 head;
    s32 i;
    s32 d = Math_GetAngleDifference(FIELD_CTRL(u16, 0x30), FIELD_CTRL(u16, 0x32));
    u16 step = turnStep36304C[FIELD_CTRL(u8, 0x82)];
    f32 base[5][2] = {{0.0f, 0.0f}, {19.4f, -19.4f}, {0.0f, -38.8f}, {-19.4f, -19.4f}, {0.0f, 0.0f}};
    angle = FIELD_CTRL(u16, 0x32);
    if (FIELD_CTRL(u8, 0x82) == 0) {
        if (FIELD_CTRL(u32, 0x90) != 0x177 && FIELD_CTRL(u32, 0x90) != 0x178 && FIELD_CTRL(u32, 0x90) != 0x1A9 && FIELD_CTRL(u32, 0x90) != 0x1AA) {
            step = turnStep36304C[1];
        } else if (FIELD_STATE(u8, 0x3204) == FIELD_CTRL(u8, 0xE)) {
            for (i = 0; i < 4; i++) {
                if (toBase365288(base[i]) < 5.0f) {
                    step = turnStep36304C[2];
                    break;
                }
            }
        }
    }
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, FIELD_CTRL(u16, 0x32));
    head = FIELD_CTRL(u16, 0x38);
    keepHead365288(&head, d);
    Fielder_SetHeadDir(FIELD_INDEX, head);
    Fielder_SetDir(FIELD_INDEX, angle);
}




#pragma dont_inline on
/* Turns the body of the fielder to a direction, a given number of degrees each frame. */
void Fielder_TurnToGoal(s32 arg0) {
    extern s32 Math_GetAngleDifference(u16, u16);
    extern void Math_SubtractFromAngle(u16 *, u16);
    extern void Math_AddToAngle(u16 *, u16);
    u16 angle;
    u16 head;
    u16 step;
    u16 turn;
    s32 d;
    d = Math_GetAngleDifference(M2C_FIELD(gCurrentFielder, u16 *, 0x30), M2C_FIELD(gCurrentFielder, u16 *, 0x32));
    angle = M2C_FIELD(gCurrentFielder, u16 *, 0x32);
    step = arg0;
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, M2C_FIELD(gCurrentFielder, u16 *, 0x32));
    head = M2C_FIELD(gCurrentFielder, u16 *, 0x38);
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            turn = -d;
            Math_AddToAngle(&M2C_FIELD(gCurrentFielder, u16 *, 0x36), turn);
            Math_AddToAngle(&head, turn);
        } else {
            turn = d;
            Math_SubtractFromAngle(&M2C_FIELD(gCurrentFielder, u16 *, 0x36), turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), head);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), angle);
}
#pragma dont_inline reset
/* turns the body to throw; 0 while it still turns, otherwise how many frames were late */
s32 Fielder_TurnToThrow(void) {
    u16 angle;
    u16 head;
    s32 d;
    u16 step;
    f32 limit;
    d = Math_GetAngleDifference(FIELD_CTRL(u16, 0x30), FIELD_CTRL(u16, 0x32));
    step = turnFast36304C[FIELD_CTRL(u8, 0x58)];
    angle = FIELD_CTRL(u16, 0x32);
    if (FIELD_STATE(u8, 0x2A8) != 0 && FIELD_STATE(u8, 0xB0) == 0) {
        limit = 100.0f;
    } else {
        limit = 160.0f;
    }
    if (FIELD_CTRL(s16, 0x44) & 0x20) {
        if ((s16)d >= 0) {
            if ((s16)d < limit) {
                step = turnSlow36304C[FIELD_CTRL(u8, 0x58)];
            } else {
                FIELD_CTRL(u16, 0x36) = 0xB4;
                d = (s16)(d - d * 2);
                Fielder_SetHeadDir(FIELD_INDEX, FIELD_CTRL(u16, 0x36));
                FIELD_STATE(u8, 0x2A9)++;
            }
        } else {
            FIELD_STATE(u8, 0x2A9)++;
        }
    } else {
        if ((s16)d < 0) {
            if ((s16)d > -limit) {
                step = turnSlow36304C[FIELD_CTRL(u8, 0x58)];
            } else {
                FIELD_CTRL(u16, 0x36) = 0xB4;
                d = (s16)(d - d * 2);
                Fielder_SetHeadDir(FIELD_INDEX, FIELD_CTRL(u16, 0x36));
                FIELD_STATE(u8, 0x2A9)++;
            }
        } else {
            FIELD_STATE(u8, 0x2A9)++;
        }
    }
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, FIELD_CTRL(u16, 0x32));
    head = FIELD_CTRL(u16, 0x38);
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            u16 turn = -d;
            Math_AddToAngle(&FIELD_CTRL(u16, 0x36), turn);
            Math_AddToAngle(&head, turn);
        } else {
            u16 turn = d;
            Math_SubtractFromAngle(&FIELD_CTRL(u16, 0x36), turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(FIELD_INDEX, head);
    Fielder_SetDir(FIELD_INDEX, angle);
    if (angle == (u16)Math_WrapWholeDegrees(FIELD_CTRL(s16, 0x30))) {
        return FIELD_STATE(u8, 0x2A9) != 0 ? FIELD_STATE(u8, 0x2A9) : 1;
    }
    return 0;
}
/* the body turns to where the ball will be thrown, 45 degrees each frame at most */
void Fielder_FaceThrowTarget(void) {
    u16 angle;
    u16 head;
    u16 step;
    s32 d = Math_GetAngleDifference(FIELD_STATE(u16, 0xAE), FIELD_CTRL(u16, 0x32));
    angle = FIELD_CTRL(u16, 0x32);
    head = FIELD_CTRL(u16, 0x38);
    step = 0x2D;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            if (step > -(s16)d) {
                step = -(s16)d;
            }
            Math_SubtractFromAngle(&angle, step);
            Math_AddToAngle(&head, step);
        } else {
            if (step > (s16)d) {
                step = d;
            }
            Math_AddToAngle(&angle, step);
            Math_SubtractFromAngle(&head, step);
        }
        Fielder_SetDir(FIELD_INDEX, angle);
        Fielder_SetHeadDir(FIELD_INDEX, head);
        FIELD_CTRL(u16, 0x36) = 0xB4;
    }
}



/* Changes the mark under the chosen fielder when he is on a base. */
void Fielder_UpdateCursor(void) {
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Defense_SetCursorOnBase();
    } else {
        Defense_SetCursorFree();
    }
}
extern void Fielder_PlayFlyReadyMotion(s32);
extern void Fielder_PlayFlyWaitMotion(s32);
extern void Fielder_PlayGloveUpMotion(s32);

/* keeps or leaves the base the fielder was sent to */
static inline void leaveBase365A60(void) {
    if (FIELD_CTRL(s8, 0x43) > 0) {
        Defense_SetCursorOnBase();
    } else {
        Defense_SetCursorFree();
    }
}

/* A fielder waits under a fly ball and raises the glove when it is about to fall. */
void Fielder_WaitUnderFly(void) {
    s32 turn;
    FIELD_STATE(u8, 0x1D0) = 0;
    turn = Math_GetAngleDifference(FIELD_CTRL(u16, 0x30), FIELD_CTRL(u16, 0x32));
    Fielder_WatchBall();
    Fielder_TurnWhileRunning();
    if (FIELD_STATE(u8, 0x3204) == FIELD_CTRL(u8, 0xE)) {
        if (FIELD_STATE(u8, 0x320B) != 2 && (FIELD_FLAGS & 0x107800)) {
            Defense_SetCursorFree();
            Fielder_PressCatchButton();
            return;
        }
        if (Fielder_CanReachBall(FIELD_INDEX)) {
            leaveBase365A60();
            Fielder_TryCatchBall();
            return;
        }
    }
    if (FIELD_CTRL(u16, 0x80) >= 0x28) {
        startRun364CD8(turn);
        Fielder_NextState();
        leaveBase365A60();
        return;
    }
    if (FIELD_STATE(u8, 0x3204) != FIELD_CTRL(u8, 0xE)) {
        leaveBase365A60();
        Fielder_StandStill();
        return;
    }
    Umpire_JudgeInfieldFly();
    if (!Fielder_IsUnderFly(FIELD_INDEX)) {
        leaveBase365A60();
        Fielder_StandStill();
        return;
    }
    if (FIELD_TIME + 0x1E > FIELD_BALL(u16, 0x39E)) {
        if (FIELD_TIME + 0xF > FIELD_BALL(u16, 0x39E) || Fielder_IsBackTurnedAtWall(FIELD_INDEX)) {
            Fielder_PlayFlyReadyMotion(FIELD_INDEX);
        } else if (FIELD_CTRL(u16, 0xF8) != 0xFFFF && FIELD_CTRL(u16, 0xF8) > 0xA) {
            Fielder_PlayFlyWaitMotion(FIELD_INDEX);
        } else {
            Fielder_PlayGloveUpMotion(FIELD_INDEX);
        }
    }
}
extern s32 Fielder_HasTagPlay(s32, s8);
extern u8 Fielder_IsHighThrowClose(s32);
extern u8 Fielder_CheckThrowArrival(s32);
extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
extern void Fielder_PlayStretchMotion(s32);
extern s32 Bases_IsRunnerComingTo(s8);
extern void Fielder_PlayTagReadyMotion(s32);
extern void Fielder_PlayReceiveMotion(s32);
extern void Play_EstimateHitBases(void);
extern void Fielder_CatchThrow(void);
extern s8 Bases_FindRunnerGoingTo(u8);
extern void CommentaryTask_CallThrowingError(void *);

/* the fielder waits at a base for the throw */
void Fielder_WaitForThrow(void) {
    s32 near;
    if (FIELD_CTRL(u16, 0x12C) < 0xFFFF) {
        FIELD_CTRL(u16, 0x12C)++;
    }
    if (FIELD_STATE(u8, 0x3204) == FIELD_CTRL(u8, 0xE) && FIELD_STATE(u16, 0x2FBC) != 0) {
        FIELD_STATE(s8, 0x3205) = -1;
    }
    if (FIELD_STATE(s8, 0x3205) == -1 || FIELD_STATE(s8, 0x3205) != FIELD_CTRL(s8, 0x43)) {
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
        return;
    }
    if (FIELD_STATE(s8, 0x1B3) == 1) {
        if (FIELD_CTRL(s8, 0x43) > 0) {
            Fielder_LeaveBase();
        }
        FIELD_CTRL(f32, 0x4C) = FIELD_STATE(f32, 0x1B4);
        FIELD_CTRL(f32, 0x50) = FIELD_STATE(f32, 0x1B8);
        FIELD_CTRL(u8, 0x41) = 1;
        FIELD_CTRL(s8, 0x43) = -1;
        FIELD_STATE(s8, 0x1B3) = -1;
        Fielder_StandStill();
        return;
    }
    Fielder_ChooseLook();
    if (FIELD_STATE(s8, 0x1B3) == 2 && Fielder_IsHighThrowClose(FIELD_INDEX)) {
        slideAt363E58();
        return;
    }
    near = 0;
    if (Math_GetDistanceSquared(*(f32 *)((u8 *)gField + FIELD_INDEX * 0x150 + 0x2C8), *(f32 *)((u8 *)gField + FIELD_INDEX * 0x150 + 0x2CC),
                    FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214)) < 100.0f && FIELD_CTRL(u16, 0xF8) < 0xA) {
        near = 1;
    }
    if (Fielder_CheckThrowArrival(FIELD_INDEX) == 2 &&
        (Math_GetDistanceSquared(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214)) >= 100.0f || !near)) {
        Fielder_PlayStretchMotion(FIELD_INDEX);
    } else if (FIELD_BALL(u8, 0x3B) == 1 && Bases_IsRunnerComingTo(FIELD_STATE(s8, 0x3205)) && FIELD_STATE(f32, 0xB4) > 15.0f && FIELD_STATE(u8, 0x3201) == 0 &&
               (FIELD_STATE(const s8, 0x3205) == 2 || FIELD_STATE(const s8, 0x3205) == 3) && FIELD_STATE(u8, 0x3209) == 2 &&
               Fielder_HasTagPlay(FIELD_INDEX, FIELD_STATE(s8, 0x3205)) &&
               FIELD_STATE(s8, 0x3205) == *(s8 *)((u8 *)gField + FIELD_STATE(const u8, 0x31FC) * 0x150 + 0x2F3) && FIELD_STATE(u32, 0x1CC) == 1) {
        Fielder_PlayTagReadyMotion(FIELD_INDEX);
    } else {
        Fielder_PlayReceiveMotion(FIELD_INDEX);
    }
    if (Fielder_CheckThrowArrival(FIELD_INDEX) == 1) {
        if (FIELD_CTRL(s8, 0x43) >= 0 && FIELD_CTRL(s8, 0x43) >= FIELD_STATE(s8, 0x3206)) {
            FIELD_STATE(s8, 0x3206) = FIELD_CTRL(s8, 0x43);
        }
        Play_EstimateHitBases();
        Fielder_CatchThrow();
        if (FIELD_STATE(s8, 0x1B3) != 0 && FIELD_STATE(s8, 0x1B3) != 1) {
            s8 to = Bases_FindRunnerGoingTo(FIELD_STATE(u8, 0x24));
            if (FIELD_STATE(u8, 0x1BC) != 0 && to >= 0) {
                FIELD_STATE(u8, 0x44) = 1;
                FIELD_STATE(u8, 0x45) = FIELD_STATE(u8, 0x1BD);
                FIELD_STATE(u8, 0xF4) = FIELD_STATE(u8, 0x1BE);
                FIELD_STATE(s8, 0x46) = to;
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallThrowingError(CommentaryTask_Get());
                }
            }
        }
    }
}



/* A fielder in the air after a jump: he catches the ball if it comes within reach. */
void Fielder_UpdateJump(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (*(f32 *)(s + 0x2C) > 0.0f && (u8)(s[0xD4] + 0xFC) > 3) {
        Fielder_WatchBall();
    }
    if (((u8 *)gCurrentFielder)[0xD4] == 3 &&
        ((u8 *)gField)[0x3208] == ((u8 *)gField)[0x31FC] + 1) {
        Fielder_LookAhead();
        *(u16 *)((u8 *)gCurrentFielder + 0x38) = *(u16 *)((u8 *)gCurrentFielder + 0x36);
        *(s16 *)((u8 *)gCurrentFielder + 0x3C) = 0x14;
        *(s16 *)((u8 *)gCurrentFielder + 0x3E) = *(s16 *)((u8 *)gCurrentFielder + 0x3C);
    }
    if (Fielder_CanReachInJump(((u8 *)gField)[0x31FC]) != 0) {
        Fielder_CatchWhileJumping();
        if (((u8 *)gField)[0x22] != 0 && gReplay != 0) {
            if (((u8 *)gField)[0x1D0] != 0) {
                Replay_SetReason(gReplay, 8);
            } else if (*(s16 *)(gAtBat + 0x3767E) < 0xF &&
                       *(f32 *)((u8 *)gField + 0x3218) > 2.2f) {
                Replay_SetReason(gReplay, 8);
            }
        }
    }
    {
        u8 *t = (u8 *)gCurrentFielder;
        u16 *n = (u16 *)(t + 0xA6);
        if (*n != 0) {
            (*n)--;
        } else {
            Fielder_UpdateJumpLanding();
        }
    }
}


extern void Play_RaiseDust(f32, f32);
extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);

/* Slows down a fielder who slides on the ground after a jump. */
void Fielder_SlideAfterJump(void) {
    f32 surface = 42.0f;
    if (0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x20)) {
        if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) == 0x14) {
            Play_RaiseDust(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C));
            Math_SetVectorLength(M2C_FIELD(gCurrentFielder, f32 *, 0x24), M2C_FIELD(gCurrentFielder, f32 *, 0x28),
                        0.07f,
                        &M2C_FIELD(gCurrentFielder, f32 *, 0x24), &M2C_FIELD(gCurrentFielder, f32 *, 0x28));
        } else if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) == surface) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.9f;
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.9f;
        } else if (50.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x8C)) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x24) = 0.0f;
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) = 0.0f;
        } else {
            M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.965f;
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.965f;
        }
        if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) != 0) {
            M2C_FIELD(gCurrentFielder, u16 *, 0xA4)--;
        }
    }
}
extern int Fielder_IsRisingAfterBigLeap();
extern int Fielder_IsInBigLeap();
extern void Fielder_HitWall(void);
extern void Fielder_DriftWithStick(s32);

/* one of the four slides and dives to a side */
#define TO_SIDE_36636C ((u8)(FIELD_CTRL(u8, 0xD4) + 0xFC) <= 3)

/* the slide slows down a little; 0 when he has stopped */
static inline s32 brake36636C(void) {
    if (0.0f == FIELD_CTRL(f32, 0x20) && 0.0f == FIELD_CTRL(f32, 0x2C)) {
        return 0;
    }
    Fielder_Move(FIELD_INDEX);
    if (FIELD_CTRL(u16, 0x10E) < 0xFFFF) {
        FIELD_CTRL(u16, 0x10E)++;
    }
    FIELD_CTRL(f32, 0x2C) -= 0.0052f;
    FIELD_CTRL(f32, 0x20) += FIELD_CTRL(f32, 0x2C);
    if (FIELD_CTRL(f32, 0x20) > 0.0f || FIELD_CTRL(f32, 0x2C) > 0.0f) {
        return 1;
    }
    FIELD_CTRL(f32, 0x2C) = 0.0f;
    FIELD_CTRL(f32, 0x20) = 0.0f;
    return 0;
}

/* Moves a jumping fielder until he lands and is on his feet; an infielder may throw before that. */
void Fielder_UpdateJumpLanding(void) {
    s32 moving = brake36636C();
    s32 busy = moving;
    if (!moving) {
        if ((TO_SIDE_36636C && !Play_IsFielderMotionDone(FIELD_INDEX)) || FIELD_CTRL(u16, 0xA4) != 0) {
            Fielder_SlideAfterJump();
            busy = 1;
        }
    }
    if (TO_SIDE_36636C && !Play_IsFielderMotionDone(FIELD_INDEX) && FIELD_CTRL(f32, 0x8C) >= 35.0f && !moving && busy == 1 &&
        FIELD_CTRL(u8, 0x118) != 2 && FIELD_CTRL(u16, 0x80) >= 0x70) {
        busy = 0;
    }
    if (FIELD_CTRL(u8, 0x118) == 2) {
        if ((Fielder_IsRisingAfterBigLeap(FIELD_INDEX) && !Play_IsFielderMotionDone(FIELD_INDEX)) || Fielder_IsInBigLeap(FIELD_INDEX)) {
            busy = 1;
        }
    }
    if (busy) {
        if (FIELD_CTRL(u8, 0xD4) != 8) {
            Fielder_TurnBodyToHead(0x2D);
        }
        if (FIELD_CTRL(f32, 0x2C) > 0.0f) {
            if (TO_SIDE_36636C) {
                if (((s32 *)gFielderProbe)[6] != 0) {
                    Fielder_HitWall();
                    return;
                }
            } else if (FIELD_CTRL(u8, 0xD4) != 8) {
                Fielder_StopRunning();
                Fielder_DriftWithStick(FIELD_INDEX);
                Fielder_Move(FIELD_INDEX);
            }
        }
        if (TO_SIDE_36636C && FIELD_CTRL(f32, 0x2C) <= 0.0f) {
            Fielder_Move(FIELD_INDEX);
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_HitWall();
                return;
            }
        }
        if (FIELD_CTRL(u8, 0xE) == FIELD_STATE(u8, 0x3208) && FIELD_CTRL(u8, 0xE) <= 6 && !(FIELD_STATE(f32, 0xB4) > 60.0f) &&
            (u8)Fielder_IsThrowOrdered()) {
            if ((FIELD_CTRL(u8, 0xD4) == 4 || FIELD_CTRL(u8, 0xD4) == 6 || FIELD_CTRL(u8, 0xD4) == 7 || FIELD_CTRL(u8, 0x118) == 2 ||
                 FIELD_CTRL(u8, 0xD4) == 5) && FIELD_CTRL(f32, 0x8C) < 30.0f) {
                return;
            }
            FIELD_CTRL(s16, 0x44) &= ~0x10;
            if (TO_SIDE_36636C) {
                Fielder_LookAhead();
                Fielder_SetHeadDir(FIELD_INDEX, FIELD_CTRL(u16, 0x36));
                Fielder_SetHeadTilt(FIELD_INDEX, FIELD_CTRL(u16, 0x3C));
            }
            Fielder_ThrowToOrderedBase();
            return;
        }
        return;
    }
    if (Fielder_IsInBackTurnedJump(FIELD_INDEX) && !Play_IsFielderMotionDone(FIELD_INDEX)) {
        return;
    }
    if (Fielder_IsInBackTurnedJump(FIELD_INDEX)) {
        turnRound36304C();
    }
    if (FIELD_CTRL(u8, 0xD4) == 3 && FIELD_CTRL(u16, 0xA4) != 0 && FIELD_CTRL(u16, 0x80) < 0x70) {
        FIELD_CTRL(u16, 0xA4)--;
    } else if (FIELD_CTRL(u8, 0xD4) == 8 && FIELD_CTRL(u16, 0xA4) != 0) {
        FIELD_CTRL(u16, 0xA4)--;
    } else {
        Fielder_EndCatchMotion();
    }
}


u8 Fielder_CanReachBall(u8);
/* The pitcher ends his delivery: a ball coming at once may beat him. */
void Fielder_UpdatePitcherFinish(void) {
    void Fielder_TryCatchBall(void);
    extern int Pitcher_PlayDuckMotion();
    extern int Fielder_CanPitcherReachBall();
    Fielder_ChooseLook();
    if (((u8 *)gField)[0x3204] == ((u8 *)gCurrentFielder)[0xE] &&
        Fielder_CanReachBall(((u8 *)gField)[0x31FC]) != 0) {
        s32 a = ((s32 (*)())Math_GetEighth)(Fielder_GetStickDir(((u8 *)gField)[0x31FC]));
        u8 b = Math_GetEighthTo(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C),
                            *(f32 *)((u8 *)gField + 0x3210), *(f32 *)((u8 *)gField + 0x3214));
        if ((u8)a != b || *(u16 *)((u8 *)gCurrentFielder + 0x80) < 0x28) {
            if ((u8)Fielder_CanPitcherReachBall(((u8 *)gField)[0x31FC]) == 0 && *(u16 *)((u8 *)gField + 2) < 0x18) {
                *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0x21;
                Fielder_ShowTroubleMark(((u8 *)gField)[0x31FC]);
                Pitcher_PlayDuckMotion(((u8 *)gField)[0x31FC]);
                Fielder_SetState(0, 0x12);
                return;
            }
        }
        if (((u8 *)gCurrentFielder)[0xE] != 2 || *(u16 *)((u8 *)gField + 2) > 0x3C) {
            ((s32 (*)())Fielder_TryCatchBall)();
            return;
        }
    }
    if (--*(u16 *)((u8 *)gCurrentFielder + 0x48) == 0) {
        Fielder_StandStill();
    }
}

extern const f32 lbl_1_rodata_27490;
/* A fielder up on the wall: he catches the ball, jumps from there, or climbs down. */
void Fielder_WaitOnWall(void) {
    void Fielder_TestWallAhead(s32 arg0);
    extern int Fielder_IsMotionDone();
    extern int Fielder_BackOffWall();
    extern int Fielder_PlayClimbDownMotion();
    extern int Fielder_PlayWallReadyMotion();
    extern int Fielder_CanReachOnWall();
    Fielder_IsMotionDone(((u8 *)gField)[0x31FC]);
    Fielder_WatchBall();
    *(u16 *)((u8 *)gCurrentFielder + 0x36) = 0xB4;
    if (((u8 *)gCurrentFielder)[0xE] != ((u8 *)gField)[0x3204]) {
        Fielder_PlayClimbDownMotion(((u8 *)gField)[0x31FC]);
        *(f32 *)((u8 *)gCurrentFielder + 0x2C) = -(*(f32 *)((u8 *)gCurrentFielder + 0x13C) / 35.0f);
        ((u8 *)gCurrentFielder)[0x88] = 1;
        Fielder_SetStep(0x11);
    } else if (!(*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x40000)) {
        Fielder_BackOffWall(((u8 *)gField)[0x31FC]);
        Fielder_TestWallAhead(((u8 *)gField)[0x31FC]);
        Fielder_PlayClimbDownMotion(((u8 *)gField)[0x31FC]);
        *(f32 *)((u8 *)gCurrentFielder + 0x2C) = -(*(f32 *)((u8 *)gCurrentFielder + 0x13C) / 35.0f);
        ((u8 *)gCurrentFielder)[0x88] = 1;
        Fielder_SetStep(0x11);
    } else if (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x107800) {
        ((u8 *)gCurrentFielder)[0x88] = 1;
        ((u8 *)gCurrentFielder)[0x118] = 0;
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallWallJump(CommentaryTask_Get());
        }
        *(f32 *)((u8 *)gCurrentFielder + 0x2C) = Fielder_GetJumpSpeed(((u8 *)gCurrentFielder)[0x58]);
        if (((u8 *)gCurrentFielder)[0xD] == 7 && Traits_HasSpiderCatch(*(u8 **)((u8 *)gCurrentFielder + 4) + 0x7C) != 0) {
            *(f32 *)((u8 *)gCurrentFielder + 0x2C) += 0.05f;
        }
        Fielder_StartJump();
        ((u8 *)gField)[0x1D0] = 1;
    } else if ((u8)Fielder_CanReachOnWall(((u8 *)gField)[0x31FC]) != 0) {
        Fielder_CatchOnWall();
        *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0x1E;
        Fielder_SetState(0, 0xB);
    } else {
        Fielder_PlayWallReadyMotion(((u8 *)gField)[0x31FC]);
    }
}
extern const f32 lbl_1_rodata_27480;
static inline s32 Mv366B90(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (lbl_1_rodata_27478 == *(f32 *)(s + 0x20) && lbl_1_rodata_27478 == *(f32 *)(s + 0x2C)) return 0;
    *(f32 *)(s + 0x20) += *(f32 *)(s + 0x2C);
    if (*(f32 *)((u8 *)gCurrentFielder + 0x20) > lbl_1_rodata_27478 ||
        *(f32 *)((u8 *)gCurrentFielder + 0x2C) > lbl_1_rodata_27478) return 1;
    *(f32 *)((u8 *)gCurrentFielder + 0x2C) = lbl_1_rodata_27478;
    *(f32 *)((u8 *)gCurrentFielder + 0x20) = lbl_1_rodata_27478;
    return 0;
}
/* A fielder comes down from the wall. */
void Fielder_ClimbDownWall(void) {
    extern int Fielder_IsJumpingDownWithoutBall();
    extern int Fielder_IsInWallCrash();
    extern int Fielder_IsJumpingDownWall();
    if (Fielder_IsJumpingDownWithoutBall(((u8 *)gField)[0x31FC]) != 0 &&
        *(f32 *)((u8 *)gCurrentFielder + 0x8C) < 10.0f) return;
    if (Mv366B90() != 0) return;
    if (Fielder_IsInWallCrash(((u8 *)gField)[0x31FC]) != 0) {
        if (Play_IsFielderMotionDone(((u8 *)gField)[0x31FC]) == 0) return;
        *(u16 *)((u8 *)gCurrentFielder + 0x32) = Math_WrapWholeDegrees(*(u16 *)((u8 *)gCurrentFielder + 0x32) + 0xB4);
        ((u8 *)gCurrentFielder)[0x34] = Math_GetEighth(*(u16 *)((u8 *)gCurrentFielder + 0x32));
    }
    if (Fielder_IsJumpingDownWall(((u8 *)gField)[0x31FC]) != 0) {
        if (Play_IsFielderMotionDone(((u8 *)gField)[0x31FC]) == 0) return;
    }
    *(f32 *)((u8 *)gCurrentFielder + 0x13C) = 0.0f;
    Fielder_EndCatchMotion();
}
extern s32 Bases_GetLeadRunner(void);
extern void Fielder_PlayCampMotion(u8);
extern void Defense_SetCursorUnderFly(void);
extern void CommentaryTask_CallQuickFlyWait(void *);
extern void CommentaryTask_CallFlyWait(void *);

/* a fielder waits under a fly ball: the cameras and voices are told once */
void Fielder_CampUnderFly(void) {

    if (FIELD_STATE(u8, 0xF3) == 0) {
        if (FIELD_BALL(u8, 0x1C) < 2 && FIELD_STATE(u8, 0x3204) >= 7 && FIELD_STATE(u8, 0x153) != 0 && Bases_GetLeadRunner() == 3) {
            PlayCamera_RequestShot(((u8 *(*)(void))Ballpark_GetStadium)() + 0x40, 3);
        }
        if (FIELD_BALL(u16, 0x39E) > FIELD_TIME + 0x5A) {
            FIELD_STATE(u8, 0xF3) = 3;
        } else {
            FIELD_STATE(u8, 0xF3) = 1;
        }
        if (FIELD_BALL(s32, 0x340) == 0 && FIELD_TIME > 0x3C &&
            (FIELD_STATE(f32, 0x2FA4) < 0.0f || *(s16 *)(gAtBat + 0x3767E) > 0x1E)) {
            FIELD_STATE(u8, 0x44) = 2;
            FIELD_STATE(u8, 0x45) = FIELD_INDEX;
            FIELD_STATE(u8, 0xF4) = FIELD_CTRL(u8, 0xE);
            FIELD_STATE(u8, 0x46) = 0;
        }
        if (FIELD_BALL(u16, 0x39E) - 0x28 > 0 && FIELD_BALL(u16, 0x39E) - 0x28 >= FIELD_TIME) {
            if (FIELD_TIME < 0x1E) {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallQuickFlyWait(CommentaryTask_Get());
                }
            } else {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallFlyWait(CommentaryTask_Get());
                }
            }
        }
    }
    if (!Fielder_IsBackTurnedAtWall(FIELD_INDEX)) {
        Fielder_PlayCampMotion(FIELD_INDEX);
        FIELD_CTRL(u16, 0x30) = Math_GetDirTo(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
        FIELD_CTRL(u16, 0x36) = 0xB4;
    }
    if (FIELD_CTRL(u8, 0xE) != 2 && FIELD_TIME < 0x28 && FIELD_STATE(u8, 0xFD) == 0 && FIELD_STATE(u8, 0xF3) == 0) {
        FIELD_STATE(u8, 0xF3) = 1;
    }
    Defense_SetCursorUnderFly();
    Fielder_SetStep(1);
}



const u8 lbl_1_rodata_27544[12] = { 0, 20, 0, 0, 64, 160, 0, 0, 0, 0, 0, 0 };
