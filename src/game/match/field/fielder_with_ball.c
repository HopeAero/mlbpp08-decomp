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

/* One frame of a fielder who stands with the ball. */
void Fielder_UpdateHoldBall(void) {
    gHoldBallFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0xD)]();
}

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
const u8 pace35FB38[16][8] = {
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 1, 0, 1, 1, 0},
    {0, 0, 0, 1, 0, 1, 1, 0},
    {0, 0, 1, 1, 0, 1, 1, 0},
    {0, 0, 1, 1, 0, 1, 1, 0},
    {0, 1, 0, 1, 0, 1, 1, 0},
    {0, 1, 0, 1, 0, 1, 1, 0},
    {1, 1, 0, 1, 0, 1, 1, 0},
    {1, 1, 0, 1, 0, 1, 1, 0},
};
/* distances, in metres, that separate the six lengths of throw */
const f32 throwLength362A78[6] = {3.7f, 7.0f, 14.0f, 30.0f, 42.0f, 42.0f};
/* farthest throw of the four jump throws of Fielder_TrySpecialThrow */
static const f32 jumpThrowA35FB9C[1] = {42.0f};
static const f32 jumpThrowB35FB9C[1] = {42.0f};
static const f32 jumpThrowC35FB9C[1] = {25.0f};
static const f32 jumpThrowD35FB9C[1] = {42.0f};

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

/* The fielder stands with the ball: tags, throws, or starts to run, as the player asks. */
void Fielder_UpdateStandWithBall(void) {
    s16 flags = FIELD_STATE(s16, 0x2466) | FIELD_STATE(s16, 0x23BA) | (FIELD_STATE(s16, 0x2262) | FIELD_STATE(s16, 0x230E));
    Defense_CoverEmptyBases();
    if (Fielder_IsInTagPose(FIELD_INDEX) && !(flags & 0x1000)) {
        Fielder_PlayStandMotion(FIELD_INDEX);
    }
    Fielder_FallWhileMoving();
    Fielder_UpdateCursor();
    Fielder_ChooseLook();
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            FIELD_CTRL(u16, 0x46) = 0;
            FIELD_CTRL(u8, 0x82) = 3;
            FIELD_CTRL(f32, 0x24) = 0.0f;
            FIELD_CTRL(f32, 0x28) = 0.0f;
            Fielder_PlayFakeThrowMotion(FIELD_INDEX);
            FIELD_CTRL(u16, 0xA4) = 0x28;
            Fielder_ClearSpeed();
            Fielder_SetState(5, 1);
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (FIELD_STATE(s16, 0xAE) >= 0) {
            Fielder_FaceThrowTarget();
        } else if (FIELD_CTRL(u16, 0x80) >= 0x28) {
            Fielder_StartRunFromStand();
        } else {
            if (Fielder_IsRelayTurn(FIELD_INDEX) && Play_IsFielderMotionDone(FIELD_INDEX)) {
                FIELD_CTRL(u16, 0x32) = Math_WrapWholeDegrees(FIELD_CTRL(u16, 0x32) + 0xB4);
                FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
            }
            if (FIELD_CTRL(u16, 0x48) == 0) {
                Fielder_TurnBodyWithBall();
            } else {
                FIELD_CTRL(u16, 0x48)--;
            }
        }
    }
}

/* The infielder stands faking a throw; from there he can throw, run or fake again. */
void Fielder_UpdateFakeThrow(void) {
    void Fielder_PlayStandMotion(s32);
    extern int Fielder_RepeatFakeThrowMotion();
    extern int Fielder_StartRunningFakeMotion();
    ((void (*)(void))Fielder_FallWhileMoving)();
    ((void (*)(void))Fielder_UpdateCursor)();
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (Chk35F5D8a() != 0) {
            Fielder_RepeatFakeThrowMotion(((u8 *)gField)[0x31FC]);
            *(u16 *)((u8 *)gCurrentFielder + 0xA4) = 0x28;
        } else if (Chk35F5D8b() != 0) {
            Fielder_ThrowToOrderedBase();
        } else if (*(u16 *)((u8 *)gCurrentFielder + 0x80) >= 0x28) {
            ((void (*)(void))Fielder_SetStartFrames)();
            *(u16 *)((u8 *)gCurrentFielder + 0x36) = 0xB4;
            Fielder_UpdateSpeedLevel(((u8 *)gField)[0x31FC]);
            Fielder_StartRunningFakeMotion(((u8 *)gField)[0x31FC]);
            *(u16 *)((u8 *)gCurrentFielder + 0xA4) = 0x28;
            Fielder_SetState(6, 0xA);
        } else {
            u8 *s = (u8 *)gCurrentFielder;
            u16 n = *(u16 *)(s + 0xA4);
            if (n != 0) {
                *(u16 *)(s + 0xA4) = n - 1;
            } else {
                ((s32 (*)())Fielder_PlayStandMotion)(((u8 *)gField)[0x31FC]);
                Fielder_SetStep(0);
            }
        }
    }
}

#pragma auto_inline reset
#pragma dont_inline on
/* One frame of a fielder who moves with the ball in his hand. */
void Fielder_UpdateRunWithBall(void) {
    Fielder_FallWhileMoving();
    Fielder_UpdateCursor();
    if ((M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 4 && M2C_FIELD(gCurrentFielder, u16 *, 0xEE) > 4) || M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 5) {
        Fielder_LookAhead();
    } else {
        Fielder_ChooseLook();
    }
    gRunWithBallFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0xD)]();
}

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

/* The fielder runs with the ball: he can tag, throw, fake or stop. */
void Fielder_RunWithBall(void) {
    Defense_CoverEmptyBases();
    if (FIELD_CTRL(u16, 0x10C) < 0xFFFF) {
        FIELD_CTRL(u16, 0x10C)++;
    }
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            Fielder_UpdateSpeedLevel(FIELD_INDEX);
            Fielder_StartRunningFakeMotion(FIELD_INDEX);
            FIELD_CTRL(u16, 0xA4) = 0x28;
            Fielder_SetState(6, 0xA);
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (FIELD_STATE(s16, 0xAE) >= 0) {
            Fielder_FaceThrowTarget();
        } else {
            Fielder_UpdateBaseContact();
            if (FIELD_CTRL(u16, 0x80) < 0x28) {
                Fielder_StandWithBall();
            } else {
                if (FIELD_CTRL(u8, 0x82) > 2) {
                    FIELD_CTRL(u16, 0x4A) = 0;
                } else {
                    FIELD_CTRL(u16, 0x4A)++;
                }
                Fielder_TurnWhileRunning();
                FIELD_CTRL(u16, 0x30) = Fielder_GetStickDir(FIELD_INDEX);
                FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
                Fielder_SetSpeedAhead(FIELD_INDEX);
                Fielder_UpdateRunMotion(FIELD_INDEX);
                Fielder_Move(FIELD_INDEX);
                rumble35F7E4();
            }
        }
    }
}

