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
extern u8 fieldScale372358[];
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
extern s32 Fielder_MoveToModel(u8);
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
extern u8 lbl_1_bss_13548[4];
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
extern u8 fieldFrames372358[];
extern s32 Defense_GetBaseFielder(u8);
typedef struct SteerPt { f32 x, y; } SteerPt;
#define STEER_OR(a) \
    { \
        SteerBits tbl = *(SteerBits *)lbl_1_rodata_277AC; \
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
        SteerBits tbl = *(SteerBits *)lbl_1_rodata_277AC; \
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
extern const f32 lbl_1_rodata_277E0[];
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

extern void CpuField_ThrowOrRunToBase();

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

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 Traits_HasAggressiveRunning(void *);
extern u8 Bases_CountRunners(void);
extern void (*gCpuHeldBallFuncs[])(void);

extern s32 abs(s32);


extern void CpuField_GoForBall(void);


#pragma cplusplus on
#pragma fp_contract off

extern s32 lbl_1_data_1275AC;
extern "C" void CpuField_PlayHeldBall(void);

#pragma fp_contract reset
#pragma cplusplus reset
extern s32 Ball_GetBaseDistanceLevel(u8);
extern f32 Fielder_GetThrowRatioLimit(u8);
extern const f32 lbl_1_rodata_27884[];
// Base of the 0xAC-byte record of runner `i` in the field state (fields at +0x2230).
static inline u8 *runnerAt375224(u8 *field, s32 i) {
    return field + i * 0xAC;
}

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
extern const f32 lbl_1_rodata_27888[];
extern s32 Ball_GetBaseDistanceLevel(u8);
extern f32 Fielder_GetThrowRatioLimit(u8);
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
f32 lbl_1_data_127678[6] = {1.6f, 1.4f, 1.2f, 1.0f, 0.8f, 0.6f};
f32 lbl_1_data_127690[6] = {1.6f, 1.4f, 1.2f, 1.0f, 0.7f, 0.6f};
f32 lbl_1_data_1276A8[6] = {1.7f, 1.4f, 1.1f, 0.8f, 0.5f, 0.3f};
f32 lbl_1_data_1276C0[6] = {1.4f, 1.2f, 1.0f, 0.6f, 0.5f, 0.3f};
f32 lbl_1_data_1276D8[6] = {1.7f, 1.4f, 1.1f, 0.6f, 0.3f, 0.15f};
f32 gRunToWalkFrames[30][2] = {
    {0.0f, 0.0f}, {1.0f, 2.0f}, {2.0f, 3.0f}, {3.0f, 5.0f}, {4.0f, 7.0f}, {5.0f, 9.0f},
    {6.0f, 11.0f}, {7.0f, 12.0f}, {8.0f, 14.0f}, {9.0f, 15.0f}, {10.0f, 17.0f}, {11.0f, 19.0f},
    {12.0f, 21.0f}, {13.0f, 23.0f}, {14.0f, 24.0f}, {15.0f, 26.0f}, {16.0f, 29.0f}, {17.0f, 34.0f},
    {18.0f, 39.0f}, {19.0f, 43.0f}, {20.0f, 49.0f}, {21.0f, 50.0f}, {22.0f, 51.0f}, {23.0f, 51.0f},
    {24.0f, 52.0f}, {25.0f, 53.0f}, {26.0f, 53.0f}, {27.0f, 54.0f}, {28.0f, 55.0f}, {29.0f, 55.0f}
};
s32 gCallTextNumbers[12] = {4, 11, 12, 9, 17, 5, 1, 13, 20, 21, 25, 0};
u32 gCursorShapes[4] = {0x4000E400, 0x4000DBC0, 0x4000DE80, 0x4000D7A0};
f32 lbl_1_data_127820 = 0.29670599f;
f32 lbl_1_data_127824 = 6000.0f;
f32 lbl_1_data_127828 = 4.0f;
extern void PlayScene_Start(void *);
extern void PlayScene_WaitForPlay(u8 *);
extern void PlayScene_UpdateAll(u8 *);
Unk12_378 lbl_1_data_12782C = {0, -1, (s32)PlayScene_Start};
Unk12_378 lbl_1_data_127838 = {0, -1, (s32)PlayScene_WaitForPlay};
Unk12_378 lbl_1_data_127844 = {0, -1, (s32)PlayScene_UpdateAll};
f32 lbl_1_data_127850[8][2] = {
    {180.0f, 180.0f}, {135.0f, -135.0f}, {90.0f, -90.0f}, {45.0f, -45.0f},
    {0.0f, 0.0f}, {-45.0f, 45.0f}, {-90.0f, 90.0f}, {-135.0f, 135.0f}
};
extern void Play_StartCallText(void *);
extern void Play_FadeInCallText(void *);
extern void Play_HoldCallText(void *);
extern void Play_FadeOutCallText(void *);
extern void Play_HideCallText(void *);
typedef void (*Step377C64)(void);
void (*gCallTextSteps[5])(void) = {(Step377C64)Play_StartCallText, (Step377C64)Play_FadeInCallText, (Step377C64)Play_HoldCallText, (Step377C64)Play_FadeOutCallText, (Step377C64)Play_HideCallText};
extern void *gPlayScene[];
extern void *lbl_1_data_127A64[];
extern void UpdateTask_Create(void *);
extern u8 Practice_GetUniformClash(void);
extern void Team_HasOwnUniform(s32 value);
extern void *Scene_Init(void *);
extern s32 MatchLoad_GetLayer(void *, s32);
extern void *Camera_Create(void *);
extern void Camera_SetLookAt(void *, void *, void *, void *);
extern void Camera_SetFov(void *, f32);
extern void Camera_SetNearPlane(void *, f32);
extern void Camera_SetFarPlane(void *arg0, f32 arg1);
extern void Camera_SetClearsDepth(void *, s32);
extern void Camera_SetWideAspect(void *);
extern void *Node_Init(void *);
extern void *ModelSet_Create(void *);
extern void ModelSet_Init(void *, void *, void *);
extern s32 GameRoot_GetScreenLayer(void);
extern void PlayScene_SetLights(void *arg0);
extern void *ModelDetail_Create(void *);
extern void ModelDetail_SetCamera(void *, void *);
typedef struct Self377C64 {
    void *vt;
    u8 pad04[0x34];
    s32 mode;
    u8 unk3C;
    u8 pad3D[3];
    void *unk40;
    s32 unk44;
    void *unk48;
    void *unk4C;
    void *unk50;
    void *unk54;
    void *unk58;
    void *unk5C;
    s32 unk60;
    void *unk64;
    void *unk68;
    void *unk6C;
    void *unk70;
    u8 pad74[0xC];
    s32 ready;
    u8 pad84[4];
    void *unk88;
    f32 unk8C;
    u8 unk90;
    u8 unk91;
    void *root;
    void *obj98[11];
    void *objC4[2];
    void *objCC;
    void *objD0[4];
    void *objE0[4];
    void *objF0[9];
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
    void *obj144;
    void *obj148;
    u8 pad14C[4];
    void *unk150;
    void *obj154;
    u8 pad158[4];
    void *obj15C;
    void *obj160;
    Unk12_378 m164;
} Self377C64;
/* Sets up the scene of a play: camera, lights and the places for every character and mark. */
void *PlayScene_Create(void *arg0, s32 mode) {
    Self377C64 *self = (Self377C64 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    f32 at2[4] __attribute__((aligned(16)));
    f32 up2[4] __attribute__((aligned(16)));
    void *p;
    s32 i;

    UpdateTask_Create(self);
    self->vt = lbl_1_data_127A64;
    self->unk44 = 0;
    self->ready = 0;
    self->m164 = lbl_1_data_12782C;
    gPlayScene[0] = self;
    self->mode = mode;
    self->unk60 = 0;
    if (((s32 (*)(s32))Team_HasOwnUniform)(M2C_FIELD(gMatch, s32 *, 0x19EF0)) != 0) {
        u8 *q = M2C_FIELD(M2C_FIELD(gMatch, u8 **, 0x19EF0), u8 **, 0x894);
        if (q != 0 && (q[0x1B] & 4) != 0) {
            self->unk60 = 1;
            Match_IsPracticeMode();
            if (Practice_GetUniformClash() != 0) {
                if (Practice_GetUniformClash() == 1) {
                    Team_HasOwnUniform(M2C_FIELD(gMatch, s32 *, 0x19EF0));
                } else {
                    Practice_GetUniformClash();
                }
            }
        }
    }
    self->obj98[0] = 0;
    self->obj98[1] = 0;
    self->obj98[2] = 0;
    self->obj98[3] = 0;
    self->obj98[4] = 0;
    self->obj98[5] = 0;
    self->obj98[6] = 0;
    self->obj98[7] = 0;
    self->obj98[8] = 0;
    self->obj98[9] = 0;
    self->obj98[10] = 0;
    lbl_1_bss_13548[0] = 0;
    self->unk3C = gGameState[0x12];
    self->unk88 = 0;
    self->unk150 = 0;
    self->obj120 = 0;
    self->obj124 = 0;
    self->obj128 = 0;
    self->obj12C = 0;
    self->obj130 = 0;
    self->obj154 = 0;
    self->obj134 = 0;
    self->obj138 = 0;
    self->obj13C = 0;
    self->obj140 = 0;
    self->obj144 = 0;
    self->obj148 = 0;
    self->obj15C = 0;
    self->obj160 = 0;
    self->unk68 = 0;
    self->unk6C = 0;
    self->unk70 = 0;
    for (i = 0; i < 9; i++) {
        self->objF0[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        self->objE0[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        self->objD0[i] = 0;
    }
    self->objCC = 0;
    for (i = 0; i < 2; i++) {
        self->objC4[i] = 0;
    }
    self->unk90 = 0;
    self->unk91 = 0;
    for (i = 0; i < 3; i++) {
        self->obj114[i] = 0;
    }

    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    self->unk48 = p;
    Screen_AttachNode(self->unk48, MatchLoad_GetLayer(MatchLoad_Get(), 2));
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    self->unk4C = p;
    Screen_AttachNode(p, (s32)self->unk48);
    Camera_SetLookAt(self->unk4C, Math_SetVec4(pos, 0.0f, 2210.0f, 1820.0f), Math_SetVec4(at, 0.0f, -2210.0f, -2500.0f), Math_SetVec4(up, 0.0f, 1.0f, 0.0f));
    self->unk8C = 17.0f;
    Camera_SetFov(self->unk4C, 3.1415927f * (self->unk8C / 180.0f));
    Camera_SetNearPlane(self->unk4C, lbl_1_data_127828);
    Camera_SetFarPlane(self->unk4C, lbl_1_data_127824);
    Camera_SetClearsDepth(self->unk4C, 0);
    Camera_SetFarPlane(self->unk4C, 11000.0f);
    Camera_SetWideAspect(self->unk4C);
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->unk50 = p;
    Screen_AttachNode(p, (s32)self->unk48);
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->unk58 = p;
    Screen_AttachNode(p, (s32)self->unk48);
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->unk54 = p;
    Screen_AttachNode(p, (s32)self->unk48);
    p = Memory_New(0x1990);
    if (p != 0) {
        p = ModelSet_Create(p);
    }
    self->unk5C = p;
    ModelSet_Init(p, self->unk54, 0);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    self->unk40 = p;
    Screen_AttachNode(self->unk40, GameRoot_GetScreenLayer());
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    self->unk64 = p;
    Screen_AttachNode(p, (s32)self->unk40);
    Camera_SetLookAt(self->unk64, Math_SetVec4(pos2, 0.0f, 0.0f, 0.0f), Math_SetVec4(at2, 0.0f, 0.0f, 1.0f), Math_SetVec4(up2, 0.0f, 1.0f, 0.0f));
    Camera_SetNearPlane(self->unk64, lbl_1_data_127828);
    Camera_SetFarPlane(self->unk64, lbl_1_data_127824);
    Camera_SetClearsDepth(self->unk64, 1);
    PlayScene_SetLights(self);
    self->root = ModelDetail_Create(self);
    ModelDetail_SetCamera(self->root, self->unk4C);
    return self;
}

u8 Bases_IsRundown(void);
void CpuField_PlayRundown(void);
void CpuField_DecideInfieldPlay(void);
void CpuField_PlayHeldBall(void);

extern void Hud_PlaceHomeRunDistance(s32, s32);
extern void Hud_HideScorePanel();
extern void Hud_HideRunnerMarkers();
extern void Hud_HideWindPanel();
extern void Hud_HideFielderArrows();
extern void Hud_HidePitchPanel(void);

extern void Hud_SetBatterName(s32, s32);

extern s32 Play_GetHomeRunKind(void);
extern void PlayScene_SetHomeRunTitle(void *, u32);
extern void CommentaryTask_CallHomeRun(void *);

extern void PlayScene_UpdateOuts();

extern void Hud_SetPlayerName(s32, s32);

extern void Hud_ShowHitSign(s32 arg0, s32 arg1);
extern void *gStadium;
extern void Ballpark_ShowHitSign(void *a, void *b, s32 c);
extern void *Announcer_Get(void);
extern void Announcer_CallHitSign(void *a);

void* Play_GetScene(void);
extern void* gPlayScene[];
#pragma dont_inline on

extern void *PlayScene_Create(void *, s32);
extern void PlayScene_Start(void *);
extern void Camera_SetChanged(void *, s32);
extern void PlayScene_RunStep(u8 *);

/* Sets how far a camera can see. */
void Camera_SetFarPlane(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x1D4) = arg1;
    Camera_SetChanged(arg0, 1);
}

/* One frame of the scene of a play. */
void PlayScene_Update(u8 *arg0) {
    PlayScene_RunStep(arg0);
}

#pragma dont_inline reset

#pragma cplusplus on
/* Runs the step the scene of the play is in. */
extern "C" void PlayScene_RunStep(u8 *arg0) {
    Obj3780F0 *self = (Obj3780F0 *)arg0;
    (self->*self->m164)();
}
#pragma cplusplus reset
#pragma cplusplus on
struct Del378118 { virtual ~Del378118(); };
extern "C" void *FieldBat_Destroy(void *, s32);
extern "C" void *MatchState_GetCutIns(void);
extern "C" void Hud_ReleaseScoreCard(void *arg0);
extern "C" void CutIn_SetKind(void *, u32);
struct Self378118 {
    u8 pad00[0x40];
    Del378118 *unk40;
    u8 pad44[4];
    Del378118 *unk48;
    Del378118 *unk4C;
    Del378118 *unk50;
    Del378118 *unk54;
    Del378118 *unk58;
    Del378118 *unk5C;
    u8 pad60[4];
    Del378118 *unk64;
    Del378118 *unk68;
    Del378118 *unk6C;
    Del378118 *unk70;
    u8 pad74[0x24];
    Del378118 *obj98[11];
    Del378118 *objC4[2];
    Del378118 *objCC;
    Del378118 *objD0[4];
    Del378118 *objE0[4];
    Del378118 *objF0[9];
    void *obj114[3];
    Del378118 *obj120;
    Del378118 *obj124;
    Del378118 *obj128;
    Del378118 *obj12C;
    Del378118 *obj130;
    Del378118 *obj134;
    Del378118 *obj138;
    Del378118 *obj13C;
    Del378118 *obj140;
    Del378118 *obj144;
    Del378118 *obj148;
    u8 pad14C[4];
    void *unk150;
    Del378118 *obj154;
    u8 pad158[4];
    Del378118 *obj15C;
    Del378118 *obj160;
};
#define DELETE_378118(p) if (p) { delete p; p = 0; }
/* Deletes every model, mark and panel of the scene of a play. */
extern "C" void PlayScene_Release(Self378118 *self) {
    s32 i;
    for (i = 0; i < 11; i++) {
        DELETE_378118(self->obj98[i]);
    }
    for (i = 0; i < 9; i++) {
        DELETE_378118(self->objF0[i]);
    }
    for (i = 0; i < 4; i++) {
        DELETE_378118(self->objE0[i]);
    }
    for (i = 0; i < 4; i++) {
        DELETE_378118(self->objD0[i]);
    }
    DELETE_378118(self->objCC);
    for (i = 0; i < 2; i++) {
        DELETE_378118(self->objC4[i]);
    }
    for (i = 0; i < 3; i++) {
        if (self->obj114[i]) {
            FieldBat_Destroy(self->obj114[i], 1);
            self->obj114[i] = 0;
        }
    }
    DELETE_378118(self->obj120);
    DELETE_378118(self->obj124);
    DELETE_378118(self->obj138);
    DELETE_378118(self->obj13C);
    DELETE_378118(self->obj12C);
    DELETE_378118(self->obj154);
    DELETE_378118(self->obj134);
    DELETE_378118(self->obj128);
    DELETE_378118(self->obj15C);
    DELETE_378118(self->obj160);
    DELETE_378118(self->obj144);
    DELETE_378118(self->unk5C);
    Hud_ReleaseScoreCard(self);
    DELETE_378118(self->unk68);
    DELETE_378118(self->unk6C);
    DELETE_378118(self->unk70);
    DELETE_378118(self->unk50);
    DELETE_378118(self->unk54);
    DELETE_378118(self->unk58);
    DELETE_378118(self->unk4C);
    DELETE_378118(self->unk48);
    DELETE_378118(self->unk64);
    DELETE_378118(self->unk40);
    if (MatchState_GetCutIns()) {
        CutIn_SetKind(MatchState_GetCutIns(), 0);
    }
}
#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);
/* Destroys the scene of a play. */
void* PlayScene_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gPlayScene[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Makes the models of the scene and leaves it waiting for the play to begin. */
void PlayScene_Start(void *arg0) {
    Unk12_378 s;
    PlayScene_CreateModels();
    s = lbl_1_data_127838;
    PlayScene_SetStep(arg0, &s);
}
#pragma dont_inline reset

/* Changes the step of the scene of the play. */
void PlayScene_SetStep(u8 *__restrict arg0, Unk12_378 *__restrict arg1) {
    Unk12_378 *__restrict dst = (Unk12_378 *)(arg0 + 0x164);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

int PlayScene_IsReady(u8 *);
void PlayScene_DressFielders(void *);
void PlayScene_DressRunners(void *);
void Play_DressPracticeRunner(u8);
void PlayScene_DressOnDeckBatter(void *);
void Ballpark_SetFieldView(void *, s32);
void PlayScene_UpdateAll(u8 *);
#pragma dont_inline on
/* Waits for the play to begin; then dresses the players and shows them. */
void PlayScene_WaitForPlay(u8 *arg0) {
    if (*(u8 *)gField != 0 && PlayScene_IsReady(arg0) != 0) {
        Unk12_378 v;

        if (Match_IsPracticeMode() == 0 || *(u16 *)(gGameState + 0x138) != 3) {
            PlayScene_DressFielders(arg0);
        }
        if (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) == 3) {
            Play_DressPracticeRunner(0);
        } else {
            PlayScene_DressRunners(arg0);
        }
        PlayScene_DressOnDeckBatter(arg0);
        Ballpark_SetFieldView(Stadium_Get(), 0);
        PlayScene_UpdateAll(arg0);
        v = lbl_1_data_127844;
        PlayScene_SetStep(arg0, &v);
    }
}

extern s32 lbl_1_bss_1E138;
/* Puts everything on the field in its place for one frame: camera, ball, bat, players, umpires and coaches. */
void PlayScene_UpdateAll(u8 *arg0) {
    void fn_1_3789D4(u8 *);
    void PlayScene_UpdateBat(u8 *);
    void PlayScene_UpdateOnDeckBat(u8 *);
    void PlayScene_PlaceCamera(u8 *);
    void Camera_SetPlayZoom(u8 *);
    void Camera_SaveProjection(u8 *);
    void PlayScene_CullCharacters(u8 *);
    void PlayScene_UpdateBall(u8 *);
    void PlayScene_PlaceFielders(u8 *);
    void PlayScene_PlaceUmpires(u8 *);
    void PlayScene_PlaceRunners(u8 *);
    void PlayScene_PlaceOnDeckBatter(u8 *);
    void PlayScene_PlaceCoaches(u8 *);
    void PlayScene_PlaceBat(u8 *);
    void PlayScene_PlaceBrokenBat(u8 *);
    void PlayScene_TurnHeads();
    void PlayScene_UpdateMotions(u8 *);
    void Play_UpdateLandingMark();
    void PlayScene_UpdateBallInHand(u8 *);
    void PlayScene_SetBallSize(u8 *);
    void PlayScene_ScaleHomeRunBall();
    void PlayScene_UpdateVisibility(u8 *);
    void PlayScene_FixBatInHand(u8 *);
    void PlayScene_FixOnDeckBat(u8 *);

    *(s32 *)(arg0 + 0x44) = 1;
    if (*((u8 *)gMatch + 0x3C8) == 4 && *(u8 *)gField != 0xB) {
        lbl_1_bss_1E138 = 0;
    }
    fn_1_3789D4(arg0);
    PlayScene_UpdateBat(arg0);
    PlayScene_UpdateOnDeckBat(arg0);
    PlayScene_PlaceCamera(arg0);
    Camera_SetPlayZoom(arg0);
    Camera_SaveProjection(*(u8 **)(arg0 + 0x4C));
    PlayScene_CullCharacters(arg0);
    PlayScene_UpdateBall(arg0);
    PlayScene_PlaceFielders(arg0);
    PlayScene_PlaceUmpires(arg0);
    PlayScene_PlaceRunners(arg0);
    PlayScene_PlaceOnDeckBatter(arg0);
    PlayScene_PlaceCoaches(arg0);
    PlayScene_PlaceBat(arg0);
    PlayScene_PlaceBrokenBat(arg0);
    PlayScene_TurnHeads(arg0);
    PlayScene_UpdateMotions(arg0);
    Play_UpdateLandingMark(arg0);
    PlayScene_UpdateBallInHand(arg0);
    PlayScene_SetBallSize(arg0);
    PlayScene_ScaleHomeRunBall(arg0);
    PlayScene_UpdateVisibility(arg0);
    PlayScene_FixBatInHand(arg0);
    PlayScene_FixOnDeckBat(arg0);
}

extern void *ModelNode_GetRenderState(void *);
extern s32 RenderState_GetDepthCompare(void *);
extern s32 Ballpark_IsRoofClosed(void *);
extern s32 fn_1_2AB80C(void *);
extern f32 lbl_1_rodata_27928;
#pragma cplusplus on
extern "C" void fn_1_3789D4(u8 *arg0) {
    void *handle;
    VoiceObj3789D4 *voice;

    if (M2C_FIELD(arg0, s32 *, 0x80) != 0 && M2C_FIELD(arg0, void **, 0x9C) != 0 && Stadium_Get() != 0
        && (Ballpark_IsRoofClosed(Stadium_Get()) != 0 || fn_1_2AB80C(Stadium_Get()) == 0xD)) {
        handle = ModelNode_GetRenderState(M2C_FIELD(arg0, void **, 0x9C));
        if (M2C_FIELD(gField, f32 *, 0x3218) >= 20.0f) {
            if (RenderState_GetDepthCompare(handle) != 3) {
                voice = (VoiceObj3789D4 *)RenderState_Create();
                RenderState_SetLighting(voice, 0);
                RenderState_SetCulling(voice, 1);
                RenderState_SetDepthCompare(voice, 3);
                ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0x9C), voice);
                if (voice != 0) {
                    voice->release();
                }
            }
        } else {
            if (RenderState_GetDepthCompare(handle) == 3) {
                voice = (VoiceObj3789D4 *)RenderState_Create();
                RenderState_SetLighting(voice, 0);
                RenderState_SetCulling(voice, 1);
                ModelNode_SetRenderState(M2C_FIELD(arg0, void **, 0x9C), voice);
                if (voice != 0) {
                    voice->release();
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
void PlayScene_SetPropScale(void *, void *, f32);
/* In Home Run mode, draws the ball bigger the farther it goes. */
void PlayScene_ScaleHomeRunBall(void *arg0) {
    f32 t;
    if (Match_IsHomeRunMode()) {
        if (PlayCamera_GetHomeRunModeView(Ballpark_GetStadium(Stadium_Get()) + 0x40) == 0) {
            t = (150.0f + M2C_FIELD(gMatch, f32 *, 0xA4)) / 150.0f;
        } else {
            t = (150.0f + M2C_FIELD(gMatch, f32 *, 0xA4)) / 150.0f;
            if (t >= 1.3f) {
                t = 1.3f;
            }
        }
        PlayScene_SetPropScale(arg0, M2C_FIELD(arg0, void **, 0x9C), 0.626958f * t);
    }
}
#pragma cplusplus on
struct VObj378BD8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int);
};
extern "C" void FieldBat_SetVisible(void *, s32);
extern "C" void FieldBat_IsVisible(void *);
extern "C" u32 Node_IsVisible(void *);
extern "C" void PlayScene_ShowBrokenBat(u8 *arg0);
extern "C" void PlayScene_HideBrokenBat(u8 *arg0);
extern "C" void PlayScene_PutBallInCoachHand(u8 *arg0, u8 arg1);
extern "C" s32 Match_IsPracticeMode(void);
extern u8 *gAtBat;
extern u8 *lbl_1_bss_2311C;
struct Self378BD8 {
    u8 pad00[0x98];
    VObj378BD8 *obj98[11];
    VObj378BD8 *objC4[2];
    VObj378BD8 *objCC;
    VObj378BD8 *objD0[4];
    VObj378BD8 *objE0[4];
    VObj378BD8 *objF0[9];
    void *obj114[3];
};
#define SHOW_378BD8(o, v) if (o) { (o)->vf10(v); }
static inline s32 isPaused378BD8(void) {
    s32 r = 0;
    u8 *p = (u8 *)gField;
    if ((p[0x10] == 0 && p[0] == 5 && p[1] != 0) || (s8)p[9] != 0) {
        r = 1;
    }
    return r;
}
/* Decides what is seen on the field, by the view of the camera and the game mode. */
extern "C" void PlayScene_UpdateVisibility(u8 *arg0) {
    Self378BD8 *self = (Self378BD8 *)arg0;
    u8 n = ((u8 *)gField)[0x3208];

    if ((u8)(n + 0xFF) <= 8 && self->objF0[n - 1] && !self->objF0[n - 1]->vf38()) {
        SHOW_378BD8(self->obj98[4], 0);
    }
    if (((u8 *)gField)[0x5C] == 4 &&
        M2C_FIELD(gMatch, u8 **, 0x19EFC)[0x803] == M2C_FIELD(gMatch, u8 **, 0x19EF8)[0x803]) {
        if (self->obj114[0]) {
            FieldBat_SetVisible(self->obj114[0], 0);
        }
        if (self->obj114[1]) {
            FieldBat_SetVisible(self->obj114[1], 0);
        }
        PlayScene_HideBrokenBat(arg0);
    }
    if (((u8 *)gField)[0x1C8] == 1) {
        for (s32 i = 0; i < 9; i++) {
            SHOW_378BD8(self->objF0[i], 0);
        }
        for (s32 i = 0; i < 4; i++) {
            SHOW_378BD8(self->objD0[i], 0);
        }
        for (s32 i = 0; i < 4; i++) {
            SHOW_378BD8(self->objE0[i], 0);
        }
        SHOW_378BD8(self->objCC, 0);
        for (s32 i = 0; i < 2; i++) {
            SHOW_378BD8(self->objC4[i], 0);
        }
        for (s32 i = 0; i < 11; i++) {
            SHOW_378BD8(self->obj98[i], 0);
        }
    }
    if (Match_IsHomeRunMode()) {
        s32 kind = PlayCamera_GetHomeRunModeView(Ballpark_GetStadium(Stadium_Get()) + 0x40);
        FieldBat_SetVisible(self->obj114[1], 0);
        if (kind == 1) {
            for (s32 i = 2; i < 11; i++) {
                SHOW_378BD8(self->obj98[i], 0);
            }
            for (s32 i = 1; i < 9; i++) {
                SHOW_378BD8(self->objF0[i], 0);
            }
            for (s32 i = 0; i < 4; i++) {
                SHOW_378BD8(self->objD0[i], 0);
            }
            for (s32 i = 0; i < 4; i++) {
                SHOW_378BD8(self->objE0[i], 0);
            }
            SHOW_378BD8(self->objCC, 0);
            for (s32 i = 0; i < 2; i++) {
                SHOW_378BD8(self->objC4[i], 0);
            }
            FieldBat_SetVisible(self->obj114[0], 0);
        } else {
            for (s32 i = 2; i < 11; i++) {
                SHOW_378BD8(self->obj98[i], 0);
            }
            for (s32 i = 1; i < 9; i++) {
                SHOW_378BD8(self->objF0[i], 0);
            }
            for (s32 i = 1; i < 4; i++) {
                self->objD0[i]->vf10(0);
            }
            for (s32 i = 0; i < 4; i++) {
                SHOW_378BD8(self->objE0[i], 0);
            }
            SHOW_378BD8(self->objCC, 0);
            for (s32 i = 0; i < 2; i++) {
                SHOW_378BD8(self->objC4[i], 0);
            }
            if (kind == 5) {
                self->objD0[0]->vf10(0);
                FieldBat_SetVisible(self->obj114[0], 0);
            } else {
                self->objD0[0]->vf10(1);
                if (self->obj114[0]) {
                    FieldBat_SetVisible(self->obj114[0], 1);
                }
                PlayScene_ShowBrokenBat(arg0);
                SHOW_378BD8(self->objE0[0], 1);
                SHOW_378BD8(self->objF0[1], 1);
            }
        }
    }
    if (Match_IsPracticeMode()) {
        if (*(u16 *)(gGameState + 0x138) == 3) {
            for (s32 i = 0; i < 11; i++) {
                SHOW_378BD8(self->obj98[i], 0);
            }
            for (s32 i = 0; i < 4; i++) {
                SHOW_378BD8(self->objE0[i], 0);
            }
            SHOW_378BD8(self->objCC, 0);
            for (s32 i = 0; i < 2; i++) {
                SHOW_378BD8(self->objC4[i], 0);
            }
            FieldBat_SetVisible(self->obj114[0], 0);
            FieldBat_SetVisible(self->obj114[1], 0);
        } else if (*(u16 *)(lbl_1_bss_2311C + 0x138) == 2) {
            SHOW_378BD8(self->objCC, 1);
            if (self->obj114[1]) {
                FieldBat_SetVisible(self->obj114[1], 1);
            }
            PlayScene_HideBrokenBat(arg0);
        }
    }
    if (gAtBat[0x37C3E] == 1) {
        PlayScene_ShowBrokenBat(arg0);
    }
    if (isPaused378BD8() || ((u8 *)gField)[0x5C] == 10 || ((u8 *)gField)[0x5C] == 5) {
        if (self->obj114[0]) {
            FieldBat_IsVisible(self->obj114[0]);
            FieldBat_SetVisible(self->obj114[0], 0);
        }
        PlayScene_HideBrokenBat(arg0);
        if (self->obj114[1] && ((s8 *)gField)[9] == 0) {
            FieldBat_IsVisible(self->obj114[1]);
            FieldBat_SetVisible(self->obj114[1], 0);
        }
        if (self->obj98[4]) {
            Node_IsVisible(self->obj98[4]);
            self->obj98[4]->vf10(0);
        }
        if (((u8 *)gField)[0x26] == 7) {
            PlayScene_PutBallInCoachHand(arg0, 0);
            SHOW_378BD8(self->obj98[1], 0);
            SHOW_378BD8(self->obj98[0], 0);
            if (self->objC4[0] && self->objC4[0]->vf38()) {
                SHOW_378BD8(self->obj98[4], 1);
            } else {
                SHOW_378BD8(self->obj98[4], 0);
            }
        }
    }
    for (s32 i = 0; i < 9; i++) {
        if (self->objF0[i] && self->objF0[i]->vf38() && ((u8 *)gField + i * 0x150)[0x338] != 0 &&
            ((u8 *)gField + i * 0x150)[0x2BE] != 0) {
            if (self->objF0[i]) {
                self->objF0[i]->vf50(1);
            }
        } else {
            if (self->objF0[i]) {
                self->objF0[i]->vf50(0);
            }
        }
    }
    if (((u8 *)gField)[0x5C] == 4) {
        for (s32 i = 1; i < 4; i++) {
            SHOW_378BD8(self->objD0[i], 0);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (self->objD0[i] && 100.0f == M2C_FIELD((u8 *)gField + i * 0xAC, f32 *, 0x223C) && ((u8 *)gField + i * 0xAC)[0x2230] == 6 && ((u8 *)gField + i * 0xAC)[0x2231] == 1) {
            self->objD0[i]->vf10(0);
        }
    }
    if (self->objCC && 100.0f == M2C_FIELD(gField, f32 *, 0x24EC) && ((u8 *)gField)[0x24E0] == 6 &&
        ((u8 *)gField)[0x24E1] == 1) {
        self->objCC->vf10(0);
    }
    for (s32 i = 0; i < 2; i++) {
        if (self->objC4[i] && 100.0f == M2C_FIELD((u8 *)gField + i * 0xAC, f32 *, 0x2598) && ((u8 *)gField + i * 0xAC)[0x258C] == 6 && ((u8 *)gField + i * 0xAC)[0x258D] == 1) {
            self->objC4[i]->vf10(0);
        }
    }
}
#pragma cplusplus reset


extern u8 *lbl_1_bss_2311C;
extern void PlayScene_UpdateUmpireMotion(void *, u8);
extern void PlayScene_UpdateFielderMotion(void *, u8);
extern void PlayScene_UpdateRunnerMotion(void *, u8);
extern void PlayScene_UpdateCoachMotion(void *, u8);
extern u8 Practice_GetLastRunnerStep(void);
#pragma cplusplus on
/* Moves on the animations of everybody on the field. */
extern "C" void PlayScene_UpdateMotions(u8 *arg0) {
    extern void PlayScene_UpdateOnDeckMotion(void *);
    extern s32 Match_IsPracticeMode(void);
    s32 i;
    VObj3858A4 *obj;
    for (i = 0; i < 4; i++) {
        PlayScene_UpdateUmpireMotion(arg0, i);
    }
    for (i = 0; i < 9; i++) {
        PlayScene_UpdateFielderMotion(arg0, i);
    }
    for (i = 0; i < 4; i++) {
        PlayScene_UpdateRunnerMotion(arg0, i);
    }
    PlayScene_UpdateOnDeckMotion(arg0);
    for (i = 0; i < 2; i++) {
        PlayScene_UpdateCoachMotion(arg0, i);
    }
    if (Match_IsPracticeMode() != 0 && *(u16 *)(lbl_1_bss_2311C + 0x138) == 3) {
        if (Practice_GetLastRunnerStep() > 1) {
            obj = *(VObj3858A4 **)(arg0 + 0x134);
            if (obj != NULL) {
                obj->vf10(1);
            }
        } else {
            obj = *(VObj3858A4 **)(arg0 + 0x134);
            if (obj != NULL) {
                obj->vf10(0);
            }
        }
    }
}
#pragma cplusplus reset
/* Makes the models of the field: ball and shadow, players, umpires, coaches, bats, marks and the panels of the
   play. */
void PlayScene_CreateModels(Obj3797F0 *arg0) {
    void *data = MatchLoad_GetCrew(MatchLoad_Get());
    void *state, *state4, *state5;
    s32 index;
    s32 i, count, numObjects;
    f32 color[4] __attribute__((aligned(16)));

    if (arg0->mode == 0) {
        arg0->unk150 = Effect_NewSet(arg0);
        if (Stadium_Get()) {
            Effect_SetParent(arg0->unk150, Ballpark_GetNode(Stadium_Get()));
        }
    }
    ((Setup3797F0)PlayScene_CreateProp)(arg0, 0, arg0->unk58, 12, 0x40003400, 0.0f, 0.25f, -18.44f, 1);
    if (Match_IsHomeRunMode()) {
        f32 size = 0.940437f;
        ((Obj98_3797F0 *)arg0->obj98[0])->x = size;
        ((Obj98_3797F0 *)arg0->obj98[0])->y = 0.0f;
        ((Obj98_3797F0 *)arg0->obj98[0])->z = size;
    } else {
        f32 size = 1.7241344f;
        ((Obj98_3797F0 *)arg0->obj98[0])->x = size;
        ((Obj98_3797F0 *)arg0->obj98[0])->y = 0.0f;
        ((Obj98_3797F0 *)arg0->obj98[0])->z = size;
    }
    Node3D_SetChanged(arg0->obj98[0], 1);
    state = RenderState_Create();
    RenderState_SetBlend(state, 1);
    RenderState_SetBlendMode(state, 0);
    RenderState_SetDepthCompare(state, 3);
    RenderState_SetLighting(state, 0);
    ModelNode_SetRenderState(arg0->obj98[0], state);
    Node_SetColor(arg0->obj98[0], Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(arg0->obj98[0], Model_GetRoundShadowOpacity());
    Node_SetDrawPass(arg0->obj98[0], 5);
    releaseState3797F0(state);
    ((Setup3797F0)PlayScene_CreateProp)(arg0, 1, Ballpark_GetNode(Stadium_Get()), 12, 0x400045E0, 0.0f, 0.25f, -18.44f, 1);
    if (Match_IsHomeRunMode()) {
        PlayScene_SetPropScale(arg0, arg0->obj98[1], 0.626958f);
    } else {
        PlayScene_SetPropScale(arg0, arg0->obj98[1], 1.0188066f);
    }
    if (*((u8 *)gField + 0x3208)) {
        setVisible3797F0(arg0->obj98[1], 0);
    }

    for (index = 0; index < 9; ++index) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        s32 isCatcher = 0;
        VObj37C *obj;
        if (index == 1) {
            isCatcher = 1;
        }
        obj = Memory_New(0x1C30);
        if (obj) {
            obj = FielderModel_Create(obj);
        }
        arg0->objF0[index] = obj;
        FielderModel_Init(arg0->objF0[index], arg0->unk5C);
        Model_SetPosition(arg0->objF0[index], Math_SetVec4(pos, 0.0f, 0.25f, -18.44f));
        Model_SetRotation(arg0->objF0[index], Math_SetVec4(rot, 0.0f, 0.0f, 0.0f));
        Model_SetScale(arg0->objF0[index], Math_SetVec4(scale, 1.1999999f, 1.1999999f, 1.1999999f));
        FieldModel_StartMotion(arg0->objF0[index], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0->objF0[index]), 0);
        fn_1_167454(arg0->objF0[index], 1);
        ModelDetail_AddModel(arg0->root, arg0->objF0[index]);
    }

    for (index = 0; index < 4; ++index) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        s32 isBatter = 0;
        VObj37C *obj;
        if (index == 0) {
            isBatter = 1;
        }
        obj = Memory_New(0x1C30);
        if (obj) {
            obj = FieldUmpireModel_Create(obj);
        }
        arg0->objE0[index] = obj;
        FieldUmpireModel_Init(arg0->objE0[index], arg0->unk5C);
        Model_SetPosition(arg0->objE0[index], Math_SetVec4(pos, 0.0f, 0.25f, -18.44f));
        Model_SetRotation(arg0->objE0[index], Math_SetVec4(rot, 0.0f, 0.0f, 0.0f));
        Model_SetScale(arg0->objE0[index], Math_SetVec4(scale, 1.1999999f, 1.1999999f, 1.1999999f));
        FieldModel_StartMotion(arg0->objE0[index], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0->objE0[index]), 0);
        fn_1_167454(arg0->objE0[index], 1);
        Model_SetFace(arg0->objE0[index], 0xF6);
        Model_SetUniform(arg0->objE0[index], Look_GetSpecialUniform(0, 0));
        ModelDetail_AddModel(arg0->root, arg0->objE0[index]);
    }
    Model_SetRoleAndGear(arg0->objE0[0], 6);
    Look_DressForMatch(arg0->objE0[0], MatchCrew_GetHomeUmpire(data), 0);
    Look_DressForMatch(arg0->objE0[1], MatchCrew_GetFirstUmpire(data), 0);
    Look_DressForMatch(arg0->objE0[2], MatchCrew_GetSecondUmpire(data), 0);
    Look_DressForMatch(arg0->objE0[3], MatchCrew_GetThirdUmpire(data), 0);

    count = 4;
    if (arg0->mode == 1) {
        count = 1;
    }

    for (i = 0; i < count; i++) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        VObj37C *obj = Memory_New(0x1C30);
        if (obj) {
            obj = RunnerModel_Create(obj);
        }
        arg0->objD0[i] = obj;
        RunnerModel_Init(arg0->objD0[i], arg0->unk5C);
        Model_SetPosition(arg0->objD0[i], Math_SetVec4(pos, 0.0f, 0.25f, -18.44f));
        Model_SetRotation(arg0->objD0[i], Math_SetVec4(rot, 0.0f, 0.0f, 0.0f));
        Model_SetScale(arg0->objD0[i], Math_SetVec4(scale, 1.1999999f, 1.1999999f, 1.1999999f));
        FieldModel_StartMotion(arg0->objD0[i], 0x171, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0->objD0[i]), 0);
        setVisible3797F0(arg0->objD0[i], 0);
        fn_1_167454(arg0->objD0[i], 1);
        ModelDetail_AddModel(arg0->root, arg0->objD0[i]);
    }

    if (arg0->mode == 0) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        VObj37C *obj = Memory_New(0x1C30);
        if (obj) {
            obj = RunnerModel_Create(obj);
        }
        arg0->objCC = obj;
        RunnerModel_Init(arg0->objCC, arg0->unk5C);
        Model_SetPosition(arg0->objCC, Math_SetVec4(pos, 0.0f, 0.25f, -18.44f));
        Model_SetRotation(arg0->objCC, Math_SetVec4(rot, 0.0f, 0.0f, 0.0f));
        Model_SetScale(arg0->objCC, Math_SetVec4(scale, 1.1999999f, 1.1999999f, 1.1999999f));
        FieldModel_StartMotion(arg0->objCC, 0x2E7, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0->objCC), 0);
        fn_1_167454(arg0->objCC, 1);
        ModelDetail_AddModel(arg0->root, arg0->objCC);
    }

    for (i = 0; i < 2; i++) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        VObj37C *obj = Memory_New(0x1C30);
        if (obj) {
            obj = FieldCoachModel_Create(obj);
        }
        arg0->objC4[i] = obj;
        FieldCoachModel_Init(arg0->objC4[i], arg0->unk5C);
        Model_SetPosition(arg0->objC4[i], Math_SetVec4(pos, 0.0f, 0.25f, -18.44f));
        Model_SetRotation(arg0->objC4[i], Math_SetVec4(rot, 0.0f, 0.0f, 0.0f));
        Model_SetScale(arg0->objC4[i], Math_SetVec4(scale, 1.1999999f, 1.1999999f, 1.1999999f));
        FieldModel_StartMotion(arg0->objC4[i], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(arg0->objC4[i]), 0);
        fn_1_167454(arg0->objC4[i], 1);
        ModelDetail_AddModel(arg0->root, arg0->objC4[i]);
    }
    Look_DressForMatch(arg0->objC4[0], MatchCrew_GetFirstCoach(data), M2C_FIELD(gMatch, s32 *, 0x19EF0));
    Look_DressForMatch(arg0->objC4[1], MatchCrew_GetThirdCoach(data), M2C_FIELD(gMatch, s32 *, 0x19EF0));
    ModelDetail_SetOn(arg0->root, 1);

    if (arg0->mode == 0) {
        for (i = 0; i < 2; i++) {
            ((Setup3797F0)PlayScene_CreateProp)(arg0, i + 2, arg0->unk54, 12, 0x4000E400, 0.0f, 0.25f, -18.44f, 0);
            PlayScene_SetPropScale(arg0, arg0->obj98[i + 2], 1.206894f);
        }
    }
    ((Setup3797F0)PlayScene_CreateProp)(arg0, 4, arg0->unk54, 12, 0x400045E0, 0.0f, 0.25f, -18.44f, 0);
    PlayScene_SetPropScale(arg0, arg0->obj98[4], 1.0579915f);
    state4 = RenderState_Create();
    RenderState_SetLighting(state4, 0);
    RenderState_SetCulling(state4, 1);
    ModelNode_SetRenderState(arg0->obj98[1], state4);
    ModelNode_SetRenderState(arg0->obj98[4], state4);
    releaseState3797F0(state4);
    if (arg0->mode == 0) {
        ((Setup3797F0)PlayScene_CreateProp)(arg0, 10, arg0->unk54, 12, 0x4000CE80, 0.0f, 0.0f, -18.44f, 1);
        Node_SetAlpha(arg0->obj98[10], 0.5f);
        ((Setup3797F0)PlayScene_CreateProp)(arg0, 5, arg0->unk54, 12, 0x4000C200, 0.0f, 0.0f, -18.44f, 1);
        PlayScene_SetPropScale(arg0, arg0->obj98[5], 2.5f);
        state5 = RenderState_Create();
        RenderState_SetDepthTest(state5, 1);
        RenderState_SetDepthWrite(state5, 0);
        RenderState_SetLighting(state5, 0);
        RenderState_SetBlend(state5, 1);
        ModelNode_SetRenderState(arg0->obj98[5], state5);
        ModelNode_SetRenderState(arg0->obj98[10], state5);
        releaseState3797F0(state5);
    }

    numObjects = 3;
    if (arg0->mode == 1) {
        numObjects = 1;
    }
    for (i = 0; i < numObjects; i++) {
        void *obj = Memory_New(0x140);
        if (obj) {
            obj = FieldBat_Create(obj);
        }
        arg0->obj114[i] = obj;
        FieldBat_Init(arg0->obj114[i], arg0->unk54);
        switch (i) {
        case 0:
            if (gAtBat[0x37C3E] == 1) {
                FieldBat_SetShape(arg0->obj114[i], 1);
            } else if (gAtBat[0x37C3E] == 2) {
                FieldBat_SetShape(arg0->obj114[i], 3);
            } else {
                FieldBat_SetShape(arg0->obj114[i], 0);
            }
            break;
        case 1:
            FieldBat_SetShape(arg0->obj114[i], 0);
            break;
        case 2:
            FieldBat_SetShape(arg0->obj114[i], 2);
            break;
        }
    }
    if (arg0->obj114[0]) {
        FieldBat_SetType(arg0->obj114[0], Look_GetFieldBatModel(M2C_FIELD(gMatch, void **, 0x19F10)));
    }
    if (arg0->obj114[1]) {
        FieldBat_SetType(arg0->obj114[1], Look_GetFieldBatModel(M2C_FIELD(gMatch, void **, 0x19F28)));
        FieldBat_SetVisible(arg0->obj114[1], 0);
    }
    if (arg0->obj114[2]) {
        FieldBat_SetType(arg0->obj114[2], Look_GetFieldBatModel(M2C_FIELD(gMatch, void **, 0x19F10)));
        FieldBat_SetVisible(arg0->obj114[2], 0);
    }

    arg0->obj128 = CallText_Create(arg0, arg0->unk40);
    CallText_SetPos(arg0->obj128, 256.0f, 256.0f);
    CallText_Show(arg0->obj128, 0);
    if (Match_IsPracticeMode()) {
        arg0->obj134 = PracticeHelp_New(arg0->unk40);
    }
    arg0->obj138 = OutsPanel_New(arg0->unk40);
    OutsPanel_SetVisible(arg0->obj138, 0);
    arg0->obj13C = HitSign_New(arg0, arg0->unk40);
    arg0->obj140 = RunnerMarkers_New(arg0, arg0->unk40);
    arg0->obj144 = WindPanel_New(arg0->unk40, arg0);
    WindPanel_SetWind(arg0->obj144, M2C_FIELD(gMatch, u8 *, 0x12), M2C_FIELD(gMatch, u8 *, 0x14));
    Pane_SetPosXY(arg0->obj144, 419.0f, 367.0f);
    setVisible3797F0(arg0->obj144, 0);

    if ((s32)gGameState[0xD] != 8) {
        if ((Match_IsPracticeMode() && *(u16 *)(gGameState + 0x138) == 4) ||
            (Match_IsPracticeMode() && *(u16 *)(gGameState + 0x138) == 5) ||
            !Match_IsPracticeMode()) {
            arg0->obj120 = PitchName_New(arg0->unk40, 1);
            PitchName_Refresh(arg0->obj120);
            PitchName_SetPos(arg0->obj120, 256.0f, 400.0f);
            arg0->obj124 = PitchSpeed_New(arg0->unk40);
            Hud_DrawPitchSpeed(arg0->obj124);
            PitchSpeed_SetPos(arg0->obj124, 256.0f, 420.0f);
        }
        arg0->obj130 = EdgeMarks_New(arg0, arg0->unk40);
        if (arg0->mode == 0) {
            arg0->obj154 = ScorePanel_New(arg0->unk40);
        }
    }
    if (Match_IsExhibitionMode() && !Input_GetControllerType(0)) {
        arg0->obj148 = RemoteRunSign_New(arg0, arg0->unk40);
    }
    if (arg0->mode == 0) {
        arg0->obj12C = DistancePanel_New(arg0->unk40);
    }
    arg0->ready = 1;
}

