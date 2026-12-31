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

/* Creates the screen of the records of Home Run mode. */
void *HomeRunRecordMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x10000 - 0x64B0, 1);
    if (p != 0) {
        p = HomeRunRecordMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* Roster scene: the 10 batters and the 37 players of a team as rows that slide in, with four orders to choose from. */
#pragma cplusplus on
typedef struct Player_3335B4 { /* 0x28 */
    u8 used;                /* 0x00 */
    u8 position;            /* 0x01 */
    u16 name[10];           /* 0x02 */
    u8 nameStyle;           /* 0x16 */
    u8 unk17;
    u16 number;             /* 0x18 */
    u8 rate;                /* 0x1A */
    u8 unk1B;
    u8 team;                /* 0x1C */
    u8 unk1D[3];
    u32 score;              /* 0x20 */
    u8 nameColor;           /* 0x24 */
    u8 unk25[3];
} Player_3335B4;

typedef struct Place_3335B4 { /* an item of a layout */
    s32 item;
    s32 layout;
} Place_3335B4;

struct Widget_3335B4 {
    virtual ~Widget_3335B4();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
    u8 unk4[0xFC];
};

struct Icon_3335B4 {
    virtual void vf08(); virtual void vf0C(); virtual void SetVisible(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void SetPosition(s32 position);
};

typedef struct Scene_3335B4 {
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
    u8 unk4[0x2934];
    s32 batterCount;        /* 0x2938 */
    s32 playerCount;        /* 0x293C */
    u32 blink;              /* 0x2940 */
    u8 titleMoving;         /* 0x2944 */
    s32 change;             /* 0x2948: which list goes and which one comes; 5 none */
    s32 order;              /* 0x294C: 0, 1 batters; 2, 3 all the players */
    s32 nextOrder;          /* 0x2950 */
    s32 cursorOrder;        /* 0x2954 */
    s32 scrollFrames;       /* 0x2958 */
    s32 scrollPlace;        /* 0x295C */
    u8 scrollingDown;       /* 0x2960 */
    s32 scroll;             /* 0x2964 */
    s32 scrollMax;          /* 0x2968 */
    s32 step;               /* 0x296C */
    s32 titleDelay;         /* 0x2970 */
    s32 delays[37];         /* 0x2974 */
    u8 opened;              /* 0x2A08 */
    s32 lastList;           /* 0x2A0C */
    s32 playerNumberX;      /* 0x2A10 */
    s32 batterNumberX;      /* 0x2A14 */
    u8 leaving;             /* 0x2A18 */
    u8 unk2A19[7];
    Widget_3335B4 title;    /* 0x2A20 */
    Widget_3335B4 *unk2B20;
    Widget_3335B4 *cursor;  /* 0x2B24 */
    void *scrollBar;        /* 0x2B28 */
    Widget_3335B4 *batterPaneImage;  /* 0x2B2C */
    Widget_3335B4 batterPane;        /* 0x2B30 */
    Widget_3335B4 *batterImages[10]; /* 0x2C30 */
    u8 unk2C58[8];
    Widget_3335B4 batterRows[10];    /* 0x2C60 */
    Widget_3335B4 batterTeams[10];   /* 0x3660 */
    Widget_3335B4 *markImages[2];    /* 0x4060 */
    u8 unk4068[8];
    Widget_3335B4 marks[2];          /* 0x4070 */
    Widget_3335B4 *batterNames[10];  /* 0x4270 */
    Widget_3335B4 *batterIcons[10];  /* 0x4298 */
    Widget_3335B4 *batterRanks[10];  /* 0x42C0 */
    Widget_3335B4 *batterNumbers[10];/* 0x42E8 */
    Widget_3335B4 *batterRates[10];  /* 0x4310 */
    Widget_3335B4 *batterScores[10]; /* 0x4338 */
    Widget_3335B4 batterSuffixes[10];/* 0x4360 */
    Widget_3335B4 *playerPaneImage;  /* 0x4D60 */
    Widget_3335B4 *playerImages[37]; /* 0x4D64 */
    u8 unk4DF8[8];
    Widget_3335B4 playerPane;        /* 0x4E00 */
    Widget_3335B4 playerRows[37];    /* 0x4F00 */
    Widget_3335B4 playerTeams[37];   /* 0x7400 */
    Widget_3335B4 *playerNames[37];  /* 0x9900 */
    Widget_3335B4 *playerIcons[37];  /* 0x9994 */
    Widget_3335B4 *playerNumbers[37];/* 0x9A28 */
    Widget_3335B4 *playerScores[37]; /* 0x9ABC */
} Scene_3335B4;


const s32 layouts_3335B4[6] = { 0x342, 0x340, 0x33F, 0x687, 0xBDD, 0x0 };
const Place_3335B4 images_3335B4[16] = {
    { 0x400A9A28, 0x340 },
    { 0x40031054, 0x342 },
    { 0x40000300, 0x342 },
    { 0x40041500, 0x342 },
    { 0x40030C44, 0x342 },
    { 0x400B9FE4, 0x340 },
    { 0x400BA02C, 0x340 },
    { 0x400BA074, 0x340 },
    { 0x400CA914, 0x340 },
    { 0x400CA95C, 0x340 },
    { 0x400BA4AC, 0x340 },
    { 0x400BA0BC, 0x340 },
    { 0x400BA104, 0x340 },
    { 0x400BA14C, 0x340 },
    { 0x400CA914, 0x340 },
    { 0x400CA95C, 0x340 },
};
const Place_3335B4 cursorPlaces_3335B4[4] = {
    { 0x400A97C0, 0x340 },
    { 0x400A97C4, 0x340 },
    { 0x400A97C8, 0x340 },
    { 0x400A97CC, 0x340 },
};
/* scroll bar of each list: where it starts and where it ends (the code uses the numbers) */
const Place_3335B4 lbl_1_rodata_269D8[4] = {
    { 0x40000064, 0x342 },
    { 0x400309D0, 0x342 },
    { 0x40000068, 0x342 },
    { 0x400309D4, 0x342 },
};
/* images of the ordinal suffix: 1st, 2nd, 3rd and the others */
s32 suffixes_3335B4[4] = { 0x400CA9A4, 0x400CA9EC, 0x400CAA34, 0x400CAA7C };
Place_3335B4 batterRowPlaces_3335B4[4] = {
    { 0x40000054, 0x342 },
    { 0x40000058, 0x342 },
    { 0x4000005C, 0x342 },
    { 0x40000060, 0x342 },
};
Place_3335B4 titlePlace_3335B4 = { 0x40000050, 0x342 };
Place_3335B4 batterRankPlace_3335B4 = { 0x400CA7A0, 0x340 };
Place_3335B4 batterNumberPlace_3335B4 = { 0x400CA7A4, 0x340 };
Place_3335B4 batterRatePlace_3335B4 = { 0x400B9CD8, 0x340 };
Place_3335B4 batterScorePlace_3335B4 = { 0x400B9CDC, 0x340 };
Place_3335B4 batterTeamPlace_3335B4 = { 0x400B9CE8, 0x340 };
Place_3335B4 batterNamePlace_3335B4 = { 0x400B9CE0, 0x340 };
Place_3335B4 batterIconPlace_3335B4 = { 0x400B9CE4, 0x340 };
Place_3335B4 playerNumberPlace_3335B4 = { 0x400CA7A8, 0x340 };
Place_3335B4 playerScorePlace_3335B4 = { 0x400B9CF4, 0x340 };
Place_3335B4 playerTeamPlace_3335B4 = { 0x400B9CEC, 0x340 };
Place_3335B4 playerNamePlace_3335B4 = { 0x400B9CF8, 0x340 };
Place_3335B4 playerIconPlace_3335B4 = { 0x400B9CFC, 0x340 };
Place_3335B4 playerRowPlaces_3335B4[7] = {
    { 0x400309B4, 0x342 },
    { 0x400309B8, 0x342 },
    { 0x400309BC, 0x342 },
    { 0x400309C0, 0x342 },
    { 0x400309C4, 0x342 },
    { 0x400309C8, 0x342 },
    { 0x400309CC, 0x342 },
};

extern "C" {
Player_3335B4 *HomeRunMode_GetRankingEntry(s32);
Player_3335B4 *HomeRunMode_GetPointsRow(s32);
Player_3335B4 *HomeRunMode_GetClubRow(s32);
Player_3335B4 *HomeRunMode_GetClubPointsRow(s32);
u8 *HomeRunMode_GetPlayerData(void);
s32 HomeRunMode_GetTeamPicture(s32);
s32 Layout_GetWidth(void);
void Pane_SetX(void *, f32);
f32 Pane_GetX(void *);
void Pane_AddX(void *, f32);
void Pane_AddY(void *, f32);
void Pane_SetRoot(void *, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRect(void *, void *);
void Picture_SetAutoPos(void *, s32);
s32 Picture_IsAutoPos(void *);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void *Screen_GetLayer(void *, s32);
void *Math_SetRect(void *, f32, f32, f32, f32);
void NumberText_SetAlign(void *, s32);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSpacing(void *, s32);
void *PlayerPlate_New(void *, s32);
void PlayerPlate_SetBack(void *, s32);
void PlayerPlate_SetName(void *, u16 *);
void PlayerPlate_SetForm(void *, s32);
void *TeamCell_Create(void *, s32, s32);
s32 HomeRunRecordMenu_MoveCursor(u8 *);
s32 HomeRunRecordMenu_ReadButtons(Scene_3335B4 *);
void HomeRunRecordMenu_ScrollRows(Scene_3335B4 *);
void HomeRunRecordMenu_PrepareRows(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_SlideRowsIn(Scene_3335B4 *, s32);
void HomeRunRecordMenu_StartRowsOut(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_SlideRowsOut(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_CountRows(Scene_3335B4 *);
void HomeRunRecordMenu_FillRanking(Scene_3335B4 *);
void HomeRunRecordMenu_FillClubs(Scene_3335B4 *);
void HomeRunRecordMenu_BuildRanking(Scene_3335B4 *);
void HomeRunRecordMenu_BuildClubs(Scene_3335B4 *);
void HomeRunRecordMenu_BuildParts(Scene_3335B4 *);
void HomeRunRecordMenu_MarkOwnRow(Scene_3335B4 *, u8);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
extern void *lbl_1_data_1260B8[];
}
/* Starts the screen of the records. */
extern "C" void *HomeRunRecordMenu_Create(void *arg0) {
    Scene_3335B4 *self = (Scene_3335B4 *)arg0;
    s32 i;

    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_1260B8);
    Picture_Create(&self->title);
    Picture_Create(&self->batterPane);
    __construct_array(self->batterRows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    __construct_array(self->batterTeams, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->batterSuffixes, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    Picture_Create(&self->playerPane);
    __construct_array(self->playerRows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 37);
    __construct_array(self->playerTeams, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 37);
    self->unk2B20 = 0;
    self->cursor = 0;
    self->batterPaneImage = 0;
    self->markImages[0] = 0;
    self->markImages[1] = 0;
    self->playerPaneImage = 0;
    for (i = 0; i < 10; i++) {
        self->batterImages[i] = 0;
        self->batterNames[i] = 0;
        self->batterIcons[i] = 0;
        self->batterRanks[i] = 0;
        self->batterNumbers[i] = 0;
        self->batterRates[i] = 0;
        self->batterScores[i] = 0;
    }
    for (i = 0; i < 37; i++) {
        self->playerImages[i] = 0;
        self->playerNames[i] = 0;
        self->playerIcons[i] = 0;
        self->playerNumbers[i] = 0;
        self->playerScores[i] = 0;
        self->delays[i] = 0;
    }
    self->change = 5;
    self->order = 0;
    self->step = 0;
    self->cursorOrder = 0;
    self->nextOrder = 0;
    self->blink = 0;
    self->titleDelay = 0;
    self->batterCount = 0;
    self->playerCount = 0;
    self->scrollFrames = 0;
    self->scroll = 0;
    self->scrollMax = 0;
    self->titleMoving = 0;
    self->opened = 0;
    self->scrollPlace = 0;
    self->scrollingDown = 0;
    self->leaving = 0;
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Deletes the screen of the records. */
extern "C" void *HomeRunRecordMenu_Destroy(Scene_3335B4 *self, s32 mode) {
    s32 markOffset;
    u32 mark;
    u32 batter;
    s32 batterOffset;
    u32 player;
    s32 playerOffset;
    u8 *slot;
    Widget_3335B4 *object;
    if (self) {
        *(void **)self = ((u8 *)lbl_1_data_1260B8);
        if (self->unk2B20) {
            delete self->unk2B20;
            self->unk2B20 = 0;
        }
        if (self->cursor) {
            delete self->cursor;
            self->cursor = 0;
        }
        if (self->batterPaneImage) {
            delete self->batterPaneImage;
            self->batterPaneImage = 0;
        }
        for (mark = 0, markOffset = 0; mark < 2; mark++, markOffset += 4) {
            slot = (u8 *)self + markOffset;
            object = *(Widget_3335B4 **)(slot + 0x4060);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + markOffset + 0x4060) = 0;
            }
        }
        if (self->playerPaneImage) {
            delete self->playerPaneImage;
            self->playerPaneImage = 0;
        }
        for (batter = 0, batterOffset = 0; batter < 10; batter++, batterOffset += 4) {
            slot = (u8 *)self + batterOffset;
            object = *(Widget_3335B4 **)(slot + 0x4270);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4270) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x2C30);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x2C30) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4270);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4270) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4298);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4298) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x42C0);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x42C0) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x42E8);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x42E8) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4310);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4310) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4338);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + batterOffset + 0x4338) = 0;
            }
        }
        for (player = 0, playerOffset = 0; player < 37; player++, playerOffset += 4) {
            slot = (u8 *)self + playerOffset;
            object = *(Widget_3335B4 **)(slot + 0x4D64);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x4D64) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9900);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9900) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9994);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9994) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9A28);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9A28) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9ABC);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + playerOffset + 0x9ABC) = 0;
            }
        }
        __destroy_arr(self->playerTeams, (void *)Picture_Destroy, 0x100, 37);
        __destroy_arr(self->playerRows, (void *)Picture_Destroy, 0x100, 37);
        Picture_Destroy(&self->playerPane, -1);
        __destroy_arr(self->batterSuffixes, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(self->marks, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->batterTeams, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(self->batterRows, (void *)Picture_Destroy, 0x100, 10);
        Picture_Destroy(&self->batterPane, -1);
        Picture_Destroy(&self->title, -1);
        MenuScreen_Destroy(self, 0);
        if (mode > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset



void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_333D60(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)layouts_3335B4, 1);
    Screen_SetState(arg0, 2);
}

/* Counts the records and builds their screen. */
void HomeRunRecordMenu_BuildStep(void *arg0) {
    HomeRunRecordMenu_CountRows((Scene_3335B4 *)arg0);
    MenuScreen_Build(arg0);
    HomeRunRecordMenu_BuildParts((Scene_3335B4 *)arg0);
    HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 1);
    HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 0);
    Screen_SetState(arg0, 5);
}