u8 Fielder_CanReachInJump(u8);
void Fielder_UpdateJumpLanding(void);
extern void *gReplay;
extern const f32 lbl_1_rodata_27524;
void fn_1_35FAA0(void) {
}

void fn_1_35FAA4(void) {
}

void Fielder_QueueThrow(void);
/* The first moments after a catch on the run, before the fielder can do anything else. */
void Fielder_FinishRunningCatch(void) {
    ((void (*)(void))Fielder_QueueThrow)();
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_TouchBaseWithBall(M2C_FIELD(gCurrentFielder, u8 *, 0x43));
    }
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x9C) != 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x9C)--;
    }
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x9C) == 0 || M2C_FIELD(gCurrentFielder, u16 *, 0x9C) + 2 <= M2C_FIELD(gCurrentFielder, u16 *, 0x9E)) {
        Fielder_SetStep(4);
    }
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* Shortens a fielder's wait, faster for good fielders. */
void Fielder_CountDownTimer(u8 arg0) {
    const u8 *row = pace35FB38[M2C_FIELD(gCurrentFielder, u8 *, 0x58)];
    int n = arg0 + row[M2C_FIELD(gField, u16 *, 2) & 7];
    while ((u8)n != 0) {
        if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) == 0) {
            return;
        }
        M2C_FIELD(gCurrentFielder, u16 *, 0x48)--;
        n--;
    }
}

/* declarations for the block moved up for the split at CpuField_Reset: */
extern u32 FieldModel_GetMotion(void *, s32, s32);

