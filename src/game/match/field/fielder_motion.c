/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
#pragma cplusplus on

#pragma cplusplus reset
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
    Elem3399E4 *init(const f32 (&data)[3]) {
        x = y = z = data[0];
        w = data[1];
        v = data[2];
        return this;
    }
};
struct Obj3399E4 {
    u8 pad0[0x1A90];
    s32 flags[15];
    u8 pad1ACC[4];
    Elem3399E4 elems[3];
};
#pragma function_align 4
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_unroll_loops reset
#pragma function_align reset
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
static inline s32 noFlags339F08(void) {
    u8 *p = (u8 *)gMatch;
    if (p[0x1E] == 0 && p[0x1A] == 0 && p[0x1B] == 0 && p[0x1C] == 0) {
        return 1;
    }
    return 0;
}

void fn_1_33BB5C(s32 arg0) {
    /* GUESSED: unused here; only its three constants are left, the first of the file */
    f32 walk = 0.4f;
    f32 slow = 0.32f;
    f32 run = 0.8f;
    if (Play_GetScene() != 0) {
        PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x13);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 2);
    }
}

/* The runner stands still, unless he is still sliding, getting up or celebrating. */
void Runner_PlayStandMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void PlayScene_SetRunnerStandMotion(void *, s32);
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xD0) != 0) {
                s32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2);
                if ((u32)(r - 0x2A7) <= 5 || (u32)(r - 0x2B1) <= 2 || r == 0x2BA || r == 0x2B5) {
                    if (QuickPlay_IsActive() != 0) {
                        MiniMatch_PlayMovement(1, arg0, 1);
                    }
                    return;
                }
            }
        }
        if (Play_GetScene() != 0) {
            PlayScene_SetRunnerStandMotion(Play_GetScene(), arg0);
        }
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(1, arg0, 1);
        }
    }
}

/* The batter who has just driven in a run celebrates on his base. */
void Runner_PlayHitCelebrationMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2BA);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 1);
    }
}

/* The runner stopped between bases waits, ready to go either way. */
void Runner_PlayStoppedMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xD0) != 0) {
                u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2);
                if (r - 0x29D > 2 && r - 0x2A5 > 1) {
                    PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x29D);
                }
            }
        }
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(1, arg0, 1);
        }
    }
}
/* the play: fielders and runners (same layout as in fn_1_3F137C's file) */
struct Fielder_33BB5C;
typedef struct Runner_33BB5C {
    /* 00 */ u8 state, step;
    /* 04 */ f32 x, z, y;
    /* 10 */ f32 vx, vy, vz;
    /* 1C */ u16 goal;
    /* 1E */ u16 way;
    /* 20 */ u8 dir;
    /* 22 */ u16 look;
    /* 24 */ u16 head;
    /* 26 */ u8 headDir;
    /* 28 */ s16 tiltTo;
    /* 2A */ s16 tilt;
    /* 2C */ u8 tiltSide;
    u8 pad2D;
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 forceDir;
    /* 32 */ s16 flags;
    /* 34 */ u16 speedUpTime;
    u8 pad36[0x3C - 0x36];
    /* 3C */ f32 distFromBase;
    u8 pad40[0x51 - 0x40];
    /* 51 */ u8 speed;
    u8 pad52;
    /* 53 */ u8 startLevel;
    /* 54 */ u8 paceLevel;
    /* 58 */ f32 pace;
    u8 pad5C;
    /* 5D */ u8 pose;
    /* 60 */ f32 unk60, slideZ;
    u8 pad68[0x90 - 0x68];
    /* 90 */ struct Fielder_33BB5C *who;
    u8 pad94[0xAC - 0x94];
} Runner_33BB5C;
typedef struct Fielder_33BB5C {
    u8 pad0[0xC];
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF[0x18 - 0xF];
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
    /* 40 */ u8 tiltSide;
    /* 41 */ u8 going;
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    u8 pad48[2];
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[4];
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    u8 pad88;
    /* 89 */ u8 pose;
    /* 8A */ u8 pace2, step2;
    u8 pad8C[7];
    /* 93 */ u8 unk93;
    u8 pad94[0xD4 - 0x94];
    /* D4 */ u8 catching;
    /* D5 */ u8 unkD5[11];
    /* E0 */ u16 unkE0;
    u8 padE2[0x110 - 0xE2];
    /* 110 */ u8 closeAtFirst;
    /* 112 */ s16 unk112;
    u8 pad114[0x13A - 0x114];
    /* 13A */ u16 unk13A;
    u8 pad13C[4];
    /* 140 */ f32 unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    u8 pad14C[4];
} Fielder_33BB5C;
typedef struct Field_33BB5C {
    /* 0000 */ u8 state;
    /* 0002 */ u16 time;
    /* 0004 */ u16 unk4;
    /* 0006 */ s16 unk6;
    /* 0008 */ u8 unk8;
    /* 0009 */ s8 unk9;
    u8 padA[3];
    /* 000D */ u8 unkD;
    u8 padE[0x19 - 0xE];
    /* 0019 */ u8 unk19;
    u8 pad1A[0x2C - 0x1A];
    /* 002C */ u8 command;
    /* 0030 */ Fielder_33BB5C *near;
    /* 0034 */ f32 nearGap;
    /* 0038 */ u8 nearNumber;
    /* 0039 */ u8 unk39;
    /* 0040 */ s32 pad3C;
    Runner_33BB5C *unk40;
    /* 0044 */ s8 unk44;
    u8 pad45[3];
    /* 0048 */ u8 unk48;
    u8 pad49[7];
    /* 0050 */ u8 unk50;
    u8 pad51[3];
    /* 0054 */ u8 unk54;
    /* 0055 */ u8 unk55;
    u8 pad56[6];
    /* 005C */ u8 unk5C;
    u8 pad5D[0x74 - 0x5D];
    /* 0074 */ f32 unk74, unk78, unk7C, unk80, unk84;
    u8 pad88[0xB0 - 0x88];
    /* 00B0 */ u8 unkB0;
    /* 00B4 */ f32 unkB4;
    s32 padB8;
    /* 00BC */ f32 unkBC;
    u8 padC0[0x110 - 0xC0];
    /* 0110 */ u8 wait, unk111, unk112, unk113;
    /* 0118 */ s32 pad114;
    Runner_33BB5C *on[9];
    /* 013C */ Fielder_33BB5C *unk13C;
    u8 pad140[0x153 - 0x140];
    /* 0153 */ u8 unk153;
    u8 pad154[0x15C - 0x154];
    /* 015C */ f32 unk15C;
    u8 pad160[4];
    /* 0164 */ u16 unk164;
    u8 pad166[0x178 - 0x166];
    /* 0178 */ f32 unk178, unk17C;
    u8 pad180[0x1B3 - 0x180];
    /* 01B3 */ s8 aside;
    /* 01B4 */ f32 asideX, asideZ;
    u8 pad1BC[0x1C4 - 0x1BC];
    /* 01C4 */ u8 unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    u8 pad1C7[0x1CC - 0x1C7];
    /* 01CC */ s32 unk1CC;
    u8 pad1D0[4];
    /* 01D4 */ u32 unk1D4;
    u8 pad1D8[0x271 - 0x1D8];
    /* 0271 */ u8 unk271;
    u8 pad272[0x278 - 0x272];
    /* 0278 */ u8 unk278;
    /* 027C */ f32 throwX, throwZ;
    u8 pad284[0x290 - 0x284];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2A0 - 0x298];
    /* 02A0 */ u8 pushed;
    /* 02A4 */ f32 pushWay;
    u8 pad2A8[8];
    /* 02B0 */ Fielder_33BB5C fielder[24];
    /* 2230 */ Runner_33BB5C runner[4];
    u8 pad24E0[0x2FAC - 0x24E0];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x2FB4 - 0x2FB0];
    /* 2FB4 */ u16 ballWay;
    u8 pad2FB6[0x2FBC - 0x2FB6];
    /* 2FBC */ u16 throwTime;
    u8 pad2FBE[0x2FE4 - 0x2FBE];
    /* 2FE4 */ u8 unk2FE4;
    u8 pad2FE5[0x31FC - 0x2FE5];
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
    u8 pad3206[2];
    /* 3208 */ u8 unk3208;
    /* 3209 */ u8 unk3209;
    /* 3210 */ s32 pad320C;
    f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
} Field_33BB5C;
#define field_33BB5C ((Field_33BB5C *)gField)
extern u32 FieldModel_GetMotion(void *, s32, s32);
extern f32 Anim_GetFrame(void *, s32, s32);
extern void Runner_RaiseFootDust(s32, s32);
/* Raises dust from the feet of a runner while he turns round. */
void Runner_RaiseTurnDust(u32 arg0) {
    f32 t;
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xD0) != 0) {
                FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2);
                t = Anim_GetFrame(*(u8 **)((u8 *)Play_GetScene() + off + 0xD0) + 0x250, 0, 2);
                if (0.0f <= t && t < 1.0f) {
                    Runner_RaiseFootDust(0, arg0);
                }
                if (3.0f <= t && t < 4.0f) {
                    Runner_RaiseFootDust(0, arg0);
                }
                if (6.0f <= t && t < 7.0f) {
                    Runner_RaiseFootDust(0, arg0);
                }
                if (12.0f <= t && t < 13.0f) {
                    Runner_RaiseFootDust(0, arg0);
                }
                if (15.0f <= t && t < 16.0f) {
                    Runner_RaiseFootDust(0, arg0);
                }
            }
        }
    }
}


/* The runner brakes, with dust, to stop or to turn round. */
void Runner_PlayBrakeMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void Play_RaiseDust(f32, f32);
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xD0) != 0) {
                u8 kind = M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x2230);
                u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2);
                if (r - 0x2A5 > 1 && r != 0x29D) {
                    if (kind == 1) {
                        PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2A5);
                    } else if (kind == 2) {
                        PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2A6);
                    } else {
                        PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x29D);
                    }
                }
            }
        }
        Play_RaiseDust(M2C_FIELD((u8 *)gField + arg0 * 0xAC, f32 *, 0x2234),
                    M2C_FIELD((u8 *)gField + arg0 * 0xAC, f32 *, 0x2238));
    }
}
extern void PlayScene_SetHomeSlideMotion(void *, s32);
extern void PlayScene_SetCloseHomeSlideMotion(void *, s32);
extern void PlayScene_SetSlideMotion(void *, s32);
/* The runner slides into the base, in one of several ways by the play at home. */
void Runner_PlaySlideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        if (*((s8 *)gField + arg0 * 0xAC + 0x225E) == 7 && M2C_FIELD((u8 *)gField + arg0 * 0xAC, f32 *, 0x226C) > 10.0f) {
            if (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) == 3) {
                switch (Rand_Range(3)) {
                case 0:
                    PlayScene_SetHomeSlideMotion(Play_GetScene(), arg0);
                    break;
                case 1:
                    PlayScene_SetCloseHomeSlideMotion(Play_GetScene(), arg0);
                    break;
                default:
                    PlayScene_SetSlideMotion(Play_GetScene(), arg0);
                    break;
                }
            } else if (*((u8 *)gField + 0x3201) != 0 && *((u8 *)gField + 0x3208) == 2 && *((s8 *)gField + 0x443) == 4) {
                PlayScene_SetSlideMotion(Play_GetScene(), arg0);
            } else if (M2C_FIELD(gField, f32 *, 0x1AC) < 6.0f) {
                PlayScene_SetCloseHomeSlideMotion(Play_GetScene(), arg0);
            } else if (M2C_FIELD(gField, f32 *, 0x1AC) < 12.0f) {
                PlayScene_SetHomeSlideMotion(Play_GetScene(), arg0);
            } else {
                PlayScene_SetSlideMotion(Play_GetScene(), arg0);
            }
        } else if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x2230) == 2) {
            PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2AB);
        } else {
            PlayScene_SetSlideMotion(Play_GetScene(), arg0);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 0x10);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
}


/* The runner slides hard at the man on second to break up the double play. */
void Runner_PlayTakeoutSlideMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void PlayScene_SetTakeoutSlideMotion(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetTakeoutSlideMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 0x10);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
}

/* The runner falls to the ground. */
void Runner_PlayFallMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 Runner_IsInFallMotion(void);
    extern void PlayScene_SetFallAtFirstMotion(void *, s32);
    extern void PlayScene_SetFallMotion(void *, s32);
    if (Runner_IsInFallMotion() == 0 && Play_GetScene() != 0) {
        if ((u8)(M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x225E) - 1) <= 1) {
            PlayScene_SetFallAtFirstMotion(Play_GetScene(), arg0);
        } else {
            PlayScene_SetFallMotion(Play_GetScene(), arg0);
        }
    }
}

/* The runner stays down on the base after his slide because nothing threatens him. */
void Runner_KeepLyingOnBase(s32 arg0)
{
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 1);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
}

/* The runner dusts himself off after a slide or a fall. */
void Runner_PlayDustOffMotion(s32 arg0) {
    extern s32 Runner_IsInSlideMotion(void);
    extern void *Play_GetScene(void);
    extern void PlayScene_SetRunnerDustOffMotion(void *, s32);
    if (Runner_IsInSlideMotion() == 0 && Play_GetScene() != 0) {
        PlayScene_SetRunnerDustOffMotion(Play_GetScene(), arg0);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
}
extern s32 Traits_HasTackle(void *);
extern void *gCurrentRunner;
extern u32 Runner_GetMotion(u32);
extern void PlayScene_SetRunnerDustOffMotion(void *, s32);
static inline void turn_33C404(s32 arg0, s32 deg) {
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x224E) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0xAC, u16 *, 0x224E) + deg);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u16 *, 0x224C) = M2C_FIELD((u8 *)gField + arg0 * 0xAC, u16 *, 0x224E);
}
/* A runner lying on his base gets up, turned to the right side. */
void Runner_GetUpOnBase(u32 arg0) {
    if (arg0 >= 4) {
        return;
    }
    if ((u8)(M2C_FIELD(gCurrentRunner, u8 *, 0x2E) - 7) <= 1 && Traits_HasTackle((u8 *)gCurrentRunner + 0x98) != 0
        && M2C_FIELD(gCurrentRunner, u8 *, 0) == 4 && M2C_FIELD(gCurrentRunner, u8 *, 1) == 2) {
        return;
    }
    if (*((s8 *)gField + 0x3205) == -1 && M2C_FIELD(gField, u8 *, 0x3201) == 0 && M2C_FIELD(gCurrentRunner, s16 *, 0x32) < 0) {
        return;
    }
    switch (Runner_GetMotion(arg0)) {
    case 0x2B2:
    case 0x2B3:
        turn_33C404(arg0, 90);
        if (Play_GetScene() != 0) {
            PlayScene_SetRunnerDustOffMotion(Play_GetScene(), arg0);
        }
        break;
    case 0x2A8:
    case 0x2A9:
    case 0x2B0:
        turn_33C404(arg0, 90);
        if (Play_GetScene() != 0) {
            PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2B9);
        }
        break;
    case 0x2B5:
        turn_33C404(arg0, 180);
        if (Play_GetScene() != 0) {
            PlayScene_SetRunnerDustOffMotion(Play_GetScene(), arg0);
        }
        break;
    }
}


