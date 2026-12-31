/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void fn_1_348228(u8 arg0);
typedef struct Grid331E1C {
    u8 pad0[0x2940];
    s32 col;
    s32 row;
    u8 pad2948[0x2C14 - 0x2948];
    void *items[50];
} Grid331E1C;
extern const u8 grid_330FAC[][5];
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern u32 Node_IsVisible(void *);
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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

extern s16 *Layout_GetPlace(s32 layout, s32 item);
extern void StretchFrame_SetPos(void *obj, f32 x, f32 y);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s16 *Layout_GetPlace(s32 layout, s32 item);
extern "C" void StretchFrame_SetPos(void *obj, f32 x, f32 y);

#pragma fp_contract reset
#pragma cplusplus reset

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
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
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

void *fn_1_337994(void *arg0) {
    void *p = Memory_NewInHeap(0x38C0, 1);
    if (p != 0) {
        p = fn_1_337A08(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *fn_1_337A08(void *arg0) {
    extern void MenuScreen_Create(void *);
    extern void *lbl_1_data_126198[];
    extern void Picture_Create(void *);
    extern void Picture_Destroy(void *);
    extern void __construct_array(void *, void *, void *, s32, s32);
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_126198);
    Picture_Create((u8 *)arg0 + 0x2940);
    *(s32 *)((u8 *)arg0 + 0x2A40) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A44) = 0;
    __construct_array((u8 *)arg0 + 0x2A60, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array((u8 *)arg0 + 0x2F70, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array((u8 *)arg0 + 0x3270, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)((u8 *)arg0 + 0x3570) = 0;
    Picture_Create((u8 *)arg0 + 0x3580);
    *(s32 *)((u8 *)arg0 + 0x3680) = 0;
    Picture_Create((u8 *)arg0 + 0x3690);
    Picture_Create((u8 *)arg0 + 0x3790);
    *(s32 *)((u8 *)arg0 + 0x3890) = 0;
    *(s32 *)((u8 *)arg0 + 0x38A4) = 0;
    *(s32 *)((u8 *)arg0 + 0x38A8) = 0;
    *(s32 *)((u8 *)arg0 + 0x38AC) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B0) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x38BC) = 0;
    *(u8 *)((u8 *)arg0 + 0x2938) = 0;
    *(u8 *)((u8 *)arg0 + 0x2939) = 0;
    *(u8 *)((u8 *)arg0 + 0x293A) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A48) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A4C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A50) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A54) = 0;
    *(s32 *)((u8 *)arg0 + 0x2A58) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F60) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F64) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F68) = 0;
    return arg0;
}
#pragma cplusplus on
extern "C" s32 __destroy_arr(...);
extern "C" void Picture_Destroy(void *);
extern "C" void *lbl_1_data_126198[];
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
struct D337B2C { virtual ~D337B2C(); };
#define P(o) (*(D337B2C **)(self + (o)))
#define DEL(o) if (P(o)) { delete P(o); P(o) = 0; }
#define Q (*(D337B2C **)((u8 *)(self + off) + BASE))
#define DT(fn, o) ((void (*)(void *, s32))fn)(self + (o), -1)
#define DA(o, n) ((void (*)(void *, void *, s32, s32))__destroy_arr)(self + (o), (void *)Picture_Destroy, 0x100, n)
extern "C" void *fn_1_337B2C(u8 *self, s32 flag) {
    s32 off;
    u32 i;
    u32 j;
    if (self != 0) {
        *(void **)self = (void *)((u8 *)lbl_1_data_126198);
        DEL(0x2a40);
        DEL(0x2a44);
        for (i = 0, off = 0; i < 5; i++, off += 4) {
#define BASE 0x2a48
            if (Q) { delete Q; Q = 0; }
        }
#undef BASE
        for (j = 0, off = 0; j < 3; j++, off += 4) {
#define BASE 0x2f60
            if (Q) { delete Q; Q = 0; }
        }
#undef BASE
        DEL(0x3570);
        DEL(0x3680);
        DEL(0x3890);
        DEL(0x38a8);
        DEL(0x38ac);
        DEL(0x38b0);
        DEL(0x38b4);
        DEL(0x38b8);
        DEL(0x38bc);
        DT(Picture_Destroy, 0x3790);
        DT(Picture_Destroy, 0x3690);
        DT(Picture_Destroy, 0x3580);
        DA(0x3270, 3);
        DA(0x2f70, 3);
        DA(0x2a60, 5);
        DT(Picture_Destroy, 0x2940);
        ((void (*)(void *, s32))MenuScreen_Destroy)(self, 0);
        if (flag > 0) {
            ((void (*)(void *))Memory_Delete)(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


const s32 files337E7C[6] = { 0x341, 0x33F, 0x340, 0x687, 0xBDD, 0 };
void fn_1_337E7C(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)files337E7C, 1);
    Screen_SetState(arg0, 2);
}

extern void fn_1_338EFC(void *);
extern void fn_1_3383F0(void *);
extern void Sound_PlayMusic(void *, s32, s32);
void fn_1_337EC4(void *arg0)
{
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    fn_1_338EFC(arg0);
    fn_1_3383F0(arg0);
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    Screen_SetState(arg0, 5);
}
u8 *HomeRunMode_GetRanking(void);
void *HomeRunMode_GetRankingEntry(s32);
s16 *Layout_GetPlace(s32, s32);
void *Scene_GetManager(void);
void Screen_Update();
u32 Engine_GetFrameCount();
void Scene_ForgetAfter();
void fn_1_32FC68();
s32 Input_IsAcceptPressed();
s32 Input_IsCancelPressed();
#pragma cplusplus  on
class V337F38 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class W337F38 { public:
 virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
 virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
 virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
 virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
 virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_337F38(void *p, s32 n) { ((V337F38 *)p)->v10(n); }
static inline void VC0_337F38(void *p, s32 a, s32 b) { ((W337F38 *)p)->vC0(a, b); }
#pragma cplusplus reset
#define SEL (*(s32 *)(self + 0x38A4))
#define SHOW(o) V10_337F38(self + (o), (Node_IsVisible(self + (o)) ^ 1) != 0)
void fn_1_337F38(u8 *self) {
    extern u8 *gAtBat;
    u32 changed = 0;
    ((void (*)(u8 *))Screen_Update)(self);
    if ((((u32 (*)(void))Engine_GetFrameCount)() & 7) == 0) {
        if (self[0x2938] != 0) {
            SHOW(0x2F70);
            SHOW(0x3270);
        }
        if (self[0x2939] != 0) {
            SHOW(0x3070);
            SHOW(0x3370);
        }
        if (self[0x293A] != 0) {
            SHOW(0x3170);
            SHOW(0x3470);
        }
    }
    if (Input_IsLeftPressed(0) != 0) {
        if (--SEL < 0) {
            SEL = 3;
        }
        changed = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++SEL >= 4) {
            SEL = 0;
        }
        changed = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        V10_337F38(*(void **)(self + 0x3890), 0);
        switch (SEL) {
        case 0:
            *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)((u8 *)HomeRunMode_GetRankingEntry(0) + 0x18);
            gAtBat[0x37C0C] = HomeRunMode_GetRanking()[0x1A];
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x39);
            VC0_337F38(self, 0x199, 0);
            break;
        case 1:
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
            VC0_337F38(self, 0x38, 0);
            ((void (*)(s32))fn_1_32FC68)(1);
            break;
        case 2:
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x38);
            VC0_337F38(self, 0x39, 0);
            break;
        case 3:
            if (self[0x2938] != 0 || self[0x2939] != 0) {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x3B, 0);
            } else {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x37, 2);
            }
            break;
        }
        Screen_SetState(self, 7);
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0) != 0) {
        if (SEL != 3) {
            SEL = 3;
            changed = 1;
        } else {
            SEL = 3;
            V10_337F38(*(void **)(self + 0x3890), 0);
            if (self[0x2938] != 0 || self[0x2939] != 0) {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x3B, 0);
            } else {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x37, 2);
            }
            Screen_SetState(self, 7);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    if (changed == 1) {
        s16 *r = Layout_GetPlace(0x341, ((s32 *)(self + 0x3894))[SEL]);
        StretchFrame_SetPos(*(void **)(self + 0x3890), r[0], r[1]);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus on
extern "C" {
void Screen_GetLayer(void);
void Screen_CreatePanel(void);
void TeamCell_Create(void);
void NumberText_SetAlign(void);
void HomeRunMode_GetTeamPicture(void);
void Screen_AttachNode(void *, s32);
void PlayerPlate_New(void);
void PlayerPlate_SetBack(void);
void PlayerPlate_SetName(void);
void PlayerPlate_SetForm(void);
void StretchFrame_New(void);
void StretchFrame_SetPos(void *obj, f32 x, f32 y);
void StretchFrame_SetInnerSize(void);
void *HomeRunMode_GetRankingEntry(s32);
void fn_1_CC724(void);
void fn_1_E5030(void);
void Screen_AddHelpButton(void);
void Screen_AddHelpItem(void);
void NumberText_CreateWithStyle(void);
void NumberText_SetValue(void);
void SurfBuilder_Create(void);
void SurfBuilder_AddGroup(void);
void SurfBuilder_Build(void);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void);
s16 *Layout_GetPlace(s32 layout, s32 item);
void Picture_Load(void);
void Picture_SetData(void);
}
#pragma dont_inline on
struct S3383F0 { u8 pad0[0x2a48]; void *a[5]; u8 pad1[0x2f60 - 0x2a5c]; void *b[3]; };
struct SP3383F0 { u8 pad[0x2a60]; u8 s[5][0x100]; };
struct T5_3383F0 { s32 a[5]; };
struct T16_3383F0 { s32 a[16]; };
struct O3383F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct V3383F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct P3383F0 { s32 a; s16 b[6]; s32 c, d, e; };
__declspec(section ".rodata") static T5_3383F0 lbl_1_rodata_26A80 = { { 0x40021100, 0x40021354, 0x400214a4, 0x40000670, 0x40000774 } };
__declspec(section ".rodata") static s32 lbl_1_rodata_26A94[1] = { 0x4002113c };
__declspec(section ".rodata") static T16_3383F0 lbl_1_rodata_26A98 = { { 0x40000090, 0x40000098, 0x40000094, 0x40020e30, 0x400000b4, 0x400000b8, 0x400000bc, 0x400000c0, 0x400000c4, 0x400000c8, 0x4000009c, 0x400000a0, 0x400000cc, 0x400000d0, 0x400000d4, 0x400000d8 } };
#define A7(p, s) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, s[0], s[1])
#define AC(p) ((void (*)(void *, s32))Pane_SetRoot)(p, 0)
#define SPR(p) ((O3383F0 *)(p))->vf10(1)
#define G10(n) ((void *(*)(void *, s32))Screen_GetLayer)(self, n)
#define BC(d, s) ((void (*)(void *, void *))Screen_AttachNode)(d, s)
#define LY(a) ((s16 *(*)(s32, s32))Layout_GetPlace)(0x341, a)
#define E254(d, p) ((void (*)(void *, void *))Picture_SetData)(d, p)
#define R708(p) ((void *(*)(void *, s32))SurfBuilder_Build)(p, 1)
#define A10 ((u8 *(*)(s32))HomeRunMode_GetRankingEntry)(0xa)
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define NEW ((void *(*)(s32))SurfBuilder_Create)(0x40)
#define R44(p, id) ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(p, 0x341, id)
#define E5A(p, n) ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p, n, 1, 0)
#define E569(n) ((void *(*)(void *, void *, s32))NumberText_CreateWithStyle)(G10(0xa), &st, n)
#define H(p) ((void (*)(void *, s32))NumberText_SetAlign)(p, 1)
extern "C" void fn_1_3383F0(void *self_) {
    u8 *self = (u8 *)self_;
    s16 *s;
    T5_3383F0 t5 = lbl_1_rodata_26A80;
    T16_3383F0 t16 = lbl_1_rodata_26A98;
    s32 c = lbl_1_rodata_26A94[0];
    *(s32 *)(self + 0x3894) = 0x400000cc;
    *(s32 *)(self + 0x3898) = 0x400000d0;
    *(s32 *)(self + 0x389c) = 0x400000d4;
    *(s32 *)(self + 0x38a0) = 0x400000d8;
    ((void (*)(void *, s32))Screen_AddHelpItem)(self, 0);
    ((void (*)(void *, s32))Screen_AddHelpItem)(self, 1);
    ((void (*)(void *, s32, s32))Screen_AddHelpButton)(self, 0xf, 4);
    ((void (*)(void *, s32, s32))fn_1_E5030)(self, 0x341, t5.a[0]);
    for (s32 i = 0; i < 5; i++) {
        void *p = NEW;
        ((S3383F0 *)self)->a[i] = p;
        R44(p, t5.a[3]);
        s = LY(t16.a[i + 4]);
        u8 *spr = self + 0x2a60 + i * 0x100;
        E254(spr, R708(((S3383F0 *)self)->a[i]));
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        SPR(spr);
    }
    for (s32 j = 0; j < 3; j++) {
        void *p = NEW;
        ((S3383F0 *)self)->b[j] = p;
        R44(p, t5.a[4]);
        switch (j) {
        case 0: s = LY(t16.a[5]); break;
        case 1: s = LY(t16.a[7]); break;
        case 2: s = LY(t16.a[6]); break;
        }
        u8 *spr = self + 0x2f70 + j * 0x100;
        E254(spr, R708(((S3383F0 *)self)->b[j]));
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        if (self[0x2938 + j]) {
            ((O3383F0 *)spr)->vf10(1);
        } else {
            ((O3383F0 *)spr)->vf10(0);
        }
    }
    for (s32 k = 0; k < 3; k++) {
        s16 *s = LY(t16.a[k]);
        u8 *spr = self + 0x3270 + k * 0x100;
        ((void (*)(void *, s32, s32))Picture_Load)(spr, 0x341, c);
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        if (self[0x2938 + k]) {
            ((O3383F0 *)spr)->vf10(1);
        } else {
            ((O3383F0 *)spr)->vf10(0);
        }
    }
    s = LY(0x400000c8);
    *(void **)(self + 0x38bc) = ((void *(*)(void *, s32))Screen_CreatePanel)(G10(4), 0);
    AC(*(void **)(self + 0x38bc));
    (*(V3383F0 **)(self + 0x38bc))->vf3C(488.0f, 101.0f);
    A7(*(void **)(self + 0x38bc), s);
    *(void **)(self + 0x3570) = NEW;
    R44(*(void **)(self + 0x3570), t5.a[1]);
    E254(self + 0x3580, R708(*(void **)(self + 0x3570)));
    AC(self + 0x3580);
    BC(self + 0x3580, G10(0xa));
    SPR(self + 0x3580);
    s = LY(t16.a[3]);
    ((void (*)(void *, s32, void *))Picture_Load)(self + 0x2940, 0x340, ((void *(*)(u8))HomeRunMode_GetTeamPicture)(A10[0x1c]));
    AC(self + 0x2940);
    BC(self + 0x2940, G10(0xa));
    A7(self + 0x2940, s);
    SPR(self + 0x2940);
    s = LY(t16.a[9]);
    AC(self + 0x3790);
    BC(self + 0x3790, ((void *(*)(void *))fn_1_CC724)(self));
    A7(self + 0x3790, s);
    SPR(self + 0x3790);
    *(void **)(self + 0x3680) = NEW;
    R44(*(void **)(self + 0x3680), t5.a[2]);
    E254(self + 0x3690, R708(*(void **)(self + 0x3680)));
    AC(self + 0x3690);
    BC(self + 0x3690, G10(0xb));
    SPR(self + 0x3690);
    P3383F0 st;
    st.a = 0x33f;
    st.b[0] = 0;
    st.b[1] = 0;
    st.b[2] = 0x11;
    st.b[3] = 0x1e;
    st.b[4] = 0;
    st.b[5] = 0;
    st.c = 0x400c0340;
    st.d = 0x400c4580;
    st.e = 0;
    *(void **)(self + 0x38a8) = E569(3);
    H(*(void **)(self + 0x38a8));
    AC(*(void **)(self + 0x38a8));
    s = LY(0x400000a4);
    A7(*(void **)(self + 0x38a8), s);
    u32 n = *(u16 *)(A10 + 0x18);
    if (*(u16 *)(A10 + 0x18) > 999) n = 999;
    E5A(*(void **)(self + 0x38a8), n);
    *(void **)(self + 0x38ac) = E569(3);
    H(*(void **)(self + 0x38ac));
    AC(*(void **)(self + 0x38ac));
    s = LY(0x400000a8);
    A7(*(void **)(self + 0x38ac), s);
    f32 f = 3.2808f * (f32)(s32)A10[0x1a];
    if (f > 999.0f) f = 999.0f;
    E5A(*(void **)(self + 0x38ac), (s32)f);
    *(void **)(self + 0x38b0) = E569(6);
    H(*(void **)(self + 0x38b0));
    AC(*(void **)(self + 0x38b0));
    s = LY(0x400000ac);
    A7(*(void **)(self + 0x38b0), s);
    u32 m = *(u32 *)(A10 + 0x20);
    if (*(u32 *)(A10 + 0x20) > 999999) m = 999999;
    E5A(*(void **)(self + 0x38b0), m);
    *(void **)(self + 0x38b4) = ((void *(*)(void *, s32))PlayerPlate_New)(G10(0xa), 1);
    AC(*(void **)(self + 0x38b4));
    u8 v1 = A10[0x16];
    ((void (*)(void *, u8))PlayerPlate_SetBack)(*(void **)(self + 0x38b4), v1);
    u8 *q = A10;
    ((void (*)(void *, void *))PlayerPlate_SetName)(*(void **)(self + 0x38b4), q + 2);
    u8 v2 = A10[0x24];
    ((void (*)(void *, u8))PlayerPlate_SetForm)(*(void **)(self + 0x38b4), v2);
    s = LY(t16.a[10]);
    A7(*(void **)(self + 0x38b4), s);
    u8 h = A10[1];
    *(void **)(self + 0x38b8) = ((void *(*)(void *, s32, s32))TeamCell_Create)(G10(0xa), h, 0);
    AC(*(void **)(self + 0x38b8));
    (*(O3383F0 **)(self + 0x38b8))->vf10(1);
    s = LY(t16.a[11]);
    A7(*(void **)(self + 0x38b8), s);
    *(void **)(self + 0x3890) = ((void *(*)(void *, s32))StretchFrame_New)(G10(0xb), 0);
    AC(*(void **)(self + 0x3890));
    ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(*(void **)(self + 0x3890), 107.0f, 69.0f);
    (*(O3383F0 **)(self + 0x3890))->vf10(1);
    s = LY(t16.a[12 + *(s32 *)(self + 0x38a4)]);
    ((void (*)(void *, f32, f32))StretchFrame_SetPos)(*(void **)(self + 0x3890), s[0], s[1]);
}
#pragma dont_inline reset
#pragma cplusplus reset