extern void Fielder_QueueThrow(void);
extern void Fielder_StartThrow(void);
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
extern s32 Bases_IsRunnerComingTo(s32);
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
s32 Fielder_TrySpecialThrow(u8 to) {
    f32 dist;
    u16 angle;
    Man35FB9C *man = &((Field35FB9C *)gField)->man[FIELD_INDEX];
    u8 side;
    s32 near;
    u8 way;
    s8 base;
    s32 ok1, ok3, ok4, ok5, ok6, ok7, ok8, ok9;
    s16 turn;
    
    FIELD_STATE(u8, 0x27) = 0xFF;
    side = MIRRORED35FB9C ? 6 : 2;
    base = Fielder_GetThrowToBase(&angle, &dist, to);
    if (base < 0) {
        return 0;
    }
    way = Math_GetEighth(angle);
    FIELD_STATE(u8, 0x2AA) = (way + 12 - FIELD_CTRL(u8, 0x34)) & 7;
    turn = (angle + 360 - FIELD_CTRL(u16, 0x32)) % 360;
    way = Math_GetEighth(turn);
    FIELD_CTRL(u16, 0xE0) = turn;
    FIELD_CTRL(u8, 0xDF) = way;
    FIELD_STATE(u8, 0x27) = 0;
    ok1 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 5:
        case 6:
        case 7:
            ok1 = 1;
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
            ok1 = 1;
            break;
        }
    }
    if ((Defense_IsInfielder(FIELD_INDEX) || FIELD_INDEX <= 1) && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) &&
        fn_1_3F1540(base) > 15.0f && base == 1 && FIELD_CTRL(f32, 0x1C) > -50.0f && man->fielding > 4) {
        if (!(*(f32 *)((u8 *)gField + 0x3214) >= 0.3f) && !(0.3f - *(f32 *)((u8 *)gField + 0x3214) < Math_GetAbsolute(*(f32 *)((u8 *)gField + 0x3210))) &&
            ok1 && dist > 13.0f && dist <= 40.0f && Fielder_IsBarehandCatch(FIELD_INDEX)) {
            FIELD_STATE(u8, 0x27) = 0x12;
            FIELD_CTRL(u16, 0x48) = 0;
            FIELD_STATE(u8, 0x25) = base;
            FIELD_STATE(f32, 0xB4) = dist;
            FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
            FIELD_CTRL(s16, 0x3C) = 0;
            FIELD_CTRL(u16, 0x48) = 0;
            begin35FB9C();
            return 1;
        }
    }
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && (way == 7 || way <= 1) &&
        man->fielding > 4 && dist > 1.0f && dist <= 7.0f) {
        FIELD_STATE(u8, 0x27) = 9;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
        FIELD_CTRL(u16, 0x48) = 0;
        begin35FB9C();
        return 1;
    }
    near = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (turn > 250) {
                near = 0;
            } else {
                near = 1;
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
            near = turn >= 110;
            break;
        }
    }
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && base == 1 && near && Bases_IsRunnerComingTo(base) &&
        ((way == side && man->unkAC > 0.95f) || (way >= 3 && way <= 5)) && man->fielding > 4 && dist > 22.0f && dist <= 42.0f) {
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x27) = 0xE;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok3 = left35FB9C(way);
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && base == 1 && FIELD_CTRL(u16, 0x10C) > 60 &&
        Math_GetDistance(man->x, man->z, 0.0f, -38.8f) < 6.0f && man->z < -38.8f &&
        fn_1_3F1540(base) > 13.0f && ok3 && dist > 15.0f && dist <= jumpThrowA35FB9C[0]) {
        FIELD_STATE(u8, 0x27) = 0x23;
        FIELD_CTRL(u8, 0x137) = 1;
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = Math_WrapWholeDegrees(*(s16 *)&angle);
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    if (FIELD_INDEX == 3 && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && base == 1 && FIELD_CTRL(u16, 0x10C) > 70 &&
        fn_1_3F1540(base) > 13.0f && ok3 && dist > 10.0f && dist <= jumpThrowB35FB9C[0]) {
        FIELD_STATE(u8, 0x27) = 0x23;
        FIELD_CTRL(u8, 0x137) = 0;
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = Math_WrapWholeDegrees(*(s16 *)&angle);
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok4 = right35FB9C(way);
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && base == 1 && FIELD_CTRL(u16, 0x10C) > 90 &&
        fn_1_3F1540(base) > 13.0f && ok4 && dist > 8.0f && dist <= jumpThrowC35FB9C[0]) {
        FIELD_STATE(u8, 0x27) = 0x23;
        FIELD_CTRL(u8, 0x137) = 2;
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = Math_WrapWholeDegrees(*(s16 *)&angle);
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok5 = left35FB9C(way);
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && FIELD_CTRL(u16, 0x10C) > 30 &&
        fn_1_3F1540(base) > 13.0f && ok5 && dist > 8.0f && dist <= jumpThrowD35FB9C[0]) {
        FIELD_STATE(u8, 0x27) = 0x23;
        FIELD_CTRL(u8, 0x137) = 3;
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = Math_WrapWholeDegrees(*(s16 *)&angle);
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok6 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            ok6 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            ok6 = 1;
            break;
        }
    }
    if (FIELD_INDEX == 4 && base == 1 && FIELD_STATE(u32, 0x1CC) == 0 && Bases_IsRunnerComingTo(base) && ok6 && dist > 22.0f && dist <= 42.0f) {
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x27) = 0xA;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok7 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            ok7 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            ok7 = 1;
            break;
        }
    }
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && base == 1 && Bases_IsRunnerComingTo(base) && ok7 && dist > 30.0f && dist <= 45.0f) {
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x27) = 0x16;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok8 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
        case 7:
            ok8 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
        case 1:
            ok8 = 1;
            break;
        }
    }
    if (Defense_IsInfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && base == 1 && Bases_IsRunnerComingTo(base) && ok8 && dist > 20.0f && dist <= 40.0f) {
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x27) = 0x17;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    ok9 = ahead35FB9C(way);
    if (Defense_IsOutfielder(FIELD_INDEX)) {
        if (!(*(f32 *)((u8 *)gField + 0x3214) >= 0.3f) && !(0.3f - *(f32 *)((u8 *)gField + 0x3214) < Math_GetAbsolute(*(f32 *)((u8 *)gField + 0x3210))) &&
            (base == 3 || base == 4) && *(u32 *)((u8 *)gField + 0x1CC) == 0 && (Bases_IsRunnerComingTo(base) || Bases_IsRunnerAtStep((u8)((base - 1) * 2))) &&
            FIELD_CTRL(u16, 0x10C) > 30 && ok9 && dist > 55.0f) {
            FIELD_CTRL(u16, 0x48) = 0;
            FIELD_STATE(u8, 0x27) = 0x13;
            FIELD_STATE(u8, 0x25) = base;
            FIELD_STATE(f32, 0xB4) = dist;
            FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
            FIELD_CTRL(s16, 0x3C) = 0;
            begin35FB9C();
            return 1;
        }
    }
    if (Defense_IsOutfielder(FIELD_INDEX) && FIELD_STATE(u32, 0x1CC) == 0 && (man->unkE2 <= 1 || man->unkE2 == 7) &&
        !Fielder_IsWallNearby(FIELD_INDEX, 5.0f) && dist > 25.0f) {
        FIELD_STATE(u8, 0x27) = 0x19;
        FIELD_CTRL(u16, 0x48) = 0;
        FIELD_STATE(u8, 0x25) = base;
        FIELD_STATE(f32, 0xB4) = dist;
        FIELD_STATE(s16, 0xAE) = Math_WrapWholeDegrees(*(s16 *)&angle);
        FIELD_CTRL(s16, 0x3C) = 0;
        begin35FB9C();
        return 1;
    }
    return 0;
}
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
/* The fielder brakes after a catch on the run and gets ready for the ordered throw. */
void Fielder_SettleAfterCatch(void) {
    f32 dist;
    f32 x;
    f32 z;
    u16 angle;
    Fielder_QueueThrow();
    if (FIELD_STATE(s8, 0x3207) >= 0) {
        s8 base = Fielder_GetThrowToBase(&angle, &dist, FIELD_STATE(u8, 0x3207));
        if (base >= 0) {
            u8 way = Math_GetEighth(angle);
            FIELD_STATE(u8, 0x2AA) = (way + 12 - FIELD_CTRL(u8, 0x34)) & 7;
            if (Fielder_TrySpecialThrow(base)) {
                FIELD_STATE(s8, 0x3207) = -1;
                return;
            }
            if (FIELD_STATE(u8, 0x2AA) == 4) {
                FIELD_CTRL(u16, 0x48) = FIELD_CTRL(u16, 0x48) * 2 / 3;
            } else {
                if (base == 0 && FIELD_CTRL(u8, 0xE) < 7) {
                    return;
                }
                if ((FIELD_STATE(u8, 0x2AA) == 5 && !MIRRORED35FB9C) || (FIELD_STATE(u8, 0x2AA) == 3 && MIRRORED35FB9C)) {
                    FIELD_CTRL(u16, 0x48) >>= 1;
                }
                if ((FIELD_STATE(u8, 0x2AA) == 2 && !MIRRORED35FB9C) || (FIELD_STATE(u8, 0x2AA) == 6 && MIRRORED35FB9C)) {
                    FIELD_CTRL(u16, 0x36) = 180;
                    FIELD_CTRL(u16, 0x48) += 4;
                }
                if (FIELD_STATE(u8, 0x2AA) <= 1 || FIELD_STATE(u8, 0x2AA) == 7) {
                    FIELD_CTRL(u16, 0x48) += 8;
                }
            }
            FIELD_STATE(u8, 0x25) = base;
            FIELD_STATE(f32, 0xB4) = dist;
            FIELD_STATE(s16, 0xAE) = *(s16 *)&angle;
            FIELD_CTRL(s16, 0x3C) = 0;
            Fielder_SetStep(5);
            FIELD_STATE(s8, 0x3207) = -1;
            return;
        }
    }
    Fielder_UpdateBaseContact();
    if (FIELD_CTRL(u16, 0xA4) != 0) {
        if (FIELD_CTRL(u16, 0xA4) > FIELD_CTRL(u16, 0x9E) / 2) {
            FIELD_CTRL(u16, 0xA4)--;
        } else if (FIELD_CTRL(u16, 0x80) >= 40) {
            u16 to = Fielder_GetStickDir(FIELD_INDEX);
            if (abs(to - M2C_FIELD((u8 *)gField + FIELD_INDEX * 0x150, u16 *, 0x374)) < 15) {
                f32 speed;
                Math_GetDirVector(to, &x, &z);
                speed = Math_GetDistance(PLAYER360AFC->stepX,
                                    PLAYER360AFC->stepZ, 0.0f, 0.0f);
                PLAYER360AFC->stepX = x * speed;
                PLAYER360AFC->stepZ = z * speed;
                Fielder_SaveCatchMovement(FIELD_INDEX);
            }
        }
    }
    {
        f32 rate = 0.1f + 0.45f * FIELD_CTRL(u16, 0xA4) / FIELD_CTRL(u16, 0x9E);
        Player360AFC *p = PLAYER360AFC;
        p->stepX = rate * p->fullX;
        p = PLAYER360AFC;
        p->stepZ = rate * p->fullZ;
    }
    if ((FIELD_TIME & 7) == 0) {
        Fielder_UpdateSpeedLevel(FIELD_INDEX);
    }
    Fielder_PlayRunLegsMotion(FIELD_INDEX);
    if (FIELD_CTRL(u16, 0x9C) != 0) {
        FIELD_CTRL(u16, 0x9C)--;
    }
    Fielder_Move(FIELD_INDEX);
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        FIELD_CTRL(u16, 0x46) = 0;
        FIELD_CTRL(u16, 0x48) = 4;
        FIELD_CTRL(u8, 0x82) = 3;
        FIELD_CTRL(f32, 0x24) = 0.0f;
        FIELD_CTRL(f32, 0x28) = 0.0f;
        Fielder_PlayStandMotion(FIELD_INDEX);
        Fielder_ClearSpeed();
        FIELD_CTRL(u16, 0x48) = 10;
        FIELD_CTRL(s16, 0x3C) = 0;
        FIELD_STATE(s8, 0x3207) = -1;
        Fielder_SetStep(6);
    } else if (FIELD_CTRL(u16, 0x48) == 0) {
        FIELD_STATE(s8, 0x3207) = -1;
        if (FIELD_CTRL(u16, 0x80) < 40) {
            Fielder_StandWithBall();
        } else {
            Fielder_StartRunWithBall(FIELD_INDEX);
        }
    } else if (FIELD_CTRL(u8, 0xEA) == 1) {
        if (FIELD_CTRL(u16, 0x48) != 0) {
            FIELD_CTRL(u16, 0x48)--;
        }
    } else {
        wait360AFC();
    }
}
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
/* The steps the fielder takes before throwing on the move, stopping first if the base is behind him. */
void Fielder_UpdateThrowApproach(void) {
    Fielder_UpdateBaseContact();
    FIELD_CTRL(u16, 0x80) = FIELD_CTRL(u16, 0x48);
    Fielder_SetSpeedAhead(FIELD_INDEX);
    Fielder_Move(FIELD_INDEX);
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        halt3610F4(4);
        Fielder_PlayStandMotion(FIELD_INDEX);
        Fielder_ClearSpeed();
        Fielder_SetStep(7);
        return;
    }
    if (FIELD_CTRL(u16, 0x48) == 0) {
        if ((FIELD_STATE(u8, 0x2AA) == 2 && !MIRRORED35FB9C) || (FIELD_STATE(u8, 0x2AA) == 6 && MIRRORED35FB9C)) {
            FIELD_CTRL(u16, 0x36) = 180;
            halt3610F4(2);
            if (FIELD_STATE(u8, 0x27) == 0xFF) {
                Fielder_PlayStandMotion(FIELD_INDEX);
            }
            Fielder_ClearSpeed();
            Fielder_SetStep(7);
            return;
        }
        if (FIELD_STATE(u8, 0x2AA) <= 1 || FIELD_STATE(u8, 0x2AA) == 7) {
            halt3610F4(4);
            if (FIELD_STATE(u8, 0x27) == 0xFF) {
                Fielder_PlayStandMotion(FIELD_INDEX);
            }
            Fielder_ClearSpeed();
            Fielder_SetStep(7);
            return;
        }
        FIELD_STATE(u8, 0x3205) = FIELD_STATE(u8, 0x25);
        Fielder_StartThrow();
        FIELD_STATE(u8, 0x24) = FIELD_STATE(u8, 0x25);
        FIELD_STATE(u8, 0x2A8) = 1;
        if (FIELD_CTRL(u8, 0xE) < 7 && FIELD_STATE(u8, 0x26) == 2) {
            FIELD_CTRL(f32, 0x2C) = 0.05f;
            Play_RaiseJumpDust(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C));
            FIELD_CTRL(u16, 0x48) = 0;
            return;
        }
    }
    wait360AFC();
}
#pragma function_align reset