/* The runner walks off the field. */
void Runner_PlayWalkOffMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 Runner_GetMotion(u32);
    extern void PlayScene_SetRunnerPartMotion(void *, s32, s32, s32, s32, s32);
    extern void PlayScene_SetWalkOffMotion(void *, s32);
    if ((u32)arg0 >= 4) {
        return;
    }
    switch (Runner_GetMotion(arg0)) {
    case 0x2BF:
    case 0x2C0:
    case 0x2C1:
    case 0x2C4:
    case 0x2C5:
    case 0x2C6:
        return;
    case 0x16F:
        if (*((u8 *)gField + arg0 * 0xAC + 0x2284) < 3) {
            if (Play_GetScene() != 0) {
                PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x171);
            }
        }
        return;
    case 0x171:
        return;
    default:
        if (Play_GetScene() != 0) {
            if (*((s8 *)gField + arg0 * 0xAC + 0x225E) == -1) {
                PlayScene_SetRunnerPartMotion(Play_GetScene(), arg0, 0x17D, 0, 1, 0);
                PlayScene_SetRunnerPartMotion(Play_GetScene(), arg0, 0x2C4, 0, 0, 0);
            } else {
                PlayScene_SetWalkOffMotion(Play_GetScene(), arg0);
            }
        }
        break;
    }
}

/* The runner starts to walk off the field. */
void Runner_StartWalkOffMotion(s32 arg0) {
    extern void Runner_PlayWalkOffMotion(s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
    Runner_PlayWalkOffMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 2);
    }
}

void fn_1_33C778(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void fn_1_3826C4(void *, s32);
    if (Play_GetScene() != 0) {
        fn_1_3826C4(Play_GetScene(), arg0);
    }
}

/* Keeps the runner walking off the field, in his own way if he has one. */
void Runner_UpdateWalkOffMotion(s32 arg0) {
    extern s32 Traits_HasOwnManner(void *);
    extern void Runner_PlayOwnWalkOffMotion(s32);
    extern void Runner_PlayWalkOffMotion(s32);
    if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228E)-- != 0) {
        return;
    }
    if (++M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
    }
    if (Traits_HasOwnManner((u8 *)gField + arg0 * 0xAC + 0x22C8) != 0) {
        Runner_PlayOwnWalkOffMotion(arg0);
    } else {
        Runner_PlayWalkOffMotion(arg0);
    }
}
extern s32 Play_IsWithinFrames(s32);
extern s32 Runner_IsAdvanceHeld(s32);
extern void PlayScene_StartRoundBaseMotion(void *, s32);
extern void PlayScene_EndRoundBaseMotion(void *, s32);
extern void PlayScene_SetRunnerFastRunMotion(void *, s32);
extern void PlayScene_SetRunnerRunMotion(void *, s32);
extern void PlayScene_SetOnDeckRunMotion(void *);
extern void PlayScene_SetCoachRunMotion(void *, u8);
typedef struct Run_33C864 {
    u8 unk2230;
    u8 unk2231;
    u8 pad2232[0x1C];
    u16 unk224E;
    u8 pad2250[0xE];
    s8 unk225E;
    u8 pad225F[3];
    s16 unk2262;
    u8 pad2264[8];
    f32 unk226C;
    u8 pad2270[0x14];
    u8 unk2284;
    u8 pad2285[0x57];
} Run_33C864;
typedef struct Game_33C864 {
    u8 pad0000[0x2230];
    Run_33C864 run[4];
    u8 pad24E0[0xD30];
    f32 unk3210;
    f32 unk3214;
} Game_33C864;
#define GAME_33C864 ((Game_33C864 *)gField)
static inline Game_33C864 *game_33C864(void) {
    return GAME_33C864;
}
static inline s16 runnerFlags_33C864(s32 n) {
    Game_33C864 *game = GAME_33C864;
    return game->run[n].unk2262;
}
static inline u16 runnerWay_33C864(s32 n) {
    return GAME_33C864->run[n].unk224E;
}
/* Chooses how a runner runs: at full speed, starting from a stop, slowing near the base or looking for a sign. */
void Runner_PlayRunMotion(s32 arg0) {
    u32 id;
    if (Play_GetScene() == 0) {
        return;
    }
    switch ((u32)arg0) {
    case 0:
    case 1:
    case 2:
    case 3: {
        u32 off = (u8)arg0 * 4;
        if (*(void **)((u8 *)Play_GetScene() + off + 0xD0) == 0) {
            return;
        }
        id = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2);
        switch (id) {
        case 0x29D:
        case 0x29E:
        case 0x29F:
        case 0x2A5:
        case 0x2A6:
            if (game_33C864()->run[arg0].unk2230 == 1) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2A0);
                }
            } else {
                if (Play_GetScene() != 0) {
                    PlayScene_SetRunnerMotion(Play_GetScene(), arg0, 0x2A1);
                }
            }
            break;
        case 0x2A0:
        case 0x2A1:
            return;
        default:
            if (game_33C864()->run[arg0].unk2284 < 3) {
                if (game_33C864()->run[arg0].unk226C < 6.0f && Play_IsWithinFrames(8) == 0
                    && runnerFlags_33C864(arg0) < 0 && !(runnerFlags_33C864(arg0) & 0x1000)
                    && game_33C864()->run[arg0].unk2230 == 1 && game_33C864()->run[arg0].unk2231 == 1
                    && ((game_33C864()->run[arg0].unk225E == 3 && runnerWay_33C864(arg0) > 0xB3
                         && runnerWay_33C864(arg0) != 0xE0 && runnerWay_33C864(arg0) != 0xE1 && runnerWay_33C864(arg0) != 0xE2)
                        || (game_33C864()->run[arg0].unk225E == 5
                            && runnerWay_33C864(arg0) != 0x13A && runnerWay_33C864(arg0) != 0x13B && runnerWay_33C864(arg0) != 0x13C)
                        || (game_33C864()->run[arg0].unk225E == 7
                            && runnerWay_33C864(arg0) != 0x2C && runnerWay_33C864(arg0) != 0x2D && runnerWay_33C864(arg0) != 0x2E))) {
                    switch (id) {
                    case 0x2A2:
                    case 0x2A3:
                    case 0x2A4:
                    case 0x16F:
                    case 0x170:
                    case 0x319:
                    case 0x31A:
                        break;
                    case 0x171:
                        PlayScene_StartRoundBaseMotion(Play_GetScene(), arg0);
                        break;
                    default:
                        PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                        break;
                    }
                } else if (game_33C864()->run[arg0].unk225E != 7 && game_33C864()->run[arg0].unk225E != 8
                           && runnerFlags_33C864(arg0) < 0 && !(game_33C864()->run[arg0].unk2262 & 0x1000)
                           && ((game_33C864()->run[arg0].unk225E == 1
                                && Math_GetDistance(gBasePositions[2], gBasePositions[3], game_33C864()->unk3210, game_33C864()->unk3214) > 50.0f
                                && game_33C864()->run[arg0].unk226C > 18.0f)
                               || (game_33C864()->run[arg0].unk225E == 1 && Match_IsPracticeMode() != 0
                                   && *(u16 *)(gGameState + 0x138) == 3
                                   && game_33C864()->run[arg0].unk226C > 18.0f)
                               || (game_33C864()->run[arg0].unk225E != 1 && game_33C864()->run[arg0].unk226C > 18.0f))
                           && !(game_33C864()->run[arg0].unk2230 == 4 && game_33C864()->run[arg0].unk2231 == 8)
                           && Runner_IsAdvanceHeld(arg0) != 0) {
                    switch (id) {
                    case 0x2A2:
                    case 0x2A3:
                    case 0x2A4:
                    case 0x16F:
                    case 0x170:
                    case 0x319:
                    case 0x31A:
                        break;
                    case 0x171:
                        PlayScene_StartRoundBaseMotion(Play_GetScene(), arg0);
                        break;
                    default:
                        PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                        break;
                    }
                } else {
                    switch (id) {
                    case 0x319:
                    case 0x31A:
                        break;
                    case 0x2A3:
                        PlayScene_EndRoundBaseMotion(Play_GetScene(), arg0);
                        break;
                    case 0x2A2:
                    case 0x2A4:
                        break;
                    default:
                        if (runnerFlags_33C864(arg0) < 0) {
                            PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                        } else {
                            PlayScene_SetRunnerRunMotion(Play_GetScene(), arg0);
                        }
                        break;
                    }
                }
            } else {
                switch (id) {
                case 0x319:
                case 0x31A:
                    break;
                case 0x2A3:
                    PlayScene_EndRoundBaseMotion(Play_GetScene(), arg0);
                    break;
                case 0x2A2:
                case 0x2A4:
                    break;
                default:
                    if (runnerFlags_33C864(arg0) < 0) {
                        PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                    } else {
                        PlayScene_SetRunnerRunMotion(Play_GetScene(), arg0);
                    }
                    break;
                }
            }
            break;
        }
        break;
    }
    case 4:
        PlayScene_SetOnDeckRunMotion(Play_GetScene());
        break;
    default:
        PlayScene_SetCoachRunMotion(Play_GetScene(), arg0 - 5);
        break;
    }
}


/* Some stars walk off the field in their own way. */
void Runner_PlayOwnWalkOffMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 Runner_GetMotion(u32);
    extern void PlayScene_SetRunnerPartMotion(void *, s32, s32, s32, s32, s32);
    extern void PlayScene_SetRunnerJogMotion(void *, s32);
    extern void PlayScene_SetOnDeckRunMotion(void *);
    extern void PlayScene_SetCoachRunMotion(void *, u8);
    u32 id;

    if (Play_GetScene() == 0) {
        return;
    }
    id = Runner_GetMotion(arg0);
    if (id >= 0x2C3 && id <= 0x2C6) {
        return;
    }
    if (id >= 0x2BF && id <= 0x2C1) {
        return;
    }
    switch ((u32)arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
        if (*((s8 *)gField + arg0 * 0xAC + 0x225E) == -1) {
            PlayScene_SetRunnerJogMotion(Play_GetScene(), arg0);
        } else {
            PlayScene_SetRunnerPartMotion(Play_GetScene(), arg0, 0x17C, 0, 1, 1);
            PlayScene_SetRunnerPartMotion(Play_GetScene(), arg0, 0x2C2, 0, 0, 1);
        }
        break;
    case 4:
        PlayScene_SetOnDeckRunMotion(Play_GetScene());
        break;
    default:
        PlayScene_SetCoachRunMotion(Play_GetScene(), arg0 - 5);
        break;
    }
}

extern void PlayScene_SetTackleMotion(void *, s32);
/* The runner charges the catcher at home. */
void Runner_PlayTackleMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
        PlayScene_SetTackleMotion(Play_GetScene(), arg0);
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(1, arg0, 2);
        }
    }
}

/* The runner who touches the base goes on running, unless he came sliding. */
void Runner_PlayRunOntoBase(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            if (*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xD0) != 0) {
                u32 result = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xD0), 0, 2);
                if (result - 0x2AF <= 6 || result - 0x2A7 <= 5) {
                    if (QuickPlay_IsActive() != 0) {
                        MiniMatch_PlayMovement(1, arg0, 2);
                    }
                    return;
                }
            }
        }
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
        Runner_PlayRunMotion(arg0);
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(1, arg0, 2);
        }
    }
}

/* The runner starts to run. */
void Runner_StartRunMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
    Runner_PlayRunMotion(arg0);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(1, arg0, 2);
    }
}

extern void PlayScene_SetRunnerFastRunMotion(void *, s32);
extern void PlayScene_SetRunnerJogMotion(void *, s32);
extern void PlayScene_SetRunnerRunMotion(void *, s32);
extern void PlayScene_SetOnDeckRunMotion(void *);
extern void PlayScene_SetCoachRunMotion(void *, u8);
/* The runner starts to jog off the field. */
void Runner_StartJogOffMotion(u32 arg0) {
    if (Play_GetScene() != NULL) {
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
        switch (arg0) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x2284) < 3) {
                PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
            } else if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x2284) >= 4) {
                if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262) < 0) {
                    PlayScene_SetRunnerJogMotion(Play_GetScene(), arg0);
                } else {
                    PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                }
            } else {
                if (M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262) < 0) {
                    PlayScene_SetRunnerRunMotion(Play_GetScene(), arg0);
                } else {
                    PlayScene_SetRunnerFastRunMotion(Play_GetScene(), arg0);
                }
            }
            break;
        case 4:
            PlayScene_SetOnDeckRunMotion(Play_GetScene());
            break;
        default:
            PlayScene_SetCoachRunMotion(Play_GetScene(), arg0 - 5);
            break;
        }
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2252) = 0xB4;
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2258) = 0;
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(1, arg0, 2);
        }
    }
}
extern u8 Play_IsRunnerMotionDone(s32);
/* same steps as Runner_UpdateRunMotion, which comes later in the file */
static inline void nextStep_33D1BC(s32 arg0) {
    s16 var;
    if (++M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
    }
    var = M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262);
    if (var >= 0 && (var & 4)) {
        Runner_PlayWalkOffMotion(arg0);
    } else if (*((s8 *)gField + 9) == 0) {
        Runner_PlayRunMotion(arg0);
    }
}
/* Moves the runner the last steps onto the base, letting a slide end first. */
void Runner_UpdateStepOnMotion(u32 arg0) {
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(void **)((u8 *)Play_GetScene() + off + 0xD0) != 0) {
                switch (FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xD0), 0, 2)) {
                case 0x2A7:
                case 0x2AB:
                case 0x2AF:
                case 0x2B1:
                    if (QuickPlay_IsActive() != 0) {
                        MiniMatch_PlayMovement(1, arg0, 2);
                    }
                    return;
                case 0x2A8:
                case 0x2A9:
                case 0x2AA:
                case 0x2AC:
                case 0x2B0:
                case 0x2B2:
                case 0x2B3:
                case 0x2B5:
                    if (Play_IsRunnerMotionDone(arg0) == 0) {
                        if (QuickPlay_IsActive() != 0) {
                            MiniMatch_PlayMovement(1, arg0, 2);
                        }
                        return;
                    }
                    break;
                }
            }
        }
        nextStep_33D1BC(M2C_FIELD(gField, u8 *, 0x31FD));
    }
}