void fn_1_333E08(void *arg0) {
    HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 0);
}

#pragma cplusplus on
extern "C" void fn_1_333E10(u8 *arg0) {
    (*(VObj3858A4 **)(arg0 + 0x2B24))->vf10(1);
}
#pragma cplusplus reset
void fn_1_333E28(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x294C) <= 1) {
        *(s32 *)(arg0 + 0x2A0C) = 0;
    } else {
        *(s32 *)(arg0 + 0x2A0C) = 1;
    }
}

void fn_1_333E4C(u8 *arg0) {
    HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, *(s32 *)(arg0 + 0x2A0C));
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
/* Every frame: slides the first list in, blinks the mark of the chosen player and moves the list. */
extern "C" void HomeRunRecordMenu_Update(Scene_3335B4 *self) {
    Screen_Update(self);
    if (self->opened == 0) {
        if (HomeRunRecordMenu_SlideRowsIn(self, 0) == 0) {
            return;
        }
        self->scrollMax = self->batterCount - 4;
        if (self->scrollMax < 0) {
            self->scrollMax = 0;
        }
        self->opened = 1;
    }
    self->blink++;
    if (self->blink >= 8) {
        u8 mark;
        u8 row;
        switch (self->nextOrder) {
        case 0:
            row = HomeRunMode_GetPlayerData()[1];
            mark = 0;
            break;
        case 1:
            row = HomeRunMode_GetPlayerData()[2];
            mark = 0;
            break;
        case 2:
            row = HomeRunMode_GetPlayerData()[4];
            mark = 1;
            break;
        case 3:
            row = HomeRunMode_GetPlayerData()[5];
            mark = 1;
            break;
        }
        if (row != 0xFF) {
            self->marks[mark].SetVisible((Node_IsVisible(&self->marks[mark]) ^ 1) != 0);
        } else {
            self->marks[mark].SetVisible(0);
        }
        self->blink = 0;
    }
    s32 busy = HomeRunRecordMenu_MoveCursor((u8 *)self);
    if (busy == 0) {
        busy = HomeRunRecordMenu_ReadButtons(self);
    }
    if (busy == 0) {
        if (Input_IsUpPressed(0) != 0) {
            if (self->scroll != 0) {
                self->scroll--;
                self->scrollFrames += 10;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (self->scroll < self->scrollMax) {
                self->scroll++;
                self->scrollFrames -= 10;
            }
        }
    }
    if (self->change == 5) {
        HomeRunRecordMenu_ScrollRows(self);
    }
}
#pragma cplusplus reset


/* Runs the change from one of the four lists of records to another. */
void HomeRunRecordMenu_UpdateChange(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x2948)) {
    case 5:
        goto done;
    case 0:
        if (HomeRunRecordMenu_ChangeRankingOrder(arg0) != 0) {
            *(s32 *)(arg0 + 0x2968) = *(s32 *)(arg0 + 0x2938) - 4;
            if (*(s32 *)(arg0 + 0x2968) < 0) {
                *(s32 *)(arg0 + 0x2968) = 0;
            }
            *(s32 *)(arg0 + 0x2948) = 5;
            Screen_SetState(arg0, 6);
        }
        break;
    case 1:
        if (HomeRunRecordMenu_ChangeClubOrder(arg0) != 0) {
            *(s32 *)(arg0 + 0x2968) = *(s32 *)(arg0 + 0x293C) - 7;
            if (*(s32 *)(arg0 + 0x2968) < 0) {
                *(s32 *)(arg0 + 0x2968) = 0;
            }
            *(s32 *)(arg0 + 0x2948) = 5;
            Screen_SetState(arg0, 6);
        }
        break;
    case 2:
        if (HomeRunRecordMenu_ChangeToClubs(arg0) != 0) {
            *(s32 *)(arg0 + 0x2968) = *(s32 *)(arg0 + 0x293C) - 7;
            if (*(s32 *)(arg0 + 0x2968) < 0) {
                *(s32 *)(arg0 + 0x2968) = 0;
            }
            *(s32 *)(arg0 + 0x2948) = 5;
            Screen_SetState(arg0, 6);
        }
        break;
    case 3:
        if (HomeRunRecordMenu_ChangeToRanking(arg0) != 0) {
            *(s32 *)(arg0 + 0x2968) = *(s32 *)(arg0 + 0x2938) - 4;
            if (*(s32 *)(arg0 + 0x2968) < 0) {
                *(s32 *)(arg0 + 0x2968) = 0;
            }
            *(s32 *)(arg0 + 0x2948) = 5;
            Screen_SetState(arg0, 6);
        }
        break;
    }
    return;