/* Tells whether the models of the scene are made. */
int PlayScene_IsReady(u8 *arg0) {
    return *(int *)(arg0 + 0x80);
}
extern void Model_SetCatcherGear(void *, s32);
extern s32 Look_GetGloveModel(s32);
extern void Model_SetGloveColor(void *, s32);
extern void Model_SetSide(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern u8 Practice_GetUniformClash(void);
extern void Team_HasOwnUniform(s32 value);
extern void *fn_1_B9BD0(void *);
extern void Anim_SetMirrored(void *obj, int flag);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec37A530;
/* Dresses the model of a fielder as the player who is at that position. */
void PlayScene_DressFielder(void *arg0, u8 arg1) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Vec37A530 a;
    Vec37A530 b;

    if (self->ready != 0 && M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x2B0) != 0) {
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        if (Practice_GetUniformClash() != 0) {
            if (Practice_GetUniformClash() == 1) {
                Team_HasOwnUniform(M2C_FIELD(gMatch, s32 *, 0x19EF0));
            } else {
                Practice_GetUniformClash();
            }
        }
        if (self->objF0[arg1] != 0) {
            if (arg1 == 1) {
                Model_SetRoleAndGear(self->objF0[arg1], 3);
                Model_SetCatcherGear(self->objF0[arg1], 0);
            }
            Look_DressForMatch(self->objF0[arg1], (void *)M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x2B4), M2C_FIELD(gMatch, s32 *, 0x19EF4));
            Model_SetGloveColor(self->objF0[arg1], Look_GetGloveModel(M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x2B4)));
            if ((M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2F4) & 0x20) == 0) {
                Model_SetSide(self->objF0[arg1], 0);
                Anim_SetMirrored(fn_1_B9BD0(self->objF0[arg1]), 0);
            } else {
                Model_SetSide(self->objF0[arg1], 1);
                Anim_SetMirrored(fn_1_B9BD0(self->objF0[arg1]), 1);
            }
            if (arg1 == 0) {
                Model_SetAccessory1(self->objF0[arg1], 0);
                Model_SetAccessory2(self->objF0[arg1], 0);
            }
            if (M2C_FIELD((u8 *)gField + arg1 * 0x150, u8 *, 0x339) == 1) {
                Model_SetScale(self->objF0[arg1], Math_SetVec4(&a, 1.1999999f, 1.1328f, 1.1999999f));
            } else if (M2C_FIELD((u8 *)gField + arg1 * 0x150, u8 *, 0x339) == 2) {
                Model_SetScale(self->objF0[arg1], Math_SetVec4(&b, 1.1999999f, 1.2599999f, 1.1999999f));
            }
        }
    }
}


/* Dresses the nine fielders. */
void PlayScene_DressFielders(void *arg0) {
    u32 i;
    for (i = 0; i < 9; i++) {
        PlayScene_DressFielder(arg0, i);
    }
}
extern void RunnerModel_SetSide(void *obj, s32 flag);
extern u8 **lbl_1_bss_12068;
typedef struct { u8 id; u8 pad01[0x17]; } Entry37A77C;
typedef struct { u8 pad00000[0x19F38]; Entry37A77C entry[4]; } Team37A77C;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec37A77C;
/* Dresses the model of a runner as the player who is running. */
void PlayScene_DressRunner(void *arg0, u8 arg1) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    u8 *id;
    Vec37A77C a;
    Vec37A77C b;

    if (self->ready != 0 && M2C_FIELD((u8 *)gField + arg1 * 0xAC, s32 *, 0x22BC) != 0 && self->objD0[arg1] != 0) {
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        if (Practice_GetUniformClash() != 0) {
            if (Practice_GetUniformClash() == 1) {
                Team_HasOwnUniform(M2C_FIELD(gMatch, s32 *, 0x19EF0));
            } else {
                Practice_GetUniformClash();
            }
        }
        Look_DressForMatch(self->objD0[arg1], (void *)M2C_FIELD((u8 *)gField + arg1 * 0xAC, s32 *, 0x22C0), M2C_FIELD(gMatch, s32 *, 0x19EF0));
        id = &((Team37A77C *)gMatch)->entry[arg1].id;
        if (M2C_FIELD(*lbl_1_bss_12068 + *id * 0x2C, u8 *, 0xFD) == 0) {
            RunnerModel_SetSide(self->objD0[arg1], 0);
        } else {
            RunnerModel_SetSide(self->objD0[arg1], 1);
        }
        if (M2C_FIELD((u8 *)gField + arg1 * 0xAC, u8 *, 0x228D) == 1) {
            Model_SetScale(self->objD0[arg1], Math_SetVec4(&a, 1.1999999f, 1.1328f, 1.1999999f));
        } else if (M2C_FIELD((u8 *)gField + arg1 * 0xAC, u8 *, 0x228D) == 2) {
            Model_SetScale(self->objD0[arg1], Math_SetVec4(&b, 1.1999999f, 1.2599999f, 1.1999999f));
        }
    }
}


extern void PlayScene_DressFielder(void *, u8);
extern void PlayScene_DressRunner(void *, u8);
/* Dresses the batter and the runners who are on base. */
void PlayScene_DressRunners(void *arg0) {
    u8 i;
    if (*((u8 *)gMatch + 0x19F38) != 0xFF) {
        PlayScene_DressRunner(arg0, 0);
    }
    for (i = 1; i < 4; i++) {
        if (*((u8 *)gMatch + i * 0x18 + 0x19F38) != 0xFF) {
            PlayScene_DressRunner(arg0, i);
        }
    }
}

/* Dresses one more runner in the baserunning practice, the same player as the first. */
void Play_DressPracticeRunner(u8 arg0) {
    if (Play_GetScene() != 0) {
        u8 *p = (u8 *)gMatch + 0x20000 - 0x60C8;
        u8 *q;
        p[arg0 * 0x18] = p[0];
        q = (u8 *)gMatch + 0x20000;
        if ((q + arg0 * 0x18)[-0x60C8] != 0xFF) {
            PlayScene_DressRunner(Play_GetScene(), arg0);
        }
    }
}

extern u8 Practice_GetUniformClash(void);
extern void Team_HasOwnUniform(s32 value);
extern void Look_DressForMatch(void *obj, void *data, s32 arg);
extern u8 Player_GetBattingSide(void *data);
extern void RunnerModel_SetSide(void *obj, s32 flag);
extern void *fn_1_B9BD0(void *obj);
extern void Anim_SetMirrored(void *obj, int flag);
/* Dresses the batter who waits on deck. */
void PlayScene_DressOnDeckBatter(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0 && M2C_FIELD(arg0, void **, 0xCC) != 0) {
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        Match_IsPracticeMode();
        if (Practice_GetUniformClash() != 0) {
            if (Practice_GetUniformClash() == 1) {
                Team_HasOwnUniform(M2C_FIELD(gMatch, s32 *, 0x19EF0));
            } else {
                Practice_GetUniformClash();
            }
        }
        Look_DressForMatch(M2C_FIELD(arg0, void **, 0xCC), M2C_FIELD(gMatch, void **, 0x19F28), M2C_FIELD(gMatch, s32 *, 0x19EF0));
        if (Player_GetBattingSide(M2C_FIELD(gMatch, void **, 0x19F28)) == 0) {
            RunnerModel_SetSide(M2C_FIELD(arg0, void **, 0xCC), 0);
            Anim_SetMirrored(fn_1_B9BD0(M2C_FIELD(arg0, void **, 0xCC)), 0);
        } else {
            RunnerModel_SetSide(M2C_FIELD(arg0, void **, 0xCC), 1);
            Anim_SetMirrored(fn_1_B9BD0(M2C_FIELD(arg0, void **, 0xCC)), 1);
        }
    }
}

#pragma dont_inline on
/* Puts an object of the scene over a point of the field. */
void PlayScene_SetGroundPos(void *arg0, void *arg1, f32 a, f32 b) {
    f32 *p = (f32 *)arg1;
    p[0x40 / 4] = 10.26739f * a;
    p[0x48 / 4] = 10.26739f * b;
    Node3D_SetChanged(arg1, 1);
}
/* Puts an object of the scene at a point of the field and a height. */
void PlayScene_SetFieldPos(void *arg0, void *arg1, f32 a, f32 b, f32 c) {
    PlayScene_SetGroundPos(arg0, arg1, a, b);
    ((f32 *)arg1)[0x44 / 4] = 10.26739f * (0.1f + c);
    Node3D_SetChanged(arg1, 1);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Makes one of the plain objects of the scene, such as the ball, its shadow or a mark. */
void PlayScene_CreateProp(void *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init();
    }
    *(void **)((char *)arg0 + arg1 * 4 + 0x98) = p;
    Screen_AttachNode(p, arg2);
    SceneObject_SetShape(p, arg3, arg4);
    Node_SetDrawPass(p, 5);
}
#pragma use_lmw_stmw reset
/* Changes the size of an object of the scene. */
void PlayScene_SetPropScale(void *arg0, void *arg1, f32 a) {
    f32 *p = (f32 *)arg1;
    p[0x68 / 4] = a;
    p[0x64 / 4] = a;
    p[0x60 / 4] = a;
    Node3D_SetChanged(arg1, 1);
}
extern void Math_WrapRadians(void *arg0, f32 *arg1);
/* Puts the ball where it is, spinning, and its shadow under it. */
void PlayScene_UpdateBall(u8 *arg0) {
    u8 *p;
    f32 angle;
    f32 v;

    if (M2C_FIELD(arg0, void **, 0x9C) == 0) {
        angle = 0.0f;
    } else {
        PlayScene_SetFieldPos(arg0, M2C_FIELD(arg0, void **, 0x9C), M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214), M2C_FIELD(gField, f32 *, 0x3218));
        p = (u8 *)gField;
        angle = 3.1415927f * (f32)(u16)(360 - M2C_FIELD(p, u16 *, 0x2FB4)) / 180.0f;
        v = M2C_FIELD(p, f32 *, 0x2FD8);
        if (v > 6.2831855f) {
            v = 6.2831855f;
        }
        if (v < -6.2831855f) {
            v = -6.2831855f;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), f32 *, 0x50) += v;
        Math_WrapRadians(arg0, (f32 *)(M2C_FIELD(arg0, u8 **, 0x9C) + 0x50));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), f32 *, 0x54) = angle;
        Math_WrapRadians(arg0, (f32 *)(M2C_FIELD(arg0, u8 **, 0x9C) + 0x54));
        Node3D_SetChanged(M2C_FIELD(arg0, void **, 0x9C), 1);
        if (M2C_FIELD(arg0, void **, 0x98) != 0) {
            PlayScene_SetFieldPos(arg0, M2C_FIELD(arg0, void **, 0x98), M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214), 0.0f);
        }
    }
}