/* Keeps the running movement of a runner going. */
void Runner_UpdateRunMotion(s32 arg0) {
    s16 var;
    if (++M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 0;
    }
    var = M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262);
    if (var >= 0 && (var & 4)) {
        Runner_PlayWalkOffMotion(arg0);
    } else if (*((s8 *)gField + 9) == 0) {
        Runner_PlayRunMotion(arg0);
    }
}

extern void Runner_PlayRunMotion(s32);

/* The batter stands away from the plate at the start of the play. */
void Runner_PlayBatterOffPlateMotion(void) {
    if (Play_GetScene() != 0) {
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 1);
    }
}

void PlayScene_SetBatterAtPlateMotion(void *);
/* Puts the batter beside the plate, on his side. */
void Runner_PlayBatterAtPlateMotion(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_SetBatterAtPlateMotion(Play_GetScene());
    }
}

void PlayScene_SetOnDeckWaitMotion(void *);
/* The next batter waits his turn on deck. */
void Runner_PlayOnDeckMotion(void *arg0)
{
    if (Play_GetScene() != 0) {
        PlayScene_SetOnDeckWaitMotion(Play_GetScene());
    }
}
#pragma fp_contract off
extern s32 Fielder_IsInChaseCatch(s32);
extern u16 Fielder_GetBallTilt(s32);
extern u16 Fielder_CalcLook(u16, u16, u16);
extern s32 lbl_1_bss_13450;
static inline f32 side_33D420(s16 v) {
    s16 d = v + 180;
    if (d >= 360) {
        d -= 360;
    }
    if (d < 150) {
        d = 150;
    }
    if (d > 210) {
        d = 210;
    }
    if ((d >= 90 && d < 180) || (d >= 270 && d < 360)) {
        return 90.0f;
    }
    return d;
}
#define CLAMP_33D420(t) \
    if (field_33BB5C->unk1CC != 0) { \
        if (t > 30) { \
            t = 30; \
        } \
        if (t < -30) { \
            t = -30; \
        } \
    } else { \
        if (t > 45) { \
            t = 45; \
        } \
        if (t < -45) { \
            t = -45; \
        } \
    }
/* turns the look by k; what does not fall in a quarter is only scaled by k0 */
static inline s16 blend_33D420(f32 k, f32 k0, s32 v) {
    s16 d = v;
    if (d >= 0 && d <= 90) {
        return d * k;
    }
    if (d > 90 && d <= 180) {
        return 180.0f * (1.0f - k) + d * k;
    }
    if (d < 0 && d >= -90) {
        return d * k;
    }
    if (d < -90 && d >= -180) {
        return -180.0f * (1.0f - k) + d * k;
    }
    return k0 * v;
}
#pragma fp_contract off
/* Turns the goal of the fielder's look towards the ball, all the way or only part of it. */
void Fielder_TurnLookToBall(s32 arg0, f32 arg1, f32 arg2) {
    s16 d;
    s32 turn;
    s16 t;
    Field_33BB5C *f;
    f32 k;
    f32 v;
    s32 still;
    v = field_33BB5C->ballY - 1.2f;
    if (v > 0.8f) {
        v = 0.8f;
    }
    if (v < -0.8f) {
        v = -0.8f;
    }
    d = 45.0f * (v / 0.8f);
    CLAMP_33D420(d)
    field_33BB5C->fielder[arg0].tiltTo = d * arg1;
    if (1.0f == arg1) {
        field_33BB5C->fielder[arg0].tiltTo = Fielder_GetBallTilt(arg0);
    }
    side_33D420(Fielder_GetBallAngle(arg0));
    f = field_33BB5C;
    field_33BB5C->fielder[arg0].look = Fielder_CalcLook(Math_GetDirTo(f->fielder[arg0].x, f->fielder[arg0].z, f->ballX, f->ballZ), f->fielder[arg0].way, f->fielder[arg0].head);
    k = arg2;
    still = 0;
    if (Fielder_IsInChaseCatch(arg0) != 0 && lbl_1_bss_13450 != 0) {
        still = 1;
        k = 1.0f;
    }
    turn = -180 + field_33BB5C->fielder[arg0].look;
    /* turns the look by k; what does not fall in a quarter is only scaled by arg2 */
    t = turn;
    if (t >= 0 && t <= 90) {
        d = t * k;
    } else if (t > 90 && t <= 180) {
        d = 180.0f * (1.0f - k) + t * k;
    } else if (t < 0 && t >= -90) {
        d = t * k;
    } else if (t < -90 && t >= -180) {
        d = -180.0f * (1.0f - k) + t * k;
    } else {
        d = arg2 * turn;
    }
    if (still == 0) {
        CLAMP_33D420(d)
    }
    field_33BB5C->fielder[arg0].look = d + 180;
}
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma fp_contract off
/* Turns the head of the fielder towards the ball at once. */
void Fielder_SnapLookToBall(s32 arg0, f32 arg1, f32 arg2) {
    s16 d;
    s32 turn;
    s16 t;
    Field_33BB5C *f;
    f32 v;
    v = field_33BB5C->ballY - 1.2f;
    if (v > 0.8f) {
        v = 0.8f;
    }
    if (v < -0.8f) {
        v = -0.8f;
    }
    d = 45.0f * (v / 0.8f);
    CLAMP_33D420(d)
    field_33BB5C->fielder[arg0].tiltTo = d * arg1;
    if (1.0f == arg1) {
        field_33BB5C->fielder[arg0].tiltTo = Fielder_GetBallTilt(arg0);
    }
    side_33D420(Fielder_GetBallAngle(arg0));
    f = field_33BB5C;
    field_33BB5C->fielder[arg0].look = Fielder_CalcLook(Math_GetDirTo(f->fielder[arg0].x, f->fielder[arg0].z, f->ballX, f->ballZ), f->fielder[arg0].way, f->fielder[arg0].head);
    turn = -180 + field_33BB5C->fielder[arg0].look;
    /* turns the look by arg2; what does not fall in a quarter is only scaled by arg2 */
    t = turn;
    if (t >= 0 && t <= 90) {
        d = t * arg2;
    } else if (t > 90 && t <= 180) {
        d = 180.0f * (1.0f - arg2) + t * arg2;
    } else if (t < 0 && t >= -90) {
        d = t * arg2;
    } else if (t < -90 && t >= -180) {
        d = -180.0f * (1.0f - arg2) + t * arg2;
    } else {
        d = arg2 * turn;
    }
    CLAMP_33D420(d)
    field_33BB5C->fielder[arg0].look = d + 180;
    field_33BB5C->fielder[arg0].head = M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6);
    field_33BB5C->fielder[arg0].tilt = field_33BB5C->fielder[arg0].tiltTo;
}
#pragma fp_contract reset
#pragma fp_contract reset



#pragma dont_inline on
/* The fielder looks towards where he is throwing. */
void Fielder_LookAtThrowTarget(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = Math_WrapWholeDegrees((s16)((M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x396) + 360 - M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2)) % 360) + 180);
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E6) > 225) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 225;
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E6) < 135) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 135;
    }
}

/* The fielder moves with short steps, facing the ball that comes bouncing at him. */
void Fielder_PlayShuffleMotion(s32 arg0) {
    u16 ang = (M2C_FIELD(gCurrentFielder, u16 *, 0x32) - M2C_FIELD(gField, u16 *, 0x2FB4) + 0x168) % 0x168;
    if ((u32)(Fielder_GetMotion(arg0) - 0x1B) > 1) {
        if ((u16)(ang + 0xFF55) <= 0x12) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1C);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1B);
            }
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

#pragma dont_inline reset
extern u8 lbl_1_bss_2599A;
/* The pitcher ends his delivery, each delivery in its own way. */
void Pitcher_PlayFollowThrough(s32 arg0) {
    if (Match_IsHomeRunMode() != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13);
        }
        return;
    }
    if (!(M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x399) & 2)) {
        switch (lbl_1_bss_2599A) {
        case 1:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2EC);
            }
            break;
        case 2:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2EB);
            }
            break;
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2EA);
            }
            break;
        case 4:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2EF);
            }
            break;
        case 5:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2EE);
            }
            break;
        case 6:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2ED);
            }
            break;
        case 7:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2F0);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2E8);
            }
            break;
        }
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x399) |= 2;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

/* A fielder is hit by a piece of the broken bat. */
void Fielder_PlayHitByBatMotion(s32 arg0) {
    u8 value = M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2E4);
    if ((u8)(value + 0xFD) <= 2) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x15F);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x15D);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

/* The pitcher ducks from a ball hit back at him, or hops over it when it is low. */
void Pitcher_PlayDuckMotion(s32 arg0) {
    if (M2C_FIELD(gField, u8 *, 0x31FE) != 0 &&
        M2C_FIELD(gField, f32 *, 0x3218) < 0.5f) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotionAt(Play_GetScene(), arg0, 0x14D, 5, 0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x14C);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

/* The fielder stands relaxed. */
void Fielder_PlayIdleMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}
extern s32 Fielder_WillBallPassNear(s32);
extern s32 Fielder_IsThrowForHim(s32);
extern s32 Defense_IsInfielder(s32);
extern s32 Fielder_IsInRelayMotion(s32);
extern void PlayScene_SetReadyMotion(void *, s32);
extern void PlayScene_SetPitcherDuckMotion(void *, s32);
extern void *gAtBat;
#define F_33E0F4(off, t) M2C_FIELD((u8 *)gField + arg0 * 0x150, t *, off)
#define G_33E0F4(off, t) M2C_FIELD(gField, t *, off)
#define PLAY_33E0F4(id) \
    if (Play_GetScene() != 0) { \
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, id); \
    }
/* Chooses how a standing fielder stands: ready for the ball, following a fly, holding the ball or relaxed. */
void Fielder_PlayStandMotion(s32 arg0) {
    u32 now;
    s32 me;
    s32 ready;
    if (Match_IsHomeRunMode() != 0) {
        PLAY_33E0F4(0x13)
        return;
    }
    now = Fielder_GetMotion(arg0);
    me = arg0 + 1;
    ready = 0;
    if (G_33E0F4(0x3204, u8) == me && Fielder_WillBallPassNear(arg0) != 0
        && (G_33E0F4(0x31FE, u8) != 0 || G_33E0F4(2, u16) + 18 >= M2C_FIELD(gMatch, u16 *, 0x39E)) && Fielder_IsThrowForHim(arg0) != 0) {
        ready = 1;
    }
    if (G_33E0F4(0x3201, u8) == 0 && G_33E0F4(0x3202, u8) == 0 && G_33E0F4(6, s16) == 0 && G_33E0F4(8, u8) == 0 && G_33E0F4(0x3200, u8) == 0
        && G_33E0F4(2, u16) < 10 && !(F_33E0F4(0x399, u8) & 1) && Defense_IsInfielder(arg0) != 0) {
        if (!(F_33E0F4(0x399, u8) & 1)) {
            if (Play_GetScene() != 0) {
                PlayScene_SetReadyMotion(Play_GetScene(), arg0);
            }
        }
        F_33E0F4(0x399, u8) |= 1;
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 1);
        }
        return;
    }
    if (M2C_FIELD(gMatch, u8 *, 0x3B) == 1 && G_33E0F4(0x3205, s8) == 2 && G_33E0F4(0x3201, u8) == 0
        && Math_GetDistance(F_33E0F4(0x2C8, f32), F_33E0F4(0x2CC, f32), 0.0f, -18.4f) < 2.0f
        && Math_GetDistance(G_33E0F4(0x418, f32), G_33E0F4(0x41C, f32), 0.0f, 0.0f) < 4.0f && G_33E0F4(0x3209, u8) == 2 && G_33E0F4(0x1CC, u32) == 1
        && (F_33E0F4(0x2E2, u16) <= 90 || (F_33E0F4(0x2E2, u16) >= 270 && field_33BB5C->fielder[arg0].way <= 360)) && arg0 == 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetPitcherDuckMotion(Play_GetScene(), arg0);
        }
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 1);
        }
        return;
    }
    if (G_33E0F4(0x3201, u8) == 0 && G_33E0F4(0x3204, u8) == me && G_33E0F4(0x3200, u8) == 0 && F_33E0F4(0x3A8, u16) < 11 && ready != 0) {
        if (Play_GetScene() != 0) {
            Fielder_PlayCatchMotion(arg0, 1, 0);
        }
        Fielder_SnapLookToBall(arg0, 0.4f, 0.32f);
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 1);
        }
        return;
    }
    if (G_33E0F4(0x3201, u8) == 0 && G_33E0F4(0x3202, u8) == 0 && G_33E0F4(0x3200, u8) == 0 && G_33E0F4(0x31FF, u8) == 0 && G_33E0F4(8, u8) == 0
        && F_33E0F4(0x3A8, u16) < 30) {
        if (F_33E0F4(0x3B4, f32) > 0.5f && M2C_FIELD(gAtBat, s16 *, 0x3767E) > 20 && G_33E0F4(0x31FE, u8) == 0) {
            if (M2C_FIELD(gAtBat, s16 *, 0x3767E) > 25) {
                PLAY_33E0F4(0x73)
            } else {
                PLAY_33E0F4(0x72)
            }
        } else if (F_33E0F4(0x3B4, f32) > 0.5f) {
            PLAY_33E0F4(0x5F)
        } else {
            PLAY_33E0F4(0x14)
        }
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 1);
        }
        return;
    }
    if (now - 0x238 > 1 && now - 0x246 > 1 && now != 0xCC && Fielder_IsInRelayMotion(arg0) == 0) {
        if (G_33E0F4(0x3208, u8) == me && G_33E0F4(0xD, u8) == 0 && Bases_HasRunnerInPlay() != 0) {
            if (now - 0x177 <= 1) {
                PLAY_33E0F4(0xCC)
            } else {
                PLAY_33E0F4(0x11)
            }
        } else if (F_33E0F4(0x2F3, s8) > 0 || G_33E0F4(0x3204, u8) == me || Bases_HasRunnerInPlay() != 0) {
            PLAY_33E0F4(0x12)
        } else {
            PLAY_33E0F4(0x13)
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}


/* The pitcher reacts to a home run, worse if it wins the game or turns the score. */
void Pitcher_PlayHomeRunReaction(s32 arg0) {
    extern s32 Play_GetHomeRunKind(void);
    u32 v = Fielder_GetMotion(arg0);
    s32 f = Play_GetHomeRunKind();
    if (v - 0x2FC > 1) {
        if (f & 0x60) {
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E0) = 0;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = 0;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2E4) = 0;
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2FC);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2FD);
            }
        }
    }
}
/* Goes on from the catching movement to the pose with the ball. */
void Fielder_PlayCatchEndMotion(s32 arg0) {
    switch (Fielder_GetMotion(arg0)) {
    case 0x11:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x14B);
        }
        break;
    case 0x1D:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x20);
        }
        break;
    case 0x21:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24);
        }
        break;
    case 0x26:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x29);
        }
        break;
    case 0x2A:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x2D);
        }
        break;
    case 0x2E:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x31);
        }
        break;
    case 0x37:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x3B);
        }
        break;
    case 0x3C:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x40);
        }
        break;
    case 0x41:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x45);
        }
        break;
    case 0x46:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x4A);
        }
        break;
    case 0x4B:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x4F);
        }
        break;
    case 0x50:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x54);
        }
        break;
    case 0x55:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x59);
        }
        break;
    case 0x5A:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x5E);
        }
        break;
    case 0x67:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x6A);
        }
        break;
    case 0x6B:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x6E);
        }
        break;
    case 0x74:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x77);
        }
        break;
    case 0x79:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x7C);
        }
        break;
    case 0x9C:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x9D);
        }
        break;
    case 0xA1:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xA2);
        }
        break;
    case 0xA5:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xA6);
        }
        break;
    case 0x10D:
    case 0x10E:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x10F);
        }
        break;
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x11);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}


