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
u8 Bases_IsRundown(void);
void CpuField_PlayRundown(void);
void CpuField_DecideInfieldPlay(void);
void CpuField_PlayHeldBall(void);

/* Hides the name of the player and the hit or error sign before they are drawn again. */
void Hud_ClearPlaySigns(void) { Hud_HideHitSign(Hud_HidePlayerName()); }

/* Tells whether the batter is a pinch hitter in his first turn at bat. */
s32 Match_IsPinchHitterAtBat(void) {
    s32 ret = 0;
    u8 *p = *(u8 **)((u8 *)gMatch + 0x19F18);
    if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the batter is a pinch hitter who has just finished his first turn at bat. */
s32 Match_HasPinchHitterBatted(void) {
    s32 ret = 0;
    u8 *p = *(u8 **)((u8 *)gMatch + 0x19F18);
    if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 1) {
        ret = 1;
    }
    return ret;
}
#pragma opt_lifetimes off
extern s32 Match_IsPracticeMode(void);
u8 Play_IsGameEndingHomeRun(void);

/* what this play means for the score, one bit for each thing; 1, 2, 4, 8 say how far the hit goes */
u8 Play_GetHomeRunKind(void) {
    u8 *p;
    s32 all;
    u8 flags = 0;
    if (!Match_IsPracticeMode()) {
        switch (M2C_FIELD(gField, u8 *, 0x114)) {
        case 1:
        case 2:
        case 3:
            if (lbl_1_bss_12068[0][0x803] + 2 > lbl_1_bss_12068[1][0x803] && lbl_1_bss_12068[0][0x803] < lbl_1_bss_12068[1][0x803]) {
                flags |= 0x20;
            }
            break;
        case 4:
            if (lbl_1_bss_12068[0][0x803] + 3 > lbl_1_bss_12068[1][0x803] && lbl_1_bss_12068[0][0x803] < lbl_1_bss_12068[1][0x803]) {
                flags |= 0x20;
            }
            break;
        case 5:
            if (lbl_1_bss_12068[0][0x803] + 4 > lbl_1_bss_12068[1][0x803] && lbl_1_bss_12068[0][0x803] < lbl_1_bss_12068[1][0x803]) {
                flags |= 0x20;
            }
            break;
        }
        if (Play_IsGameEndingHomeRun()) {
            flags |= 0x40;
        }
        if (M2C_FIELD(gMatch, u8 *, 0) == 1 && (lbl_1_bss_12068[0] + 0x806)[M2C_FIELD(gMatch, u8 *, 0)] == 0 &&
            lbl_1_bss_12068[0][5] == 0 && !(flags & 0x40)) {
            flags |= 0x80;
        }
        p = *(u8 **)((u8 *)gMatch + 0x19F18);
        all = 0;
        if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 0) {
            all = 1;
        }
        if (all && !(flags & 0x80)) {
            flags |= 0x10;
        }
    }
    switch (M2C_FIELD(gField, u8 *, 0x114)) {
    case 1:
    case 2:
    case 3:
        flags = (u8)(flags | 2);
        break;
    case 4:
        flags = (u8)(flags | 4);
        break;
    case 5:
        flags = (u8)(flags | 8);
        break;
    default:
        flags = (u8)(flags | 1);
        break;
    }
    return flags;
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
/* 1 when the runs of this hit win the game or end it early */
u8 Play_IsGameEndingHomeRun(void) {
    u8 ends = 0;
    u16 batting = lbl_1_bss_12068[0][0x803];
    u16 fielding = lbl_1_bss_12068[1][0x803];
    switch (M2C_FIELD(gField, u8 *, 0x114)) {
    case 1:
    case 2:
    case 3:
        batting = (u16)(batting + 2);
        break;
    case 4:
        batting = (u16)(batting + 3);
        break;
    case 5:
        batting = (u16)(batting + 4);
        break;
    default:
        batting = (u16)(batting + 1);
        break;
    }
    if (M2C_FIELD(gMatch, u8 *, 0) >= M2C_FIELD(gMatch, u8 *, 1) && M2C_FIELD(gMatch, u8 *, 2) && fielding < batting) {
        return 1;
    }
    if (M2C_FIELD(gMatch, u8 *, 0) < M2C_FIELD(gMatch, u8 *, 1) && M2C_FIELD(gMatch, u8 *, 2) &&
        M2C_FIELD(gMatch, u8 *, 0x27) && batting - fielding >= M2C_FIELD(gMatch, u8 *, 0x27)) {
        ends = 1;
    }
    return ends;
}

#pragma opt_lifetimes reset
extern s32 Match_IsHomeRunMode(void);
extern s32 QuickPlay_IsActive(void);
extern void MiniMatch_ShowUmpireCall(u8, s32);

/* asks for the sign of what has just been called: which one (+0x52) and for how many frames (+0x53) */
#define SIGN377604(kind, frames) \
    M2C_FIELD(gField, u8 *, 0x52) = kind; \
    M2C_FIELD(gField, u8 *, 0x53) = frames