/* Stopped by a wall, the fielder waits a moment for a throw to be asked for. */
void Fielder_WaitAfterWall(void) {
    void Fielder_ThrowToOrderedBase(void);
    if (Chk361488() != 0) {
        u16 ang;
        f32 pow;
    s8 r = Fielder_GetOrderedThrow(&ang, &pow);
        if ((s8)r >= 0) {
            s32 dir = ((s32 (*)())Math_GetEighth)(ang);
            ((u8 *)gField)[0x2AA] = (dir + 0xC - ((u8 *)gCurrentFielder)[0x34]) & 7;
            if (((u8 *)gField)[0x2AA] == 4) {
                ((s32 (*)())Fielder_ThrowToOrderedBase)();
                *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0;
            } else if ((s8)r != 0 || ((u8 *)gCurrentFielder)[0xE] >= 7) {
                if ((((u8 *)gField)[0x2AA] == 5 && !(*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x20)) || (((u8 *)gField)[0x2AA] == 3 && (*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x20))) {
                    *(u16 *)((u8 *)gCurrentFielder + 0x48) >>= 1;
                }
                ((u8 *)gField)[0x25] = r;
                *(f32 *)((u8 *)gField + 0xB4) = pow;
                *(s16 *)((u8 *)gField + 0xAE) = *(s16 *)&ang;
                Fielder_SetStep(7);
            }
            return;
        }
    }
    {
        if ((*(u16 *)((u8 *)gCurrentFielder + 0x48))-- == 0) {
            Fielder_StandWithBall();
        }
    }
}