/* Tells whether the fielder is in the pose of putting down a tag at his base. */
s32 Fielder_IsInTagPose(s32 arg0) {
    u32 v = Fielder_GetMotion(arg0);
    if (v == 0x10C || v == 0x113 || v == 0x119) {
        return 1;
    }
    return 0;
}

/* The man at the base gets ready to catch the catcher's throw and tag the stealing runner. */
void Fielder_PlayTagReadyMotion(s32 arg0) {
    u32 v = Fielder_GetMotion(arg0);
    if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
        if (v != 0x117 && Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x116);
        }
    } else {
        if (v != 0x10A && Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x109);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

/* A fielder knocked down by a runner gets up. */
void Fielder_PlayGetUpAfterCrash(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetGetUpAfterCrash(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetGetUpAfterCrash(Play_GetScene(), arg0);
    }
}

/* The fielder gets up after a feet first slide. */
void Fielder_PlayGetUpFromSlide(u8 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    if (arg0 < 9 && Play_GetScene() != 0) {
        u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + arg0 * 4 + 0xF0), 0, 2);
        if (r - 0x200 <= 5) {
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x206);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x207);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x208);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x209);
                    }
                }
            }
        }
    }
}

/* The fielder gets up after a dive or a slide, faster if there are runners. */
void Fielder_PlayGetUpMotion(s32 arg0) {
    extern s16 Math_WrapWholeDegrees(s16);
    extern s32 Bases_HasRunnerInPlay(void);
    if ((u32)arg0 < 9 && Play_GetScene() != 0) {
        switch (Fielder_GetMotion(arg0)) {
        case 0xA8: case 0xA9: case 0xAA: case 0xAB: case 0xAC: case 0xAD:
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) + 0x5A);
            } else {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) - 0x5A);
            }
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB6);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB7);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB4);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB5);
                    }
                }
            }
            break;
        case 0xAE: case 0xAF: case 0xB0: case 0xB1: case 0xB2: case 0xB3:
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) - 0x5A);
            } else {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) + 0x5A);
            }
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB6);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB7);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB4);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB5);
                    }
                }
            }
            break;
        case 0x1DF: case 0x1E0: case 0x1E1: case 0x1E2: case 0x1E3: case 0x1E4:
        case 0x1E5: case 0x1E6: case 0x1E7: case 0x1E8: case 0x1E9: case 0x1EA:
            if (Bases_HasRunnerInPlay() == 0) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1ED);
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EE);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EF);
                    }
                }
            }
            break;
        case 0x1F0: case 0x1F1: case 0x1F2: case 0x1F3: case 0x1F4: case 0x1F5:
        case 0x1F6: case 0x1F7: case 0x1F8: case 0x1F9: case 0x1FA: case 0x1FB:
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FC);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FD);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FE);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FF);
                    }
                }
            }
            break;
        case 0x200: case 0x201: case 0x202: case 0x203: case 0x204: case 0x205:
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x206);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x207);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x208);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x209);
                    }
                }
            }
            break;
        }
    }
}

/* The fielder gets up after crashing into the wall in a dive. */
void Fielder_PlayGetUpAfterWall(s32 arg0) {
    extern s16 Math_WrapWholeDegrees(s16);
    extern s32 Bases_HasRunnerInPlay(void);
    if ((u32)arg0 < 9 && Play_GetScene() != 0) {
        switch (Fielder_GetMotion(arg0)) {
        case 0xA8: case 0xA9: case 0xAA: case 0xAB: case 0xAC: case 0xAD:
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) + 0x5A);
            } else {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) - 0x5A);
            }
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB6);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB7);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB4);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB5);
                    }
                }
            }
            break;
        case 0xAE: case 0xAF: case 0xB0: case 0xB1: case 0xB2: case 0xB3:
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) - 0x5A);
            } else {
                M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2) = Math_WrapWholeDegrees(M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E2) + 0x5A);
            }
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB6);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB7);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB4);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB5);
                    }
                }
            }
            break;
        case 0x1DF: case 0x1E0: case 0x1E1: case 0x1E2: case 0x1E3: case 0x1E4:
        case 0x1E5: case 0x1E6: case 0x1E7: case 0x1E8: case 0x1E9: case 0x1EA:
            if (Bases_HasRunnerInPlay() == 0) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1ED);
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EE);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EF);
                    }
                }
            }
            break;
        case 0x1F0: case 0x1F1: case 0x1F2: case 0x1F3: case 0x1F4: case 0x1F5:
        case 0x1F6: case 0x1F7: case 0x1F8: case 0x1F9: case 0x1FA: case 0x1FB:
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FC);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FD);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FE);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FF);
                    }
                }
            }
            break;
        case 0x200: case 0x201: case 0x202: case 0x203: case 0x204: case 0x205:
            if (Bases_HasRunnerInPlay() == 0) {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x206);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x207);
                    }
                }
            } else {
                if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x208);
                    }
                } else {
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x209);
                    }
                }
            }
            break;
        }
    }
}

void fn_1_33F7D0(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void fn_1_38243C(void *, s32);
    if (Play_GetScene() != 0) {
        fn_1_38243C(Play_GetScene(), arg0);
    }
}

/* The fielder stands again after turning round from a misplay. */
void Fielder_PlayRecoveredMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13);
    }
}

#pragma dont_inline on
/* The fielder with the ball stands ready before he throws. */
void Fielder_PlayHoldBallMotion(s32 arg0) {
    extern void PlayScene_SetHoldBallMotion(void *, s32);
    extern void PlayScene_SetFielderStandMotion(void *, s32);
    u16 v = M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E8);
    if ((u16)(v + 0x10000 - 0x87) <= 0x5A) {
        if (Play_GetScene() != 0) {
            PlayScene_SetHoldBallMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderStandMotion(Play_GetScene(), arg0);
        }
    }
}
#pragma dont_inline reset
#pragma function_align 4
extern u8 lbl_1_data_131B1C[36];
extern u8 lbl_1_data_131AF8[36];
/* throwing speed: the distance over the frames of the first n steps of the fielder's throw */
static inline f32 throwSpeed_33F8D8(s32 arg0, u8 n, f32 dist) {
    f32 sum;
    u8 i;
    f32 d;
    sum = 0.0f;
    i = 0;
    d = dist;
    for (; i < n; i++) {
        if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
            sum += (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[i];
        } else {
            sum += (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[i];
        }
        sum += 1.0f;
    }
    d = d / (1.0f + sum);
    return d;
}
#define PACE_33F8D8 \
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) { \
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)]; \
    } else { \
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)]; \
    }
extern s32 Catcher_IsInHighCatch(s32);
/* Starts the movement of the catcher's throw to a base behind his back. */
void Fielder_PlayCatcherBackThrowMotion(s32 arg0) {
    if (Catcher_IsInHighCatch(arg0) != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x148);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x147);
        }
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 40.0f);
    PACE_33F8D8
}
#pragma function_align reset
#pragma function_align 4
/* Starts the movement of the throw of the second baseman or shortstop to second to start a double play. */
void Fielder_PlayFeedToSecondMotion(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) == 90) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13D);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 33.0f);
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13C);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 36.0f);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma function_align 4
/* Starts the movement of a long throw. */
void Fielder_PlayLongThrowMotion(u8 slot) {
    s32 arg0 = slot;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x133);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 50.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset




/* The infielder fakes a throw. */
void Fielder_PlayFakeThrowMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x27B);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The infielder fakes a throw once more. */
void Fielder_RepeatFakeThrowMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x27D);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}
#pragma function_align 4
/* Starts the movement of a throw after having faked one. */
void Fielder_PlayThrowAfterFakeMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x27F);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 15.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma function_align 4
/* Starts the movement of a throw on the run after having faked one. */
void Fielder_PlayRunningThrowAfterFakeMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        s32 r = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, r, 0, 0, 1);
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x289, 0, 0, 0);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 13.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset



/* The fielder fakes a throw while he runs. */
void Fielder_StartRunningFakeMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        s32 r = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, r, 0, 0, 1);
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x281, 0, 0, 0);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

s32 Fielder_GetRunPace(s32);
/* Keeps the arm up while the fielder runs faking a throw. */
void Fielder_UpdateRunningFakeMotion(s32 arg0) {
    s32 v;
    u32 t;
    if (Play_GetScene() != 0) {
        v = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, v, 0, 0, 1);
    }
    t = Fielder_GetMotion(arg0);
    if (t != 0x281 && t != 0x287) {
        switch ((u8)Fielder_GetRunPace(arg0)) {
        case 0: v = 0x285; break;
        case 1: v = 0x284; break;
        case 2: v = 0x283; break;
        case 3: v = 0x282; break;
        default: v = 0x280; break;
        }
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, v, 0, 0, 0);
        }
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    }
}
extern void CommentaryTask_CallSlideForBall(void *);
extern void Fielder_LungeForBall(void);
/* The running fielder fakes a throw once more. */
void Fielder_RepeatRunningFakeMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        s32 v = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, v, 0, 0, 1);
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x287, 0, 0, 0);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
extern void Fielder_PlayStandMotion(s32);
/* The man a throw goes to gets ready to catch it; a relay man calls for it from afar. */
void Fielder_PlayReceiveMotion(s32 arg0) {
    s32 off = arg0 * 0x150;
    u8 *game = (u8 *)gField;
    u8 *p = game + off;

    if (Math_GetDistanceSquared(*(f32 *)(p + 0x2C8), *(f32 *)(p + 0x2CC), *(f32 *)(game + 0x3210), *(f32 *)(game + 0x3214)) < 100.0f) {
        Fielder_PlayCatchMotion(arg0, 1, 0);
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 11);
        }
        Fielder_SnapLookToBall(arg0, 0.4f, 0.32f);
        return;
    }
    game = (u8 *)gField;
    p = game + off;
    if (*(s8 *)(p + 0x2F3) != 0 || game[0x3209] < 7) {
        Fielder_PlayStandMotion(arg0);
        return;
    }
    if ((u32)Fielder_GetMotion(arg0) != 0x309 && Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x308);
    }
    *(s16 *)((u8 *)gField + off + 0x2E6) = 0xB4;
}

/* The fielder holds up the glove, ready to catch. */
void Fielder_PlayCatchReadyMotion(s32 arg0) {
    Fielder_PlayCatchMotion(arg0, 1, 0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xB);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The man at the base stretches towards a throw that is on its way. */
void Fielder_PlayStretchMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetStretchMotion(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetStretchMotion(Play_GetScene(), arg0);
    }
}

#pragma dont_inline on
/* Tells whether the man at first should stretch for a long throw from the infield. */
u8 Fielder_ShouldStretch(s32 arg0) {
    s32 r;
    s32 flag = 0;
    if (Play_IsLongInfieldThrow() != 0
        && (u8)(M2C_FIELD(gField, u8 *, 0x225E) - 1) <= 1
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 1
        && M2C_FIELD(gField, u8 *, 0xB0) <= 2) {
        r = 0;
        if (Play_GetScene() != 0) {
            r = PlayScene_IsFielderStretching(Play_GetScene(), arg0);
        }
        if ((u8)r != 0 || Fielder_IsCatching(arg0) != 0) {
            flag = 1;
        }
    }
    return flag;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on
/* The fielder running away from home catches a fly over his shoulder. */
void Fielder_PlayOverShoulderCatch(s32 arg0) {
    if ((M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2EA) >= 4 && !(field_33BB5C->fielder[arg0].flags & 0x20))
        || (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2EA) < 4 && (field_33BB5C->fielder[arg0].flags & 0x20))) {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

/* The fielder misses a low ball in front of him. */
void Fielder_PlayLowMissMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetGloveReachMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 7);
    }
}

/* The fielder misses a low ball on the side of his throwing hand. */
void Fielder_PlayLowMissArmSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetGloveReachMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 7);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder misses a low ball on the side of his glove. */
void Fielder_PlayLowMissGloveSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetGloveReachMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 7);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder with the ball on his base puts down the glove to tag the runner coming. */
void Fielder_PlayTagPoseMotion(s32 arg0) {
    u32 v = Fielder_GetMotion(arg0);
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        if (v != 0x11A && Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x119);
        }
    } else {
        if (v != 0x10D && Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x10C);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder catches a low ball in front of him. */
void Fielder_PlayLowCatchMotion(u8 arg0) {
    s32 r;
    s32 flag = 0;
    if (Play_IsLongInfieldThrow() != 0
        && (u8)(M2C_FIELD(gField, u8 *, 0x225E) - 1) <= 1
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 1
        && M2C_FIELD(gField, u8 *, 0xB0) <= 2) {
        r = 0;
        if (Play_GetScene() != 0) {
            r = PlayScene_IsFielderStretching(Play_GetScene(), arg0);
        }
        if ((u8)r != 0 || Fielder_IsCatching(arg0) != 0) {
            flag = 1;
        }
    }
    if (flag != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder catches a low ball on the side of his throwing hand. */
void Fielder_PlayLowCatchArmSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetCatchMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    }
}

/* The fielder catches a low ball on the side of his glove. */
void Fielder_PlayLowCatchGloveSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetCatchMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    }
}