#pragma cplusplus on
struct VObj37AD { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* Shows the ball. */
extern "C" void PlayScene_ShowBall(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + 0x9C);
        if (obj != 0) {
            obj->vf10(1);
            return;
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the ball. */
extern "C" void PlayScene_HideBall(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + 0x9C);
        if (obj != 0) {
            obj->vf10(0);
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Shows the shadow of the ball. */
extern "C" void PlayScene_ShowBallShadow(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + 0x98);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf10(1);
            }
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the shadow of the ball. */
extern "C" void PlayScene_HideBallShadow(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + 0x98);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf10(0);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObj37AE54 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void PlayScene_TurnFielder(void *, u8);
/* Puts the models of the nine fielders where the play says they are. */
extern "C" void PlayScene_PlaceFielders(u8 *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    f32 z0;
    f32 k;
    u8 *p = arg0;
    s32 off;
    s32 i;
    k = 10.26739f;
    z0 = 0.02f;
    i = 0;
    off = 0;
    for (; i < 9; i++, p += 4, off += 0x150) {
        if (*(s32 *)(p + 0xF0) != 0) {
            u8 *e = (u8 *)gField + off;
            f32 z = z0 + *(f32 *)(e + 0x2D0);
            Model_SetPosition(*(void **)(p + 0xF0), Math_SetVec4(v, k * *(f32 *)(e + 0x2C8), k * z, k * *(f32 *)(e + 0x2CC)));
            PlayScene_TurnFielder(arg0, (u8)i);
            if (*((u8 *)gField + off + 0x2BE) == 0) {
                (*(VObj37AE54 **)(p + 0xF0))->vf10(0);
            }
        }
    }
}

extern "C" void PlayScene_TurnFielderHead(void *, u8);
#pragma dont_inline on
/* Turns the bodies and heads of the nine fielders. */
extern "C" void PlayScene_TurnFielders(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 9; i++, p += 4) {
        if (*(s32 *)(p + 0xF0) != 0) {
            PlayScene_TurnFielderHead(arg0, (u8)i);
            PlayScene_TurnFielder(arg0, (u8)i);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
struct VObj37C254 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Sprite37C38C {
    virtual ~Sprite37C38C(); virtual void vf0C(); virtual void vf10(int);
    u8 pad4[0x3C];
    f32 pos[4];
    f32 scale[4];
};
struct Holder37C38C { u8 pad[0x54]; s32 unk54; u8 pad58[0x40]; Sprite37C38C *obj98[4]; };
extern "C" u32 Node_IsVisible(void *);
struct VHolder37C254 { u8 pad[0xAC]; VObj37C254 *a; u8 pad2[0x10]; VObj37C254 *b; };

struct VObjSlot { virtual void vf08(); virtual void vf0C(); virtual int vf10(int); };
#pragma dont_inline on
/* Shows a fielder or an umpire. */
extern "C" void PlayScene_ShowFielder(u8 *arg0, u8 arg1)
{
    VObjSlot *p;
    if (*(s32 *)(arg0 + 0x80) != 0 && arg1 <= 12) {
        if (arg1 < 9) {
            p = ((VObjSlot **)(arg0 + 0xF0))[arg1];
            if (p != 0) {
                p->vf10(1);
            }
        } else {
            p = ((VObjSlot **)(arg0 + 0xE0))[arg1 - 9];
            if (p != 0) {
                p->vf10(1);
            }
        }
    }
}


/* Hides a fielder or an umpire. */
extern "C" void PlayScene_HideFielder(u8 *arg0, u8 arg1)
{
    VObjSlot *p;
    if (*(s32 *)(arg0 + 0x80) != 0 && arg1 <= 12) {
        if (arg1 < 9) {
            p = ((VObjSlot **)(arg0 + 0xF0))[arg1];
            if (p != 0) {
                p->vf10(0);
            }
        } else {
            p = ((VObjSlot **)(arg0 + 0xE0))[arg1 - 9];
            if (p != 0) {
                p->vf10(0);
            }
        }
    }
}
#pragma cplusplus on
extern "C" s32 Fielder_GetMotion(s32);
extern "C" s32 Pitcher_IsDucking(s32);
extern "C" s16 Math_WrapWholeDegrees(s16);
extern "C" void Model_SetRotation(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec37B0C8;
/* Turns the body of a fielder or an umpire to the way he faces. */
extern "C" void PlayScene_TurnFielder(void *arg0, u8 arg1) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Vec37B0C8 a;
    Vec37B0C8 b;
    s16 dir;
    f32 deg;

    if (arg1 <= 12 && self->ready != 0) {
        if (arg1 < 9) {
            Fielder_GetMotion(arg1);
        }
        if (Pitcher_IsDucking(arg1) != 0) {
            dir = 0;
        } else {
            dir = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2E2));
        }
        deg = (u16)((u16)dir % 360);
        if (arg1 < 9) {
            if (self->objF0[arg1] != 0) {
                Model_SetRotation(self->objF0[arg1], Math_SetVec4(&a, 0.0f, 3.1415927f * deg / 180.0f, 0.0f));
            }
        } else {
            if (self->objE0[arg1 - 9] != 0) {
                Model_SetRotation(self->objE0[arg1 - 9], Math_SetVec4(&b, 0.0f, 3.1415927f * deg / 180.0f, 0.0f));
            }
        }
    }
}
#pragma cplusplus reset



/* Puts the models of the four umpires where the play says they are. */
extern "C" void PlayScene_PlaceUmpires(u8 *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    f32 z0;
    f32 k;
    u8 *p = arg0;
    s32 off;
    s32 i;
    k = 10.26739f;
    z0 = 0.02f;
    i = 0;
    off = 0;
    for (; i < 4; i++, off += 0x150, p += 4) {
        s32 n = i + 9;
        if (*(s32 *)(p + 0xE0) != 0) {
            u8 *e = (u8 *)gField + n * 0x150;
            f32 z = z0 + *(f32 *)(e + 0x2D0);
            Model_SetPosition(*(void **)(p + 0xE0), Math_SetVec4(v, k * *(f32 *)(e + 0x2C8), k * z, k * *(f32 *)(e + 0x2CC)));
            PlayScene_TurnFielder(arg0, (u8)(i + 9));
            if (*((u8 *)gField + off + 0xE8E) == 0) {
                (*(VObj37AE54 **)(p + 0xE0))->vf10(0);
            }
        }
    }
}

#pragma cplusplus on
/* Puts the models of the batter and the runners where the play says they are. */
extern "C" void PlayScene_PlaceRunners(u8 *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    u8 *p = arg0;
    s32 off;
    s32 i;
    i = 0;
    off = 0;
    for (; i < 4; i++, p += 4) {
        if (*(s32 *)(p + 0xD0) != 0) {
            f32 *e = (f32 *)((u8 *)gField + off);
            f32 k = 10.26739f;
            f32 z = 0.02f + e[0x223C / 4];
            Model_SetPosition(*(void **)(p + 0xD0), Math_SetVec4(v, k * e[0x2234 / 4], k * z, k * e[0x2238 / 4]));
        }
        PlayScene_TurnRunner(arg0, i);
        off += 0xAC;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Model_SetRotation(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec37B454;
/* Turns the body of a runner, the on-deck batter or a coach to the way he faces. */
extern "C" void PlayScene_TurnRunner(void *arg0, u8 arg1) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Vec37B454 a;
    Vec37B454 b;
    Vec37B454 c;
    f32 deg;
    u16 dir;

    if (arg1 <= 6 && self->ready != 0) {
        dir = M2C_FIELD((u8 *)gField + arg1 * 0xAC, u16 *, 0x224E);
        dir %= 360;
        deg = dir;
        if (arg1 < 4) {
            if (self->objD0[arg1] != 0) {
                Model_SetRotation(self->objD0[arg1], Math_SetVec4(&a, 0.0f, 3.1415927f * deg / 180.0f, 0.0f));
            }
        } else if (arg1 == 4) {
            if (self->objCC != 0) {
                Model_SetRotation(self->objCC, Math_SetVec4(&b, 0.0f, 3.1415927f * deg / 180.0f, 0.0f));
            }
        } else {
            if (self->objC4[arg1 - 5] != 0) {
                Model_SetRotation(self->objC4[arg1 - 5], Math_SetVec4(&c, 0.0f, 3.1415927f * deg / 180.0f, 0.0f));
            }
        }
    }
}
#pragma cplusplus reset


/* Puts the model of the on-deck batter in his place. */
extern "C" void PlayScene_PlaceOnDeckBatter(u8 *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    if (*(s32 *)(arg0 + 0xCC) != 0) {
        u8 *e = (u8 *)gField;
        f32 k = 10.26739f;
        f32 z = 0.02f + *(f32 *)(e + 0x24EC);
        Model_SetPosition(*(void **)(arg0 + 0xCC), Math_SetVec4(v, k * *(f32 *)(e + 0x24E4), k * z, k * *(f32 *)(e + 0x24E8)));
        PlayScene_TurnRunner(arg0, 4);
    }
}

/* Puts the bat in the batter's hand, or where he let it go. */
extern "C" void PlayScene_PlaceBat(u8 *arg0) {
    extern void *fn_1_16CB4C(void *);
    extern void FieldBat_SetTransform(void *, void *);
    extern void fn_1_2BDF98(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern f32 Angle_Wrap(f32);
    if (*(void **)(arg0 + 0x114) != 0) {
        if (Bat_IsLetGo() == 0) {
            Blk30_33BAD8 a;
            Blk30_33BAD8 b;
            fn_1_2BDF98(&a);
            if (*(void **)(arg0 + 0xD0) != 0) {
                Model_GetBoneTransform(&b, *(void **)(arg0 + 0xD0), 0x12);
                Math_CopyMatrix_33BAD8(&a, &b);
                FieldBat_SetTransform(*(void **)(arg0 + 0x114), &a);
            }
        } else {
            f32 r;
            PlayScene_SetFieldPos(arg0, fn_1_16CB4C(*(void **)(arg0 + 0x114)),
                        M2C_FIELD(gField, f32 *, 0x3014),
                        M2C_FIELD(gField, f32 *, 0x3018),
                        M2C_FIELD(gField, f32 *, 0x301C));
            r = Angle_Wrap(3.1415927f * M2C_FIELD(gField, f32 *, 0x302C) / 180.0f);
            *(f32 *)((u8 *)fn_1_16CB4C(*(void **)(arg0 + 0x114)) + 0x54) = r;
            Node3D_SetChanged(fn_1_16CB4C(*(void **)(arg0 + 0x114)), 1);
        }
    }
}

extern "C" void FieldBat_SetVisible(void *, s32);
/* Shows the broken piece of the bat if the bat broke, and hides it if not. */
extern "C" void PlayScene_ShowBrokenBat(u8 *arg0) {
    extern u8 *gAtBat;
    void *p = *(void **)(arg0 + 0x11C);
    if (p != 0 && *(s32 *)(arg0 + 0xBC) != 0) {
        if (*(gAtBat + 0x37C3E) != 1) {
            FieldBat_SetVisible(p, 0);
            (*(VObjSlot **)(arg0 + 0xBC))->vf10(0);
        } else {
            FieldBat_SetVisible(p, 1);
            (*(VObjSlot **)(arg0 + 0xBC))->vf10(1);
        }
    }
}

/* Hides the broken piece of the bat. */
extern "C" void PlayScene_HideBrokenBat(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x11C);
    if (p != 0 && *(s32 *)(arg0 + 0xBC) != 0) {
        FieldBat_SetVisible(p, 0);
        (*(VObjSlot **)(arg0 + 0xBC))->vf10(0);
    }
}
#pragma cplusplus on
extern "C" void *fn_1_16CB4C(void *);
extern "C" f32 Angle_Wrap(f32);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void PlayScene_SetFieldPos(void *arg0, void *arg1, f32 a, f32 b, f32 c);
/* Puts the broken piece of the bat where it is flying. */
extern "C" void PlayScene_PlaceBrokenBat(u8 *arg0) {
    void *obj = *(void **)(arg0 + 0x11C);
    u8 *p;
    f32 r;

    if (obj != 0 && *(void **)(arg0 + 0xBC) != 0) {
        p = (u8 *)gField;
        PlayScene_SetFieldPos(arg0, fn_1_16CB4C(obj), M2C_FIELD(p, f32 *, 0x3030), M2C_FIELD(p, f32 *, 0x3034), M2C_FIELD(p, f32 *, 0x3038));
        r = Angle_Wrap(3.1415927f * M2C_FIELD(gField, f32 *, 0x304C) / 180.0f);
        *(f32 *)((u8 *)fn_1_16CB4C(*(void **)(arg0 + 0x11C)) + 0x58) = r;
        r = Angle_Wrap(3.1415927f * M2C_FIELD(gField, f32 *, 0x3050) / 180.0f);
        *(f32 *)((u8 *)fn_1_16CB4C(*(void **)(arg0 + 0x11C)) + 0x54) = r;
        Node3D_SetChanged(fn_1_16CB4C(*(void **)(arg0 + 0x11C)), 1);
        p = (u8 *)gField;
        PlayScene_SetFieldPos(arg0, *(void **)(arg0 + 0xBC), M2C_FIELD(p, f32 *, 0x3030), M2C_FIELD(p, f32 *, 0x3034), M2C_FIELD(p, f32 *, 0x3038));
        *(f32 *)(*(u8 **)(arg0 + 0xBC) + 0x44) = 0.0f;
        *(f32 *)(*(u8 **)(arg0 + 0xBC) + 0x58) = Angle_Wrap(3.1415927f * M2C_FIELD(gField, f32 *, 0x304C) / 180.0f);
        *(f32 *)(*(u8 **)(arg0 + 0xBC) + 0x54) = Angle_Wrap(3.1415927f * M2C_FIELD(gField, f32 *, 0x3050) / 180.0f);
        Node3D_SetChanged(*(void **)(arg0 + 0xBC), 1);
    }
}
#pragma cplusplus reset


/* Puts the models of the two base coaches in their places. */
extern "C" void PlayScene_PlaceCoaches(u8 *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    f32 z0;
    f32 k;
    u8 *p = arg0;
    s32 i = 0;
    k = 10.26739f;
    z0 = 0.02f;
    for (; i < 2; i++, p += 4) {
        s32 n = i + 5;
        if (*(s32 *)(p + 0xC4) != 0) {
            f32 *e = (f32 *)((u8 *)gField + n * 0xAC);
            f32 z = z0 + e[0x223C / 4];
            Model_SetPosition(*(void **)(p + 0xC4), Math_SetVec4(v, k * e[0x2234 / 4], k * z, k * e[0x2238 / 4]));
            PlayScene_TurnRunner(arg0, i + 5);
        }
    }
}

/* Shows a runner, the on-deck batter or a coach. */
extern "C" void PlayScene_ShowRunner(u8 *arg0, u8 arg1) {
    if (*(s32 *)(arg0 + 0x80) == 0) {
        return;
    }
    if (arg1 < 4) {
        VObj37AD *obj = ((VObj37AD **)(arg0 + 0xD0))[arg1];
        if (obj != 0) {
            obj->vf10(1);
        }
    } else if (arg1 == 4) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + 0xCC);
        if (obj != 0) {
            obj->vf10(1);
        }
    } else if (arg1 < 7) {
        VObj37AD *obj = ((VObj37AD **)(arg0 + 0xC4))[arg1 - 5];
        if (obj != 0) {
            obj->vf10(1);
        }
    }
}


/* Hides a runner, the on-deck batter or a coach. */
extern "C" void PlayScene_HideRunner(u8 *arg0, u8 arg1) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        if (arg1 < 4) {
            VObj37AD *obj = ((VObj37AD **)(arg0 + 0xD0))[arg1];
            if (obj != 0) {
                obj->vf10(0);
            }
        } else if (arg1 == 4) {
            VObj37AD *obj = *(VObj37AD **)(arg0 + 0xCC);
            if (obj != 0) {
                obj->vf10(0);
            }
        } else if (arg1 < 7) {
            VObj37AD *obj = ((VObj37AD **)(arg0 + 0xC4))[arg1 - 5];
            if (obj != 0) {
                obj->vf10(0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Model_GetBonePosition(void *, void *, s32);
extern "C" f32 *Math_GetVectorItem(void *v, s32 i);
extern "C" void Node3D_SetChanged(void *, s32);
struct VObj37BC20 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38();
    u8 pad04[0x3C];
    f32 x, y, z;
};
struct Self37BC20 {
    u8 pad00[0x80];
    s32 ready;
    u8 pad84[0x14];
    VObj37BC20 *obj98[11];
    u8 padC4[0x2C];
    VObj37BC20 *objF0[9];
};
/* Puts the mark over the head of the fielder the player controls. */
extern "C" void PlayScene_PlaceCursor(void *arg0, s32 arg1, s32 arg2) {
    Self37BC20 *self = (Self37BC20 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));

    s32 r;
    if (self->ready == 0) {
        r = 0;
    } else {
    if (self->obj98[arg2 + 2] != 0) {
        self->obj98[arg2 + 2]->vf10(1);
        if (self->objF0[arg1 - 1] != 0 && arg1 - 1 >= 0) {
            Math_ClearVec4(pos);
            Model_GetBonePosition(tmp, self->objF0[arg1 - 1], 0x11);
            Math_CopyVec4_F118(pos, tmp);
            self->obj98[arg2 + 2]->x = *Math_GetVectorItem(pos, 0);
            self->obj98[arg2 + 2]->y = 10.26739f * (2.8f + M2C_FIELD((u8 *)gField + (arg1 - 1) * 0x150, f32 *, 0x2D0));
            self->obj98[arg2 + 2]->z = *Math_GetVectorItem(pos, 2);
            Node3D_SetChanged(self->obj98[arg2 + 2], 1);
            if (self->objF0[arg1 - 1]->vf38() == 0) {
                self->obj98[arg2 + 2]->vf10(0);
            }
        }
    }
    }
}
#pragma cplusplus reset


/* Gives one of the numbers of a vector. */
extern "C" f32 *Math_GetVectorItem(void *v, s32 i) {
    return &((f32 *)v)[i];
}

/* Shows the mark over a fielder. */
extern "C" void PlayScene_ShowCursor(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObjSlot *obj = *(VObjSlot **)(arg0 + (arg1 + 2) * 4 + 0x98);
        if (obj != 0) {
            obj->vf10(1);
        }
    }
}


/* Hides the mark over a fielder. */
extern "C" void PlayScene_HideCursor(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        VObj37AD *obj = *(VObj37AD **)(arg0 + (arg1 + 2) * 4 + 0x98);
        if (obj != 0) {
            obj->vf10(0);
            return;
        }
    }
}


#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
/* Puts the mark over a fielder at a given turn. */
extern "C" void PlayScene_SetCursorTurn(u8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        u8 **slot = (u8 **)(arg0 + 0x98) + (arg2 + 2);
        u8 deg = arg1 % 180;
        if (*slot != 0) {
            *(f32 *)(*slot + 0x54) = 3.1415927f * deg / 180.0f;
            if (*(f32 *)(*slot + 0x54) > 3.1415927f) {
                *(f32 *)(*slot + 0x54) -= 6.2831855f;
            }
            Node3D_SetChanged(*slot, 1);
        }
    }
}

/* Turns the mark over a fielder a little each frame. */
extern "C" void PlayScene_SpinCursor(u8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        u8 **slot = (u8 **)(arg0 + 0x98) + (arg2 + 2);
        u8 deg = arg1 % 180;
        if (*slot != 0) {
            *(f32 *)(*slot + 0x54) += 3.1415927f * deg / 180.0f;
            if (*(f32 *)(*slot + 0x54) > 3.1415927f) {
                *(f32 *)(*slot + 0x54) = -3.1415927f;
            }
            Node3D_SetChanged(*slot, 1);
        }
    }
}

#pragma cplusplus reset

/* Changes the shape of the mark over a fielder. */
extern "C" void PlayScene_SetCursorShape(u8 *arg0, u8 arg1, s32 arg2) {
    if (*(s32 *)(arg0 + 0x80) != 0) {
        if (arg1 > 3) {
            arg1 = 0;
        }
        s32 idx = arg2 + 2;
        if (*(void **)(arg0 + idx * 4 + 0x98) != 0) {
            PlayScene_ReplaceProp(arg0, (u8)idx, 0xC, gCursorShapes[arg1]);
            if (*(void **)(arg0 + idx * 4 + 0x98) != 0) {
                PlayScene_SetPropScale(arg0, *(void **)(arg0 + idx * 4 + 0x98), 1.206894f);
            }
        }
    }
}
#pragma cplusplus on
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Math_AddToCenteredAngle(s16 *, s32);
extern "C" void PlayScene_SetFieldPos(void *arg0, void *arg1, f32 a, f32 b, f32 c);
struct VObj37C080 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad04[0x50]; f32 rot; };
struct Self37C080 { u8 pad00[0xAC]; VObj37C080 *objAC; u8 padB0[0x10]; VObj37C080 *objC0; };
/* Shows, turning on the ground, where the ball is going to land. */
extern "C" void PlayScene_ShowLandingMark(void *arg0) {
    Self37C080 *self = (Self37C080 *)arg0;
    f32 v;
    s16 dir;

    if (self->objAC != 0) {
        if (((u8 *)gMatch)[0x6C6] != 0) {
            self->objAC->vf10(1);
            self->objC0->vf10(1);
        } else {
            self->objAC->vf10(0);
            self->objC0->vf10(0);
            return;
        }
        PlayScene_SetFieldPos(self, self->objAC, M2C_FIELD(gMatch, f32 *, 0x36C), M2C_FIELD(gMatch, f32 *, 0x370), 0.0f);
        PlayScene_SetFieldPos(self, self->objC0, M2C_FIELD(gMatch, f32 *, 0x36C), M2C_FIELD(gMatch, f32 *, 0x370), 0.0f);
        if (0.0f == M2C_FIELD(gField, f32 *, 0x3218)) {
            v = 0.1f;
        } else {
            v = M2C_FIELD(gField, f32 *, 0x3218) / 20.0f;
        }
        if (v > 2.0f) {
            v = 2.0f;
        }
        if (v < 0.1f) {
            v = 0.1f;
        }
        Node3D_SetUniformScale(self->objC0, v);
        dir = 180.0f * self->objAC->rot / 3.1415927f;
        Math_AddToCenteredAngle(&dir, 6);
        self->objAC->rot = 3.1415927f * dir / 180.0f;
        Node3D_SetChanged(self->objAC, 1);
        Node3D_SetChanged(self->objC0, 1);
    }
}
#pragma cplusplus reset


#pragma dont_inline on
/* Hides the mark of the landing point. */
extern "C" void PlayScene_HideLandingMark(void *arg0)
{
    VObj37C254 *o = ((VHolder37C254 *)arg0)->a;
    if (o != 0) {
        o->vf10(0);
        ((VHolder37C254 *)arg0)->b->vf10(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Shows the landing mark while a ball is in the air, for a player who asked for it. */
void Play_UpdateLandingMark(void)
{
    u8 *p = (u8 *)gMatch;
    if (p[0x6C6] == 0) {
        Play_HideLandingMark();
    } else if ((gGameState + (((p[2] ^ p[3]) ^ 1)))[0x2B8] == 0) {
        Play_HideLandingMark();
    } else if (*((u8 *)gField + 0x31FE) != 0 || (*(s32 *)(p + 0x344) != 0 && (*(u32 *)(p + 0x344) & 0x40) == 0)) {
        Play_HideLandingMark();
    } else {
        Play_ShowLandingMark();
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

extern void PlayScene_ShowLandingMark(void *);
extern u8 *gGameState;
void Play_HideLandingMark(void);
void Play_ShowLandingMark(void);
/* Shows the landing mark, if there is a scene. */
void Play_ShowLandingMark(void)
{
    if (Play_GetScene() != 0) {
        PlayScene_ShowLandingMark(Play_GetScene());
    }
}

/* Hides the landing mark, if there is a scene. */
void Play_HideLandingMark(void)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideLandingMark(Play_GetScene());
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Changes the model of one of the plain objects, keeping its place and size. */
extern "C" void PlayScene_ReplaceProp(void *arg0, u8 arg1, s32 arg2, u32 arg3) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 scale[4] __attribute__((aligned(16)));
    Sprite37C38C **slot;
    Sprite37C38C *obj;
    u32 visible;

    Math_ClearVec4(pos);
    Math_ClearVec4(scale);
    slot = &((Holder37C38C *)arg0)->obj98[arg1];
    obj = *slot;
    Math_CopyVec4_F118(pos, obj->pos);
    Math_CopyVec4_F118(scale, obj->scale);
    visible = Node_IsVisible(obj);
    if (obj != 0) {
        delete obj;
    }
    obj = (Sprite37C38C *)Memory_New(0x110);
    if (obj != 0) {
        obj = (Sprite37C38C *)ModelNode_Init();
    }
    *slot = obj;
    Screen_AttachNode(obj, ((Holder37C38C *)arg0)->unk54);
    SceneObject_SetShape(obj, arg2, arg3);
    Node_SetDrawPass(obj, 5);
    Math_CopyVec4_F118(obj->pos, pos);
    Math_CopyVec4_F118(obj->scale, scale);
    Node3D_SetChanged(obj, 1);
    if (visible != 1) {
        obj->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
/* Puts the camera of the play where the shot asks and points it. */
void PlayScene_PlaceCamera(u8 *arg0) {
    u8 *cam = M2C_FIELD(arg0, u8 **, 0x4C);

    Camera_SetChanged(cam, 1);
    Camera_SetFov(cam, 3.1415927f * (2.0f * M2C_FIELD(arg0, f32 *, 0x8C) / 180.0f));
    switch (((u8 *)gField)[0x5C]) {
    case 6:
        M2C_FIELD(cam, f32 *, 0x40) = 10.26739f * M2C_FIELD(gField, f32 *, 0x74);
        M2C_FIELD(cam, f32 *, 0x48) = 10.26739f * M2C_FIELD(gField, f32 *, 0x78);
        M2C_FIELD(cam, f32 *, 0x44) = 10.26739f * M2C_FIELD(gField, f32 *, 0x7C);
        M2C_FIELD(cam, f32 *, 0x60) = 10.26739f * M2C_FIELD(gField, f32 *, 0x80);
        M2C_FIELD(cam, f32 *, 0x68) = 10.26739f * M2C_FIELD(gField, f32 *, 0x84);
        M2C_FIELD(cam, f32 *, 0x64) = 0.0f;
        break;
    default:
        M2C_FIELD(cam, f32 *, 0x40) = 10.26739f * M2C_FIELD(gField, f32 *, 0x74);
        M2C_FIELD(cam, f32 *, 0x48) = 10.26739f * M2C_FIELD(gField, f32 *, 0x78);
        M2C_FIELD(cam, f32 *, 0x44) = 10.26739f * M2C_FIELD(gField, f32 *, 0x7C);
        M2C_FIELD(cam, f32 *, 0x60) = 10.26739f * M2C_FIELD(gField, f32 *, 0x80);
        M2C_FIELD(cam, f32 *, 0x68) = 10.26739f * M2C_FIELD(gField, f32 *, 0x84);
        M2C_FIELD(cam, f32 *, 0x64) = 10.26739f * M2C_FIELD(gField, f32 *, 0x88);
        break;
    }
}
#pragma opt_optimizecontrolflow reset


/* Sets how wide the camera of the play sees. */
void Camera_SetPlayZoom(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x4C);
    f32 v = 0.42656f * *(f32 *)((u8 *)gField + 0x6C);
    *(f32 *)(arg0 + 0x8C) = v;
    if (v < 0.0f) {
        *(f32 *)(arg0 + 0x8C) = 0.042656f;
    }
    Camera_SetFov(p, 3.1415927f * (2.0f * *(f32 *)(arg0 + 0x8C) / 180.0f));
    CameraDirector_UseCamera(Stadium_Get(), p);
}

/* Puts the lights of the field for the kind of day of the ballpark. */
void PlayScene_SetLights(void *arg0) {
    typedef struct { s32 id; f32 v[14]; } Entry37C698;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Entry37C698 *base;
    Entry37C698 *ent;
    f32 *e;
    void *p;
    base = (Entry37C698 *)FileData_GetAddress(0xbff, 0x40000020);
    if (Stadium_Get() != 0) {
        ent = &base[Ballpark_GetLightSet(Stadium_Get())];
        e = ent->v;
    } else {
        e = base->v;
    }
    if (M2C_FIELD(arg0, void **, 0x68) == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x68) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, s32 *, 0x48));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x68), Math_SetFourFloats(a, e[0], e[1], e[2], 1.0f));
    if (M2C_FIELD(arg0, void **, 0x6c) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x6c) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, s32 *, 0x48));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x6c), Math_SetFourFloats(b, e[3], e[4], e[5], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x6c) + 0x40, e[6], e[7], e[8], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x6c) + 0x40);
    if (M2C_FIELD(arg0, void **, 0x70) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x70) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, s32 *, 0x48));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x70), Math_SetFourFloats(c, e[9], e[10], e[11], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x70) + 0x40, e[12], e[13], e[14], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x70) + 0x40);
}
extern u32 FieldModel_GetMotion(void *, s32, s32);
extern void *fn_1_B9BD0(void *);
extern f32 Anim_GetFrame(void *, s32, s32);
extern s32 Anim_IsAtEnd(void *, s32, s32);
extern void PlayScene_AdvanceFielderLegs(u8 *arg0, u8 arg1, void *arg2);
extern void PlayScene_TurnFielders(u8 *arg0);
extern s32 Motion_IsNeverMirrored(s32);
extern void Model_SetSide(void *, s32);
extern void Anim_UpdateBlend(void *, s32);
extern u8 gMotionTable[];
typedef struct { void (*fn)(void); s32 unk4[4]; } Motion37C868;
#pragma use_lmw_stmw on
/* Moves on the animation of a fielder. */
void PlayScene_UpdateFielderMotion(void *arg0, u8 arg1) {
    s32 motion;
    s32 next;
    f32 frame;

    if (((Obj3797F0 *)arg0)->objF0[arg1] != 0) {
        motion = FieldModel_GetMotion(((Obj3797F0 *)arg0)->objF0[arg1], 0, 2);
        next = FieldModel_GetMotion(((Obj3797F0 *)arg0)->objF0[arg1], 0, 1);
        frame = Anim_GetFrame(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 0, 2);
        M2C_FIELD(gField, s32 *, 0x324C) = motion;
        M2C_FIELD(gField, f32 *, 0x3250) = frame;
        M2C_FIELD(gField, u8 *, 0x3258) = Anim_IsAtEnd(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 0, 2);
        M2C_FIELD(gField, u32 *, 0x3254) = arg1;
        ((Motion37C868 *)gMotionTable)[motion].fn();
        if (next >= 0x179 && next <= 0x17E) {
            PlayScene_AdvanceFielderLegs((u8 *)arg0, arg1, (void *)next);
        }
        PlayScene_TurnFielders((u8 *)arg0);
        if (Motion_IsNeverMirrored(motion) != 0) {
            Model_SetSide(((Obj3797F0 *)arg0)->objF0[arg1], 0);
            Anim_SetMirrored(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 0);
        } else {
            if ((M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2F4) & 0x20) == 0) {
                Model_SetSide(((Obj3797F0 *)arg0)->objF0[arg1], 0);
                Anim_SetMirrored(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 0);
            } else {
                Model_SetSide(((Obj3797F0 *)arg0)->objF0[arg1], 1);
                Anim_SetMirrored(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 1);
            }
        }
        Anim_UpdateBlend(fn_1_B9BD0(((Obj3797F0 *)arg0)->objF0[arg1]), 0);
    }
}
#pragma use_lmw_stmw reset
extern void Anim_SetFrame(void *, f32, s32, s32);
extern void Anim_Advance(f32, void *, s32, s32, s32);
extern void FieldModel_StartMotion(void *, int, int, int);
extern void fn_1_382C08(void *arg0, s32 arg1);
#define PLAYER_37C9EC ((Pm37C9EC *)gField)[arg1 + 9].b
typedef struct { u8 b[0x150]; } Pm37C9EC;
static inline u8 level37C9EC(s32 i) {
    u8 n = M2C_FIELD((u8 *)gField + i * 0x150, u8 *, 0x333);
    if (n > 5) {
        n = 5;
    }
    return n;
}
/* Moves on the animation of an umpire. */
void PlayScene_UpdateUmpireMotion(void *arg0, u8 arg1) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    s32 motion;
    s32 busy;
    f32 speed;
    u8 level;

    if (self->objE0[arg1] != 0) {
        motion = FieldModel_GetMotion(self->objE0[arg1], 0, 2);
        Anim_GetFrame(fn_1_B9BD0(self->objE0[arg1]), 0, 2);
        busy = Anim_IsAtEnd(fn_1_B9BD0(self->objE0[arg1]), 0, 2);
        switch (motion) {
        case 0x13:
            break;
        case 0x2D3:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            } else {
                FieldModel_StartMotion(self->objE0[arg1], 0x13, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            }
            break;
        case 0x2CE:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            } else {
                FieldModel_StartMotion(self->objE0[arg1], 0x2CF, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            }
            break;
        case 0x2CF:
        case 0x2D0:
        case 0x2D1:
        case 0x2D2:
        case 0x2D8:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x2D9:
        case 0x2DD:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x2CC:
        case 0x2CD:
        case 0x2D4:
        case 0x2D5:
        case 0x2D6:
        case 0x2D7:
            if (busy == 0) {
                Anim_Advance(2.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x175:
            speed = 0.7f;
            speed *= 0.9f;
            if (busy != 0) {
                PLAYER_37C9EC[0x33B] = 5;
                PLAYER_37C9EC[0x33A] = 1;
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            } else {
                PLAYER_37C9EC[0x33A] = 0;
                Anim_Advance(speed, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x177:
            level = level37C9EC(arg1 + 9);
            speed = lbl_1_data_127690[level];
            speed *= 0.8f;
            if (busy != 0) {
                PLAYER_37C9EC[0x33B] = 5;
                PLAYER_37C9EC[0x33A] = 1;
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            } else {
                PLAYER_37C9EC[0x33A] = 0;
                Anim_Advance(speed, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x2DA:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            } else {
                fn_1_382C08(arg0, arg1);
            }
            break;
        case 0x150:
            if (busy == 0) {
                Anim_Advance(0.8333333f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        case 0x14E:
        case 0x14F:
        case 0x15A:
        case 0x15B:
        case 0x15C:
            if (busy == 0) {
                Anim_Advance(0.8333333f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            } else {
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            }
            break;
        case 0x300 ... 0x307:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            } else {
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            }
            break;
        case 0x169 ... 0x16C:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        default:
            if (busy != 0) {
                Anim_SetFrame(fn_1_B9BD0(self->objE0[arg1]), 0.0f, 0, 2);
            } else {
                Anim_Advance(1.5f, fn_1_B9BD0(self->objE0[arg1]), 0, 0, 2);
            }
            break;
        }
        Anim_UpdateBlend(fn_1_B9BD0(self->objE0[arg1]), 0);
    }
}
extern u8 **lbl_1_bss_12068;
extern s32 lbl_1_bss_13554;
extern void FieldModel_AddMotion(void *, s32, s32, s32);
extern void fn_1_2BDF98(void *);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);
extern s32 Runner_IsInPlay(s32);
extern void PlayScene_SetRunnerMotion(void *arg0, s32 arg1, s32 arg2);
extern void PlayScene_SetFallEndMotion(void *arg0, s32 arg1);
extern void PlayScene_SetTakeoutSlideEndMotion(void *arg0, s32 arg1);
extern void PlayScene_SetRoundBaseLeanIn(void *arg0, s32 arg1);
extern void PlayScene_SetRoundBaseLoop(void *arg0, s32 arg1);
extern void PlayScene_SetRoundBaseLeanOut(void *arg0, s32 arg1);
extern void PlayScene_SetRunnerFastRunMotion(void *arg0, s32 arg1);
extern void PlayScene_SetRunnerStandMotion(void *arg0, s32 arg1);
extern f32 PlayScene_GetRunnerRunRate(void *arg0, s32 arg1, f32 farg0, f32 farg1);
extern void PlayScene_AdvanceRunnerArms(u8 *arg0, u8 arg1, void *arg2);
extern void PlayScene_AdvanceRunnerLegs(u8 *arg0, u8 arg1, void *arg2);
typedef struct { u8 b[0xAC]; } Runner37CF1C;
typedef struct { u8 id; u8 pad01[0x17]; } Entry37CF1C;
typedef struct { u8 pad00000[0x19F38]; Entry37CF1C entry[4]; } Team37CF1C;
#define RUNNER ((Runner37CF1C *)gField)[arg1].b
#define COUNT M2C_FIELD(RUNNER, u16 *, 0x22B2)
#define PLAY(rate, layer) Anim_Advance(rate, fn_1_B9BD0(self->objD0[arg1]), 0, 0, layer)
#define STOP() Anim_SetFrame(fn_1_B9BD0(self->objD0[arg1]), 0.0f, 0, 2)
#define CHANGE(id) FieldModel_StartMotion(self->objD0[arg1], id, 0, 2)
#define CHANGE0(id) FieldModel_AddMotion(self->objD0[arg1], id, 0, 0)
static inline u8 *runner37CF1C(u32 i) {
    return (u8 *)gField + i * 0xAC;
}
static inline u8 level37CF1C(u32 i) {
    u8 n = M2C_FIELD(runner37CF1C(i), u8 *, 0x2284);
    if (n > 3) {
        n = 3;
    }
    return n;
}
static inline Entry37CF1C *entry37CF1C(u32 i) {
    return &((Team37CF1C *)gMatch)->entry[i];
}
/* Moves on the animation of the batter or a runner and goes to the next one when it ends. */
void PlayScene_UpdateRunnerMotion(void *arg0, u8 arg1) {
    s32 motion;
    s32 busy;
    s32 skip;
    f32 frame;
    f32 speed;
    s32 next;
    u8 level;
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Blk30_33BAD8 a;
    Blk30_33BAD8 b;
    Blk30_33BAD8 c;
    Blk30_33BAD8 d;
    Blk30_33BAD8 e;
    Blk30_33BAD8 f;

    if (self->objD0[arg1] != 0) {
        motion = FieldModel_GetMotion(self->objD0[arg1], 0, 2);
        skip = 0;
        frame = Anim_GetFrame(fn_1_B9BD0(self->objD0[arg1]), 0, 2);
        busy = Anim_IsAtEnd(fn_1_B9BD0(self->objD0[arg1]), 0, 2);
        switch (motion) {
        case 0x2A0:
        case 0x2A1:
            if (busy == 0) {
                PLAY(1.0f, 2);
            } else {
                PlayScene_SetRunnerMotion(Play_GetScene(), arg1, 0x170);
            }
            break;
        case 0x2A5:
        case 0x2A6:
            if (busy == 0) {
                PLAY(1.5f, 2);
            }
            break;
        case 0x29D:
        case 0x29E:
        case 0x29F:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x13:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x1:
            if (busy == 0) {
                PLAY(1.0f, 2);
                lbl_1_bss_13554 = 0;
            } else if (++lbl_1_bss_13554 > 30) {
                CHANGE(1);
                lbl_1_bss_13554 = 0;
            }
            break;
        case 0x2BC:
            if (busy == 0) {
                PLAY(1.5f, 2);
            } else {
                CHANGE(0x2BD);
            }
            break;
        case 0x2BD:
            if (busy == 0) {
                PLAY(1.0f, 2);
            } else {
                CHANGE(0x2BE);
            }
            break;
        case 0x304 ... 0x307:
            if (busy == 0) {
                PLAY(1.0f, 2);
            } else {
                STOP();
            }
            break;
        case 0x31B ... 0x321:
        case 0x324 ... 0x332:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            skip = 1;
            break;
        case 0x2A8:
        case 0x2A9:
        case 0x2AA:
        case 0x2AC:
        case 0x2B0:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x2B2:
        case 0x2B3:
        case 0x2B4:
        case 0x2B5:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x2AF:
            if (busy == 0) {
                if (frame < 35.0f) {
                    PLAY(0.5f, 2);
                } else {
                    PLAY(1.0f, 2);
                }
            } else {
                PlayScene_SetTakeoutSlideEndMotion(arg0, arg1);
            }
            break;
        case 0x2B1:
            if (busy == 0) {
                PLAY(1.0f, 2);
            } else if ((s8)RUNNER[0x225E] == 7 || (s8)RUNNER[0x225E] == 8 || Runner_IsInPlay(arg1) == 0) {
                CHANGE(0x2B4);
            } else {
                PlayScene_SetFallEndMotion(arg0, arg1);
            }
            break;
        case 0x2A7:
            if (busy == 0) {
                if (frame < 10.0f) {
                    PLAY(1.0f, 2);
                } else if (frame < 15.0f) {
                    PLAY(1.0f, 2);
                } else {
                    PLAY(1.0f, 2);
                }
            } else if ((s8)RUNNER[0x225E] == 7 || (s8)RUNNER[0x225E] == 8 || Runner_IsInPlay(arg1) == 0) {
                CHANGE(0x2AA);
            } else {
                CHANGE(0x2A8);
            }
            break;
        case 0x2AB:
            if (busy == 0) {
                if (frame < 10.0f) {
                    PLAY(1.0f, 2);
                } else if (frame < 15.0f) {
                    PLAY(1.0f, 2);
                } else {
                    PLAY(1.0f, 2);
                }
            } else {
                CHANGE(0x2AC);
            }
            break;
        case 0x2B6:
            if (busy == 0) {
                if (18.0f < frame && frame < 32.0f) {
                    PLAY(0.5f, 2);
                } else {
                    PLAY(1.0f, 2);
                }
            } else {
                CHANGE(0x2B7);
            }
            break;
        case 0x2AD:
            if (busy == 0) {
                if (16.0f < frame && frame < 34.0f) {
                    PLAY(0.5f, 2);
                } else {
                    PLAY(1.0f, 2);
                }
            } else {
                CHANGE(0x2AE);
            }
            break;
        case 0x2AE:
        case 0x2B7:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x319:
            level = level37CF1C(arg1);
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                PlayScene_SetRoundBaseLeanIn(arg0, arg1);
            } else {
                RUNNER[0x228E] = 0;
                PLAY(speed, 2);
            }
            break;
        case 0x2A2:
            level = level37CF1C(arg1);
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                PlayScene_SetRoundBaseLoop(arg0, arg1);
            } else {
                PLAY(speed, 2);
            }
            break;
        case 0x2A3:
            level = level37CF1C(arg1);
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                CHANGE(0x2A3);
            } else {
                RUNNER[0x228E] = 0;
                PLAY(speed, 2);
            }
            break;
        case 0x31A:
            level = level37CF1C(arg1);
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                PlayScene_SetRoundBaseLeanOut(arg0, arg1);
            } else {
                RUNNER[0x228E] = 0;
                PLAY(speed, 2);
            }
            break;
        case 0x2A4:
            level = level37CF1C(arg1);
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                PlayScene_SetRunnerFastRunMotion(arg0, arg1);
            } else {
                PLAY(speed, 2);
            }
            break;
        case 0x171:
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                STOP();
            } else {
                RUNNER[0x228E] = 0;
                speed = PlayScene_GetRunnerRunRate(arg0, arg1, 24.0f, 24.62f);
                if (0.0f == speed) {
                    PlayScene_SetRunnerMotion(arg0, arg1, 0x13);
                } else {
                    PLAY(speed, 2);
                }
            }
            break;
        case 0x170:
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                STOP();
            } else {
                RUNNER[0x228E] = 0;
                speed = PlayScene_GetRunnerRunRate(arg0, arg1, 30.0f, 25.85f);
                if (0.0f == speed) {
                    PlayScene_SetRunnerMotion(arg0, arg1, 0x13);
                } else {
                    PLAY(speed, 2);
                }
            }
            break;
        case 0x16F:
            level = runner37CF1C(arg1)[0x2284];
            if (level > 3) {
                level = 3;
            }
            speed = lbl_1_data_1276C0[level];
            speed *= 0.8f;
            if (busy != 0) {
                RUNNER[0x228F] = 5;
                RUNNER[0x228E] = 1;
                STOP();
            } else {
                RUNNER[0x228E] = 0;
                speed = PlayScene_GetRunnerRunRate(arg0, arg1, 45.0f, 25.688f);
                if (0.0f == speed) {
                    PlayScene_SetRunnerStandMotion(arg0, arg1);
                } else {
                    PLAY(speed, 2);
                }
            }
            break;
        case 0x2C2:
            PlayScene_AdvanceRunnerArms((u8 *)arg0, arg1, (void *)motion);
            break;
        case 0x2BF:
            if (busy != 0) {
                COUNT = 0;
                CHANGE0(0x2C0);
            } else {
                PLAY(1.0f, 0);
            }
            break;
        case 0x2C0:
            if (busy == 0) {
                PLAY(1.0f, 0);
            } else {
                COUNT++;
                if (COUNT < 5) {
                    CHANGE0(0x2C0);
                    return;
                }
                CHANGE0(0x2C1);
            }
            break;
        case 0x2C1:
            if (busy != 0) {
                CHANGE0(0x2C2);
            } else {
                PLAY(1.0f, 0);
            }
            break;
        case 0x2C3:
            if (busy == 0) {
                PLAY(1.0f, 0);
            } else {
                CHANGE0(0x2C2);
            }
            break;
        case 0x2C4:
            if (busy != 0) {
                COUNT = 0;
                CHANGE0(0x2C5);
            } else {
                PLAY(1.0f, 0);
            }
            break;
        case 0x2C5:
            if (busy == 0) {
                PLAY(1.0f, 0);
            } else {
                CHANGE0(0x2C6);
            }
            break;
        case 0x2C6:
            if (busy != 0) {
                CHANGE(0x16F);
            } else {
                PLAY(1.0f, 0);
            }
            break;
        case 0x2BA:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x149:
            if (Anim_IsAtEnd(fn_1_B9BD0(self->objD0[arg1]), 0, 2) == 0) {
                PLAY(0.0f, 2);
            }
            break;
        case 0x2B8:
        case 0x2B9:
            if (busy == 0) {
                PLAY(1.0f, 2);
            }
            break;
        case 0x14A:
        case 0x2FF:
            if (busy != 0) {
                STOP();
            } else {
                PLAY(1.0f, 2);
            }
            fn_1_2BDF98(&a);
            fn_1_2BDF98(&b);
            switch (M2C_FIELD(gMatch, u16 *, 0x8E)) {
            case 1:
                if (self->objD0[1] != 0) {
                    Model_GetBoneTransform(&c, self->objD0[1], 0x12);
                    Math_CopyMatrix_33BAD8(&a, &c);
                }
                break;
            case 2:
                if (self->objD0[2] != 0) {
                    Model_GetBoneTransform(&d, self->objD0[2], 0x12);
                    Math_CopyMatrix_33BAD8(&a, &d);
                }
                break;
            case 3:
                if (self->objD0[3] != 0) {
                    Model_GetBoneTransform(&e, self->objD0[3], 0x12);
                    Math_CopyMatrix_33BAD8(&a, &e);
                }
                break;
            default:
                if (self->objD0[0] != 0) {
                    Model_GetBoneTransform(&f, self->objD0[arg1], 0x12);
                    Math_CopyMatrix_33BAD8(&a, &f);
                }
                break;
            }
            break;
        case 0x2BB:
        case 0x2BE:
        default:
            if (busy != 0) {
                STOP();
            } else {
                PLAY(1.0f, 2);
            }
            break;
        }
        motion = FieldModel_GetMotion(self->objD0[arg1], 0, 2);
        if (skip == 0 && entry37CF1C(arg1)->id != 0xFF) {
            if (Motion_IsNeverMirrored(motion) != 0) {
                Anim_SetMirrored(fn_1_B9BD0(self->objD0[arg1]), 0);
            } else if (M2C_FIELD(*lbl_1_bss_12068 + entry37CF1C(arg1)->id * 0x2C, u8 *, 0xFD) == 0) {
                Anim_SetMirrored(fn_1_B9BD0(self->objD0[arg1]), 0);
            } else {
                Anim_SetMirrored(fn_1_B9BD0(self->objD0[arg1]), 1);
            }
        }
        next = FieldModel_GetMotion(self->objD0[arg1], 0, 1);
        if (next >= 0x179 && next <= 0x17E) {
            PlayScene_AdvanceRunnerLegs((u8 *)arg0, arg1, (void *)next);
        }
        Anim_UpdateBlend(fn_1_B9BD0(self->objD0[arg1]), 0);
    }
}
#undef RUNNER
#undef COUNT
#undef PLAY
#undef STOP
#undef CHANGE
#undef CHANGE0




