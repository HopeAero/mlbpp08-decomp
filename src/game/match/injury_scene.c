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
extern void *lbl_1_data_126384[];
extern const f32 lbl_1_rodata_26AF0[];
#pragma cplusplus on
struct Elem3399E4 {
    u8 pad0[0x10];
    f32 x, y, z, w, v;
    u8 pad24[0xC];
    Elem3399E4 *init() {
        x = y = z = 0.0f;
        w = 1.0f;
        v = 100000.0f;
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

extern "C" void *InjuryScene_Create(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    u8 *p;
    s32 i;
    FieldScene_Create(self, arg1);
    *(void **)self = ((u8 *)lbl_1_data_126384);
    RecordedCamera_Create(self + 0x1A10);
    p = self + 0x1AD0;
    do {
        ((Elem3399E4 *)p)->init();
        p += sizeof(Elem3399E4);
    } while (p < self + 0x1B60);
    *(s32 *)(self + 0x1B60) = 0;
    *(f32 *)(self + 0x1B80) = *(f32 *)(self + 0x1B84) = *(f32 *)(self + 0x1B88) = 0.0f;
    *(f32 *)(self + 0x1B8C) = 1.0f;
    BenchPlayers_Create(self + 0x1B94);
    for (i = 0; i < 15; i++) {
        ((Obj3399E4 *)self)->flags[i] = 0;
    }
    *(s32 *)(self + 0x38) = 1;
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
class Dtor339AE0 {
public:
    virtual void vf08(s32);
};
extern "C" void InjuryScene_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    FieldScene_Release(arg0);
    p = arg0;
    for (i = 0; i < 15; i++) {
        void *o = *(void **)(p + 0x1A90);
        if (o != 0) {
            SceneMan_Destroy(o, 1);
            *(void **)(p + 0x1A90) = 0;
        }
        p += 4;
    }
    {
        Dtor339AE0 *o = *(Dtor339AE0 **)(arg0 + 0x1B60);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(void **)(arg0 + 0x1B60) = 0;
        }
    }
    gInjuryScene[0] = 0;
}
#pragma cplusplus reset

void InjuryScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xB8D);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}

extern void InjuryScene_ShowWholeField(void *);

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
/* Scene that presents a player who comes into the game: 15 player models (9 fielders, home, on deck, 4 runners),
   a title window and a camera with its own animation. */
typedef struct Vec4_339BD4 { f32 x, y, z, w; } Vec4_339BD4 __attribute__((aligned(16)));

typedef struct RosterPlayer_339BD4 { /* 0x2C */
    u8 unk0[5];
    u8 unk5;
    u8 unk6[6];
    u8 *record;             /* 0x0C */
    u8 unk10[0x1C];
} RosterPlayer_339BD4;

typedef struct OrderSlot_339BD4 { /* 6 bytes */
    u8 unk0[3];
    u8 flags;
    u8 player;              /* index in players */
    u8 position;            /* 1..9 */
} OrderSlot_339BD4;

typedef struct Team_339BD4 {
    u8 unk0[4];
    OrderSlot_339BD4 order[40];      /* 0x004 */
    u8 unkF4[4];
    RosterPlayer_339BD4 players[40]; /* 0x0F8 */
} Team_339BD4;

typedef struct FieldEntry_339BD4 { /* 0x18 */
    u8 slot;
    u8 unk1[7];
    s32 unk8;
    u8 unkC[4];
    s32 unk10;
    u8 unk14[4];
} FieldEntry_339BD4;

typedef struct Match_339BD4 {
    u8 unk0[0x18];
    u8 unk18;
    u8 unk19[0x12];
    u8 unk2B;
    u8 unk2C[0x19EC4];
    Team_339BD4 *batting;   /* 0x19EF0 */
    Team_339BD4 *fielding;  /* 0x19EF4 */
    u8 unk19EF8[0x18];
    u8 *batter;             /* 0x19F10 */
    u8 unk19F14[0x84];
    FieldEntry_339BD4 field[9]; /* 0x19F98 */
} Match_339BD4;

typedef struct Fielder_339BD4 { /* 0x150 */
    FieldEntry_339BD4 *entry;
    s32 unk4;
    s32 unk8;
    u8 unkC[0xC];
    f32 x;                  /* 0x18 */
    f32 z;                  /* 0x1C */
    u8 unk20[0x130];
} Fielder_339BD4;