/* The fielder catches a high ball in front of him. */
void Fielder_PlayHighCatchMotion(u8 arg0) {
    s32 r;
    s32 flag = 0;
    if (Play_IsLongInfieldThrow() != 0
        && (u8)(M2C_FIELD(gField, u8 *, 0x225E) - 1) <= 1
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 1
        && M2C_FIELD(gField, u8 *, 0xB0) <= 2) {
        r = 0;
        if (Play_GetScene() != 0) {
            r = PlayScene_IsFielderStretching(Play_GetScene(), arg0);
        }
        if ((u8)r != 0 || Fielder_IsCatching(arg0) != 0) {
            flag = 1;
        }
    }
    if (flag != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 10);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    if ((s32)M2C_FIELD(gField, u8 *, 0x22) != 0 && (s32)M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

/* The fielder catches a high ball on the side of his throwing hand. */
void Fielder_PlayHighCatchArmSideMotion(u8 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetCatchMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xA);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    }
    if (M2C_FIELD(gField, u8 *, 0x22) != 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

/* The fielder catches a high ball on the side of his glove. */
void Fielder_PlayHighCatchGloveSideMotion(u8 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetCatchMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 10);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    }
    if (M2C_FIELD(gField, u8 *, 0x22) != 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

/* The fielder misses a ball at the height of his body in front of him. */
void Fielder_PlayMidMissMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetChestGloveMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder misses a ball at body height on the side of his throwing hand. */
void Fielder_PlayMidMissArmSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetChestGloveMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder misses a ball at body height on the side of his glove. */
void Fielder_PlayMidMissGloveSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetChestGloveMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* Under a fly about to fall, the fielder puts his glove where the ball will come. */
void Fielder_PlayFlyReadyMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        Fielder_PlayCatchMotion(arg0, 1, 1);
    }
    Fielder_SnapLookToBall(arg0, 0.4f, 0.8f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
}

/* The fielder under a fly gets set as the ball comes down. */
void Fielder_PlayFlyWaitMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x108);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

extern void PlayScene_SetHighGloveMotion(void *, s32);
/* The fielder raises his glove for a high ball. */
void Fielder_PlayGloveUpMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetHighGloveMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

extern void PlayScene_SetHighGloveArmSide(void *, s32);
/* The fielder misses a high ball on the side of his throwing hand. */
void Fielder_PlayHighMissArmSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetHighGloveArmSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

extern void PlayScene_SetHighGloveGloveSide(void *, s32);
/* The fielder misses a high ball on the side of his glove. */
void Fielder_PlayHighMissGloveSideMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetHighGloveGloveSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 9);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder catches a throw. */
void Fielder_PlayThrowCatchMotion(s32 arg0) {
    extern void Fielder_PlayCatchMotion(s32, s32, s32);
    extern void Fielder_TurnLookToBall(s32, f32, f32);
    Fielder_PlayCatchMotion(arg0, 0, 0);
    Fielder_TurnLookToBall(arg0, 0.4f, 0.4f);
}

/* The fielder reaches the place under a fly and waits there. */
void Fielder_PlayCampMotion(u8 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    extern void PlayScene_SetCampMotion(void *, u8);
    if (Play_GetScene() != 0) {
        PlayScene_SetCampMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xD);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The outfielder climbs the wall, by the height of the wall. */
void Fielder_PlayWallClimbMotion(s32 arg0) {
    extern s32 Fielder_GetWallHeightClass(void);
    extern void *Play_GetScene(void);
    extern void PlayScene_SetClimbWallMotion(void *, s32);
    if (Fielder_GetWallHeightClass() == 2) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x234);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetClimbWallMotion(Play_GetScene(), arg0);
        }
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x13B;
    }
}

/* A great athlete leaps very high against the wall, towards the side of the ball. */
void Fielder_PlayGreatWallLeapMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide(s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    switch (Fielder_GetBallSide(arg0)) {
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24B);
        }
        break;
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24F);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24D);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The outfielder leaps against the wall, towards the side of the ball. */
void Fielder_PlayWallLeapMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide(s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    switch (Fielder_GetBallSide(arg0)) {
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x253);
        }
        break;
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x257);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x255);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The outfielder comes down after his leap against the wall. */
void Fielder_PlayWallLeapFallMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    switch ((u32)Fielder_GetMotion(arg0)) {
    case 0x24D:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24E);
        }
        break;
    case 0x24F:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x250);
        }
        break;
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x24C);
        }
        break;
    }
}

/* The outfielder on top of the wall jumps for the ball. */
void Fielder_PlayJumpFromWallMotion(s32 arg0) {
    extern s32 Fielder_GetWallHeightClass();
    u8 *kinds;
    if (Play_GetScene() != 0) {
        PlayScene_ClearBallInGlove(Play_GetScene());
    }
    if (Fielder_GetWallHeightClass(arg0) == 2) {
        kinds = (u8 *)gField + 0x3B8;
        switch (kinds[arg0 * 0x150]) {
        case 1:
        case 2:
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x261);
            }
            break;
        case 5:
        case 6:
        case 7:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x263);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25F);
            }
            break;
        }
    } else {
        kinds = (u8 *)gField + 0x3B8;
        switch (kinds[arg0 * 0x150]) {
        case 1:
        case 2:
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x242);
            }
            break;
        case 5:
        case 6:
        case 7:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x244);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x240);
            }
            break;
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The outfielder with his back to the field jumps at the wall for the ball. */
void Fielder_PlayBackTurnedJumpMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide();
    extern void PlayScene_SetBackTurnedJump(void *, s32);
    extern void PlayScene_SetBackTurnedJumpGloveSide(void *, s32);
    extern void PlayScene_SetBackTurnedJumpArmSide(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ClearBallInGlove(Play_GetScene());
    }
    switch (Fielder_GetBallSide(arg0)) {
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetBackTurnedJump(Play_GetScene(), arg0);
        }
        break;
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetBackTurnedJumpGloveSide(Play_GetScene(), arg0);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetBackTurnedJumpArmSide(Play_GetScene(), arg0);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The fielder jumps straight up for the ball. */
void Fielder_PlayJumpMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide();
    extern void PlayScene_SetJumpMotion(void *, s32);
    extern void PlayScene_SetJumpGloveSide(void *, s32);
    extern void PlayScene_SetJumpArmSide(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ClearBallInGlove(Play_GetScene());
    }
    switch (Fielder_GetBallSide(arg0)) {
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpMotion(Play_GetScene(), arg0);
        }
        break;
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpGloveSide(Play_GetScene(), arg0);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpArmSide(Play_GetScene(), arg0);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The fielder running towards the ball jumps for it. */
void Fielder_PlayChargingJumpMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide();
    extern void PlayScene_SetFielderMotionAt(void *, s32, s32, s32, s32);
    extern void PlayScene_SetFielderMotion(void *, s32, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    extern f32 lbl_1_data_1263FC;
    if (Play_GetScene() != 0) {
        PlayScene_ClearBallInGlove(Play_GetScene());
    }
    switch (Fielder_GetBallSide(arg0)) {
    default: {
        s32 v = (s32)lbl_1_data_1263FC;
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotionAt(Play_GetScene(), arg0, 0x1c9, v, 0);
        }
        break;
    }
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1d7);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1cb);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The fielder chasing a ball that goes away from him jumps for it. */
void Fielder_PlayChasingJumpMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide();
    extern void PlayScene_SetJumpForward(void *, s32);
    extern void PlayScene_SetJumpForwardGloveSide(void *, s32);
    extern void PlayScene_SetJumpForwardArmSide(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_ClearBallInGlove(Play_GetScene());
    }
    switch (Fielder_GetBallSide(arg0)) {
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpForward(Play_GetScene(), arg0);
        }
        break;
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpForwardGloveSide(Play_GetScene(), arg0);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetJumpForwardArmSide(Play_GetScene(), arg0);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The fielder on the run jumps for a ball crossing towards his throwing hand. */
void Fielder_PlayJumpArmSideMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        Play_GetScene();
        PlayScene_ClearBallInGlove();
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetJumpAcrossArmSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

/* The running fielder makes his biggest leap for the ball. */
void Fielder_PlayBigLeapMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        Play_GetScene();
        PlayScene_ClearBallInGlove();
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1DC);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}

void PlayScene_SetJumpAcrossGloveSide(void *, s32);
/* The fielder on the run jumps for a ball crossing towards his glove. */
void Fielder_PlayJumpGloveSideMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        Play_GetScene();
        PlayScene_ClearBallInGlove();
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetJumpAcrossGloveSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 5);
    }
}
extern void PlayScene_MarkBallInGlove(void *, s32);
extern void PlayScene_SetJumpMotion(void *, s32);
extern void PlayScene_SwapFielderMotion(void *, s32, s32);
/* The fielder catches the ball in the middle of his jump. */
void Fielder_PlayJumpCatchMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_MarkBallInGlove(Play_GetScene(), arg0);
    }
    if (Play_GetScene() != 0) {
        u32 off = (u8)arg0 * 4;
        if (*(void **)((u8 *)Play_GetScene() + off + 0xF0) != 0) {
            switch (FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2)) {
            case 0x1C9 ... 0x1DA:
            case 0x1DC ... 0x1DE:
            case 0x22B ... 0x233:
            case 0x240 ... 0x245:
            case 0x248:
            case 0x24A:
            case 0x25F ... 0x264:
                break;
            case 0x249:
                PlayScene_SwapFielderMotion(Play_GetScene(), arg0, 0x248);
                break;
            default:
                PlayScene_SetJumpMotion(Play_GetScene(), arg0);
                break;
            case 0x9F ... 0xA1:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xA0);
                }
                break;
            case 0xA3 ... 0xA5:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xA4);
                }
                break;
            case 0x9A ... 0x9C:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x9B);
                }
                break;
            }
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 6);
    }
}
extern u8 Fielder_GetBallSide(s32);
extern s32 Fielder_IsBallOnGloveSide(s32);
#pragma use_lmw_stmw on
/* Chooses the dive, or the slide feet first, by the side and direction of the ball. */
void Fielder_PlayDiveMotion(s32 arg0) {
    s32 facing;
    u8 kind = Fielder_GetBallSide(arg0);
    s16 near = Math_GetEighth(Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0x2FB4) - M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E2)));
    facing = Fielder_IsBallOnGloveSide(arg0);
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x384) == 1) {
        if (facing != 0) {
            if (near < 3 || near > 5) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E7);
                }
            } else {
                switch (kind) {
                case 0:
                case 1:
                case 7:
                    if (field_33BB5C->fielder[arg0].dir == 4) {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E5);
                        }
                    } else {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1DF);
                        }
                    }
                    break;
                case 2:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E1);
                    }
                    break;
                case 6:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E3);
                    }
                    break;
                default:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E7);
                    }
                    break;
                }
            }
        } else {
            if (near < 3 || near > 5) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E9);
                }
            } else {
                switch (kind) {
                case 0:
                case 1:
                case 7:
                    if (field_33BB5C->fielder[arg0].dir == 4) {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E5);
                        }
                    } else {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1DF);
                        }
                    }
                    break;
                case 2:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E1);
                    }
                    break;
                case 6:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E3);
                    }
                    break;
                default:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1E9);
                    }
                    break;
                }
            }
        }
    } else {
        if (facing != 0) {
            if (near < 3 || near > 5) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F8);
                }
            } else {
                switch (kind) {
                case 0:
                case 1:
                case 7:
                    if (field_33BB5C->fielder[arg0].dir == 4) {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F6);
                        }
                    } else {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F0);
                        }
                    }
                    break;
                case 2:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F2);
                    }
                    break;
                case 6:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F4);
                    }
                    break;
                default:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F8);
                    }
                    break;
                }
            }
        } else {
            if (near < 3 || near > 5) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FA);
                }
            } else {
                switch (kind) {
                case 0:
                case 1:
                case 7:
                    if (field_33BB5C->fielder[arg0].dir == 4) {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F6);
                        }
                    } else {
                        if (Play_GetScene() != 0) {
                            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F0);
                        }
                    }
                    break;
                case 2:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F2);
                    }
                    break;
                case 6:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1F4);
                    }
                    break;
                default:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1FA);
                    }
                    break;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset



/* The running fielder leaps for a ball over his head. */
void Fielder_PlayRunningLeapMotion(s32 arg0) {
    extern void *gField;
    extern void *Play_GetScene(void);
    extern s32 Fielder_IsBallOnGloveSide(s32);
    if (Fielder_IsBallOnGloveSide(arg0) != 0) {
        if (*(f32 *)((u8 *)gField + 0x3218) > 1.5f) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xEA);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xEC);
            }
        }
    } else {
        if (*(f32 *)((u8 *)gField + 0x3218) > 1.5f) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xE4);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xE7);
            }
        }
    }
}

/* Starts the movement of a feet first slide for the ball. */
void Fielder_PlaySlidingCatchMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u8 Fielder_GetBallSide(s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    extern void *gField;
    switch (Fielder_GetBallSide(arg0)) {
    case 1:
    case 2:
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x202);
        }
        break;
    case 5:
    case 6:
    case 7:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x204);
        }
        break;
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x200);
        }
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xE);
    }
    *(s16 *)((u8 *)gField + arg0 * 0x150 + 0x2EC) = 0;
}

/* Starts the movement of catching the ball in a feet first slide. */
void Fielder_PlayCatchInSlideMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Fielder_IsInDiveMotion(s32);
    extern s32 Fielder_IsRisingFromDive(s32);
    extern u8 Fielder_GetBallSide(s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    extern void *gField;
    if (Play_GetScene() != 0) {
        PlayScene_MarkBallInGlove(Play_GetScene(), arg0);
        if (*(s32 *)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) != 0) {
            FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 0, 2);
            if (Fielder_IsInDiveMotion(arg0) == 0 && Fielder_IsRisingFromDive(arg0) == 0) {
                switch (Fielder_GetBallSide(arg0)) {
                case 1:
                case 2:
                case 3:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x202);
                    }
                    break;
                case 5:
                case 6:
                case 7:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x204);
                    }
                    break;
                default:
                    if (Play_GetScene() != 0) {
                        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x200);
                    }
                    break;
                }
            }
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xE);
    }
    *(s16 *)((u8 *)gField + arg0 * 0x150 + 0x2E6) = 0xB4;
}

extern void Fielder_PlayDiveMotion(s32);
/* The fielder throws himself at the ball. */
void Fielder_StartDiveMotion(s32 arg0) {
    Fielder_PlayDiveMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xE);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
}

/* The fielder catches the ball while he dives or slides. */
void Fielder_PlayDiveCatchMotion(s32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Fielder_IsInDiveMotion(s32);
    extern s32 Fielder_IsRisingFromDive(s32);
    if (Play_GetScene() != 0) {
        PlayScene_MarkBallInGlove(Play_GetScene(), arg0);
    }
    if (Play_GetScene() != 0) {
        if (*(s32 *)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) != 0) {
            FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 0, 2);
            if (Fielder_IsInDiveMotion(arg0) == 0 && Fielder_IsRisingFromDive(arg0) == 0) {
                Fielder_PlayDiveMotion(arg0);
            }
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 0xF);
    }
    *(s16 *)((u8 *)gField + arg0 * 0x150 + 0x2E6) = 0xB4;
}