/* Moves on the animation of the on-deck batter. */
void PlayScene_UpdateOnDeckMotion(void *arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern s32 Anim_IsAtEnd(void *, s32, s32);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    extern void Anim_Advance(f32, void *, s32, s32, s32);
    extern void Anim_UpdateBlend(void *, s32);
    void *obj = *(void **)((u8 *)arg0 + 0xcc);
    if (obj != NULL) {
        u32 r = FieldModel_GetMotion(obj, 0, 2);
        s32 flag = Anim_IsAtEnd(fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0, 2);
        switch (r) {
        case 0x170:
        case 0x171:
            if (flag != 0) {
                Anim_SetFrame(fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0.0f, 0, 2);
            } else {
                Anim_Advance(1.0f, fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0, 0, 2);
            }
            break;
        case 0x2e7:
            break;
        default:
            if (flag != 0) {
                Anim_SetFrame(fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0.0f, 0, 2);
            } else {
                Anim_Advance(1.0f, fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0, 0, 2);
            }
            break;
        }
        Anim_UpdateBlend(fn_1_B9BD0(*(void **)((u8 *)arg0 + 0xcc)), 0);
    }
}
extern void PlayScene_SetCoachStandMotion(void *arg0, s32 arg1);
typedef struct { u8 b[0xAC]; } Runner37E214;
static inline u8 level37E214(s32 i) {
    u8 n = M2C_FIELD((u8 *)gField + i * 0xAC, u8 *, 0x2284);
    if (n > 3) {
        n = 3;
    }
    return n;
}
/* Moves on the animation of a base coach. */
void PlayScene_UpdateCoachMotion(void *arg0, u8 arg1) {
    s32 motion;
    s32 busy;
    f32 speed;
    u8 level;
    Obj3797F0 *self = (Obj3797F0 *)arg0;

    if (self->objC4[arg1] != 0) {
        motion = FieldModel_GetMotion(self->objC4[arg1], 0, 2);
        busy = Anim_IsAtEnd(fn_1_B9BD0(self->objC4[arg1]), 0, 2);
        switch (motion) {
        case 0x13:
            break;
        case 0x2DE:
            if (busy == 0) {
                Anim_Advance(2.0f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        case 0x322:
        case 0x323:
            if (busy == 0) {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        case 0x2E4:
            if (busy != 0) {
                PlayScene_SetCoachStandMotion(arg0, arg1);
            } else {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        case 0x2E2:
        case 0x2E3:
            Anim_GetFrame(fn_1_B9BD0(self->objC4[arg1]), 0, 2);
            if (busy != 0) {
                FieldModel_StartMotion(self->objC4[arg1], 0x2E4, 0, 2);
            } else {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        case 0x2DF:
            if (busy != 0) {
                Anim_SetFrame(fn_1_B9BD0(self->objC4[arg1]), 0.0f, 0, 2);
                ((Runner37E214 *)gField)[arg1 + 5].b[0x228F] = 0;
            } else {
                Anim_Advance(1.0f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        case 0x16F:
            if (busy != 0) {
                Anim_SetFrame(fn_1_B9BD0(self->objC4[arg1]), 0.0f, 0, 2);
            } else {
                Anim_Advance(0.6f, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        default:
            level = level37E214(arg1 + 5);
            speed = lbl_1_data_1276D8[level];
            if (busy != 0) {
                Anim_SetFrame(fn_1_B9BD0(self->objC4[arg1]), 0.0f, 0, 2);
            } else {
                Anim_Advance(speed, fn_1_B9BD0(self->objC4[arg1]), 0, 0, 2);
            }
            break;
        }
        Anim_UpdateBlend(fn_1_B9BD0(self->objC4[arg1]), 0);
    }
}


/* Gives a fielder the catching motion that suits the ball. */
void PlayScene_SetCatchMotion(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) return;
    if ((u32)arg1 > 8) return;
    if (*(s32 *)((u8 *)arg0 + (u8)arg1 * 4 + 0xF0) == 0) return;
    Fielder_PlayCatchMotion(arg1, 0, 0);
}


/* Gives the running fielder a catching motion and notes that he is the one with the ball. */
void PlayScene_SetHolderCatchMotion(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 8) {
        if (*(s32 *)((u8 *)arg0 + (u8)arg1 * 4 + 0xF0) != 0) {
            Fielder_PlayCatchMotion(arg1, 0, 0);
            *(u8 *)((u8 *)arg0 + 0x3D) = arg1;
        }
    }
}

/* Makes a fielder reach for the ball without catching it yet. */
void PlayScene_SetGloveReachMotion(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) return;
    if ((u32)arg1 > 8) return;
    if (*(s32 *)((u8 *)arg0 + (u8)arg1 * 4 + 0xF0) == 0) return;
    Fielder_PlayCatchMotion(arg1, 1, 0);
}

#pragma dont_inline on
/* Starts a motion of a fielder. */
void PlayScene_SetFielderMotion(void *arg0, s32 arg1, s32 arg2) {
    PlayScene_SetFielderMotionAt(arg0, arg1, arg2, 0, 0);
}
#pragma dont_inline reset

const u32 gRunMotions[30] = {
    0x173, 0x174, 0x175, 0x176, 0x177, 0x178,
    0x1a5, 0x1a6, 0x1a7, 0x1a8, 0x1a9, 0x1aa,
    0x16d, 0x16e, 0x16f, 0x170, 0x171, 0x172,
    0x179, 0x17a, 0x17b, 0x17c, 0x17d, 0x17e,
    0x280, 0x282, 0x283, 0x284, 0x285, 0x0,
};
#pragma dont_inline on
#pragma optimize_for_size on
/* Tells whether two motions are both running motions. */
int Anim_AreBothRunning(u32 arg0, u32 arg1) {
    const u32 *p;
    int found0 = 0;
    int found1 = 0;
    if (arg0 == 0xFFFF || arg1 == 0xFFFF) {
        return 0;
    }
    if (arg0 != 0 && arg1 != 0) {
        p = gRunMotions;
        while (*p != 0) {
            if (arg0 == *p) {
                found0 = 1;
                break;
            }
            p++;
        }
        p = gRunMotions;
        while (*p != 0) {
            if (arg1 == *p) {
                found1 = 1;
                break;
            }
            p++;
        }
    }
    return found0 & found1;
}

#pragma optimize_for_size reset
#pragma dont_inline reset
typedef struct { u32 from; u32 to; u32 via; } Link37E680;
/* motions that go through another one: from, to, the one in between; 0 closes the list */
const Link37E680 gMotionBridges[7] = {
    {0x11, 0x12, 0x16}, {0x11, 0x13, 0x17}, {0x11, 0x14, 0x18}, {0x12, 0x14, 0x19}, {0x14, 0x12, 0x1A}, {0x12, 0x98, 0x95}, {0, 0, 0}
};
extern void Anim_GetStride(void *, f32 *, f32 *);
#pragma function_align 4
/* Starts a motion of a fielder at a given frame, in step with the last one if both are runs. */
void PlayScene_SetFielderMotionAt(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 target = arg2;
    u32 current;
    u32 next;
    u32 from;
    s32 i;
    f32 a, b, c, d;
    f32 frame;
    Obj3797F0 *self = (Obj3797F0 *)arg0;

    if (self->ready != 0 && (u32)arg1 <= 8) {
        if (self->objF0[(u8)arg1] != 0) {
            current = FieldModel_GetMotion(self->objF0[(u8)arg1], 0, 2);
            next = FieldModel_GetMotion(self->objF0[(u8)arg1], 0, 1);
            if (current == (u32)arg2) {
                if (arg4 == 1) {
                    if (Anim_IsAtEnd(fn_1_B9BD0(self->objF0[(u8)arg1]), 0, 2) == 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
            for (i = 0; gMotionBridges[i].from != 0; i++) {
                if (current == gMotionBridges[i].via && (u32)arg2 == gMotionBridges[i].to) {
                    return;
                }
                if (current == gMotionBridges[i].from && (u32)arg2 == gMotionBridges[i].to) {
                    target = gMotionBridges[i].via;
                    break;
                }
            }
            M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x3A4) = 0;
            from = 0xFFFF;
            if (Anim_AreBothRunning(current, arg2) != 0) {
                from = current;
            } else if (Anim_AreBothRunning(next, arg2) != 0) {
                from = next;
            }
            if (from == 0xFFFF) {
                FieldModel_StartMotion(self->objF0[(u8)arg1], target, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), (f32)arg3, 0, 2);
            } else {
                Anim_GetStride((void *)from, &a, &b);
                Anim_GetStride((void *)arg2, &c, &d);
                frame = 0.0f;
                if (frame != a) {
                    if (from == current) {
                        frame = c / a * Anim_GetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), 0, 2);
                    } else {
                        frame = c / a * Anim_GetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), 0, 1);
                    }
                    if (frame >= c) {
                        frame = c - 1.0f;
                    }
                }
                FieldModel_StartMotion(self->objF0[(u8)arg1], arg2, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), frame, 0, 2);
            }
        }
    }
}
#pragma function_align reset
extern void FieldModel_AddMotion(void *, s32, s32, s32);
#pragma function_align 4
/* Starts a motion only for the legs or only for the body and arms of a fielder. */
void PlayScene_SetFielderPartMotion(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void **p;
    u32 target;
    s32 other;
    u32 current;
    u32 next;
    u32 from;
    s32 layer;
    s32 i;
    f32 a, b, c, d;
    f32 frame;

    target = arg2;
    other = arg5 == 0;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 8) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xF0 / 4] != 0) {
            current = FieldModel_GetMotion(p[0xF0 / 4], 0, arg5);
            next = FieldModel_GetMotion(p[0xF0 / 4], 0, other);
            if (current == (u32)arg2) {
                if (arg4 == 1) {
                    if (Anim_IsAtEnd(fn_1_B9BD0(p[0xF0 / 4]), 0, arg5) == 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
            for (i = 0; gMotionBridges[i].from != 0; i++) {
                if (current == gMotionBridges[i].via && (u32)arg2 == gMotionBridges[i].to) {
                    return;
                }
                if (current == gMotionBridges[i].from && (u32)arg2 == gMotionBridges[i].to) {
                    target = gMotionBridges[i].via;
                    break;
                }
            }
            M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x3A4) = 0;
            from = 0xFFFF;
            layer = arg5;
            if (Anim_AreBothRunning(current, arg2) != 0) {
                from = current;
            } else if (Anim_AreBothRunning(next, arg2) != 0) {
                from = next;
                layer = other;
            }
            if (from == 0xFFFF) {
                FieldModel_AddMotion(p[0xF0 / 4], target, 0, arg5);
                Anim_SetFrame(fn_1_B9BD0(p[0xF0 / 4]), (f32)arg3, 0, arg5);
            } else {
                Anim_GetStride((void *)from, &a, &b);
                Anim_GetStride((void *)arg2, &c, &d);
                frame = 0.0f;
                if (frame != a) {
                    frame = c / a * Anim_GetFrame(fn_1_B9BD0(p[0xF0 / 4]), 0, layer);
                }
                FieldModel_AddMotion(p[0xF0 / 4], arg2, 0, arg5);
                Anim_SetFrame(fn_1_B9BD0(p[0xF0 / 4]), frame, 0, arg5);
            }
        }
    }
}
#pragma function_align reset


/* Changes the motion of a fielder without losing the frame he was in. */
void PlayScene_SwapFielderMotion(void *arg0, u8 arg1, u32 arg2) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    f32 f;
    u32 v;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 8) {
        void **p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xf0 / 4] != NULL) {
            v = FieldModel_GetMotion(p[0xf0 / 4], 0, 2);
            if (v != arg2) {
                f = Anim_GetFrame(fn_1_B9BD0(p[0xf0 / 4]), 0, 2);
                if (v == 0x249) {
                    FieldModel_StartMotion(p[0xf0 / 4], arg2, 0, 2);
                    Anim_SetFrame(fn_1_B9BD0(p[0xf0 / 4]), f, 0, 2);
                } else {
                    FieldModel_StartMotion(p[0xf0 / 4], arg2, 0, 2);
                }
            }
        }
    }
}
/* Starts a running motion of the fielder with the ball and notes who he is. */
void PlayScene_StartHolderMotion(void *arg0, s32 arg1, s32 arg2) {
    PlayScene_SetFielderMotion(arg0, arg1, arg2);
    M2C_FIELD(arg0, u8 *, 0x3D) = arg1;
}

#pragma dont_inline on
/* Keeps the running motion of the fielder with the ball, and starts it if he is another man. */
void PlayScene_KeepHolderMotion(void *arg0, s32 arg1, s32 arg2) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    void *obj;
    u32 r;
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0 && (u32)arg1 <= 8) {
        obj = M2C_FIELD((u8 *)arg0 + (u8)arg1 * 4, void **, 0xF0);
        if (obj != 0) {
            r = FieldModel_GetMotion(obj, 0, 2);
            if (r != arg2 || M2C_FIELD(arg0, u8 *, 0x3D) != (u32)arg1) {
                PlayScene_SetFielderMotion(arg0, arg1, arg2);
                M2C_FIELD(arg0, u8 *, 0x3D) = arg1;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
/* Starts a motion of waiting for the ball with the glove up. */
void PlayScene_SetGloveUpMotion(void *arg0, s32 arg1, s32 arg2) {
    PlayScene_SetFielderMotion(arg0, arg1, arg2);
    M2C_FIELD(arg0, u8 *, 0x3D) = 0;
}

#pragma dont_inline on
/* Starts a motion of the batter or a runner. */
void PlayScene_SetRunnerMotion(void *arg0, s32 arg1, s32 arg2) {
    extern void PlayScene_SetRunnerMotionAt(void *, s32, s32, s32);
    PlayScene_SetRunnerMotionAt(arg0, arg1, arg2, 0);
}

/* Starts a motion of a runner at a given frame, in step with the last one if both are runs. */
void PlayScene_SetRunnerMotionAt(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    extern void Anim_GetStride(void *, f32 *, f32 *);
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 3) {
        void **p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xd0 / 4] != NULL) {
            u32 v = FieldModel_GetMotion(p[0xd0 / 4], 0, 2);
            if (v != (u32)arg2) {
                if (Anim_AreBothRunning(v, arg2) == 0) {
                    FieldModel_StartMotion(p[0xd0 / 4], arg2, 0, 2);
                    Anim_SetFrame(fn_1_B9BD0(p[0xd0 / 4]), (f32)arg3, 0, 2);
                } else {
                    f32 f;
                    f32 a, b, c, d;
                    Anim_GetStride((void *)v, &a, &b);
                    Anim_GetStride((void *)arg2, &c, &d);
                    f = 0.0f;
                    if (f != a) {
                        f = c / a * Anim_GetFrame(fn_1_B9BD0(p[0xd0 / 4]), 0, 2);
                    }
                    FieldModel_StartMotion(p[0xd0 / 4], arg2, 0, 2);
                    Anim_SetFrame(fn_1_B9BD0(p[0xd0 / 4]), f, 0, 2);
                }
            }
        }
    }
}
/* Starts a motion only for the legs or only for the body and arms of a runner. */
void PlayScene_SetRunnerPartMotion(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void **p;
    u32 current;
    f32 a, b, c, d;
    f32 frame;

    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 3) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xD0 / 4] != 0) {
            current = FieldModel_GetMotion(p[0xD0 / 4], 0, arg4);
            if (current != (u32)arg2) {
                if (Anim_AreBothRunning(current, arg2) == 0) {
                    FieldModel_AddMotion(p[0xD0 / 4], arg2, 0, arg4);
                    Anim_SetFrame(fn_1_B9BD0(p[0xD0 / 4]), (f32)arg3, 0, 2);
                } else {
                    Anim_GetStride((void *)current, &a, &b);
                    Anim_GetStride((void *)arg2, &c, &d);
                    frame = 0.0f;
                    if (frame != a) {
                        frame = c / a * Anim_GetFrame(fn_1_B9BD0(p[0xD0 / 4]), 0, arg4);
                    }
                    if (arg5 != 0) {
                        frame = (f32)arg3;
                    }
                    FieldModel_AddMotion(p[0xD0 / 4], arg2, 0, arg4);
                    Anim_SetFrame(fn_1_B9BD0(p[0xD0 / 4]), frame, 0, arg4);
                }
            }
        }
    }
}


/* Starts a motion of the on-deck batter. */
void PlayScene_SetOnDeckMotion(void *arg0, s32 arg1) {
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    void *p;
    u32 r;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0) {
        p = *(void **)((u8 *)arg0 + 0xCC);
        if (p != 0) {
            r = Anim_GetFrame(fn_1_B9BD0(p), 0, 2);
            if (r != arg1) {
                FieldModel_StartMotion(*(void **)((u8 *)arg0 + 0xCC), arg1, 0, 2);
            }
        }
    }
}
#pragma cplusplus on
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
extern "C" void Model_SetScale(void *, void *);
extern "C" void Model_SetShiny(void *, s32);
extern "C" void Model_SetDetail(void *, s32);
extern "C" void RunnerModel_SetSide(void *obj, s32 flag);
extern "C" void Anim_SetMirrored(void *obj, int flag);
extern "C" void *fn_1_B9BD0(void *);
extern u8 **lbl_1_bss_12068;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec37F118;
typedef struct { u8 id; u8 pad01[0x17]; } Entry37F118;
typedef struct { u8 pad00000[0x19F38]; Entry37F118 entry[4]; } Team37F118;
struct VObj37F118 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Self37F118 {
    u8 pad00[0xC4];
    VObj37F118 *objC4[2];
    VObj37F118 *objCC;
    VObj37F118 *objD0[4];
    VObj37F118 *objE0[4];
    VObj37F118 *objF0[9];
};
/* Prepares the characters for the scenes after a home run: plain size, more detail, only the batter in sight. */
extern "C" void PlayScene_PrepareHomeRunScene(void *arg0, u8 arg1) {
    Vec37F118 v0;
    Vec37F118 v1;
    Vec37F118 v2;

    Model_SetPosition(((Self37F118 *)arg0)->objD0[0], Math_SetVec4(&v0, 0.0f, 0.0f, 0.0f));
    Model_SetScale(((Self37F118 *)arg0)->objD0[0], Math_SetVec4(&v1, 1.0f, 1.0f, 1.0f));
    Model_SetShiny(((Self37F118 *)arg0)->objD0[0], 1);
    Model_SetDetail(((Self37F118 *)arg0)->objD0[0], 0);
    Model_SetScale(((Self37F118 *)arg0)->objC4[1], Math_SetVec4(&v2, 1.0f, 1.0f, 1.0f));
    Model_SetDetail(((Self37F118 *)arg0)->objC4[1], 0);
    for (s32 i = 0; i < 9; i++) {
        Vec37F118 scale;
        Model_SetScale(((Self37F118 *)arg0)->objF0[i], Math_SetVec4(&scale, 1.0f, 1.0f, 1.0f));
    }
    for (s32 i = 0; i < 4; i++) {
        Vec37F118 scale;
        Model_SetScale(((Self37F118 *)arg0)->objE0[i], Math_SetVec4(&scale, 1.0f, 1.0f, 1.0f));
    }
    for (s32 i = 0; i < 4; i++) {
        Vec37F118 scale;
        if (((Team37F118 *)gMatch)->entry[i].id != 0xFF) {
            if (M2C_FIELD(*lbl_1_bss_12068 + ((Team37F118 *)gMatch)->entry[i].id * 0x2C, u8 *, 0xFD) == 0) {
                RunnerModel_SetSide(((Self37F118 *)arg0)->objD0[i], 0);
                Anim_SetMirrored(fn_1_B9BD0(((Self37F118 *)arg0)->objD0[i]), 0);
            } else {
                RunnerModel_SetSide(((Self37F118 *)arg0)->objD0[i], 1);
                Anim_SetMirrored(fn_1_B9BD0(((Self37F118 *)arg0)->objD0[i]), 0);
            }
        }
        Model_SetScale(((Self37F118 *)arg0)->objD0[i], Math_SetVec4(&scale, 1.0f, 1.0f, 1.0f));
        if (i != 0) {
            ((Self37F118 *)arg0)->objD0[i]->vf10(0);
        }
    }
    if (arg1 == 3) {
        Vec37F118 pos;
        Vec37F118 rot;
        ((Self37F118 *)arg0)->objC4[1]->vf10(1);
        Model_SetPosition(((Self37F118 *)arg0)->objC4[1], Math_SetVec4(&pos, 0.0f, 0.0f, 0.0f));
        Model_SetRotation(((Self37F118 *)arg0)->objC4[1], Math_SetVec4(&rot, 0.0f, 0.0f, 0.0f));
        M2C_FIELD(gField, s16 *, 0x430) = 0x91;
        M2C_FIELD(gField, s16 *, 0x43E) = 0x91;
        M2C_FIELD(gField, s16 *, 0x432) = 0x91;
        M2C_FIELD(gField, s16 *, 0x43C) = 0;
        M2C_FIELD(gField, s16 *, 0x436) = 0xB4;
        M2C_FIELD(gField, s16 *, 0xEB0) = 0x82;
        M2C_FIELD(gField, s16 *, 0xEBE) = 0x82;
        M2C_FIELD(gField, s16 *, 0xEB2) = 0x82;
        M2C_FIELD(gField, s16 *, 0xEBC) = 0;
        M2C_FIELD(gField, s16 *, 0xEB8) = 0xB4;
        M2C_FIELD(gField, s16 *, 0xEB6) = 0xB4;
        M2C_FIELD(gField, s16 *, 0x24FC) = 0x6E;
        M2C_FIELD(gField, s16 *, 0x250A) = 0x6E;
        M2C_FIELD(gField, s16 *, 0x24FE) = 0x6E;
        M2C_FIELD(gField, s16 *, 0x2508) = 0;
        M2C_FIELD(gField, s16 *, 0x2504) = 0xB4;
        M2C_FIELD(gField, s16 *, 0x2502) = 0xB4;
    }
}
#pragma cplusplus reset


/* Starts a motion of a base coach. */
void PlayScene_SetCoachMotion(void *arg0, s32 arg1, s32 arg2) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 1) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xC4 / 4] != 0) {
            u32 r = FieldModel_GetMotion(p[0xC4 / 4], 0, 2);
            if (r != arg2) {
                FieldModel_StartMotion(p[0xC4 / 4], arg2, 0, 2);
            }
        }
    }
}

/* Starts a motion of a base coach at a given frame. */
void PlayScene_SetCoachMotionAt(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void *fn_1_B9BD0(void *);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 1) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xC4 / 4] != 0) {
            u32 r = FieldModel_GetMotion(p[0xC4 / 4], 0, 2);
            if (r != arg2) {
                FieldModel_StartMotion(p[0xC4 / 4], arg2, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(p[0xC4 / 4]), (f32)arg3, 0, 2);
            }
        }
    }
}

/* Starts a motion of an umpire. */
void PlayScene_SetUmpireMotion(void *arg0, s32 arg1, s32 arg2) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 3) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xE0 / 4] != 0) {
            u32 r = FieldModel_GetMotion(p[0xE0 / 4], 0, 2);
            if (r != arg2) {
                FieldModel_StartMotion(p[0xE0 / 4], arg2, 0, 2);
            }
        }
    }
}

/* Starts a motion of an umpire at a given frame. */
void PlayScene_SetUmpireMotionAt(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void *fn_1_B9BD0(void *);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 3) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xE0 / 4] != 0) {
            u32 r = FieldModel_GetMotion(p[0xE0 / 4], 0, 2);
            if (r != (u32)arg2) {
                FieldModel_StartMotion(p[0xE0 / 4], arg2, 0, 2);
                Anim_SetFrame(fn_1_B9BD0(p[0xE0 / 4]), (f32)arg3, 0, 2);
            }
        }
    }
}

#pragma dont_inline reset

#pragma dont_inline reset

void PlayScene_SetRunnerMotionAt(void *, s32, s32, s32);
/* The runner on his way to first falls. */
void PlayScene_SetFallAtFirstMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerMotionAt(arg0, arg1, 0x2b1, 0);
}

/* The fielder waits ready for the ball as it is hit. */
void PlayScene_SetReadyMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x14);
}

/* The fielder jogs. */
void PlayScene_SetJogMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x175);
}

/* The fielder with the ball jogs. */
void PlayScene_SetHolderJogMotion(void *arg0, s32 arg1) {
    PlayScene_KeepHolderMotion(arg0, arg1, 0x175);
}

/* The runner jogs. */
void PlayScene_SetRunnerJogMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerMotion(arg0, arg1, 0x16f);
}

void PlayScene_SetGloveUpMotion(void *, s32, s32);
/* The runner runs at a medium pace. */
void PlayScene_SetRunnerRunMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerMotion(arg0, arg1, 0x170);
}

/* The fielder reaching for the ball runs into the wall. */
void PlayScene_SetRunIntoWallMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x1a1);
}

/* The fielder puts his glove at chest height for the ball. */
void PlayScene_SetChestGloveMotion(void *arg0, s32 arg1) {
    PlayScene_SetGloveUpMotion(arg0, arg1, 0x5f);
}