done:
    Screen_SetState(arg0, 6);
}

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void StretchFrame_SetPos(void *, f32, f32);
extern s16 *Layout_GetPlace(s32, s32);
/* Moves the cursor over the four lists of records. */
s32 HomeRunRecordMenu_MoveCursor(u8 *arg0) {
    u8 moved = 0;
    s16 *pos;

    if (*(s32 *)(arg0 + 0x2958) == 0) {
        if (Input_IsLeftPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *(s32 *)(arg0 + 0x2954) -= 1;
            if (*(s32 *)(arg0 + 0x2954) < 0) {
                *(s32 *)(arg0 + 0x2954) = 3;
            }
            moved = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *(s32 *)(arg0 + 0x2954) += 1;
            if (*(s32 *)(arg0 + 0x2954) >= 4) {
                *(s32 *)(arg0 + 0x2954) = 0;
            }
            moved = 1;
        }
        if (moved == 1) {
            pos = Layout_GetPlace(cursorPlaces_3335B4[*(s32 *)(arg0 + 0x2954)].layout, cursorPlaces_3335B4[*(s32 *)(arg0 + 0x2954)].item);
            StretchFrame_SetPos(*(void **)(arg0 + 0x2B24), pos[0], pos[1]);
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPageRows(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
void ScrollBar_Show(void *, s32);
}
#define BATTERS_3342C4 0 /* the lists */
#define PLAYERS_3342C4 1
#define IS_BATTERS_3342C4(order) ((order) == 0 || (order) == 1)
#define IS_PLAYERS_3342C4(order) ((order) == 2 || (order) == 3)
/* Confirm: change to the order under the cursor. Cancel: leave. */
extern "C" s32 HomeRunRecordMenu_ReadButtons(Scene_3335B4 *self) {
    s32 shown;

    if (self->scrollFrames == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (self->order != self->cursorOrder) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->nextOrder = self->cursorOrder;
                if (IS_BATTERS_3342C4(self->order)) {
                    if (IS_BATTERS_3342C4(self->cursorOrder)) {
                        self->change = 0;
                        if (self->batterCount > 0) {
                            shown = self->batterCount < 4 ? self->batterCount : 4;
                            self->scrollPlace = 0;
                            ScrollBar_SetCount(self->scrollBar, self->batterCount);
                            ScrollBar_SetPageRows(self->scrollBar, shown);
                            ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                            ScrollBar_Show(self->scrollBar, 1);
                        } else {
                            ScrollBar_Show(self->scrollBar, 0);
                        }
                    } else {
                    self->change = 2;
                    if (self->playerCount > 0) {
                        shown = self->playerCount < 7 ? self->playerCount : 7;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->playerCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    }
                } else if (IS_PLAYERS_3342C4(self->order)) {
                    if (IS_BATTERS_3342C4(self->cursorOrder)) {
                    self->change = 3;
                    if (self->batterCount > 0) {
                        shown = self->batterCount < 4 ? self->batterCount : 4;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->batterCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    } else {
                    self->change = 1;
                    if (self->playerCount > 0) {
                        shown = self->playerCount < 7 ? self->playerCount : 7;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->playerCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    }
                }
                Screen_SetState(self, 15);
            }
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            self->cursor->SetVisible(0);
            self->leaving = 1;
            if (IS_BATTERS_3342C4(self->order)) {
                HomeRunRecordMenu_StartRowsOut(self, BATTERS_3342C4);
                self->titleMoving = 1;
            } else {
                HomeRunRecordMenu_StartRowsOut(self, PLAYERS_3342C4);
                self->titleMoving = 1;
            }
            self->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_1_3349F4(void *, f32);
/* Moves the rows a tenth of the way, shows the ones inside the window and updates the scroll bar. */
extern "C" void HomeRunRecordMenu_ScrollRows(Scene_3335B4 *self) {
    s32 count;
    s32 first = self->scroll >= 1 ? self->scroll - 1 : 0;
    s32 bottom = self->scroll + 1;
    s32 place;
    s32 last;

    if (IS_BATTERS_3342C4(self->order)) {
        count = self->batterCount;
    } else {
        count = self->playerCount;
    }
    if (self->scrollFrames > 0) {
        for (s32 i = 0; i < count; i++) {
            if (IS_BATTERS_3342C4(self->order)) {
                Pane_AddY(&self->batterRows[i], 7.2f);
            } else {
                Pane_AddY(&self->playerRows[i], 4.2f);
            }
        }
        self->scrollFrames--;
        self->scrollPlace--;
        self->scrollingDown = 0;
        if (self->scrollFrames % 10 == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (self->scrollFrames < 0) {
        for (s32 i = 0; i < count; i++) {
            if (IS_BATTERS_3342C4(self->order)) {
                Pane_AddY(&self->batterRows[i], -7.2f);
            } else {
                Pane_AddY(&self->playerRows[i], -4.2f);
            }
        }
        self->scrollFrames++;
        self->scrollPlace++;
        self->scrollingDown = 1;
        if (self->scrollFrames % 10 == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    first += self->scrollFrames / 10;
    bottom += self->scrollFrames / 10;
    if (first < 0) {
        first = 0;
    }
    if (IS_BATTERS_3342C4(self->order)) {
        bottom += 4;
        for (s32 i = 0; i < count; i++) {
            if (first <= i && bottom > i) {
                self->batterRows[i].SetVisible(1);
            } else {
                self->batterRows[i].SetVisible(0);
            }
        }
    } else {
        bottom += 7;
        for (s32 i = 0; i < count; i++) {
            if (first <= i && bottom >= i) {
                self->playerRows[i].SetVisible(1);
            } else {
                self->playerRows[i].SetVisible(0);
            }
        }
    }
    if (self->scrollingDown) {
        place = self->scrollPlace / 10;
        if (self->scrollPlace % 10 != 0) {
            place++;
        }
    } else {
        place = self->scrollPlace / 10;
    }
    if (IS_BATTERS_3342C4(self->order)) {
        if (place > 6) {
            place = 6;
        }
        last = place + (self->batterCount < 4 ? self->batterCount : 4) - 1;
        if (self->batterCount > 0) {
            ScrollBar_SetCount(self->scrollBar, self->batterCount);
            ScrollBar_SetPosition(self->scrollBar, last, 0);
            fn_1_3349F4(self->scrollBar, 0.1f);
            ScrollBar_Show(self->scrollBar, 1);
        } else {
            ScrollBar_Show(self->scrollBar, 0);
        }
    } else {
        if (place > 30) {
            place = 30;
        }
        last = place + (self->playerCount < 7 ? self->playerCount : 7) - 1;
        if (self->playerCount > 0) {
            ScrollBar_SetCount(self->scrollBar, self->playerCount);
            ScrollBar_SetPosition(self->scrollBar, last, 0);
            fn_1_3349F4(self->scrollBar, 0.1f);
            ScrollBar_Show(self->scrollBar, 1);
        } else {
            ScrollBar_Show(self->scrollBar, 0);
        }
    }
}
#pragma cplusplus reset



void fn_1_3349F4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
}




/* Changes between the ranking by home runs and the ranking by points. */
s32 HomeRunRecordMenu_ChangeRankingOrder(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x296C)) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)arg0, 0);
        *(s32 *)(arg0 + 0x296C) = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, 0) != 0) {
            *(s32 *)(arg0 + 0x296C) = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillRanking((Scene_3335B4 *)arg0);
        *(s32 *)(arg0 + 0x296C) = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 0);
        *(s32 *)(arg0 + 0x296C) = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 0) != 0) {
            *(s32 *)(arg0 + 0x294C) = *(s32 *)(arg0 + 0x2950);
            *(s32 *)(arg0 + 0x296C) = 0;
            return 1;
        }
        break;
    }
    return 0;
}

/* Changes from the ranking to the best of each club. */
s32 HomeRunRecordMenu_ChangeToClubs(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x296C)) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)arg0, 0);
        *(s32 *)(arg0 + 0x296C) = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, 0) != 0) {
            *(s32 *)(arg0 + 0x296C) = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillClubs((Scene_3335B4 *)arg0);
        *(s32 *)(arg0 + 0x296C) = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 1);
        *(s32 *)(arg0 + 0x296C) = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 1) != 0) {
            *(s32 *)(arg0 + 0x294C) = *(s32 *)(arg0 + 0x2950);
            *(s32 *)(arg0 + 0x296C) = 0;
            return 1;
        }
        break;
    }
    return 0;
}