#undef SEL
#undef SHOW

void *HomeRunMode_GetRankingEntry(s32);
void HomeRunMode_PlaceRecord(void *arg0, s32 index, s32 type);
void HomeRunMode_StoreTry(void);
s32 HomeRunMode_BeatsRecord();
u8 *HomeRunMode_GetPlayerData();
u8 *HomeRunMode_GetSettings();
void fn_1_338EFC(void * self_) {
    u8 * self = (u8 *)self_;
    u8 v;
    s32 i;

    HomeRunMode_StoreTry();
    v = 0xFF;
    HomeRunMode_GetPlayerData()[1] = v;
    HomeRunMode_GetPlayerData()[2] = v;
    HomeRunMode_GetPlayerData()[4] = v;
    HomeRunMode_GetPlayerData()[5] = v;
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 4, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 4);
        v = 1;
        self[0x293A] = v;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 2, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 2);
        HomeRunMode_GetPlayerData()[4] = ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C];
        v = 1;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 3, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 3);
        HomeRunMode_GetPlayerData()[5] = ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C];
        v = 1;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    for (i = 0; i < 10; i++) {
        if (HomeRunMode_BeatsRecord(self, i, 0, 1) != 0) {
            HomeRunMode_PlaceRecord(self, i, 0);
            if (i == 0) {
                v = 1;
                self[0x2938] = v;
                HomeRunMode_GetSettings()[0x14] = v;
            }
            v = i;
            HomeRunMode_GetPlayerData()[1] = v;
            break;
        }
    }
    for (i = 0; i < 10; i++) {
        if (HomeRunMode_BeatsRecord(self, i, 1, 1) != 0) {
            HomeRunMode_PlaceRecord(self, i, 1);
            if (i == 0) {
                v = 1;
                self[0x2939] = v;
                HomeRunMode_GetSettings()[0x14] = v;
            }
            v = i;
            HomeRunMode_GetPlayerData()[2] = v;
            break;
        }
    }
}