/* The first baseman runs to his base with the ball to beat the batter. */
void PlayScene_SetRunToFirstMotion(void *arg0, s32 arg1) {
    extern void PlayScene_SetFielderPartMotion(void *, s32, s32, s32, s32, s32);
    Fielder_PlayRunLegsMotion(arg1);
    PlayScene_SetFielderPartMotion(arg0, arg1, 0x11c, 0, 0, 0);
}
extern f32 Fielder_GetThrowReleaseFrame(s32);
extern u8 lbl_1_data_126AB8[24];
extern u8 lbl_1_data_131B40[36];
extern u8 lbl_1_data_131B64[36];
typedef struct { u8 b[0x150]; } Player37F758;
static inline u8 *player37F758(u32 i) {
    return (u8 *)gField + i * 0x150;
}
#pragma function_align 4
/* Starts the throw in from the outfield, by the side the target is on, and sets its pace. */
void PlayScene_StartOutfieldThrow(void *arg0, u8 arg1) {
    u8 i;
    f32 total;
    f32 frames;
    u16 dir;

    dir = M2C_FIELD(player37F758(arg1), u16 *, 0x390);
    if (dir <= 0x2D || dir >= 0x13B) {
        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0;
        PlayScene_SetFielderMotion(arg0, arg1, 0x26F);
    } else if (0x2D < dir && dir < 0x87) {
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                    if (dir < 0x4B) {
                        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = -0x43;
                        PlayScene_SetFielderMotion(arg0, arg1, 0x273);
                    } else if (dir < 0x69) {
                        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = -0x5A;
                        PlayScene_SetFielderMotion(arg0, arg1, 0x274);
                    } else {
                        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
                        PlayScene_SetFielderMotion(arg0, arg1, 0x272);
                    }
            } else {
                M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
                PlayScene_SetFielderMotion(arg0, arg1, 0x270);
            }
    } else if (dir >= 0x87 && dir <= 0xE1) {
        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0xB4;
        PlayScene_SetFielderMotion(arg0, arg1, 0x271);
    } else if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
        PlayScene_SetFielderMotion(arg0, arg1, 0x270);
    } else if (dir > 0x11D) {
        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = -0x43;
        PlayScene_SetFielderMotion(arg0, arg1, 0x273);
    } else {
        M2C_FIELD(((Player37F758 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
        PlayScene_SetFielderMotion(arg0, arg1, 0x272);
    }
    total = 0.0f;
    frames = Fielder_GetThrowReleaseFrame(arg1);
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B64[lbl_1_data_126AB8[((Player37F758 *)gField)[arg1].b[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131B40[lbl_1_data_126AB8[((Player37F758 *)gField)[arg1].b[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
static const f32 lbl_1_rodata_27AD4[] = {10.0f};
static const f32 lbl_1_rodata_27AD8[] = {23.0f};
static const f32 lbl_1_rodata_27ADC[] = {30.0f};
extern s32 Traits_HasGoldGlover(void *);
typedef struct { u8 b[0x150]; } Player37FA88;
#pragma function_align 4
/* Starts a throw in the middle of a run, by the distance and the side of the target, and sets its pace. */
void PlayScene_StartRunningThrow(void *arg0, u8 arg1) {
    u8 i;
    f32 total;
    f32 frames;
    u16 dir;

    dir = M2C_FIELD((u8 *)gField + arg1 * 0x150, u16 *, 0x390);
    M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 0;
    if (dir <= 0x2D || dir >= 0x13B) {
        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0;
        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xC);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD8[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0x10);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 3;
        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 8);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 0;
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 5);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
        }
    } else if (0x2D < dir && dir < 0x87) {
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                    if (dir < 0x4B) {
                        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = -0x43;
                        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 0xD);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
                        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 9);
                        } else {
                            PlayScene_SetFielderMotion(arg0, arg1, 0x274);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
                        }
                    } else if (dir < 0x69) {
                        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = -0x5A;
                        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 0xD);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
                        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 9);
                        } else {
                            PlayScene_SetFielderMotion(arg0, arg1, 0x274);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
                        }
                    } else {
                        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
                        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 0xD);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
                        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
                            PlayScene_SetFielderMotion(arg0, arg1, 9);
                        } else {
                            PlayScene_SetFielderMotion(arg0, arg1, 0x274);
                            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
                        }
                    }
            } else {
                M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
                if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
                    PlayScene_SetFielderMotion(arg0, arg1, 0xE);
                    M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
                } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0] && Traits_HasGoldGlover(((u8 *)gField + arg1 * 0x150) + 0x30C) != 0) {
                    PlayScene_SetFielderMotion(arg0, arg1, 0xA);
                } else {
                    PlayScene_SetFielderMotion(arg0, arg1, 0x270);
                    M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
                }
            }
    } else if (dir >= 0x87 && dir <= 0xE1) {
        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0xB4;
        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xF);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 0x271);
        }
    } else if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xE);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0] && Traits_HasGoldGlover(((u8 *)gField + arg1 * 0x150) + 0x30C) != 0) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xA);
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 0x270);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
        }
    } else if (dir > 0x11D) {
        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = -0x43;
        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xD);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 9);
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 0x274);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
        }
    } else {
        M2C_FIELD(((Player37FA88 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
        if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27AD4[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 0xD);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 2;
        } else if (M2C_FIELD(gField, f32 *, 0xB4) < lbl_1_rodata_27ADC[0]) {
            PlayScene_SetFielderMotion(arg0, arg1, 9);
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 0x274);
            M2C_FIELD(((Player37FA88 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
        }
    }
    total = 0.0f;
    frames = Fielder_GetThrowReleaseFrame(arg1);
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B64[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131B40[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
extern void Fielder_PlayMotion(s32, s32);
typedef struct { u8 b[0x150]; } Player3801B4;
#pragma function_align 4
/* Starts a throw made turning the body without moving the feet and sets its pace. */
void PlayScene_StartTurningThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;
    u16 dir;

    frames = 31.0f;
    dir = M2C_FIELD((u8 *)gField + arg1 * 0x150, u16 *, 0x390);
    if (dir >= 0x87 && dir <= 0xE1) {
        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = 0xB4;
        Fielder_PlayMotion(arg1, 0x311);
    } else if (0x2D < dir && dir <= 0xB4) {
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                    if (dir < 0x6E) {
                        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = -0x5A;
                        frames = 46.0f;
                        Fielder_PlayMotion(arg1, 0x313);
                    } else {
                        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
                        frames = 36.0f;
                        Fielder_PlayMotion(arg1, 0x312);
                    }
            } else {
                M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
                Fielder_PlayMotion(arg1, 0x310);
            }
    } else if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
        frames = 31.0f;
        Fielder_PlayMotion(arg1, 0x310);
    } else if (dir < 0xFA) {
        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = 0x10E;
        frames = 36.0f;
        Fielder_PlayMotion(arg1, 0x312);
    } else {
        M2C_FIELD(((Player3801B4 *)gField)[arg1].b, s16 *, 0x3C2) = -0x5A;
        frames = 46.0f;
        Fielder_PlayMotion(arg1, 0x313);
    }
    total = 0.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
extern u8 lbl_1_data_126AB8[24];
extern u8 lbl_1_data_131AF8[36];
extern u8 lbl_1_data_131B1C[36];
#pragma function_align 4
/* Starts the throw of a ball picked up with the bare hand and sets its pace. */
void PlayScene_StartBarehandThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x13B);
    total = 0.0f;
    frames = 33.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts the throw of a third baseman charging the ball and sets its pace. */
void PlayScene_StartChargingThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x144);
    total = 0.0f;
    frames = 40.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts a jump throw to the side of the throwing hand and sets its pace. */
void PlayScene_StartJumpThrowArmSide(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x13E);
    total = 0.0f;
    frames = 45.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts a jump throw to the side of the glove and sets its pace. */
void PlayScene_StartJumpThrowGloveSide(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x13F);
    total = 0.0f;
    frames = 37.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts the throw from second over a runner who arrives and sets its pace. */
void PlayScene_StartThrowOverRunner(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotionAt(arg0, arg1, 0x140, 5, 0);
    total = 0.0f;
    frames = 29.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
typedef struct { u8 b[0x150]; } Player380CB0;
#pragma function_align 4
#pragma opt_propagation off
/* Starts a throw after turning round on the run and sets its pace. */
void PlayScene_StartSpinThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;
    s32 motion;

    if (M2C_FIELD(((Player380CB0 *)gField)[arg1].b, u8 *, 0x38F) >= 3 && M2C_FIELD(((Player380CB0 *)gField)[arg1].b, u8 *, 0x38F) <= 5) {
        M2C_FIELD(((Player380CB0 *)gField)[arg1].b, s16 *, 0x3C2) = 0xB4;
        if (M2C_FIELD(((Player380CB0 *)gField)[arg1].b, u16 *, 0x390) > 0xB4) {
            M2C_FIELD(((Player380CB0 *)gField)[arg1].b, u8 *, 0x3E7) = 1;
            motion = 0x143;
        } else {
            M2C_FIELD(((Player380CB0 *)gField)[arg1].b, u8 *, 0x3E7) = 0;
            motion = 0x142;
        }
        frames = 40.0f;
    } else {
        M2C_FIELD(((Player380CB0 *)gField)[arg1].b, s16 *, 0x3C2) = 0x5A;
        frames = 38.0f;
        motion = 0x141;
    }
    PlayScene_SetFielderMotion(arg0, arg1, motion);
    total = 0.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma opt_propagation reset
#pragma function_align 4
/* Starts a long throw at once, without setting the feet, and sets its pace. */
void PlayScene_StartLongQuickThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x5);
    total = 0.0f;
    frames = 35.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts a throw at once, without setting the feet, and sets its pace. */
void PlayScene_StartQuickThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x12C);
    total = 0.0f;
    frames = 30.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
/* Starts the special throw of one particular catcher against a steal and sets its pace. */
void PlayScene_StartSignatureThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x2CB);
    total = 0.0f;
    frames = 34.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
#pragma function_align 4
void fn_1_3813A8(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotionAt(arg0, arg1, 0x12D, 0, 0);
    total = 0.0f;
    frames = 41.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset














/* The fielder knocked down by a runner gets up. */
void PlayScene_SetGetUpAfterCrash(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x2ca); }

/* The pitcher gets out of the way of the catcher's throw to second. */
void PlayScene_SetPitcherDuckMotion(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x2fe); }

/* The runner slides home in a different way when the ball is near. */
void PlayScene_SetHomeSlideMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2ad); }

/* The runner slides home dodging when the ball is almost there. */
void PlayScene_SetCloseHomeSlideMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2b6); }

/* The runner who fell stays down on the base. */
void PlayScene_SetFallEndMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotionAt(arg0, arg1, 0x2b2, 0); }

/* The runner slides hard at the man on second. */
void PlayScene_SetTakeoutSlideMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2af); }

/* The runner ends the hard slide lying on the base. */
void PlayScene_SetTakeoutSlideEndMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotionAt(arg0, arg1, 0x2b0, 0); }

/* The runner leans into the turn as he rounds a base. */
void PlayScene_SetRoundBaseLeanIn(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2a2); }

/* The runner keeps leaning while he rounds a base. */
void PlayScene_SetRoundBaseLoop(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2a3); }

/* The runner straightens up after rounding a base. */
void PlayScene_SetRoundBaseLeanOut(void *arg0, s32 arg1) {
    extern void PlayScene_SetRunnerMotion(void *, s32, s32);
    PlayScene_SetRunnerMotion(arg0, arg1, 0x2a4);
}

/* The runner starts the turn to round a base. */
void PlayScene_StartRoundBaseMotion(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    f32 f;
    u32 r;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 3) {
        void **p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xd0 / 4] != NULL) {
            r = FieldModel_GetMotion(p[0xd0 / 4], 0, 2);
            if (r == 0x171 || r == 0x172) {
                f = Anim_GetFrame(fn_1_B9BD0(p[0xd0 / 4]), 0, 2);
            } else {
                f = 0.0f;
            }
            FieldModel_StartMotion(p[0xd0 / 4], 0x319, 0, 2);
            Anim_SetFrame(fn_1_B9BD0(p[0xd0 / 4]), f, 0, 2);
        }
    }
}

/* The runner ends the turn of rounding a base. */
void PlayScene_EndRoundBaseMotion(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    f32 f;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 3) {
        void **p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xd0 / 4] != NULL) {
            if (FieldModel_GetMotion(p[0xd0 / 4], 0, 2) == 0x2a3) {
                f = Anim_GetFrame(fn_1_B9BD0(p[0xd0 / 4]), 0, 2);
            } else {
                f = 0.0f;
            }
            FieldModel_StartMotion(p[0xd0 / 4], 0x31a, 0, 2);
            Anim_SetFrame(fn_1_B9BD0(p[0xd0 / 4]), f, 0, 2);
        }
    }
}

void PlayScene_SetFielderMotion(void *, s32, s32);
void PlayScene_SetRunnerMotion(void *, s32, s32);
/* The fielder stands relaxed. */
void PlayScene_SetFielderStandMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x13);
}

/* The fielder runs. */
void PlayScene_SetRunMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x176);
}

void PlayScene_KeepHolderMotion(void *, s32, s32);
/* The fielder with the ball runs. */
void PlayScene_SetHolderRunMotion(void *arg0, s32 arg1) {
    PlayScene_KeepHolderMotion(arg0, arg1, 0x176);
}
/* The fielder walks, going on from the step of his run. */
void PlayScene_SetWalkMotion(void *arg0, s32 arg1) {
    u32 motion;
    u8 i;
    f32 frame;
    f32 start;
    Obj3797F0 *self = (Obj3797F0 *)arg0;

    if (self->ready != 0 && (u32)arg1 <= 8) {
        if (self->objF0[(u8)arg1] != 0) {
            motion = FieldModel_GetMotion(self->objF0[(u8)arg1], 0, 2);
            if (motion != 0x173) {
                frame = Anim_GetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), 0, 2);
                start = frame;
                if (motion == 0x176 || motion == 0x170) {
                    for (i = 0; i < 30; i++) {
                        if (frame >= i && frame < 1.0f + i) {
                            start = gRunToWalkFrames[i][1];
                            break;
                        }
                    }
                    if (start >= 55.0f) {
                        start = 0.0f;
                    }
                    FieldModel_StartMotion(self->objF0[(u8)arg1], 0x173, 0, 2);
                    Anim_SetFrame(fn_1_B9BD0(self->objF0[(u8)arg1]), start, 0, 2);
                } else {
                    FieldModel_StartMotion(self->objF0[(u8)arg1], 0x173, 0, 2);
                }
            }
        }
    }
}


/* The fielder with the ball walks. */
void PlayScene_SetHolderWalkMotion(void *arg0, s32 arg1) { PlayScene_KeepHolderMotion(arg0, arg1, 0x173); }

/* The fielder runs fast. */
void PlayScene_SetFastRunMotion(void *arg0, s32 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Rand_Range(s32);
    extern void PlayScene_SetFielderMotionAt(void *, s32, s32, s32, s32);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && (u32)arg1 <= 8) {
        p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
        if (p[0xF0 / 4] != 0) {
            if (FieldModel_GetMotion(p[0xF0 / 4], 0, 2) != 0x177) {
                if (*((u8 *)gField + 0x5C) == 0xC) {
                    PlayScene_SetFielderMotionAt(arg0, arg1, 0x177, (s32)(f32)Rand_Range(0x14), 0);
                } else {
                    PlayScene_SetFielderMotion(arg0, arg1, 0x177);
                }
            }
        }
    }
}
#pragma function_align 4
/* Starts a short throw and sets its pace. */
void PlayScene_StartShortThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x129);
    total = 0.0f;
    frames = 28.0f;
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131B1C[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        } else {
            total += lbl_1_data_131AF8[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 5 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset


/* The fielder with the ball runs fast. */
void PlayScene_SetHolderFastRunMotion(void *arg0, s32 arg1) { PlayScene_KeepHolderMotion(arg0, arg1, 0x177); }

/* The outfielder climbs a wall that is not one of the high ones. */
void PlayScene_SetClimbWallMotion(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x235); }

/* Starts a short toss and sets its pace. */
void PlayScene_StartShortToss(void *arg0, s32 arg1) {
    u8 *state;
    u8 *row;
    f32 frames;
    f32 total;
    s32 i;
    PlayScene_SetFielderMotion(arg0, arg1, 0x134);
    state = (u8 *)gField;
    row = lbl_1_data_131AD4 + lbl_1_data_126AB8[(state + arg1 * 0x150)[0x308]] * 5;
    frames = 21.0f;
    total = 0.0f;
    for (i = 0; i < 4; i++) {
        total += row[i];
        total += 1.0f;
    }
    *(f32 *)(state + 0x28) = frames / (1.0f + total);
    *(s32 *)((u8 *)arg0 + 0x88) = 0;
}
extern u8 lbl_1_data_131B88[52];
extern u8 lbl_1_data_131BBC[52];
#pragma function_align 4
/* Starts a throw of medium length and sets its pace. */
void PlayScene_StartMediumThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 total;
    f32 frames;

    PlayScene_SetFielderMotion(arg0, arg1, 0x131);
    total = 0.0f;
    frames = 36.0f;
    for (i = 0; i < 6; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131BBC[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 7 + i];
        } else {
            total += lbl_1_data_131B88[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 7 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset
extern u8 lbl_1_data_131C24[52];
/* Starts a throw of medium length before the fielder has turned. */
void PlayScene_StartEarlyMediumThrow(void *arg0, s32 arg1) {
    u8 *state;
    u8 *row;
    f32 total;
    f32 frames;
    s32 i;
    PlayScene_SetFielderMotion(arg0, arg1, 0x131);
    state = (u8 *)gField;
    row = lbl_1_data_131C24 + lbl_1_data_126AB8[(state + arg1 * 0x150)[0x308]] * 7;
    total = 0.0f;
    frames = 36.0f;
    for (i = 0; i < 6; i++) {
        total += row[i];
        total += 1.0f;
    }
    *(f32 *)(state + 0x28) = frames / (1.0f + total);
    *(s32 *)((u8 *)arg0 + 0x88) = 0;
}
extern u8 lbl_1_data_131C58[56];
extern u8 lbl_1_data_131C90[56];
#pragma function_align 4
/* Starts the longest throw and sets its pace. */
void PlayScene_StartDeepThrow(void *arg0, s32 arg1) {
    u8 i;
    f32 frames;
    f32 total;

    PlayScene_SetFielderMotion(arg0, arg1, 0x132);
    frames = 54.0f;
    total = 0.0f;
    for (i = 0; i < 7; i++) {
        if (((u8 *)gMatch)[0x60] != 0) {
            total += lbl_1_data_131C90[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 8 + i];
        } else {
            total += lbl_1_data_131C58[lbl_1_data_126AB8[((u8 *)gField + arg1 * 0x150)[0x308]] * 8 + i];
        }
        total += 1.0f;
    }
    M2C_FIELD(gField, f32 *, 0x28) = frames / (1.0f + total);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma function_align reset




/* The fielder catches a ball at chest height on the side of his glove. */
void PlayScene_SetChestCatchGloveSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x50); }

/* The fielder catches a ball at chest height on the side of his throwing hand. */
void PlayScene_SetChestCatchArmSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x46); }

/* The man at the base stretches towards the throw. */
void PlayScene_SetStretchMotion(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x98); }

/* The fielder waits calmly under a fly. */
void PlayScene_SetCampMotion(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_B9BD0(void *);
    extern void FieldModel_StartMotion(void *, int, int, int);
    extern void Anim_SetFrame(void *, f32, s32, s32);
    u32 r;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 8) {
        void **p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xf0 / 4] != NULL) {
            r = FieldModel_GetMotion(p[0xf0 / 4], 0, 2);
            if (r != 0x105) {
                switch (r) {
                case 0x197:
                    FieldModel_StartMotion(p[0xf0 / 4], 0x105, 0, 2);
                    Anim_SetFrame(fn_1_B9BD0(p[0xf0 / 4]), 35.0f, 0, 2);
                    break;
                case 0x72:
                case 0x73:
                    FieldModel_StartMotion(p[0xf0 / 4], 0x106, 0, 2);
                    break;
                case 0x11:
                    FieldModel_StartMotion(p[0xf0 / 4], 0x11, 0, 2);
                    break;
                default:
                    FieldModel_StartMotion(p[0xf0 / 4], 0x105, 0, 2);
                    break;
                }
            }
        }
    }
}

/* The fielder raises his glove for a high ball. */
void PlayScene_SetHighGloveMotion(void *arg0, s32 arg1) {
    PlayScene_SetGloveUpMotion(arg0, arg1, 0x73);
}

s32 Fielder_GetMotion(s32);
/* The fielder raises his glove for a high ball on the side of his throwing hand. */
void PlayScene_SetHighGloveArmSide(void *arg0, s32 arg1) {
    PlayScene_SetGloveUpMotion(arg0, arg1, 0x72);
}

/* The fielder raises his glove for a high ball on the side of his glove. */
void PlayScene_SetHighGloveGloveSide(void *arg0, s32 arg1) {
    PlayScene_SetGloveUpMotion(arg0, arg1, 0x72);
}

/* The fielder on his base puts down the tag. */
void PlayScene_SetTagAtBaseMotion(void *arg0, s32 arg1) {
    s32 t = Fielder_GetMotion(arg1);
    if ((u32)(t - 0x109) <= 4U || (u32)(t - 0x110) <= 4U || (u32)(t - 0x116) <= 4U) {
        if (M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2F4) & 0x20) {
            PlayScene_SetFielderMotion(arg0, arg1, 0x11A);
        } else {
            PlayScene_SetFielderMotion(arg0, arg1, 0x10D);
        }
    } else {
        PlayScene_SetFielderMotion(arg0, arg1, 0x25);
    }
}

/* The fielder jumps straight up for the ball. */
void PlayScene_SetJumpMotion(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x9F);
}

/* The fielder jumps up for a ball on the side of his glove. */
void PlayScene_SetJumpGloveSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0xa3); }

void PlayScene_SetFielderMotionAt(void *, s32, s32, s32, s32);
/* The fielder jumps up for a ball on the side of his throwing hand. */
void PlayScene_SetJumpArmSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x9a); }

/* The fielder with his back to the field jumps for a ball on the side of his glove. */
void PlayScene_SetBackTurnedJumpGloveSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x22f); }

/* The fielder with his back to the field jumps for the ball. */
void PlayScene_SetBackTurnedJump(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x22b); }

/* The fielder with his back to the field jumps for a ball on the side of his throwing hand. */
void PlayScene_SetBackTurnedJumpArmSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x22d); }

/* The running fielder jumps for a ball crossing towards his throwing hand. */
void PlayScene_SetJumpAcrossArmSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x1d5, 0xe, 0); }

/* The fielder running with the ball's flight jumps for it on the side of his glove. */
void PlayScene_SetJumpForwardGloveSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x1d3, 0xe, 0); }

/* The fielder running with the ball's flight jumps forward for it. */
void PlayScene_SetJumpForward(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x1d1, 0xe, 0); }

/* The running fielder jumps for a ball crossing towards his glove. */
void PlayScene_SetJumpAcrossGloveSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x1cd, 0xe, 0); }

/* The fielder running with the ball's flight jumps for it on the side of his throwing hand. */
void PlayScene_SetJumpForwardArmSide(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x1cf, 0xe, 0); }

/* The jumping fielder crashes into the wall without the ball. */
void PlayScene_SetWallCrash(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x265); }

/* The fielder crashes into the wall without the ball after the other jumps. */
void PlayScene_SetOtherWallCrash(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x266); }

/* The jumping fielder crashes into the wall with the ball already held. */
void PlayScene_SetWallCrashHeld(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x267); }

/* The fielder crashes into the wall after the other jumps, with the ball already held. */
void PlayScene_SetOtherWallCrashHeld(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x268); }

/* The jumping fielder crashes into the wall holding the ball, with no runner to worry about. */
void PlayScene_SetWallCrashAtEase(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x269); }

/* The fielder crashes into the wall after the other jumps holding the ball, with no runner in play. */
void PlayScene_SetOtherWallCrashAtEase(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x26a); }

/* The fielder run over by a runner falls. */
void PlayScene_SetKnockedDownMotion(void *arg0, s32 arg1) { PlayScene_SetFielderMotion(arg0, arg1, 0x2c8); }

/* Tells whether a fielder is stretched towards a throw. */
s32 PlayScene_IsFielderStretching(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 ret = 0;
    void **p;
    u32 r;
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) {
        return 0;
    }
    if (arg1 > 8) {
        return 0;
    }
    p = (void **)((u8 *)arg0 + arg1 * 4);
    if (p[0xF0 / 4] == 0) {
        return 0;
    }
    r = FieldModel_GetMotion(p[0xF0 / 4], 0, 2);
    if (r == 0x95 || r == 0x98) {
        ret = 1;
    }
    return ret;
}

void fn_1_38243C(void *arg0, s32 arg1) {
    PlayScene_SetFielderMotion(arg0, arg1, 0x13);
}

/* The fielder stands holding the ball, unless he is already throwing. */
void PlayScene_SetHoldBallMotion(void *arg0, u32 arg1) {
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) {
        return;
    }
    if (arg1 > 8) {
        return;
    }
    p = (void **)((u8 *)arg0 + (u8)arg1 * 4);
    if (p[0xF0 / 4] == 0) {
        return;
    }
    switch ((s32)FieldModel_GetMotion(p[0xF0 / 4], 0, 2)) {
    case 0x11: case 0x12: case 0x13: case 0x14:
    case 0x129: case 0x12A:
    case 0x12D:
    case 0x131: case 0x132: case 0x133: case 0x134: case 0x135: case 0x136: case 0x137:
    case 0x138: case 0x139: case 0x13A: case 0x13B: case 0x13C: case 0x13D: case 0x13E:
    case 0x13F: case 0x140: case 0x141: case 0x142: case 0x143: case 0x144: case 0x145:
    case 0x147: case 0x148:
    case 0x26B: case 0x26C: case 0x26D: case 0x26E: case 0x26F: case 0x270: case 0x271:
    case 0x272: case 0x273: case 0x274: case 0x275: case 0x276: case 0x277:
    case 0x27F:
    case 0x289:
    case 0x2CB:
    case 0x310: case 0x311: case 0x312: case 0x313:
    case 0x318:
        return;
    }
    FieldModel_StartMotion(p[0xF0 / 4], 0x11, 0, 2);
}

/* The fielder reaches out to tag the runner while he runs. */
void PlayScene_SetRunningTagMotion(s32 arg0, s32 arg1) {
    Fielder_PlayRunLegsMotion(arg1);
    Fielder_PlayArmsMotion(arg1, 0x1A8);
}

extern void RunnerModel_SetSide(void *, s32);
extern void Anim_SetMirrored(void *, int);
/* The fielder reaches out to tag the runner while he walks. */
void PlayScene_SetSlowTagMotion(s32 arg0, s32 arg1) {
    Fielder_PlayArmsMotion(arg1, 0x1A5);
}

/* The fielder reaches out to tag the runner without moving his feet. */
void PlayScene_SetStillTagMotion(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_AddMotion(void *, s32, s32, s32);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 8) {
        p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xF0 / 4] != 0) {
            if (FieldModel_GetMotion(p[0xF0 / 4], 0, 2) != 0x1a8) {
                FieldModel_AddMotion(p[0xF0 / 4], 0x15, 0, 1);
            }
        }
    }
}

/* The outfielder waits at the wall with his back to the field. */
void PlayScene_SetFaceWallMotion(void *arg0, s32 arg1) { PlayScene_SetFielderMotionAt(arg0, arg1, 0x20a, 0xa, 0); }

extern void PlayScene_SetRunnerPartMotion(void *, s32, s32, s32, s32, s32);
/* The runner charges the catcher. */
void PlayScene_SetTackleMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2bc); }

extern void FieldModel_AddMotion(void *, s32, s32, s32);
/* The runner runs at full speed. */
void PlayScene_SetRunnerFastRunMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x171); }

/* The runner stands still. */
void PlayScene_SetRunnerStandMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerMotion(arg0, arg1, 0x13);
}

/* The runner who is out walks off the field. */
void PlayScene_SetWalkOffMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerPartMotion(arg0, arg1, 0x17c, 0, 1, 0);
    PlayScene_SetRunnerPartMotion(arg0, arg1, 0x2bf, 0, 0, 0);
}

/* The runner slides into the base. */
void PlayScene_SetSlideMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2a7); }

/* The runner falls to the ground. */
void PlayScene_SetFallMotion(void *arg0, s32 arg1) {
    PlayScene_SetRunnerMotionAt(arg0, arg1, 0x2b1, 0);
}

/* The runner dusts himself off. */
void PlayScene_SetRunnerDustOffMotion(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2b8); }

void fn_1_3826C4(void *arg0, s32 arg1) { PlayScene_SetRunnerMotion(arg0, arg1, 0x2ff); }

/* Puts the batter in his stance at the plate, on his side. */
void PlayScene_SetBatterAtPlateMotion(void *arg0) {
    extern void RunnerModel_SetSide(void *, s32);
    extern void Anim_SetMirrored(void *, int);
    extern void *fn_1_B9BD0(void *);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = arg0;
    if (*(s32 *)(p + 0x80) != 0 && *(void **)(p + 0xD0) != 0) {
        if (!(M2C_FIELD(gField, s16 *, 0x2262) & 8)) {
            RunnerModel_SetSide(*(void **)(p + 0xD0), 0);
            Anim_SetMirrored(fn_1_B9BD0(*(void **)(p + 0xD0)), 0);
        } else {
            RunnerModel_SetSide(*(void **)(p + 0xD0), 1);
            Anim_SetMirrored(fn_1_B9BD0(*(void **)(p + 0xD0)), 1);
        }
        if (FieldModel_GetMotion(*(void **)(p + 0xD0), 0, 2) != 0x149) {
            FieldModel_StartMotion(*(void **)(p + 0xD0), 0x149, 0, 2);
        }
    }
}

#pragma dont_inline on
/* Tells whether the bat is no longer in the batter's hand. */
s32 Bat_IsLetGo(void) {
    return M2C_FIELD(gField, u8 *, 0x1D3) == 0;
}
#pragma dont_inline reset