/* The fielder run over by a runner falls holding the ball. */
void Fielder_PlayKnockedDownWithBall(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_MarkBallInGlove(Play_GetScene(), arg0);
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetKnockedDownMotion(Play_GetScene(), arg0);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The fielder run over by a runner falls without the ball. */
void Fielder_PlayKnockedDownMotion(s32 arg0) {
    extern void PlayScene_SetKnockedDownMotion(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetKnockedDownMotion(Play_GetScene(), arg0);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
}

/* The catcher stands firm against the runner who crashes into him. */
void Fielder_PlayBlockHomeMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x10D);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    }
}

extern const f32 lbl_1_rodata_26B84;
extern void PlayScene_SetTagAtBaseMotion(void *, u8);
extern void PlayScene_SetRunningTagMotion(void *, u8);
extern void PlayScene_SetSlowTagMotion(void *, u8);
extern void PlayScene_SetStillTagMotion(void *, u8);
#pragma opt_common_subs off
/* The fielder reaches out to tag the runner, standing on his base, still or running. */
void Fielder_PlayTagReachMotion(u8 arg0) {
    u8 *p = (u8 *)gField;
    s32 offset = arg0 * 0x150;
    s16 flags = M2C_FIELD(p, s16 *, 0x2262) | M2C_FIELD(p, s16 *, 0x230E) | M2C_FIELD(p, s16 *, 0x23BA) | M2C_FIELD(p, s16 *, 0x2466);
    if (M2C_FIELD(p + offset, s8 *, 0x2F3) > 0 && (flags & 0x1000)) {
        if (Play_GetScene() != 0) {
            PlayScene_SetTagAtBaseMotion(Play_GetScene(), arg0);
        }
        if (QuickPlay_IsActive() != 0) {
            MiniMatch_PlayMovement(0, arg0, 8);
        }
        M2C_FIELD((u8 *)gField + offset, s16 *, 0x2E6) = 0xB4;
    } else if (0.0f == M2C_FIELD(p + offset, f32 *, 0x2D4) && 0.0f == M2C_FIELD(p + offset, f32 *, 0x2D8)) {
        if (Play_GetScene() != 0) {
            PlayScene_SetStillTagMotion(Play_GetScene(), arg0);
        }
    } else if (M2C_FIELD(p + offset, u8 *, 0x333) >= 5) {
        if (Play_GetScene() != 0) {
            PlayScene_SetSlowTagMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetRunningTagMotion(Play_GetScene(), arg0);
        }
    }
    M2C_FIELD((u8 *)gField + offset, s16 *, 0x2E6) = 0xB4;
}
#pragma opt_common_subs reset
/* The outfielder has reached the top of the wall and holds on there. */
void Fielder_PlayOnWallMotion(s32 arg0) {
    extern s32 Fielder_GetWallHeightClass(void);
    if (Fielder_GetWallHeightClass() == 2) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x237);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x236);
        }
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
}

#pragma opt_propagation off
/* The outfielder up on the wall holds out the glove to the side the ball comes. */
void Fielder_PlayWallReadyMotion(u8 arg0) {
    extern s32 Fielder_GetWallHeightClass();
    u8 *kinds;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EE) = 0;
    if (Fielder_GetWallHeightClass(arg0) == 2) {
        kinds = (u8 *)gField + 0x3B8;
        switch (kinds[arg0 * 0x150]) {
        case 1:
        case 2:
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25B);
            }
            break;
        case 5:
        case 6:
        case 7:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25D);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x259);
            }
            break;
        }
    } else {
        kinds = (u8 *)gField + 0x3B8;
        switch (kinds[arg0 * 0x150]) {
        case 1:
        case 2:
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23C);
            }
            break;
        case 5:
        case 6:
        case 7:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23E);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23A);
            }
            break;
        }
    }
}
#pragma opt_propagation reset
/* The outfielder up on the wall catches the ball. */
void Fielder_PlayWallCatchMotion(u8 arg0) {
    extern s32 Fielder_GetWallHeightClass();
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    switch ((u32)Fielder_GetMotion(arg0)) {
    case 0x25B:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25C);
        }
        break;
    case 0x25D:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25E);
        }
        break;
    case 0x259:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25A);
        }
        break;
    case 0x23C:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23D);
        }
        break;
    case 0x23E:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23F);
        }
        break;
    case 0x23A:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23B);
        }
        break;
    default:
        if (Fielder_GetWallHeightClass(arg0) == 2) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x25A);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x23B);
            }
        }
        break;
    }
}
extern void PlayScene_SetJogMotion(void *, s32);
extern void PlayScene_SetHolderJogMotion(void *, s32);
extern void PlayScene_SetRunToFirstMotion(void *, s32);
extern void PlayScene_SetRunMotion(void *, s32);
extern void PlayScene_SetHolderRunMotion(void *, s32);
extern void PlayScene_SetWalkMotion(void *, s32);
extern void PlayScene_SetHolderWalkMotion(void *, s32);
extern void PlayScene_SetFastRunMotion(void *, s32);
extern void PlayScene_SetHolderFastRunMotion(void *, s32);
extern void PlayScene_StartHolderMotion(void *, s32, s32);
extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
static inline s32 atLeast_3431F8(s32 v, s32 lo) {
    return v >= lo;
}
static inline s32 atMost_3431F8(s32 v, s32 hi) {
    return v <= hi;
}
/* The fielder runs, with or without the ball, by his pace. */
void Fielder_PlayPlainRunMotion(s32 arg0) {
    u8 kind = Fielder_GetRunPace(arg0);
    if (Play_GetScene() != 0 && *(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) != 0) {
    if (M2C_FIELD(gField, u8 *, 0x3208) == arg0 + 1) {
        u8 to = Math_GetEighthTo(M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2C8), field_33BB5C->fielder[arg0].z, 19.4f, -19.4f);
        s32 turn = (to + 8 - ((u8 (*)[336])((u8 *)gField + 0x2E4))[arg0][0] ) & 7;
        s32 ahead = 0;
        if (((s8)turn >= 0 && turn <= 1) || turn == 7) {
            ahead = 1;
        }
        if ((u32)arg0 == 2 && M2C_FIELD(gField, s8 *, 0x225E) == 1 && ahead != 0 && !(M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20)
            && Math_GetDistanceSquared(((f32 (*)[84])((u8 *)gField + 0x2C8))[arg0][0] , M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2CC), 19.4f, -19.4f) < 25.0f && M2C_FIELD(gField, f32 *, 0x226C) < 18.0f) {
            PlayScene_SetRunToFirstMotion(Play_GetScene(), arg0);
            return;
        }
        switch (kind) {
        case 0:
            if (Play_GetScene() != 0) {
                PlayScene_StartHolderMotion(Play_GetScene(), arg0, 0x178);
            }
            break;
        case 1:
            PlayScene_SetHolderFastRunMotion(Play_GetScene(), arg0);
            break;
        default:
            PlayScene_SetHolderRunMotion(Play_GetScene(), arg0);
            break;
        case 3:
            PlayScene_SetHolderJogMotion(Play_GetScene(), arg0);
            break;
        case 4:
            if (Play_GetScene() != 0) {
                PlayScene_StartHolderMotion(Play_GetScene(), arg0, 0x174);
            }
            break;
        case 5:
            PlayScene_SetHolderWalkMotion(Play_GetScene(), arg0);
            break;
        }
    } else {
        switch (kind) {
        case 0:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x178);
            }
            break;
        case 1:
            PlayScene_SetFastRunMotion(Play_GetScene(), arg0);
            break;
        default:
            PlayScene_SetRunMotion(Play_GetScene(), arg0);
            break;
        case 3:
            PlayScene_SetJogMotion(Play_GetScene(), arg0);
            break;
        case 4:
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x174);
            }
            break;
        case 5:
            PlayScene_SetWalkMotion(Play_GetScene(), arg0);
            break;
        }
    }
}
}
extern s32 Fielder_GetGoalTurn(s32);
static inline s32 isSide_34349C(u8 dir) {
    if (dir == 1 || dir == 7) {
        return 1;
    }
    return 0;
}
static inline void shift_34349C(s32 man) {
    s32 r = Fielder_GetRunMotion(man);
    PlayScene_SetFielderPartMotion(Play_GetScene(), man, r, 0, 0, 1);
}
/* Chooses how the fielder runs: with the glove ready near the ball, ready to tag in a rundown, or plainly. */
void Fielder_PlayRunMotion(s32 arg0) {
    s32 r;
    s32 me;
    u8 kind;
    if ((u32)arg0 >= 9) {
        return;
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x3EA) != 0) {
        Fielder_PlayCatchMotion(arg0, 1, 0);
        return;
    }
    me = arg0 + 1;
    if (M2C_FIELD(gField, u8 *, 0x3204) == me) {
        Fielder_IsThrowForHim(arg0);
    }
    if (Play_GetScene() != 0) {
        u32 off = (u8)arg0 * 4;
        if (*(void **)((u8 *)Play_GetScene() + off + 0xF0) != 0) {
            FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
            Fielder_GetGoalTurn(arg0);
            kind = Fielder_GetRunPace(arg0);
            if (M2C_FIELD(gField, u8 *, 0x3201) == 0 && M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x328) < 4.0f && M2C_FIELD(gMatch, u8 *, 0x3C8) != 0 && M2C_FIELD(gField, u8 *, 0x3200) == 0
                && (M2C_FIELD(gField, u8 *, 0x31FE) != 0 || M2C_FIELD(gField, u16 *, 2) + 18 >= M2C_FIELD(gMatch, u16 *, 0x39E)) && Fielder_WillBallPassNear(arg0) != 0 && Fielder_IsThrowForHim(arg0) != 0) {
                Fielder_SnapLookToBall(arg0, 0.4f, 0.32f);
                if (M2C_FIELD(gField, f32 *, 0x3218) < 0.4f && M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x328) < 2.0f) {
                    Fielder_PlayCatchMotion(arg0, 1, 0);
                    M2C_FIELD(gField, u8 *, 0x23) = 0;
                    return;
                }
                if (M2C_FIELD(gField, f32 *, 0x3218) < 1.2f) {
                    Fielder_PlayCatchMotion(arg0, 1, 0);
                    M2C_FIELD(gField, u8 *, 0x23) = 0;
                    return;
                }
                if (M2C_FIELD(gField, f32 *, 0x3224) < 0.0f) {
                    M2C_FIELD(gField, u8 *, 0x23) = 1;
                    if (M2C_FIELD(gField, u8 *, 0x31FE) == 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0 && isSide_34349C(M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2EA))) {
                        if ((M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2EA) >= 4 && !(field_33BB5C->fielder[arg0].flags & 0x20)) || M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2EA) < 4) {
                            Fielder_PlayCatchMotion(arg0, 1, 0);
                            return;
                        }
                        Fielder_PlayCatchMotion(arg0, 1, 0);
                        return;
                    }
                    Fielder_PlayCatchMotion(arg0, 1, 0);
                    return;
                }
            }
            if (M2C_FIELD(gField, u8 *, 0x3208) == me && M2C_FIELD(gField, u8 *, 0x3208) < 7 && M2C_FIELD(gField, u8 *, 0xD) == 0 && M2C_FIELD(gField, s32 *, 0x40) != 0) {
                if (Play_GetScene() != 0) {
                    ;
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, Fielder_GetRunMotion(arg0), 0, 0, 1);
                }
                switch (kind) {
                case 0:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1AA, 0, 0, 0);
                }
                break;
                case 1:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A9, 0, 0, 0);
                }
                break;
                case 2:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A8, 0, 0, 0);
                }
                break;
                case 3:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A7, 0, 0, 0);
                }
                break;
                default:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A8, 0, 0, 0);
                }
                break;
                case 4:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A6, 0, 0, 0);
                }
                break;
                case 5:
                if (Play_GetScene() != 0) {
                    PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, 0x1A5, 0, 0, 0);
                }
                break;
                }
            } else {
                Fielder_PlayPlainRunMotion(arg0);
            }
        }
    }
}



/* The fielder starts to run to a base. */
void Fielder_StartRunToBaseMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    Fielder_PlayPlainRunMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}

/* The fielder on the run stretches forward for the ball. */
void Fielder_StartLungeMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    Fielder_PlayRunMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}

/* The fielder starts to run. */
void Fielder_StartRunMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    Fielder_PlayRunMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}

/* Keeps the fielder running on after the ball got past him. */
void Fielder_UpdateRunPastMotion(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A)-- != 0) {
        return;
    }
    if (++M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x332) > 1) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFastRunMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetGloveReachMotion(Play_GetScene(), arg0);
        }
    }
}

/* The state at gField, with its per-fielder entries. */
typedef struct Fielder343BA8 {
    u8 position;
    u8 pad1[0x14F];
} Fielder343BA8;
typedef struct State343BA8 {
    u8 pad0[0x2E4];
    Fielder343BA8 fielders[1];
} State343BA8;

/* The fielder misses the ball on the run and goes on running. */
void Fielder_StartRunPastMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x332) > 1) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFastRunMotion(Play_GetScene(), arg0);
        }
    } else if (Play_GetScene() != 0) {
        PlayScene_SetGloveReachMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}

#pragma opt_propagation off
/* The fielder drifts back facing a fly ball. */
void Fielder_PlayDriftBackMotion(s32 arg0) {
    u8 speed = Fielder_GetRunPace(arg0);
    s32 current = Fielder_GetMotion(arg0);
    s32 next;
    const Fielder343BA8 *fielders;
    if (speed <= 2) {
        fielders = ((State343BA8 *)gField)->fielders;
        switch (fielders[arg0].position) {
        case 3:
        case 4:
        case 5:
            next = 0x19B;
            break;
        case 6:
            next = 0x19A;
            break;
        case 2:
            next = 0x19C;
            break;
        default:
            next = 0x199;
            break;
        }
    } else {
        fielders = ((State343BA8 *)gField)->fielders;
        switch (fielders[arg0].position) {
        case 3:
        case 4:
        case 5:
            next = 0x197;
            break;
        case 6:
            next = 0x196;
            break;
        case 2:
            next = 0x198;
            break;
        default:
            next = 0x195;
            break;
        }
    }
    if (current < 0x195 || current > 0x19C) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, next);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}
#pragma opt_propagation reset
/* Keeps the running movement of the fielder going. */
void Fielder_UpdateRunMotion(s32 arg0) {
    if (++M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    }
    Fielder_PlayRunMotion(arg0);
}