void Fielder_StartThrow(void);
/* The fielder waits until he has stopped and then throws. */
void Fielder_ThrowAfterStop(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48)-- == 0) {
        M2C_FIELD(gField, u8 *, 0x3205) = M2C_FIELD(gField, u8 *, 0x25);
        ((void (*)(void))Fielder_StartThrow)();
        M2C_FIELD(gField, u8 *, 0x24) = M2C_FIELD(gField, u8 *, 0x25);
        M2C_FIELD(gField, u8 *, 0x2A8) = 1;
    }
}
extern void Fielder_UpdateThrowRunMotion(u8);
extern void Fielder_LetBallGo(void);
extern void CommentaryTask_CallThrow(void *);
extern void Ball_ThrowToBase(u8);
extern void Defense_ChargeWrongThrow(void);

/* The fielder throws without stopping his run. */
void Fielder_UpdateThrowOnTheRun(void) {
    Fielder_UpdateBaseContact();
    Fielder_SetSpeedAhead(FIELD_INDEX);
    Fielder_UpdateThrowRunMotion(FIELD_INDEX);
    Fielder_Move(FIELD_INDEX);
    if (FIELD_CTRL(u16, 0x48) == 0 && FIELD_CTRL(u8, 0x8B) == 5) {
        FIELD_STATE(u8, 0x3205) = FIELD_STATE(u8, 0x25);
        FIELD_STATE(u8, 0x26) = 1;
        FIELD_STATE(u16, 0xC4) |= 1 << FIELD_CTRL(u8, 0xE);
        if (FIELD_CTRL(u8, 0xE) < 7 && FIELD_STATE(u8, 0x2FB6) == 0 && (s8)FIELD_STATE(u8, 0x44) == 0 && FIELD_STATE(u8, 8) == 0 &&
            FIELD_STATE(u8, 0x22) == 0) {
            Defense_ChargeWrongThrow();
        } else {
            FIELD_STATE(u8, 0x2FB6)++;
        }
        if (FIELD_STATE(u8, 0x27) > 7) {
            FIELD_STATE(u8, 0x26) = FIELD_STATE(u8, 0x27);
            FIELD_STATE(u8, 0x27) = 0;
        }
        FIELD_STATE(u8, 0x24) = FIELD_STATE(u8, 0x25);
        if (CommentaryTask_Get()) {
            CommentaryTask_CallThrow(CommentaryTask_Get());
        }
        Ball_ThrowToBase(FIELD_STATE(u8, 0x25));
        Fielder_LetBallGo();
        FIELD_CTRL(u16, 0x48) = 100;
        Fielder_SetStep(9);
        return;
    }
    wait360AFC();
    FIELD_CTRL(u8, 0x135) = 0;
    FIELD_CTRL(u8, 0x136) = FIELD_STATE(u8, 0x26);
    if (FIELD_STATE(u32, 0x1CC) < 999999) {
        FIELD_STATE(u32, 0x1CC)++;
    }
}
/* The fielder ends the run after a throw on the move. */
void Fielder_EndThrowOnTheRun(void) {
    Fielder_UpdateBaseContact();
    Fielder_SetSpeedAhead(FIELD_INDEX);
    Fielder_UpdateThrowRunMotion(FIELD_INDEX);
    Fielder_Move(FIELD_INDEX);
    if (FIELD_CTRL(u16, 0x48) == 0) {
        Fielder_StandStill();
    } else {
        wait360AFC();
    }
}
extern void Fielder_RepeatRunningFakeMotion(s32);
extern void Fielder_UpdateRunningFakeMotion(s32);

/* The infielder fakes a throw while he runs with the ball. */
void Fielder_UpdateRunningFake(void) {
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            Fielder_UpdateSpeedLevel(FIELD_INDEX);
            Fielder_RepeatRunningFakeMotion(FIELD_INDEX);
            FIELD_CTRL(u16, 0xA4) = 0x28;
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (FIELD_STATE(s16, 0xAE) >= 0) {
            Fielder_FaceThrowTarget();
        } else {
            Fielder_UpdateBaseContact();
            if (FIELD_CTRL(u16, 0x80) < 0x28) {
                Fielder_StandWithBall();
            } else {
                if (FIELD_CTRL(u8, 0x82) > 2) {
                    FIELD_CTRL(u16, 0x4A) = 0;
                } else {
                    FIELD_CTRL(u16, 0x4A)++;
                }
                Fielder_TurnWhileRunning();
                FIELD_CTRL(u16, 0x30) = Fielder_GetStickDir(FIELD_INDEX);
                FIELD_CTRL(u8, 0x34) = Math_GetEighth(FIELD_CTRL(u16, 0x32));
                Fielder_SetSpeedAhead(FIELD_INDEX);
                Fielder_Move(FIELD_INDEX);
                rumble35F7E4();
                if (FIELD_CTRL(u16, 0xA4) != 0) {
                    Fielder_UpdateRunningFakeMotion(FIELD_INDEX);
                    FIELD_CTRL(u16, 0xA4)--;
                } else {
                    Fielder_StartRunWithBall(FIELD_INDEX);
                }
                if ((FIELD_TIME & 7) == 0) {
                    Fielder_UpdateSpeedLevel(FIELD_INDEX);
                }
            }
        }
    }
}