/* Shows the batter's bat in his hand or lying loose, and its broken piece. */
void PlayScene_UpdateBat(u8 *arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *fn_1_16CB4C(void *);
    extern void FieldBat_SetTransform(void *, void *);
    extern void fn_1_2BDF98(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern void Node3D_SetMode(void *, s32);
    if (*(void **)(arg0 + 0x114) != 0 && *(void **)(arg0 + 0xD0) != 0) {
        u32 r = FieldModel_GetMotion(*(void **)(arg0 + 0xD0), 0, 2);
        if (r == 0x149 || r == 1) {
            Blk30_33BAD8 a;
            Blk30_33BAD8 b;
            fn_1_2BDF98(&a);
            Model_GetBoneTransform(&b, *(void **)(arg0 + 0xD0), 0x12);
            Math_CopyMatrix_33BAD8(&a, &b);
            FieldBat_SetTransform(*(void **)(arg0 + 0x114), &a);
            FieldBat_SetVisible(*(void **)(arg0 + 0x114), 1);
        } else {
            if (Bat_IsLetGo() != 0 && (Match_IsPracticeMode() == 0 || *(u16 *)(gGameState + 0x138) != 2)) {
                FieldBat_SetVisible(*(void **)(arg0 + 0x114), 1);
                PlayScene_ShowBrokenBat(arg0);
            } else {
                FieldBat_SetVisible(*(void **)(arg0 + 0x114), 0);
                PlayScene_HideBrokenBat(arg0);
            }
            Node3D_SetMode(fn_1_16CB4C(*(void **)(arg0 + 0x114)), 1);
        }
        if (*(void **)(arg0 + 0x11C) != 0) {
            Node3D_SetMode(fn_1_16CB4C(*(void **)(arg0 + 0x11C)), 1);
        }
    }
}

#pragma dont_inline on
/* Puts the bat exactly in the batter's hand once his body has moved. */
void PlayScene_FixBatInHand(u8 *arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void *Math_SetVec4(void *, f32, f32, f32);
    extern void FieldBat_SetPosition(void *, void *);
    extern void FieldBat_SetRotation(void *, void *);
    extern void *fn_1_16CB4C(void *);
    extern void FieldBat_SetTransform(void *, void *);
    extern void fn_1_2BDF98(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    if (*(void **)(arg0 + 0x114) != 0 && *(void **)(arg0 + 0xD0) != 0) {
        u32 r = FieldModel_GetMotion(*(void **)(arg0 + 0xD0), 0, 2);
        if (r == 0x149 || r == 1) {
            Blk30_33BAD8 a;
            Blk30_33BAD8 b;
            u8 v1[16] __attribute__((aligned(16)));
            u8 v2[16] __attribute__((aligned(16)));
            fn_1_2BDF98(&a);
            Model_GetBoneTransform(&b, *(void **)(arg0 + 0xD0), 0x12);
            Math_CopyMatrix_33BAD8(&a, &b);
            FieldBat_SetTransform(*(void **)(arg0 + 0x114), &a);
            FieldBat_SetPosition(*(void **)(arg0 + 0x114), Math_SetVec4(v1, 0.0f, 0.0f, 0.0f));
            FieldBat_SetRotation(*(void **)(arg0 + 0x114), Math_SetVec4(v2, 0.0f, 0.0f, 0.0f));
            Node3D_SetChanged(fn_1_16CB4C(*(void **)(arg0 + 0x114)), 0);
        }
    }
}
#pragma dont_inline reset

extern void PlayScene_SetOnDeckMotion(void *, s32);
extern void FieldBat_SetVisible(void *, s32);
extern void FieldBat_SetTransform(void *, void *);
extern void fn_1_2BDF98(void *);
extern void Model_GetBoneTransform(void *, void *, s32);
/* The on-deck batter waits his turn. */
void PlayScene_SetOnDeckWaitMotion(void *arg0) { PlayScene_SetOnDeckMotion(arg0, 0x2E7); }

/* The on-deck batter runs. */
void PlayScene_SetOnDeckRunMotion(void *arg0) { PlayScene_SetOnDeckMotion(arg0, 0x170); }

#pragma dont_inline on
/* Shows the bat in the hand of the on-deck batter. */
void PlayScene_UpdateOnDeckBat(u8 *arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    void *obj = *(void **)(arg0 + 0xCC);
    if (obj != 0) {
        u32 r = FieldModel_GetMotion(obj, 0, 2);
        void *p = *(void **)(arg0 + 0x118);
        if (p != 0) {
            if (r == 0x149 || r == 1 || (u32)(r - 0x2E6) <= 1) {
                Blk30_33BAD8 a;
                Blk30_33BAD8 b;
                FieldBat_SetVisible(p, 1);
                fn_1_2BDF98(&a);
                Model_GetBoneTransform(&b, *(void **)(arg0 + 0xCC), 0x12);
                Math_CopyMatrix_33BAD8(&a, &b);
                FieldBat_SetTransform(*(void **)(arg0 + 0x118), &a);
            } else {
                FieldBat_SetVisible(p, 0);
            }
        }
    }
}
/* Puts the bat exactly in the hand of the on-deck batter once his body has moved. */
void PlayScene_FixOnDeckBat(u8 *arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    void *obj = *(void **)(arg0 + 0xCC);
    if (obj != 0) {
        u32 r = FieldModel_GetMotion(obj, 0, 2);
        void *p = *(void **)(arg0 + 0x118);
        if (p != 0) {
            if (r == 0x149 || r == 1 || (u32)(r - 0x2E6) <= 1) {
                Blk30_33BAD8 a;
                Blk30_33BAD8 b;
                fn_1_2BDF98(&a);
                Model_GetBoneTransform(&b, *(void **)(arg0 + 0xCC), 0x12);
                Math_CopyMatrix_33BAD8(&a, &b);
                FieldBat_SetTransform(*(void **)(arg0 + 0x118), &a);
            } else {
                FieldBat_SetVisible(p, 0);
            }
        }
    }
}
#pragma dont_inline reset
/* The base coach runs. */
void PlayScene_SetCoachRunMotion(void *arg0, s32 arg1) {
    PlayScene_SetCoachMotion(arg0, arg1, 0x170);
}

void PlayScene_SetCoachMotionAt(void *, s32, s32, s32);
/* The first base coach reacts to a close play. */
void PlayScene_SetCoachClosePlaySign(void *arg0, s32 arg1) {
    PlayScene_SetCoachMotionAt(arg0, arg1, 0x2de, 0xe);
}

/* The third base coach waves the runner home. */
void PlayScene_SetCoachWaveHomeSign(void *arg0, s32 arg1) {
    PlayScene_SetCoachMotion(arg0, arg1, 0x2df);
}

/* The base coach celebrates a home run. */
void PlayScene_SetCoachHomeRunSign(void *arg0, s32 arg1) {
    PlayScene_SetCoachMotion(arg0, arg1, 0x322);
}

void PlayScene_SetCoachMotion(void *, s32, s32);
/* The base coach stands and watches. */
void PlayScene_SetCoachStandMotion(void *arg0, s32 arg1) {
    PlayScene_SetCoachMotion(arg0, arg1, 0x13);
}

void PlayScene_SetUmpireMotion(void *, s32, s32);
/* The umpire stands. */
void PlayScene_SetUmpireStandMotion(void *arg0, s32 arg1) {
    PlayScene_SetUmpireMotion(arg0, arg1, 0x13);
}

/* The umpire jogs. */
void PlayScene_SetUmpireJogMotion(void *arg0, s32 arg1) {
    PlayScene_SetUmpireMotion(arg0, arg1, 0x175);
}

extern void PlayScene_SetUmpireRunMotion(void *, s32);
/* The umpire runs. */
void PlayScene_SetUmpireRunMotion(void *arg0, s32 arg1) { PlayScene_SetUmpireMotion(arg0, arg1, 0x177); }

/* The umpire spreads his arms: safe, or ball in play. */
void PlayScene_SetUmpireSafeSign(void *arg0, s32 arg1) { PlayScene_SetUmpireMotionAt(arg0, arg1, 0x2D4, 0xE); }

/* The umpire signals out. */
void PlayScene_SetUmpireOutSign(void *arg0, s32 arg1) { PlayScene_SetUmpireMotionAt(arg0, arg1, 0x2CD, 0xA); }

/* The umpire signals that the ball was caught. */
void PlayScene_SetUmpireCatchSign(void *arg0, s32 arg1) { PlayScene_SetUmpireMotion(arg0, arg1, 0x2CC); }

void fn_1_382B84(void *arg0, s32 arg1) { PlayScene_SetUmpireMotion(arg0, arg1, 0x2D8); }

void fn_1_382B8C(void *arg0, u8 arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    void **p;
    if (*(s32 *)((u8 *)arg0 + 0x80) != 0 && arg1 <= 3) {
        p = (void **)((u8 *)arg0 + arg1 * 4);
        if (p[0xE0 / 4] != 0) {
            u32 r = FieldModel_GetMotion(p[0xE0 / 4], 0, 2);
            if (r != 0x2da && r != 0x2db) {
                FieldModel_StartMotion(p[0xE0 / 4], 0x2da, 0, 2);
            }
        }
    }
}

void fn_1_382C08(void *arg0, s32 arg1) { PlayScene_SetUmpireMotion(arg0, arg1, 0x2DB); }

/* The umpire signals a foul ball. */
void PlayScene_SetUmpireFoulSign(void *arg0, s32 arg1) { PlayScene_SetUmpireMotion(arg0, arg1, 0x2D5); }

/* The first base umpire points that the ball fell fair. */
void PlayScene_SetFirstUmpireFairSign(void *arg0, s32 arg1) { PlayScene_SetUmpireMotionAt(arg0, arg1, 0x2D6, 0xE); }

extern void *fn_1_B9BD0(void *arg0);
extern s32 Anim_IsAtEnd(void *arg0, s32 arg1, s32 arg2);
extern u32 FieldModel_GetMotion(void *, s32, s32);
extern f32 Anim_GetFrame(void *, s32, s32);
/* The third base umpire points that the ball fell fair. */
void PlayScene_SetThirdUmpireFairSign(void *arg0, s32 arg1) {
    PlayScene_SetUmpireMotionAt(arg0, arg1, 0x2D7, 0xE);
}

/* Tells whether the motion of a fielder or an umpire has ended. */
u8 PlayScene_IsFielderMotionDone(void *arg0, u8 arg1) {
    if (arg1 > 12) {
        return 1;
    }
    if (arg1 < 9) {
        void *p = ((void **)((u8 *)arg0 + 0xF0))[arg1];
        if (p != 0) {
            return Anim_IsAtEnd(fn_1_B9BD0(p), 0, 2);
        }
        return 0;
    } else {
        void *p = ((void **)((u8 *)arg0 + 0xE0))[arg1 - 9];
        if (p != 0) {
            return Anim_IsAtEnd(fn_1_B9BD0(p), 0, 2);
        }
        return 0;
    }
}

/* Tells whether the batter has got to the end of his way of reaching home after a home run. */
s32 PlayScene_IsHomeArrivalDone(u8 *p) {
    s32 t;
    void *o = *(void **)(p + 0xD0);
    if (o != 0) {
        s32 r = FieldModel_GetMotion(o, 0, 2);
        t = 0;
        if (r == 0x326) {
            t = 0x39;
        } else if (r == 0x327) {
            t = 0x42;
        } else if (r == 0x328) {
            t = 0x5b;
        } else if (r == 0x324) {
            t = 0x2a;
        } else if (r == 0x325) {
            t = 0x39;
        }
        if (Anim_GetFrame(fn_1_B9BD0(*(void **)(p + 0xD0)), 0, 2) >= (f32)t) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the motion of a runner, the on-deck batter or a coach has ended. */
u8 PlayScene_IsRunnerMotionDone(void *arg0, u8 arg1) {
    u8 r = 0;
    if (arg1 < 4) {
        void *p = ((void **)((u8 *)arg0 + 0xD0))[arg1];
        if (p != 0) {
            r = Anim_IsAtEnd(fn_1_B9BD0(p), 0, 2);
        }
    } else if (arg1 == 4) {
        void *p = *(void **)((u8 *)arg0 + 0xCC);
        if (p != 0) {
            r = Anim_IsAtEnd(fn_1_B9BD0(p), 0, 2);
        }
    } else if (arg1 < 7) {
        void *p = ((void **)((u8 *)arg0 + 0xC4))[arg1 - 5];
        if (p != 0) {
            r = Anim_IsAtEnd(fn_1_B9BD0(p), 0, 2);
        }
    }
    return r;
}

/* Tells whether the motion of a runner has ended, if there is a scene. */
u8 Play_IsRunnerMotionDone(u8 arg0) {
    u8 r = 0;
    if (Play_GetScene() != 0) {
        r = PlayScene_IsRunnerMotionDone(Play_GetScene(), arg0);
    }
    return r;
}

#pragma dont_inline on
/* Tells whether the motion of a fielder has ended, if there is a scene. */
u8 Play_IsFielderMotionDone(u8 arg0) {
    u8 r = 0;
    if (Play_GetScene() != 0) {
        r = PlayScene_IsFielderMotionDone(Play_GetScene(), arg0);
    }
    return r;
}
#pragma cplusplus on
extern "C" u32 FieldModel_GetMotion(void *, s32, s32);
extern "C" void *fn_1_B9BD0(void *);
extern "C" f32 Anim_GetFrame(void *, s32, s32);
extern "C" f32 Anim_GetThrowReleaseFrame(s32);
extern "C" void PlayScene_PutBallInHand(u8 *arg0, u8 arg1, s32 arg2);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" u32 Node_IsVisible(void *);
struct VObj382F10 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad04[0x3C]; f32 x, y, z; };
struct Self382F10 { u8 pad00[0x98]; VObj382F10 *obj98[11]; u8 padC4[0x2C]; void *objF0[9]; };
typedef struct { void (*fn)(void); s32 unk4; s32 kind; s32 unkC[2]; } Motion382F10;
#pragma ppc_iro_level 0
/* Shows the ball in the hand of the man who has it, as his motion asks, and hides the one of the play. */
extern "C" void PlayScene_UpdateBallInHand(u8 *arg0) {
    Self382F10 *self = (Self382F10 *)arg0;
    u8 holder;
    u8 i;
    s32 motion;
    f32 frame;

    holder = 0xFF;
    if (self->objF0[0] == 0) {
        return;
    }
    for (i = 0; i < 9 && holder == 0xFF; i++) {
        if (self->objF0[i] == 0) {
            return;
        }
        motion = FieldModel_GetMotion(self->objF0[i], 0, 2);
        frame = Anim_GetFrame(fn_1_B9BD0(self->objF0[i]), 0, 2);
        switch (((Motion382F10 *)gMotionTable)[motion].kind) {
        case 1:
            holder = i;
            break;
        case 2:
            if (i + 1 == ((u8 *)gField)[0x3208]) {
                holder = i;
            }
            break;
        case 3:
            if (frame < Anim_GetThrowReleaseFrame(motion)) {
                holder = i;
            }
            break;
        case 4:
            if (lbl_1_bss_13548[0] == i + 1) {
                holder = i;
            }
            break;
        }
    }
    if (holder != 0xFF) {
        PlayScene_PutBallInHand(arg0, holder, 0);
        if (self->obj98[4] != 0) {
            self->obj98[4]->vf10(1);
            self->obj98[1]->x = self->obj98[4]->x;
            self->obj98[1]->y = self->obj98[4]->y;
            self->obj98[1]->z = self->obj98[4]->z;
            Node3D_SetChanged(self->obj98[1], 1);
        }
    } else {
        if (self->obj98[4] != 0) {
            self->obj98[4]->vf10(0);
            self->obj98[4]->x = self->obj98[1]->x;
            self->obj98[4]->y = self->obj98[1]->y;
            self->obj98[4]->z = self->obj98[1]->z;
            Node3D_SetChanged(self->obj98[4], 1);
        }
    }
    if (holder != 0xFF && self->obj98[1] != 0 && Node_IsVisible(self->obj98[1]) != 0 && ((u8 *)gField + holder * 0x150)[0x2BC] != 8) {
        self->obj98[1]->vf10(0);
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset


/* Notes that a jumping or diving fielder has the ball in his glove. */
void PlayScene_MarkBallInGlove(void *arg0, s32 arg1) {
    lbl_1_bss_13548[0] = arg1 + 1;
}

#pragma dont_inline reset
#pragma dont_inline reset

extern u8 lbl_1_bss_13548[4];
void PlayScene_ClearBallInGlove(void);
/* Notes that no jumping fielder has the ball yet. */
void PlayScene_ClearBallInGlove(void) {
    lbl_1_bss_13548[0] = 0;
}
/* Gives the frame at which the ball leaves the hand in each throwing motion. */
f32 Anim_GetThrowReleaseFrame(s32 arg0) {
    switch (arg0) {
    case 0x4:
        return 39.0f;
    case 0x5:
        return 35.0f;
    case 0x7:
        return 20.0f;
    case 0x9:
        return 34.0f;
    case 0xA:
        return 20.0f;
    case 0x8:
        return 28.0f;
    case 0x10:
        return 14.0f;
    case 0xC:
        return 14.0f;
    case 0xD:
        return 14.0f;
    case 0xE:
        return 14.0f;
    case 0xF:
        return 25.0f;
    case 0x6:
        return 36.0f;
    case 0x3:
        return 38.0f;
    case 0x129:
        return 28.0f;
    case 0x131:
        return 36.0f;
    case 0x132:
        return 54.0f;
    case 0x134:
        return 21.0f;
    case 0x12A:
        return 70.0f;
    case 0x12D:
        return 41.0f;
    case 0x135:
        return 19.0f;
    case 0x136:
        return 14.0f;
    case 0x137:
        return 19.0f;
    case 0x138:
        return 14.0f;
    case 0x139:
        return 14.0f;
    case 0x13A:
        return 14.0f;
    case 0x13B:
        return 33.0f;
    case 0x13E:
        return 45.0f;
    case 0x144:
        return 40.0f;
    case 0x145:
        return 36.0f;
    case 0x12B:
        return 30.0f;
    case 0x130:
        return 41.0f;
    case 0x12E:
        return 38.0f;
    case 0x12F:
        return 27.0f;
    case 0x2CB:
        return 34.0f;
    case 0x13F:
        return 37.0f;
    case 0x140:
        return 29.0f;
    case 0x141:
        return 38.0f;
    case 0x142:
    case 0x143:
        return 40.0f;
    case 0x318:
        return 27.0f;
    case 0x26E:
        return 40.0f;
    case 0x26D:
        return 53.0f;
    case 0x27F:
        return 15.0f;
    case 0x289:
        return 13.0f;
    case 0x26F:
    case 0x271:
    case 0x272:
        return 28.0f;
    case 0x26B:
        return 20.0f;
    case 0x26C:
        return 20.0f;
    case 0x270:
        return 28.0f;
    case 0x273:
        return 37.0f;
    case 0x274:
        return 51.0f;
    case 0x275:
    case 0x276:
    case 0x277:
        return 45.0f;
    case 0x311:
        return 31.0f;
    case 0x312:
        return 36.0f;
    case 0x310:
        return 31.0f;
    case 0x313:
        return 46.0f;
    case 0x147:
    case 0x148:
        return 40.0f;
    case 0x13D:
        return 33.0f;
    case 0x13C:
        return 36.0f;
    case 0x133:
        return 50.0f;
    default:
        return 28.0f;
    }
}
/* Gives the frame at which the first part of a throwing motion ends. */
f32 Anim_GetThrowFirstPhaseEnd(s32 arg0) {
    switch (arg0) {
    case 0x4:
        return 0.0f;
    case 0x5:
        return 0.0f;
    case 0x7:
        return 0.0f;
    case 0x9:
        return 0.0f;
    case 0xA:
        return 0.0f;
    case 0x8:
        return 0.0f;
    case 0x10:
        return 0.0f;
    case 0xC:
        return 0.0f;
    case 0xD:
        return 0.0f;
    case 0xE:
        return 0.0f;
    case 0xF:
        return 0.0f;
    case 0x6:
        return 0.0f;
    case 0x3:
        return 0.0f;
    case 0x129:
        return 13.0f;
    case 0x131:
        return 9.0f;
    case 0x132:
        return 32.0f;
    case 0x134:
        return 10.0f;
    case 0x12A:
        return 50.0f;
    case 0x12D:
        return 24.0f;
    case 0x135:
        return 0.0f;
    case 0x136:
        return 0.0f;
    case 0x137:
        return 0.0f;
    case 0x138:
        return 0.0f;
    case 0x139:
        return 0.0f;
    case 0x13A:
        return 0.0f;
    case 0x13B:
        return 22.0f;
    case 0x13E:
        return 29.0f;
    case 0x144:
        return 31.0f;
    case 0x145:
        return 14.0f;
    case 0x12B:
        return 14.0f;
    case 0x130:
        return 22.0f;
    case 0x12E:
        return 19.0f;
    case 0x12F:
        return 8.0f;
    case 0x2CB:
        return 0.0f;
    case 0x13F:
        return 26.0f;
    case 0x140:
        return 13.0f;
    case 0x141:
        return 17.0f;
    case 0x142:
    case 0x143:
        return 14.0f;
    case 0x318:
        return 0.0f;
    case 0x26E:
        return 0.0f;
    case 0x26D:
        return 0.0f;
    case 0x26F:
        return 21.0f;
    case 0x270:
        return 6.0f;
    case 0x271:
        return 21.0f;
    case 0x272:
        return 21.0f;
    case 0x26B:
        return 12.0f;
    case 0x26C:
        return 12.0f;
    case 0x273:
        return 29.0f;
    case 0x274:
        return 33.0f;
    case 0x275:
    case 0x276:
    case 0x277:
        return 32.0f;
    case 0x311:
        return 19.0f;
    case 0x312:
        return 14.0f;
    case 0x310:
        return 13.0f;
    case 0x313:
        return 28.0f;
    case 0x147:
    case 0x148:
        return 0.0f;
    case 0x27F:
        return 0.0f;
    case 0x289:
        return 0.0f;
    case 0x13D:
        return 15.0f;
    case 0x13C:
        return 18.0f;
    case 0x133:
        return 24.0f;
    default:
        return 13.0f;
    }
}
/* Gives the frame at which the second part of a throwing motion ends. */
f32 Anim_GetThrowSecondPhaseEnd(s32 arg0) {
    switch (arg0) {
    case 0x7:
        return 0.0f;
    case 0x9:
        return 0.0f;
    case 0xA:
        return 0.0f;
    case 0x10:
        return 0.0f;
    case 0xC:
        return 0.0f;
    case 0xD:
        return 0.0f;
    case 0xE:
        return 0.0f;
    case 0xF:
        return 0.0f;
    case 0x5:
        return 0.0f;
    case 0x6:
        return 0.0f;
    case 0x4:
        return 0.0f;
    case 0x3:
        return 0.0f;
    case 0x129:
        return 16.0f;
    case 0x131:
        return 18.0f;
    case 0x132:
        return 39.0f;
    case 0x134:
        return 13.0f;
    case 0x12A:
        return 50.0f;
    case 0x12D:
        return 28.0f;
    case 0x135:
        return 0.0f;
    case 0x136:
        return 0.0f;
    case 0x137:
        return 0.0f;
    case 0x138:
        return 0.0f;
    case 0x139:
        return 0.0f;
    case 0x13A:
        return 0.0f;
    case 0x13B:
        return 25.0f;
    case 0x13E:
        return 33.0f;
    case 0x144:
        return 34.0f;
    case 0x145:
        return 22.0f;
    case 0x12B:
        return 17.0f;
    case 0x130:
        return 29.0f;
    case 0x12E:
        return 22.0f;
    case 0x12F:
        return 11.0f;
    case 0x2CB:
        return 0.0f;
    case 0x13F:
        return 29.0f;
    case 0x140:
        return 15.0f;
    case 0x141:
        return 23.0f;
    case 0x142:
    case 0x143:
        return 20.0f;
    case 0x318:
        return 0.0f;
    case 0x26E:
        return 0.0f;
    case 0x26D:
        return 0.0f;
    case 0x26F:
        return 21.0f;
    case 0x270:
        return 6.0f;
    case 0x271:
        return 21.0f;
    case 0x272:
        return 21.0f;
    case 0x26B:
        return 12.0f;
    case 0x26C:
        return 12.0f;
    case 0x273:
        return 29.0f;
    case 0x274:
        return 33.0f;
    case 0x275:
    case 0x276:
    case 0x277:
        return 32.0f;
    case 0x311:
        return 24.0f;
    case 0x312:
        return 30.0f;
    case 0x310:
        return 28.0f;
    case 0x313:
        return 28.0f;
    case 0x147:
    case 0x148:
        return 0.0f;
    case 0x27F:
        return 9.0f;
    case 0x289:
        return 9.0f;
    case 0x13D:
        return 19.0f;
    case 0x13C:
        return 23.0f;
    case 0x133:
        return 31.0f;
    default:
        return 16.0f;
    }
}
extern void *StadiumMesh_Get(void);
extern s32 StadiumMesh_MoveBall(void *, void *, s32);
extern void Vec_Scale(void *, void *, f32);
extern f32 Fielder_GetThrowReleaseFrame(s32);
extern void PlayScene_PutBallInHand(u8 *arg0, u8 arg1, s32 arg2);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec383D58;
typedef struct { f32 x, y, z; } Pos383D58;
typedef struct { Pos383D58 from; Pos383D58 dir; u32 hit; } Ray383D58;
#define PLAYER_383D58 *(void **)((u8 *)arg0 + ((u8 *)gField)[0x31FC] * 4 + 0xF0)
#pragma fp_contract off
/* Puts the ball of the play where the throwing hand is as it lets it go. */
void PlayScene_MoveBallToHand(void *arg0) {
    f32 frame;
    f32 release;
    u8 *ball;
    Ray383D58 ray;
    Vec383D58 v;
    Vec383D58 w;

    if (M2C_FIELD(arg0, s32 *, 0x80) != 0 && PLAYER_383D58 != 0 && M2C_FIELD(arg0, void **, 0xA8) != 0) {
        if (PLAYER_383D58 != 0) {
            release = Fielder_GetThrowReleaseFrame(((u8 *)gField)[0x31FC]);
            frame = Anim_GetFrame(fn_1_B9BD0(PLAYER_383D58), 0, 2);
            Anim_SetFrame(fn_1_B9BD0(PLAYER_383D58), release, 0, 2);
            Anim_UpdateBlend(fn_1_B9BD0(PLAYER_383D58), 1);
        }
        PlayScene_PutBallInHand((u8 *)arg0, ((u8 *)gField)[0x31FC], 1);
        ball = M2C_FIELD(arg0, u8 **, 0xA8);
        if (ball != 0) {
            ray.dir.x = M2C_FIELD(ball, f32 *, 0x40) - 10.26739f * M2C_FIELD(gField, f32 *, 0x3210);
            ray.dir.z = M2C_FIELD(ball, f32 *, 0x48) - 10.26739f * M2C_FIELD(gField, f32 *, 0x3214);
            ray.dir.y = M2C_FIELD(ball, f32 *, 0x44) - 10.26739f * M2C_FIELD(gField, f32 *, 0x3218);
            ray.from.x = 10.26739f * M2C_FIELD(gField, f32 *, 0x3210);
            ray.from.z = 10.26739f * M2C_FIELD(gField, f32 *, 0x3214);
            ray.from.y = 10.26739f * M2C_FIELD(gField, f32 *, 0x3218);
            ray.hit = 0;
            StadiumMesh_MoveBall(StadiumMesh_Get(), &ray, 0xF);
            if ((ray.hit & 0xF) != 0) {
                ray.from.x -= ray.dir.x;
                ray.from.z -= ray.dir.z;
                Math_SetVec4(&v, -ray.dir.x, -ray.dir.y, -ray.dir.z);
                Vec_Scale(&w, ((void *(*)(void *))Vec_NormalizeSelf)(&v), 0.1f);
                Math_CopyVec4_F118(&v, &w);
                M2C_FIELD(gField, f32 *, 0x321C) = v.x / 10.26739f;
                M2C_FIELD(gField, f32 *, 0x3220) = v.z / 10.26739f;
                M2C_FIELD(gField, f32 *, 0x3224) = v.y / 10.26739f;
            }
            M2C_FIELD(gField, f32 *, 0x3210) = ray.from.x / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x3214) = ray.from.z / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x3218) = ray.from.y / 10.26739f;
        }
        if (PLAYER_383D58 != 0) {
            Anim_SetFrame(fn_1_B9BD0(PLAYER_383D58), frame, 0, 2);
            Anim_UpdateBlend(fn_1_B9BD0(PLAYER_383D58), 1);
        }
    }
}
#pragma fp_contract reset





/* Turns the fielder to the side his body has ended a throw facing. */
void Fielder_TurnAfterThrowMotion(s32 arg0) {
    s32 t = 0;
    switch (Fielder_GetMotion(arg0)) {
    case 0xE:
    case 0x270:
        t = 0x5A;
        break;
    case 3:
    case 4:
    case 6:
    case 9:
    case 0xD:
    case 0x272:
    case 0x273:
    case 0x274:
        t = 0x10E;
        break;
    case 0xF:
    case 0x271:
        t = 0xB4;
        break;
    }
    M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gCurrentFielder, u16 *, 0x32) + t);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
}

void PlayScene_MoveBallToHand(void *);
/* Puts the ball in the throwing hand as a throw starts, if there is a scene. */
void Play_MoveBallToHand(void)
{
    if (Play_GetScene() != 0) {
        PlayScene_MoveBallToHand(Play_GetScene());
    }
}

#pragma dont_inline on
/* Gives the frame of the motion of the fielder in turn. */
f32 PlayScene_GetFielderFrame(void *arg0) {
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    u8 idx = *((u8 *)gField + 0x31FC);
    void *p = ((void **)((u8 *)arg0 + 0xF0))[idx];
    if (p != 0) {
        return Anim_GetFrame(fn_1_B9BD0(p), 0, 2);
    }
    return 0.0f;
}
#pragma dont_inline reset

/* Gives the frame of the motion of the runner in turn. */
f32 PlayScene_GetRunnerFrame(void *arg0) {
    extern void *fn_1_B9BD0(void *);
    extern f32 Anim_GetFrame(void *, s32, s32);
    f32 r = 0.0f;
    u8 idx = *((u8 *)gField + 0x31FD);
    if (idx < 4) {
        void *p = ((void **)((u8 *)arg0 + 0xD0))[idx];
        if (p != 0) {
            r = Anim_GetFrame(fn_1_B9BD0(p), 0, 2);
        }
    } else if (idx < 5) {
        void *p = *(void **)((u8 *)arg0 + 0xCC);
        if (p != 0) {
            r = Anim_GetFrame(fn_1_B9BD0(p), 0, 2);
        }
    } else if (idx < 7) {
        void *p = ((void **)((u8 *)arg0 + 0xC4))[idx - 5];
        if (p != 0) {
            r = Anim_GetFrame(fn_1_B9BD0(p), 0, 2);
        }
    }
    return r;
}

/* Gives the frame of the motion of the runner in turn, 0 without a scene. */
f32 Play_GetRunnerFrame(void) {
    extern f32 PlayScene_GetRunnerFrame(void *);
    f32 r = 0.0f;
    if (Play_GetScene() != 0) {
        r = PlayScene_GetRunnerFrame(Play_GetScene());
    }
    return r;
}

/* Gives the frame of the motion of the fielder in turn, also when there is no scene. */
void Play_GetFielderFrame(void) {
    if (Play_GetScene() != 0) {
        PlayScene_GetFielderFrame(Play_GetScene());
    } else {
        MiniMatch_GetCurrentThrowFrame();
    }
}

/* Gives where the body of the batter is, for those who look at him. */
void PlayScene_GetBatterPos(void *arg0, void *arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 p;
    Math_ClearVec4(arg0);
    p = M2C_FIELD(arg1, s32 *, 0xD0);
    if (p != 0) {
        Model_GetBonePosition(buf, (void *)p, 6);
        Math_CopyVec4_F118(arg0, buf);
    }
}

extern void Model_GetRightHandTransform(void *, void *);
extern void Model_GetLeftHandTransform(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
#pragma dont_inline on
/* Gives where the glove of a fielder is. */
s32 PlayScene_GetGlovePos(u8 *arg0, void *arg1, u8 arg2) {
    Blk30_33BAD8 a;
    Blk30_33BAD8 b;
    Blk30_33BAD8 c;
    if (*(void **)(arg0 + arg2 * 4 + 0xF0) == 0) {
        return 0;
    }
    fn_1_2BDF98(&a);
    if (*(s16 *)((u8 *)gField + arg2 * 0x150 + 0x2F4) & 0x20) {
        Model_GetRightHandTransform(&b, *(void **)(arg0 + arg2 * 4 + 0xF0));
        Math_CopyMatrix_33BAD8(&a, &b);
    } else {
        Model_GetLeftHandTransform(&c, *(void **)(arg0 + arg2 * 4 + 0xF0));
        Math_CopyMatrix_33BAD8(&a, &c);
    }
    Vec4_Set(arg1, ((f32 *)&a)[3], ((f32 *)&a)[7], ((f32 *)&a)[11], 1.0f);
    return 1;
}

extern f32 *Math_GetVectorItem(void *, s32);
/* Puts the ball that is seen in the hand of a fielder. */
void PlayScene_PutBallInHand(u8 *arg0, u8 arg1, s32 arg2) {
    u8 vec[0x10] __attribute__((aligned(16)));
    u8 buf[0x10] __attribute__((aligned(16)));
    Math_ClearVec4(vec);
    if (*(void **)(arg0 + arg1 * 4 + 0xF0) != 0) {
        Model_GetBonePosition(buf, *(void **)(arg0 + arg1 * 4 + 0xF0), 0x12);
        Math_CopyVec4_F118(vec, buf);
        if (*(void **)(arg0 + 0xA8) != 0) {
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x40) = *Math_GetVectorItem(vec, 0);
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x44) = *Math_GetVectorItem(vec, 1);
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x48) = *Math_GetVectorItem(vec, 2);
            Node3D_SetChanged(*(void **)(arg0 + 0xA8), 1);
        }
    }
}

/* Puts the ball that is seen in the hand of a base coach. */
void PlayScene_PutBallInCoachHand(u8 *arg0, u8 arg1) {
    u8 vec[0x10] __attribute__((aligned(16)));
    u8 buf[0x10] __attribute__((aligned(16)));
    Math_ClearVec4(vec);
    if (*(void **)(arg0 + arg1 * 4 + 0xC4) != 0) {
        Model_GetBonePosition(buf, *(void **)(arg0 + arg1 * 4 + 0xC4), 0x12);
        Math_CopyVec4_F118(vec, buf);
        if (*(void **)(arg0 + 0xA8) != 0) {
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x40) = *Math_GetVectorItem(vec, 0);
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x44) = *Math_GetVectorItem(vec, 1);
            M2C_FIELD(*(void **)(arg0 + 0xA8), f32 *, 0x48) = *Math_GetVectorItem(vec, 2);
            Node3D_SetChanged(*(void **)(arg0 + 0xA8), 1);
        }
    }
}

#pragma dont_inline reset
/* Turns a direction half a turn. */
f32 Math_GetOppositeDir(s32 arg0) {
    return (u16)(arg0 + 0xB4);
}

#pragma dont_inline on
/* Works out how a fielder with his back to the field turns his head to the ball. */
void Fielder_CalcHeadToBall(s32 arg0, s16 *arg1, s16 *arg2) {
    f32 x;
    u16 saved;
    s16 t;
    x = *(f32 *)((u8 *)gField + 0x3218) - 1.2f;
    if (x > 0.8f) x = 0.8f;
    if (x < -0.8f) x = -0.8f;
    *arg1 = (s16)(90.0f * (x / 1.8f));
    saved = M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(saved + 0xB4);
    t = Fielder_GetBallAngle(arg0);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) = saved;
    *arg2 = Math_WrapWholeDegrees(t + 0xB4);
}
extern s16 Math_CenterWholeDegrees(s16);
extern f32 Math_GetOppositeDir(s32 arg0);
extern void Fielder_CalcHeadToBall(s32 arg0, s16 *arg1, s16 *arg2);
extern s32 Anim_CanTurnHead(s32 arg0);
extern f32 Math_GetSignedDegrees(f32 arg0);
extern void Anim_SetHeadTurn(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec384708;
/* Turns the head of a fielder or an umpire to where he looks. */
void PlayScene_TurnFielderHead(void *arg0, u8 arg1) {
    s32 aim;
    s32 side;
    f32 pitch;
    f32 yaw;
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Vec384708 rot;
    Vec384708 a;
    Vec384708 b;
    Vec384708 c;
    Vec384708 d;
    u16 dir;
    s16 tilt;

    Math_ClearVec4(&rot);
    aim = 0;
    dir = M2C_FIELD((u8 *)gField + arg1 * 0x150, u16 *, 0x2E8);
    tilt = M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2EE);
    if (arg1 < 9) {
        u32 motion = 0;
        if (self->objF0[arg1] != 0) {
            motion = FieldModel_GetMotion(self->objF0[arg1], 0, 2);
        }
        switch (motion) {
        case 0x2FE:
            dir = 0xB4;
            break;
        case 0x20B:
            Fielder_CalcHeadToBall(arg1, &tilt, (s16 *)&dir);
            tilt = Math_CenterWholeDegrees(tilt - 0x1E);
            aim = 1;
            break;
        }
    }
    *Math_GetVectorItem(&rot, 0) = 0.0f;
    pitch = Math_GetSignedDegrees(tilt);
    if (pitch > 120.0f) {
        pitch = 120.0f;
    }
    if (pitch < -120.0f) {
        pitch = -120.0f;
    }
    *Math_GetVectorItem(&rot, 2) = 3.1415927f * pitch / 180.0f;
    side = 1;
    if ((M2C_FIELD((u8 *)gField + arg1 * 0x150, s16 *, 0x2F4) & 0x20) != 0) {
        side = 0;
    }
    yaw = Math_GetSignedDegrees(((f32 (*)(u16, s32))Math_GetOppositeDir)(dir, side));
    if (aim == 0) {
        if (yaw > 90.0f) {
            yaw = 90.0f;
        }
        if (yaw < -90.0f) {
            yaw = -90.0f;
        }
    }
    *Math_GetVectorItem(&rot, 1) = 3.1415927f * yaw / 180.0f;
    if (arg1 < 9) {
        if (self->objF0[arg1] != 0) {
            if ((u8)Anim_CanTurnHead(FieldModel_GetMotion(self->objF0[arg1], 0, 2)) != 0) {
                Anim_SetHeadTurn(fn_1_B9BD0(self->objF0[arg1]), Math_SetVec4(&a, 0.0f, 3.1415927f * yaw / 180.0f, 3.1415927f * pitch / 180.0f));
            } else {
                Anim_SetHeadTurn(fn_1_B9BD0(self->objF0[arg1]), Math_SetVec4(&b, 0.0f, 0.0f, 0.0f));
            }
        }
    } else {
        if (self->objE0[arg1 - 9] != 0) {
            if ((u8)Anim_CanTurnHead(FieldModel_GetMotion(self->objE0[arg1 - 9], 0, 2)) != 0) {
                Anim_SetHeadTurn(fn_1_B9BD0(self->objE0[arg1 - 9]), Math_SetVec4(&c, 0.0f, 3.1415927f * yaw / 180.0f, 3.1415927f * pitch / 180.0f));
            } else {
                Anim_SetHeadTurn(fn_1_B9BD0(self->objE0[arg1 - 9]), Math_SetVec4(&d, 0.0f, 0.0f, 0.0f));
            }
        }
    }
}
#pragma dont_inline reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec384A58;
typedef struct { u8 b[0xAC]; } Runner384A58;
static inline s16 flags384A58(u8 i) {
    return M2C_FIELD((u8 *)gField + 0x2262 + i * 0xAC, s16 *, 0);
}
static inline s32 motion384A58(Obj3797F0 *self, u8 i) {
    s32 motion = 0;
    if (self->objD0[i] != 0) {
        motion = FieldModel_GetMotion(self->objD0[i], 0, 2);
    }
    return motion;
}
#pragma opt_optimizecontrolflow off
/* Turns the head of a runner, the on-deck batter or a coach to where he looks. */
void PlayScene_TurnRunnerHead(void *arg0, u8 arg1) {
    s32 side;
    f32 pitch;
    f32 limitLow;
    f32 limitHigh;
    f32 yaw;
    Obj3797F0 *self = (Obj3797F0 *)arg0;
    Vec384A58 rot;
    Vec384A58 a;
    Vec384A58 b;
    Vec384A58 c;
    Vec384A58 d;
    Vec384A58 e;
    Vec384A58 f;

    if (arg1 <= 6) {
        Math_ClearVec4(&rot);
        *Math_GetVectorItem(&rot, 0) = 0.0f;
        pitch = Math_GetSignedDegrees(M2C_FIELD((u8 *)gField + arg1 * 0xAC, s16 *, 0x225A));
        if (pitch > 120.0f) {
            pitch = 120.0f;
        }
        if (pitch < -120.0f) {
            pitch = -120.0f;
        }
        *Math_GetVectorItem(&rot, 2) = 3.1415927f * pitch / 180.0f;
        side = 1;
        if ((flags384A58(arg1) & 0x20) != 0) {
            side = 0;
        }
        limitLow = 90.0f;
        limitHigh = 90.0f;
        yaw = M2C_FIELD((u8 *)gField + arg1 * 0xAC, u16 *, 0x2254);
        if (arg1 < 4 && M2C_FIELD((u8 *)gField + arg1 * 0xAC, u8 *, 0x2230) == 3) {
            u32 motion = motion384A58(self, arg1);
            if (motion == 0x29E) goto up;
            if (motion == 0x2A5) goto up;
            if (motion == 0x29F) goto down;
            if (motion == 0x2A6) goto down;
            goto done;
        up:
                yaw += 90.0f;
                if (yaw > 380.0f) {
                    yaw = 380.0f;
                }
                if (yaw < 160.0f) {
                    yaw = 160.0f;
                }
                yaw = (u16)Math_WrapWholeDegrees(yaw);
                limitLow += 90.0f;
                limitHigh += 90.0f;
            goto done;
        down:
                yaw -= 90.0f;
                if (yaw > 200.0f) {
                    yaw = 200.0f;
                }
                if (yaw < -20.0f) {
                    yaw = -20.0f;
                }
                yaw = (u16)Math_WrapWholeDegrees(yaw);
                limitLow += 90.0f;
                limitHigh += 90.0f;
        done:;
        }
        yaw = Math_GetSignedDegrees(((f32 (*)(u16, s32))Math_GetOppositeDir)(yaw, side));
        if (yaw > limitHigh) {
            yaw = limitHigh;
        }
        if (yaw < -limitLow) {
            yaw = -limitLow;
        }
        *Math_GetVectorItem(&rot, 1) = 3.1415927f * yaw / 180.0f;
        if (arg1 < 4) {
            if (self->objD0[arg1] != 0) {
                if ((u8)Anim_CanTurnHead(FieldModel_GetMotion(self->objD0[arg1], 0, 2)) != 0) {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objD0[arg1]), Math_SetVec4(&a, 0.0f, 3.1415927f * yaw / 180.0f, 3.1415927f * pitch / 180.0f));
                } else {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objD0[arg1]), Math_SetVec4(&b, 0.0f, 0.0f, 0.0f));
                }
            }
        } else if (arg1 == 4) {
            if (self->objCC != 0) {
                if ((u8)Anim_CanTurnHead(FieldModel_GetMotion(self->objCC, 0, 2)) != 0) {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objCC), Math_SetVec4(&c, 0.0f, 3.1415927f * yaw / 180.0f, 3.1415927f * pitch / 180.0f));
                } else {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objCC), Math_SetVec4(&d, 0.0f, 0.0f, 0.0f));
                }
            }
        } else {
            if (self->objC4[arg1 - 5] != 0) {
                if ((u8)Anim_CanTurnHead(FieldModel_GetMotion(self->objC4[arg1 - 5], 0, 2)) != 0) {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objC4[arg1 - 5]), Math_SetVec4(&e, 0.0f, 3.1415927f * yaw / 180.0f, 3.1415927f * pitch / 180.0f));
                } else {
                    Anim_SetHeadTurn(fn_1_B9BD0(self->objC4[arg1 - 5]), Math_SetVec4(&f, 0.0f, 0.0f, 0.0f));
                }
            }
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline on