typedef struct Runner_339BD4 { /* 0xAC */
    u8 unk0[4];
    f32 x;
    f32 z;
    u8 unkC[0x84];
    u8 *record;             /* 0x90 */
    u8 unk94[0x18];
} Runner_339BD4;

typedef struct Play_339BD4 {
    u8 unk0[0x2B0];
    Fielder_339BD4 fielders[9]; /* 0x02B0 */
    u8 unkE80[0x13B0];
    Runner_339BD4 runners[4];   /* 0x2230 */
} Play_339BD4;

typedef struct SavedSpot_339BD4 { f32 x, z; u8 unk8[0x1C]; } SavedSpot_339BD4;
typedef struct Saved_339BD4 {
    u8 unk0[0x379C8];
    SavedSpot_339BD4 spots[9];
} Saved_339BD4;

typedef struct Spot_339BD4 { /* 0x30: a place on the field and how far it is */
    s32 place;              /* 0..8 fielders, 9..14 fixed, 15..18 runners, 19 none */
    u8 unk4[0xC];
    Vec4_339BD4 position;
    f32 distance;
    u8 unk24[0xC];
} Spot_339BD4;

typedef struct Scene_339BD4 {
    u8 unk0[0x38];
    s32 unk38;
    u8 unk3C[0xC];
    void *unk48;
    u8 unk4C[4];
    void *unk50;
    void *cameras;          /* 0x54 */
    u8 unk58[0x18];
    u8 unk70[0x1990];
    void *unk1A00;
    u8 unk1A04[0xC];
    u8 cameraMove[0x80];    /* 0x1A10 */
    void *models[15];       /* 0x1A90 */
    u8 unk1ACC[4];
    Spot_339BD4 spots[3];   /* 0x1AD0 */
    void *title;            /* 0x1B60 */
    s32 state;              /* 0x1B64 */
    s32 frame;              /* 0x1B68 */
    s32 frames;             /* 0x1B6C */
    u8 leaving;             /* 0x1B70 */
    u8 unk1B71[0xF];
    Vec4_339BD4 target;     /* 0x1B80 */
    f32 turn;               /* 0x1B90 */
    u8 effect[0x50];        /* 0x1B94 */
} Scene_339BD4;

#define MATCH_339BD4 ((Match_339BD4 *)gMatch)
#define PLAY_339BD4 ((Play_339BD4 *)gField)