/* Says whether a throw has been asked for. */
s32 Fielder_IsThrowOrdered(void) {
    u32 v;
    if (*(gAtBat + 0x37584) != 0) {
        return 1;
    }
    v = M2C_FIELD(gMatch, u32 *, 0xA8) & 0x7E;
    if (v != 0) {
        M2C_FIELD(gCurrentFielder, u32 *, 0x14C) |= v;
        M2C_FIELD(gMatch, u32 *, 0xA8) = 0;
    }
    if (M2C_FIELD(gCurrentFielder, u32 *, 0x14C) & 0x7E) {
        return 1;
    }
    return 0;
}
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
s8 Fielder_GetOrderedThrow(u16 *angle, f32 *dist) {
    s8 to;
    u8 *p = ((Players361E80 *)gField)->player[FIELD_INDEX];
    u8 base = Fielder_GetOrderedBase();
    u8 *mate = (u8 *)Defense_GetBaseFielder(base);
    if (base == FIELD_CTRL(s8, 0x43)) {
        return -1;
    }
    if (base > 4) {
        return -1;
    }
    if (base == 0) {
        if (mate == 0 || p == mate) {
            return -1;
        }
        if (*(f32 *)(mate + 0x20)) {
            return -1;
        }
        if (p[0xE] < 7) {
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
        } else {
            mate[0xC] = 0;
            mate[0xD] = 0;
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
            *(f32 *)(mate + 0x4C) = *(f32 *)(mate + 0x18);
            *(f32 *)(mate + 0x50) = *(f32 *)(mate + 0x1C);
        }
    }
    {
    to = base;
    if (mate != 0) {
        *angle = Math_GetDirTo(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
        *dist = Math_GetDistance(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
    } else {
        *dist = throwTo361E80(angle, p, &gBasePositions[base * 2]);
    }
    return to;
    }
}
/* the same for a given base */
s8 Fielder_GetThrowToBase(u16 *angle, f32 *dist, u8 base) {
    s8 to;
    u8 *p = ((Players361E80 *)gField)->player[FIELD_INDEX];
    u8 *mate = (u8 *)Defense_GetBaseFielder(base);
    if (base == FIELD_CTRL(s8, 0x43)) {
        return -1;
    }
    if (base > 4) {
        return -1;
    }
    if (base == 0) {
        if (mate == 0 || p == mate) {
            return -1;
        }
        if (*(f32 *)(mate + 0x20)) {
            return -1;
        }
        if (p[0xE] < 7) {
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
        } else {
            mate[0xC] = 0;
            mate[0xD] = 0;
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
            *(f32 *)(mate + 0x4C) = *(f32 *)(mate + 0x18);
            *(f32 *)(mate + 0x50) = *(f32 *)(mate + 0x1C);
        }
    }
    to = base;
    if (mate != 0) {
        *angle = Math_GetDirTo(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
        *dist = Math_GetDistance(*(f32 *)(p + 0x18), *(f32 *)(p + 0x1C), *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
    } else {
        *dist = throwTo361E80(angle, p, &gBasePositions[base * 2]);
    }
    return to;
}



/* Says whether a runner is caught between bases while the ball is near him. */
u8 Bases_IsRundown(void) {
    return (Bases_GetRunnerFlags() >> 9) & 1;
}

extern const f32 lbl_1_rodata_2741C;
extern const f32 lbl_1_rodata_273EC;
s32 Bases_IsRunnerComingTo(s32);
/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */
s32 Fielder_TryFeedToSecond(u32 idx) {
    s32 off = idx * 0x150;
    s32 dir = 0;
    u8 *g = (u8 *)gField;
    if (*(s16 *)(g + off + 0x2F4) & 0x20) {
        s16 a = *(s16 *)(g + 0xAE);
        if ((u16)(a - 0xE1) <= 0x5A) dir = 1;
        if ((u16)(a - 0x2D) <= 0x5A) dir = 2;
    } else {
        s16 a = *(s16 *)(g + 0xAE);
        if ((u16)(a - 0x2D) <= 0x5A) dir = 1;
        if ((u16)(a - 0xE1) <= 0x5A) dir = 2;
    }
    if (*(f32 *)(g + 0xB4) > 9.0f && *(f32 *)(g + 0xB4) < 30.0f &&
        (idx == 3 || idx == 5) && dir != 0 && (s32)g[0x3205] == 2 && ((s32 (*)(s32))Bases_IsRunnerComingTo)((s8)*(volatile u8 *)(g + 0x3205)) != 0 &&
        *(u32 *)((u8 *)gField + 0x1CC) == 1) {
        if (dir == 1) {
            *(s16 *)((u8 *)gField + off + 0x3C2) = 0x5A;
        } else {
            *(s16 *)((u8 *)gField + off + 0x3C2) = 0x10E;
        }
        return 1;
    }
    return 0;
}
extern s32 Traits_HasPopularBatter(void *);
extern s32 Traits_HasGoldGlover(void *);
extern s32 Fielder_CanTurnDoublePlay(s32);
extern s32 Fielder_CanThrowOverRunner(s32);
extern s32 Fielder_CanThrowTurning(s32);
extern s32 Catcher_CanThrowBehind(u32);
extern s32 Bases_IsRunnerComingToThrow(s8);
extern int Match_IsSuccessMode();
extern s16 Bases_GetRunnerFlags(void);


/* the inning is over and the first baseman has the ball */
static inline s32 firstBasemanAfterThird36231C(void) {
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

static inline s32 standingFake36231C(void) {
    Field36231C *s = gField;
    if (s->player[s->index].state == 5 && s->player[s->index].step == 1 && FIELD_STATE(f32, 0xB4) > 9.0f && FIELD_STATE(f32, 0xB4) < 42.0f &&
        (s->player[s->index].way <= 1 || s->player[s->index].way == 7)) {
        return 1;
    }
    return 0;
}

static inline s32 runningFake36231C(void) {
    Field36231C *s = gField;
    if (s->player[s->index].state == 6 && s->player[s->index].step == 10 && FIELD_STATE(f32, 0xB4) > 9.0f && FIELD_STATE(f32, 0xB4) < 42.0f &&
        (s->player[s->index].way <= 1 || s->player[s->index].way == 7)) {
        return 1;
    }
    return 0;
}

/* chooses the motion of the throw (0x26, or 0x27 for the special ones) by its length and by how the ball was fielded */
void Fielder_ChooseThrowMotion(void) {
    f32 home;
    FIELD_STATE(u8, 0x26) = 0;
    if (FIELD_CTRL(f32, 0x20) > 0.0f && FIELD_STATE(f32, 0xB4) >= 1.5f) {
        FIELD_STATE(u8, 0x26) = 1;
    }
    if (FIELD_STATE(f32, 0xB4) > 3.5f) {
        if (((Bases_GetRunnerFlags() >> 9) & 1) && FIELD_STATE(u8, 0xB0) != 0) {
            FIELD_STATE(u8, 0x26) = 2;
        } else {
            FIELD_STATE(u8, 0x26) = 1;
        }
    }
    if (FIELD_STATE(f32, 0xB4) > 9.0f) {
        FIELD_STATE(u8, 0x26) = 2;
    }
    if (FIELD_STATE(f32, 0xB4) > 25.0f) {
        FIELD_STATE(u8, 0x26) = 3;
    }
    if (FIELD_STATE(f32, 0xB4) > 42.0f) {
        FIELD_STATE(u8, 0x26) = 4;
    }
    if (FIELD_STATE(f32, 0xB4) > 60.0f) {
        FIELD_STATE(u8, 0x26) = 5;
    }
    home = Math_GetDistance(FIELD_CTRL(f32, 0x18), FIELD_CTRL(f32, 0x1C), 0.0f, 0.0f);
    if (!Match_IsSuccessMode() && FIELD_STATE(u8, 0x22) != 0 && FIELD_STATE(u8, 0xD) != 0 && Traits_HasPopularBatter((u8 *)gCurrentFielder + 0x5C) &&
        FIELD_BALL(u8, 2) == 0 && FIELD_STATE(u8, 0x3204) == 9 && home <= 90.0f) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CE);
        FIELD_STATE(u8, 0x26) = 6;
    }
    if (firstBasemanAfterThird36231C() && (FIELD_FLAGS & 0x20000)) {
        FIELD_STATE(u8, 0x26) = 7;
    }
    if (FIELD_CTRL(u8, 0xC) == 2 && FIELD_STATE(u8, 0x26) != 6 && FIELD_STATE(u8, 0x26) != 7) {
        if (Fielder_TryFeedToSecond(FIELD_INDEX)) {
            FIELD_STATE(u8, 0x27) = 0x1D;
        }
        if (Fielder_CanTurnDoublePlay(FIELD_INDEX)) {
            FIELD_STATE(u8, 0x27) = 0xF;
        }
    }
    if (Fielder_CanThrowOverRunner(FIELD_INDEX)) {
        FIELD_STATE(u8, 0x27) = 0xD;
    }
    switch (hurried36231C()) {
    case 1:
        FIELD_STATE(u8, 0x27) = 0x1F;
        break;
    case 2:
        FIELD_STATE(u8, 0x27) = 0x1E;
        break;
    }
    if (Fielder_CanThrowTurning(FIELD_INDEX)) {
        FIELD_STATE(u8, 0x27) = 0x15;
    }
    if (Catcher_CanThrowBehind(FIELD_INDEX)) {
        FIELD_STATE(u8, 0x27) = 0x1C;
    }
    if (fromDeep36231C()) {
        FIELD_STATE(u8, 0x27) = 0x14;
    }
    if (standingFake36231C()) {
        FIELD_STATE(u8, 0x27) = 0x1A;
    }
    if (runningFake36231C()) {
        FIELD_STATE(u8, 0x27) = 0x1B;
    }
    if (FIELD_CTRL(f32, 0x20) > 0.0f && FIELD_STATE(u8, 0x26) >= 1 && FIELD_STATE(u8, 0x26) <= 4) {
        FIELD_STATE(u8, 0x27) = 0x20;
        if (FIELD_CTRL(f32, 0x2C) > 0.0f) {
            FIELD_CTRL(u8, 0x137) = 1;
        } else {
            FIELD_CTRL(u8, 0x137) = 0;
        }
    }
    if (FIELD_STATE(u8, 0x27) > 7) {
        FIELD_STATE(u8, 0x26) = FIELD_STATE(u8, 0x27);
        FIELD_STATE(u8, 0x27) = 0;
    } else {
        FIELD_CTRL(u16, 0xA0) = 0;
    }
    if (FIELD_STATE(u8, 0x26) <= 1 && FIELD_STATE(f32, 0xB4) >= 1.5f && FIELD_STATE(f32, 0xB4) <= 3.5f) {
        u8 base = FIELD_STATE(u8, 0x3205);
        if (((u8)(base - 3) <= 1 || (s8)base == 1) &&
            (Bases_FindClosePlayRunner(FIELD_STATE(s8, 0x3205)) >= 0 || Bases_IsRunnerComingToThrow(FIELD_STATE(s8, 0x3205))) && FIELD_CTRL(u16, 0x10C) < 30) {
            FIELD_STATE(u8, 0x26) = 0x22;
        }
    }
    if (FIELD_STATE(u8, 0x26) >= 1 && FIELD_STATE(u8, 0x26) <= 5 && FIELD_CTRL(u16, 0x80) >= 40 && !Fielder_IsWallNearby(FIELD_INDEX, 5.0f) &&
        FIELD_CTRL(u16, 0x10C) > 30 && FIELD_CTRL(u8, 0x82) == 0) {
        FIELD_STATE(u8, 0x26) = 0x24;
        FIELD_CTRL(u8, 0x137) = 0;
    }
    FIELD_CTRL(u8, 0x136) = FIELD_STATE(u8, 0x26);
}


/* How far the ball is from a base, in six steps. */
s32 Ball_GetBaseDistanceLevel(u8 arg0) {
    s32 i;
    f32 v = M2C_FIELD((u8 *)gField + arg0 * 4, f32 *, 0x19C);
    for (i = 0; i < 5; i++) {
        if (v < throwLength362A78[i]) {
            break;
        }
    }
    return i;
}

extern void Fielder_StartThrow(void);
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
/* Marks a mistake when an infielder could get the batter at first but throws somewhere else. */
void Defense_ChargeWrongThrow(void) {
    u8 *g = (u8 *)gField;
    if (*(s32 *)(g + 0x11C) == 0) return;
    if (*(f32 *)(g + 0x2274) > Defense_GetThrowRatioLimit(Lv362AE8(*(f32 *)(g + 0x1A0)))) return;
    if ((s32)g[0x3205] == 1) return;
    {
        u8 *s = (u8 *)gMatch;
        if (s[0x19F50] == 0xFF && s[0x19F68] == 0xFF &&
            (s[0x19F80] == 0xFF || (g = (u8 *)gField, (s32)g[0x3205] == 2))) {
            g[0x44] = 1;
            ((u8 *)gField)[0x45] = ((u8 *)gField)[0x31FC];
            ((u8 *)gField)[0xF4] = ((u8 *)gCurrentFielder)[0xE];
            ((u8 *)gField)[0x46] = 0;
        }
    }
    ((u8 *)gField)[0x2FB6]++;
}
/* The fielder begins a throw: motion, count of throws and possible mistake. */
void Fielder_StartThrow(void) {
    ((u8 *)gField)[0x201] = 0;
    ((u8 *)gCurrentFielder)[0x135] = 0;
    *(u16 *)((u8 *)gField + 0x274) = 0xA;
    if (*(u16 *)((u8 *)gCurrentFielder + 0x11A) != 0) {
        ((u8 *)gCurrentFielder)[0x11C] = 1;
    }
    if (*(u32 *)((u8 *)gField + 0x1CC) < 0xF423F) {
        *(u32 *)((u8 *)gField + 0x1CC) += 1;
    }
    Fielder_ChooseThrowMotion();
    if (((u8 *)gMatch)[0x3B] == 2 && ((u8 *)gCurrentFielder)[0xE] == 1 && ((u8 *)gField)[0x2FB6] == 0) {
        *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0;
    } else {
        *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0x1E;
    }
    *(u16 *)((u8 *)gField + 0xC4) |= 1 << ((u8 *)gCurrentFielder)[0xE];
    if (((u8 *)gCurrentFielder)[0xE] < 7 && ((u8 *)gField)[0x2FB6] == 0 && (s8)((u8 *)gField)[0x44] == 0 && ((u8 *)gField)[8] == 0 && ((u8 *)gField)[0x22] == 0) {
        Defense_ChargeWrongThrow();
    } else {
        ((u8 *)gField)[0x2FB6]++;
    }
    if (((u8 *)gField)[0x27] > 7) {
        ((u8 *)gField)[0x26] = ((u8 *)gField)[0x27];
        ((u8 *)gField)[0x27] = 0;
    }
    ((u8 *)gField)[0x2A8] = 0;
    Fielder_ChangeState(7);
}


extern const f32 lbl_1_rodata_27430;
/* The fielder throws to the base the player asked for. */
void Fielder_ThrowToOrderedBase(void) {
    extern int Match_IsSuccessMode();
    s32 flag = 0;
    u8 *g = (u8 *)gField;
    if (g[0xD] != 0 && g[0x3204] == 3 && Match_IsSuccessMode() == 0) {
        flag = 1;
    }
    if (flag != 0 && (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x20000)) {
        Fielder_StartThrow();
        ((u8 *)gField)[0x3205] = 0;
    } else {
        u16 ang;
        f32 pow;
    s8 r = Fielder_GetOrderedThrow(&ang, &pow);
        s32 dir = ((s32 (*)())Math_GetEighth)(ang);
        *(u16 *)((u8 *)gCurrentFielder + 0xE0) = (ang + 0x168 - *(u16 *)((u8 *)gCurrentFielder + 0x32)) % 0x168;
        ((u8 *)gCurrentFielder)[0xDF] = (dir + 8 - ((u8 *)gCurrentFielder)[0x34]) & 7;
        if ((s8)r >= 0) {
            if ((s8)r > 0 && ((u8 *)gCurrentFielder)[0xE] > 6 && pow <= 3.7f) {
                return;
            }
            ((u8 *)gField)[0x25] = r;
            ((u8 *)gField)[0x3205] = r;
            *(f32 *)((u8 *)gField + 0xB4) = pow;
            *(s16 *)((u8 *)gField + 0xAE) = *(s16 *)&ang;
            Fielder_StartThrow();
            ((u8 *)gField)[0x24] = r;
        }
    }
}

/* The base the player has asked to throw to. */
u8 Fielder_GetOrderedBase(void) {
    u8 flag = *(u8 *)(gAtBat + 0x37584);
    u8 c;
    u32 b;
    if (flag != 0) return flag;
    c = M2C_FIELD(gField, u8 *, 0x3207);
    if ((s8)c >= 0) {
        M2C_FIELD(gField, s8 *, 0x3207) = -1;
        return c;
    }
    b = M2C_FIELD(gCurrentFielder, u32 *, 0x14C);
    if (b & 2) return 0;
    if (b & 0x20) return 4;
    if (b & 0x10) return 3;
    if (b & 8) return 2;
    if (b & 4) return 1;
    if (b & 0x40) return M2C_FIELD(gField, u8 *, 0x31FC) < 6;
    return 1;
}

/* Gets ready again the dust of the steps of a throw. */
void Fielder_ResetThrowStepDust(s32 arg0) {
    s32 idx;
    M2C_FIELD(gField, u8 *, 0x1FE) = M2C_FIELD(gField, u8 *, 0x31FE);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x394) = M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x393) = 0;
    idx = M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x3E6);
    if (idx > 0x24) idx = 0;
    Fielder_ClearStepDustMarks(gThrowStepDust[idx]);
}
/* degrees that the body turns in one frame before a throw, by the arm of the fielder */
/* degrees that the body turns in one frame, by the stage of the run */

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

/* one frame of a fielder that is not free to move: by the motion he is in */

const s32 lbl_1_rodata_27434[1] = { 30 };
void (*gHoldBallFuncs[2])(void) = {
    (void (*)(void))Fielder_UpdateStandWithBall, (void (*)(void))Fielder_UpdateFakeThrow
};
void (*gRunWithBallFuncs[12])(void) = {
    (void (*)(void))Fielder_RunWithBall, (void (*)(void))fn_1_35FAA0, (void (*)(void))fn_1_35FAA4,
    (void (*)(void))Fielder_FinishRunningCatch, (void (*)(void))Fielder_SettleAfterCatch,
    (void (*)(void))Fielder_UpdateThrowApproach, (void (*)(void))Fielder_WaitAfterWall,
    (void (*)(void))Fielder_ThrowAfterStop, (void (*)(void))Fielder_UpdateThrowOnTheRun,
    (void (*)(void))Fielder_EndThrowOnTheRun, (void (*)(void))Fielder_UpdateRunningFake, 0
};