/* Turns the heads of everybody on the field. */
void PlayScene_TurnHeads(void *arg0) {
    s32 i;
    for (i = 0; i < 13; i++) {
        PlayScene_TurnFielderHead(arg0, i);
    }
    for (i = 0; i < 7; i++) {
        PlayScene_TurnRunnerHead(arg0, i);
    }
}

/* Tells whether a motion lets the head be turned. */
s32 Anim_CanTurnHead(s32 arg0) {
    s32 ret = 1;
    if (M2C_FIELD(gMotionTable + arg0 * 0x14, s32 *, 0xC) != 0) {
        ret = 0;
    }
    return ret;
}

/* Gives an angle as degrees to one side or the other, from -180 to 180. */
f32 Math_GetSignedDegrees(f32 arg0) {
    extern s16 Math_WrapWholeDegrees(s16);
    s16 a = (s16)arg0;
    f32 v = (u16)Math_WrapWholeDegrees(a);
    if (v > 180.0f) {
        v -= 360.0f;
    }
    return v;
}

#pragma dont_inline reset
/* Chooses the word of the call on the screen. */
void PlayScene_SetCallText(void *self, void *arg1_p) {
    Unk3852D0 *arg0 = self;
    u32 arg1 = (u32)arg1_p;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        if ((Match_IsHomeRunMode() != 0 || Match_IsPracticeMode() != 0) && arg1 == 7) {
            return;
        }
        if (arg1 >= 0xB) {
            arg1 = 5;
        }
        CallText_Show(arg0->unk128, 1);
        CallText_SetCall(arg0->unk128, gCallTextNumbers[(u8)arg1]);
    }
}

/* Places the word of the call and starts to show it. */
void PlayScene_StartCallText(void *self) {
    extern void CallText_SetOpacity(void *, f32);
    extern void CallText_SetHeight(u8 *, f32);
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        u8 *s = (u8 *)gField;
        s32 idx = 0;
        u8 n = s[0x3204];
        if ((u8)(n + 0xFF) <= 8) {
            idx = n - 1;
        }
        if (M2C_FIELD(gMatch, u8 *, 0x3B) == 1 && M2C_FIELD(s, u32 *, 0x1CC) == 1 && (s32)s[0x24] == 2 &&
            (u32)idx <= 8 && (s32)s[idx * 0x150 + 0x2F3] == 2 && s[0x1D8] == 1) {
            CallText_SetHeight((u8 *)arg0->unk128, 194.0f);
        } else {
            CallText_SetHeight((u8 *)arg0->unk128, 122.0f);
        }
        CallText_SetOpacity(arg0->unk128, 0.0f);
        M2C_FIELD(gField, u8 *, 0x1C0) += 1;
        M2C_FIELD(gField, u8 *, 0x1C1) = 4;
    }
}

/* Sets the height on the screen of the word of a call. */
void CallText_SetHeight(u8 *arg0, f32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), f32 *, 0x44) = arg1;
}

/* Makes the word of the call appear little by little. */
void PlayScene_FadeInCallText(void *self) {
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        CallText_AddOpacity(arg0->unk128, 0.2f);
        if (fn_1_22FF00(arg0->unk128) >= 1.0f) {
            if (M2C_FIELD(gField, u8 *, 0x1C1)-- == 0) {
                M2C_FIELD(gField, u8 *, 0x1C1) = 0x14;
                M2C_FIELD(gField, u8 *, 0x1C0) += 1;
            }
        }
    }
}

/* Keeps the word of the call in sight for a while. */
void PlayScene_HoldCallText(void *self) {
    extern void CallText_SetOpacity(void *, f32);
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        if (M2C_FIELD(gField, u8 *, 0x1C1)-- == 0) {
            CallText_SetOpacity(arg0->unk128, 1.0f);
            M2C_FIELD(gField, u8 *, 0x1C0) += 1;
        }
    }
}

#pragma dont_inline on
/* Makes the word of the call fade away. */
void PlayScene_FadeOutCallText(void *self) {
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        CallText_AddOpacity(arg0->unk128, -0.1f);
        if (fn_1_22FF00(arg0->unk128) <= 0.0f) {
            M2C_FIELD(gField, u8 *, 0x1C0) += 1;
        }
    }
}

#pragma dont_inline on
/* Hides the word of the call. */
void PlayScene_HideCallText(void *self) {
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 == 0) {
        return;
    }
    if (arg0->unk128 == 0) {
        return;
    }
    CallText_Show(arg0->unk128, 0);
}
#pragma dont_inline reset


/* Runs the step of the word of the call: appear, stay and fade. */
void Play_RunCallTextStep(void *arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetCallText(Play_GetScene(), arg0);
    }
    if (M2C_FIELD(gField, u8 *, 0x1C0) > 4) {
        M2C_FIELD(gField, u8 *, 0x1C0) = 0;
    }
    gCallTextSteps[M2C_FIELD(gField, u8 *, 0x1C0)]();
}

void PlayScene_StartCallText(void *);
/* First step of the word of a call: places it. */
void Play_StartCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_StartCallText(Play_GetScene());
    }
}

void PlayScene_FadeInCallText(void *);
/* Second step of the word of a call: appears. */
void Play_FadeInCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_FadeInCallText(Play_GetScene());
    }
}

void PlayScene_HoldCallText(void *);
/* Third step of the word of a call: stays. */
void Play_HoldCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HoldCallText(Play_GetScene());
    }
}

void PlayScene_FadeOutCallText(void *);
/* Fourth step of the word of a call: fades. */
void Play_FadeOutCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_FadeOutCallText(Play_GetScene());
    }
}

void PlayScene_HideCallText(void *);
/* Last step of the word of a call: hides it. */
void Play_HideCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideCallText(Play_GetScene());
    }
}

/* One frame of the word of the call while it has time left. */
void PlayScene_UpdateCallText(void *self) {
    Unk3852D0 *arg0 = self;
    if (arg0->unk80 != 0 && arg0->unk128 != 0) {
        if (arg0->unk128 != 0) {
            CallText_Show(arg0->unk128, 0);
        }
        if (M2C_FIELD(gField, u8 *, 0x53) != 0) {
            M2C_FIELD(gField, u8 *, 0x53) -= 1;
            Play_RunCallTextStep((void *)(u32)M2C_FIELD(gField, u8 *, 0x52));
        }
    }
}

void PlayScene_UpdateCallText(void *);
/* One frame of the word of the call, if there is a scene. */
void Play_UpdateCallText(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_UpdateCallText(Play_GetScene());
    }
}

/* Hides the small diagram of the runners. */
void PlayScene_HideRunnerMarkers(void *arg0) {
    if (M2C_FIELD(arg0, int *, 0x80) == 0) {
        return;
    }
    RunnerMarkers_SetVisible(M2C_FIELD(arg0, void **, 0x140), 0);
}


void PlayScene_HideRunnerMarkers(void *);
/* Hides the diagram of the runners, if there is a scene. */
void Hud_HideRunnerMarkers(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideRunnerMarkers(Play_GetScene());
    }
}

/* Moves the markers of the runners in the small diagram. */
void PlayScene_UpdateRunnerMarkers(void *arg0) {
    if (M2C_FIELD(arg0, int *, 0x80) == 0) {
        return;
    }
    RunnerMarkers_Update(M2C_FIELD(arg0, void **, 0x140), M2C_FIELD(arg0, int *, 0x60) != 0);
}


void PlayScene_UpdateRunnerMarkers(void *);
/* Moves the markers of the runners, if there is a scene. */
void Hud_UpdateRunnerMarkers(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_UpdateRunnerMarkers(Play_GetScene());
    }
}

#pragma cplusplus on
/* Hides the wind panel. */
extern "C" void PlayScene_HideWindPanel(void *arg0) {
    VHolder38561C *h = (VHolder38561C *)arg0;
    if (h->flag != 0) {
        h->obj->vf10(0);
    }
}
#pragma cplusplus reset


void PlayScene_HideWindPanel(void *);
/* Hides the wind panel, if there is a scene. */
void Hud_HideWindPanel(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideWindPanel(Play_GetScene());
    }
}

#pragma cplusplus on
/* Shows the wind panel when there is wind. */
extern "C" void PlayScene_ShowWindPanel(void *arg0) {
    VHolder38561C *h = (VHolder38561C *)arg0;
    if (h->flag != 0) {
        if (((u8 *)gMatch)[0x12] != 0) {
            h->obj->vf10(1);
        } else {
            h->obj->vf10(0);
        }
    }
}
#pragma cplusplus reset


void PlayScene_ShowWindPanel(void *);
/* Shows the wind panel, if there is a scene. */
void Hud_ShowWindPanel(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_ShowWindPanel(Play_GetScene());
    }
}

/* Updates the panel of the outs. */
void PlayScene_UpdateOuts(void *arg0) {
    extern void OutsPanel_SetOuts(void *);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        OutsPanel_SetOuts(M2C_FIELD(arg0, void **, 0x138));
    }
}

extern void *HitSign_Show(void *);
#pragma dont_inline on
/* Shows the sign of hit, error or fielder's choice. */
void PlayScene_ShowHitSign(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg0[0x80 / 4] == 0) {
        return;
    }
    HitSign_Show((void *)arg0[0x13C / 4]);
}

/* Shows the sign of hit, error or fielder's choice, if there is a scene. */
void Hud_ShowHitSign(s32 arg0, s32 arg1) {
    if (Play_GetScene() != 0) {
        PlayScene_ShowHitSign(Play_GetScene(), arg0, arg1);
    }
}

/* Hides the sign of hit, error or fielder's choice. */
void PlayScene_HideHitSign(char *arg0) {
    if (*(int *)(arg0 + 0x80) != 0) {
        HitSign_SetVisible(*(void **)(arg0 + 0x13C), 0);
    }
}


/* Hides the sign of hit, error or fielder's choice, if there is a scene. */
void Hud_HideHitSign(void *arg0) {
    void PlayScene_HideHitSign(char *);
    if (Play_GetScene() != 0) {
        PlayScene_HideHitSign(Play_GetScene());
    }
}
#pragma dont_inline reset

void ScorePanel_Draw(void *);
void HitSign_SetVisible(void *, int);
/* Shows the panel with the score of both teams. */
void PlayScene_DrawScorePanel(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = *(void **)(arg0 + 0x154);
    if (p == 0) {
        return;
    }
    ScorePanel_Draw(p);
}

/* Shows the panel with the score of both teams, if there is a scene. */
void Hud_DrawScorePanel(s32 arg0, s32 arg1, s32 arg2) {
    if (Play_GetScene() != 0) {
        PlayScene_DrawScorePanel(Play_GetScene(), arg0, arg1, arg2);
    }
}

extern void ScorePanel_Hide(void *);
extern void Hud_ShowHomeRunDistance(void *);
extern void EdgeMarks_Hide(void *);
/* Hides the panel with the score. */
void PlayScene_HideScorePanel(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x154);
    if (p != 0) {
        ScorePanel_Hide(p);
    }
}

void PlayScene_HideScorePanel(void *);
/* Hides the panel with the score, if there is a scene. */
void Hud_HideScorePanel(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideScorePanel(Play_GetScene());
    }
}

extern void DistancePanel_UpdateFlight(void *);
#pragma dont_inline on
/* In Home Run mode, shows how far the ball has gone so far. */
void PlayScene_UpdateFlightDistance(void *arg0, s32 arg1) {
    void *p = *(void **)((u8 *)arg0 + 0x12C);
    if (p != 0) {
        ((void (*)(void *, s32))DistancePanel_UpdateFlight)(p, arg1);
    }
}

/* Shows the distance of a home run. */
void PlayScene_ShowHomeRunDistance(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    void *p = *(void **)((u8 *)arg0 + 0x12C);
    if (p != 0) {
        Hud_ShowHomeRunDistance(p);
    }
}

#pragma dont_inline reset



#pragma cplusplus on
/* Hides the distance of the home run. */
extern "C" void PlayScene_HideHomeRunDistance(void *arg0) {
    VObj3858A4 *obj = ((VHolder3858A4 *)arg0)->obj;
    obj ? obj->vf10(0) : (void)0;
}
#pragma cplusplus reset


/* In Home Run mode, shows how far the ball has gone, if there is a scene. */
void Hud_UpdateFlightDistance(s32 arg0) {
    extern void *Play_GetScene(void);
    if (Play_GetScene() != 0) {
        PlayScene_UpdateFlightDistance(Play_GetScene(), arg0);
    }
}

extern const f32 lbl_1_rodata_27B9C;
extern const f32 lbl_1_rodata_27BA0;
void PlayScene_ShowHomeRunDistance(void *, s32, s32, f32, f32);
/* Shows the distance of a home run in its place on the screen. */
void Hud_PlaceHomeRunDistance(s32 arg0, s32 arg1)
{
    if (Play_GetScene() != 0) {
        PlayScene_ShowHomeRunDistance(Play_GetScene(), arg0, arg1, 147.0f, 404.0f);
    }
}

void fn_1_385968(void *arg0)
{
}

#pragma dont_inline on
void fn_1_38596C(void)
{
    if (Play_GetScene() != 0) {
        fn_1_385968(Play_GetScene());
    }
}
#pragma dont_inline reset

void PitchName_SetVisible(void *, s32);
void PitchSpeed_SetVisible(void *, s32);
#pragma dont_inline on
/* Shows the name and the speed of the pitch. */
void PlayScene_ShowPitchPanel(void *arg0)
{
    void *p = M2C_FIELD(arg0, void **, 0x120);
    if (p != 0 && M2C_FIELD(arg0, void **, 0x124) != 0) {
        PitchName_SetVisible(p, 1);
        PitchSpeed_SetVisible(M2C_FIELD(arg0, void **, 0x124), 1);
    }
}

/* Shows the name and the speed of the pitch, if there is a scene. */
void Hud_ShowPitchPanel(void) {
    if (Play_GetScene() != 0) {
        PlayScene_ShowPitchPanel(Play_GetScene());
    }
}

#pragma dont_inline reset

/* Hides the name and the speed of the pitch. */
void PlayScene_HidePitchPanel(void *arg0)
{
    void *p = M2C_FIELD(arg0, void **, 0x120);
    if (p != 0 && M2C_FIELD(arg0, void **, 0x124) != 0) {
        PitchName_SetVisible(p, 0);
        PitchSpeed_SetVisible(M2C_FIELD(arg0, void **, 0x124), 0);
    }
}

void PlayScene_HidePitchPanel(void *);
void EdgeMarks_Update(void *);
#pragma dont_inline on
/* Hides the name and the speed of the pitch, if there is a scene. */
void Hud_HidePitchPanel(void)
{
    if (Play_GetScene() != 0) {
        PlayScene_HidePitchPanel(Play_GetScene());
    }
}

/* Puts the arrows and names at the edge of the screen for the fielders out of the picture. */
void PlayScene_UpdateFielderArrows(void *arg0)
{
    if (M2C_FIELD(arg0, void **, 0x130) != 0) {
        EdgeMarks_Update(M2C_FIELD(arg0, void **, 0x130));
    }
}


/* Puts the arrows of the fielders out of the picture, if there is a scene. */
void Hud_UpdateFielderArrows(void)
{
    if (Play_GetScene() != 0) {
        PlayScene_UpdateFielderArrows(Play_GetScene());
    }
}

/* Hides the arrows and names at the edge of the screen. */
void PlayScene_HideFielderArrows(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x130);
    if (p != 0) {
        EdgeMarks_Hide(p);
    }
}


void PlayScene_HideFielderArrows(void *);
/* Hides the arrows and names at the edge of the screen, if there is a scene. */
void Hud_HideFielderArrows(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_HideFielderArrows(Play_GetScene());
    }
}

/* Writes the name of a player on the panel of the play and shows it. */
void PlayScene_SetPlayerName(void *arg0, s32 arg1, s32 arg2) {
    extern void EdgeMarks_SetPlayer(void *, s32, s32);
    if (M2C_FIELD(arg0, void **, 0x130) != 0) {
        EdgeMarks_SetPlayer(M2C_FIELD(arg0, void **, 0x130), arg1, arg2);
    }
}


/* Writes the name of the batter on the panel of the play and shows it. */
void PlayScene_SetBatterName(void *arg0, s32 arg1, s32 arg2) {
    extern void EdgeMarks_SetBatter(void *);
    if (M2C_FIELD(arg0, void **, 0x130) != 0) {
        EdgeMarks_SetBatter(M2C_FIELD(arg0, void **, 0x130));
    }
}

/* Hides the panel with the name of a player. */
void *PlayScene_HidePlayerName(void *arg0) {
    extern void *EdgeMarks_HidePlayer(void *);
    void *p = M2C_FIELD(arg0, void **, 0x130);
    if (p != 0) {
        return EdgeMarks_HidePlayer(p);
    }
    return p;
}

void PlayScene_SetPlayerName(void *, s32, s32);
extern void MiniMatch_NoteNamedPlayer(s32);
/* Shows the name of the fielder or the runner on the screen. */
void Hud_SetPlayerName(s32 arg0, s32 arg1) {
    if (Play_GetScene() != 0) {
        PlayScene_SetPlayerName(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_NoteNamedPlayer(arg0);
    }
}

void PlayScene_SetBatterName(void *, s32, s32);
/* Shows the name of the batter on the screen, if there is a scene. */
void Hud_SetBatterName(s32 arg0, s32 arg1) {
    extern void *Play_GetScene(void);
    if (Play_GetScene() != 0) {
        PlayScene_SetBatterName(Play_GetScene(), arg0, arg1);
    }
}

/* Hides the name of the player on the screen, if there is a scene. */
void *Hud_HidePlayerName(void)
{
    void *p = Play_GetScene();
    if (p != 0) {
        p = PlayScene_HidePlayerName(Play_GetScene());
    }
    return p;
}

/* Raises the splash of a ball that falls in the water. */
void PlayScene_StartSplash(Unk385C68 *arg0)
{
    if (arg0->unk150 == 0) {
        return;
    }
    Effect_StartSplash(arg0->unk150);
}


/* Raises dust at a point of the ground. */
void PlayScene_StartDust(Unk385C68 *arg0, f32 f1, f32 f2)
{
    if (arg0->unk80 == 0) {
        return;
    }
    if (arg0->unk150 == 0) {
        return;
    }
    Effect_StartDust(arg0->unk150, 1, f1, f2, 0.2f, 1.0f, 1.0f, 1.0f);
}


extern void MiniMatch_AddSlideDust(f32, f32);
extern void MiniMatch_AddFootDust(f32, f32);
/* Raises dust where the ball bounces or somebody slides or falls. */
void Play_RaiseDust(f32 arg0, f32 arg1) {
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_StartDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddSlideDust(arg0, arg1);
    }
}
extern void Fielder_UpdateModelPos(s32);
extern void Fielder_Move(u8);
extern void Fielder_UpdateBaseContact(void);
/* Moves the fielder to where his body has ended after a motion. */
s32 Fielder_MoveToModel(u8 arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    f32 x;
    f32 z;
    u16 dir;

    Math_ClearVec4(pos);
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 9) {
        return 0;
    }
    if (((Obj3797F0 *)Play_GetScene())->objF0[arg0] == 0) {
        return 0;
    }
    Anim_UpdateBlend(fn_1_B9BD0(((Obj3797F0 *)Play_GetScene())->objF0[arg0]), 1);
    Model_GetBonePosition(tmp, ((Obj3797F0 *)Play_GetScene())->objF0[arg0], 6);
    Math_CopyVec4_F118(pos, tmp);
    dir = M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2F6);
    x = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4);
    z = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4) = pos[0] / 10.26739f - M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2C8);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8) = pos[2] / 10.26739f - M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2CC);
    Fielder_UpdateModelPos(arg0);
    Fielder_Move(arg0);
    Fielder_UpdateModelPos(arg0);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2F6) = dir;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4) = x;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8) = z;
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s8 *, 0x2F3) > 0) {
        Fielder_UpdateBaseContact();
    }
    return 1;
}