/* Changes from the best of each club to the ranking. */
void *HomeRunRecordMenu_ChangeToRanking(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x296C)) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)arg0, 1);
        *(s32 *)(arg0 + 0x296C) = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, 1) != 0) {
            *(s32 *)(arg0 + 0x296C) = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillRanking((Scene_3335B4 *)arg0);
        *(s32 *)(arg0 + 0x296C) = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 0);
        *(s32 *)(arg0 + 0x296C) = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 0) != 0) {
            *(s32 *)(arg0 + 0x294C) = *(s32 *)(arg0 + 0x2950);
            *(s32 *)(arg0 + 0x296C) = 0;
            return (void *)1;
        }
        break;
    }
    return 0;
}

/* Changes the best of each club between home runs and points. */
s32 HomeRunRecordMenu_ChangeClubOrder(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x296C)) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)arg0, 1);
        *(s32 *)(arg0 + 0x296C) = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, 1) != 0) {
            *(s32 *)(arg0 + 0x296C) = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillClubs((Scene_3335B4 *)arg0);
        *(s32 *)(arg0 + 0x296C) = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 1);
        *(s32 *)(arg0 + 0x296C) = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 1) != 0) {
            *(s32 *)(arg0 + 0x294C) = *(s32 *)(arg0 + 0x2950);
            *(s32 *)(arg0 + 0x296C) = 0;
            return 1;
        }
        break;
    }
    return 0;
}
#pragma cplusplus on
#pragma fp_contract off
/* Gets the rows of a list ready to slide in, each one a little later than the one before. */
extern "C" void HomeRunRecordMenu_PrepareRows(Scene_3335B4 *self, s32 list) {
    s32 count;
    s32 shown;

    self->scroll = 0;
    if (self->titleMoving) {
        self->titleDelay = 2;
        s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
        Pane_SetX(&self->title, place[0] + Layout_GetWidth());
    }
    if (list == BATTERS_3342C4) {
        count = self->batterCount;
        shown = count > 4 ? 4 : count;
        Pane_SetX(&self->batterPane, Layout_GetWidth());
        for (s32 i = 0; i < self->playerCount; i++) {
            self->playerRows[i].SetVisible(0);
        }
        for (s32 i = 0; i < self->batterCount; i++) {
            if (i < shown) {
                self->batterRows[i].SetVisible(1);
            } else {
                self->batterRows[i].SetVisible(0);
            }
        }
    } else {
        count = self->playerCount;
        shown = count > 7 ? 7 : count;
        Pane_SetX(&self->playerPane, Layout_GetWidth());
        for (s32 i = 0; i < self->batterCount; i++) {
            self->batterRows[i].SetVisible(0);
        }
        for (s32 i = 0; i < self->playerCount; i++) {
            if (i < shown) {
                self->playerRows[i].SetVisible(1);
            } else {
                self->playerRows[i].SetVisible(0);
            }
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (list == BATTERS_3342C4) {
            s16 *place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1] + 72.0f * i);
        } else {
            s16 *place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->playerRows[i], place[0], place[1] + 42.0f * i);
        }
    }
    for (s32 i = 0; i < shown; i++) {
        if (list == BATTERS_3342C4) {
            Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_AddX(&self->batterRows[i], Layout_GetWidth());
        } else {
            Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
            Pane_AddX(&self->playerRows[i], Layout_GetWidth());
        }
        self->delays[i] = (i + 1) * 2;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* Slides a list in; 1 when every row is in its place. */
extern "C" s32 HomeRunRecordMenu_SlideRowsIn(Scene_3335B4 *self, s32 list) {
    s16 *place;
    s32 left;
    s32 count;
    s32 paneDone;
    f32 x;
    f32 step = -Layout_GetWidth() / 10;

    if (self->titleMoving) {
        if (step + Pane_GetX(&self->title) > 0.0f) {
            Pane_AddX(&self->title, step);
        } else {
            s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
            Pane_SetX(&self->title, place[0]);
            self->titleMoving = 0;
        }
        if (self->titleDelay != 0) {
            self->titleDelay--;
            return 0;
        }
    }
    if (list == BATTERS_3342C4) {
        left = self->batterCount < 4 ? self->batterCount : 4;
        if (self->batterCount > 4) {
            count = 4;
        } else {
            count = self->batterCount;
        }
    } else {
        left = self->playerCount < 7 ? self->playerCount : 7;
        count = self->playerCount > 7 ? 7 : self->playerCount;
    }
    if (list == BATTERS_3342C4) {
        x = step + Pane_GetX(&self->batterPane);
    } else {
        x = step + Pane_GetX(&self->playerPane);
    }
    paneDone = 0;
    if (x > 0.0f) {
        if (list == BATTERS_3342C4) {
            Pane_AddX(&self->batterPane, step);
        } else {
            Pane_AddX(&self->playerPane, step);
        }
    } else {
        paneDone = 1;
        if (list == BATTERS_3342C4) {
            Pane_SetX(&self->batterPane, 0.0f);
        } else {
            Pane_SetX(&self->playerPane, 0.0f);
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (self->delays[i] == 0) {
            if (list == BATTERS_3342C4) {
                place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->batterRows[i]);
            } else {
                place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->playerRows[i]);
            }
            if (x > place[0]) {
                if (list == BATTERS_3342C4) {
                    Pane_AddX(&self->batterRows[i], step);
                } else {
                    Pane_AddX(&self->playerRows[i], step);
                }
            } else {
                if (list == BATTERS_3342C4) {
                    Pane_SetX(&self->batterRows[i], place[0]);
                } else {
                    Pane_SetX(&self->playerRows[i], place[0]);
                }
                left--;
            }
        } else {
            self->delays[i]--;
        }
    }
    if (paneDone) {
        return left == 0;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Sets when each row that is on screen starts to slide out. */
extern "C" void HomeRunRecordMenu_StartRowsOut(Scene_3335B4 *self, s32 list) {
    s32 count;

    if (self->titleMoving) {
        self->titleDelay = 2;
    }
    if (list == BATTERS_3342C4) {
        if (self->batterCount > 4) {
            count = 4;
        } else {
            count = self->batterCount;
        }
    } else {
        count = self->playerCount > 7 ? 7 : self->playerCount;
    }
    if (self->leaving) {
        for (s32 i = 0; i < count; i++) {
            self->delays[i + (u32)self->scroll] = 0;
        }
    } else {
        for (s32 i = 0; i < count; i++) {
            self->delays[i + (u32)self->scroll] = (i + 1) * 2;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Slides a list out; 1 when every row has left the screen. */
extern "C" s32 HomeRunRecordMenu_SlideRowsOut(Scene_3335B4 *self, s32 list) {
    s16 *place;
    s32 left;
    s32 count;
    s32 paneDone;
    f32 x;
    f32 step = -Layout_GetWidth() / 10;

    if (self->titleMoving) {
        x = step + Pane_GetX(&self->title);
        if (x > -Layout_GetWidth()) {
            Pane_AddX(&self->title, step);
        } else {
            s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
            Pane_SetX(&self->title, place[0] - Layout_GetWidth());
            self->titleMoving = 0;
        }
        if (self->titleDelay != 0) {
            self->titleDelay--;
            return 0;
        }
    }
    if (list == BATTERS_3342C4) {
        left = self->batterCount < 4 ? self->batterCount : 4;
        if (self->batterCount > 4) {
            count = 4;
        } else {
            count = self->batterCount;
        }
    } else {
        left = self->playerCount < 7 ? self->playerCount : 7;
        count = self->playerCount > 7 ? 7 : self->playerCount;
    }
    if (list == BATTERS_3342C4) {
        x = step + Pane_GetX(&self->batterPane);
    } else {
        x = step + Pane_GetX(&self->playerPane);
    }
    paneDone = 0;
    if (x > -Layout_GetWidth()) {
        if (list == BATTERS_3342C4) {
            Pane_AddX(&self->batterPane, step);
        } else {
            Pane_AddX(&self->playerPane, step);
        }
    } else {
        paneDone = 1;
        if (list == BATTERS_3342C4) {
            Pane_SetX(&self->batterPane, -Layout_GetWidth());
        } else {
            Pane_SetX(&self->playerPane, -Layout_GetWidth());
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (self->delays[i + self->scroll] == 0) {
            if (list == BATTERS_3342C4) {
                place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->batterRows[i + self->scroll]);
            } else {
                place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->playerRows[i + self->scroll]);
            }
            if (x > place[0] - Layout_GetWidth()) {
                if (list == BATTERS_3342C4) {
                    Pane_AddX(&self->batterRows[i + self->scroll], step);
                } else {
                    Pane_AddX(&self->playerRows[i + self->scroll], step);
                }
            } else {
                if (list == BATTERS_3342C4) {
                    Pane_SetX(&self->batterRows[i + self->scroll], place[0] - Layout_GetWidth());
                } else {
                    Pane_SetX(&self->playerRows[i + self->scroll], place[0] - Layout_GetWidth());
                }
                left--;
            }
        } else {
            self->delays[i + self->scroll]--;
        }
    }
    if (paneDone) {
        return left == 0;
    }
    return 0;
}
#pragma cplusplus reset








#pragma cplusplus on
/* Counts the players of both lists. */
#pragma cplusplus on
/* Counts the players of both lists. */
extern "C" s32 HomeRunRecordMenu_CountRows(Scene_3335B4 *self) {
    s32 b;
    s32 a;
    a = 0;
    for (b = 0; b < 10; b++) {
        if (HomeRunMode_GetRankingEntry(b)->used) {
            a++;
        }
        HomeRunMode_GetPointsRow(0);
    }
    self->batterCount = a;

    for (a = 0, b = 0; a < 37; a++) {
        if (HomeRunMode_GetClubRow(0)[a].used) {
            b++;
        }
        HomeRunMode_GetClubPointsRow(0);
    }
    self->playerCount = b;
    self->scrollMax = self->batterCount - 4;
    if (self->scrollMax < 0) {
        self->scrollMax = 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
/* Fills the rows of the batters again: by number or by score. */
extern "C" void HomeRunRecordMenu_FillRanking(Scene_3335B4 *self) {
    s32 visible;
    Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
    if (self->cursorOrder == 0) {
        if (self->order == 0) {
            return;
        }
        for (s32 i = 0; i < self->batterCount; i++) {
            if (HomeRunMode_GetRankingEntry(i)->number < 100) {
                Pane_SetX(self->batterNumbers[i], self->batterNumberX);
                NumberText_SetSpacing(self->batterNumbers[i], 0);
            } else {
                Pane_SetX(self->batterNumbers[i], self->batterNumberX + 4);
                NumberText_SetSpacing(self->batterNumbers[i], -2);
            }
            s32 j;
            s32 rank = 1;
            for (j = 1; j < i + 1; j++) {
                if (HomeRunMode_GetRankingEntry(0)[j - 1].number != HomeRunMode_GetRankingEntry(0)[j].number) {
                    rank = j + 1;
                }
            }
            NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
            if (rank < 4) {
                Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[rank - 1]);
            } else {
                Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[3]);
            }
            NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetRankingEntry(i)->number, 1, 0);
            NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetRankingEntry(i)->rate), 1, 0);
            NumberText_SetValue(self->batterScores[i], HomeRunMode_GetRankingEntry(i)->score, 1, 0);
            PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->name);
            PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameStyle);
            PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameColor);
            ((Icon_3335B4 *)self->batterIcons[i])->SetPosition(HomeRunMode_GetRankingEntry(i)->position);
            visible = Picture_IsAutoPos(&self->batterTeams[i]);
            Picture_SetAutoPos(&self->batterTeams[i], 0);
            Picture_Load(&self->batterTeams[i], 0x340, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
            Picture_SetAutoPos(&self->batterTeams[i], visible);
        }
    } else {
        if (self->order == 1) {
            return;
        }
        for (s32 i = 0; i < self->batterCount; i++) {
            if (HomeRunMode_GetPointsRow(0)[i].number < 100) {
                Pane_SetX(self->batterNumbers[i], self->batterNumberX);
                NumberText_SetSpacing(self->batterNumbers[i], 0);
            } else {
                Pane_SetX(self->batterNumbers[i], self->batterNumberX + 4);
                NumberText_SetSpacing(self->batterNumbers[i], -2);
            }
            s32 j;
            s32 rank = 1;
            for (j = 1; j < i + 1; j++) {
                if (HomeRunMode_GetPointsRow(0)[j - 1].score != HomeRunMode_GetPointsRow(0)[j].score) {
                    rank = j + 1;
                }
            }
            NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
            NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetPointsRow(0)[i].number, 1, 0);
            if (rank < 4) {
                Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[rank - 1]);
            } else {
                Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[3]);
            }
            NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetPointsRow(0)[i].rate), 1, 0);
            NumberText_SetValue(self->batterScores[i], HomeRunMode_GetPointsRow(0)[i].score, 1, 0);
            PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].name);
            PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].nameStyle);
            PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].nameColor);
            ((Icon_3335B4 *)self->batterIcons[i])->SetPosition(HomeRunMode_GetPointsRow(0)[i].position);
            visible = Picture_IsAutoPos(&self->batterTeams[i]);
            Picture_SetAutoPos(&self->batterTeams[i], 0);
            Picture_Load(&self->batterTeams[i], 0x340, HomeRunMode_GetTeamPicture(HomeRunMode_GetPointsRow(0)[i].team));
            Picture_SetAutoPos(&self->batterTeams[i], visible);
        }
    }
    HomeRunRecordMenu_MarkOwnRow(self, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
/* Fills the rows of all the players again, from the highest to the lowest. */
extern "C" void HomeRunRecordMenu_FillClubs(Scene_3335B4 *self) {
    s32 j;
    s32 i;
    s32 best;
    s32 highest;
    s32 value;
    Player_3335B4 *player;
    s32 visible;
    u8 placed[37] = { 0 };

    for (i = 0; i < 37; i++) {
        s32 any = 0;
        for (j = 0; j < 37; j++) {
            if (HomeRunMode_GetClubRow(0)[j].used && !placed[j]) {
                any = 1;
                break;
            }
        }
        if (!any) {
            break;
        }
        best = 0;
        highest = 0;
        for (j = 0; j < 37; j++) {
            if (HomeRunMode_GetClubRow(0)[j].used && !placed[j]) {
                switch (self->cursorOrder) {
                case 2:
                    value = HomeRunMode_GetClubRow(0)[j].number;
                    break;
                case 3:
                    value = HomeRunMode_GetClubPointsRow(0)[j].score;
                    break;
                }
                if (value > highest) {
                    highest = value;
                    best = j;
                }
            }
        }
        switch (self->cursorOrder) {
        case 2:
            player = &HomeRunMode_GetClubRow(0)[best];
            break;
        case 3:
            player = &HomeRunMode_GetClubPointsRow(0)[best];
            break;
        }
        NumberText_SetValue(self->playerNumbers[i], player->number, 1, 0);
        if (player->number < 100) {
            Pane_SetX(self->playerNumbers[i], self->playerNumberX);
            NumberText_SetSpacing(self->playerNumbers[i], 0);
        } else {
            Pane_SetX(self->playerNumbers[i], self->playerNumberX + 4);
            NumberText_SetSpacing(self->playerNumbers[i], -2);
        }
        NumberText_SetValue(self->playerScores[i], player->score, 1, 0);
        PlayerPlate_SetName(self->playerNames[i], player->name);
        PlayerPlate_SetForm(self->playerNames[i], player->nameColor);
        PlayerPlate_SetBack(self->playerNames[i], player->nameStyle);
        ((Icon_3335B4 *)self->playerIcons[i])->SetPosition(player->position);
        /* the game asks and hides the icon of the other list here */
        visible = Picture_IsAutoPos(&self->batterTeams[i]);
        Picture_SetAutoPos(&self->batterTeams[i], 0);
        Picture_Load(&self->playerTeams[i], 0x340, HomeRunMode_GetTeamPicture(player->team));
        Picture_SetAutoPos(&self->batterTeams[i], visible);
        s16 *place = Layout_GetPlace(playerTeamPlace_3335B4.layout, playerTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->playerTeams[i], place[0], place[1]);
        placed[best] = 1;
        switch (self->nextOrder) {
        case 2:
            if (player->team == HomeRunMode_GetPlayerData()[4]) {
                HomeRunRecordMenu_MarkOwnRow(self, i);
            }
            break;
        case 3:
            if (player->team == HomeRunMode_GetPlayerData()[5]) {
                HomeRunRecordMenu_MarkOwnRow(self, i);
            }
            break;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
typedef struct Vec4_3366AC { f32 x, y, z, w; } Vec4_3366AC;
typedef struct NumberStyle_3366AC {
    s32 layout;
    s16 x;
    s16 y;
    s16 width;
    s16 height;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} NumberStyle_3366AC;
/* Makes the rows of the batters. */
extern "C" void HomeRunRecordMenu_BuildRanking(Scene_3335B4 *self) {
    Vec4_3366AC window;
    Math_SetRect(&window, 0.0f, 114.0f, Layout_GetWidth(), 402.0f);
    for (s32 i = 0; i < self->batterCount; i++) {
        s16 *place;
        self->batterImages[i] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
        for (u32 k = 5; k <= 9; k++) {
            SurfBuilder_AddFromFile(self->batterImages[i], images_3335B4[k].layout, images_3335B4[k].item);
        }
        Screen_AttachNode(&self->batterRows[i], (s32)Screen_GetLayer(self, 9));
        Picture_SetData(&self->batterRows[i], SurfBuilder_Build(self->batterImages[i], 1));
        self->batterRows[i].SetVisible(1);
        if (i >= 4) {
            place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1] + 72.0f * i);
        } else {
            place = Layout_GetPlace(batterRowPlaces_3335B4[i].layout, batterRowPlaces_3335B4[i].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1]);
        }
        Pane_SetRect(&self->batterRows[i], &window);
        Pane_SetClipping(&self->batterRows[i], 1);
        NumberStyle_3366AC style;
        style.layout = 0x33F;
        style.x = 0;
        style.y = 0;
        style.width = 17;
        style.height = 30;
        style.unkC = 0;
        style.unkE = 0;
        style.unk10 = 0x400C0340;
        style.unk14 = 0x400C4580;
        style.unk18 = 0;
        self->batterRanks[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 2);
        Pane_SetRoot(self->batterRanks[i], 0);
        NumberText_SetAlign(self->batterRanks[i], 1);
        s32 j;
        s32 rank = 1;
        for (j = 1; j < i + 1; j++) {
            if (HomeRunMode_GetRankingEntry(0)[j - 1].number != HomeRunMode_GetRankingEntry(0)[j].number) {
                rank = j + 1;
            }
        }
        NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
        place = Layout_GetPlace(batterRankPlace_3335B4.layout, batterRankPlace_3335B4.item);
        Pane_SetPosXY(self->batterRanks[i], place[0], place[1]);
        Screen_AttachNode(&self->batterSuffixes[i], (s32)&self->batterRows[i]);
        Pane_SetRoot(&self->batterSuffixes[i], 0);
        if (rank < 4) {
            Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[rank - 1]);
        } else {
            Picture_Load(&self->batterSuffixes[i], 0x340, suffixes_3335B4[3]);
        }
        self->batterNumbers[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 3);
        Pane_SetRoot(self->batterNumbers[i], 0);
        NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetRankingEntry(i)->number, 1, 0);
        NumberText_SetAlign(self->batterNumbers[i], 1);
        place = Layout_GetPlace(batterNumberPlace_3335B4.layout, batterNumberPlace_3335B4.item);
        Pane_SetPosXY(self->batterNumbers[i], place[0], place[1]);
        self->batterNumberX = place[0];
        if (HomeRunMode_GetRankingEntry(i)->number < 100) {
            Pane_SetX(self->batterNumbers[i], self->batterNumberX);
            NumberText_SetSpacing(self->batterNumbers[i], 0);
        } else {
            Pane_SetX(self->batterNumbers[i], self->batterNumberX + 4);
            NumberText_SetSpacing(self->batterNumbers[i], -2);
        }
        self->batterRates[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 3);
        Pane_SetRoot(self->batterRates[i], 0);
        NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetRankingEntry(i)->rate), 1, 0);
        NumberText_SetAlign(self->batterRates[i], 1);
        place = Layout_GetPlace(batterRatePlace_3335B4.layout, batterRatePlace_3335B4.item);
        Pane_SetPosXY(self->batterRates[i], place[0], place[1]);
        self->batterScores[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 6);
        Pane_SetRoot(self->batterScores[i], 0);
        NumberText_SetValue(self->batterScores[i], HomeRunMode_GetRankingEntry(i)->score, 1, 0);
        NumberText_SetAlign(self->batterScores[i], 1);
        place = Layout_GetPlace(batterScorePlace_3335B4.layout, batterScorePlace_3335B4.item);
        Pane_SetPosXY(self->batterScores[i], place[0], place[1]);
        self->batterNames[i] = (Widget_3335B4 *)PlayerPlate_New(&self->batterRows[i], 1);
        PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameStyle);
        PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->name);
        Pane_SetRoot(self->batterNames[i], 0);
        PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameColor);
        place = Layout_GetPlace(batterNamePlace_3335B4.layout, batterNamePlace_3335B4.item);
        Pane_SetPosXY(self->batterNames[i], place[0], place[1]);
        self->batterIcons[i] = (Widget_3335B4 *)TeamCell_Create(&self->batterRows[i], HomeRunMode_GetRankingEntry(i)->position, 0);
        Pane_SetRoot(self->batterIcons[i], 0);
        self->batterIcons[i]->SetVisible(1);
        place = Layout_GetPlace(batterIconPlace_3335B4.layout, batterIconPlace_3335B4.item);
        Pane_SetPosXY(self->batterIcons[i], place[0], place[1]);
        Picture_Load(&self->batterTeams[i], 0x340, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
        Pane_SetRoot(&self->batterTeams[i], 0);
        Screen_AttachNode(&self->batterTeams[i], (s32)&self->batterRows[i]);
        place = Layout_GetPlace(batterTeamPlace_3335B4.layout, batterTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->batterTeams[i], place[0], place[1]);
    }
    self->markImages[0] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    for (s32 k = 11; k <= 15; k++) {
        SurfBuilder_AddFromFile(self->markImages[0], images_3335B4[k].layout, images_3335B4[k].item);
    }
    Screen_AttachNode(&self->marks[0], (s32)Screen_GetLayer(self, 13));
    Picture_SetData(&self->marks[0], SurfBuilder_Build(self->markImages[0], 1));
    Pane_SetRoot(&self->marks[0], 0);
    self->marks[0].SetVisible(0);
    Screen_AttachNode(&self->batterPane, (s32)Screen_GetLayer(self, 9));
    self->batterPaneImage = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterPaneImage, 0x342, 0x40000300);
    SurfBuilder_AddGroup(self->batterPaneImage, 0x342, 0x40031054);
    Picture_SetData(&self->batterPane, SurfBuilder_Build(self->batterPaneImage, 1));
    self->batterPane.SetVisible(1);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* Makes the rows of all the players. */
