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
extern void *lbl_1_data_125E10[];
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
/* split prep (CpuField_Reset): */
void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);
void Fielder_PlayArmsMotion(s32 arg0, s32 arg1);
u8 Bases_IsRundown(void);

/* Creates the screen that chooses the batter of Home Run mode. */
void *HomeRunPlayerMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2cc0, 1);
    if (p != 0) {
        p = HomeRunPlayerMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen that chooses the batter. */
void *HomeRunPlayerMenu_Create(void *arg0) {
    extern void MenuScreen_Create(void *);
    extern void *lbl_1_data_125E10[];
    extern void Pane_Create(void *);
    extern u8 *HomeRunMode_GetSettings(void);
    extern s32 Team_GetByListPlace(s32);
    extern s32 Team_GetHomeStadium(s32);
    u8 *p = (u8 *)arg0;
    u8 v;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_125E10);
    *(s32 *)(p + 0x294C) = 0;
    *(s32 *)(p + 0x2950) = 2;
    Player_Create(p + 0x2954);
    Pane_Create(p + 0x2A40);
    Pane_Create(p + 0x2B20);
    *(s32 *)(p + 0x2C00) = 0;
    *(s32 *)(p + 0x2C04) = 0;
    *(s32 *)(p + 0x2C08) = 0;
    *(s32 *)(p + 0x2C0C) = 0;
    *(s32 *)(p + 0x2C10) = 0;
    *(s32 *)(p + 0x2CB4) = 0;
    *(s32 *)(p + 0x2CB8) = 0;
    if (HomeRunMode_GetSettings()[1] == 0) {
        v = Team_GetByListPlace(1);
        HomeRunMode_GetSettings()[1] = v;
    }
    *(s32 *)(p + 0x2938) = HomeRunMode_GetSettings()[1];
    *(s32 *)(p + 0x293C) = HomeRunMode_GetSettings()[2];
    v = Team_GetHomeStadium(Team_GetByListPlace(1));
    HomeRunMode_GetSettings()[3] = v;
    *(s32 *)(p + 0x2C14) = 0;
    *(s32 *)(p + 0x2C18) = 0;
    *(s32 *)(p + 0x2C1C) = 0;
    *(s32 *)(p + 0x2C20) = 0;
    *(s32 *)(p + 0x2C24) = 0;
    *(s32 *)(p + 0x2C28) = 0;
    *(s32 *)(p + 0x2C2C) = 0;
    *(s32 *)(p + 0x2C30) = 0;
    *(s32 *)(p + 0x2C34) = 0;
    *(s32 *)(p + 0x2C38) = 0;
    *(s32 *)(p + 0x2C3C) = 0;
    *(s32 *)(p + 0x2C40) = 0;
    *(s32 *)(p + 0x2C44) = 0;
    *(s32 *)(p + 0x2C48) = 0;
    *(s32 *)(p + 0x2C4C) = 0;
    *(s32 *)(p + 0x2C50) = 0;
    *(s32 *)(p + 0x2C54) = 0;
    *(s32 *)(p + 0x2C58) = 0;
    *(s32 *)(p + 0x2C5C) = 0;
    *(s32 *)(p + 0x2C60) = 0;
    *(s32 *)(p + 0x2C64) = 0;
    *(s32 *)(p + 0x2C68) = 0;
    *(s32 *)(p + 0x2C6C) = 0;
    *(s32 *)(p + 0x2C70) = 0;
    *(s32 *)(p + 0x2C74) = 0;
    *(s32 *)(p + 0x2C78) = 0;
    *(s32 *)(p + 0x2C7C) = 0;
    *(s32 *)(p + 0x2C80) = 0;
    *(s32 *)(p + 0x2C84) = 0;
    *(s32 *)(p + 0x2C88) = 0;
    *(s32 *)(p + 0x2C8C) = 0;
    *(s32 *)(p + 0x2C90) = 0;
    *(s32 *)(p + 0x2C94) = 0;
    *(s32 *)(p + 0x2C98) = 0;
    *(s32 *)(p + 0x2C9C) = 0;
    *(s32 *)(p + 0x2CA0) = 0;
    *(s32 *)(p + 0x2CA4) = 0;
    *(s32 *)(p + 0x2CA8) = 0;
    *(s32 *)(p + 0x2CAC) = 0;
    *(s32 *)(p + 0x2CB0) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Deletes the screen that chooses the batter. */
extern "C" void *HomeRunPlayerMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_125E10);
        if (*(VObjDel3311A0 **)((u8 *)arg0 + 0x2C04) != 0) {
            delete *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C04);
            *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C04) = 0;
        }
        if (*(VObjDel3311A0 **)((u8 *)arg0 + 0x2C08) != 0) {
            delete *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C08);
            *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C08) = 0;
        }
        if (*(VObjDel3311A0 **)((u8 *)arg0 + 0x2C0C) != 0) {
            delete *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C0C);
            *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C0C) = 0;
        }
        if (*(VObjDel3311A0 **)((u8 *)arg0 + 0x2C10) != 0) {
            delete *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C10);
            *(VObjDel3311A0 **)((u8 *)arg0 + 0x2C10) = 0;
        }
        if (*(VObjDel3311A0 **)((u8 *)arg0 + 0x2CB4) != 0) {
            delete *(VObjDel3311A0 **)((u8 *)arg0 + 0x2CB4);
            *(VObjDel3311A0 **)((u8 *)arg0 + 0x2CB4) = 0;
        }
        for (i = 0, off = 0; i < 40; i++, off += 4) {
            if (*(VObjDel3311A0 **)((u8 *)((u32)arg0 + off) + 0x2C14) != 0) {
                delete *(VObjDel3311A0 **)((u8 *)((u32)arg0 + off) + 0x2C14);
                *(VObjDel3311A0 **)((u8 *)((u32)arg0 + i * 4) + 0x2C14) = 0;
            }
        }
        Pane_Destroy((u8 *)arg0 + 0x2B20, -1);
        Pane_Destroy((u8 *)arg0 + 0x2A40, -1);
        Player_Destroy((u8 *)arg0 + 0x2954, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void MenuScreen_Init(void *);
extern void fn_1_10C98(void *, s32);
#pragma cplusplus on
extern "C" void fn_1_331350(VObj331350 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Screen with the players of a team: a grid of 40 names, tabs for the teams, and what the chosen player looks like. */
#pragma cplusplus on
extern "C" void Player_Create(void *);
extern "C" void Player_Destroy(void *, s32);
#pragma dont_inline off
struct Player_330FAC { /* one player's data, 0xE4 */
    u32 data[0x39];
    Player_330FAC() { Player_Create(this); }
    ~Player_330FAC() { Player_Destroy(this, -1); }
};
#pragma dont_inline reset
struct Part_330FAC {
    virtual ~Part_330FAC();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height); virtual void vf40(); virtual void setPlayer(void *player); virtual void vf48();
    virtual void setText(s32, s32, s32);
};
struct Emblem_330FAC {
    virtual ~Emblem_330FAC();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setTeam(s32 team);
};
struct Notice_330FAC {
    virtual ~Notice_330FAC();
    virtual void vf0C(); virtual void show(s32 on);
    u8 unk4[0xDC];
};
typedef struct Cell_330FAC { u8 column; u8 row; } Cell_330FAC;
struct Scene_330FAC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void showPlayer();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void leave(s32 next, s32 out); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual s32 moveCursor();
    virtual void playerChanged(); virtual void makeTabs(); virtual Player_330FAC readPlayer(s32 team, s32 player);
    u8 unk4[0x2934];
    s32 team;                       /* 0x2938 */
    s32 player;                     /* 0x293C */
    s32 column;                     /* 0x2940 */
    s32 row;                        /* 0x2944 */
    s32 count;                      /* 0x2948 */
    s32 direction;                  /* 0x294C */
    s32 slide;                      /* 0x2950 */
    u8 shown[0xE4];                 /* 0x2954 */
    u8 unk2A38[8];
    u8 pane[0xE0];                  /* 0x2A40 */
    Notice_330FAC notice;           /* 0x2B20 */
    void *tabs;                     /* 0x2C00 */
    Part_330FAC *line;              /* 0x2C04 */
    Emblem_330FAC *emblem;          /* 0x2C08 */
    Emblem_330FAC *rivalEmblem;     /* 0x2C0C */
    Part_330FAC *window;            /* 0x2C10 */
    Part_330FAC *cells[40];         /* 0x2C14 */
    Part_330FAC *cursor;            /* 0x2CB4 */
    void *status;                   /* 0x2CB8 */
    s32 gridPlace;                  /* 0x2CBC */
};
const s32 layouts_330FAC[8] = { 0x347, 0x687, 0xbdd, 0x29f, 0x134, 0x689, 0x7bf, 0x0 };
const Cell_330FAC cells_330FAC[40] = {
    { 1, 0 }, { 2, 0 }, { 1, 1 }, { 2, 1 }, { 0, 2 }, { 1, 2 }, { 2, 2 }, { 0, 3 },
    { 1, 3 }, { 2, 3 }, { 0, 4 }, { 1, 4 }, { 2, 4 }, { 3, 4 }, { 4, 4 }, { 0, 5 },
    { 1, 5 }, { 2, 5 }, { 3, 5 }, { 4, 5 }, { 0, 6 }, { 1, 6 }, { 2, 6 }, { 3, 6 },
    { 4, 6 }, { 0, 7 }, { 1, 7 }, { 2, 7 }, { 3, 7 }, { 4, 7 }, { 0, 8 }, { 1, 8 },
    { 2, 8 }, { 3, 8 }, { 4, 8 }, { 0, 9 }, { 1, 9 }, { 2, 9 }, { 3, 9 }, { 4, 9 },
};
const u8 grid_330FAC[10][5] = {
    { 255, 0, 1, 255, 255 },
    { 255, 2, 3, 255, 255 },
    { 4, 5, 6, 255, 255 },
    { 7, 8, 9, 255, 255 },
    { 10, 11, 12, 13, 14 },
    { 15, 16, 17, 18, 19 },
    { 20, 21, 22, 23, 24 },
    { 25, 26, 27, 28, 29 },
    { 30, 31, 32, 33, 34 },
    { 35, 36, 37, 38, 39 },
};
extern const u16 lbl_1_rodata_14CF4;
extern "C" {
int HomeRunPlayerMenu_ReadTeamButtons(char *);
int fn_1_331914(void);
s16 *Layout_GetPlace(s32, s32);
void StretchFrame_SetPos(void *, f32, f32);
s32 Team_GetByListPlace(s32);
void Screen_Update(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
u16 Player_GetSavedNameLetter(void *, s32);
s32 Player_IsUsed(void *);
void Memory_Clear(void *, u32);
void *fn_1_E4E08(void *);
void PlayerSheet_ShowPlayer(void *, void *);
s32 Match_GetLoadedPlayer(s32);
s32 Match_IsLoadedPlayerUsed(s32);
void HomeRunMode_SetPlayer(s32, s32, void *);
void fn_1_32EF54(void);
void HomeRunMode_StartTry(void);
void fn_1_32FC68(s32);
s32 Roster_CountTeamPlayers(u8);
void Match_LoadClubPlayers(s32, u8);
s32 Team_IsFreePlayerPage(s32);
s32 Team_IsCreatedPlayerPage(s32);
void TeamLogo_SetTeam(void *, s32);
s32 Lineup_GetFirstMinorFielder(s32);
void HomeRunPlayerMenu_BuildParts(Scene_330FAC *);
void HomeRunPlayerMenu_FillGrid(Scene_330FAC *);
void HomeRunPlayerMenu_DrawMinorsLine(Scene_330FAC *, s32);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButtonPicture(void *, s32, s32);
void Screen_AddHelpButton(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void TeamPicker_SetTeam(void *, s32);
void TeamPicker_SetPos(void *, f32 *);
void *Screen_CreatePanel(void *, s32);
u8 *HomeRunMode_GetRankingEntry(s32);
void *TeamCell_Create(void *, s32, s32);
void *TeamLogo_CreateFor(void *, s32, s32);
void *PlayerPlate_New(void *, s32);
void *StretchFrame_New(void *, s32);
void StretchFrame_SetInnerSize(void *, f32, f32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
void PlayerCard_SetPos(void *, f32, f32);
void *TeamPicker_CreateIn(void *, void *, s32);
void TeamPicker_AddTeam(void *, s32, s32, s32);
void TeamPicker_Add(void *, s32, s32, s32, s32, s32, s32);
void *DividerLine_New(void *);
void DividerLine_DrawHorizontal(void *, s32);
void DividerLine_DrawHorizontalStep(void *, s32, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
void Pane_AddX(void *, f32);
void Pane_SetRoot(void *, s32);
void *Engine_GetGraphics(void);
s32 Screen_GetPixelWidth(void *);
}
#pragma cplusplus reset
void fn_1_331398(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)layouts_330FAC, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* the place of the player in the grid, then the screen */
extern "C" void HomeRunPlayerMenu_Build(Scene_330FAC *self) {
    s32 column = cells_330FAC[self->player].column;
    s32 row = cells_330FAC[self->player].row;
    self->column = column;
    self->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    Arrange_ClearBackups();
    MenuScreen_Build(self);
    HomeRunPlayerMenu_BuildParts(self);
    HomeRunPlayerMenu_FillGrid(self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* one frame: change of team, cursor, the way out, the player chosen and the look at a player */
extern "C" void HomeRunPlayerMenu_Update(Scene_330FAC *self) {
    Screen_Update(self);
    if (HomeRunPlayerMenu_ReadTeamButtons((char *)self) != 0) {
        PlayerCard_SetInputLocked(self->status, 1);
        PlayerCard_SetVisible(self->status, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        self->slide = 0;
        Screen_SetState(self, 0xF);
    } else if (self->moveCursor() != 0) {
        s16 *origin;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        self->player = grid_330FAC[self->row][self->column];
        self->cursor->show(1);
        origin = Layout_GetPlace(0x347, self->gridPlace);
        StretchFrame_SetPos(self->cursor, (f32)origin[0] + 100.0f * (f32)self->column, (f32)origin[1] + 30.0f * (f32)self->row);
        self->playerChanged();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->leave(0x1A1, 0);
        Screen_SetState(self, 7);
        fn_1_32FC68(0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Player_330FAC player;
        Memory_Clear(&player, 0xE4);
        if (self->team >= 1 && self->team <= 30) {
            Player_Copy(&player, (s32)&self->readPlayer(self->team, self->player));
            if (Player_IsUsed(&player) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(self, 7);
        } else if (self->team >= 0x9C && self->team <= 0x9F) {
            Player_Copy(&player, (s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, self->player));
            if (Player_IsUsed(&player) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(self, 7);
        } else if (self->team >= 0xA6 && self->team <= 0xAA) {
            s32 page = (self->team - 0xA6) * 40;
            if (Match_IsLoadedPlayerUsed(self->player + page) != 0) {
                Player_Copy(&player, Match_GetLoadedPlayer(self->player + page));
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(self, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
        }
        HomeRunMode_SetPlayer(self->team, self->player, self->shown);
        if (fn_1_331914() != 0) {
            self->leave(0x199, 0);
            fn_1_32EF54();
            HomeRunMode_StartTry();
        } else {
            self->leave(0x39, 0);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        if ((self->team >= 1 && self->team <= 30) || (self->team >= 0x9C && self->team <= 0x9F)) {
            s32 empty = lbl_1_rodata_14CF4;
            if (empty != (empty & Player_GetSavedNameLetter(self->shown, 0))) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->showPlayer();
            }
        } else if (self->team >= 0xA6 && self->team <= 0xAA) {
            if (Match_IsLoadedPlayerUsed(self->player + (self->team - 0xA6) * 40) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->showPlayer();
            }
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


extern u8 lbl_1_bss_12080[8];
int fn_1_331914(void);
int fn_1_331914(void) {
    return lbl_1_bss_12080[0];
}

void fn_1_331920(void) {
}
#pragma cplusplus on
#pragma fp_contract off
/* the grid slides out, changes team and slides in from the other side */
extern "C" void HomeRunPlayerMenu_SlideTeam(Scene_330FAC *self) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (self->slide) {
    case 0:
        if (self->direction == 1) {
            x = speed + Pane_GetX(self->pane);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(self->pane, speed);
            } else {
                Pane_SetX(self->pane, (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                HomeRunPlayerMenu_FillGrid(self);
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(self->pane) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(self->pane, -speed);
            } else {
                Pane_SetX(self->pane, (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                HomeRunPlayerMenu_FillGrid(self);
            }
        }
        break;
    case 1:
        if (self->direction == 1) {
            x = speed + Pane_GetX(self->pane);
            if (x < 0.0f) {
                Pane_AddX(self->pane, speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->playerChanged();
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(self->pane) - speed;
            if (x > 0.0f) {
                Pane_AddX(self->pane, -speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->playerChanged();
            }
        }
        break;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void *memset(void *, int, u32);
/* reads the player under the cursor and shows the data, or hides it when the place is empty */
extern "C" void HomeRunPlayerMenu_ShowPlayer(Scene_330FAC *self) {
    memset(self->shown, 0, 0xE4);
    if (self->team >= 1 && self->team <= 30) {
        Player_Copy(self->shown, (s32)&self->readPlayer(self->team, self->player));
        s32 empty = lbl_1_rodata_14CF4;
        if (empty == (empty & Player_GetSavedNameLetter(self->shown, 0))) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    } else if (self->team >= 0x9C && self->team <= 0x9F) {
        Player_Copy(self->shown, (s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, self->player));
        s32 empty = lbl_1_rodata_14CF4;
        if (empty == (empty & Player_GetSavedNameLetter(self->shown, 0))) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    } else if (self->team >= 0xA6 && self->team <= 0xAA) {
        s32 page = (self->team - 0xA6) * 40;
        Player_Copy(self->shown, Match_GetLoadedPlayer(self->player + page));
        if (Match_IsLoadedPlayerUsed(self->player + page) == 0) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset



#pragma use_lmw_stmw on
/* Moves the cursor over the grid of 5 by 10 players, jumping over the empty places. */
s32 HomeRunPlayerMenu_MoveCursor(Grid331E1C *self) {
    s32 col;
    s32 row;
    s32 dir;
    s32 count;
    s32 moved;
    u8 item;

    moved = 0;
    col = self->col;
    row = self->row;
    if (Input_IsRightPressed(0)) {
        dir = 2;
        count = 5;
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        dir = 3;
        count = 5;
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        dir = 0;
        count = 10;
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        dir = 1;
        count = 10;
        moved = 1;
    }
    if (moved) {
        while (count--) {
            switch (dir) {
                case 0:
                    row--;
                    break;
                case 1:
                    row++;
                    break;
                case 2:
                    col++;
                    break;
                case 3:
                    col--;
                    break;
            }
            if (col < 0) {
                col = 4;
            }
            if (row < 0) {
                row = 9;
            }
            if (col >= 5) {
                col = 0;
            }
            if (row >= 10) {
                row = 0;
            }
            item = grid_330FAC[row][col];
            if (item != 0xFF && Node_IsVisible(self->items[item])) {
                break;
            }
        }
    }
    self->col = col;
    self->row = row;
    return moved;
}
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
/* Changes the team with the shoulder buttons. */
int HomeRunPlayerMenu_ReadTeamButtons(char *p)
{
    if (Input_IsTeamRightPressed(0)) {
        TeamPicker_StartForward(*(int *)(p + 0x2C00));
        *(int *)(p + 0x2938) = TeamPicker_GetNextTeam(*(int *)(p + 0x2C00));
        *(int *)(p + 0x294C) = 2;
        return 1;
    }
    if (Input_IsGroupRightPressed(0)) {
        TeamPicker_StartNextGroup(*(int *)(p + 0x2C00));
        *(int *)(p + 0x2938) = TeamPicker_GetNextGroupTeam(*(int *)(p + 0x2C00));
        *(int *)(p + 0x294C) = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0)) {
        TeamPicker_StartBack(*(int *)(p + 0x2C00));
        *(int *)(p + 0x2938) = TeamPicker_GetPreviousTeam(*(int *)(p + 0x2C00));
        *(int *)(p + 0x294C) = 1;
        return 1;
    }
    if (Input_IsGroupLeftPressed(0)) {
        TeamPicker_StartPreviousGroup(*(int *)(p + 0x2C00));
        *(int *)(p + 0x2938) = TeamPicker_GetPreviousGroupTeam(*(int *)(p + 0x2C00));
        *(int *)(p + 0x294C) = 1;
        return 1;
    }
    return 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
/* fills the grid with the players of the team */
extern "C" void HomeRunPlayerMenu_FillGrid(Scene_330FAC *self) {
    s32 empty;
    s16 *origin;
    Player_330FAC player;
    Memory_Clear(&player, 0xE4);
    switch (self->team) {
    case -0x80000000 ... 30: {
        self->count = Roster_CountTeamPlayers(self->team);
        Match_LoadClubPlayers(0, self->team);
        u8 *cell;
        s32 mask;
        u8 *rest;
        s32 i;
        s32 j;
        cell = (u8 *)self;
        mask = lbl_1_rodata_14CF4;
        for (i = 0; i < self->count; cell += 4, i++) {
            Player_Copy(&player, (s32)&self->readPlayer(self->team, i));
            if (mask == (mask & Player_GetSavedNameLetter(&player, 0))) {
                (*(Part_330FAC **)(cell + 0x2C14))->setText(0, 17, 6);
            } else {
                (*(Part_330FAC **)(cell + 0x2C14))->setPlayer(&player);
            }
            (*(Part_330FAC **)(cell + 0x2C14))->show(1);
        }
        j = self->count;
        for (rest = (u8 *)self + j * 4; j < 40; rest += 4, j++) {
            (*(Part_330FAC **)(rest + 0x2C14))->show(0);
        }
        break;
    }
    case 0xA6 ... 0xAA: {
        self->count = 40;
        empty = (self->team - 0xA6) * 40;
        for (s32 i = 0; i < self->count; empty++, i++) {
            Player_Copy(&player, Match_GetLoadedPlayer(empty));
            if (Match_IsLoadedPlayerUsed(empty) == 0) {
                if (i < 18) {
                    self->cells[i]->setText(0, 15, 6);
                } else {
                    self->cells[i]->setText(0, 16, 6);
                }
            } else {
                self->cells[i]->setPlayer(&player);
            }
            self->cells[i]->show(1);
        }
        break;
    }
    case 0x9C ... 0x9F: {
        empty = lbl_1_rodata_14CF4;
        for (u32 i = 0; i < 40; i++) {
            Player_Copy(&player, (s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, i));
            if (empty == (empty & Player_GetSavedNameLetter(&player, 0))) {
                self->cells[i]->setText(0, 17, 6);
            } else {
                self->cells[i]->setPlayer(&player);
            }
            self->cells[i]->show(1);
        }
        break;
    }
    }
    if (Node_IsVisible(self->cursor) != 0 && Node_IsVisible(self->cells[grid_330FAC[self->row][self->column]]) == 0) {
        self->column = 1;
        self->row = 0;
        self->player = 0;
        origin = Layout_GetPlace(0x347, self->gridPlace);
        StretchFrame_SetPos(self->cursor, (f32)origin[0] + 100.0f * (f32)self->column, (f32)origin[1] + 30.0f * (f32)self->row);
    }
    self->playerChanged();
    if (Team_IsFreePlayerPage(self->team) != 0 || Team_IsCreatedPlayerPage(self->team) != 0) {
        TeamLogo_SetTeam(self->rivalEmblem, self->team);
        self->rivalEmblem->show(1);
        self->emblem->show(0);
    } else {
        self->emblem->setTeam(self->team);
        self->emblem->show(1);
        self->rivalEmblem->show(0);
    }
    HomeRunPlayerMenu_DrawMinorsLine(self, (u8)Lineup_GetFirstMinorFielder(0));
}
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s16 *Layout_GetPlace(s32 layout, s32 item);
extern void StretchFrame_SetPos(void *obj, f32 x, f32 y);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s16 *Layout_GetPlace(s32 layout, s32 item);
extern "C" void StretchFrame_SetPos(void *obj, f32 x, f32 y);
/* Shows the cursor when the screen has come in. */
extern "C" void HomeRunPlayerMenu_ShowCursor(u8 *arg0) {
    s16 *p;
    (*(VObj3858A4 **)(arg0 + 0x2CB4))->vf10(1);
    p = Layout_GetPlace(0x347, *(s32 *)(arg0 + 0x2CBC));
    StretchFrame_SetPos(*(void **)(arg0 + 0x2CB4),
               (f32)p[0] + 100.0f * (f32)*(s32 *)(arg0 + 0x2940),
               (f32)p[1] + 30.0f * (f32)*(s32 *)(arg0 + 0x2944));
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2CB8), 0);
}
#pragma fp_contract reset
#pragma cplusplus reset

void fn_1_332670(u8 *arg0) {
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2cb8), 1);
}
#pragma cplusplus on
#pragma fp_contract off
/* builds the screen */
extern "C" void HomeRunPlayerMenu_BuildParts(Scene_330FAC *self) {
    struct Point { f32 v[4]; } __attribute__((aligned(16)));
    typedef Point Place __attribute__((aligned(16)));
    Place place;
    Math_ClearVec4(place.v);
    struct Places { s32 v[4]; } places = { { 0x4000006C, 0x40000068, 0x40000064, 0x40000060 } };
    s32 backgrounds[1] = { 0x400002BC };
    s16 *p;
    s32 i;
    s32 cell;
    s32 pair;

    self->gridPlace = places.v[0];
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpButtonPicture(self, 8, 0);
    Screen_AddHelpButton(self, 9, 13);
    Screen_AttachNode(self->pane, (s32)Screen_GetLayer(self, 4));
    Pane_SetRoot(self->pane, 0);
    Screen_AddTitle(self, layouts_330FAC[0], backgrounds[0]);
    self->makeTabs();
    TeamPicker_SetTeam(self->tabs, self->team);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[2]);
    place.v[0] = (f32)p[0];
    place.v[1] = (f32)p[1];
    TeamPicker_SetPos(self->tabs, place.v);
    self->window = (Part_330FAC *)Screen_CreatePanel(self->pane, 4);
    self->window->show(1);
    Pane_SetRoot(self->window, 0);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    self->window->setSize(78.0f, 65.0f);
    Pane_SetPosXY(self->window, (f32)p[0], (f32)p[1]);
    self->emblem = (Emblem_330FAC *)TeamCell_Create(self->pane, HomeRunMode_GetRankingEntry(10)[1], 2);
    Pane_SetRoot(self->emblem, 0);
    self->emblem->show(1);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    Pane_SetPosXY(self->emblem, 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    self->rivalEmblem = (Emblem_330FAC *)TeamLogo_CreateFor(self->pane, HomeRunMode_GetRankingEntry(10)[1], 1);
    Pane_SetRoot(self->rivalEmblem, 0);
    self->rivalEmblem->show(1);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    Pane_SetPosXY(self->rivalEmblem, 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    Match_LoadClubPlayers(0, 1);
    p = Layout_GetPlace(layouts_330FAC[0], self->gridPlace);
    for (i = 0; i < 40; i++) {
        self->cells[i] = (Part_330FAC *)PlayerPlate_New(self->pane, 1);
        Pane_SetRoot(self->cells[i], 0);
        self->cells[i]->show(1);
        Pane_SetPosXY(self->cells[i], (f32)p[0] + 100.0f * (f32)cells_330FAC[i].column, (f32)p[1] + 30.0f * (f32)cells_330FAC[i].row);
    }
    Screen_AttachNode(&self->notice, (s32)self->pane);
    Pane_SetRoot(&self->notice, 0);
    self->notice.show(1);
    HomeRunPlayerMenu_DrawMinorsLine(self, (u8)Lineup_GetFirstMinorFielder(0));
    self->cursor = (Part_330FAC *)StretchFrame_New(self->pane, 0);
    Pane_SetRoot(self->cursor, 0);
    StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
    self->cursor->show(0);
    p = Layout_GetPlace(layouts_330FAC[0], self->gridPlace);
    StretchFrame_SetPos(self->cursor, (f32)p[0], (f32)p[1]);
    self->status = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->status), 0);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[1]);
    PlayerCard_SetPos(self->status, (f32)p[0], (f32)p[1]);
    PlayerCard_SetInputLocked(self->status, 1);
    self->playerChanged();
    PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* the tabs of the teams: six divisions, the special teams and the pages of made players */
extern "C" void HomeRunPlayerMenu_AddTeams(Scene_330FAC *self) {
    u32 i;
    self->tabs = TeamPicker_CreateIn(self, Screen_GetLayer(self, 3), 7);
    for (i = 1; i <= 5; i++) TeamPicker_AddTeam(self->tabs, 0, 0, Team_GetByListPlace(i));
    for (i = 6; i <= 10; i++) TeamPicker_AddTeam(self->tabs, 0, 1, Team_GetByListPlace(i));
    for (i = 11; i <= 14; i++) TeamPicker_AddTeam(self->tabs, 0, 2, Team_GetByListPlace(i));
    for (i = 15; i <= 19; i++) TeamPicker_AddTeam(self->tabs, 1, 0, Team_GetByListPlace(i));
    for (i = 20; i <= 25; i++) TeamPicker_AddTeam(self->tabs, 1, 1, Team_GetByListPlace(i));
    for (i = 26; i <= 30; i++) TeamPicker_AddTeam(self->tabs, 1, 2, Team_GetByListPlace(i));
    s32 pages = Roster_CountTeamPlayers(0) / 40;
    for (i = 0x9C; i <= pages + 0x9C; i++) TeamPicker_Add(self->tabs, i, 1, 2, 2, 0, 0);
    for (i = 0xA6; i <= 0xAA; i++) TeamPicker_Add(self->tabs, i, 2, 2, 2, 0, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
static inline void deleteLine332E1C(Part_330FAC *&line) {
    if (line) {
        if (line) {
            delete line;
            line = 0;
        }
    }
}
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
static f32 lineTop332E1C(f32 y) {
    return y - 1.0f;
}
/* Draws the line that parts the minor league players in the grid. */
extern "C" void HomeRunPlayerMenu_DrawMinorsLine(Scene_330FAC *self, s32 cell) {
    s16 *pos;
    s32 a, b, x, y;
    if (self->team > 30) {
        self->notice.show(0);
        return;
    }
    self->notice.show(1);
    deleteLine332E1C(self->line);
    pos = Layout_GetPlace(0x347, self->gridPlace);
    self->line = (Part_330FAC *)DividerLine_New(&self->notice);
    Pane_SetRoot(self->line, 0);
    x = pos[0] - 2;
    y = pos[1] - 1;
    a = cells_330FAC[cell].column;
    b = cells_330FAC[cell].row;
    switch (cell) {
    case 40 ... 0x7FFFFFFF:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, 300.0f + y);
        DividerLine_DrawHorizontal(self->line, 500);
        break;
    case -0x80000000 ... 0:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, y);
        DividerLine_DrawHorizontal(self->line, 200);
        break;
    case 1:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, 30.0f + y);
        DividerLine_DrawHorizontalStep(self->line, 100, -30, 100);
        break;
    case 4:
    case 7:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * b);
        DividerLine_DrawHorizontal(self->line, 300);
        break;
    default:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * (b + 1));
        DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * a), -30, (s32)(100.0f * (3 - a)));
        break;
    case 10 ... 39:
        Pane_SetX(self->line, x);
        if (cells_330FAC[cell].column == 0) {
            Pane_SetY(self->line, lineTop332E1C(pos[1] + 30.0f * cells_330FAC[cell].row));
            DividerLine_DrawHorizontal(self->line, 500);
        } else {
            Pane_SetY(self->line, lineTop332E1C(pos[1] + 30.0f * (cells_330FAC[cell].row + 1)));
            DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * cells_330FAC[cell].column), -30, (s32)(100.0f * (5 - cells_330FAC[cell].column)));
        }
        break;
    }
}
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset




/* Reads a player of the team shown. */
void HomeRunPlayerMenu_ReadPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u8 buf[0xE0];
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 - 0x9C <= 3) {
        HomeRunMode_ReadPlayer(buf, arg2, arg3);
        Player_Copy(arg0, (s32)buf);
        Player_Destroy(buf, -1);
    } else {
        Player_Copy(arg0, *(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC));
    }
}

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
extern "C" void fn_1_33332C(VObj33332C *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i = *(s32 *)(p + 0x293C);
    const u8 *row;
    const u8 *table = (const u8 *)cells_330FAC;
    s32 offset = i * 2;
    s32 b;
    s32 a;
    row = table + offset;
    a = table[offset];
    b = row[1];
    *(s32 *)(p + 0x2940) = a;
    *(s32 *)(p + 0x2944) = b;
    arg0->vfE0();
}
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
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
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_125E10[60] = {
    0, 0, (void *)HomeRunPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)fn_1_331350, (void *)Screen_AreFilesReady,
    (void *)fn_1_331398, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)HomeRunPlayerMenu_Build,
    (void *)Screen_UpdateEnter, (void *)HomeRunPlayerMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunPlayerMenu_SlideTeam, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)HomeRunPlayerMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_332670, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_331920, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)HomeRunPlayerMenu_MoveCursor,
    (void *)HomeRunPlayerMenu_ShowPlayer, (void *)HomeRunPlayerMenu_AddTeams, (void *)HomeRunPlayerMenu_ReadPlayer,
    0
};