extern void Effect_RaiseFootDust(void *, f32, f32, f32);
#pragma cplusplus on
extern "C" void Effect_RaiseFootDust(void *, f32, f32, f32);
#pragma cplusplus on
#pragma cplusplus on
/* Raises dust at one foot of a fielder. */
extern "C" void PlayScene_RaiseFielderFootDust(void *self, s32 arg1, s32 arg2) {
    u8 *arg0 = (u8 *)self;
    f32 vec[4] __attribute__((aligned(16)));
    u8 buf2[0x10] __attribute__((aligned(16)));
    u8 buf1[0x10] __attribute__((aligned(16)));
    VObj388020 *o;
    s32 shown;
    if (*(s32 *)(arg0 + 0x80) == 0) {
        shown = 0;
    } else {
        o = *(VObj388020 **)(arg0 + (u8)arg2 * 4 + 0xF0);
        if (o != 0) {
            if (o->vf38() != 0) {
                if (*(void **)(arg0 + 0x150) != 0) {
                    Math_ClearVec4(vec);
                    if (arg1 != 0) {
                        Model_GetBonePosition(buf2, *(void **)(arg0 + (u8)arg2 * 4 + 0xF0), 2);
                        Math_CopyVec4_F118(vec, buf2);
                    } else {
                        Model_GetBonePosition(buf1, *(void **)(arg0 + (u8)arg2 * 4 + 0xF0), 4);
                        Math_CopyVec4_F118(vec, buf1);
                    }
                    Effect_RaiseFootDust(*(void **)(arg0 + 0x150), vec[0], vec[1], vec[2]);
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
/* Raises dust at one foot of a runner. */
extern "C" void PlayScene_RaiseRunnerFootDust(void *self, s32 arg1, s32 arg2) {
    u8 *arg0 = (u8 *)self;
    f32 vec[4] __attribute__((aligned(16)));
    u8 buf2[0x10] __attribute__((aligned(16)));
    u8 buf1[0x10] __attribute__((aligned(16)));
    VObj388020 *o;
    s32 shown;
    if (*(s32 *)(arg0 + 0x80) == 0) {
        shown = 0;
    } else {
        o = *(VObj388020 **)(arg0 + (u8)arg2 * 4 + 0xD0);
        if (o != 0 && o->vf38() != 0 && *(void **)(arg0 + 0x150) != 0) {
            Math_ClearVec4(vec);
            if (arg1 != 0) {
                Model_GetBonePosition(buf2, *(void **)(arg0 + (u8)arg2 * 4 + 0xD0), 2);
                Math_CopyVec4_F118(vec, buf2);
            } else {
                Model_GetBonePosition(buf1, *(void **)(arg0 + (u8)arg2 * 4 + 0xD0), 4);
                Math_CopyVec4_F118(vec, buf1);
            }
            Effect_RaiseFootDust(*(void **)(arg0 + 0x150), vec[0], vec[1], vec[2]);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
/* Raises the dust of a fielder who jumps or dives. */
void PlayScene_RaiseJumpDust(void *arg0, f32 f1, f32 f2) {
    extern void Effect_RaiseJumpDust(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_RaiseJumpDust(p);
}


/* Raises the dust of a fielder who jumps or dives, if there is a scene. */
void Play_RaiseJumpDust(f32 arg0, f32 arg1) {
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseJumpDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddFootDust(arg0, arg1);
    }
}

#pragma dont_inline on
/* Raises dust at a foot of a fielder as he throws. */
void Fielder_RaiseFootDust(s32 arg0, s32 arg1) {
    extern void *gMatch;
    extern void PlayScene_RaiseFielderFootDust(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddFootDust(f32, f32);
    u8 st = M2C_FIELD(gMatch, u8 *, 0x3C8);
    if (st == 0 || st == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseFielderFootDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        u8 *p = (u8 *)gField + arg1 * 0x150;
        MiniMatch_AddFootDust(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC));
    }
}
#pragma dont_inline on
/* Raises dust at a foot of a runner as he turns. */
void Runner_RaiseFootDust(s32 arg0, s32 arg1) {
    extern void *gMatch;
    extern void PlayScene_RaiseRunnerFootDust(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddFootDust(f32, f32);
    u8 st = M2C_FIELD(gMatch, u8 *, 0x3C8);
    if (st == 0 || st == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseRunnerFootDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        u8 *p = (u8 *)gField + arg1 * 0xAC;
        MiniMatch_AddFootDust(M2C_FIELD(p, f32 *, 0x2234), M2C_FIELD(p, f32 *, 0x2238));
    }
}

/* Raises the dust of a runner who stops at a base or turns round. */
void PlayScene_RaiseStopDust(void *arg0, f32 f1, f32 f2) {
    extern void Effect_RaiseStopDust(void *);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        void *p = M2C_FIELD(arg0, void **, 0x150);
        if (p != 0) {
            Effect_RaiseStopDust(p);
        }
    }
}

/* Raises the dust of a runner who stops at a base or turns round, if there is a scene. */
void Runner_RaiseStopDust(f32 arg0, f32 arg1) {
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseStopDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddSlideDust(arg0, arg1);
    }
}

/* Raises the dust of a runner sliding feet first. */
void Runner_RaiseSlideDust(s32 arg0) {
    extern void *gMatch;
    extern void PlayScene_RaiseSlideDust(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddSlideDust(f32, f32);
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseSlideDust(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        u8 *p = (u8 *)gField + arg0 * 0xAC;
        MiniMatch_AddSlideDust(M2C_FIELD(p, f32 *, 0x2234), M2C_FIELD(p, f32 *, 0x2238));
    }
}

/* Raises the dust of a feet-first slide. */
void PlayScene_RaiseSlideDust(void *arg0, s32 arg1) {
    extern void Effect_RaiseSlideDust(void *, s32);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        void *p = M2C_FIELD(arg0, void **, 0x150);
        if (p != 0) {
            Effect_RaiseSlideDust(p, arg1);
        }
    }
}

/* Raises the dust of a runner sliding head first. */
void Runner_RaiseHeadSlideDust(s32 arg0) {
    extern void *gMatch;
    extern void PlayScene_RaiseHeadSlideDust(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddSlideDust(f32, f32);
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseHeadSlideDust(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        u8 *p = (u8 *)gField + arg0 * 0xAC;
        MiniMatch_AddSlideDust(M2C_FIELD(p, f32 *, 0x2234), M2C_FIELD(p, f32 *, 0x2238));
    }
}

/* Raises the dust of a head-first slide. */
void PlayScene_RaiseHeadSlideDust(void *arg0, s32 arg1) {
    void Effect_RaiseHeadSlideDust(void *, s32);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        void *p = M2C_FIELD(arg0, void **, 0x150);
        if (p != 0) {
            Effect_RaiseHeadSlideDust(p, arg1);
        }
    }
}

/* Raises the light dust of a man running. */
void PlayScene_RaiseRunDust(void *arg0, f32 arg1, f32 arg2) {
    void Effect_RaiseRunDust(void *, f32, f32);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        void *obj = M2C_FIELD(arg0, void **, 0x150);
        if (obj != 0) {
            Effect_RaiseRunDust(obj, arg1, arg2);
        }
    }
}

/* Raises the light dust of a runner every few steps. */
void Runner_RaiseRunDust(f32 arg0, f32 arg1) {
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseRunDust(Play_GetScene(), arg0, arg1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddFootDust(arg0, arg1);
    }
}

/* Raises the dust of a runner who is braking. */
void Runner_RaiseBrakeDust(s32 arg0, f32 arg1, f32 arg2) {
    extern void *gMatch;
    extern void PlayScene_RaiseRunDust(void *, f32, f32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddFootDust(f32, f32);
    if (arg0 != (M2C_FIELD(gField, u16 *, 0x2) & 4)) {
        return;
    }
    if (M2C_FIELD(gMatch, u8 *, 0x3C8) == 5U) {
        return;
    }
    if (M2C_FIELD(gField, u8 *, 0x5C) == 11) {
        return;
    }
    if (Play_GetScene() != 0) {
        PlayScene_RaiseRunDust(Play_GetScene(), arg1, arg2);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddFootDust(arg1, arg2);
    }
}

/* Shows the mark over a fielder in trouble. */
void PlayScene_ShowFielderTrouble(void *arg0, s32 arg1) {
    extern void Effect_ShowOverFielder(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_ShowOverFielder(p);
}

/* Shows a mark over a fielder who misses the ball, crashes without hurting himself or is slid into. */
void Fielder_ShowTroubleMark(s32 arg0) {
    extern void PlayScene_ShowFielderTrouble(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddFielderMark(s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowFielderTrouble(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddFielderMark(arg0, 0);
    }
}

/* Shows the mark over a fielder who missed the ball and gives up on it. */
void PlayScene_ShowFielderRegret(void *arg0, s32 arg1) {
    extern void Effect_ShowFielderRegret(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_ShowFielderRegret(p);
}

/* Shows the mark of regret over a fielder who dived and did not get the ball. */
void Fielder_ShowRegretAfterDive(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_ShowFielderRegret(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowFielderRegret(Play_GetScene(), arg0);
    }
}

/* Shows the mark of regret over a fielder after a misplay. */
void Fielder_ShowRegretAfterMisplay(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_ShowFielderRegret(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowFielderRegret(Play_GetScene(), arg0);
    }
}

/* Shows the mark over a runner in trouble. */
void PlayScene_ShowRunnerTrouble(void *arg0, s32 arg1) {
    extern void Effect_ShowRunnerTrouble(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_ShowRunnerTrouble(p);
}

/* Shows the mark of trouble over a runner; nothing in the game asks for it. */
void Runner_ShowTroubleMark(s32 arg0) {
    extern void PlayScene_ShowRunnerTrouble(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddRunnerMark(s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowRunnerTrouble(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddRunnerMark(arg0, 0);
    }
}

/* Shows the mark over a fielder who is hurt. */
void PlayScene_ShowFielderHurt(void *arg0, s32 arg1) {
    extern void Effect_ShowFielderHurt(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_ShowFielderHurt(p);
}

/* Shows a mark over a fielder who gets hurt or is knocked down. */
void Fielder_ShowHurtMark(s32 arg0) {
    extern void PlayScene_ShowFielderHurt(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddFielderMark(s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowFielderHurt(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddFielderMark(arg0, 1);
    }
}

/* Shows the mark over a runner who is hurt. */
void PlayScene_ShowRunnerHurt(void *arg0, s32 arg1) {
    extern void Effect_ShowRunnerHurt(void *);
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x150);
    if (p == 0) {
        return;
    }
    Effect_ShowRunnerHurt(p);
}

/* Shows a mark over a runner who gets hurt or falls. */
void Runner_ShowHurtMark(s32 arg0) {
    extern void PlayScene_ShowRunnerHurt(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_AddRunnerMark(s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ShowRunnerHurt(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_AddRunnerMark(arg0, 1);
    }
}

void fn_1_3868DC(void *arg0) {
    extern void InjuryBanner_Show(void *);
    InjuryBanner_Show(M2C_FIELD(arg0, void **, 0x160));
}

void fn_1_3868DC(void *);
void fn_1_3868E4(void *arg0)
{
    if (Play_GetScene() != 0) {
        fn_1_3868DC(Play_GetScene());
    }
}

/* After a home run, starts the card that adds the runs to the score. */
void PlayScene_StartRunsCard(void *arg0) {
    extern void *gMatch;
    extern void *Hud_GetScoreCard(void);
    extern s32 ScoreCard_IsLoaded(void *);
    extern void ScoreCard_Start(void *, s32, u8);
    extern void PlayScene_HideHomeRunDistance(void *);
    s32 i;
    s32 n;
    if (Hud_GetScoreCard() != 0 && ScoreCard_IsLoaded(Hud_GetScoreCard()) != 0) {
        n = 1;
        for (i = 1; i < 4; i++) {
            if (M2C_FIELD((u8 *)gMatch + i * 0x18, u8 *, 0x19F38) != 0xFF) {
                n++;
            }
        }
        ScoreCard_Start(Hud_GetScoreCard(), 1, n);
    }
    PlayScene_HideHomeRunDistance(arg0);
}

#pragma dont_inline reset

void* Hud_GetScoreCard(void);
extern void* gScoreCard[];
/* Gives the card that shows the runs being added to the score. */
void* Hud_GetScoreCard(void) { return gScoreCard[0]; }

void ScoreCard_FreeParts(void *);
/* Frees the card of the runs, if there is one. */
void Hud_ReleaseScoreCard(void *arg0)
{
    if (Hud_GetScoreCard() != 0) {
        ScoreCard_FreeParts(Hud_GetScoreCard());
    }
}

void PlayScene_StartRunsCard(void *);
/* Starts the card that adds the runs of a home run, if there is a scene. */
void Hud_StartRunsCard(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_StartRunsCard(Play_GetScene());
    }
}

/* Chooses the big title of a home run. */
void PlayScene_SetHomeRunTitle(void *arg0, u32 arg1) {
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_ShowHomeRunCall(void);
    extern void *MatchState_GetCutIns(void);
    extern u32 fn_1_A1C48(void *);
    extern void CutIn_SetKind(void *, u32);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_ShowHomeRunCall();
    } else if (arg1 != fn_1_A1C48(MatchState_GetCutIns())) {
        CutIn_SetKind(MatchState_GetCutIns(), arg1);
    }
}

/* Brings a stored angle back to within half a turn to each side. */
void Math_WrapRadians(void *arg0, f32 *arg1) {
    if (*arg1 > 3.1415927f) {
        *arg1 -= 6.2831855f;
    }
    if (*arg1 < -3.1415927f) {
        *arg1 += 6.2831855f;
    }
}

/* Splits a number up to 99 into tens and ones. */
void Math_SplitTwoDigits(u32 arg0, u16 *arg1, u16 *arg2) {
    s32 v;
    if (arg0 > 99U) {
        arg0 = 99;
    }
    v = (s32)arg0 / 10;
    *arg1 = v;
    *arg2 = arg0 - (u16)v * 10;
}

/* Splits a number up to 999 into hundreds, tens and ones. */
void Math_SplitThreeDigits(u16 arg0, u16 *arg1, u16 *arg2, u16 *arg3) {
    if (arg0 > 999) {
        arg0 = 999;
    }
    *arg1 = arg0 / 100;
    arg0 = arg0 - *arg1 * 100;
    *arg2 = arg0 / 10;
    *arg3 = arg0 - *arg2 * 10;
}

/* Works out where a point falls on the screen, also when it is behind the camera. */
void Camera_ProjectForArrow(f32 *arg0, f32 *arg1, f32 x, f32 y, f32 z) {
    f32 sz;
    Gfx_Project(x, y, z, lbl_1_bss_13548 + 0x48, lbl_1_bss_13548 + 0x10, lbl_1_bss_13548 + 0x30, arg0, arg1, &sz);
    if (sz > 1.0f) {
        f32 x0 = *arg0;
        f32 s = -1.0f;
        *arg0 = x0 * s;
        *arg1 *= s;
    }
    *arg0 -= 6.0f;
}

/* Works out where a point of the field falls on the screen. */
void Camera_ProjectToScreen(const f32 *arg0, f32 *arg1) {
    Gfx_Project(arg0[0], arg0[1], arg0[2], lbl_1_bss_13548 + 0x48, lbl_1_bss_13548 + 0x10, lbl_1_bss_13548 + 0x30, &arg1[0], &arg1[1], &arg1[2]);
    arg1[0] -= 6.0f;
}

extern void *fn_1_386D0C(u8 *arg0);
extern s32 Camera_GetOffset(void *arg0);
extern void *Camera_GetViewMatrix(u8 *arg0);
extern void Camera_GetProjection(void *arg0, void *arg1);
extern void Camera_GetViewport(void *arg0, void *arg1);

#pragma opt_propagation off
/* Keeps how a camera sees, to know later where things fall on the screen. */
void Camera_SaveProjection(u8 *arg0) {
    const u8 *p = lbl_1_bss_13548;
    M2C_FIELD(gField, u32 *, 0x1E0) |= 1;
    fn_1_386D0C(arg0);
    Camera_GetOffset(arg0);
    Math_CopyMatrix_33BAD8((void *)(p + 0x48), Camera_GetViewMatrix(arg0));
    Camera_GetProjection(arg0, (void *)(p + 0x10));
    Camera_GetViewport(arg0, (void *)(p + 0x30));
}
#pragma opt_propagation reset
void *fn_1_386D0C(u8 *arg0) { return arg0 + 0x94; }

/* Gives the view matrix of a camera. */
void *Camera_GetViewMatrix(u8 *arg0) {
    return arg0 + 0x154;
}
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern s32 Screen_GetPixelHeight(void *);
extern void Camera_ProjectToScreen(const f32 *arg0, f32 *arg1);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec386D1C;
#pragma opt_strength_reduction off
/* Tells whether any part of a character standing at a point is inside the picture. */
s32 Camera_CanSeeCharacter(f32 x, f32 z) {
    f32 width;
    f32 height;
    Vec386D1C box[8];
    Vec386D1C screen;
    s32 seen;
    s32 i;

    width = Screen_GetPixelWidth(Engine_GetGraphics());
    height = Screen_GetPixelHeight(Engine_GetGraphics());
    Math_ClearVec4(&box[0]);
    Math_ClearVec4(&box[1]);
    Math_ClearVec4(&box[2]);
    Math_ClearVec4(&box[3]);
    Math_ClearVec4(&box[4]);
    Math_ClearVec4(&box[5]);
    Math_ClearVec4(&box[6]);
    Math_ClearVec4(&box[7]);
    Math_ClearVec4(&screen);
    Vec4_Set(&box[0], x - 8.0f, 0.0f, 8.0f + z, 1.0f);
    Vec4_Set(&box[1], 8.0f + x, 0.0f, 8.0f + z, 1.0f);
    Vec4_Set(&box[2], x - 8.0f, 20.0f, 8.0f + z, 1.0f);
    Vec4_Set(&box[3], 8.0f + x, 20.0f, 8.0f + z, 1.0f);
    Vec4_Set(&box[4], x - 8.0f, 0.0f, z - 8.0f, 1.0f);
    Vec4_Set(&box[5], 8.0f + x, 0.0f, z - 8.0f, 1.0f);
    Vec4_Set(&box[6], x - 8.0f, 20.0f, z - 8.0f, 1.0f);
    Vec4_Set(&box[7], 8.0f + x, 20.0f, z - 8.0f, 1.0f);
    seen = 0;
    for (i = 0; i < 8; i++) {
        Camera_ProjectToScreen(&box[i].x, &screen.x);
        if (screen.z < 0.0f) {
            seen = 0;
            break;
        }
        if (0.0f <= screen.x && screen.x <= width && 0.0f <= screen.y && screen.y <= height) {
            seen = 1;
        }
    }
    return seen;
}
#pragma opt_strength_reduction reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec386FB0;
/* Tells whether a point of the ground is in the picture or just outside it. */
s32 Camera_IsSpotNearView(f32 x, f32 z) {
    f32 width;
    f32 height;
    Vec386FB0 pos;
    Vec386FB0 screen;

    width = Screen_GetPixelWidth(Engine_GetGraphics());
    height = Screen_GetPixelHeight(Engine_GetGraphics());
    Math_ClearVec4(&pos);
    Math_ClearVec4(&screen);
    Vec4_Set(&pos, x, 0.0f, z, 1.0f);
    Camera_ProjectToScreen(&pos.x, &screen.x);
    if (screen.z < 0.0f) {
        return 0;
    }
    if (-20.0f <= screen.x && screen.x <= 20.0f + width && -6.0f <= screen.y && screen.y <= 48.0f + height) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void FieldBat_SetVisible(void *, s32);
extern "C" void Camera_ProjectToScreen(const f32 *arg0, f32 *arg1);
extern "C" s32 Camera_CanSeeCharacter(f32 x, f32 z);
extern "C" s32 Camera_IsSpotNearView(f32 x, f32 z);
extern "C" s32 Screen_GetPixelWidth(void *);
extern "C" s32 Screen_GetPixelHeight(void *);
struct VObj387138 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad04[0x3C]; f32 x, y, z; };
struct Self387138 {
    u8 pad00[0x98];
    VObj387138 *obj98[11];
    VObj387138 *objC4[2];
    VObj387138 *objCC;
    VObj387138 *objD0[4];
    VObj387138 *objE0[4];
    VObj387138 *objF0[9];
    void *obj114[3];
};
/* Hides the characters the camera does not see. */
extern "C" void PlayScene_CullCharacters(u8 *arg0) {
    Self387138 *self = (Self387138 *)arg0;
    s32 visible;

    if (Match_IsHomeRunMode() != 0) {
        return;
    }
    for (s32 i = 0; i < 13; i++) {
        f32 x = 10.26739f * M2C_FIELD((u8 *)gField + i * 0x150, f32 *, 0x2C8);
        f32 z = 10.26739f * M2C_FIELD((u8 *)gField + i * 0x150, f32 *, 0x2CC);
        if (((u8 *)gField + i * 0x150)[0x2BE] == 0) {
            visible = 0;
        } else if (((u8 *)gField)[0x5C] != 8) {
            visible = (u8)Camera_CanSeeCharacter(x, z);
        } else if (i < 9) {
            if (7 == ((u8 *)gField + i * 0x150)[0x2BC] || 8 == ((u8 *)gField + i * 0x150)[0x2BC]) {
                visible = 1;
            } else {
                visible = (u8)Camera_IsSpotNearView(x, z);
            }
        } else {
            visible = (u8)Camera_IsSpotNearView(x, z);
        }
        if (i < 9) {
            if (self->objF0[i] != 0) {
                self->objF0[i]->vf10(visible != 0);
            }
        } else {
            if (self->objE0[i - 9] != 0) {
                self->objE0[i - 9]->vf10(visible != 0);
            }
        }
    }
    for (s32 i = 0; i < 7; i++) {
        if (((u8 *)gField + i * 0xAC)[0x2230] == 0 && i < 4) {
            visible = 1;
        } else {
            f32 x = 10.26739f * M2C_FIELD((u8 *)gField + i * 0xAC, f32 *, 0x2234);
            f32 z = 10.26739f * M2C_FIELD((u8 *)gField + i * 0xAC, f32 *, 0x2238);
            if (((u8 *)gField + i * 0xAC)[0x2230] == 10) {
                visible = 1;
            } else if (((u8 *)gField + i * 0xAC)[0x2230] == 11) {
                if (((u8 *)gField + i * 0xAC)[0x2231] == 3) {
                    visible = 1;
                } else {
                    visible = 0;
                }
            } else if (((u8 *)gField)[0x5C] != 8) {
                visible = (u8)Camera_CanSeeCharacter(x, z);
            } else {
                visible = (u8)Camera_IsSpotNearView(x, z);
            }
        }
        if (0 <= i && i < 4 && self->objD0[i] != 0 && ((s8 *)gField + i * 0xAC)[0x225E] != 0) {
            self->objD0[i]->vf10(visible != 0);
        }
        if (i > 4) {
            if (self->objC4[i - 5] != 0) {
                self->objC4[i - 5]->vf10(visible != 0);
            }
        } else if (i == 4) {
            if (self->objCC != 0) {
                self->objCC->vf10(visible != 0);
            }
            if (self->obj114[1] != 0) {
                FieldBat_SetVisible(self->obj114[1], visible != 0);
            }
        }
    }
    f32 width = Screen_GetPixelWidth(Engine_GetGraphics());
    f32 height = Screen_GetPixelHeight(Engine_GetGraphics());
    f32 pos[4] __attribute__((aligned(16)));
    f32 screen[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(screen);
    for (u8 i = 0; i < 2; i++) {
        if (self->obj98[i + 2] != 0) {
            Vec4_Set(pos, self->obj98[i + 2]->x, 0.0f, self->obj98[i + 2]->z, 1.0f);
            Camera_ProjectToScreen(pos, screen);
            if (-16.0f <= screen[0] && screen[0] <= 16.0f + width && -16.0f <= screen[1] && screen[1] <= 16.0f + height) {
                visible = 1;
            } else {
                visible = 0;
            }
            if (visible == 0) {
                self->obj98[i + 2]->vf10(1);
            }
        }
    }
}
#pragma cplusplus reset




/* Makes the scene of the play for a normal match. */
void Play_CreateMatchScene(void) {
    extern s32 fn_1_2AB800(void);
    extern void *Play_CreateScene(s32, s32, s32);
    Play_CreateScene(0, fn_1_2AB800(), -1);
}

extern void Anim_GetStride(void *, f32 *, f32 *);
extern s32 Anim_IsAtEnd(void *, s32, s32);
extern void Anim_Advance(f32, void *, s32, s32, s32);
/* Works out how fast the running motion of a fielder must go so his feet do not slip. */
f32 PlayScene_GetFielderRunRate(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    u8 *p = (u8 *)gField + arg1 * 0x150;
    f32 d = Math_GetDistance(*(f32 *)(p + 0x2D4), *(f32 *)(p + 0x2D8), 0.0f, 0.0f);
    f32 speed = 0.0f;
    if (speed != farg0) {
        speed = 0.1125f * (farg1 / farg0);
    }
    if (0.0f != speed) {
        return d / speed;
    }
    return 1.0f;
}

/* Works out how fast the running motion of a runner must go so his feet do not slip. */
f32 PlayScene_GetRunnerRunRate(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    u8 *p = (u8 *)gField + arg1 * 0xAC;
    f32 d = Math_GetDistance(*(f32 *)(p + 0x229C), *(f32 *)(p + 0x22A0), *(f32 *)(p + 0x2234), *(f32 *)(p + 0x2238));
    f32 speed = 0.0f;
    if (speed != farg0) {
        speed = 0.1125f * (farg1 / farg0);
    }
    if (0.0f != speed) {
        return d / speed;
    }
    return 1.0f;
}
extern s32 MotionClips_GetEntry(void);
extern s32 MotionClips_GetFile(void);
/* Gives how many frames a running motion has and how far it takes the player. */
void Anim_GetStride(void *arg0, f32 *arg1, f32 *arg2) {
    s32 *info;

    switch ((s32)arg0) {
    case 0x16D:
    case 0x173:
    case 0x179:
    case 0x1A5:
    case 0x280:
        *arg1 = 60.0f;
        *arg2 = 10.14f;
        break;
    case 0x16E:
    case 0x174:
    case 0x17A:
    case 0x1A6:
        *arg1 = 60.0f;
        *arg2 = 15.02f;
        break;
    case 0x16F:
    case 0x175:
    case 0x17B:
    case 0x1A7:
    case 0x282:
        *arg1 = 44.0f;
        *arg2 = 20.19f;
        break;
    case 0x170:
    case 0x176:
    case 0x17C:
    case 0x1A8:
    case 0x283:
    case 0x2C2:
        *arg1 = 30.0f;
        *arg2 = 25.85f;
        break;
    case 0x171:
    case 0x177:
    case 0x17D:
    case 0x1A9:
    case 0x284:
        *arg1 = 24.0f;
        *arg2 = 24.62f;
        break;
    case 0x172:
    case 0x178:
    case 0x17E:
    case 0x1AA:
    case 0x285:
        *arg1 = 20.0f;
        *arg2 = 24.62f;
        break;
    default:
        *arg1 = 0.0f;
        *arg2 = 0.0f;
        break;
    }
    info = (s32 *)FileData_GetAddress(MotionClips_GetFile(), MotionClips_GetEntry());
    if (info != 0) {
        *arg1 = (f32)(u32)info[2];
    }
}
extern s32 Fielder_HasTagPlay(s32, s32);
/* Chooses the pose that follows a catch, by who has the ball and whether there are runners. */
s32 Fielder_GetMotionAfterCatch(s32 arg0, s32 arg1) {
    s32 kind;
    s32 motion;

    if (((s32 (*)(s32))Bases_HasRunnerInPlay)(arg0) == 0) {
        kind = 3;
    } else {
        kind = arg0 + 1 == ((u8 *)gField)[0x3208] ? 1 : 2;
    }
    motion = 0x11;
    switch (arg1) {
    case 0x21:
        motion = 0x23;
        break;
    case 0x26:
        motion = 0x28;
        break;
    case 0x50:
        motion = 0x53;
        break;
    case 0x41:
        motion = 0x44;
        break;
    case 0x3C:
        motion = 0x3F;
        break;
    case 0x37:
        motion = 0x3A;
        break;
    case 0x46:
        motion = 0x49;
        break;
    case 0x1D:
        motion = 0x1F;
        break;
    case 0x4B:
        motion = 0x4E;
        break;
    case 0x6F:
        motion = 0x71;
        break;
    case 0x6B:
        motion = 0x6D;
        break;
    case 0x67:
        motion = 0x69;
        break;
    case 0x84:
        if ((u8)kind == 1) {
            motion = 0x86;
        } else {
            motion = 0x87;
        }
        break;
    case 0x7E:
        if (Fielder_HasTagPlay(arg0, 1) != 0) {
            motion = 0x82;
        } else if ((u8)kind == 1) {
            motion = 0x80;
        } else {
            motion = 0x81;
        }
        break;
    case 0x79:
        if ((u8)kind == 1) {
            motion = 0x7B;
        } else {
            motion = 0x7D;
        }
        break;
    case 0x88:
        if ((u8)kind == 1) {
            motion = 0x8A;
        } else {
            motion = 0x8B;
        }
        break;
    case 0x8C:
        if ((u8)kind == 1) {
            motion = 0x8E;
        } else {
            motion = 0x8F;
        }
        break;
    case 0x74:
        if ((u8)kind == 1) {
            motion = 0x76;
        } else {
            motion = 0x78;
        }
        break;
    }
    return motion;
}



/* Moves on the running motion of a fielder at the pace of his speed. */
void PlayScene_AdvanceFielderRun(u8 *arg0, u8 arg1, void *arg2) {
    f32 x, y;
    f32 f;
    Anim_GetStride(arg2, &x, &y);
    if (Anim_IsAtEnd(fn_1_B9BD0(*(void **)(arg0 + arg1 * 4 + 0xF0)), 0, 2) != 0) {
        s32 v;
        *((u8 *)gField + arg1 * 0x150 + 0x33B) = 5;
        *((u8 *)gField + arg1 * 0x150 + 0x33A) = 1;
        v = *(s32 *)((u8 *)gField + arg1 * 0x150 + 0x3A4);
        if (v != 0) {
            FieldModel_StartMotion(*(void **)(arg0 + arg1 * 4 + 0xF0), v, 0, 2);
        } else {
            FieldModel_StartMotion(*(void **)(arg0 + arg1 * 4 + 0xF0), (s32)arg2, 0, 2);
        }
    } else {
        *((u8 *)gField + arg1 * 0x150 + 0x33A) = 0;
        f = PlayScene_GetFielderRunRate(arg0, arg1, x, y);
        Anim_Advance(f, fn_1_B9BD0(*(void **)(arg0 + arg1 * 4 + 0xF0)), 0, 0, 2);
    }
}

/* Moves on only the running legs of a fielder at the pace of his speed. */
void PlayScene_AdvanceFielderLegs(u8 *arg0, u8 arg1, void *arg2) {
    f32 x, y;
    void **p;
    f32 f;
    Anim_GetStride(arg2, &x, &y);
    p = (void **)(arg0 + arg1 * 4);
    if (Anim_IsAtEnd(fn_1_B9BD0(p[0xF0 / 4]), 0, 1) != 0) {
        M2C_FIELD((u8 *)gField + arg1 * 0x150, u8 *, 0x33B) = 5;
        M2C_FIELD((u8 *)gField + arg1 * 0x150, u8 *, 0x33A) = 1;
        if (M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x3A4) != 0) {
            FieldModel_AddMotion(p[0xF0 / 4], M2C_FIELD((u8 *)gField + arg1 * 0x150, s32 *, 0x3A4), 0, 1);
        } else {
            FieldModel_AddMotion(p[0xF0 / 4], (s32)arg2, 0, 1);
        }
    } else {
        M2C_FIELD((u8 *)gField + arg1 * 0x150, u8 *, 0x33A) = 0;
        f = PlayScene_GetFielderRunRate(arg0, arg1, x, y);
        Anim_Advance(f, fn_1_B9BD0(p[0xF0 / 4]), 0, 0, 1);
    }
}

extern void Anim_GetStride(void *, f32 *, f32 *);
extern s32 Anim_IsAtEnd(void *, s32, s32);
extern void Anim_Advance(f32, void *, s32, s32, s32);
/* Moves on only the body and arms of a running runner at the pace of his speed. */
void PlayScene_AdvanceRunnerArms(u8 *arg0, u8 arg1, void *arg2) {
    f32 x, y;
    void **p;
    f32 f;
    Anim_GetStride(arg2, &x, &y);
    p = (void **)(arg0 + arg1 * 4);
    if (Anim_IsAtEnd(fn_1_B9BD0(p[0xD0 / 4]), 0, 0) != 0) {
        FieldModel_AddMotion(p[0xD0 / 4], (s32)arg2, 0, 0);
    } else {
        f = PlayScene_GetRunnerRunRate(arg0, arg1, x, y);
        Anim_Advance(f, fn_1_B9BD0(p[0xD0 / 4]), 0, 0, 0);
    }
}

/* Moves on only the running legs of a runner at the pace of his speed. */
void PlayScene_AdvanceRunnerLegs(u8 *arg0, u8 arg1, void *arg2) {
    f32 x, y;
    void **p;
    f32 f;
    Anim_GetStride(arg2, &x, &y);
    p = (void **)(arg0 + arg1 * 4);
    if (Anim_IsAtEnd(fn_1_B9BD0(p[0xD0 / 4]), 0, 1) != 0) {
        FieldModel_AddMotion(p[0xD0 / 4], (s32)arg2, 0, 1);
    } else {
        f = PlayScene_GetRunnerRunRate(arg0, arg1, x, y);
        Anim_Advance(f, fn_1_B9BD0(p[0xD0 / 4]), 0, 0, 1);
    }
}
extern void *PlayScene_Destroy(void *arg0, int arg1);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern void PlayScene_Update(u8 *arg0);
extern void PlayScene_Release();
/* method table of the class built by PlayScene_Create */
void *lbl_1_data_127A64[7] = {0, 0, (void *)PlayScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayScene_Update, (void *)PlayScene_Release};
/* Gives the ball its size, bigger in a match than in Home Run mode. */
void PlayScene_SetBallSize(u8 *arg0) {
    Obj3797F0 *self = (Obj3797F0 *)arg0;

    if (self->ready != 0 && self->objF0[0] != 0 && self->objF0[1] != 0 && self->objF0[2] != 0 && self->objF0[3] != 0 &&
        self->objF0[4] != 0 && self->objF0[5] != 0 && self->objF0[6] != 0 && self->objF0[7] != 0 && self->objF0[8] != 0 &&
        self->obj98[1] != 0 && self->obj98[4] != 0) {
        if (Match_IsHomeRunMode() != 0) {
            PlayScene_SetPropScale(self, self->obj98[1], 0.626958f);
            PlayScene_SetPropScale(self, self->obj98[4], 0.626958f);
        } else {
            PlayScene_SetPropScale(self, self->obj98[1], 1.0188066f);
            PlayScene_SetPropScale(self, self->obj98[4], 1.0188066f);
        }
    }
}


#pragma cplusplus on
/* Tells whether a fielder is in sight. */
extern "C" s32 PlayScene_IsFielderVisible(void *arg0, u8 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) {
        return -1;
    }
    if (((VObj388020 **)((u8 *)Play_GetScene() + 0xF0))[arg1] == 0) {
        return -1;
    }
    return ((VObj388020 **)((u8 *)Play_GetScene() + 0xF0))[arg1]->vf38();
}
#pragma cplusplus reset

/* Tells whether a fielder is in sight, if there is a scene. */
s32 Play_IsFielderVisible(u8 arg0) {
    if (Play_GetScene() != 0) {
        return PlayScene_IsFielderVisible(Play_GetScene(), arg0);
    }
    return -1;
}

extern u8 lbl_1_bss_135C0[];
extern u8 lbl_1_data_127A80[40];
extern u8 lbl_1_data_127AA8[40];
extern u8 lbl_1_data_127AD0[48];
extern u8 lbl_1_data_127B00[56];
extern u8 lbl_1_data_127B38[56];
extern u8 lbl_1_data_127B70[40];
extern u8 lbl_1_data_127B98[64];
extern u8 lbl_1_data_127BD8[56];
extern u8 lbl_1_data_127C10[40];
extern u8 lbl_1_data_127C38[40];
extern u8 lbl_1_data_127C60[80];
extern u8 lbl_1_data_127CB0[32];
extern u8 lbl_1_data_127CD0[56];
extern u8 lbl_1_data_127D08[48];
extern u8 lbl_1_data_127D38[48];
extern u8 lbl_1_data_127D68[72];
extern u8 lbl_1_data_127DB0[40];
extern u8 lbl_1_data_127DD8[88];
extern u8 lbl_1_data_127E30[88];
extern u8 lbl_1_data_127E88[88];
const u8 lbl_1_rodata_27BCC[20] = { 0, 0, 0, 15, 0, 0, 0, 30, 64, 0, 0, 0, 61, 204, 204, 205, 65, 160, 0, 0 };
u8 lbl_1_data_127A80[40] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 65, 48, 0, 0, 0, 1, 0, 0, 65, 136, 0, 0, 0, 1, 0, 0, 66, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0
};
u8 lbl_1_data_127AA8[40] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 65, 136, 0, 0, 0, 2, 0, 0, 65, 176, 0, 0, 0, 1, 0, 0, 66, 92, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0
};
u8 lbl_1_data_127AD0[48] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 65, 168, 0, 0, 0, 1, 0, 0, 65, 184, 0, 0, 0, 1, 0, 0, 66, 4, 0, 0, 0, 1, 0,
    0, 66, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127B00[56] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 65, 48, 0, 0, 0, 1, 0, 0, 65, 184, 0, 0, 0, 2, 0, 0, 66, 28, 0, 0, 0, 1, 0,
    0, 66, 60, 0, 0, 0, 1, 0, 0, 66, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127B38[56] = {
    0, 2, 0, 0, 65, 192, 0, 0, 0, 2, 0, 0, 66, 32, 0, 0, 0, 1, 0, 0, 66, 88, 0, 0, 0, 2, 0, 0, 66, 138, 0, 0, 0, 1,
    0, 0, 66, 140, 0, 0, 0, 1, 0, 0, 66, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127B70[40] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 64, 192, 0, 0, 0, 1, 0, 0, 65, 64, 0, 0, 0, 2, 0, 0, 65, 128, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0
};
u8 lbl_1_data_127B98[64] = {
    0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 65, 0, 0, 0, 0, 1, 0, 0, 65, 128, 0, 0, 0, 2, 0, 0, 65, 144, 0, 0, 0, 1, 0,
    0, 65, 184, 0, 0, 0, 2, 0, 0, 66, 84, 0, 0, 0, 1, 0, 0, 66, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127BD8[56] = {
    0, 1, 0, 0, 64, 0, 0, 0, 0, 2, 0, 0, 64, 128, 0, 0, 0, 2, 0, 0, 65, 64, 0, 0, 0, 1, 0, 0, 65, 128, 0, 0, 0, 1,
    0, 0, 66, 60, 0, 0, 0, 2, 0, 0, 66, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127C10[40] = {
    0, 2, 0, 0, 64, 128, 0, 0, 0, 1, 0, 0, 65, 96, 0, 0, 0, 1, 0, 0, 66, 52, 0, 0, 0, 2, 0, 0, 66, 68, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127C38[40] = {
    0, 2, 0, 0, 65, 0, 0, 0, 0, 1, 0, 0, 65, 64, 0, 0, 0, 1, 0, 0, 66, 36, 0, 0, 0, 2, 0, 0, 66, 52, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0
};
u8 lbl_1_data_127C60[80] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 64, 128, 0, 0, 0, 1, 0, 0, 65, 0, 0, 0, 0, 1, 0, 0, 65, 160, 0, 0, 0, 2, 0,
    0, 65, 176, 0, 0, 0, 1, 0, 0, 65, 224, 0, 0, 0, 1, 0, 0, 65, 248, 0, 0, 0, 2, 0, 0, 66, 64, 0, 0, 0, 1, 0, 0,
    66, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127CB0[32] = {
    0, 2, 0, 0, 64, 192, 0, 0, 0, 1, 0, 0, 65, 96, 0, 0, 0, 1, 0, 0, 66, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127CD0[56] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 64, 160, 0, 0, 0, 2, 0, 0, 65, 0, 0, 0, 0, 2, 0, 0, 65, 96, 0, 0, 0, 1, 0,
    0, 66, 12, 0, 0, 0, 2, 0, 0, 66, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127D08[48] = {
    0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 64, 224, 0, 0, 0, 1, 0, 0, 65, 136, 0, 0, 0, 2, 0, 0, 66, 0, 0, 0, 0, 1, 0,
    0, 66, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127D38[48] = {
    0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 64, 224, 0, 0, 0, 1, 0, 0, 65, 136, 0, 0, 0, 2, 0, 0, 66, 0, 0, 0, 0, 1, 0,
    0, 66, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127D68[72] = {
    0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 64, 224, 0, 0, 0, 1, 0, 0, 65, 136, 0, 0, 0, 2, 0, 0, 66, 0, 0, 0, 0, 1, 0,
    0, 66, 40, 0, 0, 0, 1, 0, 0, 66, 64, 0, 0, 0, 2, 0, 0, 66, 76, 0, 0, 0, 1, 0, 0, 66, 120, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};
u8 lbl_1_data_127DB0[40] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 65, 184, 0, 0, 0, 1, 0, 0, 65, 192, 0, 0, 0, 1, 0, 0, 66, 116, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127DD8[88] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 64, 128, 0, 0, 0, 1, 0, 0, 65, 16, 0, 0, 0, 2, 0, 0, 65, 32, 0, 0, 0, 1, 0,
    0, 65, 112, 0, 0, 0, 2, 0, 0, 65, 176, 0, 0, 0, 1, 0, 0, 66, 16, 0, 0, 0, 1, 0, 0, 66, 140, 0, 0, 0, 2, 0, 0,
    66, 160, 0, 0, 0, 1, 0, 0, 66, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127E30[88] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 64, 128, 0, 0, 0, 1, 0, 0, 65, 16, 0, 0, 0, 2, 0, 0, 65, 32, 0, 0, 0, 1, 0,
    0, 65, 112, 0, 0, 0, 2, 0, 0, 65, 176, 0, 0, 0, 1, 0, 0, 66, 16, 0, 0, 0, 1, 0, 0, 66, 140, 0, 0, 0, 2, 0, 0,
    66, 160, 0, 0, 0, 1, 0, 0, 66, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_127E88[88] = {
    0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 64, 128, 0, 0, 0, 1, 0, 0, 65, 16, 0, 0, 0, 2, 0, 0, 65, 32, 0, 0, 0, 1, 0,
    0, 65, 112, 0, 0, 0, 2, 0, 0, 65, 176, 0, 0, 0, 1, 0, 0, 66, 16, 0, 0, 0, 1, 0, 0, 66, 140, 0, 0, 0, 2, 0, 0,
    66, 160, 0, 0, 0, 1, 0, 0, 66, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * gThrowStepDust[38] = {
    (void *)&lbl_1_bss_135C0, (void *)&lbl_1_data_127A80, (void *)&lbl_1_data_127AA8, (void *)&lbl_1_data_127AD0,
    (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127B00, (void *)&lbl_1_bss_135C0, (void *)&lbl_1_bss_135C0,
    (void *)&lbl_1_data_127B38, (void *)&lbl_1_data_127B70, (void *)&lbl_1_data_127B98, (void *)&lbl_1_data_127BD8,
    (void *)&lbl_1_data_127C10, (void *)&lbl_1_data_127C38, (void *)&lbl_1_data_127C60, (void *)&lbl_1_data_127CB0,
    (void *)&lbl_1_bss_135C0, (void *)&lbl_1_bss_135C0, (void *)&lbl_1_data_127CD0, (void *)&lbl_1_data_127D38,
    (void *)&lbl_1_data_127D68, (void *)&lbl_1_data_127DB0, (void *)&lbl_1_data_127DD8, (void *)&lbl_1_data_127E30,
    (void *)&lbl_1_data_127E88, (void *)&lbl_1_data_127D08, (void *)&lbl_1_bss_135C0, (void *)&lbl_1_bss_135C0,
    (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0,
    (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0, (void *)&lbl_1_data_127AD0,
    (void *)&lbl_1_data_127AD0, 0
};
/* how the camera sees, kept by Camera_SaveProjection */
f32 lbl_1_bss_13578[6];
f32 lbl_1_bss_13558[8];
s32 lbl_1_bss_13554;
void * gPlayScene[2];
u8 lbl_1_bss_13548[4];