u8 *HomeRunMode_GetPointsRow(s32);
u8 *HomeRunMode_GetClubRow(s32);
u8 *HomeRunMode_GetClubPointsRow(s32);
void *fn_1_3392F8(void *__restrict arg0, void *__restrict arg1);
void *HomeRunMode_GetRankingEntry(s32);
u8 *HomeRunMode_GetRanking(void);
typedef struct { u8 type; u8 p1[0x17]; u16 h18; u8 b1a; u8 b1b; u8 p2[4]; u32 w20; u8 p3[4]; } R339128;
/* Tells if this try beats a record: more home runs, points or distance; if tied, the longer one and then the
   weaker batter. */
s32 HomeRunMode_BeatsRecord(s32 a, s32 idx, s32 mode, s32 flag) {
    R339128 buf;
    s32 result;
    u32 mine;
    u32 other;

    result = 0;
    if (mode == 0) {
        fn_1_3392F8(&buf, (u8 *)HomeRunMode_GetRankingEntry(0) + idx * 0x28);
        mine = buf.h18;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->h18;
    } else if (mode == 1) {
        fn_1_3392F8(&buf, HomeRunMode_GetPointsRow(0) + idx * 0x28);
        mine = buf.w20;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->w20;
    } else if (mode == 2) {
        fn_1_3392F8(&buf, HomeRunMode_GetClubRow(0) + idx * 0x28);
        mine = buf.h18;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->h18;
    } else if (mode == 3) {
        fn_1_3392F8(&buf, HomeRunMode_GetClubPointsRow(0) + idx * 0x28);
        mine = buf.w20;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->w20;
    } else {
        fn_1_3392F8(&buf, HomeRunMode_GetRanking());
        mine = buf.b1a;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a;
    }
    if (buf.type == 0 && other != 0) {
        result = 1;
    } else if (other > mine) {
        result = 1;
    } else if (other == mine && flag != 0) {
        if (((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a > buf.b1a) {
            result = 1;
        } else if (buf.b1a == ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a && ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1b < buf.b1b) {
            result = 1;
        }
    }
    return result;
}


#pragma use_lmw_stmw on
void *fn_1_3392F8(void *__restrict arg0, void *__restrict arg1) {
    u8 *__restrict d = arg0;
    u8 *__restrict s = arg1;
    d[0] = s[0];
    d[1] = s[1];
    *(u16 *)(d + 2) = *(u16 *)(s + 2);
    *(u16 *)(d + 4) = *(u16 *)(s + 4);
    *(u16 *)(d + 6) = *(u16 *)(s + 6);
    *(u16 *)(d + 8) = *(u16 *)(s + 8);
    *(u16 *)(d + 10) = *(u16 *)(s + 10);
    *(u16 *)(d + 12) = *(u16 *)(s + 12);
    *(u16 *)(d + 14) = *(u16 *)(s + 14);
    *(u16 *)(d + 16) = *(u16 *)(s + 16);
    *(u16 *)(d + 18) = *(u16 *)(s + 18);
    *(u16 *)(d + 20) = *(u16 *)(s + 20);
    d[0x16] = s[0x16];
    *(u16 *)(d + 0x18) = *(u16 *)(s + 0x18);
    d[0x1A] = s[0x1A];
    d[0x1B] = s[0x1B];
    d[0x1C] = s[0x1C];
    *(u32 *)(d + 0x20) = *(u32 *)(s + 0x20);
    d[0x24] = s[0x24];
    return d;
}

#pragma opt_strength_reduction off
/* Writes this try in a table of records, moving the worse ones down. */
void HomeRunMode_PlaceRecord(void *arg0, s32 index, s32 type) {
    extern void *HomeRunMode_GetRankingEntry(s32);
    extern u8 *HomeRunMode_GetRanking(void);
    u8 *list = 0;
    u8 *p;
    s32 i;
    if (type == 0) {
        list = HomeRunMode_GetRankingEntry(0);
    } else if (type == 1) {
        list = HomeRunMode_GetPointsRow(0);
    } else if (type == 2) {
        list = HomeRunMode_GetClubRow(0);
    } else if (type == 3) {
        list = HomeRunMode_GetClubPointsRow(0);
    } else {
        p = HomeRunMode_GetRankingEntry(10);
        fn_1_3392F8(HomeRunMode_GetRanking(), p);
    }
    if (list != 0) {
        if (type == 0 || type == 1) {
            p = list + 9 * 0x28;
            for (i = 9; i > index; i--) {
                fn_1_3392F8(p, list + (i - 1) * 0x28);
                p -= 0x28;
            }
        }
        fn_1_3392F8(list + index * 0x28, HomeRunMode_GetRankingEntry(10));
    }
}
#pragma opt_strength_reduction reset
/* Writes the home runs, distance and points of the try in the player's own row. */
void HomeRunMode_StoreTry(void)
{
    extern u8 *gAtBat;
    extern void *HomeRunMode_GetRankingEntry(s32);
    *(u16 *)((u8 *)HomeRunMode_GetRankingEntry(10) + 0x18) = *(u16 *)(gAtBat + 0x37C0E);
    *((u8 *)HomeRunMode_GetRankingEntry(10) + 0x1A) = *(gAtBat + 0x37C10);
    *(u32 *)((u8 *)HomeRunMode_GetRankingEntry(10) + 0x20) = *HomeRunMode_GetCurrentResult();
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_126198[56] = {
    0, 0, (void *)fn_1_337B2C, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_337E7C,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_337EC4, (void *)Screen_UpdateEnter,
    (void *)fn_1_337F38, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