extern void PlayScene_SetHolderCatchMotion(void *, s32);
static inline BOOL isKind1Or7(u8 kind) {
    if (kind == 1 || kind == 7) {
        return 1;
    }
    return 0;
}
/* The running fielder juggles a fly ball he is about to drop. */
void Fielder_PlayBobbleRunMotion(s32 arg0) {
    u8 *base = (u8 *)gField;
    if (M2C_FIELD(base + arg0 * 0x150, u8 *, 0x332) > 1) {
        if (Play_GetScene() != 0) {
            PlayScene_SetHolderFastRunMotion(Play_GetScene(), arg0);
        }
    } else if (base[0x23] != 0) {
        if (base[0xB0] == 0 && base[0x22] != 0 && isKind1Or7(M2C_FIELD(base + arg0 * 0x150, u8 *, 0x2EA))) {
            u8 k = M2C_FIELD(base + arg0 * 0x150, u8 *, 0x2EA);
            if ((k >= 4 && (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) == 0) ||
                (k < 4 && (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) != 0)) {
                if (Play_GetScene() != 0) {
                    PlayScene_SetHolderCatchMotion(Play_GetScene(), arg0);
                }
            } else {
                if (Play_GetScene() != 0) {
                    PlayScene_SetHolderCatchMotion(Play_GetScene(), arg0);
                }
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetHolderCatchMotion(Play_GetScene(), arg0);
            }
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetHolderCatchMotion(Play_GetScene(), arg0);
        }
    }
}

/* The running fielder starts to juggle the ball. */
void Fielder_StartBobbleRunMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    Fielder_PlayBobbleRunMotion(arg0);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 2);
    }
}

/* Keeps the fielder running with the ball loose in his glove. */
void Fielder_UpdateBobbleRunMotion(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A)-- != 0) {
        return;
    }
    if (++M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    }
    Fielder_PlayBobbleRunMotion(arg0);
}


/* Keeps the fielder running while he throws on the move. */
void Fielder_UpdateThrowRunMotion(u8 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A)-- != 0) {
        return;
    }
    if (++M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) > 5) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AB0 + M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x333) * 6)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    if (Play_GetScene() != 0) {
        PlayScene_SetHolderFastRunMotion(Play_GetScene(), arg0);
    }
}

extern s32 QuickPlay_IsActive(void);
extern void MiniMatch_PlayMovement(s32, s32, s32);
#pragma dont_inline on
/* Starts the movement of a short toss. */
void *Fielder_PlayShortTossMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AD4 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    if (Play_GetScene() != 0) {
        PlayScene_StartShortToss(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
}
#pragma dont_inline off
#pragma function_align 4
extern void Fielder_LookAhead(void);
/* Starts the movement of a flip of the ball on the run. */
void Fielder_PlayRunningFlipMotion(s32 arg0) {
    Fielder_LookAhead();
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    field_33BB5C->fielder[arg0].pace2 = (lbl_1_data_131AD4 + lbl_1_data_126AB8[ M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[ ((u8 (*)[336])((u8 *)gField + 0x33B))[arg0][0] ];
    switch (((u8 (*)[336])((u8 *)gField + 0x38F))[arg0][0] ) {
    case 0:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x13A);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x139);
            }
            M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x138);
            }
            M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
        }
        break;
    default:
        if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x138);
            }
            M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x139);
            }
            M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
        }
        break;
    }
    if (Play_GetScene() != 0) {
        s32 r = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, r, 0, 0, 1);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
}
#pragma function_align reset
#pragma dont_inline on

extern void PlayScene_SetKnockedDownMotion(void *, s32);
/* Starts the movement of the throw to first of a ball picked up with the bare hand. */
void Fielder_PlayBarehandThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartBarehandThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

extern void PlayScene_StartOutfieldThrow(void *, s32);
extern void PlayScene_StartRunningThrow(void *, s32);
extern void PlayScene_StartTurningThrow(void *, s32);
extern void PlayScene_MarkBallInGlove(void *, s32);
/* Starts the movement of a throw in from the outfield after a couple of steps. */
void Fielder_PlayOutfieldThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartOutfieldThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

/* Starts the movement of a throw in the middle of a run. */
void Fielder_PlayRunningThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartRunningThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of the easy throw of an outfielder when the inning is over. */
void Fielder_PlayCasualThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x26D);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 53.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline on


/* Starts the movement of a throw made turning the body without moving the feet. */
void Fielder_PlayTurningThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartTurningThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

extern void PlayScene_StartJumpThrowGloveSide(void *, s32);
/* Starts the movement of a jump throw to the side of his glove. */
void Fielder_PlayJumpThrowGloveSideMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartJumpThrowGloveSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

extern void PlayScene_StartJumpThrowArmSide(void *, s32);
/* Starts the movement of a jump throw to the side of his throwing hand, or behind him. */
void Fielder_PlayJumpThrowArmSideMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartJumpThrowArmSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a toss from the ground to the side of his throwing hand. */
void Fielder_PlayGroundTossArmSideMotion(u8 slot) {
    s32 arg0 = slot;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x135);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 19.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a toss from the ground to the side of his glove. */
void Fielder_PlayGroundTossGloveSideMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x136);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 14.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a toss from the ground to a base straight ahead. */
void Fielder_PlayGroundTossAheadMotion(u8 slot) {
    s32 arg0 = slot;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x137);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 19.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on


extern u8 lbl_1_data_131B1C[36];
extern u8 lbl_1_data_131AF8[36];
extern void PlayScene_StartThrowOverRunner(void *, s32);
/* Starts the movement of the throw from second over a runner who arrives there. */
void Fielder_PlayThrowOverRunnerMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartThrowOverRunner(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}

extern void PlayScene_StartChargingThrow(void *, s32);
/* Starts the movement of the throw of a third baseman charging the ball. */
void Fielder_PlayChargingThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartChargingThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}

extern void PlayScene_StartLongQuickThrow(void *, s32);
/* Starts the movement of a long throw to first started at once, without setting his feet. */
void Fielder_PlayLongQuickThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartLongQuickThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}
#pragma dont_inline off
#pragma function_align 4
extern void *gCurrentFielder;
static inline s32 between_345914(u16 v, u16 lo, u16 hi) {
    return v >= lo && v <= hi;
}
static inline s32 above_345914(u16 v, u16 lo) {
    return v > lo;
}
/* Starts the movement of a throw made before getting up from a dive. */
void Fielder_PlayGroundThrowMotion(s32 arg0, s32 arg1) {
    u32 id;
    u16 way = M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x390);
    field_33BB5C->fielder[arg0].step2 = 0;
    if (way < 46 || way > 314) {
        id = 0x275;
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) = 0;
    } else if (above_345914(way, 45) && way <= 180) {
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
            id = 0x277;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) = 270;
        } else {
            id = 0x276;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) = 90;
        }
    } else {
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
            id = 0x276;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) = 90;
        } else {
            id = 0x277;
            M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x3C2) = 270;
        }
    }
    if (arg1 != 0) {
        switch (id) {
        case 0x275:
            id = 0x278;
            break;
        case 0x276:
            id = 0x279;
            break;
        case 0x277:
            id = 0x27A;
            break;
        }
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, id);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 45.0f);
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline on


extern void PlayScene_StartQuickThrow(void *, s32);
extern void fn_1_3813A8(void *, s32);
extern const f32 lbl_1_rodata_26C2C;
extern void PlayScene_StartDeepThrow(void *, s32);
extern u8 lbl_1_data_131C90[56];
extern u8 lbl_1_data_131C58[56];
/* Starts the movement of a throw to first started at once, without setting his feet. */
void Fielder_PlayQuickThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartQuickThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of the powerful throw of an outfielder to third or home. */
void Fielder_PlayPowerThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x26E);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 53.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
#pragma fp_contract off
typedef struct { f32 x __attribute__((aligned(16))); f32 y, z, w; } Vec_345FF8;
static inline Vec_345FF8 *set_345FF8(Vec_345FF8 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
    return v;
}
static inline f32 speed_345FF8(s32 arg0, u8 n, f32 dist) {
    f32 d;
    f32 sum;
    u8 i;
    sum = 0.0f;
    i = 0;
    d = dist;
    for (; i < n; i++) {
        if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
            sum += (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[i];
        } else {
            sum += (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[i];
        }
        sum += 1.0f;
    }
    return d / (1.0f + sum);
}
extern void Model_SetSide(void *, s32);
extern void Anim_SetMirrored(void *, s32);
extern void PlayScene_TurnFielder(void *, s32);
extern f32 *Model_GetRotation(void *);
extern f64 sin(f64);
extern f64 cos(f64);
extern void Model_SetPosition(void *, void *);
extern void Anim_UpdateBlend(void *, s32);
extern void PlayScene_PutBallInHand(void *, s32, s32);
/* The pitcher turns and throws to a base to catch a runner leading off. */
void Pitcher_PlayPickoffMotion(s32 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotionAt(Play_GetScene(), arg0, 0x129, 27, 0);
        M2C_FIELD(gField, f32 *, 0x28) = speed_345FF8(arg0, 4, 28.0f);
        if (*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) != 0) {
            Vec_345FF8 to;
            Vec_345FF8 *at;
            f32 turn, s, c;
            if (!(M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20)) {
                Model_SetSide(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 0);
                Anim_SetMirrored(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) + 0x250, 0);
            } else {
                Model_SetSide(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 1);
                Anim_SetMirrored(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) + 0x250, 1);
            }
            PlayScene_TurnFielder(Play_GetScene(), arg0);
            turn = Model_GetRotation(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0))[1];
            s = -5.0f * (f32)sin(turn);
            c = -10.0f * (f32)cos(turn);
            at = set_345FF8(&to, s + 10.26739f * M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2C8), 10.26739f * (0.02f + M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D0)), c + 10.26739f * M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2CC));
            Model_SetPosition(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), at);
            Anim_UpdateBlend(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) + 0x250, 1);
            PlayScene_PutBallInHand(Play_GetScene(), arg0, 0);
            Anim_UpdateBlend(*(u8 **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) + 0x250, 1);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline on

#pragma dont_inline on


extern void PlayScene_StartShortThrow(void *, s32);
/* Starts the movement of a short throw. */
void Fielder_PlayShortThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartShortThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0 && arg0 == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}

extern void PlayScene_StartSpinThrow(void *, s32);
/* Starts the movement of a throw to first after turning round on the run. */
void Fielder_PlaySpinThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartSpinThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of the throw to first that completes the double play. */
void Fielder_PlayDoublePlayThrowMotion(u8 slot) {
    s32 arg0 = slot;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x130);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 41.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of the throw of a gold glover while a runner slides hard at him. */
void Fielder_PlayGoldGloveTakeoutThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x12E);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 38.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of the throw of a man at second while a runner slides hard at him. */
void Fielder_PlayTakeoutThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x12F);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 27.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a throw made in the air, before coming down from a jump. */
void Fielder_PlayMidairThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x3E7) == 1) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x26C);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 20.0f);
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x26B);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 20.0f);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a throw of 10 to 25 metres after catching a ball at full stretch. */
void Fielder_PlayThrowAfterLungeMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x318);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 27.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline off
#pragma function_align 4
/* Starts the movement of a throw to first on the run with the base at his side. */
void Fielder_PlaySidewaysThrowMotion(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    switch (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x3E7)) {
    case 0:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x3);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 38.0f);
        break;
    case 2:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x7);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 20.0f);
        break;
    case 3:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x6);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 36.0f);
        break;
    default:
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x4);
        }
        M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 39.0f);
        break;
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131BF0 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 7)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
}
#pragma function_align reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on


/* Counts the poses of the throw to the stands. */
u8 Fielder_StepStandsThrowPose(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * (u32)0x150, u8 *, 0x33A) == 0) {
        if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) >= 4U) {
            return 0;
        }
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) += 1;
        if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
            M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
        } else {
            M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
        }
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) -= 1;
    }
    return M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) + 1;
}

extern u8 lbl_1_data_131BBC[52];
extern u8 lbl_1_data_131B88[52];
extern void PlayScene_StartMediumThrow(void *, s32);
/* Starts the movement of a throw of medium length. */
void Fielder_PlayMediumThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartMediumThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BBC + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    } else {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131B88 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

/* Starts the throw of medium length before the fielder has turned. */
void Fielder_PlayEarlyMediumThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartEarlyMediumThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131C24 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

extern void PlayScene_StartSignatureThrow(void *, s32);
/* One particular catcher throws in his own way to stop a steal. */
void Catcher_PlaySignatureThrow(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 2;
    if (Play_GetScene() != 0) {
        PlayScene_StartSignatureThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        p[0x33A] = (lbl_1_data_131BF0 + lbl_1_data_126AB8[p[0x308]] * 7)[p[0x33B]];
    }
}

/* Starts the movement of the longest throw. */
void Fielder_PlayDeepThrowMotion(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    if (Play_GetScene() != 0) {
        PlayScene_StartDeepThrow(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 3);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131C90 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 8)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131C58 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 8)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}

/* The base coach stands and watches. */
void Coach_PlayIdleMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetCoachStandMotion(void *, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetCoachStandMotion(Play_GetScene(), (u8)(arg0 - 5));
    }
}

/* The first base coach reacts to a close play at his base. */
void Coach_PlayClosePlaySign(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetCoachClosePlaySign(void *, s32);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 1;
    if (Play_GetScene() != 0) {
        PlayScene_SetCoachClosePlaySign(Play_GetScene(), (u8)(arg0 - 5));
    }
}

/* The third base coach waves the runner home. */
void Coach_PlayWaveHomeSign(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetCoachWaveHomeSign(void *, s32);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 1;
    if (Play_GetScene() != 0) {
        PlayScene_SetCoachWaveHomeSign(Play_GetScene(), (u8)(arg0 - 5));
    }
}

/* The base coach celebrates a home run. */
void Coach_PlayHomeRunSign(s32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetCoachHomeRunSign(void *, s32);
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, u8 *, 0x228F) = 1;
    if (Play_GetScene() != 0) {
        PlayScene_SetCoachHomeRunSign(Play_GetScene(), (u8)(arg0 - 5));
    }
}

/* The umpire goes back to standing. */
void Umpire_PlayStandMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void PlayScene_SetUmpireMotion(void *, s32, s32);
    extern void PlayScene_SetUmpireStandMotion(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) != 0) {
                u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
                if (r == 0x2CF) {
                    PlayScene_SetUmpireMotion(Play_GetScene(), arg0, 0x2D3);
                }
                if (r != 0x2D3) {
                    PlayScene_SetUmpireStandMotion(Play_GetScene(), arg0);
                }
            }
        }
    }
}

/* The umpire runs or jogs to his place. */
void Umpire_PlayRunMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetUmpireRunMotion(void *, s32);
    extern void PlayScene_SetUmpireJogMotion(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (M2C_FIELD((u8 *)gField + (arg0 + 9) * 0x150, u8 *, 0x333) < 5) {
            if (Play_GetScene() != 0) {
                PlayScene_SetUmpireRunMotion(Play_GetScene(), arg0);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetUmpireJogMotion(Play_GetScene(), arg0);
            }
        }
    }
}