extern u8 *gAtBat;
extern void InjuryScene_ShowInjuredMan(Scene_339BD4 *, u8 *, u32, Team_339BD4 *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void Stadium_SetHighView(void *, s32);
extern void Stadium_SetCrowdLevel(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
extern void Stadium_ShowOutside(void *);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern void *SceneMan_Create(void *);
extern s32 SceneMan_CreateModel(void *, void *, s32);
extern void SceneMan_SetVisible(void *, s32);
extern void *InjuryBanner_New(void *);
extern void Bases_PlaceRunners(void);
extern void Runner_InitBatterAtPlate(void);

void InjuryScene_Build(void *arg0) {
    Scene_339BD4 *self = (Scene_339BD4 *)arg0;
    s32 i;
    u32 k;

    self->unk38 = 5;
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(((void *(*)(void))Ballpark_GetStadium)(), 0);
    Stadium_SetCrowdLevel(((void *(*)(void))Ballpark_GetStadium)(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(((void *(*)(void))Ballpark_GetStadium)());
    self->unk1A00 = MatchLoad_GetCrew(MatchLoad_Get());
    RecordedCamera_Load(self->cameraMove, 0xB8D, 0x40003374);
    ModelSet_Init(self->unk70, self->unk48, 0);
    for (i = 0; i < 15; i++) {
        void *model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        self->models[i] = model;
        SceneMan_CreateModel(self->models[i], self->unk70, 1);
        SceneMan_SetVisible(self->models[i], 0);
    }
    self->title = InjuryBanner_New(self->unk50);
    for (k = 0; k < 9; k++) {
        PLAY_339BD4->fielders[k].entry = &MATCH_339BD4->field[k];
        PLAY_339BD4->fielders[k].unk4 = MATCH_339BD4->field[k].unk8;
        PLAY_339BD4->fielders[k].unk8 = MATCH_339BD4->field[k].unk10;
    }
    if (MATCH_339BD4->unk2B == 1) {
        for (k = 0; k < 9; k++) {
            PLAY_339BD4->fielders[k].x = ((Saved_339BD4 *)gAtBat)->spots[k].x;
            PLAY_339BD4->fielders[k].z = ((Saved_339BD4 *)gAtBat)->spots[k].z;
        }
        Bases_PlaceRunners();
        Runner_InitBatterAtPlate();
        PLAY_339BD4->runners[0].z = 0.0f;
        if (MATCH_339BD4->unk18) {
            PLAY_339BD4->runners[0].x = 1.0f;
        } else {
            PLAY_339BD4->runners[0].x = -1.0f;
        }
    }
    self->state = 0;
}

void InjuryScene_ShowInjury(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(f32 *)(arg0 + 0x1AF0) = 0.0f;
    *(s32 *)(arg0 + 0x1AD0) = 0x13;
    if (noFlags339F08() != 0) {
        InjuryScene_ShowWholeField(arg0);
    } else {
        InjuryScene_ShowInjuredMan((Scene_339BD4 *)arg0, (u8 *)arg1, arg2, (Team_339BD4 *)arg3);
    }
    InjuryBanner_ShowTreatment(*(void **)(arg0 + 0x1B60), arg1, arg2, arg3);
    if (0.0f != Fade_GetOpacity()) {
        Fade_UncoverFrom(0xF, 0, 0, 0);
    }
}
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern s32 SceneMan_SetupMember(void *, s32, void *, s32);
extern Vec4_339BD4 *FieldScene_GetSpot(s32);
extern void SceneMan_SetPosition(void *, Vec4_339BD4 *, s32);
extern void SceneMan_FacePlace(void *, Vec4_339BD4 *);
extern u8 *Scene_GetCamera(void *, s32);
extern void PlayCamera_GetPlace(void *, void *, s32);
extern void Camera_SetChanged(void *, s32);

static inline void setVec_33A010(Vec4_339BD4 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
void InjuryScene_ShowWholeField(void *arg0) {
    Scene_339BD4 *self = (Scene_339BD4 *)arg0;
    Vec4_339BD4 place;
    Vec4_339BD4 position;
    Vec4_339BD4 direction;
    Vec4_339BD4 angle;
    s32 i;
    u8 *camera;

    for (i = 0; i < 15; i++) {
        SceneMan_StartMotion(self->models[i], 0x13, 0, 1.0f);
        if (SceneMan_SetupMember(self->models[i], i, self->unk1A00, 0) == 0) {
            SceneMan_SetVisible(self->models[i], 0);
        } else {
            place = *FieldScene_GetSpot(i);
            setVec_33A010(&position, place.x, 0.0f, place.y, 1.0f);
            SceneMan_SetPosition(self->models[i], &position, 1);
            direction.x = 0.0f;
            direction.y = 0.0f;
            direction.z = 0.0f;
            direction.w = 1.0f;
            SceneMan_FacePlace(self->models[i], &direction);
            SceneMan_SetVisible(self->models[i], 1);
        }
    }
    camera = Scene_GetCamera(self->cameras, 0);
    PlayCamera_GetPlace(((u8 *(*)(void))(u32)Ballpark_GetStadium)() + 0x40, camera + 0x40, 9);
    angle.x = 0.0f;
    angle.y = 0.0f;
    angle.z = 0.0f;
    angle.w = 1.0f;
    *(f32 *)(camera + 0x60) = angle.x;
    *(f32 *)(camera + 0x64) = angle.y;
    *(f32 *)(camera + 0x68) = angle.z;
    *(f32 *)(camera + 0x6C) = angle.w;
    Camera_SetFov(camera, 0.4f);
    Camera_SetChanged(camera, 1);
    self->state = 2;
    self->frame = 0;
    self->frames = 180;
}
extern u8 lbl_1_bss_1344C;
extern void SceneMan_Dress(void *, s32, void *, void *);
extern void Model_SetSide(void *, s32);
extern void Model_SetCatcherGear(void *, s32);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern void SceneMan_Update(void *);
extern s32 RecordedCamera_Start(void *, s32);
extern s32 RecordedCamera_GetLength(void *);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_CallInjury(void *, void *);
s32 InjuryScene_ChooseMotion(void *, u32, u8);
void InjuryScene_PlaceGroup(Scene_339BD4 *, Vec4_339BD4 *);
void InjuryScene_FindNearestMen(Scene_339BD4 *);
#define FIELD_SCALE_33A208 10.26739f /* from play units to model units */
typedef struct Model_339BD4 {
    u8 unk0[0x18];
    void *node;             /* 0x18 */
} Model_339BD4;
#define NODE_339BD4(m) (((Model_339BD4 *)(m))->node)
#pragma cplusplus on
struct Window_33A208 {
    virtual void vf08();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
};
static inline void setCameraMoveTarget_33A208(u8 *move, Vec4_339BD4 target, f32 turn) {
    *(f32 *)(move + 0x50) = target.x;
    *(f32 *)(move + 0x54) = target.y;
    *(f32 *)(move + 0x58) = target.z;
    *(f32 *)(move + 0x5C) = target.w;
    *(f32 *)(move + 0x74) = turn;
}
extern "C" void InjuryScene_ShowInjuredMan(Scene_339BD4 *self, u8 *player, u32 reason, Team_339BD4 *team) {
    s32 motions[4] = { 0x40002D84, 0x400022E4, 0x40000024, 0x40000604 };

    if (MATCH_339BD4->batting == team) {
        if (reason == 1 || reason == 2) {
            SceneMan_Dress(self->models[0], 4, team, player);
            self->spots[0].place = 15;
            if (MATCH_339BD4->unk18) {
                self->spots[0].position.x = 2.0f;
            } else {
                self->spots[0].position.x = -2.0f;
            }
            self->spots[0].position.y = 0.0f;
            self->spots[0].position.z = 0.0f;
        } else {
            u8 k;
            SceneMan_Dress(self->models[0], 4, team, player);
            for (k = 0; k < 40; k++) {
                if (player == team->players[team->order[k].player].record) {
                    if (team->players[team->order[k].player].unk5 == 0) {
                        Model_SetSide(NODE_339BD4(self->models[0]), 0);
                    } else {
                        Model_SetSide(NODE_339BD4(self->models[0]), 1);
                    }
                    break;
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (PLAY_339BD4->runners[i].record == player) {
                        Vec4_339BD4 place;
                    setVec_33A010(&place, FIELD_SCALE_33A208 * PLAY_339BD4->runners[i].x, 0.0f, FIELD_SCALE_33A208 * PLAY_339BD4->runners[i].z, 1.0f);
                    setVec_33A010(&self->spots[0].position, place.x, place.y, place.z, place.w);
                    self->spots[0].place = i + 15;
                    break;
                }
            }
        }
    } else {
        u8 k;
        SceneMan_Dress(self->models[0], 5, team, player);
        for (k = 0; k < 40; k++) {
            if (player == team->players[team->order[k].player].record) {
                u8 position = team->order[k].position - 1;
                Vec4_339BD4 place;
                setVec_33A010(&place, FIELD_SCALE_33A208 * PLAY_339BD4->fielders[position].x, 0.0f, FIELD_SCALE_33A208 * PLAY_339BD4->fielders[position].z, 1.0f);
                setVec_33A010(&self->spots[0].position, place.x, place.y, place.z, place.w);
                self->spots[0].place = position;
                break;
            }
        }
    }
    if (self->spots[0].place >= 19) {
        InjuryScene_ShowWholeField(self);
        if (MATCH_339BD4->batting == team) {
            self->spots[0].place = 16;
        } else {
            self->spots[0].place = 0;
        }
        return;
    }

    s32 motion = InjuryScene_ChooseMotion(self, reason, lbl_1_bss_1344C);
    Vec4_339BD4 target = self->spots[0].position;
    InjuryScene_PlaceGroup(self, &target);
    InjuryScene_FindNearestMen(self);
    for (s32 i = 0; i < 3; i++) {
        if (i == 0 && MATCH_339BD4->batting == team) {
            SceneMan_SetVisible(self->models[i], 1);
        } else if (self->spots[i].place == 19) {
            SceneMan_SetupMember(self->models[i], 11, self->unk1A00, 0);
            SceneMan_SetVisible(self->models[i], 0);
        } else {
            SceneMan_SetupMember(self->models[i], self->spots[i].place, self->unk1A00, 0);
            if (self->spots[i].place == 1 || self->spots[i].place == 11) {
                Model_SetCatcherGear(NODE_339BD4(self->models[i]), 0);
            }
            SceneMan_SetVisible(self->models[i], 1);
        }
    }
    SceneMan_StartClip(self->models[0], 0xB8D, motions[motion], 0);
    SceneMan_Update(self->models[0]);
    SceneMan_StartClip(self->models[1], 0xB8D, 0x400028A4, 0);
    SceneMan_Update(self->models[1]);
    SceneMan_StartClip(self->models[2], 0xB8D, 0x40000A64, 0);
    SceneMan_Update(self->models[2]);
    s32 mirrored = 0; // the game works this out and never uses it
    if (player[0x6F] == 1 && (motion == 2 || motion == 0 || motion == 1)) {
        mirrored = 1;
    }
    if (self->spots[0].place == 0 && reason == 3 && player[0x6F] == 0 && (motion == 0 || motion == 1)) {
        Vec4_339BD4 angle;
        setVec_33A010(&angle, 0.0f, self->turn - 1.0f, 0.0f, 1.0f);
        Model_SetRotation(NODE_339BD4(self->models[0]), &angle);
    }
    ((Window_33A208 *)self->unk50)->SetVisible(1);
    RecordedCamera_Start(self->cameraMove, 0);
    setCameraMoveTarget_33A208(self->cameraMove, self->target, self->turn);
    self->state = 1;
    self->frame = 0;
    self->frames = RecordedCamera_GetLength(self->cameraMove) - 15;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallInjury(CommentaryTask_Get(), player);
    }
}
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
/* Which of the four entrance motions is played: chosen with the buttons in the test modes, by reason otherwise. */
s32 InjuryScene_ChooseMotion(void *arg0, u32 reason, u8 buttons) {
    s32 motion = 4;

    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (buttons & 1) {
            motion = 3;
        } else if (buttons & 2) {
            motion = 2;
        } else if (buttons & 4) {
            motion = 1;
        } else if (buttons & 8) {
            motion = 0;
        } else if (buttons & 0x10) {
            motion = 0;
        }
    }
    if (motion == 4) {
        switch (reason) {
        case 0:
            break;
        case 1:
            if (gAtBat[0x3767A] == 0x80) {
                motion = 3;
            } else {
                motion = 2;
            }
            break;
        case 2:
        case 5:
            motion = 3;
            break;
        case 3:
            if (Rand_Range(1) != 0) {
                motion = 0;
            } else {
                motion = 1;
            }
            break;
        case 4:
            motion = Rand_Range(3);
            if (motion == 1) {
                motion = 0;
            }
            break;
        case 6:
            motion = 0;
            break;
        case 7:
        case 8:
        case 9:
            if (Rand_Range(1) != 0) {
                motion = 0;
            } else {
                motion = 2;
            }
            break;
        case 10:
            motion = Rand_Range(3);
            break;
        }
    }
    if (motion == 4) {
        motion = 3;
    }
    return motion;
}
/* Looks for the place of a player on the field: a runner's, the batter's or his fielding position. */
#pragma function_align 4
void InjuryScene_FindSpot(Scene_339BD4 *self, u8 *player, Team_339BD4 *team) {
    self->spots[0].place = 19;
    if (MATCH_339BD4->batting == team) {
        s32 i;
        for (i = 0; i < 4; i++) {
            if (PLAY_339BD4->runners[i].record == player) {
                self->spots[0].place = i + 15;
                break;
            }
        }
        if (MATCH_339BD4->batter == player) {
            self->spots[0].place = 15;
        }
    } else {
        u8 i;
        for (i = 0; i < 40; i++) {
            if (player == team->players[team->order[i].player].record) {
                self->spots[0].place = (u8)(team->order[i].position - 1);
                break;
            }
        }
    }
    if ((u32)self->spots[0].place > 18) {
        if (MATCH_339BD4->batting == team) {
            self->spots[0].place = 16;
        } else {
            self->spots[0].place = 0;
        }
    }
}
#pragma function_align reset
extern void InjuryBanner_ShowResult(void *, void *, s32, void *);
extern f32 *Ballpark_GetBattingDugout(void *);
extern f32 *Ballpark_GetFieldingDugout(void *);
extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
extern void CommentaryTask_CallInjuredLeaves(void *, void *);
extern void CommentaryTask_CallInjuredStays(void *, void *);
extern void Announcer_CallInjuredLeaving(void *);
#pragma cplusplus on
typedef struct Vec2_33AB18 { f32 x, y; } Vec2_33AB18;
typedef struct PointT_33AB18 {
    f32 x, y, z, w;
    PointT_33AB18(f32 px, f32 py, f32 pz, f32 pw) { x = px; y = py; z = pz; w = pw; }
} Point_33AB18 __attribute__((aligned(16)));
#define CAMERA_EYE_33AB18(c) ((Vec4_339BD4 *)((u8 *)(c) + 0x40))
#define CAMERA_TARGET_33AB18(c) ((Vec4_339BD4 *)((u8 *)(c) + 0x60))
static inline void copyVec_33AB18(Vec4_339BD4 *to, const Vec4_339BD4 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
/* Prepares the camera and the models for a player who leaves or enters. */
#pragma fp_contract off
extern "C" void InjuryScene_ShowResult(Scene_339BD4 *self, u8 *player, s32 entering, Team_339BD4 *team) {
    if (entering == 0) {
        self->leaving = 1;
    } else {
        self->leaving = 0;
    }
    InjuryBanner_ShowResult(self->title, player, entering, team);
    self->state = 4;
    self->frame = 0;
    if (MATCH_339BD4->batting == team) {
        SceneMan_Dress(self->models[0], 4, team, player);
        for (u8 i = 0; i < 40; i++) {
            if (player == team->players[team->order[i].player].record) {
                if (team->players[team->order[i].player].unk5 == 0) {
                    Model_SetSide(NODE_339BD4(self->models[0]), 0);
                } else {
                    Model_SetSide(NODE_339BD4(self->models[0]), 1);
                }
                break;
            }
        }
    } else {
        s32 kind = 5;
        for (u8 i = 0; i < 40; i++) {
            if (player == MATCH_339BD4->fielding->players[team->order[i].player].record
                && (u8)(MATCH_339BD4->fielding->order[i].position - 1) == 1) {
                kind = 3;
            }
        }
        SceneMan_Dress(self->models[0], kind, team, player);
    }
    InjuryScene_FindSpot(self, player, team);

    u8 *camera = Scene_GetCamera(self->cameras, 0);
    f32 side = 1.0f;
    Vec2_33AB18 spot;
    if (MATCH_339BD4->batting == team) {
        f32 *from = Ballpark_GetBattingDugout(gStadium);
        spot.x = from[0];
        spot.y = from[1];
    } else {
        f32 *from = Ballpark_GetFieldingDugout(gStadium);
        spot.x = from[0];
        spot.y = from[1];
    }
    if (spot.x < 0.0f) {
        side = -1.0f;
    }
    Vec4_339BD4 place;
    setVec_33A010(&place, FIELD_SCALE_33A208 * spot.x, 0.0f, FIELD_SCALE_33A208 * spot.y, 1.0f);
    f32 eyeZ = place.z - 49.0f * side;
    Vec4_339BD4 eye;
    eye.x = place.x - 118.0f * side;
    eye.y = 24.9f;
    eye.z = eyeZ;
    eye.w = 1.0f;
    copyVec_33AB18(CAMERA_EYE_33AB18(camera), eye);
    f32 lookZ = place.z + 69.0f * side;
    Vec4_339BD4 look;
    look.x = place.x + 132.0f * side;
    look.y = -10.3f;
    look.z = lookZ;
    look.w = 1.0f;
    copyVec_33AB18(CAMERA_TARGET_33AB18(camera), look);
    Camera_SetFov(camera, 0.6f);
    *(f32 *)(camera + 0x1D0) = 0.5f;
    Camera_SetChanged(camera, 1);
    if (*(s32 *)((u8 *)gStadium + 0x44) == 5 && place.x < 0.0f) {
        Vec4_339BD4 other;
        setVec_33A010(&other, place.x - 200.0f * side, 24.9f, place.z - 10.0f * side, 1.0f);
        copyVec_33AB18(CAMERA_EYE_33AB18(camera), other);
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->models[i] != 0) {
            SceneMan_SetVisible(self->models[i], 0);
        }
    }
    ((Window_33A208 *)self->unk50)->SetVisible(0);
    BenchPlayers_Build(self->effect, team, self->unk70, 1, 7);
    if (0.0f != Fade_GetOpacity()) {
        Fade_UncoverFrom(15, 0, 0, 0);
    }
    if (CommentaryTask_Get() != 0) {
        if (self->leaving) {
            CommentaryTask_CallInjuredLeaves(CommentaryTask_Get(), player);
        } else {
            CommentaryTask_CallInjuredStays(CommentaryTask_Get(), player);
        }
    }
    if (self->leaving && Announcer_Get() != 0) {
        Announcer_CallInjuredLeaving(Announcer_Get());
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
extern void Vec_Subtract(void *, void *, void *);
extern f32 Vec_GetLength(void *);
#pragma cplusplus on
struct PlacedSpot_33AF98 {
    s32 place;
    u8 unk4[0xC];
    Vec4_339BD4 position;
    f32 distance;
    u8 unk24[0xC];
    PlacedSpot_33AF98() {}
    PlacedSpot_33AF98(s32 where, Point_33AB18 at) {
        place = where;
        position.x = at.x;
        position.y = at.y;
        position.z = at.z;
        position.w = at.w;
        distance = 0.0f;
    }
};
static inline void keepSpot_33AF98(Spot_339BD4 *kept, const PlacedSpot_33AF98 &spot, f32 distance) {
    kept->place = spot.place;
    kept->position = spot.position;
    kept->distance = distance;
}
static inline void considerSpot_33AF98(Scene_339BD4 *self, PlacedSpot_33AF98 spot) {
    Vec4_339BD4 difference;
    Vec_Subtract(&difference, &self->spots[0].position, &spot.position);
    f32 distance = Vec_GetLength(&difference);
    if (self->spots[1].distance > distance) {
        keepSpot_33AF98(&self->spots[1], spot, distance);
    } else if (self->spots[2].distance > distance) {
        keepSpot_33AF98(&self->spots[2], spot, distance);
    }
}
/* Finds the two places nearest to the player who comes in; the extra models stand there. */
#pragma fp_contract off
void InjuryScene_FindNearestMen(Scene_339BD4 *self) {
    self->spots[1].place = 19;
    self->spots[1].distance = 100000.0f;
    self->spots[2].distance = 100000.0f;
    self->spots[2].place = 19;
    for (s32 i = 0; i < 9; i++) {
        if (self->spots[0].place != i && !(MATCH_339BD4->fielding->order[i].flags & 2)) {
            Vec4_339BD4 home = *FieldScene_GetSpot(i);
            considerSpot_33AF98(self, PlacedSpot_33AF98(i, Point_33AB18(FIELD_SCALE_33A208 * PLAY_339BD4->fielders[i].x, 0.0f, FIELD_SCALE_33A208 * PLAY_339BD4->fielders[i].z, 1.0f)));
        }
    }
    for (s32 i = 0; i < 6; i++) {
        Vec4_339BD4 home = *FieldScene_GetSpot(i + 9);
        considerSpot_33AF98(self, PlacedSpot_33AF98(i + 9, Point_33AB18(home.x, 0.0f, home.y, 1.0f)));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Plane_MakeFromPoints(Vec4_339BD4 *, const Point_33AB18 &, const Point_33AB18 &, const Point_33AB18 &);
extern "C" f32 Plane_GetDistance(Vec4_339BD4 *, Vec4_339BD4 *);
extern "C" f64 atan2(f64, f64);
extern "C" f32 Angle_Wrap(f32);
static inline void clearVec_33B39C(Vec4_339BD4 *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
}
static inline void turnNode_33B39C(void *node, const Point_33AB18 &angle) {
    Model_SetRotation(node, (void *)&angle);
}
static inline f32 arcTangent_33B39C(f32 y, f32 x) {
    return (f32)atan2(y, x);
}
/* Keeps the place of the player between the foul lines and turns the models towards home. */
#pragma fp_contract off
void InjuryScene_PlaceGroup(Scene_339BD4 *self, Vec4_339BD4 *target) {
    Vec4_339BD4 home = *FieldScene_GetSpot(0);
    f32 turn = 0.0f;
    Vec4_339BD4 base;
    setVec_33A010(&base, home.x, 0.0f, home.y, 1.0f);
    Vec4_339BD4 difference;
    Vec_Subtract(&difference, target, &base);
    Vec4_339BD4 rightLine;
    clearVec_33B39C(&rightLine);
    Vec4_339BD4 leftLine;
    clearVec_33B39C(&leftLine);
    s32 fair = 0;
    Plane_MakeFromPoints(&rightLine, Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(199.13625f, 0.0f, -199.13625f, 1.0f));
    Plane_MakeFromPoints(&leftLine, Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(-199.13625f, 0.0f, -199.13625f, 1.0f));
    if (*(s32 *)((u8 *)gStadium + 0x44) == 20) {
        Plane_MakeFromPoints(&rightLine, Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(189.13625f, 0.0f, -199.13625f, 1.0f));
        Plane_MakeFromPoints(&leftLine, Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(-189.13625f, 0.0f, -199.13625f, 1.0f));
    }
    if (Plane_GetDistance(target, &rightLine) < 0.0f && Plane_GetDistance(target, &leftLine) < 0.0f) {
        fair = 1;
    }
    if (!fair && target->z < -400.0f) {
        f32 margin = 0.0f;
        if (*(s32 *)((u8 *)gStadium + 0x44) == 20) {
            margin = 25.0f;
        }
        if (target->x < 0.0f) {
            target->x = margin + -(f32)__fabs(target->z);
        } else {
            target->x = (f32)__fabs(target->z) - margin;
        }
    }
    if (Vec_GetLength(&difference) > 50.0f) {
        turn = arcTangent_33B39C(difference.x, difference.z);
        turn += 2.3561945f;
        turn = Angle_Wrap(turn);
    }
    for (s32 i = 0; i < 3; i++) {
        SceneMan_SetPosition(self->models[i], target, 1);
        turnNode_33B39C(NODE_339BD4(self->models[i]), Point_33AB18(0.0f, turn, 0.0f, 1.0f));
    }
    self->target.x = target->x;
    self->target.y = target->y;
    self->target.z = target->z;
    self->target.w = target->w;
    self->turn = -turn;
}
#pragma fp_contract reset
#pragma cplusplus reset








void InjuryScene_StartLeaving(u8 *arg0) {
    extern void Fade_CoverWith(s32, s32, s32, s32);
    Fade_CoverWith(10, 0, 0, 0);
    *(s32 *)(arg0 + 0x38) = 6;
}
extern void RecordedCamera_Apply(void *, void *);
extern s32 RecordedCamera_Advance(void *);
extern void Camera_SaveProjection(void *);
extern void SceneMan_WalkTo(void *, Vec4_339BD4 *, s32, s32);
#pragma cplusplus on
/* One frame of the scene: states 1 and 2 are the entrance, 4 is the player who leaves. */
#pragma fp_contract off
extern "C" void InjuryScene_Update(Scene_339BD4 *self) {
    void *stadium;
    if (self->state == 1 || self->state == 2) {
        if (self->state == 1) {
            RecordedCamera_Advance(self->cameraMove);
            RecordedCamera_Apply(self->cameraMove, Scene_GetCamera(self->cameras, 0));
        }
        if (self->frame >= self->frames) {
            self->state = 3;
        }
        Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
        for (s32 i = 0; i < 3; i++) {
            if (self->models[i] != 0) {
                SceneMan_Update(self->models[i]);
            }
        }
        self->frame++;
    } else if (self->state == 4) {
        if (self->frame == 100) {
            ((Window_33A208 *)self->unk50)->SetVisible(1);
            if (self->leaving) {
                Vec4_339BD4 start;
                Vec4_339BD4 position;
                Vec4_339BD4 place = *FieldScene_GetSpot(self->spots[0].place);
                setVec_33A010(&position, place.x, 0.0f, place.y, 1.0f);
                Vec2_33AB18 spot;
                if (self->spots[0].place <= 8) {
                    f32 *from = Ballpark_GetFieldingDugout(gStadium);
                    spot.x = from[0];
                    spot.y = from[1];
                } else {
                    f32 *from = Ballpark_GetBattingDugout(gStadium);
                    spot.x = from[0];
                    spot.y = from[1];
                }
                setVec_33A010(&start, FIELD_SCALE_33A208 * spot.x, 0.0f, FIELD_SCALE_33A208 * spot.y, 1.0f);
                SceneMan_SetPosition(self->models[0], &start, 1);
                SceneMan_WalkTo(self->models[0], &position, 1, 1);
                SceneMan_SetVisible(self->models[0], 1);
                SceneMan_Update(self->models[0]);
            }
        }
        if (self->frame >= 360) {
            self->state = 5;
        }
        if (self->frame >= 100) {
            Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
            SceneMan_Update(self->models[0]);
        }
        self->frame++;
    }
    stadium = gStadium;
    if (stadium != 0) {
        CameraDirector_UseCamera(stadium, Scene_GetCamera(self->cameras, 0));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


u8 *InjuryScene_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy(arg0 + 0x1B94, -1);
        RecordedCamera_Destroy(arg0 + 0x1A10, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1) {
    *arg0 = *arg1;
}

extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_26B6C[3] = { 135.0f, 0.6f, 0.0f };
void *lbl_1_data_126384[15] = {
    0, 0, (void *)InjuryScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState, (void *)InjuryScene_Release,
    (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)InjuryScene_Build, (void *)InjuryScene_RequestFiles,
    (void *)FieldScene_WaitFiles, (void *)InjuryScene_Update, (void *)FieldScene_UpdateLeave
};