static inline f32 abs377604(f32 v) {
    return __fabs(v);
}
static inline s32 foul377604(f32 x, f32 z) {
    if (z >= -1.7f || -1.7f - z < (f32)__fabs(x)) {
        return 1;
    }
    return 0;
}
static inline s32 foulB377604(f32 x, f32 z) {
    if (z >= -1.7f || -1.7f - z < abs377604(x)) {
        return 1;
    }
    return 0;
}
static inline s32 foulC377604(void) {
    f32 z = M2C_FIELD(gField, f32 *, 0x3214);
    f32 x = M2C_FIELD(gField, f32 *, 0x3210);
    if (z >= -1.7f || -1.7f - z < (f32)__fabs(x)) {
        return 1;
    }
    return 0;
}

/* Shows on the screen the word of an umpire's call: out, foul, safe, fair and so on. */
void Umpire_ShowCallText(s32 call) {
    if (M2C_FIELD(gField, u8 *, 0x1D8) < 99) {
        M2C_FIELD(gField, u8 *, 0x1D8)++;
    }
    switch (call) {
    case 2:
        SIGN377604(0, 40);
        break;
    case 3:
        SIGN377604(3, 40);
        break;
    case 7:
        if (M2C_FIELD(gField, u8 *, 0x5A) == 0 && !Match_IsHomeRunMode()) {
            if (M2C_FIELD(gField, f32 *, 0x3214) >= -1.7f || -1.7f - M2C_FIELD(gField, f32 *, 0x3214) < abs377604(M2C_FIELD(gField, f32 *, 0x3210))) {
                SIGN377604(1, 40);
                break;
            }
        }
        return;
    case 8:
        SIGN377604(2, 40);
        break;
    case 10:
        SIGN377604(5, 60);
        break;
    case 12:
        SIGN377604(4, 40);
        break;
    case 20:
        SIGN377604(6, 120);
        break;
    case 28:
        SIGN377604(7, 60);
        break;
    case 30:
        SIGN377604(10, 80);
        break;
    }
    M2C_FIELD(gField, u8 *, 0x1C0) = 0;
    if (QuickPlay_IsActive()) {
        MiniMatch_ShowUmpireCall(M2C_FIELD(gField, u8 *, 0x52), 60);
    }
}




extern void Hud_PlaceHomeRunDistance(s32, s32);
extern void Hud_HideScorePanel();
extern void Hud_HideRunnerMarkers();
extern void Hud_HideWindPanel();
extern void Hud_HideFielderArrows();
extern void Hud_HidePitchPanel(void);
/* Shows the distance of a home run and the batter's home run number, and hides the other panels. */
void Hud_ShowHomeRunPanel(s32 arg0) {
    Hud_PlaceHomeRunDistance((u16)*(f32 *)((u8 *)gMatch + 0xA4), arg0);
    Hud_HideScorePanel();
    Hud_HideRunnerMarkers();
    Hud_HideWindPanel();
    Hud_HideFielderArrows();
    Hud_HidePitchPanel();
}

extern void Hud_SetBatterName(s32, s32);
/* Shows the name of the batter who has hit the home run. */
void Hud_ShowBatterName(s32 arg0, s32 arg1) {
    Hud_SetBatterName(arg0, arg1);
}

extern u8 Play_GetHomeRunKind(void);
extern void PlayScene_SetHomeRunTitle(void *, u32);
extern void CommentaryTask_CallHomeRun(void *);
/* Shows the words of a home run, by its kind, and lets the commentators talk about it. */
void Hud_ShowHomeRunTitle(void) {
    u32 sp = (u8)Play_GetHomeRunKind();
    if (*((u8 *)gField + 0x1BF) != 0) {
        PlayScene_SetHomeRunTitle(Play_GetScene(), sp);
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallHomeRun(CommentaryTask_Get());
    }
}

extern void PlayScene_UpdateOuts();
/* Refreshes the lamps of the outs; one more blinks while an infield fly is in the air. */
void Hud_UpdateOuts(void) {
    u32 v = *((u8 *)gMatch + 0x1C);
    if (*((u8 *)gField + 0x5A) != 0 && *((u8 *)gField + 0x31FE) == 0 && (*(u16 *)((u8 *)gField + 2) & 8) != 0) {
        v++;
    }
    if (Play_GetScene() != 0) {
        PlayScene_UpdateOuts(Play_GetScene(), (u8)v);
    }
}

/* Stops showing the name of the fielder. */
void Hud_HideFielderName(void) {
    *(s16 *)((u8 *)gField + 0x20) = 0;
}

/* Refreshes the panel with the score of both teams after a run. */
void Hud_UpdateScorePanel(void) {
    if (((u8 *)gMatch)[2] != 0) {
        Hud_DrawScorePanel(lbl_1_bss_12068[1][0x803], *(u16 *)((u8 *)gField + 0x102), 2);
    } else {
        Hud_DrawScorePanel(*(u16 *)((u8 *)gField + 0x102), lbl_1_bss_12068[1][0x803], 1);
    }
}