extern "C" void HomeRunRecordMenu_BuildClubs(Scene_3335B4 *self) {
    Vec4_3366AC window;
    Math_SetRect(&window, 0.0f, 120.0f, Layout_GetWidth(), 410.0f);
    s32 next = 0;
    NumberStyle_3366AC style;
    style.layout = 0x33F;
    style.x = 0;
    style.y = 0;
    style.width = 17;
    style.height = 30;
    style.unkC = 0;
    style.unkE = 0;
    style.unk10 = 0x400C0340;
    style.unk14 = 0x400C4580;
    style.unk18 = 0;
    for (s32 i = 0; i < self->playerCount; i++) {
        s16 *place;
        s32 searching = 1;
        while (searching) {
            if (!HomeRunMode_GetClubRow(0)[next].used) {
                next++;
            } else {
                searching = 0;
            }
            if (next >= 37) {
                searching = 0;
            }
        }
        self->playerImages[i] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
        for (u32 k = 5; k <= 7; k++) {
            SurfBuilder_AddFromFile(self->playerImages[i], images_3335B4[k].layout, images_3335B4[k].item);
        }
        Screen_AttachNode(&self->playerRows[i], (s32)Screen_GetLayer(self, 9));
        Picture_SetData(&self->playerRows[i], SurfBuilder_Build(self->playerImages[i], 1));
        self->playerRows[i].SetVisible(1);
        place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
        Pane_SetPosXY(&self->playerRows[i], place[0], place[1] + 42.0f * i);
        Pane_SetRect(&self->playerRows[i], &window);
        Pane_SetClipping(&self->playerRows[i], 1);
        /* the game takes the team from the list of batters */
        Picture_Load(&self->playerTeams[i], 0x340, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
        Pane_SetRoot(&self->playerTeams[i], 0);
        Screen_AttachNode(&self->playerTeams[i], (s32)&self->playerRows[i]);
        place = Layout_GetPlace(playerTeamPlace_3335B4.layout, playerTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->playerTeams[i], place[0], place[1]);
        self->playerNumbers[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->playerRows[i], &style, 3);
        Pane_SetRoot(self->playerNumbers[i], 0);
        NumberText_SetValue(self->playerNumbers[i], HomeRunMode_GetClubRow(0)[next].number, 1, 0);
        NumberText_SetAlign(self->playerNumbers[i], 1);
        place = Layout_GetPlace(playerNumberPlace_3335B4.layout, playerNumberPlace_3335B4.item);
        Pane_SetPosXY(self->playerNumbers[i], place[0], place[1]);
        self->playerNumberX = place[0];
        self->playerScores[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->playerRows[i], &style, 6);
        Pane_SetRoot(self->playerScores[i], 0);
        NumberText_SetValue(self->playerScores[i], HomeRunMode_GetClubRow(0)[next].score, 1, 0);
        NumberText_SetAlign(self->playerScores[i], 1);
        place = Layout_GetPlace(playerScorePlace_3335B4.layout, playerScorePlace_3335B4.item);
        Pane_SetPosXY(self->playerScores[i], place[0], place[1]);
        self->playerNames[i] = (Widget_3335B4 *)PlayerPlate_New(&self->playerRows[i], 1);
        PlayerPlate_SetBack(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].nameStyle);
        PlayerPlate_SetName(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].name);
        Pane_SetRoot(self->playerNames[i], 0);
        PlayerPlate_SetForm(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].nameColor);
        place = Layout_GetPlace(playerNamePlace_3335B4.layout, playerNamePlace_3335B4.item);
        Pane_SetPosXY(self->playerNames[i], place[0], place[1]);
        self->playerIcons[i] = (Widget_3335B4 *)TeamCell_Create(&self->playerRows[i], HomeRunMode_GetClubRow(0)[next].position, 0);
        Pane_SetRoot(self->playerIcons[i], 0);
        place = Layout_GetPlace(playerIconPlace_3335B4.layout, playerIconPlace_3335B4.item);
        Pane_SetPosXY(self->playerIcons[i], place[0], place[1]);
        self->playerIcons[i]->SetVisible(1);
    }
    s32 markItems[4] = { 0x400BA3D4, 0x400BA41C, 0x400BA464, 0x400BA4AC };
    self->markImages[1] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    for (u8 k = 0; k < 3; k++) {
        SurfBuilder_AddFromFile(self->markImages[1], 0x340, markItems[k]);
    }
    Screen_AttachNode(&self->marks[1], (s32)Screen_GetLayer(self, 13));
    Picture_SetData(&self->marks[1], SurfBuilder_Build(self->markImages[1], 1));
    Pane_SetRoot(&self->marks[1], 0);
    self->marks[1].SetVisible(0);
    Screen_AttachNode(&self->playerPane, (s32)Screen_GetLayer(self, 9));
    self->playerPaneImage = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->playerPaneImage, 0x342, 0x40030C44);
    SurfBuilder_AddGroup(self->playerPaneImage, 0x342, 0x40041500);
    Picture_SetData(&self->playerPane, SurfBuilder_Build(self->playerPaneImage, 1));
    self->playerPane.SetVisible(1);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void fn_1_E5030(void *, s32, s32);