void fn_1_347DF0(u8 arg0) {
    if (arg0 >= 9) {
        arg0 = arg0 - 9;
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            if (Play_GetScene() != 0) {
                fn_1_382B8C(Play_GetScene(), arg0);
            }
        }
    }
}

/* The umpire signals that the ball is in play. */
void Umpire_PlayFairBallSign(u32 arg0) {
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (Play_GetScene() != 0) {
        PlayScene_SetUmpireSafeSign(Play_GetScene(), arg0);
    }
}

/* The umpire signals safe, also from the crouch. */
void Umpire_PlaySafeSign(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void PlayScene_SetUmpireMotion(void *, s32, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) != 0) {
                u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
                if (r - 0x2CE <= 1) {
                    if (arg0 == 0) {
                        PlayScene_SetUmpireMotion(Play_GetScene(), arg0, 0x2D2);
                    } else {
                        PlayScene_SetUmpireMotion(Play_GetScene(), arg0, 0x2D1);
                    }
                } else {
                    PlayScene_SetUmpireSafeSign(Play_GetScene(), arg0);
                }
            }
        }
    }
}

/* The umpire crouches to see a close play. */
void Umpire_PlayCrouchMotion(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetUmpireMotion(void *, s32, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            PlayScene_SetUmpireMotion(Play_GetScene(), arg0, 0x2CE);
        }
    }
}

/* The umpire signals out, also from the crouch. */
void Umpire_PlayOutSign(u32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern void PlayScene_SetUmpireMotion(void *, s32, s32);
    extern void PlayScene_SetUmpireOutSign(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            u32 off = (u8)arg0 * 4;
            if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) != 0) {
                u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
                if (r - 0x2CE <= 1) {
                    PlayScene_SetUmpireMotion(Play_GetScene(), arg0, 0x2D0);
                } else {
                    PlayScene_SetUmpireOutSign(Play_GetScene(), arg0);
                }
            }
        }
    }
}

/* The umpire signals that a ball was caught. */
void Umpire_PlayCatchOutSign(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetUmpireCatchSign(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            PlayScene_SetUmpireCatchSign(Play_GetScene(), arg0);
        }
    }
}

/* The umpire signals a foul ball. */
void Umpire_PlayFoulSign(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetUmpireFoulSign(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            PlayScene_SetUmpireFoulSign(Play_GetScene(), arg0);
        }
    }
}

/* The base umpire points that the ball fell fair. */
void Umpire_PlayFairPointSign(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetFirstUmpireFairSign(void *, s32);
    extern void PlayScene_SetThirdUmpireFairSign(void *, s32);
    extern void PlayScene_SetUmpireSafeSign(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        switch ((s32)arg0) {
        case 1:
            if (Play_GetScene() != 0) {
                PlayScene_SetFirstUmpireFairSign(Play_GetScene(), arg0);
            }
            break;
        case 3:
            if (Play_GetScene() != 0) {
                PlayScene_SetThirdUmpireFairSign(Play_GetScene(), arg0);
            }
            break;
        default:
            if (Play_GetScene() != 0) {
                PlayScene_SetUmpireSafeSign(Play_GetScene(), arg0);
            }
            break;
        }
    }
}

void fn_1_3481D0(u32 arg0) {
    extern void *Play_GetScene(void);
    extern void fn_1_382B84(void *, s32);
    if (arg0 >= 9) {
        arg0 = (u8)(arg0 - 9);
    }
    if (arg0 < 4) {
        if (Play_GetScene() != 0) {
            fn_1_382B84(Play_GetScene(), arg0);
        }
    }
}

void fn_1_348228(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3E0) = 41.0f;
    if (Play_GetScene() != 0) {
        fn_1_3813A8(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    if (M2C_FIELD(gMatch, u8 *, 0x60) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131B1C + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33A) = (lbl_1_data_131AF8 + lbl_1_data_126AB8[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)] * 5)[M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B)];
    }
}
#pragma dont_inline off
#pragma function_align 4
void fn_1_348348(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x33B) = 0;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3E0) = 70.0f;
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x12A);
    }
    M2C_FIELD(gField, f32 *, 0x28) = throwSpeed_33F8D8(arg0, 4, 70.0f);
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 4);
    }
    PACE_33F8D8
}
#pragma function_align reset
#pragma dont_inline on


/* The fielder catches a ball at chest height in front of him. */
void Fielder_PlayChestCatchMotion(u8 arg0) {
    s32 r;
    s32 flag = 0;
    if (Play_IsLongInfieldThrow() != 0
        && (u8)(M2C_FIELD(gField, u8 *, 0x225E) - 1) <= 1
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 1
        && M2C_FIELD(gField, u8 *, 0xB0) <= 2) {
        r = 0;
        if (Play_GetScene() != 0) {
            r = PlayScene_IsFielderStretching(Play_GetScene(), arg0);
        }
        if ((u8)r != 0 || Fielder_IsCatching(arg0) != 0) {
            flag = 1;
        }
    }
    if (flag != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    if (M2C_FIELD(gField, u8 *, 0x22) != 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

void PlayScene_SetChestCatchArmSide(void *arg0, s32 arg1);
/* The fielder catches a ball at chest height on the side of his throwing hand. */
void Fielder_PlayChestCatchArmSideMotion(u8 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetChestCatchArmSide(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    }
    if (M2C_FIELD(gField, u8 *, 0x22) != 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

void PlayScene_SetChestCatchGloveSide(void *arg0, s32 arg1);
/* The fielder catches a ball at chest height on the side of his glove. */
void Fielder_PlayChestCatchGloveSideMotion(u8 arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SetChestCatchGloveSide((void *)Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 8);
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) & 0x20) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0x87;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xE1;
    }
    if (M2C_FIELD(gField, u8 *, 0x22) != 0 && M2C_FIELD(gField, u8 *, 0xB0) == 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0x2D;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2EC) = 0;
    }
}

/* The fielder crashes into the wall in a jump. */
void Fielder_PlayWallCrashMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Bases_HasNoRunnerInPlay(s32);
    extern void PlayScene_SetOtherWallCrashAtEase(void *, s32);
    extern void PlayScene_SetOtherWallCrashHeld(void *, s32);
    extern void PlayScene_SetOtherWallCrash(void *, s32);
    extern void PlayScene_SetWallCrashAtEase(void *, s32);
    extern void PlayScene_SetWallCrashHeld(void *, s32);
    extern void PlayScene_SetWallCrash(void *, s32);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0 && *(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) != 0) {
        u32 r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 0, 2);
        if (r - 0x1C9 > 9) {
            if (M2C_FIELD(gField, u8 *, 0x3201) != 0) {
                if (Bases_HasNoRunnerInPlay(arg0) != 0 && M2C_FIELD(gField, u8 *, 0x3208) == arg0 + 1) {
                    PlayScene_SetOtherWallCrashAtEase(Play_GetScene(), arg0);
                } else {
                    PlayScene_SetOtherWallCrashHeld(Play_GetScene(), arg0);
                }
            } else {
                PlayScene_SetOtherWallCrash(Play_GetScene(), arg0);
            }
        } else {
            if (M2C_FIELD(gField, u8 *, 0x3201) != 0) {
                if (Bases_HasNoRunnerInPlay(arg0) != 0 && M2C_FIELD(gField, u8 *, 0x3208) == arg0 + 1) {
                    PlayScene_SetWallCrashAtEase(Play_GetScene(), arg0);
                } else {
                    PlayScene_SetWallCrashHeld(Play_GetScene(), arg0);
                }
            } else {
                PlayScene_SetWallCrash(Play_GetScene(), arg0);
            }
        }
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

extern s32 Fielder_GetWallHeightClass(void);
extern void PlayScene_SetRunIntoWallMotion(void *, s32);
extern s32 Fielder_GetRunMotion(s32);
/* The outfielder starts to climb down the wall. */
void Fielder_PlayClimbDownMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    if (Fielder_GetWallHeightClass() == 2) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x239);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x238);
        }
    }
}

/* The outfielder climbs down the wall after trying to catch the ball there. */
void Fielder_PlayClimbDownAfterCatch(s32 arg0) {
    if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
        if (Fielder_GetWallHeightClass() == 2) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotionAt(Play_GetScene(), arg0, 0x247, 10, 0);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotionAt(Play_GetScene(), arg0, 0x246, 10, 0);
            }
        }
    } else {
        if (Fielder_GetWallHeightClass() == 2) {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x239);
            }
        } else {
            if (Play_GetScene() != 0) {
                PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x238);
            }
        }
    }
}

/* The fielder reaching for the ball runs into the wall. */
void Fielder_PlayRunIntoWallMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetRunIntoWallMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

extern void PlayScene_SetFaceWallMotion(void *, s32);
/* The outfielder stops at the wall with his back to the field, waiting for the ball. */
void Fielder_PlayFaceWallMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 QuickPlay_IsActive(void);
    extern void MiniMatch_PlayMovement(s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetFaceWallMotion(Play_GetScene(), arg0);
    }
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_PlayMovement(0, arg0, 1);
    }
}

/* The fielder catches the ball with his look following it. */
void Fielder_PlayAimedCatchMotion(u8 arg0) {
    extern void Fielder_TurnLookToBall(s32, f32, f32);
    extern s32 lbl_1_bss_13450;
    s32 r;
    s32 flag = 0;
    if (Play_IsLongInfieldThrow() != 0
        && (u8)(M2C_FIELD(gField, u8 *, 0x225E) - 1) <= 1
        && (s32)M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2F3) == 1
        && M2C_FIELD(gField, u8 *, 0xB0) <= 2) {
        r = 0;
        if (Play_GetScene() != 0) {
            r = PlayScene_IsFielderStretching(Play_GetScene(), arg0);
        }
        if ((u8)r != 0 || Fielder_IsCatching(arg0) != 0) {
            flag = 1;
        }
    }
    if (flag != 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetCatchMotion(Play_GetScene(), arg0);
        }
    }
    lbl_1_bss_13450 = 1;
    Fielder_TurnLookToBall(arg0, 0.4f, 0.4f);
    lbl_1_bss_13450 = 0;
}

/* Makes only the legs of the fielder run, at the pace of his speed. */
void Fielder_PlayRunLegsMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 Fielder_GetRunMotion(s32);
    extern void PlayScene_SetFielderPartMotion(void *, s32, s32, s32, s32, s32);
    s32 t;
    if (Play_GetScene() != 0) {
        t = Fielder_GetRunMotion(arg0);
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, t, 0, 0, 1);
    }
}

#pragma dont_inline reset
#pragma fp_contract off
extern s32 abs(s32);
/* Tells whether the ball will pass within two metres of the fielder in the next frames. */
s32 Fielder_WillBallPassNear(s32 arg0) {
    f32 ballX[8];
    f32 ballZ[8];
    f32 manX[8];
    f32 manZ[8];
    s32 n = 8;
    f32 near;
    f32 gap = 0.0f;
    s32 i;
    near = 2.0f * 2.0f;
    if (M2C_FIELD(gField, u8 *, 0x31FE) == 2) {
        if ((s8)abs(M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2E4) - Math_GetEighth(M2C_FIELD(gField, u16 *, 0x2FB4))) <= 1) {
            near = 0.4f * 0.4f;
            n = 6;
        }
    }
    for (i = 0; i < n; i++) {
        ballX[i] = field_33BB5C->ballX + field_33BB5C->ballVx * i;
        ballZ[i] = field_33BB5C->ballZ + field_33BB5C->ballVz * i;
    }
    for (i = 0; i < n; i++) {
        manX[i] = field_33BB5C->fielder[arg0].x + i * field_33BB5C->fielder[arg0].vx;
        manZ[i] = field_33BB5C->fielder[arg0].z + i * field_33BB5C->fielder[arg0].vz;
    }
    for (i = 0; i < n; i++) {
        gap = Math_GetDistanceSquared(ballX[i], ballZ[i], manX[0], manZ[0]);
        if (gap < near) {
            return 1;
        }
        gap = Math_GetDistanceSquared(ballX[i], ballZ[i], manX[i], manZ[i]);
        if (gap < near) {
            return 1;
        }
    }
    return 0;
}
#pragma fp_contract reset
#pragma optimization_level 3
/* Tells whether a throw in the air is meant for this fielder. */
s32 Fielder_IsThrowForHim(s32 arg0) {
    s32 i;
    s32 taken;
    u8 n = M2C_FIELD(gField, u8 *, 0x3205);
    if (M2C_FIELD(gField, u8 *, 0x3205) > 4) {
        return 1;
    }
    if (M2C_FIELD(gField, s8 *, 0x3205) == M2C_FIELD((u8 *)gField + arg0 * 0x150, s8 *, 0x2F3)) {
        return 1;
    }
    taken = 0;
    for (i = 0; i < 9; i++) {
        if (M2C_FIELD(gField, s8 *, 0x3205) == field_33BB5C->fielder[i].base) {
            taken = 1;
        }
    }
    if (taken == 0 && field_33BB5C->fielder[arg0].going == 1 && (s8)n == field_33BB5C->fielder[arg0].job) {
        return 1;
    }
    return 0;
}
#pragma optimization_level reset



/* Starts a given movement of a fielder. */
void Fielder_PlayMotion(s32 arg0, s32 arg1) {
    extern void *Play_GetScene(void);
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, arg1);
    }
}

#pragma dont_inline on
/* Starts a given movement only for the arms and body of a fielder. */
void Fielder_PlayArmsMotion(s32 arg0, s32 arg1) {
    extern void *Play_GetScene(void);
    extern void PlayScene_SetFielderPartMotion(void *, s32, s32, s32, s32, s32);
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderPartMotion(Play_GetScene(), arg0, arg1, 0, 0, 0);
    }
}
#pragma dont_inline reset

/* Starts the movement of sliding to the base with the ball. */
void Fielder_PlayBaseSlideMotion(s32 arg0) {
    extern void *Play_GetScene(void);
    if (Play_GetScene() != 0) {
        PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0xB);
    }
}

/* The fielder gets up after sliding to the base. */
void Fielder_PlayGetUpFromBaseSlide(s32 arg0) {
    extern void *Play_GetScene(void);
    extern s32 Bases_HasRunnerInPlay(void);
    if (Bases_HasRunnerInPlay() == 0) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1ED);
        }
    } else if (arg0 + 1 == M2C_FIELD(gField, u8 *, 0x3208)) {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EE);
        }
    } else {
        if (Play_GetScene() != 0) {
            PlayScene_SetFielderMotion(Play_GetScene(), arg0, 0x1EF);
        }
    }
}

f32 lbl_1_data_1263FC = 9.0f;
u32 gap_05_00013454_bss;
s32 lbl_1_bss_13450;