/* Starts to show the panel with the new score. */
void Hud_StartScorePanel(void) {
    if (((s8 *)gField)[9] != 0 || ((u8 *)gField)[0xD] != 0) {
        return;
    }
    *(u16 *)((u8 *)gField + 0x102) = lbl_1_bss_12068[0][0x803];
    ((u8 *)gField)[0x100] = 0x5A;
}

/* Shows the name of the fielder who goes for the ball or has just taken it. */
void Hud_UpdateFielderName(void) {
    extern void Hud_SetPlayerName(s32, s32);
    if (M2C_FIELD(gField, u8 *, 0x3202) != 0) {
        if (M2C_FIELD(gField, u16 *, 0x20) == 0) {
            return;
        }
        M2C_FIELD(gField, u16 *, 0x20)--;
    }
    if (M2C_FIELD(gField, u8 *, 0x3202) != 0 &&
        M2C_FIELD(gField, u8 *, 0x3204) != M2C_FIELD(gField, u8 *, 0x3208)) {
        return;
    }
    Hud_SetPlayerName(M2C_FIELD((u8 *)gField + (M2C_FIELD(gField, u8 *, 0x3204) - 1) * 0x150, s32 *, 0x2B4),
                M2C_FIELD(gField, u8 *, 0x3204));
}

extern void Hud_SetPlayerName(s32, s32);

/* Keeps the name of the fielder on the screen for a second and a half more. */
void Hud_KeepFielderName(void) {
    *(s16 *)((u8 *)gField + 0x20) = 0x5A;
}

/* Starts to show the name of the fielder, if the ball did not leave the field. */
void Hud_StartFielderName(void) {
    u8 *p = gField;
    if (((s8)p[9] | p[0x54]) != 0) {
        return;
    }
    if (p[0x3202] != 0) {
        if (p[0x3204] != p[0x3208]) {
            return;
        }
    }
    *(s16 *)(p + 0x20) = 0x5A;
}

/* In baserunning practice, shows for a moment the name of the runner who starts. */
void Hud_UpdateRunnerName(void) {
    u8 *q;
    if (*(u16 *)((u8 *)gField + 0x20) == 0) {
        return;
    }
    *(u16 *)((u8 *)gField + 0x20) -= 1;
    q = *(u8 **)((u8 *)gField + 0x11C);
    if (q == 0) {
        return;
    }
    Hud_SetPlayerName(*(s32 *)(q + 0x90), *(u8 *)(*(u8 **)((u8 *)gMatch + 0x20000 - 0x6110) + **(u8 **)(q + 0x8C) * 6 + 9));
}


/* Blinks the sign that tells whether it was a hit, an error or a fielder's choice. */
void Hud_BlinkHitSign(void) {
    u8 *p;
    if (M2C_FIELD(gField, u16 *, 0xEA) == 0) {
        return;
    }
    M2C_FIELD(gField, u16 *, 0xEA) -= 1;
    p = gField;
    if (*(u16 *)(p + 0xEA) & 0x10) {
        Hud_ShowHitSign(p[0xE8], p[0xE9]);
    }
}


extern void Hud_ShowHitSign(s32 arg0, s32 arg1);
extern void *gStadium;
extern void Ballpark_ShowHitSign(void *a, void *b, s32 c);
extern void *Announcer_Get(void);
extern void Announcer_CallHitSign(void *a);
/* Starts the sign that tells whether it was a hit, an error or a fielder's choice. */
void Hud_StartHitSign(u32 arg0) {
    M2C_FIELD(gField, u8 *, 0xE9) = 0;
    if (arg0 == 1) {
        M2C_FIELD(gField, u8 *, 0xE9) = M2C_FIELD(gField, u8 *, 0xF4);
    }
    M2C_FIELD(gField, u8 *, 0xE8) = arg0;
    M2C_FIELD(gField, u16 *, 0xEA) = 0x100;
    Ballpark_ShowHitSign(gStadium, gMatch, arg0);
    if (Announcer_Get() != 0) {
        Announcer_CallHitSign(Announcer_Get());
    }
}

void* Play_GetScene(void);
extern void* gPlayScene[];
#pragma dont_inline on
/* Gives the scene of the field: the models of players, ball and marks and the panels seen during a play. */
void* Play_GetScene(void) { return gPlayScene[0]; }

/* Creates the scene of the field with its models and panels. */
void *Play_CreateScene(s32 arg0, s32 arg1, s32 arg2) {
    extern void *PlayScene_Create(void *, s32);
    extern void PlayScene_Start(void *);
    void *p = Memory_New(0x170);
    if (p != 0) {
        p = PlayScene_Create(p, arg0);
    }
    if (p != 0) {
        Task_Start(p, (void *)arg1, arg2);
        PlayScene_Start(p);
    }
    return p;
}

extern void *PlayScene_Create(void *, s32);
extern void PlayScene_Start(void *);
extern void Camera_SetChanged(void *, s32);
extern void PlayScene_RunStep(u8 *);