void Screen_AddHelpButton(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void *fn_1_CC724(void *);
void *StretchFrame_New(void *, s32);
void StretchFrame_SetInnerSize(void *, f32, f32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void ScrollBar_SetPos(void *, f32, f32);
}
/* Makes the two lists, the cursor and the scroll bar. */
extern "C" void HomeRunRecordMenu_BuildParts(Scene_3335B4 *self) {
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 14, 4);
    fn_1_E5030(self, 0x340, 0x400A9A28);
    HomeRunRecordMenu_BuildRanking(self);
    HomeRunRecordMenu_BuildClubs(self);
    self->cursor = (Widget_3335B4 *)StretchFrame_New(fn_1_CC724(self), 0);
    Pane_SetRoot(self->cursor, 0);
    StretchFrame_SetInnerSize(self->cursor, 75.0f, 45.0f);
    self->cursor->SetVisible(0);
    s16 *place = Layout_GetPlace(cursorPlaces_3335B4[self->cursorOrder].layout, cursorPlaces_3335B4[self->cursorOrder].item);
    StretchFrame_SetPos(self->cursor, place[0], place[1]);
    s16 *top = Layout_GetPlace(0x342, 0x40000064);
    s16 *bottom = Layout_GetPlace(0x342, 0x40000068);
    self->scrollBar = ScrollBar_Add(self, Screen_GetLayer(self, 11), self->batterCount, 4, 3, bottom[1] - top[1], 0, 1, 0.125f);
    ScrollBar_SetPos(self->scrollBar, top[0], top[1]);
    ScrollBar_Show(self->scrollBar, 0);
    if (self->batterCount > 0) {
        ScrollBar_Show(self->scrollBar, 1);
    } else {
        ScrollBar_Show(self->scrollBar, 0);
    }
    HomeRunRecordMenu_MarkOwnRow(self, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Screen_MoveNode(void *, void *, s32);
/* Puts the mark on the row of the player's own entry. */
extern "C" void HomeRunRecordMenu_MarkOwnRow(Scene_3335B4 *self, u8 row) {
    for (u8 i = 0; i < 2; i++) {
        Picture_SetAutoPos(&self->marks[i], 0);
        self->marks[i].SetVisible(0);
    }
    switch (self->nextOrder) {
    case 0:
        if (HomeRunMode_GetPlayerData()[1] != 0xFF) {
            Picture_SetAutoPos(&self->marks[0], 1);
            Screen_MoveNode(&self->marks[0], &self->batterRows[HomeRunMode_GetPlayerData()[1]], 0);
            self->marks[0].SetVisible(1);
        }
        break;
    case 1:
        if (HomeRunMode_GetPlayerData()[2] != 0xFF) {
            Picture_SetAutoPos(&self->marks[0], 1);
            Screen_MoveNode(&self->marks[0], &self->batterRows[HomeRunMode_GetPlayerData()[2]], 0);
            self->marks[0].SetVisible(1);
        }
        break;
    case 2:
        if (HomeRunMode_GetPlayerData()[4] != 0xFF) {
            Screen_MoveNode(&self->marks[1], &self->playerRows[row], 0);
            Picture_SetAutoPos(&self->marks[1], 1);
            self->marks[1].SetVisible(1);
        }
        break;
    case 3:
        if (HomeRunMode_GetPlayerData()[5] != 0xFF) {
            Screen_MoveNode(&self->marks[1], &self->playerRows[row], 0);
            Picture_SetAutoPos(&self->marks[1], 1);
            self->marks[1].SetVisible(1);
        }
        break;
    }
}
#pragma cplusplus reset







extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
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
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_1260B8[56] = {
    0, 0, (void *)HomeRunRecordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady,
    (void *)fn_1_333D60, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)HomeRunRecordMenu_BuildStep,
    (void *)Screen_UpdateEnter, (void *)HomeRunRecordMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunRecordMenu_UpdateChange, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_333E08, (void *)fn_1_333E10, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_333E28, (void *)fn_1_333E4C,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
