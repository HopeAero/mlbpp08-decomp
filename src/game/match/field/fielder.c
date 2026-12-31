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
const f32 gThrowRatioLimits[6] = {1.8f, 1.9f, 2.0f, 2.5f, 2.6f, 2.75f};
const f32 gArmRatioFactors[16] = {
    0.7f, 0.72f, 0.74f, 0.76f, 0.78f, 0.8f, 0.82f, 0.84f,
    0.86f, 0.88f, 0.9f, 0.92f, 0.94f, 0.96f, 0.98f, 1.0f,
};
const u8 gLegsLostByGlove[16] = {7, 7, 6, 6, 5, 5, 4, 4, 3, 3, 2, 2, 1, 1, 0, 0};
const u8 gFielderStartFacing[16] = { 0, 4, 7, 0, 1, 0, 1, 0, 7 };
const u8 lbl_1_rodata_270F0[16] = { 16, 14, 14, 14, 13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8, 8 };
const f32 gFielderJumpSpeeds[16] = {
    0.096f, 0.099f, 0.102f, 0.105f, 0.108f, 0.112f, 0.115f, 0.117f,
    0.12f, 0.122f, 0.125f, 0.127f, 0.13f, 0.132f, 0.135f, 0.138f,
};
extern u8 gHeadShakeDirs[];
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
extern void Fielder_Move(s32);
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

/* Plays the sound of the ball in the glove, sharper when the ball comes hard, and shakes the controller. */
void Fielder_PlayCatchSound(void) {
    Input_StartRumble(0xC8, 1, 1, Defense_GetPadPort());
    if (M2C_FIELD(gField, f32 *, 0x2FAC) > 0.3f) {
        Sound_Post(0x2015);
    } else {
        Sound_Post(0x2014);
    }
}
#pragma dont_inline reset

extern u8 fn_1_18A72C(void);
extern f32 Math_GetAbsolute(f32);
extern const f32 lbl_1_rodata_26ECC;
/* Tells which controller plays the team in the field. */
u8 Defense_GetPadPort(void) {
    return fn_1_18A72C();
}

/* Moves the nine fielders one frame: their distance to the ball, where they can reach it, and what each one does. */
void Defense_UpdateFielders(void) {
    extern void Defense_UpdateControlledFielder(void);
    extern void Defense_UpdateHelperCursor(void);
    extern f32 Play_GetFielderFrame(void);
    extern s32 Fielder_GetLegsMotion(s32);
    extern void Fielder_MarkRunMotions(s32);
    extern u16 Fielder_FindReachPoint(s32);
    extern void Fielder_UpdateReachSide(s32);
    extern u8 Fielder_IsCloseAtFirst(s32);
    void Fielder_UpdateState(s32);
    extern void Defense_FindNearestToBall(void);
    u8 i;

    Defense_UpdateControlledFielder();
    Defense_UpdateHelperCursor();
    if (M2C_FIELD(gField, u16 *, 0x274) != 0) {
        M2C_FIELD(gField, u16 *, 0x274) -= 1;
    }
    for (i = 0; i < 9; i++) {
        *(s32 *)&gFielderProbe[6] = 0;
        M2C_FIELD(gField, u8 *, 0x31FC) = i;
        gCurrentFielder = (u8 *)gField + i * 0x150 + 0x2B0;
        if (M2C_FIELD(gCurrentFielder, u8 *, 0x134) != 0) {
            M2C_FIELD(gCurrentFielder, u8 *, 0x134) -= 1;
        }
        M2C_FIELD(gCurrentFielder, f32 *, 0x7C) = M2C_FIELD(gCurrentFielder, f32 *, 0x78);
        M2C_FIELD(gCurrentFielder, f32 *, 0x78) =
            Math_GetDistance(M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2C8),
                        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2CC),
                        M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
        M2C_FIELD(gCurrentFielder, f32 *, 0x74) =
            Math_GetDistance(M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2C8),
                        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2CC),
                        M2C_FIELD(gMatch, f32 *, 0x36C), M2C_FIELD(gMatch, f32 *, 0x370));
        M2C_FIELD(gCurrentFielder, f32 *, 0x8C) = Play_GetFielderFrame();
        M2C_FIELD(gCurrentFielder, s32 *, 0x90) = Fielder_GetMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, s32 *, 0x94) = Fielder_GetLegsMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_MarkRunMotions(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, u16 *, 0xF8) = Fielder_FindReachPoint(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_UpdateReachSide(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, u8 *, 0x110) = Fielder_IsCloseAtFirst(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_UpdateState(M2C_FIELD(gField, u8 *, 0x31FC));
        if (M2C_FIELD(gCurrentFielder, u16 *, 0x13A) != 0) {
            M2C_FIELD(gCurrentFielder, u16 *, 0x13A) -= 1;
        }
        M2C_FIELD(gCurrentFielder, u8 *, 0x34) = Math_GetEighth(M2C_FIELD(gCurrentFielder, u16 *, 0x32));
    }
    Defense_FindNearestToBall();
    *(s32 *)&gFielderProbe[6] = 0;
}

#pragma dont_inline on
/* Tells whether the fielder is being moved with the stick and not with the cross pad. */
u8 Fielder_IsStickAnalog(void *arg0) {
    u8 ret = 0;
    if ((*(u32 *)((u8 *)gField + 0x294) & 0x80000000) != 0) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

/* Turns the direction buttons into a stick that tilts little by little. */
void Fielder_RampPadStick(void *arg0) {
    u8 *pad = (u8 *)arg0;

    if ((M2C_FIELD(pad, u32 *, 0x14C) & 0x180) == 0 && M2C_FIELD(pad, s16 *, 0x146) != 0) {
        if (M2C_FIELD(pad, s16 *, 0x146) > 0) {
            M2C_FIELD(pad, s16 *, 0x146) -= 0x10;
        } else {
            M2C_FIELD(pad, s16 *, 0x146) += 0x10;
        }
    }
    if ((M2C_FIELD(pad, u32 *, 0x14C) & 0x600) == 0 && M2C_FIELD(pad, s16 *, 0x144) != 0) {
        if (M2C_FIELD(pad, s16 *, 0x144) > 0) {
            M2C_FIELD(pad, s16 *, 0x144) -= 0x10;
        } else {
            M2C_FIELD(pad, s16 *, 0x144) += 0x10;
        }
    }
    if (M2C_FIELD(pad, u32 *, 0x14C) & 0x80) {
        M2C_FIELD(pad, s16 *, 0x146) += 0x10;
        if (M2C_FIELD(pad, s16 *, 0x146) > 0x7F) {
            M2C_FIELD(pad, s16 *, 0x146) = 0x7F;
        }
    }
    if (M2C_FIELD(pad, u32 *, 0x14C) & 0x100) {
        M2C_FIELD(pad, s16 *, 0x146) -= 0x10;
        if (M2C_FIELD(pad, s16 *, 0x146) < -0x7F) {
            M2C_FIELD(pad, s16 *, 0x146) = -0x7F;
        }
    }
    if (M2C_FIELD(pad, u32 *, 0x14C) & 0x400) {
        M2C_FIELD(pad, s16 *, 0x144) += 0x10;
        if (M2C_FIELD(pad, s16 *, 0x144) > 0x7F) {
            M2C_FIELD(pad, s16 *, 0x144) = 0x7F;
        }
    }
    if (M2C_FIELD(pad, u32 *, 0x14C) & 0x200) {
        M2C_FIELD(pad, s16 *, 0x144) -= 0x10;
        if (M2C_FIELD(pad, s16 *, 0x144) < -0x7F) {
            M2C_FIELD(pad, s16 *, 0x144) = -0x7F;
        }
    }
    M2C_FIELD(pad, s16 *, 0x148) = M2C_FIELD(pad, s16 *, 0x144);
    M2C_FIELD(pad, s16 *, 0x14A) = M2C_FIELD(pad, s16 *, 0x146);
}

extern f32 Math_SinFloat(f32);
extern f32 Math_CosFloat(f32);

/* Chooses how well the machine fields by the score: better when its team is far behind, worse when it is far
   ahead. */
s32 CpuField_PickLevelByScore(void) {
    u8 *p = gMatch;
    u8 b = *(u8 *)(*(u8 **)(p + 0x20000 - 0x610C) + 0x803);
    u8 a = *(u8 *)(*(u8 **)(p + 0x20000 - 0x6110) + 0x803);
    s32 d = a - b;
    if (d > 3) {
        return 4;
    }
    if (d < -3) {
        return 2;
    }
    if (*p > 2 && a < 3 && b < 3) {
        return 2;
    }
    if (a > 8 && b > 8) {
        return 4;
    }
    return 3;
}

#pragma push
#pragma opt_lifetimes off
#pragma fp_contract off
#define SELF_352254 ((Fielder_352254 *)arg0)
/* The buttons of the chosen fielder: the help of the game moves him when the player lets it. */
/* A fielder, the play and the match, as this file sees them. */
typedef struct Runner_352254 {
    /* 00 */ u8 state, step;
    u8 pad2[0x2E - 2];
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 forceDir;
    u8 startBase;
    /* 32 */ s16 flags;
    u8 pad34[0x3C - 0x34];
    /* 3C */ f32 distFromBase, ratioBack, ratioNext;
    u8 pad48[0xAC - 0x48];
} Runner_352254;
typedef struct Player_352254 {
    u8 pad0[0x74];
    /* 74 */ u8 unk74;
    u8 pad75;
    /* 76 */ u8 unk76;
    u8 pad77[5];
    /* 7C */ u8 unk7C[4];
} Player_352254;
typedef struct Fielder_352254 {
    s32 pad0;
    /* 04 */ Player_352254 *player;
    s32 pad8;
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF;
    /* 10 */ f32 oldX, oldZ;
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
    u8 pad40[2];
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    /* 48 */ u16 timer;
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[2];
    /* 56 */ u16 clumsy;
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    /* 88 */ u8 unk88, pose;
    u8 pad8A[2];
    /* 8C */ f32 motionFrame;
    u8 pad90[0x9C - 0x90];
    /* 9C */ u16 throwWait, throwWaitTotal;
    u8 padA0[4];
    /* A4 */ u16 wait;
    u8 padA6[0xB0 - 0xA6];
    /* B0 */ f32 diveVx, diveVz;
    u8 padB8[0xD2 - 0xB8];
    /* D2 */ u16 turnFrames;
    /* D4 */ u8 catching;
    /* D5 */ u8 lastDir;
    /* D8 */ u32 unkD8;
    u8 padDC[2];
    /* DE */ u8 gloveSide;
    /* DF */ u8 throwSide;
    u8 padE0[8];
    /* E8 */ u8 crashed;
    u8 padE9[5];
    /* EE */ u16 unkEE;
    /* F0 */ u16 unkF0;
    /* F2 */ u8 unkF2;
    u8 padF3[5];
    /* F8 */ u16 reachPoint;
    u8 padFA[2];
    /* FC */ f32 catchX, catchZ, catchY;
    u8 pad108[2];
    /* 10A */ u16 catchTime;
    /* 10C */ u16 totalRunTime;
    u8 pad10E[0x114 - 0x10E];
    /* 114 */ u16 runGoal, runGoalDir;
    /* 118 */ u8 leap;
    u8 pad119[0x13C - 0x119];
    /* 13C */ f32 wallHeight, unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    /* 14C */ u32 buttons;
} Fielder_352254;
typedef struct Play_352254 {
    /* 0000 */ u8 state, unk1;
    /* 0002 */ u16 time;
    u8 pad4[4];
    /* 0008 */ u8 unk8;
    /* 0009 */ s8 unk9;
    u8 padA[3];
    /* 000D */ u8 unkD;
    u8 padE[0x24 - 0xE];
    /* 0024 */ s8 unk24;
    u8 pad25[2];
    /* 0027 */ u8 throwKind;
    u8 pad28[0x39 - 0x28];
    /* 0039 */ u8 unk39, unk3A, unk3B, unk3C;
    Runner_352254 *lead;
    /* 0044 */ s8 unk44;
    u8 pad45[3];
    /* 0048 */ u8 unk48;
    u8 pad49[0x5A - 0x49];
    /* 005A */ u8 unk5A;
    u8 pad5B[0x74 - 0x5B];
    /* 0074 */ f32 aimX, aimZ;
    u8 pad7C[4];
    /* 0080 */ f32 unk80, unk84;
    u8 pad88[0xAE - 0x88];
    /* 00AE */ s16 unkAE;
    u8 padB0[4];
    /* 00B4 */ f32 throwDistance;
    u8 padB8[0xEC - 0xB8];
    /* 00EC */ u16 unkEC;
    u8 padEE[0x118 - 0xEE];
    /* 0118 */ Runner_352254 *on[9];
    u8 pad13C[0x150 - 0x13C];
    /* 0150 */ u8 unk150, unk151, unk152, unk153;
    u8 pad154[4];
    /* 0158 */ u8 unk158;
    /* 015C */ f32 unk15C;
    u8 pad160[0x1B3 - 0x160];
    /* 01B3 */ s8 unk1B3;
    u8 pad1B4[0x1C3 - 0x1B4];
    /* 01C3 */ u8 unk1C3, unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    s32 pad1C8;
    /* 01CC */ s32 unk1CC;
    /* 01D0 */ u8 unk1D0;
    u8 pad1D1[0x274 - 0x1D1];
    /* 0274 */ u16 unk274, unk276;
    /* 0278 */ u8 unk278;
    u8 pad279[3];
    /* 027C */ f32 fromX, fromZ; /* where the ball comes from */
    u8 pad284[0x290 - 0x284];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2AC - 0x298];
    /* 02AC */ f32 moved;
    /* 02B0 */ Fielder_352254 fielder[24];
    /* 2230 */ Runner_352254 runner[4];
    u8 pad24E0[0x2FAC - 0x24E0];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x2FDC - 0x2FB0];
    /* 2FDC */ s16 unk2FDC;
    u8 pad2FDE[0x305C - 0x2FDE];
    /* 305C */ f32 pathX[32]; /* where the ball will be */
    /* 30DC */ f32 pathZ[32];
    /* 315C */ f32 pathY[32];
    /* 31DC */ u8 pathTime[32];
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
    /* 3206 */ u8 unk3206;
    /* 3207 */ s8 throwTo;
    /* 3208 */ u8 holder;
    /* 3209 */ u8 unk3209, unk320A, unk320B;
    s32 pad320C;
    /* 3210 */ f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
} Play_352254;
typedef struct Match_352254 {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x26 - 0x1D];
    /* 026 */ u8 unk26;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0x55 - 0x3C];
    /* 055 */ u8 unk55;
    u8 pad56[3];
    /* 059 */ u8 unk59, unk5A;
    u8 pad5B[0x36C - 0x5B];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E, unk3A0;
    u8 pad3A2[0x6C5 - 0x3A2];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
    u8 pad6CF[2];
    /* 6D1 */ u8 level;
    u8 pad6D2[0x19F50 - 0x6D2];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_352254;
/* A moving point that is tested against the walls of the stadium. */
typedef struct Mover_352254 {
    /* 00 */ f32 x, y, z;
    /* 0C */ f32 vx, vy, vz;
    /* 18 */ s32 hit;
} Mover_352254;
#define PLAY_352254 ((Play_352254 *)gField)
#define PLAY_VIEW_352254 ((const Play_352254 *)gField) /* only to look */
#define PLAY_VIEW_352254 ((const Play_352254 *)gField) /* only to look */
#define MATCH_VIEW_352254 ((const Match_352254 *)gMatch)
#define MAN_352254 ((Fielder_352254 *)gCurrentFielder)
#define MATCH_352254 ((Match_352254 *)gMatch)
#define MOVER_352254 ((Mover_352254 *)gFielderProbe)
/* Places on the field: x and z of each fielder for every way of standing. */
f32 gInfieldPlacesRight[18][2][2] = {
    { { 11.0f, -38.5f }, { -11.0f, -38.5f } },
    { { 19.4f, -26.3f }, { -19.4f, -26.3f } },
    { { 8.3f, -32.9f }, { -8.3f, -32.9f } },
    { { 14.6f, -21.7f }, { -14.6f, -21.7f } },
    { { 15.8f, -41.8f }, { -15.8f, -41.8f } },
    { { 24.0f, -29.6f }, { -24.0f, -29.6f } },
    { { 8.0f, -38.5f }, { -8.0f, -38.5f } },
    { { 18.5f, -23.0f }, { -19.4f, -26.3f } },
    { { 14.0f, -30.0f }, { -14.0f, -30.0f } },
    { { 7.5f, -12.0f }, { -7.5f, -12.0f } },
    { { 2.0f, -42.0f }, { -2.0f, -42.0f } },
    { { 18.7f, -18.9f }, { -18.5f, -23.0f } },
    { { 5.0f, -38.5f }, { -5.0f, -38.5f } },
    { { 18.5f, -23.0f }, { -19.4f, -26.3f } },
    { { 17.0f, -38.5f }, { -5.0f, -38.5f } },
    { { 25.4f, -26.3f }, { -13.4f, -26.3f } },
    { { 5.0f, -38.5f }, { -17.0f, -38.5f } },
    { { 13.4f, -26.3f }, { -25.4f, -26.3f } },
};
f32 gInfieldPlacesLeft[18][2][2] = {
    { { 11.0f, -38.5f }, { -11.0f, -38.5f } },
    { { 19.4f, -26.3f }, { -19.4f, -26.3f } },
    { { 8.3f, -32.9f }, { -8.3f, -32.9f } },
    { { 14.6f, -21.7f }, { -14.6f, -21.7f } },
    { { 15.8f, -41.8f }, { -15.8f, -41.8f } },
    { { 24.0f, -29.6f }, { -24.0f, -29.6f } },
    { { 8.0f, -38.5f }, { -8.0f, -38.5f } },
    { { 18.5f, -23.0f }, { -19.4f, -26.3f } },
    { { 14.0f, -30.0f }, { -14.0f, -30.0f } },
    { { 7.5f, -12.0f }, { -7.5f, -12.0f } },
    { { 2.0f, -42.0f }, { -2.0f, -42.0f } },
    { { 18.7f, -18.9f }, { -18.5f, -23.0f } },
    { { 5.0f, -38.5f }, { -5.0f, -38.5f } },
    { { 18.5f, -23.0f }, { -19.4f, -26.3f } },
    { { 17.0f, -38.5f }, { -5.0f, -38.5f } },
    { { 25.4f, -26.3f }, { -13.4f, -26.3f } },
    { { 5.0f, -38.5f }, { -17.0f, -38.5f } },
    { { 13.4f, -26.3f }, { -25.4f, -26.3f } },
};
f32 gOutfieldPlacesRight[5][3][2] = {
    { { -42.0f, -73.0f }, { 0.0f, -89.0f }, { 42.0f, -73.0f } },
    { { -36.5f, -65.0f }, { 0.0f, -80.0f }, { 36.5f, -65.0f } },
    { { -45.5f, -79.0f }, { 0.0f, -98.0f }, { 45.5f, -79.0f } },
    { { -26.1f, -79.0f }, { 19.4f, -98.0f }, { 64.9f, -79.0f } },
    { { -64.9f, -79.0f }, { -19.4f, -98.0f }, { 26.1f, -79.0f } },
};
f32 gOutfieldPlacesLeft[5][3][2] = {
    { { -42.0f, -73.0f }, { 0.0f, -89.0f }, { 42.0f, -73.0f } },
    { { -36.5f, -65.0f }, { 0.0f, -80.0f }, { 36.5f, -65.0f } },
    { { -45.5f, -79.0f }, { 0.0f, -98.0f }, { 45.5f, -79.0f } },
    { { -26.1f, -79.0f }, { 19.4f, -98.0f }, { 64.9f, -79.0f } },
    { { -64.9f, -79.0f }, { -19.4f, -98.0f }, { 26.1f, -79.0f } },
};
f32 lbl_1_data_126950[9][2] = {
    { 0.0f, -18.4f },
    { 0.0f, 2.0f },
    { 19.4f, -26.3f },
    { 11.0f, -38.5f },
    { -19.4f, -26.3f },
    { -11.0f, -38.5f },
    { -42.0f, -73.0f },
    { 0.0f, -89.0f },
    { 42.0f, -73.0f },
};
f32 gFielderReturnPositions[9][2] = {
    { 0.0f, -19.4f },
    { 0.0f, 2.0f },
    { 19.4f, -26.3f },
    { 11.0f, -38.5f },
    { -19.4f, -26.3f },
    { -11.0f, -38.5f },
    { -42.0f, -73.0f },
    { 0.0f, -89.0f },
    { 42.0f, -73.0f },
};
f32 lbl_1_data_1269E0[9][2] = {
    { 0.0f, -18.4f },
    { 0.0f, 2.0f },
    { 13.5f, -19.2f },
    { 14.5f, -34.0f },
    { -13.5f, -19.2f },
    { -14.5f, -34.0f },
    { -42.0f, -73.0f },
    { 0.0f, -89.0f },
    { 42.0f, -73.0f },
};
f32 lbl_1_data_126A28[9][2] = {
    { 0.0f, -18.4f },
    { 0.0f, 2.0f },
    { 19.4f, -19.4f },
    { 1.2222222f, -38.5f },
    { -19.4f, -20.9f },
    { -3.6666667f, -38.5f },
    { -42.0f, -73.0f },
    { 0.0f, -89.0f },
    { 42.0f, -73.0f },
};
f32 lbl_1_data_126A70[9][2] = {
    { 0.0f, -18.4f },
    { 0.0f, 2.0f },
    { 19.4f, -22.3f },
    { 2.75f, -38.5f },
    { -18.1f, -22.3f },
    { -2.75f, -38.5f },
    { -42.0f, -73.0f },
    { 0.0f, -89.0f },
    { 42.0f, -73.0f },
};
u8 lbl_1_data_126AB8[24] = { 4, 4, 4, 4, 4, 4, 3, 3, 3, 2, 2, 2, 1, 1, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0 };
u8 gHeadShakeDirs[32] = { 6, 6, 6, 6, 6, 6, 6, 6, 2, 2, 2, 2, 2, 2, 2, 2, 6, 6, 6, 6, 6, 6, 6, 6, 2, 2, 2, 2, 2, 2, 2, 2 };
extern void Fielder_UpdateReadyState(void);
extern void Fielder_UpdateChase(void);
extern void Fielder_UpdateAfterCatch(void);
extern void Fielder_UpdateAfterTag(void);
extern void Fielder_UpdateMisplay(void);
extern void Fielder_UpdateHoldBall(void);
extern void Fielder_UpdateRunWithBall(void);
extern void Fielder_PrepareThrow(void);
extern void Fielder_UpdateThrow(void);
extern void Fielder_UpdateGoToBase(void);
extern void Fielder_UpdateKnockedDown(void);
extern void Fielder_UpdateIdleState(void);
extern void Fielder_UpdateThrowDelay(void);
extern void Fielder_DeflectBall(void);
extern void Fielder_DeflectBallUp(void);
extern void Fielder_DeflectBallDown(void);
extern void Fielder_DeflectOrMiss(void);
extern void fn_1_353540(void);
extern void Fielder_DeflectLowBall(void);
extern void Fielder_DeflectHighBall(void);
extern void Fielder_DeflectWithGoodGlove(void);
extern void Fielder_MissHardHit(void);
extern void Fielder_GetHitByBall(void);
void (*gFielderStateFuncs[14])(void) = {
    Fielder_UpdateReadyState,
    Fielder_UpdateChase,
    Fielder_UpdateAfterCatch,
    Fielder_UpdateAfterTag,
    Fielder_UpdateMisplay,
    Fielder_UpdateHoldBall,
    Fielder_UpdateRunWithBall,
    Fielder_PrepareThrow,
    Fielder_UpdateThrow,
    Fielder_UpdateGoToBase,
    Fielder_UpdateKnockedDown,
    Fielder_UpdateIdleState,
    Fielder_UpdateThrowDelay,
    0,
};
void (*gHardHitResultFuncs[10])(void) = {
    Fielder_DeflectBall,
    Fielder_DeflectBallUp,
    Fielder_DeflectBallDown,
    Fielder_DeflectOrMiss,
    fn_1_353540,
    Fielder_DeflectLowBall,
    Fielder_DeflectHighBall,
    Fielder_DeflectWithGoodGlove,
    Fielder_MissHardHit,
    Fielder_GetHitByBall,
};
extern void CpuField_Update(void);
extern f32 Math_Atan2(f32, f32);
extern u8 *gGameState;
extern s32 CpuField_PickLevelByScore(void);
void Fielder_CopyControls(void *__restrict, void *__restrict);
#pragma fp_contract off
#define SELF_352254 ((Fielder_352254 *)arg0)
/* The buttons of the chosen fielder: the help of the game moves him when the player lets it. */
void Fielder_ReadControls(u8 *arg0, s32 arg1) {
    u32 limit = 20;
    u8 level;
    f32 side;
    f32 front;
    f32 x;
    f32 y;
    f32 *angle;
    Play_352254 *play;
    Play_352254 *atStart;

    if (MATCH_352254->unk3A0 > 60) {
        limit = 0.3f * MATCH_352254->unk3A0;
        if (limit > 60) {
            limit = 60;
        }
        if (Math_GetDistance(PLAY_352254->stickX, PLAY_352254->stickY, 0.0f, 0.0f) > 40.0f) {
            limit = 0;
        }
    }
    if (MATCH_352254->unk6C5 != 0 || MATCH_352254->unk6CE == 1 || (MATCH_352254->unk6CE == 2 && PLAY_352254->thrown == 0)) {
        if ((gGameState + (MATCH_352254->unk2 ^ MATCH_352254->unk3))[0x2B8] == 0) {
            MATCH_352254->level = CpuField_PickLevelByScore();
        }
        CpuField_Update();
        PLAY_352254->buttons |= SELF_352254->buttons;
        return;
    }
    atStart = PLAY_352254;
    if (atStart->thrown == 0 && SELF_352254->number > 6 && atStart->time < limit && MATCH_352254->unk6C5 == 0
        && MATCH_352254->unk6CE == 0 && MATCH_352254->play == 0 && !(atStart->unk278 & 1)) {
        level = MATCH_352254->level;
        MATCH_352254->level = 4;
        CpuField_Update();
        PLAY_352254->buttons |= SELF_352254->buttons;
        MATCH_352254->level = level;
        return;
    }
    if ((gGameState + (MATCH_352254->unk2 ^ MATCH_352254->unk3 ^ 1))[0x2B8] == 0) {
        level = MATCH_352254->level;
        MATCH_352254->level = CpuField_PickLevelByScore();
        CpuField_Update();
        if (PLAY_352254->buttons != 0) {
            SELF_352254->buttons &= ~0x7E;
        }
        SELF_352254->buttons |= PLAY_352254->buttons;
        MATCH_352254->level = level;
        return;
    }
    Fielder_CopyControls(arg0 + 0x148, &atStart->stickX) /* stick and buttons together */;
    if (!Fielder_IsStickAnalog(arg0)) {
        Fielder_RampPadStick(arg0);
    }
    play = PLAY_352254;
    if (play->unk158 != 0) {
        play->unk15C = -Math_Atan2(play->unk80 - play->aimX, -(play->unk84 - play->aimZ));
    }
    if (Math_GetDistance(SELF_352254->stickX, SELF_352254->stickY, 0.0f, 0.0f) < 40.0f) {
        PLAY_352254->unk158 = 1;
    } else {
        PLAY_352254->unk158 = 0;
    }
    x = SELF_352254->stickX;
    y = SELF_352254->stickY;
    angle = &PLAY_352254->unk15C;
    side = y * Math_SinFloat(*angle);
    front = x * Math_CosFloat(*angle);
    SELF_352254->stickX = front - side;
    angle = &PLAY_352254->unk15C;
    side = x * Math_SinFloat(*angle);
    front = y * Math_CosFloat(*angle);
    SELF_352254->stickY = front + side;
}
#pragma fp_contract reset
#pragma fp_contract reset
#pragma pop
/* Copies the stick and the buttons to the fielder. */
void Fielder_CopyControls(void *__restrict arg0, void *__restrict arg1) {
    M2C_FIELD(arg0, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 2) = M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
}
extern void Fielder_ReadControls(u8 *, s32);
extern void CpuField_MoveStick(s32);
/* Gives a fielder his orders for this frame: from the player if he is the chosen one, from the machine if not. */
void Fielder_UpdateControls(s32 arg0) {
    typedef struct { u8 b[0x150]; } Slot;
    typedef struct { u8 pad0[0x2B0]; Slot slots[1]; } Obj;
    u8 *g = (u8 *)gField;
    u8 *obj = ((Obj *)g)->slots[arg0].b;

    if (g[0x3204] == arg0 + 1 && g[0x3200] == 0 && (g[0] != 5 || g[1] == 0)) {
        Fielder_ReadControls(obj, arg0);
    } else if (*(u16 *)(g + 2) > 10 || (g[0x278] & 1)) {
        CpuField_MoveStick(arg0);
        *(s16 *)(obj + 0x144) = *(s16 *)(obj + 0x148);
        *(s16 *)(obj + 0x146) = *(s16 *)(obj + 0x14A);
    } else {
        *(s32 *)(obj + 0x14C) = 0;
        *(s16 *)(obj + 0x148) = 0;
        *(s16 *)(obj + 0x14A) = 0;
    }
    *(s16 *)(obj + 0x80) = Math_GetDistance(*(s16 *)(obj + 0x148), *(s16 *)(obj + 0x14A), 0.0f, 0.0f);
}

extern void Fielder_UpdatePlan(s32);
extern void Fielder_UpdateHead(void);
void Math_CountUp(u16 *);
/* Runs what one fielder is doing in this frame: his orders and then his current state. */
void Fielder_UpdateState(s32 arg0) {
    extern void (*gFielderStateFuncs[14])(void);
    u8 *p = (u8 *)gField + arg0 * 0x150;
    u8 state;
    u8 step;

    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) != 9) {
        Fielder_UpdatePlan(arg0);
    }
    Fielder_UpdateControls(arg0);
    Fielder_UpdateHead();
    state = p[0x2BC];
    step = p[0x2BD];
    gFielderStateFuncs[state]();
    if (*(u16 *)(p + 0x3CA) != 0) {
        *(u16 *)(p + 0x3CA) -= 1;
    }
    if (state == p[0x2BC] && step == p[0x2BD]) {
        Math_CountUp((u16 *)(p + 0x39E));
    } else {
        *(u16 *)(p + 0x3EA) = 0;
        p[0x3A2] = 0;
        *(u16 *)(p + 0x39E) = 0;
        *(u16 *)(p + 0x3A0) = 0;
        if ((p[0x2BC] == 1 && p[0x2BD] == 0) || p[0x2BC] == 0 || p[0x2BC] == 5) {
            *(u16 *)(p + 0x3BC) = 0;
        }
    }
}

/* Adds one to a counter that stops at its maximum. */
void Math_CountUp(u16 *arg0) {
    if (*arg0 < 0xFFFF) {
        *arg0 += 1;
    }
}

extern const f32 lbl_1_rodata_27144;

#pragma dont_inline on
/* Leaves the fielder without speed over the ground. */
void Fielder_ClearSpeed(void) {
    f32 v = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) = v;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) = v;
}
#pragma dont_inline reset

/* The fielder stops and goes back to standing and watching. */
void Fielder_StandStill(void) {
    s32 Bases_HasRunnerInPlay(void);
    void Fielder_ClearSpeed(void);
    s32 Fielder_IsBackTurnedAtWall(s32);
    void Fielder_ChangeState(s8);
    extern void Fielder_PlayStandMotion(s32);
    extern void Fielder_TurnAround(s32);
    s32 wasSet;

    M2C_FIELD(gCurrentFielder, s16 *, 0x46) = 0;
    if (M2C_FIELD(gField, u8 *, 0x3202) == 0 ||
        M2C_FIELD(gCurrentFielder, u16 *, 0x38) < 0x71 ||
        M2C_FIELD(gCurrentFielder, u16 *, 0x38) > 0xF7) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 6;
    } else if (Bases_HasRunnerInPlay() != 0) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0xF;
    } else {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x1E;
    }
    M2C_FIELD(gCurrentFielder, u8 *, 0x82) = 3;
    Fielder_ClearSpeed();
    wasSet = 0;
    if (Fielder_IsBackTurnedAtWall(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        wasSet = 1;
    }
    Fielder_PlayStandMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    if (wasSet != 0 && Fielder_IsBackTurnedAtWall(M2C_FIELD(gField, u8 *, 0x31FC)) == 0) {
        Fielder_TurnAround(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_ChangeState(0);
}

/* Checks whether the fielder steps on a base or has left it. */
void Fielder_UpdateBaseContact(void) {
    typedef struct { u8 b[0x150]; } Slot;
    typedef struct { u8 pad0[0x2B0]; Slot slots[1]; } Obj;
    extern u8 Fielder_IsOutfielderOnBase(u8, f32, f32);
    extern u8 Fielder_IsStillOnBase(u8, f32, f32);
    extern u8 Fielder_IsBesideBase(u8, f32, f32);
    extern s8 Bases_FindBaseAt(f32, f32);
    void Fielder_StayOnBaseWithBall(u8);
    void Fielder_LeaveBase(void);
    void Fielder_StepOnBase(u8);
    u8 *p;
    u8 *obj;
    s32 isUser = 0;
    s8 base;

    p = (u8 *)gField;
    obj = ((Obj *)p)->slots[p[0x31FC]].b;
    if (p[0x31FC] + 1 == p[0x3208] && p[0x3201] == 1) {
        isUser = 1;
    }
    if (*(s8 *)(obj + 0x43) >= 0) {
        if (obj[0xE] > 6) {
            if (Fielder_IsOutfielderOnBase(*(s8 *)(obj + 0x43), *(f32 *)(obj + 0x18), *(f32 *)(obj + 0x1C))) {
                if (*(s8 *)(obj + 0x43) > 0 && isUser != 0) {
                    Fielder_StayOnBaseWithBall(*(s8 *)(obj + 0x43));
                }
                return;
            }
        } else {
            if (Fielder_IsStillOnBase(*(s8 *)(obj + 0x42), *(f32 *)(obj + 0x18), *(f32 *)(obj + 0x1C))) {
                if (*(s8 *)(obj + 0x43) > 0 && isUser != 0) {
                    Fielder_StayOnBaseWithBall(*(s8 *)(obj + 0x43));
                }
                return;
            }
        }
        if (!Fielder_IsBesideBase(*(s8 *)(obj + 0x42), *(f32 *)(obj + 0x18), *(f32 *)(obj + 0x1C)) ||
            obj[0xC] != 2 || obj[0xD] != 1) {
            Fielder_LeaveBase();
        }
    } else if (p[0x3202] != 0 || obj != *(u8 **)(p + 0x13C)) {
        base = Bases_FindBaseAt(*(f32 *)(obj + 0x18), *(f32 *)(obj + 0x1C));
        if (base >= 0) {
            Fielder_StepOnBase(base);
        }
    }
}

extern s32 Defense_GetBaseFielder(u8 kind);
extern void Fielder_ReleaseBaseDuty(u8 *obj);
extern void Fielder_TouchBaseWithBall(u8 kind);
extern void Defense_PickRundownRunner(void);
/* The fielder takes a base: whoever had it is sent back, and if he has the ball the runners there are judged. */
void Fielder_StepOnBase(u8 arg0) {
    typedef struct { f32 x, y; } Point;
    extern f32 gBasePositions[];
    u8 *p = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150;
    u8 *obj = (u8 *)Defense_GetBaseFielder(arg0);

    if (obj != 0) {
        Fielder_ReleaseBaseDuty(obj);
    }
    p[0x2F1] = 0;
    p[0x2F2] = arg0;
    p[0x2F3] = arg0;
    *(f32 *)(p + 0x2FC) = ((Point *)gBasePositions)[arg0].x;
    *(f32 *)(p + 0x300) = ((Point *)gBasePositions)[arg0].y;
    if (arg0 != 0 && M2C_FIELD(gField, u8 *, 0x3204) == p[0x2BE]) {
        Defense_SetCursorOnBase();
    }
    Defense_SetBaseFielder(arg0);
    if (p[0x2BE] == M2C_FIELD(gField, u8 *, 0x3208)) {
        M2C_FIELD(gField, u8 *, 0x3205) = arg0;
        M2C_FIELD(gField, u8 *, 0x24) = arg0;
        Fielder_TouchBaseWithBall(arg0);
        Defense_PickRundownRunner();
    }
}

/* A fielder whose base was taken by another goes back to his own position. */
void Fielder_ReleaseBaseDuty(u8 *arg0) {
    extern f32 gFielderReturnPositions[][2];
    u8 idx = arg0[0xE];
    u8 state = arg0[0xC];
    M2C_FIELD(arg0, f32 *, 0x4C) = gFielderReturnPositions[idx - 1][0];
    M2C_FIELD(arg0, f32 *, 0x50) = gFielderReturnPositions[idx - 1][1];
    arg0[0x41] = 1;
    M2C_FIELD(arg0, s8 *, 0x42) = -1;
    M2C_FIELD(arg0, s8 *, 0x43) = -1;
    if (state == 7) {
        return;
    }
    if (state == 8) {
        return;
    }
    if (idx == M2C_FIELD(gField, u8 *, 0x3208) && idx != 0) {
        arg0[0xC] = 5;
        arg0[0xD] = 0;
    } else {
        arg0[0xC] = 0;
        arg0[0xD] = 0;
    }
}

/* Sends a fielder back to his own position (not used by the game). */
void Fielder_TargetHomePosition(u8 *arg0) {
    extern f32 gFielderReturnPositions[][2];
    u8 idx = arg0[0xE];
    M2C_FIELD(arg0, f32 *, 0x4C) = gFielderReturnPositions[idx - 1][0];
    M2C_FIELD(arg0, f32 *, 0x50) = gFielderReturnPositions[idx - 1][1];
    arg0[0x41] = 1;
    M2C_FIELD(arg0, s8 *, 0x42) = -1;
    M2C_FIELD(arg0, s8 *, 0x43) = -1;
}

extern void Defense_SendNearestToBase(u8);
extern void Defense_ClearBaseFielder(u8);
typedef struct { f32 x, y; } BasePoint352D00;
extern BasePoint352D00 gFielderBaseSpots[5];
/* The fielder leaves his base and the nearest free teammate goes to cover it. */
void Fielder_LeaveBase(void) {
    u8 *p = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150;

    Defense_ClearBaseFielder(M2C_FIELD(p, s8 *, 0x2F3));
    if (M2C_FIELD(p, s8 *, 0x2F3) != 0) {
        Defense_SendNearestToBase(M2C_FIELD(p, s8 *, 0x2F3));
    }
    p[0x2F1] = 1;
    M2C_FIELD(p, s8 *, 0x2F2) = M2C_FIELD(p, s8 *, 0x2F3);
    if (M2C_FIELD(p, s8 *, 0x2F3) != 0 && M2C_FIELD(gField, u8 *, 0xD) == 0) {
        M2C_FIELD(p, f32 *, 0x2FC) = gFielderBaseSpots[M2C_FIELD(p, s8 *, 0x2F3)].x;
        M2C_FIELD(p, f32 *, 0x300) = gFielderBaseSpots[M2C_FIELD(p, s8 *, 0x2F3)].y;
    }
    M2C_FIELD(p, s8 *, 0x2F3) = -1;
    if (p[0x2BE] == M2C_FIELD(gField, u8 *, 0x3208)) {
        M2C_FIELD(gField, s8 *, 0x3205) = -1;
    }
    Defense_SetCursorFree();
}

/* Sends the nearest free fielder to cover an empty base. */
void Defense_SendNearestToBase(u8 arg0) {
    extern f32 gBasePositions[];
    extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
    u8 *p = (u8 *)gField;
    u8 nearest = 0;
    u8 i;
    f32 best;
    f32 d;

    if (p[0xD] != 0) {
        return;
    }
    if (p[0x3208] != 0 && p[0x3208] <= 9) {
        u8 *q = p + (p[0x3208] - 1) * 0x150;
        f32 *base = &gBasePositions[arg0 * 2];
        if (Math_GetDistance(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), gBasePositions[arg0 * 2], base[1]) < 3.3f) {
            return;
        }
    }
    best = 99999.0f;
    for (i = 0; i < 9; i++) {
        u8 *q = (u8 *)gField + i * 0x150;
        if (*(s8 *)(q + 0x2F3) < 0) {
            d = Math_GetDistanceSquared(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC),
                            ((BasePoint352D00 *)gBasePositions)[arg0].x, ((BasePoint352D00 *)gBasePositions)[arg0].y);
            if (M2C_FIELD(gField, u8 *, 0x3208) == i + 1 && d >= 3.3f) {
                continue;
            }
            if (d < best) {
                best = d;
                nearest = i + 1;
            }
        }
    }
    if (nearest != 0) {
        u8 idx = nearest - 1;
        M2C_FIELD((u8 *)gField + idx * 0x150, u8 *, 0x2F1) = 1;
        M2C_FIELD((u8 *)gField + idx * 0x150, u8 *, 0x2F2) = arg0;
        M2C_FIELD((u8 *)gField + idx * 0x150, s8 *, 0x2F3) = -1;
        M2C_FIELD((u8 *)gField + idx * 0x150, f32 *, 0x2FC) = gFielderBaseSpots[arg0].x;
        M2C_FIELD((u8 *)gField + idx * 0x150, f32 *, 0x300) = gFielderBaseSpots[arg0].y;
    }
}

/* Checks whether the fielder has reached the base he was sent to. */
void Fielder_CheckBaseArrival(void) {
    u8 *p = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150;
    if (*(s8 *)(p + 0x2F3) >= 0 || (*(u8 *)(p + 0x2F1) != 0 && *(s8 *)(p + 0x2F2) < 0)) {
        return;
    }
    if (Fielder_HasArrivedAtBase(*(u8 *)(p + 0x2F2), *(f32 *)(p + 0x2C8), *(f32 *)(p + 0x2CC)) != 0) {
        if (*(s8 *)(p + 0x2F2) != 0) {
            *(u8 *)(p + 0x2F3) = *(u8 *)(p + 0x2F2);
            Defense_SetBaseFielder(*(u8 *)(p + 0x2F3));
        } else if (M2C_FIELD(gField, u8 *, 0x3202) != 0 && M2C_FIELD(gField, s32 *, 0x40) == 0) {
            *(u8 *)(p + 0x2F2) = 0;
            *(u8 *)(p + 0x2F3) = 0;
        }
    }
}

#pragma dont_inline on
/* A fielder knocked down by a runner falls until he hits the ground and lies there. */
void Fielder_UpdateKnockedDown(void) {
    extern void Fielder_ApplyGravity(void);
    extern u8 Play_IsFielderMotionDone(u8);
    extern void Fielder_MoveToModel(u8);
    extern void Fielder_PlayGetUpAfterCrash(u8);
    extern void Play_RaiseDust(f32, f32);
    extern void Fielder_SetState(s32, s32);
    extern void Fielder_LeaveBase(void);
    extern void *gCurrentFielder;
    extern void *gField;

    Fielder_ApplyGravity();
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x20) > 0.0f || M2C_FIELD(gCurrentFielder, f32 *, 0x2C) > 0.0f) {
        return;
    }
    if (!Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x20) = M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
        return;
    }
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_LeaveBase();
    }
    Fielder_MoveToModel(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayGetUpAfterCrash(M2C_FIELD(gField, u8 *, 0x31FC));
    Play_RaiseDust(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C));
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x3C;
    M2C_FIELD(gCurrentFielder, u8 *, 0xE8) = 1;
    Fielder_SetState(1, 9);
}
#pragma dont_inline reset
/* A fielder with nothing to do in a special game mode stands and looks at the play. */
void Fielder_UpdateIdleState(void) {
    Fielder_ChooseLook();
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) == 0) {
        Fielder_WatchStanding();
    } else {
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = M2C_FIELD(gCurrentFielder, u16 *, 0x48) - 1;
    }
}

/* Chooses the movement of a fielder who misses the ball, by its height and side. */
void Fielder_PlayMissMotion(void) {
    extern u8 Fielder_GetCatchSide(void);
    extern s32 Ball_GetHeightLevel(void);
    extern void Fielder_PlayLowMissMotion(s32);
    extern void Fielder_PlayLowMissArmSideMotion(s32);
    extern void Fielder_PlayLowMissGloveSideMotion(s32);
    extern void Fielder_PlayMidMissMotion(s32);
    extern void Fielder_PlayMidMissArmSideMotion(s32);
    extern void Fielder_PlayMidMissGloveSideMotion(s32);
    extern void Fielder_PlayGloveUpMotion(s32);
    extern void Fielder_PlayHighMissArmSideMotion(s32);
    extern void Fielder_PlayHighMissGloveSideMotion(s32);
    u8 r = Fielder_GetCatchSide();
    switch (Ball_GetHeightLevel()) {
    case 2:
        switch (r) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayGloveUpMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayHighMissArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayHighMissGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
        break;
    case 1:
        switch (r) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayMidMissMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayMidMissArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayMidMissGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
        break;
    default:
        switch (r) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayLowMissMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayLowMissArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayLowMissGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
        break;
    }
}

#pragma dont_inline on
/* A ball hit too hard beats the fielder: he starts to recover and no error is charged. */
void Fielder_StartHardHitRecovery(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) |= 0x10;
    Fielder_ChangeState(4);
    M2C_FIELD(gField, u8 *, 0xF0) = 3;
}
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
#pragma dont_inline on
/* The fielder starts to recover after the ball bounces off him. */
void Fielder_StartDeflectRecovery(void) {
    Fielder_StartHardHitRecovery();
}
#pragma dont_inline reset

/* A hard ball bounces off the fielder glove. */
void Fielder_DeflectBall(void) {
    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    Fielder_PlayMissMotion();
    Ball_DropOffGlove();
    Fielder_WatchBall();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x28;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartDeflectRecovery();
    Fielder_SetStep(4);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallBobbledBall();
    }
}

/* A hard ball bounces up off the fielder glove. */
void Fielder_DeflectBallUp(void) {
    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    Fielder_PlayMissMotion();
    Ball_DeflectUpward();
    Fielder_WatchBall();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x14;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartDeflectRecovery();
    Fielder_SetStep(4);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallBobbledBall();
    }
}

/* A hard ball bounces down off the fielder glove. */
void Fielder_DeflectBallDown(void) {
    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    Fielder_PlayMissMotion();
    Ball_DeflectDownward();
    Fielder_WatchBall();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x1E;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartDeflectRecovery();
    Fielder_SetStep(4);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallBobbledBall();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
/* With a good glove the fielder stops the hard ball; without it the ball goes past him. */
void Fielder_DeflectOrMiss(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0x58) >= 0xD) {
        Fielder_DeflectBall();
    } else {
        Fielder_MissHardHit();
    }
}
extern void Fielder_DeflectBallDown(void);
extern void CommentaryTask_CallMissedBall(void);
extern void Fielder_MissHardHit(void);
extern void Fielder_DeflectBall(void);
extern void Ball_DeflectDownward(void);
extern void Fielder_RollInjury(u8, s32);
extern void Fielder_ShowHurtMark(s32);
#pragma dont_inline on
void fn_1_353540(void) {
    Fielder_DeflectBall();
}

/* A hard low ball bounces off the fielder. */
void Fielder_DeflectLowBall(void) {
    Fielder_DeflectBall();
}

/* A hard ball at waist height or more bounces up off the fielder. */
void Fielder_DeflectHighBall(void) {
    Fielder_DeflectBallUp();
}

/* A fielder with a good glove knocks a hard low ball down in front of him. */
void Fielder_DeflectWithGoodGlove(void) {
    Fielder_DeflectBallDown();
}
#pragma dont_inline reset

/* A hard ball goes past the fielder without touching him. */
void Fielder_MissHardHit(void) {
    M2C_FIELD(gField, u8 *, 0x39) = 0;
    Fielder_PlayMissMotion();
    Fielder_WatchBall();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x14;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartHardHitRecovery();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallMissedBall();
    }
}

/* A hard ball hits the fielder in the body and he may get hurt. */
void Fielder_GetHitByBall(void) {
    Fielder_RollInjury(M2C_FIELD(gField, u8 *, 0x31FC), 4);
    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    Fielder_PlayMissMotion();
    Ball_DropOffGlove();
    Fielder_WatchBall();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x22;
    if (M2C_FIELD(M2C_FIELD(gCurrentFielder, u8 **, 0x8), u8 *, 0) != 0) {
        Fielder_ShowHurtMark(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_StartDeflectRecovery();
    Fielder_SetStep(5);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallBobbledBall();
    }
}

/* The fielder starts to recover after an error. */
void Fielder_StartErrorRecovery(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) |= 0x10;
    Fielder_ChangeState(4);
}

void fn_1_353690(void) {
    Fielder_StartErrorRecovery();
}

/* The ball goes through the legs of a fielder who was waiting for it. */
void Fielder_LetBallThrough(void) {
    s32 Ball_GetBaseDistanceLevel(u8);
    extern f32 Defense_GetThrowRatioLimit();
    void Play_SettleHitBases(void);
    void Play_RecordError(s32);
    extern void CommentaryTask_CallBallThroughLegs(void *);
    void *owner = CommentaryTask_Get();
    s32 r;
    u8 *p;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) < 7 &&
        (p = (u8 *)gField, M2C_FIELD(p, s32 *, 0x11C) != 0) &&
        M2C_FIELD(p, f32 *, 0x2274) < Defense_GetThrowRatioLimit((u8)r)) {
        M2C_FIELD(p, u8 *, 0x44) = 3;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
        M2C_FIELD(gField, u8 *, 0x46) = 0;
    } else {
        M2C_FIELD(gField, s8 *, 0xF0) = -1;
        Play_SettleHitBases();
        M2C_FIELD(gField, s8 *, 0x56) = M2C_FIELD(gField, s8 *, 0x225E) >> 1;
        if (M2C_FIELD(gField, s8 *, 0x56) == 0) {
            M2C_FIELD(gField, s8 *, 0x56) = 1;
        }
        Play_RecordError(M2C_FIELD(gField, u8 *, 0x31FC) + 1);
    }
    M2C_FIELD(gField, u8 *, 0x39) = 0;
    Fielder_PlayMissMotion();
    Fielder_WatchBall();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x14;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    fn_1_353690();
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) < 7) {
        if (M2C_FIELD(gField, f32 *, 0x3218) < 0.26f) {
            if (owner != 0) {
                CommentaryTask_CallBallThroughLegs(owner);
            }
        } else if (owner != 0) {
            ((void (*)(void *))CommentaryTask_CallMissedBall)(owner);
        }
    } else if (owner != 0) {
        CommentaryTask_CallBallThroughLegs(owner);
    }
}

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
/* A fielder waiting for a ground ball gets it and lets it slip out of the glove. */
void Fielder_BobbleGrounder(void) {
    void Fielder_StartErrorRecovery(void);
    void *owner = CommentaryTask_Get();

    tryStart353834(owner);
    Fielder_PlayCatchByHeight();
    Ball_StopInGlove();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 4;
    Fielder_StartErrorRecovery();
    Fielder_SetStep(2);
    M2C_FIELD(gField, u8 *, 0x3201) = 1;
}
#pragma dont_inline reset
/* A fielder waiting for a fly ball drops it. */
void Fielder_DropFly(void) {
    if (M2C_FIELD(gField, u8 *, 0x5A) == 0) {
        M2C_FIELD(gField, u8 *, 0x44) = 2;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
    }
    Fielder_PlayCatchByHeight();
    Ball_StopInGlove();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 6;
    fn_1_353690();
    Fielder_SetStep(3);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallDroppedBall();
    }
    M2C_FIELD(gField, u8 *, 0x3201) = 1;
}

/* The fielder at the base drops the throw. */
void Fielder_DropThrow(void) {
    s16 Bases_GetRunnerFlags(void);
    s8 Bases_FindClosePlayRunner(s8);
    void Play_SettleHitBases(void);
    void Play_RecordError(s32);
    void Fielder_StartErrorRecovery(void);
    s32 started;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    M2C_FIELD(gField, u8 **, 0x30) = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150 + 0x2B0;
    M2C_FIELD(gField, u8 *, 0x3204) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
    Defense_SetCursorOnBase();
    M2C_FIELD(gField, s8 *, 0x3205) = -1;
    Ball_DropMissedThrow();
    Fielder_PlayCatchSound();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x14;
    Fielder_StartErrorRecovery();
    if (M2C_FIELD(gField, u8 *, 0xD) == 0 && M2C_FIELD(gField, u8 *, 0x8) == 0 && Bases_GetRunnerFlags() < 0) {
        s32 i = Bases_FindClosePlayRunner(M2C_FIELD(gCurrentFielder, s8 *, 0x43));
        u8 *runner;

        if (i >= 0) {
            runner = (u8 *)gField + i * 0xAC + 0x2230;
        } else {
            runner = (u8 *)gField + 0x2230;
        }
        M2C_FIELD(runner, s16 *, 0x32) |= 0x800;
        if (M2C_FIELD(runner, s16 *, 0x32) & 0x4000) {
            Play_SettleHitBases();
        }
        if (M2C_FIELD(gField, s8 *, 0x44) == 0) {
            M2C_FIELD(gField, s8 *, 0x44) = -1;
            M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
        }
        started = 0;
        if (M2C_FIELD(gField, s8 *, 0x1B3) != 0 && M2C_FIELD(gField, s8 *, 0x1B3) != 1) {
            Bases_FindRunnerGoingTo(M2C_FIELD(gField, u8 *, 0x24));
            if (M2C_FIELD(gField, u8 *, 0x1BC) != 0) {
                Play_RecordError(M2C_FIELD(gField, s8 *, 0x1BD) + 1);
                started = 1;
            }
        }
        if (started == 0) {
            Play_RecordError(M2C_FIELD(gField, u8 *, 0x31FC) + 1);
        }
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_Get();
            CommentaryTask_CallDroppedBall();
        }
    }
    M2C_FIELD(gField, s16 *, 0x2FB8) = 0xB4;
}

#pragma dont_inline off
/* A running fielder fails to pick up a ground ball and it stays dead behind him. */
void Fielder_LoseGrounderRunning(void) {
    s32 Ball_GetBaseDistanceLevel(u8);
    extern f32 Defense_GetThrowRatioLimit();
    void Fielder_StartErrorRecovery(void);
    s32 r;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) <= 6) {
        u8 *p = (u8 *)gField;
        if (M2C_FIELD(p, s8 *, 0x44) == 0 && M2C_FIELD(p, s32 *, 0x11C) != 0 &&
            !(M2C_FIELD(p, f32 *, 0x2274) > Defense_GetThrowRatioLimit((u8)r))) {
            M2C_FIELD(p, u8 *, 0x44) = 1;
            M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
            M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
            M2C_FIELD(gField, u8 *, 0x46) = 0;
        }
    }
    Fielder_StartRunPastMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Ball_StopAtFeet();
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x64;
    Fielder_StartErrorRecovery();
    Fielder_SetStep(7);
}

/* A running fielder overruns a low ground ball without touching it. */
void Fielder_OverrunGrounder(void) {
    s32 Ball_GetBaseDistanceLevel(u8);
    extern f32 Defense_GetThrowRatioLimit();
    void Play_SettleHitBases(void);
    void Play_RecordError(s32);
    extern void CommentaryTask_CallBallThroughLegs(void *);
    u8 *half = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150;
    void *owner = CommentaryTask_Get();
    s32 r;
    u8 *p;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (M2C_FIELD(half, u8 *, 0x2BE) < 7 &&
        (p = (u8 *)gField, M2C_FIELD(p, s32 *, 0x11C) != 0) &&
        M2C_FIELD(p, f32 *, 0x2274) < Defense_GetThrowRatioLimit((u8)r)) {
        M2C_FIELD(p, u8 *, 0x44) = 3;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(half, u8 *, 0x2BE);
        M2C_FIELD(gField, u8 *, 0x46) = 0;
    } else {
        M2C_FIELD(gField, s8 *, 0xF0) = -1;
        Play_SettleHitBases();
        M2C_FIELD(gField, s8 *, 0x56) = M2C_FIELD(gField, s8 *, 0x225E) >> 1;
        if (M2C_FIELD(gField, s8 *, 0x56) == 0) {
            M2C_FIELD(gField, s8 *, 0x56) = 1;
        }
        Play_RecordError(M2C_FIELD(gField, u8 *, 0x31FC) + 1);
    }
    Fielder_StartRunPastMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gField, u8 *, 0x39) = 0;
    M2C_FIELD(half, s16 *, 0x2F8) = 0x70;
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    fn_1_353690();
    if (owner != 0) {
        CommentaryTask_CallBallThroughLegs(owner);
    }
    Fielder_SetStep(8);
}

#pragma dont_inline reset
/* A running fielder drops a fly ball: at once, or after carrying it for a few steps. */
void Fielder_DropFlyRunning(void) {
    if (M2C_FIELD(gField, u8 *, 0x5A) == 0) {
        M2C_FIELD(gField, u8 *, 0x44) = 2;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
    }
    Fielder_PlayCatchSound();
    fn_1_353690();
    if ((u8)(M2C_FIELD(gCurrentFielder, u8 *, 0x3A) + 0xFE) <= 4) {
        Ball_StopInGlove();
        Fielder_StartBobbleRunMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 6;
        Fielder_SetStep(9);
        M2C_FIELD(gField, u8 *, 0x3201) = 1;
        if (M2C_FIELD(gCurrentFielder, u8 *, 0x40) == 1) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x3C) = 0;
        }
    } else {
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        Ball_DeflectFlySideways();
        Fielder_StartRunPastMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x64;
        Fielder_SetStep(0xA);
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallDroppedBall();
    }
}

/* Tells on which side of the body the ball comes, seen from the glove hand. */
u8 Fielder_GetCatchSide(void) {
    f32 x = M2C_FIELD(gCurrentFielder, f32 *, 0x18);
    f32 y = M2C_FIELD(gCurrentFielder, f32 *, 0x1C);
    u8 dir = Math_GetEighthTo(x, y, M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
    dir = (dir + 8 - M2C_FIELD(gCurrentFielder, u8 *, 0x34)) & 7;
    if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) {
        dir = Anim_MirrorDir(dir);
    }
    if (Math_GetDistance(x, y, M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214)) < 0.8f) {
        return 0;
    }
    return dir;
}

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

/* Decides what happens when a hard ball comes to a fielder with little time. */
s32 Fielder_PickHardHitResult(void) {
    if (Fielder_GetCatchSide() == 0) {
        if ((Rand_Get() & 3) == 0) {
            if (*(f32 *)((u8 *)gField + 0x3218) > 0.26f) {
                return 0;
            }
            return (*(u16 *)((u8 *)gField + 2) & 3) ? 0 : 3;
        }
    } else {
        if (Rand_Get() & 1) {
            if (*(f32 *)((u8 *)gField + 0x3218) > 0.26f) {
                return 2;
            }
            return (*(u16 *)((u8 *)gField + 2) & 3) ? 1 : 3;
        }
    }
    return -1;
}

void fn_1_3540C8(void) {
}

/* Decides what happens when the hardest hit ball reaches a fielder almost at once. */
s32 Fielder_PickLinerResult(void) {
    extern s32 Traits_HasReflexes(void *);
    s32 r;

    if (Fielder_GetCatchSide() == 0) {
        if (Rand_Range(0x14) == 0) {
            fn_1_3540C8();
            return -2;
        }
        if (Rand_Range(4) == 0) {
            return 8;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
            return 6;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.47f) {
            return 9;
        }
        if (Traits_HasReflexes((u8 *)gCurrentFielder + 0x5C) != 0) {
            return Rand_Range(3) != 0 ? 8 : 5;
        }
        return Rand_Range(6) != 0 ? 8 : 5;
    }
    Rand_Get();
    if (Rand_Range(0xE) != 0) {
        r = Rand_Range(4);
        if (r == 0) {
            return 8;
        }
        if (Rand_Range(6) == 0) {
            return 6;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
            if (Traits_HasReflexes((u8 *)gCurrentFielder + 0x5C) != 0 && (r & 1)) {
                return 6;
            }
            return 8;
        }
        return M2C_FIELD(gCurrentFielder, u8 *, 0x58) >= 0xD ? 7 : 8;
    }
    return -1;
}

/* Decides what happens when a hard ball comes back at the pitcher a little less fast. */
s32 Pitcher_PickComebackerResult(void) {
    extern s32 Traits_HasReflexes(void *);
    s32 r;

    if (Fielder_GetCatchSide() == 0) {
        if (Rand_Range(0xF) == 0) {
            fn_1_3540C8();
            return -2;
        }
        if (Rand_Range(4) == 0) {
            return 8;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
            return 6;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.47f) {
            return 9;
        }
        if (Traits_HasReflexes((u8 *)gCurrentFielder + 0x5C) != 0) {
            return Rand_Range(3) != 0 ? 8 : 5;
        }
        return Rand_Range(6) != 0 ? 8 : 5;
    }
    Rand_Get();
    if (Rand_Range(0xA) != 0) {
        r = Rand_Range(4);
        if (r == 0) {
            return 8;
        }
        if (Rand_Range(4) == 0) {
            return 6;
        }
        if (M2C_FIELD(gField, f32 *, 0x3218) > 0.5f) {
            if (Traits_HasReflexes((u8 *)gCurrentFielder + 0x5C) != 0 && (r & 1)) {
                return 6;
            }
            return 8;
        }
        return M2C_FIELD(gCurrentFielder, u8 *, 0x58) >= 0xD ? 7 : 8;
    }
    return -1;
}
extern void CommentaryTask_CallFieldedBall(void *);
extern s32 Traits_GetReach(void *);
extern s32 Rand_Range(s32);
extern s32 Rand_Get(void);
extern s32 Fielder_PickLinerResult(void);
extern s32 Pitcher_PickComebackerResult(void);
extern s32 Fielder_PickHardHitResult(void);
extern void Play_MarkInfieldDeflection(void);
extern void Fielder_LetBallThrough(void);
extern void Fielder_BobbleGrounder(void);
extern void Fielder_DropFly(void);
extern void Fielder_LoseGrounderRunning(void);
extern void Fielder_OverrunGrounder(void);
extern void Fielder_DropFlyRunning(void);
extern void Play_CatchFlyOut(void);
extern void Fielder_PlayCatchByHeight(void);
extern void Defense_ClearThrowTarget(void);
extern void Fielder_StartHoldingBall(void);
extern void Fielder_RecordCatch(u8);
extern void Fielder_CatchThrow(void);
extern void Play_JudgeFirstTouch(void);
extern void Fielder_StopRunning(void);
extern f32 Fielder_GetTurnFrames(s32);
extern void Defense_ReleaseSpareFielders(void);
/* The fielder has the ball in front of him: he catches it, drops it or lets it go through. */
void Fielder_TryCatchBall(void) {
    s32 way;
    s32 chance;

    Fielder_RecordCatch(PLAY_352254->now);
    chance = MAN_352254->clumsy;
    MAN_352254->turnFrames = Fielder_GetTurnFrames(PLAY_352254->now);
    if (MAN_352254->turnFrames < 3) {
        chance -= 2;
        if (chance < 1) {
            chance = 1;
        }
    } else if (MAN_352254->turnFrames < 5) {
        chance -= 1;
        if (chance < 1) {
            chance = 1;
        }
    } else if (MAN_352254->turnFrames > 9) {
        chance *= 2;
    } else if (MAN_352254->turnFrames > 7) {
        chance = chance * 3 / 2;
    }
    way = 0;
    if (PLAY_352254->thrown != 0) {
        PLAY_352254->unk1C3 = 0;
        Fielder_CatchThrow();
        return;
    }
    if (MAN_352254->state == 1 && MAN_352254->step == 0 && MAN_352254->unkF2 == 1) {
        Fielder_StopRunning();
    }
    Play_JudgeFirstTouch();
    if (MATCH_352254->unk26 != 0 && PLAY_352254->unk31FF == 0) {
        if (MATCH_352254->play == 0 && MAN_352254->number != 2) {
            if (MAN_352254->number == 1) {
                if (PLAY_352254->time < 66 && PLAY_352254->bounces != 0 && PLAY_352254->ballVz < 0.0f && 0.0f == MAN_352254->y
                    && MAN_352254->dir == 4) {
                    if (Rand_Get() & 3) {
                        Fielder_BobbleGrounder();
                    } else {
                        Fielder_LetBallThrough();
                    }
                    return;
                }
                if (PLAY_352254->time < 42) {
                    s32 choice;
                    s8 kind;
                    if (PLAY_352254->time < 26) {
                        choice = Fielder_PickLinerResult();
                    } else if (PLAY_352254->time < 30) {
                        choice = Pitcher_PickComebackerResult();
                    } else {
                        choice = Fielder_PickHardHitResult();
                    }
                    kind = choice;
                    if (kind >= 0) {
                        gHardHitResultFuncs[kind]();
                        Play_MarkInfieldDeflection();
                        return;
                    }
                    if (kind == -2) {
                        way = 2;
                    } else {
                        way = 1;
                    }
                }
            } else if (PLAY_352254->time < 28) {
                s32 choice;
                s8 kind;
                if (PLAY_352254->time < 14) {
                    choice = Fielder_PickLinerResult();
                } else {
                    choice = Fielder_PickHardHitResult();
                }
                kind = choice;
                if (kind >= 0) {
                    gHardHitResultFuncs[kind]();
                    Play_MarkInfieldDeflection();
                    return;
                }
                way = kind == -2 ? 2 : 1;
            }
        }
        if ((u8)way == 0) {
            if (PLAY_352254->bounces == 0) {
                if (MAN_352254->gait > 1) {
                    if ((Rand_Get() & 0x3FFF) < chance) {
                        Fielder_DropFly();
                        return;
                    }
                } else if ((Rand_Get() & 0x1FFF) < chance) {
                    Fielder_DropFlyRunning();
                    return;
                }
            } else if (PLAY_352254->unk8 == 0 && PLAY_352254->ballVz < 0.0f && 0.0f == MAN_352254->y) {
                s32 roll;
                u16 limit;
                if (PLAY_352254->ballY < 0.26f && PLAY_352254->unk44 == 0 && PLAY_352254->unk5A == 0
                    && PLAY_352254->unk2FAC > 0.2f) {
                    s32 drops;
                    roll = Rand_Get() & 0x3FFF;
                    drops = 0;
                    if (roll < (u16)chance) {
                        drops = 1;
                        if (Traits_GetReach(MAN_352254->action) < 0 && Rand_Range(3) == 0) {
                            drops = 0;
                        }
                    }
                    if (drops != 0) {
                        if (MAN_352254->gait > 1) {
                            Fielder_LetBallThrough();
                        } else {
                            Fielder_OverrunGrounder();
                        }
                        return;
                    }
                }
                /* A ball that bounced once and goes up is dropped twice as easily. */
                roll = Rand_Get();
                limit = chance;
                if (PLAY_352254->bounces == 1 && PLAY_352254->ballVy > 0.0f) {
                    limit *= 2;
                }
                if ((roll & 0x3FFF) < limit) {
                    if (MAN_352254->gait > 1) {
                        Fielder_BobbleGrounder();
                    } else {
                        Fielder_LoseGrounderRunning();
                    }
                    return;
                }
            }
        }
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallFieldedBall(CommentaryTask_Get());
    }
    PLAY_352254->thrown = 1;
    PLAY_352254->unkEC = PLAY_352254->time;
    PLAY_352254->unk3A = MAN_352254->number;
    Defense_ReleaseSpareFielders();
    if (PLAY_352254->bounces != 0) {
        Defense_ClearThrowTarget();
    } else {
        Play_CatchFlyOut();
    }
    Fielder_PlayCatchByHeight();
    Fielder_StartHoldingBall();
}


extern void Fielder_PlayWallCatchMotion(u8);
void Fielder_PlayHighCatch(void);
/* Starts the last part of the catching movement. */
void Fielder_FinishCatchMotion(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) == 0 && M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 7) {
        Fielder_PlayWallCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        if (M2C_FIELD(gField, u8 *, 0x22) != 0
            && (u8)(M2C_FIELD(gCurrentFielder, u8 *, 0x34) + 0xFD) <= 2
            && M2C_FIELD(gCurrentFielder, u8 *, 0xE) != 2) {
            M2C_FIELD(gField, u8 *, 0x115) = 0;
        }
        Fielder_PlayAimedCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
}

extern u8 Fielder_GetCatchSide(void);
extern void Fielder_PlayLowCatchMotion(u8);
extern void Fielder_PlayHighCatchMotion(u8);
extern void Fielder_PlayHighCatchGloveSideMotion(u8);
extern void Fielder_PlayHighCatchArmSideMotion(u8);
/* Movement of catching a ball that comes high. */
void Fielder_PlayHighCatch(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) == 0 && M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 7) {
        Fielder_PlayWallCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else if (M2C_FIELD(gField, u8 *, 0x22) != 0
               && (u8)(M2C_FIELD(gCurrentFielder, u8 *, 0x34) + 0xFD) <= 2
               && M2C_FIELD(gCurrentFielder, u8 *, 0xE) != 2) {
        M2C_FIELD(gField, u8 *, 0x115) = 0;
        Fielder_PlayOverShoulderCatch(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        switch (Fielder_GetCatchSide()) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayHighCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 3:
        case 4:
        case 5:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayHighCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayHighCatchGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayHighCatchArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
    }
}

extern void Fielder_PlayChestCatchMotion(u8);
extern void Fielder_PlayChestCatchGloveSideMotion(u8);
extern void Fielder_PlayChestCatchArmSideMotion(u8);
/* Movement of catching a ball that comes at middle height. */
void Fielder_PlayChestCatch(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) == 0 && M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 7) {
        Fielder_PlayWallCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else if (M2C_FIELD(gField, u8 *, 0x22) != 0
               && (u8)(M2C_FIELD(gCurrentFielder, u8 *, 0x34) + 0xFD) <= 2
               && M2C_FIELD(gCurrentFielder, u8 *, 0xE) != 2) {
        M2C_FIELD(gField, u8 *, 0x115) = 0;
        Fielder_PlayOverShoulderCatch(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        switch (Fielder_GetCatchSide()) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayChestCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 3:
        case 4:
        case 5:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayChestCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayChestCatchGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayChestCatchArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
    }
}

extern void CommentaryTask_CallFlyOut(void *);
extern void Runner_SetBatterOut(void);
extern void Bases_SendRunnersBack(void);
/* A ball is caught in the air: the batter is out and the runners must go back. */
void Play_CatchFlyOut(void) {
    if (M2C_FIELD(gField, u8 *, 0x8) != 0) {
        M2C_FIELD(gField, u8 *, 0x105) = 1;
    }
    M2C_FIELD(gField, u8 *, 0x8) = 0;
    M2C_FIELD(gField, s8 *, 0x3205) = -1;
    M2C_FIELD(gField, u8 *, 0x31FE) = 1;
    M2C_FIELD(gField, u8 *, 0x22) = 1;
    M2C_FIELD(gField, s16 *, 0x6) = -0x7FFF;
    M2C_FIELD(gField, u8 *, 0xC6) = M2C_FIELD(gField, u8 *, 0x3A);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallFlyOut(CommentaryTask_Get());
    }
    Runner_SetBatterOut();
    Bases_SendRunnersBack();
    if (M2C_FIELD(gField, u8 *, 0x3A) < 7 || M2C_FIELD(gField, u8 *, 0x105) != 0) {
        if (M2C_FIELD(gMatch, u8 *, 0x2) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x20BA);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x209F);
        }
    } else {
        if (M2C_FIELD(gMatch, u8 *, 0x2) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x20BB);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x20A0);
        }
    }
}

/* A fielder who is not on the target base catches a throw. */
void Fielder_CatchThrowOffBase(void) {
    if (M2C_FIELD(gField, s8 *, 0x3205) >= 0) {
        Play_NoteHitBases();
    }
    Defense_ClearThrowTarget();
    Fielder_PlayCatchByHeight();
    Fielder_StartHoldingBall();
}

/* Movement of catching a ball that comes near the ground. */
void Fielder_PlayLowCatch(void) {
    u8 r = Fielder_GetCatchSide();
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) == 0 && M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 7) {
        Fielder_PlayWallCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        switch (r) {
        default:
            M2C_FIELD(gField, u8 *, 0x115) = 0;
            Fielder_PlayLowCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 1:
        case 2:
            M2C_FIELD(gField, u8 *, 0x115) = 2;
            Fielder_PlayLowCatchGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        case 6:
        case 7:
            M2C_FIELD(gField, u8 *, 0x115) = 1;
            Fielder_PlayLowCatchArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
            break;
        }
    }
}

/* Chooses the catching movement by the height of the ball. */
void Fielder_PlayCatchByHeight(void) {
    extern const f32 lbl_1_rodata_2717C[];
    f32 v = M2C_FIELD(gField, f32 *, 0x3218);
    if (v > 0.9f) {
        Fielder_PlayHighCatch();
    } else if (v > 0.3f) {
        Fielder_PlayChestCatch();
    } else {
        Fielder_PlayLowCatch();
    }
    Fielder_FinishCatchMotion();
}

/* Forgets the base the ball was going to. */
void Defense_ClearThrowTarget(void) {
    ((s8 *)gField)[0x3205] = -1;
}

extern void Play_EstimateHitBases(void);
extern const f32 gArmRatioFactors[];
extern f32 Defense_GetThrowRatioLimit();
/* Notes how many bases the hit was worth when the ball comes back from the outfield. */
void Play_NoteHitBases(void) {
    Play_EstimateHitBases();
}

#pragma dont_inline off
extern s32 Fielder_IsBallOnGloveSide(s32);
extern s32 Fielder_CheckNoRunnerLeft(s32);
extern void Ball_GiveToFielder(void);
extern void Fielder_SetState(s32, s32);
extern s32 Traits_HasBarehand(void *);
/* The fielder has caught the ball: how long he needs before he can throw it. */
void Fielder_StartHoldingBall(void) {
    f32 limit;

    if (Fielder_IsBallOnGloveSide(PLAY_352254->now) != 0) {
        MAN_352254->gloveSide = 1;
    } else {
        MAN_352254->gloveSide = 0;
    }
    if (PLAY_352254->unk3205 == 0) {
        PLAY_352254->unk3205 = -1;
    }
    PLAY_352254->held = 1;
    Fielder_PlayCatchSound();
    PLAY_352254->unk2FDC = 1;
    Ball_GiveToFielder();
    Defense_FindBaseCoverers();
    Fielder_UpdateBaseContact();
    if (PLAY_352254->lead != 0 && PLAY_352254->unk24 >= 0) {
        MAN_352254->timer = 4;
    } else {
        MAN_352254->timer = lbl_1_rodata_270F0[MAN_352254->fielding];
        limit = 0.08f;
        if (Traits_HasBarehand(MAN_352254->action) != 0) {
            limit = 0.16f;
        }
        if (PLAY_352254->unk2FAC <= limit) {
            MAN_352254->timer = MAN_352254->timer >> 1;
            if (Rand_Range(100) < 50) {
                MAN_352254->timer = MAN_352254->timer / 5;
            }
        }
        MAN_352254->turnFrames = 0;
        if (PLAY_352254->unk1CC == 0) {
            MAN_352254->turnFrames = Fielder_GetTurnFrames(PLAY_352254->now);
            MAN_352254->timer += MAN_352254->turnFrames;
        }
        if (Fielder_CheckNoRunnerLeft(PLAY_352254->now) != 0 && !(PLAY_352254->unk276 & 2)) {
            MAN_352254->timer = 34;
            PLAY_352254->unk276 |= 2;
        }
        MAN_352254->throwWait = MAN_352254->timer;
        MAN_352254->throwWaitTotal = MAN_352254->timer;
    }
    if (MAN_352254->gait > 1) {
        MAN_352254->throwWait = 0;
        Fielder_StopRunning();
        Fielder_ChangeState(2);
    } else {
        MAN_352254->timer = 25;
        MAN_352254->turnFrames = 0;
        if (PLAY_352254->unk1CC == 0) {
            MAN_352254->turnFrames = 6.0f * Fielder_GetTurnFrames(PLAY_352254->now) / 10.0f;
            MAN_352254->timer += MAN_352254->turnFrames;
        }
        if (Fielder_CheckNoRunnerLeft(PLAY_352254->now) != 0 && !(PLAY_352254->unk276 & 2)) {
            PLAY_352254->unk276 |= 2;
        }
        MAN_352254->throwWait = MAN_352254->timer;
        MAN_352254->throwWaitTotal = MAN_352254->timer;
        MAN_352254->wait = MAN_352254->timer;
        Fielder_SetState(6, 3);
    }
}
#pragma dont_inline reset
/* Tells whether a runner between two bases has no other runner between bases behind him. */
s32 Bases_GetLoneRunnerStep(s8 *arg0) {
    switch (arg0[0x2E]) {
    case 7:
        if (*(s32 *)((u8 *)gField + 0x12C) == 0 && *(s32 *)((u8 *)gField + 0x124) == 0) {
            return 7;
        }
        break;
    case 5:
        if (*(s32 *)((u8 *)gField + 0x124) == 0) {
            return 5;
        }
        break;
    case 3:
        return 3;
    }
    return 0;
}

/* How much farther from the base than the runner the ball may be for this fielder to still get him out, by his
   arm. */
f32 Fielder_GetThrowRatioLimit(void) {
    return gArmRatioFactors[((u8 *)gCurrentFielder)[0x59]] * Defense_GetThrowRatioLimit();
}

#pragma push
#pragma opt_lifetimes off
extern s32 Ball_GetBaseDistanceLevel(u8);
/* The runner who can still be out: the first of the last ones who is not close to the next base, or -1. */
s8 Defense_FindTrappedRunner(void) {
    f32 toRate;
    s32 from;
    s32 i;

    for (i = 3; i >= 0; i--) {
        Runner_352254 *runner = &PLAY_352254->runner[i];
        if (runner->from >= 0 && runner->flags < 0 && runner->forceDir == 0
            && ((runner->from & 1) != 0 || (runner->state == 4 && runner->step == 4))) {
            u8 base = runner->from >> 1;
            f32 fromRate;
            from = Ball_GetBaseDistanceLevel(base);
            toRate = ((f32 (*)(u8))Fielder_GetThrowRatioLimit)(Ball_GetBaseDistanceLevel(base + 1));
            fromRate = ((f32 (*)(u8))Fielder_GetThrowRatioLimit)(from);
            switch (runner->state) {
            default:
                if (runner->ratioNext < 1.1f * toRate && runner->ratioBack < 1.3f * fromRate) {
                    return i;
                }
                break;
            case 2:
                if (runner->ratioNext < 1.3f * toRate && runner->ratioBack < 1.1f * fromRate) {
                    return i;
                }
                break;
            case 3:
                if (runner->ratioNext < 1.2f * toRate && runner->ratioBack < 1.2f * fromRate) {
                    return i;
                }
                break;
            }
        }
    }
    return -1;
}

#pragma function_align 4
#pragma function_align 4
/* Chooses the runner to chase between two bases and tells the fielder with the ball. */
void Defense_PickRundownRunner(void) {
    s8 Defense_FindTrappedRunner(void);
    void CommentaryTask_CallRundown(void *);
    u8 *runner;
    u8 i;
    s8 slot;
    u8 *lead;
    u8 target;
    u8 from;

    runner = M2C_FIELD(gField, u8 **, 0x40);
    if ((runner != 0 && runner != M2C_FIELD(gField, u8 **, 0x134) && runner != M2C_FIELD(gField, u8 **, 0x12C)
         && runner != M2C_FIELD(gField, u8 **, 0x124))
        || runner == 0) {
        M2C_FIELD(gField, u8 **, 0x40) = 0;
        for (i = 7; i < 8; i -= 2) {
            runner = M2C_FIELD((u8 *)gField + i * 4, u8 **, 0x118);
            if (runner != 0 && M2C_FIELD(runner, s8 *, 0x30) == 0 && M2C_FIELD(runner, s16 *, 0x32) < 0) {
                if ((u8)Bases_GetLoneRunnerStep((s8 *)runner) != 0) {
                    M2C_FIELD(gField, u8 **, 0x40) = M2C_FIELD((u8 *)gField + i * 4, u8 **, 0x118);
                    M2C_FIELD(M2C_FIELD(gField, u8 **, 0x40), s16 *, 0x32) |= 0x200;
                }
                break;
            }
        }
        if (M2C_FIELD(gField, u8 **, 0x40) == 0) {
            slot = Defense_FindTrappedRunner();
            if (slot < 0) {
                return;
            }
            M2C_FIELD(gField, u8 **, 0x40) = (u8 *)gField + slot * 0xAC + 0x2230;
            M2C_FIELD(M2C_FIELD(gField, u8 **, 0x40), s16 *, 0x32) |= 0x200;
        }
    }
    target = M2C_FIELD(gCurrentFielder, u8 *, 0x43);
    if ((s8)target != 0) {
        lead = M2C_FIELD(gField, u8 **, 0x40);
        if (lead != 0 && (M2C_FIELD(lead, s16 *, 0x32) & 0x200)) {
            from = M2C_FIELD(lead, s8 *, 0x2E) >> 1;
            if ((s8)target == from && M2C_FIELD(lead, s8 *, 0x30) == 0) {
                if (M2C_FIELD(lead, f32 *, 0x3C) < 17.4f && (M2C_FIELD(lead, f32 *, 0x3C) < 13.7f || lead[0] != 1)) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallRundown(CommentaryTask_Get());
                    }
                }
            } else if ((s8)target == from + 1 && M2C_FIELD(lead, s8 *, 0x30) == 0) {
                /* GUESS: nothing reads this number, but the original keeps it in its constants right here
                   (bases are 27.4 apart; 23.5 is the last bit of the way). */
                f32 almostThere = 23.5f;

                if (M2C_FIELD(lead, f32 *, 0x3C) > 10.0f && (M2C_FIELD(lead, f32 *, 0x3C) > 13.7f || lead[0] != 2)) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallRundown(CommentaryTask_Get());
                    }
                }
            }
        }
    }
}
#pragma function_align reset
#pragma function_align reset

#pragma pop
s16 Bases_GetRunnerFlags(void);

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on
/* Finds the runner who is at a given point of the way around the bases. */
s8 Bases_FindRunnerAtStep(s8 arg0) {
    u8 i;
    u8 *base = gField;
    for (i = 0; i < 4; i++) {
        if (arg0 == *(s8 *)(base + i * 0xAC + 0x225E)) {
            return i;
        }
    }
    return -1;
}
#pragma ppc_iro_level 0
/* Tells whether a runner is going to the base the ball is thrown to. */
s32 Bases_IsRunnerComingToThrow(s8 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    if ((u8)Bases_FindRunnerGoingTo(M2C_FIELD(gField, u8 *, 0x3205)) > 3) {
        return 0;
    }
    return 1;
}
#pragma ppc_iro_level reset
/* Finds the runner who is arriving at a base at the same time as the ball. */
s8 Bases_FindClosePlayRunner(s8 arg0) {
    s8 a;
    s8 b;
    u8 *p;

    if (arg0 <= 0) {
        return 0;
    }
    if (Bases_GetRunnerFlags() & 0x1000) {
        switch (arg0) {
        case 1:
            a = -1;
            b = Bases_FindRunnerAtStep(3);
            p = M2C_FIELD(gField, u8 **, 0x11C);
            if (p != 0 && p[0] == 0 && (M2C_FIELD(p, s16 *, 0x32) & 0x1000)) {
                return 1;
            }
            break;
        case 2:
            a = Bases_FindRunnerAtStep(3);
            b = Bases_FindRunnerAtStep(5);
            break;
        case 3:
            a = Bases_FindRunnerAtStep(5);
            b = Bases_FindRunnerAtStep(7);
            break;
        case 4:
            a = Bases_FindRunnerAtStep(7);
            b = -1;
            break;
        default:
            a = -1;
            b = -1;
            break;
        }
        if (a >= 0) {
            p = (u8 *)gField + a * 0xAC;
            if (p[0x2230] == 1 && (M2C_FIELD(p, s16 *, 0x2262) & 0x1000)) {
                return a;
            }
        }
        if (b >= 0) {
            p = (u8 *)gField + b * 0xAC;
            if (p[0x2230] == 2 && (M2C_FIELD(p, s16 *, 0x2262) & 0x1000)) {
                return b;
            }
        }
    }
    return -1;
}

/* Keeps the way the fielder was facing and running when he got the ball. */
void Fielder_SaveCatchMovement(s32 arg0) {
    s32 off = arg0 * 0x150;
    M2C_FIELD((u8 *)gField + off, u8 *, 0x37E) = M2C_FIELD((u8 *)gField + off, u8 *, 0x2E4);
    M2C_FIELD((u8 *)gField + off, u16 *, 0x380) = M2C_FIELD((u8 *)gField + off, u16 *, 0x2E2);
    M2C_FIELD((u8 *)gField + off, f32 *, 0x360) = M2C_FIELD((u8 *)gField + off, f32 *, 0x2D4);
    M2C_FIELD((u8 *)gField + off, f32 *, 0x364) = M2C_FIELD((u8 *)gField + off, f32 *, 0x2D8);
}

/* Notes the moment, the place and the way in which the fielder got the ball. */
void Fielder_RecordCatch(u8 arg0) {
    s32 off = arg0 * 0x150;

    M2C_FIELD((u8 *)gField + off, u8 *, 0x376) = M2C_FIELD(gField, u8 *, 0x3205);
    M2C_FIELD((u8 *)gField + off, s32 *, 0x378) = M2C_FIELD(gField, s32 *, 0x1CC);
    M2C_FIELD((u8 *)gField + off, u16 *, 0x37C) = M2C_FIELD(gField, u16 *, 0x2);
    M2C_FIELD((u8 *)gField + off, f32 *, 0x368) = M2C_FIELD((u8 *)gField + off, f32 *, 0x2D4);
    M2C_FIELD((u8 *)gField + off, f32 *, 0x36C) = M2C_FIELD((u8 *)gField + off, f32 *, 0x2D8);
    M2C_FIELD((u8 *)gField + off, u16 *, 0x374) = Math_GetDirTo(0.0f, 0.0f,
        M2C_FIELD((u8 *)gField + off, f32 *, 0x368), M2C_FIELD((u8 *)gField + off, f32 *, 0x36C));
    M2C_FIELD((u8 *)gField + off, u8 *, 0x372) = Math_GetEighth(M2C_FIELD((u8 *)gField + off, u16 *, 0x374));
    M2C_FIELD((u8 *)gField + off, u8 *, 0x370) = M2C_FIELD((u8 *)gField + off, u8 *, 0x2BC);
    M2C_FIELD((u8 *)gField + off, u8 *, 0x371) = M2C_FIELD((u8 *)gField + off, u8 *, 0x2BD);
    M2C_FIELD((u8 *)gField + off, u8 *, 0x3E4) = 3;
    Fielder_SaveCatchMovement(arg0);
}

/* The fielder receives a throw, and may drop it. */
void Fielder_CatchThrow(void) {
    void Fielder_PlayThrowCatchMotion(u8);
    void Umpire_JudgeThrowToBase(u8);

    Fielder_RecordCatch(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gField, u8 *, 0xB0) += 1;
    M2C_FIELD(gField, u8 *, 0x31FE) += 1;
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) < 0) {
        Fielder_CatchThrowOffBase();
        return;
    }
    M2C_FIELD(gField, s8 *, 0x24) = M2C_FIELD(gCurrentFielder, s8 *, 0x43);
    Defense_PickRundownRunner();
    if (M2C_FIELD(gCurrentFielder, const s8 *, 0x43) == 0) {
        Defense_SetCursorFree();
    } else {
        if (M2C_FIELD(gMatch, u8 *, 0x26) != 0 && M2C_FIELD(gField, s8 *, 0x3205) > 0) {
            if (Bases_FindClosePlayRunner(M2C_FIELD(gCurrentFielder, s8 *, 0x43)) >= 0) {
                if ((s32)M2C_FIELD(gField, u8 *, 0x1B3) == 3) {
                    if ((Rand_Get() & 0x1FF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56) * 2) {
                        Fielder_DropThrow();
                        return;
                    }
                } else {
                    if ((Rand_Get() & 0x1FFF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56)) {
                        Fielder_DropThrow();
                        return;
                    }
                }
            } else if ((s32)M2C_FIELD(gField, u8 *, 0x1B3) == 3) {
                if ((Rand_Get() & 0x1FF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56) * 2) {
                    Fielder_DropThrow();
                    return;
                }
            }
        }
        if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
            Umpire_JudgeThrowToBase(M2C_FIELD(gCurrentFielder, u8 *, 0x43));
        }
        Defense_SetCursorOnBase();
    }
    Defense_SetBaseFielder(M2C_FIELD(gCurrentFielder, u8 *, 0x43));
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) != M2C_FIELD(gField, s8 *, 0x3205)) {
        Fielder_CatchThrowOffBase();
        return;
    }
    Fielder_PlayThrowCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gField, s8 *, 0x3207) = -1;
    Fielder_StartHoldingBall();
}

void Fielder_RecordCatch(u8);
void Defense_ReleaseSpareFielders(void);
void Play_CatchFlyOut(void);
void Ball_GiveToFielder(void);
s32 Fielder_CheckNoRunnerLeft(s32);
/* The fielder gets the ball in a dive, a jump or at the wall. */
void Fielder_TakeBall(void) {
    u8 flag = M2C_FIELD(gField, u8 *, 0x3202);

    Fielder_RecordCatch(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gField, u8 *, 0x3202) == 0) {
        Defense_ReleaseSpareFielders();
    }
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) &= ~0x10;
    M2C_FIELD(gField, u8 *, 0x3201) = 1;
    M2C_FIELD(gField, u8 *, 0x3202) = 1;
    M2C_FIELD(gField, u8 *, 0x3A) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
    if (M2C_FIELD(gField, u8 *, 0x31FE) == 0 && flag == 0) {
        Play_CatchFlyOut();
    } else {
        M2C_FIELD(gField, u8 *, 0x31FE) += 1;
    }
    M2C_FIELD(gField, s8 *, 0x3205) = -1;
    M2C_FIELD(gField, s8 *, 0x3207) = -1;
    Ball_GiveToFielder();
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    Fielder_PlayCatchSound();
    if (Fielder_CheckNoRunnerLeft(M2C_FIELD(gField, u8 *, 0x31FC)) != 0 && !(M2C_FIELD(gField, u16 *, 0x276) & 2)) {
        M2C_FIELD(gField, u16 *, 0x276) |= 2;
    }
}

extern void Fielder_NoteGreatPlayInning(s32);
extern void CommentaryTask_CallDivingCatch(void);
extern void CommentaryTask_CallWallLeapCatch(void);
extern void CommentaryTask_CallSlidingCatch(void);
extern void CommentaryTask_CallLungingCatch(void);
extern void Announcer_CallGreatCatch(void *);
/* Tells the announcer about a special catch and marks the good play. */
void Fielder_AnnounceGreatCatch(u32 arg0) {
    if (M2C_FIELD(gField, u8 *, 0x8) == 0) {
        if (M2C_FIELD(gField, u8 *, 0x31FE) != 0) {
            if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) < 7 && M2C_FIELD(gField, u8 *, 0x150) == 1) {
                M2C_FIELD(gField, u8 *, 0xF5) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
            }
        } else if (!(M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 1) && M2C_FIELD(gField, f32 *, 0x108) < 8.5f) {
            Fielder_NoteGreatPlayInning(M2C_FIELD(gField, u8 *, 0x31FC));
        }
    }
    if (CommentaryTask_Get() != 0) {
        switch (arg0) {
        case 0:
            CommentaryTask_Get();
            CommentaryTask_CallDivingCatch();
            break;
        case 1:
            CommentaryTask_Get();
            CommentaryTask_CallWallLeapCatch();
            break;
        case 2:
            CommentaryTask_Get();
            CommentaryTask_CallSlidingCatch();
            break;
        case 3:
            CommentaryTask_Get();
            CommentaryTask_CallLungingCatch();
            break;
        }
    }
    if (Announcer_Get() != 0) {
        Announcer_CallGreatCatch(Announcer_Get());
    }
}

extern void CommentaryTask_CallCatchOnWall(void);
extern void Ball_DropWallCatch(void);
void Play_JudgeFirstTouch(void);
/* A fielder up on the wall catches the ball, or it slips off his glove. */
void Fielder_CatchOnWall(void) {
    Play_JudgeFirstTouch();
    if ((Rand_Get() & 0x1FF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56)) {
        if (M2C_FIELD(gField, u8 *, 0x31FE) != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            M2C_FIELD(gField, u8 *, 0xF0) = 2;
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            if (M2C_FIELD(gField, f32 *, 0x108) >= 8.5f) {
                M2C_FIELD(gField, u8 *, 0x44) = 2;
                M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
                M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gField, u8 *, 0x31FC) + 1;
                M2C_FIELD(gField, u8 *, 0x46) = 0;
            } else {
                M2C_FIELD(gField, u8 *, 0xF0) = 2;
            }
        }
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        Ball_DropWallCatch();
        Fielder_PlayCatchSound();
    } else {
        Fielder_PlayWallCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_Get();
            CommentaryTask_CallCatchOnWall();
        }
        Fielder_TakeBall();
    }
}

void Fielder_AnnounceGreatCatch(u32);
/* A fielder who ran up the wall catches the ball, or it slips off his glove. */
void Fielder_CatchOffWallLeap(void) {
    Play_JudgeFirstTouch();
    if ((Rand_Get() & 0x1FF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56)) {
        if (M2C_FIELD(gField, u8 *, 0x31FE) != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            M2C_FIELD(gField, u8 *, 0xF0) = 2;
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            if (M2C_FIELD(gField, f32 *, 0x108) >= 8.5f) {
                M2C_FIELD(gField, u8 *, 0x44) = 2;
                M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
                M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gField, u8 *, 0x31FC) + 1;
                M2C_FIELD(gField, u8 *, 0x46) = 0;
            } else {
                M2C_FIELD(gField, u8 *, 0xF0) = 2;
            }
        }
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        Ball_DropWallCatch();
        Fielder_PlayCatchSound();
    } else {
        Fielder_AnnounceGreatCatch(1);
        Fielder_TakeBall();
    }
}

void Ball_DropJumpCatch(void);
void Fielder_NextStep(void);
/* The ball bounces off the glove of a fielder who jumped. */
void Fielder_FumbleJumpCatch(void) {
    M2C_FIELD(gField, u8 *, 0xF0) = 1;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_CallBobbledBall();
    }
    Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayCatchSound();
    Ball_DropJumpCatch();
    Fielder_NextStep();
}

/* A fielder who jumped or dived gets the ball: a batted ball or a high throw. */
void Fielder_CatchWhileJumping(void) {
    void Fielder_PlayJumpCatchMotion(u8);
    void CommentaryTask_CallMisplay(void *);
    void CommentaryTask_CallJumpCatch(void *);

    Play_JudgeFirstTouch();
    if (M2C_FIELD(gField, u8 *, 0x3202) != 0) {
        if ((s32)M2C_FIELD(gField, u8 *, 0x1B3) == 2) {
            s32 runner;
            M2C_FIELD(gField, u8 *, 0xB0) += 1;
            runner = Bases_FindRunnerGoingTo(M2C_FIELD(gField, u8 *, 0x24));
            if (M2C_FIELD(gField, u8 *, 0x1BC) != 0 && (s8)runner >= 0) {
                M2C_FIELD(gField, u8 *, 0x44) = 1;
                M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x1BD);
                M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gField, u8 *, 0x1BE);
                M2C_FIELD(gField, u8 *, 0x46) = runner;
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallMisplay(CommentaryTask_Get());
                }
            }
        } else {
            Play_EstimateHitBases();
        }
    } else if (M2C_FIELD(gMatch, u8 *, 0x26) != 0 && M2C_FIELD(gField, u8 *, 0x31FE) == 0) {
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 1) {
            if ((Rand_Get() & 0x3FFF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56)) {
                Fielder_FumbleJumpCatch();
                return;
            }
        } else {
            if ((Rand_Get() & 0x3FF) < M2C_FIELD(gCurrentFielder, u16 *, 0x56)) {
                Fielder_FumbleJumpCatch();
                return;
            }
        }
    }
    if (M2C_FIELD(gField, s8 *, 0x24) >= 0) {
        M2C_FIELD(gField, s8 *, 0x24) = 0;
    }
    Fielder_PlayJumpCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, s16 *, 0x46) = 1;
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 5;
    M2C_FIELD(gCurrentFielder, u8 *, 0xD) += 1;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallJumpCatch(CommentaryTask_Get());
    }
    Fielder_TakeBall();
}

/* The umpire calls the runner safe at first base. */
void Umpire_CallSafeAtFirst(void) {
    if (M2C_FIELD(gField, u8 *, 0xD) == 0) {
        Rand_RangeFromMatch(0x14);
        Umpire_ShowCallText(8);
        M2C_FIELD(gField, u8 *, 0xCA) = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x203C);
    }
}

#pragma ppc_iro_level 0
#pragma optimization_level 3
void Umpire_CallSafe(u8 arg0);
/* A throw reaches a base: the runner who was going there is judged. */
void Umpire_JudgeThrowToBase(u8 base) {
    Runner_352254 *runner;

    if (base == 1) {
        runner = PLAY_352254->on[2];
        if (runner == 0) {
            return;
        }
        if (runner->flags & 0x2000) {
            return;
        }
        runner->flags |= 0x2000;
        M2C_FIELD(gField, s16 *, 0xC4) = 0;
        if (PLAY_352254->unk44 == 0 && M2C_FIELD(gField, s8 *, 0xF0) == 0
            && M2C_FIELD(gField, u8 *, 0x10) == 0 && (runner->flags & 0x4000) && runner->step >= 8
            && M2C_FIELD(gField, u8 *, 0xB0) == 1 && PLAY_352254->unk3209 < 7) {
            Umpire_CallSafeAtFirst();
            return;
        }
    } else {
        runner = PLAY_352254->on[base * 2];
        if (runner == 0) {
            return;
        }
        if (runner->flags & 0x2000) {
            return;
        }
        if (!(runner->flags & 0x40) && runner->forceDir != 0) {
            return;
        }
        runner->flags |= 0x2000;
        M2C_FIELD(gField, s16 *, 0xC4) = 0;
    }
    Umpire_CallSafe(runner->startBase);
}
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

/* The fielder with the ball stands and waits for an order. */
void Fielder_HoldBallStill(void) {
    Fielder_StandWithBall();
}

/* The fielder with the ball stops running. */
void Fielder_StopWithBall(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x46) = 0;
    if (Bases_GetRunnerFlags() < 0) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 6;
    } else {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x19;
    }
    M2C_FIELD(gCurrentFielder, u8 *, 0x82) = 3;
    Fielder_ClearSpeed();
}

#pragma dont_inline off
/* Fielder_HasTagPlay for the fielder of this turn and the base he covers. */
static inline s32 isAtBase_356424(Fielder_352254 *man) {
    s32 Fielder_HasTagPlay(s32, s8);
    return Fielder_HasTagPlay(PLAY_352254->now, man->base);
}
/* The fielder with the ball stops, takes the right pose and waits for an order. */
void Fielder_StandWithBall(void) {
    s16 Bases_GetRunnerFlags(void);
    s32 Fielder_IsInRelayMotion(s32);
    void Fielder_PlayTagPoseMotion(s32);
    void Fielder_PlayStandMotion(s32);
    s32 Catcher_HasJustCaught(u8);
    s32 Fielder_IsBaseCatch(u32);
    s16 flags;
    Fielder_352254 *man;

    M2C_FIELD(gCurrentFielder, s16 *, 0x46) = 0;
    if (Bases_GetRunnerFlags() < 0) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 6;
    } else {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 8;
    }
    if (Fielder_IsInRelayMotion(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x78;
    }
    M2C_FIELD(gCurrentFielder, u8 *, 0x82) = 3;
    Fielder_ClearSpeed();
    flags = allRunnerFlags();
    man = &PLAY_352254->fielder[PLAY_VIEW_352254->now];
    if (((const Fielder_352254 *)man)->base > 0 && (flags & 0x1000)
        && isAtBase_356424(man) != 0) {
        Fielder_PlayTagPoseMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else if (Fielder_IsBaseCatch(M2C_FIELD(gField, u8 *, 0x31FC)) == 0
               && Catcher_HasJustCaught(M2C_FIELD(gField, u8 *, 0x31FC)) == 0) {
        Fielder_PlayStandMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else if (Fielder_IsBaseCatch(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        Fielder_PlayStandMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_ChangeState(5);
}
#pragma dont_inline reset
extern void Play_JudgeFairOrFoul(void);
/* The first time a fielder touches a batted ball, decides whether it is fair or foul. */
void Play_JudgeFirstTouch(void) {

    if (M2C_FIELD(gField, u8 *, 0x39) == 0) {
        M2C_FIELD(gField, u8 *, 0x39) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
    }
    M2C_FIELD(gField, u8 *, 0x55) = 0;
    if (M2C_FIELD(gField, s16 *, 0x6) != 0) {
        if (M2C_FIELD(gField, u8 *, 0x31FE) == 1
            && M2C_FIELD(gField, f32 *, 0x3224) > 0.0f
            && M2C_FIELD(gMatch, u8 *, 0x3B) != 1) {
            u8 i = Umpire_FindNearestToBall();
            M2C_FIELD((u8 *)gField + i, u8 *, 0xC9) = 7;
            Umpire_ShowCallText(7);
            Sound_PlayEffect(Engine_GetSound(), 0x203F);
        }
    } else if (M2C_FIELD(gField, u8 *, 0x8) == 0 && M2C_FIELD(gField, u8 *, 0xD) == 0
               && M2C_FIELD(gField, u8 *, 0xE) == 0) {
        Play_JudgeFairOrFoul();
    }
}

/* Decides whether a touched ball is fair or foul by the place where it is. */
void Play_JudgeFairOrFoul(void) {
    void Runner_SetBatterOut(void);
    void Play_CallFoul(void);
    u8 *p = (u8 *)gField;

    if (*(f32 *)(p + 0x3214) >= 0.3f ||
        0.3f - *(f32 *)(p + 0x3214) < Math_GetAbsolute(*(f32 *)(p + 0x3210))) {
        p[0x8] = 1;
        if (M2C_FIELD(gField, u8 *, 0x31FE) != 0) {
            Play_CallFoul();
        } else {
            M2C_FIELD(gField, u8 *, 0x105) = 1;
        }
    } else {
        *(s16 *)(p + 0x6) = -0x7FFF;
        if (M2C_FIELD(gField, u8 *, 0x5A) != 0) {
            Runner_SetBatterOut();
            M2C_FIELD(gField, u8 *, 0x5A) = 0;
        }
        if (M2C_FIELD(gField, u8 *, 0x31FE) != 0) {
            Umpire_ShowCallText(7);
            switch (Umpire_FindNearestToBall()) {
            case 0:
                M2C_FIELD(gField, u8 *, 0xC9) = 7;
                break;
            case 1:
                M2C_FIELD(gField, u8 *, 0xCA) = 4;
                break;
            case 3:
                M2C_FIELD(gField, u8 *, 0xCC) = 4;
                break;
            default:
                if (M2C_FIELD(gField, f32 *, 0x3210) > 0.0f) {
                    M2C_FIELD(gField, u8 *, 0xCA) = 4;
                } else {
                    M2C_FIELD(gField, u8 *, 0xCC) = 4;
                }
                break;
            }
        }
    }
}

void Runner_SetBatterOut(void);
/* Calls a foul ball: one more strike, or the batter is out if he bunted with two. */
void Play_CallFoul(void) {
    u8 *p = gMatch;
    if (p[0x1A] == 2) {
        if (p[0x3B] == 4) {
            M2C_FIELD(gField, u8 *, 0xE) = 1;
            M2C_FIELD(gField, u8 *, 0xC6) = 2;
            Runner_SetBatterOut();
            return;
        }
    } else {
        p[0x1A] = p[0x1A] + 1;
    }
    Umpire_ShowCallText(3);
    Ball_PlayFoulVoice();
    M2C_FIELD(gField, u8 *, 0xC9) = 3;
    M2C_FIELD(gField, u8 *, 0xCA) = 3;
    M2C_FIELD(gField, u8 *, 0xCC) = 3;
}

#pragma function_align 4
/* Notes which fielder is on each base. */
void Defense_FindBaseCoverers(void) {
    typedef struct { u8 b[0x150]; } Slot;
    typedef struct { u8 pad0[0x13C]; Slot *bases[5]; u8 pad150[0x160]; Slot slots[9]; } Game;
    Game *game;
    s8 base;
    u8 i;

    M2C_FIELD(gField, s32 *, 0x140) = 0;
    M2C_FIELD(gField, s32 *, 0x144) = 0;
    M2C_FIELD(gField, s32 *, 0x148) = 0;
    M2C_FIELD(gField, s32 *, 0x14C) = 0;
    for (i = 0; i < 9; i++) {
        game = (Game *)gField;
        base = game->slots[i].b[0x43];
        if (base > 0) {
            game->bases[base] = &game->slots[i];
        }
    }
}
#pragma function_align reset

/* Sends somebody to every base that has nobody. */
void Defense_CoverEmptyBases(void) {
    s32 off;
    s32 i;
    Defense_FindBaseCoverers();
    i = 1;
    off = 4;
    for (; i <= 4; i++, off += 4) {
        if (M2C_FIELD((u8 *)gField + off, s32 *, 0x13C) == 0) {
            Defense_SendNearestToBase((u8)i);
        }
    }
}

/* The fielder goes on to the next state. */
void Fielder_NextState(void) {
    M2C_FIELD(gCurrentFielder, u8 *, 0xC)++;
    M2C_FIELD(gCurrentFielder, u8 *, 0xD) = 0;
}

/* Puts the fielder in a state and a step of it. */
void Fielder_SetState(s32 arg0, s32 arg1) {
    M2C_FIELD(gCurrentFielder, u8 *, 0xC) = arg0;
    M2C_FIELD(gCurrentFielder, u8 *, 0xD) = arg1;
}

#pragma dont_inline on
/* Puts the fielder at the start of a state. */
void Fielder_ChangeState(s8 arg0) {
    M2C_FIELD(gCurrentFielder, s8 *, 0xC) = arg0;
    M2C_FIELD(gCurrentFielder, u8 *, 0xD) = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Changes the step of what the fielder is doing. */
void Fielder_SetStep(s32 arg0) {
    M2C_FIELD(gCurrentFielder, s8 *, 0xD) = arg0;
}

#pragma dont_inline on
/* Goes on to the next step of what the fielder is doing. */
void Fielder_NextStep(void) {
    M2C_FIELD(gCurrentFielder, u8 *, 0xD) += 1;
}
#pragma dont_inline reset

#pragma dont_inline reset

/* Gets the nine fielders ready for a new play. */
void Defense_InitFielders(void) {
    s32 i;
    Defense_HideSecondCursor();
    for (i = 0; i < 9; i++) {
        Fielder_InitForPlay(i);
    }
    Fielder_UpdateVisibility();
}

/* The fielder starts to run after the ball. */
void Fielder_StartChase(s32 arg0) {
    Fielder_StartRunMotion(arg0);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BC) = 1;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BD) = 0;
}

/* The fielder starts to run with the ball in his hand. */
void Fielder_StartRunWithBall(s32 arg0) {
    Fielder_UpdateRunMotion(arg0);
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BC) = 6;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BD) = 0;
}

/* A fielder in his own position loses nothing. */
void Fielder_ApplyNoPenalty(s32 arg0) {
}

/* A fielder almost at home in the position loses a little fielding. */
void Fielder_ApplySlightPenalty(s32 arg0) {
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)--;
    }
    if (M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308) != 0) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x308)--;
    }
}

/* Out of position: less fielding and slower legs. */
void Fielder_ApplyMildPenalty(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) |= 0x80;
    Fielder_ApplySlightPenalty(arg0);
}

/* Out of position: also makes more errors. */
void Fielder_ApplyMediumPenalty(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x306) += 2;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x306) *= 3;
    Fielder_ApplyMildPenalty(arg0);
}

/* Far out of position: makes many more errors. */
void Fielder_ApplyHeavyPenalty(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x306) += 3;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x306) *= 5;
    Fielder_ApplyMildPenalty(arg0);
}

/* In a position he does not know at all: the biggest loss. */
void Fielder_ApplyWorstPenalty(s32 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2F4) |= 0x40;
    Fielder_ApplyHeavyPenalty(arg0);
}

#pragma function_align 4
/* Takes fielding and arm away from a fielder out of position. */
void Fielder_LowerGloveAndArm(int idx) {
    s16 i;
    int j;
    for (i = 0; i < 8; i++) {
        if (*((u8 *)gField + idx * 0x150 + 0x308) != 0) {
            (*((u8 *)gField + idx * 0x150 + 0x308))--;
        }
    }
    for (j = 0; j < 4; j++) {
        if (*((u8 *)gField + idx * 0x150 + 0x309) != 0) {
            (*((u8 *)gField + idx * 0x150 + 0x309))--;
        }
    }
}
#pragma function_align reset
extern u8 Player_GetAptitude(void *, s32);
/* Tells how well a player knows a position, from 1 to 6. */
u8 Fielder_GetPositionGrade(s32 arg0, s32 arg1) {
    static const u8 byCount[8] = { 1, 2, 3, 4, 4, 5, 5, 6 };
    return byCount[Player_GetAptitude(M2C_FIELD((u8 *)gField + arg0 * 0x150, void **, 0x2B4), arg1)];
}

#pragma opt_propagation off
/* Lowers the abilities of a fielder who plays out of his position. */
void Fielder_ApplyPositionPenalty(s32 arg0) {
    u8 Player_GetMainPosition(void *);
    u8 *game;
    u8 *positions;
    u8 position;
    u8 *p = (u8 *)gField + arg0 * 0x150;

    if (p[0x2BE] == Player_GetMainPosition(M2C_FIELD(p, void **, 0x2B4))) {
        Fielder_ApplyNoPenalty(arg0);
        return;
    }
    switch (Fielder_GetPositionGrade(arg0, M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x2BE))) {
    case 6:
        Fielder_ApplyNoPenalty(arg0);
        break;
    case 5:
        Fielder_ApplySlightPenalty(arg0);
        break;
    case 4:
        Fielder_ApplyMediumPenalty(arg0);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
        game = gField;
        positions = game + 0x2BE;
        position = positions[arg0 * 0x150];
        switch (position) {
        case 2:
            Fielder_ApplyWorstPenalty(arg0);
            Fielder_LowerGloveAndArm(arg0);
            break;
        case 3:
            if (Player_GetMainPosition(M2C_FIELD(game + arg0 * 0x150, void **, 0x2B4)) < 7) {
                Fielder_ApplyMediumPenalty(arg0);
            } else {
                Fielder_ApplyWorstPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            }
            break;
        case 4:
            if (Player_GetMainPosition(M2C_FIELD(game + arg0 * 0x150, void **, 0x2B4)) == 6) {
                Fielder_ApplyMildPenalty(arg0);
            } else if (Player_GetMainPosition(M2C_FIELD((u8 *)gField + arg0 * 0x150, void **, 0x2B4)) == 5) {
                Fielder_ApplyMediumPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            } else {
                Fielder_ApplyWorstPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            }
            break;
        case 5:
            if (Player_GetMainPosition(M2C_FIELD(game + arg0 * 0x150, void **, 0x2B4)) == 4) {
                Fielder_ApplyMediumPenalty(arg0);
            } else if (Player_GetMainPosition(M2C_FIELD((u8 *)gField + arg0 * 0x150, void **, 0x2B4)) == 6) {
                Fielder_ApplyMediumPenalty(arg0);
            } else if (Player_GetMainPosition(M2C_FIELD((u8 *)gField + arg0 * 0x150, void **, 0x2B4)) == 3) {
                Fielder_ApplyHeavyPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            } else {
                Fielder_ApplyWorstPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            }
            break;
        case 6:
            if (Player_GetMainPosition(M2C_FIELD(game + arg0 * 0x150, void **, 0x2B4)) == 4) {
                Fielder_ApplyMildPenalty(arg0);
            } else if (Player_GetMainPosition(M2C_FIELD((u8 *)gField + arg0 * 0x150, void **, 0x2B4)) == 5) {
                Fielder_ApplyMediumPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            } else {
                Fielder_ApplyWorstPenalty(arg0);
                Fielder_LowerGloveAndArm(arg0);
            }
            break;
        case 7:
        case 8:
        case 9:
            Fielder_ApplyWorstPenalty(arg0);
            Fielder_LowerGloveAndArm(arg0);
            break;
        }
        break;
    }
}
#pragma opt_propagation reset
void fn_1_357BFC(arg0)
s32 arg0;
{
    u8 *p;

    p = (u8 *)gField;
    p += arg0 * 0x150;
    M2C_FIELD(p, f32 *, 0x2C8) = M2C_FIELD(p, f32 *, 0x2C0) / lbl_1_rodata_271C4;
    p = (u8 *)gField;
    p += arg0 * 0x150;
    M2C_FIELD(p, f32 *, 0x2CC) = M2C_FIELD(p, f32 *, 0x2C4) / lbl_1_rodata_271C4;
}
#pragma dont_inline off
#pragma auto_inline off
extern void Fielder_UpdateModelPos(s32);
extern void CommentaryTask_KeepFielderPlace(void *, s32);
/* Where each fielder stood when the ball was hit. */
typedef struct Trace_3577B0 {
    f32 x, z;
    u8 pad8[0x24 - 8];
} Trace_3577B0;
#define TRACE_3577B0(i) (((Trace_3577B0 *)(gAtBat + 0x379C8))[i])
static inline void placeFrom_3577B0(u32 i, f32 (*places)[2]) {
    PLAY_352254->fielder[i].x = places[(u8)i][0];
    PLAY_352254->fielder[i].z = places[(u8)i][1];
}
static inline void placeTrace_3577B0(u32 i) {
    PLAY_352254->fielder[i].x = TRACE_3577B0(i).x;
    PLAY_352254->fielder[i].z = TRACE_3577B0(i).z;
}
#pragma dont_inline on
extern void *Traits_CopyFromPlayer(void *, void *);
extern s32 Traits_Assign(void *, void *);
extern void Traits_Destroy(void *, s32);
extern u8 fn_1_762E0(void *);
extern u8 Player_GetThrowingHand(void *);
extern u8 Player_GetErrorResistance(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetArmStrength(void *);
extern u8 Player_GetRunSpeed(void *);
extern s8 Player_GetLuckTrait(void *arg0);
extern s32 Traits_HasErrorProne(void *);
extern s32 Traits_GetReach(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern void *ModeMatch_Get(void);
extern u8 Injury_GetLoweredBatterAbilities(u32);
extern s32 abs(s32);
extern void Fielder_PlayHoldBallMotion(s32);
extern void Pitcher_PlayFollowThrough(s32);
extern void Fielder_PlayStandMotion(s32);
extern void Fielder_PlaceForPlay(u32);
extern void Fielder_UpdateModelPos(s32);
extern u8 Player_GetMainPosition(void *);
extern void Fielder_InitFacing(u8);
extern u8 *gAtBat;
/* A man of the match: the three runners first, then the fielders. */
typedef struct Man_357064 {
    u8 number, unk1, unk2, unk3;
    s32 unk4;
    void *player;
    s32 unkC;
    void *unk10;
    s32 unk14;
} Man_357064;
#define MEN_357064(i) (((Man_357064 *)((u8 *)gMatch + 0x19F98))[i])
#define RUNNERS_357064(i) (((Man_357064 *)((u8 *)gMatch + 0x19F50))[i])
#define MAN_357064(i) (*(Man_357064 **)&PLAY_352254->fielder[i].pad0)
/* Gets a fielder ready for a new play: his data, his abilities, his place and his first state. */
void Fielder_InitForPlay(u8 i) {
    u8 item[24];
    u16 delay;
    u8 k;

    MAN_357064(i) = &MEN_357064(i);
    PLAY_352254->fielder[i].player = MEN_357064(i).player;
    *(void **)&PLAY_352254->fielder[i].pad8 = MEN_357064(i).unk10;
    PLAY_352254->fielder[i].flags = 0;
    PLAY_352254->fielder[i].unk88 = 1;
    if (Player_GetThrowingHand(PLAY_352254->fielder[i].player)) {
        PLAY_352254->fielder[i].flags |= 0x20;
    }
    PLAY_352254->fielder[i].number = i + 1;
    Traits_CopyFromPlayer(item, PLAY_352254->fielder[i].player);
    Traits_Assign(PLAY_352254->fielder[i].action, item);
    Traits_Destroy(item, -1);
    PLAY_352254->fielder[i].action[0x14] = fn_1_762E0(PLAY_352254->fielder[i].player);
    Fielder_PlaceForPlay(i);
    Fielder_InitFacing(i);
    PLAY_352254->fielder[i].goal = PLAY_352254->fielder[i].way;
    Fielder_UpdateModelPos(i);
    PLAY_352254->fielder[i].lookAheadTime = 0;
    PLAY_352254->fielder[i].timer = 0;
    PLAY_352254->fielder[i].gait = 3;
    PLAY_352254->fielder[i].reach = 9999.0f;
    PLAY_352254->fielder[i].lastReach = 9999.0f;
    PLAY_352254->fielder[i].unkEE = 0;
    delay = (15 - Player_GetErrorResistance(PLAY_352254->fielder[i].player)) & 15;
    delay++;
    if (Player_GetMainPosition(PLAY_352254->fielder[0].player) == 1) {
        if (Player_GetLuckTrait(MAN_357064(0)->player) > 0) {
            delay--;
        }
        if (Player_GetLuckTrait(MAN_357064(0)->player) < 0) {
            delay++;
        }
    }
    delay *= 2;
    if (Traits_HasErrorProne(PLAY_352254->fielder[i].action) != 0
        && (RUNNERS_357064(1).number != 0xFF || RUNNERS_357064(2).number != 0xFF)) {
        delay += 32;
    }
    delay += MAN_357064(i)->unk3;
    if (delay != 0) {
        delay--;
    }
    if (delay != 0) {
        delay--;
    }
    delay *= 5;
    if (delay == 0) {
        delay++;
    }
    PLAY_352254->fielder[i].clumsy = delay;
    PLAY_352254->fielder[i].fielding = Player_GetFielding(PLAY_352254->fielder[i].player);
    PLAY_352254->fielder[i].arm = Player_GetArmStrength(PLAY_352254->fielder[i].player);
    PLAY_352254->fielder[i].legs = Player_GetRunSpeed(PLAY_352254->fielder[i].player);
    PLAY_352254->fielder[i].reachPoint = 0xFFFF;
    Fielder_ApplyPositionPenalty(i);
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        u32 badLegs = 0;
        u32 badArm = 0;
        u32 badGlove = 0;
        u8 tired;

        ModeMatch_Get();
        tired = Injury_GetLoweredBatterAbilities((lbl_1_bss_12068[1] + MAN_357064(i)->number * 0x2C)[0xFE]);
        if (tired & 4) {
            badLegs++;
        }
        if (tired & 8) {
            badArm++;
        }
        if (tired & 16) {
            badGlove++;
        }
        if (badLegs > 2) {
            badLegs = 2;
        }
        if (badArm > 2) {
            badArm = 2;
        }
        if (badGlove > 2) {
            badGlove = 2;
        }
        if (badLegs != 0) {
            u8 *left;

            PLAY_352254->fielder[i].legs >>= 2;
            left = &PLAY_352254->fielder[i].legs;
            if (*left == 0) {
                *left = 1;
            }
        }
        if (badArm != 0) {
            u8 *left;

            PLAY_352254->fielder[i].arm >>= 2;
            left = &PLAY_352254->fielder[i].arm;
            if (*left == 0) {
                *left = 1;
            }
        }
        if (badGlove != 0) {
            u8 *left;

            PLAY_352254->fielder[i].fielding >>= 2;
            left = &PLAY_352254->fielder[i].fielding;
            if (*left == 0) {
                *left = 1;
            }
        }
    }
    if ((PLAY_352254->fielder[i].flags & 0x80) && PLAY_352254->fielder[i].legs != 0) {
        PLAY_352254->fielder[i].legs--;
    }
    for (k = 0; k < gLegsLostByGlove[PLAY_352254->fielder[i].fielding]; k++) {
        if (PLAY_352254->fielder[i].legs != 0) {
            PLAY_352254->fielder[i].legs--;
        }
    }
    if (Match_IsHomeRunMode() != 0) {
        PLAY_352254->fielder[i].state = 11;
        PLAY_352254->fielder[i].step = 0;
        if (PLAY_VIEW_352254->fielder[i].number == 1) {
            Fielder_PlayStandMotion(i);
        }
        return;
    }
    PLAY_352254->fielder[i].pose = 0;
    if (Traits_GetReach(PLAY_352254->fielder[i].action) > 0) {
        PLAY_352254->fielder[i].pose = 2;
    } else if (Traits_GetReach(PLAY_352254->fielder[i].action) < 0) {
        PLAY_352254->fielder[i].pose = 1;
    }
    if (PLAY_VIEW_352254->fielder[i].number == 1) {
        if (MATCH_352254->play == 2) {
            Fielder_PlayHoldBallMotion(i);
        } else if (MATCH_352254->unk55 == 2 && MATCH_352254->play != 10) {
            Fielder_StartChase(i);
        } else {
            if (MATCH_352254->play == 0 && abs(*(s16 *)(gAtBat + 0x3767E)) > 8) {
                PLAY_352254->fielder[i].timer = 33 - PLAY_352254->fielder[i].fielding;
            } else {
                PLAY_352254->fielder[i].timer = 25 - PLAY_352254->fielder[i].fielding;
            }
            PLAY_352254->fielder[i].state = 0;
            PLAY_352254->fielder[i].step = 5;
            if (Match_IsHomeRunMode() != 0) {
                PLAY_352254->fielder[i].state = 11;
                PLAY_352254->fielder[i].step = 0;
                Fielder_PlayStandMotion(i);
            }
            Pitcher_PlayFollowThrough(i);
        }
    } else if ((MATCH_352254->unk55 == 1 || MATCH_352254->unk55 == 2) && MATCH_352254->play != 10) {
        Fielder_StartChase(i);
    } else {
        PLAY_352254->fielder[i].state = 0;
        PLAY_352254->fielder[i].step = 0;
        Fielder_PlayStandMotion(i);
    }
}
#pragma dont_inline reset

/* Puts a fielder in his place for the kind of play. */
void Fielder_PlaceForPlay(u32 i) {
    if (MATCH_352254->play == 10) {
        placeFrom_3577B0(i, lbl_1_data_126950);
        return;
    }
    if (MATCH_352254->play == 1) {
        placeFrom_3577B0(i, lbl_1_data_126A70);
        return;
    }
    if (MATCH_352254->play == 2) {
        placeFrom_3577B0(i, lbl_1_data_126A28);
        return;
    }
    if (PLAY_VIEW_352254->fielder[i].number < 7 && MATCH_352254->unk55 == 0 && MATCH_352254->play == 4) {
        placeFrom_3577B0(i, lbl_1_data_1269E0);
        return;
    }
    switch (i + 1) {
    case 4:
        placeTrace_3577B0(i);
        break;
    case 6:
        placeTrace_3577B0(i);
        break;
    case 3:
        placeTrace_3577B0(i);
        break;
    case 5:
        placeTrace_3577B0(i);
        break;
    case 1:
    case 2:
        placeFrom_3577B0(i, lbl_1_data_126950);
        break;
    case 7:
        placeTrace_3577B0(i);
        break;
    case 8:
        placeTrace_3577B0(i);
        break;
    case 9:
        placeTrace_3577B0(i);
        break;
    }
    if (i >= 6) {
        f32 vx = PLAY_352254->fielder[i].vx;
        f32 vz = PLAY_352254->fielder[i].vz;

        PLAY_352254->fielder[i].vx = 0.0f;
        if (i == 8) {
            PLAY_352254->fielder[i].vz = -2.5f;
        } else {
            PLAY_352254->fielder[i].vz = -2.0f;
        }
        Fielder_UpdateModelPos(i);
        Fielder_Move(i);
        fn_1_357BFC(i);
        PLAY_352254->fielder[i].vx = vx;
        PLAY_352254->fielder[i].vz = vz;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_KeepFielderPlace(CommentaryTask_Get(), i);
    }
}
#pragma auto_inline reset
#pragma dont_inline reset


extern const f32 lbl_1_rodata_271C4;
extern const f32 lbl_1_rodata_27170;
extern void Defense_ResetHelperCursor(void);
extern s32 Rand_Get(void);
extern void Runner_StartFall(u8);
extern void Fielder_SetState(s32, s32);
void Fielder_StartTagPause(void);
/* Works out where to draw the fielder from his place on the field. */
void Fielder_UpdateModelPos(s32 arg0)
{
    u8 *p;

    p = (u8 *)gField;
    p += arg0 * 0x150;
    M2C_FIELD(p, f32 *, 0x2C0) = 10.26739f * M2C_FIELD(p, f32 *, 0x2C8);
    p = (u8 *)gField;
    p += arg0 * 0x150;
    M2C_FIELD(p, f32 *, 0x2C4) = 10.26739f * M2C_FIELD(p, f32 *, 0x2CC);
}

/* Hides the second mark under the fielders at the start of a play. */
void Defense_HideSecondCursor(void) {
    Defense_ResetHelperCursor();
}

/* After a tag the fielder stays still for a moment. */
void Fielder_StartTagPause(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0xF;
    Fielder_ChangeState(3);
}

/* After a tag out the fielder pauses, and sometimes the runner falls. */
void Fielder_FinishTagOut(void) {
    if ((Rand_Get() & 1) && (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 2)) {
        Runner_StartFall(M2C_FIELD(gCurrentFielder, u8 *, 0x34));
        M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 8;
        Fielder_SetState(3, 1);
    } else {
        Fielder_StartTagPause();
    }
}

/* The runner crashes into the fielder, who falls and loses the ball. */
void Fielder_KnockDownDropBall(void) {
    extern void CommentaryTask_CallCollisionDrop(void *);
    extern void CommentaryTask_CallCollision(void *);
    extern void Fielder_PlayKnockedDownMotion(s32);
    extern void Ball_KnockFromGlove(void);
    void *owner = CommentaryTask_Get();

    if (Rand_Get() & 1) {
        if (owner != 0) {
            CommentaryTask_CallCollisionDrop(owner);
        }
    } else if (owner != 0) {
        CommentaryTask_CallCollision(owner);
        CommentaryTask_CallDroppedBall(owner);
        CommentaryTask_CallCollisionDrop(owner);
    }
    Fielder_RollInjury(M2C_FIELD(gField, u8 *, 0x31FC), 0xA);
    if (*M2C_FIELD(gCurrentFielder, u8 **, 0x8) != 0) {
        Fielder_ShowHurtMark(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) |= 0x10;
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = 0.5f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x18) += 0.5f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x1C) += 0.5f;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), 0xE1);
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayKnockedDownMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x55;
    M2C_FIELD(gCurrentFielder, s16 *, 0xA4) = 0;
    Ball_KnockFromGlove();
    M2C_FIELD(gField, u8 *, 0x3201) = 0;
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_LeaveBase();
    }
    M2C_FIELD(gField, s8 *, 0x3205) = -1;
    Defense_SetCursorFree();
    Fielder_ChangeState(0xA);
}

/* The runner crashes into the fielder, who falls but keeps the ball. */
void Fielder_KnockDownHoldBall(void) {
    extern void CommentaryTask_CallCollision(void *);
    extern void CommentaryTask_CallUnforcedOut(void *);
    extern void Fielder_PlayKnockedDownWithBall(s32);
    void *owner = CommentaryTask_Get();

    if (owner != 0) {
        CommentaryTask_CallCollision(owner);
    }
    if (owner != 0) {
        CommentaryTask_CallUnforcedOut(owner);
    }
    Fielder_RollInjury(M2C_FIELD(gField, u8 *, 0x31FC), 0xA);
    if (*M2C_FIELD(gCurrentFielder, u8 **, 0x8) != 0) {
        Fielder_ShowHurtMark(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) |= 0x10;
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = 0.5f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x18) += 0.5f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x1C) += 0.5f;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), 0xE1);
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayKnockedDownWithBall(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = 0x55;
    M2C_FIELD(gCurrentFielder, s16 *, 0xA4) = 0;
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_LeaveBase();
    }
    M2C_FIELD(gField, s8 *, 0x3205) = -1;
    Defense_SetCursorFree();
    Fielder_ChangeState(0xA);
}

/* The catcher holds his ground when the runner crashes into him at home. */
void Fielder_BlockHomePlate(void) {
    M2C_FIELD(gCurrentFielder, f32 *, 0x18) += 0.5f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x1C) += 0.5f;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), 0xE1);
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xE1;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    Fielder_PlayBlockHomeMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* A fielder is thrown to the ground by a crash in a given direction (not used by the game). */
void Fielder_KnockDownByCollision(s32 arg0) {
    extern void Fielder_SetKnockDownSpeed(s32);
    extern void Fielder_PlayDiveCatchMotion(s32);
    extern void Fielder_StartDiveMotion(s32);
    extern void fn_1_3581F0(s32);

    Sound_PlayEffect(Engine_GetSound(), 0x2016);
    Fielder_ShowHurtMark(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, s16 *, 0x44) |= 0x10;
    M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x20) = 0.5f;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), arg0 * 0x2D);
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    Fielder_SetKnockDownSpeed(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) == M2C_FIELD(gField, u8 *, 0x3208)) {
        Fielder_PlayDiveCatchMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_StartDiveMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_LeaveBase();
    }
    fn_1_3581F0(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_ChangeState(0xA);
}

extern u8 Fielder_CanTagMidMotion(u8);
extern u8 Fielder_TryTagMidMotion(u8);
extern void Umpire_CallTaggedRunnerSafe(u8);
extern void Fielder_TagOutMidMotion(u8);
void fn_1_3581F0(s32 arg0) {
    u8 i;
    u8 n = (M2C_FIELD(gMatch, u8 *, 0x29) != 0) + 9;
    for (i = 0; i < n; i++) {
        u8 *e = M2C_FIELD(gMatch, u8 **, -0x610C + 0x20000) + i * 6;
        if (e[8] == **(u8 **)(arg0 * 0x150 + (s32)gField + 0x2B0)) {
            e[7] |= 8;
        }
    }
}

/* The fielder with the ball tags any runner within reach. */
s32 Fielder_TagNearbyRunners(void) {
    extern u8 *gCurrentRunner;
    extern u8 Fielder_IsRunnerNear(u8);
    extern u8 Fielder_TryTagRunner(u8);
    extern void Fielder_TagOutRunner(u8);
    extern void Runner_RollInjury(u8, s32);
    extern void Runner_ShowHurtMark(s32);
    extern void Fielder_PutOutRunner(u8);
    u8 i;
    u8 result;

    M2C_FIELD(gField, s16 *, 0xAE) = -1;
    M2C_FIELD(gField, s8 *, 0xAD) = -1;
    if (M2C_FIELD(gField, u8 *, 0x8) != 0 || M2C_FIELD(gField, u8 *, 0xD) != 0) {
        return 0;
    }
    if (M2C_FIELD(gField, u8 *, 0x0) == 0xB) {
        return 0;
    }
    for (i = 3; i < 4; i--) {
        if (M2C_FIELD((u8 *)gField + i * 0xAC, s16 *, 0x2262) < 0 && Fielder_IsRunnerNear(i)) {
            result = Fielder_TryTagRunner(i);
            if (result) {
                Input_StartRumble(0xFF, 2, 3, Defense_GetPadPort());
            }
            if (result) {
                switch (result) {
                case 1:
                    Fielder_StartTagPause();
                    break;
                case 2:
                    Fielder_KnockDownDropBall();
                    break;
                case 3:
                    Fielder_KnockDownHoldBall();
                    Fielder_TagOutRunner(i);
                    break;
                case 4:
                    Fielder_BlockHomePlate();
                    Runner_RollInjury(i, 7);
                    if (*M2C_FIELD((u8 *)gField + i * 0xAC, u8 **, 0x22C4) != 0) {
                        Runner_ShowHurtMark(i);
                    }
                    Fielder_PutOutRunner(i);
                    break;
                case 5:
                    M2C_FIELD(gField, u8 *, 0x31FD) = i;
                    gCurrentRunner = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FD) * 0xAC + 0x2230;
                    Fielder_FinishTagOut();
                    break;
                }
                return 1;
            }
        }
    }
    return 0;
}

/* Tries to tag one runner while the fielder is still in another movement. */
u8 Fielder_TryTagMidMotion(u8 idx)
{
    u8 kind;
    u8 *p = (u8 *)gField + idx * 0xAC;

    if (M2C_FIELD(p, s16 *, 0x2262) & 0x2000) {
        return 0;
    }
    M2C_FIELD(gField, u16 *, 0xAE) = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), M2C_FIELD(p, f32 *, 0x2234), M2C_FIELD(p, f32 *, 0x2238));
    M2C_FIELD(gField, u8 *, 0xAD) = Math_GetEighth(M2C_FIELD(gField, u16 *, 0xAE));
    if (!Fielder_CanTagMidMotion(idx)) {
        return 0;
    }
    if (M2C_FIELD((u8 *)gField + idx * 0xAC, s8 *, 0x2260) == 0) {
        M2C_FIELD(gField, s16 *, 0xAE) = -1;
        M2C_FIELD(gField, s8 *, 0xAD) = -1;
        kind = M2C_FIELD((u8 *)gField + idx * 0xAC, u8 *, 0x2230);
        if (kind == 4 || kind == 6 || kind == 8) {
            Umpire_CallTaggedRunnerSafe(idx);
            return 1;
        }
    } else {
        M2C_FIELD(gField, s16 *, 0xAE) = -1;
        M2C_FIELD(gField, s8 *, 0xAD) = -1;
    }
    Fielder_TagOutMidMotion(idx);
    return 5;
}

/* Tags any runner within reach while the fielder is still in another movement. */
s32 Fielder_TagRunnersMidMotion(void)
{
    u8 i;
    u8 result;

    M2C_FIELD(gField, s16 *, 0xAE) = -1;
    M2C_FIELD(gField, s8 *, 0xAD) = -1;
    if (M2C_FIELD(gField, u8 *, 0x8) != 0 || M2C_FIELD(gField, u8 *, 0xD) != 0) {
        return 0;
    }
    if (M2C_FIELD(gField, u8 *, 0x0) == 0xB) {
        return 0;
    }
    for (i = 3; i < 4; i--) {
        if (M2C_FIELD((u8 *)gField + i * 0xAC, s16 *, 0x2262) < 0 && Fielder_CanTagMidMotion(i)) {
            result = Fielder_TryTagMidMotion(i);
            if (result) {
                Input_StartRumble(0xFF, 2, 3, Defense_GetPadPort());
            }
            if (result) {
                return 1;
            }
        }
    }
    return 0;
}

/* The fielder turns to the runner and makes the movement of tagging him. */
void Fielder_PlayTagMotion(s32 arg0) {
    u16 r = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), M2C_FIELD((u8 *)gField + arg0 * 0xAC, f32 *, 0x2234), M2C_FIELD((u8 *)gField + arg0 * 0xAC, f32 *, 0x2238));
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), r);
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xC) == 2 && M2C_FIELD(gCurrentFielder, u8 *, 0xD) == 1) {
        Fielder_MoveToModel(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_PlayTagReachMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder tags the runner and he is out. */
void Fielder_TagOutRunner(u8 idx) {
    extern void Fielder_PutOutRunner(u8);
    u8 *p;
    s32 kind;
    if ((*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x10) == 0) {
        p = (u8 *)gField + idx * 0xac;
        if (*(s8 *)(p + 0x2260) == 0 || (*(s16 *)(p + 0x2262) & 0x1000) == 0) {
            Fielder_PlayTagMotion(idx);
            if (CommentaryTask_Get() != 0) {
                if (idx == 0) {
                    CommentaryTask_CallBatterTagged(CommentaryTask_Get());
                } else {
                    CommentaryTask_CallRunnerTagged(CommentaryTask_Get());
                }
            }
            kind = *((u8 *)gField + *((u8 *)gField + 0x31fc) * 0x150 + 0x2f3);
            if (kind == 4) {
                Sound_PlayEffect(Engine_GetSound(), 0x202d);
            }
            if (((u8 *)gMatch)[2] != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x20b6);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x209b);
            }
        }
    }
    Fielder_PutOutRunner(idx);
}

/* The runner is tagged out without a new movement of the fielder. */
void Fielder_TagOutMidMotion(u8 idx) {
    extern void Fielder_PutOutRunner(u8);
    u8 *p;
    s32 kind;
    if ((*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x10) == 0) {
        p = (u8 *)gField + idx * 0xac;
        if (*(s8 *)(p + 0x2260) == 0 || (*(s16 *)(p + 0x2262) & 0x1000) == 0) {
            if (CommentaryTask_Get() != 0) {
                if (idx == 0) {
                    CommentaryTask_CallBatterTagged(CommentaryTask_Get());
                } else {
                    CommentaryTask_CallRunnerTagged(CommentaryTask_Get());
                }
            }
            kind = *((u8 *)gField + *((u8 *)gField + 0x31fc) * 0x150 + 0x2f3);
            if (kind == 4) {
                Sound_PlayEffect(Engine_GetSound(), 0x202d);
            }
            if (((u8 *)gMatch)[2] != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x20b6);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x209b);
            }
        }
    }
    Fielder_PutOutRunner(idx);
}

/* Tries to tag one runner and decides the result: safe, out, or a crash at home plate. */
u8 Fielder_TryTagRunner(u8 idx) {
    extern u8 Fielder_CanTagRunner(u8);
    extern s32 Traits_HasTackle(void *);
    extern s32 Traits_HasBlocker(void *);
    extern void *Replay_Get(void);
    extern void Replay_SetReason(void *, s32);
    extern void Fielder_TagSafeRunner(u8);
    extern void Fielder_TagOutRunner(u8);
    u8 kind;
    s16 diff;

    if (M2C_FIELD((u8 *)gField + idx * 0xAC, s16 *, 0x2262) & 0x2000) {
        return 0;
    }
    M2C_FIELD(gField, u16 *, 0xAE) = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), M2C_FIELD((u8 *)gField + idx * 0xAC, f32 *, 0x2234), M2C_FIELD((u8 *)gField + idx * 0xAC, f32 *, 0x2238));
    M2C_FIELD(gField, u8 *, 0xAD) = Math_GetEighth(M2C_FIELD(gField, u16 *, 0xAE));
    diff = M2C_FIELD(gCurrentFielder, s16 *, 0x32) - M2C_FIELD(gField, s16 *, 0xAE);
    if (!Fielder_CanTagRunner(idx)) {
        if ((u16)(diff + 0x16) <= 0x2C) {
            M2C_FIELD(gField, s16 *, 0xAE) = -1;
            M2C_FIELD(gField, s8 *, 0xAD) = -1;
        }
        return 0;
    }
    if (M2C_FIELD((u8 *)gField + idx * 0xAC, s8 *, 0x2260) == 0) {
        if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) == 4) {
            if (M2C_FIELD((u8 *)gField + idx * 0xAC, s8 *, 0x225E) == 7
                && (M2C_FIELD((u8 *)gField + idx * 0xAC, s16 *, 0x2262) & 0x1000)
                && Traits_HasTackle((u8 *)gField + idx * 0xAC + 0x22C8) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2016);
                if ((u16)(diff + 0x16) > 0x2C) {
                    if (Traits_HasBlocker((u8 *)gCurrentFielder + 0x5C) != 0) {
                        if ((Rand_Get() & 0x3F) >= M2C_FIELD(gCurrentFielder, u8 *, 0x58)) {
                            return 4;
                        }
                        return 2;
                    }
                    return 2;
                }
                if (Traits_HasBlocker((u8 *)gCurrentFielder + 0x5C) != 0) {
                    return 4;
                }
                if ((Rand_Get() & 0x3F) >= M2C_FIELD(gCurrentFielder, u8 *, 0x58)) {
                    return 3;
                }
                return 2;
            }
            if (Replay_Get() != 0) {
                Replay_SetReason(Replay_Get(), 3);
            }
        }
        if ((u16)(diff + 0x16) > 0x2C) {
            return 0;
        }
        M2C_FIELD(gField, s16 *, 0xAE) = -1;
        M2C_FIELD(gField, s8 *, 0xAD) = -1;
        kind = M2C_FIELD((u8 *)gField + idx * 0xAC, u8 *, 0x2230);
        if (kind == 4 || kind == 6 || kind == 8) {
            Fielder_TagSafeRunner(idx);
            return 1;
        }
    } else {
        if ((u16)(diff + 0x16) > 0x2C) {
            return 0;
        }
        M2C_FIELD(gField, s16 *, 0xAE) = -1;
        M2C_FIELD(gField, s8 *, 0xAD) = -1;
    }
    Fielder_TagOutRunner(idx);
    return 5;
}

/* The umpire calls a runner safe: sign, sound and announcer. */
void Umpire_CallSafe(u8 arg0) {
    if (PLAY_352254->unkD == 0) {
        Umpire_ShowCallText(8);
        Sound_PlayEffect(Engine_GetSound(), 0x203C);
        if (PLAY_352254->runner[arg0].from > 0) {
            ((u8 *)gField + (u8)Umpire_FindNearestToBall())[0xC9] = 1;
        }
        if (Announcer_Get() != 0) {
            Announcer_CallSafe(Announcer_Get());
        }
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallSafe(CommentaryTask_Get());
        }
    }
}

#pragma opt_propagation off
/* The fielder tags a runner who is already on the base, and he is safe. */
void Fielder_TagSafeRunner(u8 idx) {
    extern void *CommentaryTask_Get(void);
    extern void Fielder_PlayTagMotion(s32);
    extern void CommentaryTask_CallBatterSafeOnTag(void *);
    extern void CommentaryTask_CallFirstRunnerSafeOnTag(void *);
    extern void CommentaryTask_CallSecondRunnerSafeOnTag(void *);
    extern void CommentaryTask_CallThirdRunnerSafeOnTag(void *);

    M2C_FIELD((u8 *)gField + idx * 0xAC, s16 *, 0x2262) |= 0x2000;
    M2C_FIELD(gField, s16 *, 0xC4) = 0;
    if (!(M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x10) &&
        M2C_FIELD((u8 *)gField + idx * 0xAC, u8 *, 0x2231) == 0 &&
        !(M2C_FIELD((u8 *)gField + idx * 0xAC, s16 *, 0x2262) & 0x40)) {
        Fielder_PlayTagMotion(idx);
        if (CommentaryTask_Get() != 0) {
            switch (idx) {
            case 0:
                CommentaryTask_CallBatterSafeOnTag(CommentaryTask_Get());
                break;
            case 1:
                CommentaryTask_CallFirstRunnerSafeOnTag(CommentaryTask_Get());
                break;
            case 2:
                CommentaryTask_CallSecondRunnerSafeOnTag(CommentaryTask_Get());
                break;
            case 3:
                CommentaryTask_CallThirdRunnerSafeOnTag(CommentaryTask_Get());
                break;
            }
        }
    }
    Umpire_CallSafe(idx);
}
#pragma opt_propagation reset
/* A runner tagged on his base is called safe, without a new movement of the fielder. */
void Umpire_CallTaggedRunnerSafe(u8 arg0) {
    M2C_FIELD((u8 *)gField + arg0 * 0xAC, s16 *, 0x2262) |= 0x2000;
    M2C_FIELD(gField, s16 *, 0xC4) = 0;
    Umpire_CallSafe(arg0);
}

/* Calls a runner safe if he has reached the base and nobody has judged him yet. */
void Umpire_TryCallRunnerSafe(u8 arg0) {
    u8 *p = (u8 *)gField + arg0 * 0xAC;
    s16 v = M2C_FIELD(p, s16 *, 0x2262);
    if (v & 0x2000) {
        return;
    }
    if (M2C_FIELD(p, u8 *, 0x2231) == 2 || (v & 0x20)) {
        M2C_FIELD(p, s16 *, 0x2262) |= 0x2000;
        M2C_FIELD(gField, s16 *, 0xC4) = 0;
        Umpire_CallSafe(arg0);
        return;
    }
}

extern void Umpire_CallSafe(u8 arg0);

/* Calls safe every runner standing on a base. */
void Umpire_CallSafeOnBase(u8 arg0) {
    s32 i;
    if (arg0 != 0) {
        for (i = 0; i < 4; i++) {
            u8 *p = (u8 *)gField + i * 0xAC;
            if ((s8)M2C_FIELD(p, u8 *, 0x225E) == arg0 * 2 && (s8)M2C_FIELD(p, u8 *, 0x2260) == 0 && !(M2C_FIELD(p, s16 *, 0x2262) & 0x2000)) {
                M2C_FIELD(p, s16 *, 0x2262) |= 0x2000;
                Umpire_CallSafe(i);
            }
        }
    }
}

extern f32 Math_GetAbsoluteFloat(f32);
extern void *Replay_Get(void);
extern void Replay_SetReason(void *, s32);
extern void Fielder_PutOutRunner(u8);
extern void Umpire_TryCallRunnerSafe(u8);
/* A fielder with the ball steps on a base: the forced runner is out, and one already there is safe. */
void Fielder_TouchBaseWithBall(u8 arg0)
{
    typedef struct { f32 x, z; } Vec2;
    typedef struct {
        f32 x;
        f32 z;
        u8 pad[0x225D - 0x223C];
        u8 unk225D;
        s8 unk225E;
        u8 pad2;
        s8 unk2260;
        u8 pad3[0xAC - (0x2261 - 0x2234)];
    } Entry;
    typedef struct {
        u8 pad[0x2234];
        Entry arr[4];
    } Mgr;
    s32 tbl[5] = {0, 4, 5, 6, 7};
    u8 i;
    for (i = 0; i < 4; i++) {
        Mgr *mgr = (Mgr *)gField;
        if (mgr->arr[i].unk2260 != 0 && mgr->arr[i].unk225D == arg0) {
            f32 dx = Math_GetAbsoluteFloat(mgr->arr[i].x - ((Vec2 *)gBasePositions)[arg0].x);
            if (dx + Math_GetAbsoluteFloat(mgr->arr[i].z - ((Vec2 *)gBasePositions)[arg0].z) < 3.6f
                && Replay_Get() != 0) {
                Replay_SetReason(Replay_Get(), tbl[arg0]);
            }
            Fielder_PutOutRunner(i);
            break;
        } else if (mgr->arr[i].unk2260 != 0
                   && mgr->arr[i].unk2260 != -1
                   && mgr->arr[i].unk225E == arg0 * 2) {
            Umpire_TryCallRunnerSafe(i);
        }
    }
}

/* A fielder with the ball stays on a base: the forced runner is out, and one already there is safe. */
void Fielder_StayOnBaseWithBall(u8 arg0)
{
    typedef struct { f32 x, z; } Vec2;
    typedef struct {
        f32 x;
        f32 z;
        u8 pad[0x225D - 0x223C];
        u8 unk225D;
        s8 unk225E;
        u8 pad2;
        s8 unk2260;
        u8 pad3[0xAC - (0x2261 - 0x2234)];
    } Entry;
    typedef struct {
        u8 pad[0x2234];
        Entry arr[4];
    } Mgr;
    s32 tbl[5] = {0, 4, 5, 6, 7};
    u8 i;
    for (i = 0; i < 4; i++) {
        Mgr *mgr = (Mgr *)gField;
        if (mgr->arr[i].unk2260 != 0 && mgr->arr[i].unk225D == arg0) {
            f32 dx = Math_GetAbsoluteFloat(mgr->arr[i].x - ((Vec2 *)gBasePositions)[arg0].x);
            if (dx + Math_GetAbsoluteFloat(mgr->arr[i].z - ((Vec2 *)gBasePositions)[arg0].z) < 3.6f
                && Replay_Get() != 0) {
                Replay_SetReason(Replay_Get(), tbl[arg0]);
            }
            Fielder_PutOutRunner(i);
            break;
        } else if (mgr->arr[i].unk2260 != 0
                   && mgr->arr[i].unk2260 != -1
                   && mgr->arr[i].unk225E == arg0 * 2) {
            Umpire_TryCallRunnerSafe(i);
        }
    }
}

#pragma ppc_iro_level 0
/* The fielder puts a runner out and gets the credit. */
void Fielder_PutOutRunner(u8 arg0) {
    if (arg0 == 0 && ((u8 *)gField)[0x22] == 0 && (*(s16 *)((u8 *)gField + 0x2262) & 0x1000)) {
        ((u8 *)gField)[0xC7] = 1;
    }
    ((u8 *)gField)[0xC6] = ((u8 *)gCurrentFielder)[0xE];
    ((void (*)(u8))Umpire_CallRunnerOut)(arg0);
}
#pragma ppc_iro_level reset
extern void Umpire_CallRunnerOut(void);
extern u8 Umpire_FindNearestToBall(void);
extern void Announcer_CallSafe(void *);
extern void CommentaryTask_CallSafe(void *);
/* Tells which fielder is on a base. */
s32 Defense_GetBaseFielder(u8 arg0) {
    return *(s32 *)((u8 *)gField + arg0 * 4 + 0x13C);
}

/* Notes that the current fielder is on a base. */
void Defense_SetBaseFielder(u8 arg0) {
    if (arg0 <= 4) {
        u8 *p = gField;
        *(u8 **)(p + arg0 * 4 + 0x13C) = p + p[0x31FC] * 0x150 + 0x2B0;
    }
}

/* Notes that a base has nobody on it. */
void Defense_ClearBaseFielder(u8 arg0) {
    if (arg0 <= 4) {
        *(s32 *)((u8 *)gField + arg0 * 4 + 0x13C) = 0;
    }
}

extern void (*gThrowDelayFuncs[])(void);

/* The fielder stops running. */
void Fielder_StopRunning(void) {
    f32 v;
    M2C_FIELD(gCurrentFielder, u8 *, 0x82) = 3;
    v = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) = v;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) = v;
}

extern const u8 gFielderStartFacing[16];
/* Turns a fielder to where he must look at the start of the play. */
void Fielder_InitFacing(u8 arg0) {
    if (M2C_FIELD(gMatch, u8 *, 0x3B) == 2 && arg0 == 0) {
        s32 n;
        switch (*(u8 *)(gAtBat + 0x37584)) {
        case 1:
            n = 2;
            break;
        case 2:
            n = 4;
            break;
        case 3:
            n = 6;
            break;
        default:
            n = 0;
            break;
        }
        Fielder_SetDir(arg0, n * 45);
    } else {
        Fielder_SetDir(arg0, gFielderStartFacing[arg0] * 45);
    }
    M2C_FIELD((u8 *)gField + arg0 * 0x150, s16 *, 0x2E6) = 0xB4;
    Fielder_SetHeadDir(arg0, M2C_FIELD((u8 *)gField + arg0 * 0x150, u16 *, 0x2E6));
}

/* A short wait before the throw (a state nobody seems to use). */
void Fielder_UpdateThrowDelay(void) {
    gThrowDelayFuncs[M2C_FIELD(gCurrentFielder, u16 *, 0xA8)]();
}

/* Starts the short wait before the throw. */
void Fielder_StartThrowDelay(void) {
    M2C_FIELD(gCurrentFielder, s16 *, 0xA4) = 2;
    M2C_FIELD(gCurrentFielder, u16 *, 0xA8)++;
}

/* Counts the short wait and then starts the throw. */
void Fielder_WaitThrowDelay(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4)-- == 0) {
        Fielder_ChangeState(7);
    }
}
#pragma dont_inline reset
extern void Fielder_LeaveBase(void);
extern void Fielder_ChangeState(s8);

#pragma dont_inline on
/* The fielder stands still to throw. */
void Fielder_StopToThrow() {
    f32 v = 0.0f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) = v;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) = v;
}

#pragma dont_inline on
/* After the throw the fielder leaves his base and stays where his movement took him. */
void Fielder_LeaveBaseAfterThrow(void) {
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) > 0) {
        Fielder_LeaveBase();
    }
    Fielder_MoveToModel(M2C_FIELD(gField, u8 *, 0x31FC));
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
/* The fielder keeps, during the throw, the direction in which he was running when he got the ball. */
void Fielder_ThrowAlongRun(u8 arg0) {
    f32 d = Math_GetDistance(M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x360),
                        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x364),
                        0.0f, 0.0f);
    if (0.0f == d) {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4) = 0.0f;
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8) = 0.0f;
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4) = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x360) / d;
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8) = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x364) / d;
    }
}

extern void Math_GetDirVector(u16, f32 *, f32 *);
/* The fielder keeps, during the throw, the direction in which he came to the base. */
void Fielder_ThrowAlongArrival(u8 arg0) {
    f32 d = Math_GetDistance(M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3D4),
                        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3D8),
                        0.0f, 0.0f);
    if (0.0f == d) {
        if (arg0 == 5) {
            Math_GetDirVector(0x55, &M2C_FIELD(gCurrentFielder, f32 *, 0x24), &M2C_FIELD(gCurrentFielder, f32 *, 0x28));
        } else {
            Math_GetDirVector(0x140, &M2C_FIELD(gCurrentFielder, f32 *, 0x24), &M2C_FIELD(gCurrentFielder, f32 *, 0x28));
        }
    } else {
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D4) = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3D4) / d;
        M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x2D8) = M2C_FIELD((u8 *)gField + arg0 * 0x150, f32 *, 0x3D8) / d;
    }
}

/* The button makes a running fielder reach for the ball without stopping. */
void Fielder_StartLungingCatch(void) {
    ((u8 *)gCurrentFielder)[0x88] = 1;
    ((u8 *)gCurrentFielder)[0xD4] = 10;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallSlideForBall(CommentaryTask_Get());
    }
    Fielder_LungeForBall();
}

/* The button makes a fielder at full speed slide feet first to catch the ball. */
void Fielder_StartSlidingCatch(void) {
    ((u8 *)gCurrentFielder)[0x88] = 1;
    ((u8 *)gCurrentFielder)[0xD4] = 2;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallSlideForBall(CommentaryTask_Get());
    }
    Fielder_SlideAtFullSpeed();
}
void Fielder_PlayJumpMotion(u8);
void Fielder_PlaySlidingCatchMotion(u8);
void Fielder_HitWall(void);
void Fielder_MoveAtPace(f32);
void Play_RaiseJumpDust(f32, f32);
extern const f32 lbl_1_rodata_271F4;
/* Puts a fielder at full speed in a feet first slide. */
void Fielder_SlideAtFullSpeed(void) {
    Play_RaiseJumpDust(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C));
    *(s16 *)((u8 *)gCurrentFielder + 0x44) |= 0x10;
    if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
        Fielder_LeaveBase();
    }
    if (*(u16 *)((u8 *)gCurrentFielder + 0x80) < 0x28) {
        *(u16 *)((u8 *)gCurrentFielder + 0x30) = Math_GetDirTo(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C),
            *(f32 *)((u8 *)gField + 0x3210), *(f32 *)((u8 *)gField + 0x3214));
        *(u16 *)((u8 *)gCurrentFielder + 0xA4) = 0;
        ((u8 *)gCurrentFielder)[0xD4] = 3;
        *(f32 *)((u8 *)gCurrentFielder + 0x2C) = Fielder_GetJumpSpeed(((u8 *)gCurrentFielder)[0x58]);
        Fielder_StopRunning();
        Fielder_PlayJumpMotion(((u8 *)gField)[0x31FC]);
        Fielder_SetState(0, 3);
    } else {
        Fielder_PlaySlidingCatchMotion(((u8 *)gField)[0x31FC]);
        *(u16 *)((u8 *)gCurrentFielder + 0xA4) = 0x41;
        Fielder_WatchBall();
        if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
            Fielder_LeaveBase();
        }
        *(s8 *)((u8 *)gField + 0x3207) = -1;
        Fielder_MoveAtPace(0.85f);
        if (((s32 *)gFielderProbe)[6] != 0) {
            Fielder_HitWall();
        }
        Fielder_SetState(1, 0xE);
    }
}
extern void Fielder_StartLungeMotion(s32);
extern void Fielder_PlayRunningLeapMotion(s32);
extern s32 Fielder_IsBallOverhead(s32);
extern void Fielder_MoveAtPace(f32);
extern void Fielder_HitWall(void);
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Play_RaiseJumpDust(f32, f32);
extern void Fielder_LeaveBase(void);
extern void Fielder_PlayJumpMotion(u8);
extern f32 Fielder_GetJumpSpeed(u32);
/* The fielder jumps for the ball: up from his place, or with a dive or a leap when he runs. */
void Fielder_LungeForBall(void) {
    Play_RaiseJumpDust(MAN_352254->x, MAN_352254->z);
    MAN_352254->flags |= 0x10;
    if (MAN_352254->base > 0) {
        Fielder_LeaveBase();
    }
    if (MAN_352254->push < 40) {
        MAN_352254->goal = Math_GetDirTo(MAN_352254->x, MAN_352254->z, PLAY_352254->ballX, PLAY_352254->ballZ);
        MAN_352254->wait = 0;
        MAN_352254->catching = 3;
        MAN_352254->vy = Fielder_GetJumpSpeed(MAN_352254->fielding);
        Fielder_StopRunning();
        Fielder_PlayJumpMotion(PLAY_352254->now);
        Fielder_SetState(0, 3);
        return;
    }
    if (PLAY_352254->now >= 6 && (MAN_352254->dir == 0 || MAN_352254->dir == 1 || MAN_352254->dir == 7) && PLAY_352254->bounces == 0) {
        MAN_352254->catching = 10;
        Fielder_StartLungeMotion(PLAY_352254->now);
        MAN_352254->wait = 20;
        Fielder_MoveAtPace(1.01f);
    } else if (Fielder_IsBallOverhead(PLAY_352254->now) != 0) {
        MAN_352254->catching = 11;
        Fielder_PlayRunningLeapMotion(PLAY_352254->now);
        MAN_352254->vy = 0.4f * Fielder_GetJumpSpeed(MAN_352254->fielding);
        MAN_352254->wait = 30;
        Fielder_MoveAtPace(0.3f);
    } else {
        MAN_352254->catching = 10;
        Fielder_StartLungeMotion(PLAY_352254->now);
        MAN_352254->wait = 20;
        Fielder_MoveAtPace(1.01f);
    }
    Fielder_WatchBall();
    if (MAN_352254->base > 0) {
        Fielder_LeaveBase();
    }
    PLAY_352254->throwTo = -1;
    if (MOVER_352254->hit != 0) {
        Fielder_HitWall();
    }
    Fielder_SetState(1, 11);
}

u8 Fielder_GetThrowToBase(u16 *, f32 *, s32);
/* Works out the direction and the distance of the throw to a base. */
void Fielder_AimThrowToBase(u8 who_) {
    s32 who = (s32)who_;
    u16 ang;
    f32 pow;
    u8 r = Fielder_GetThrowToBase(&ang, &pow, who);
    s32 dir = ((s32 (*)())Math_GetEighth)(ang);
    ((u8 *)gCurrentFielder)[0xDF] = (dir + 8 - ((u8 *)gCurrentFielder)[0x34]) & 7;
    *(u16 *)((u8 *)gCurrentFielder + 0xE0) = (ang + 0x168 - *(u16 *)((u8 *)gCurrentFielder + 0x32)) % 0x168;
    ((u8 *)gField)[0x25] = r;
    ((u8 *)gField)[0x3205] = r;
    *(f32 *)((u8 *)gField + 0xB4) = pow;
    *(s16 *)((u8 *)gField + 0xAE) = *(s16 *)&ang;
    ((u8 *)gField)[0x24] = r;
}
extern void Fielder_AimThrowToBase(u8);
extern void Fielder_StartThrow(void);
/* Chooses the kind of a throw made while running: by the distance and the side it goes to. */
void Fielder_PickRunningThrow(void) {
    f32 run;

    if (MAN_352254->fielding >= 12) {
        run = 50.0f;
    } else if (MAN_352254->fielding >= 8) {
        run = 55.0f;
    } else {
        run = 60.0f;
    }
    Fielder_AimThrowToBase(PLAY_352254->throwTo);
    if (PLAY_352254->throwDistance < 50.0f) {
        switch (MAN_352254->throwSide) {
        case 0:
            if (PLAY_352254->throwDistance < 10.0f) {
                PLAY_352254->throwKind = 9;
            } else if (PLAY_352254->throwDistance < 25.0f) {
                PLAY_352254->throwKind = 33;
            } else {
                PLAY_352254->throwKind = 25;
            }
            break;
        case 7:
        case 1:
            if (PLAY_352254->throwDistance < 10.0f) {
                PLAY_352254->throwKind = 9;
            } else if (PLAY_352254->throwDistance > 25.0f) {
                PLAY_352254->throwKind = 25;
            }
            break;
        case 2:
        case 3:
            if (MAN_352254->totalRunTime > run && PLAY_352254->throwDistance > 15.0f && PLAY_352254->throwDistance < 42.0f) {
                PLAY_352254->throwKind = 12;
                break;
            }
            return;
        case 6:
            if (PLAY_352254->throwDistance > 9.0f && PLAY_352254->throwDistance < 20.0f) {
                PLAY_352254->throwKind = 25;
            } else if (MAN_352254->totalRunTime > run && PLAY_352254->throwDistance > 15.0f && PLAY_352254->throwDistance < 42.0f) {
                PLAY_352254->throwKind = 11;
            } else {
                return;
            }
        default:
            if (MAN_352254->totalRunTime > run) {
                if (PLAY_352254->throwDistance > 15.0f && PLAY_352254->throwDistance < 42.0f) {
                    PLAY_352254->throwKind = 11;
                    break;
                }
                return;
            }
            return;
        }
        Fielder_StartThrow();
        PLAY_352254->throwTo = -1;
    }
}




/* Moves the fielder while he stretches or leaps for the ball. */
void Fielder_MoveInLunge(void) {
    if ((M2C_FIELD(gField, u16 *, 2) & 7) == 0) {
        Fielder_UpdateSpeedLevel(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xD4) == 0xB && 0.0f == M2C_FIELD(gCurrentFielder, f32 *, 0x20)) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.9f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.9f;
    }
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* Makes a short throw while still down after a dive. */
void Fielder_ThrowFromDive(void) {
    void Fielder_StartThrow(void);
    u8 *obj;
    u8 m;
    Fielder_AimThrowToBase(*((u8 *)gField + 0x3207));
    obj = (u8 *)gField;
    m = *((u8 *)gCurrentFielder + 0xDF);
    if (*(f32 *)(obj + 0xB4) < 20.0f) {
        if (m <= 2 || (u8)(m + 250) <= 1) {
            obj[0x27] = 8;
        } else {
            return;
        }
        Fielder_StartThrow();
        *((s8 *)gField + 0x3207) = -1;
    }
}

/* Slows down a fielder who slides feet first for the ball. */
void Fielder_SlowSlidingCatch(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) > 0x19) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.98f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.98f;
    } else {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) = 0.0f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) = 0.0f;
    }
    if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) == 0x2B) {
        if (Bases_HasRunnerInPlay() != 0) {
            Fielder_PlayGetUpFromSlide(M2C_FIELD(gField, u8 *, 0x31FC));
        }
    } else if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) == 0x19) {
        Fielder_PlayGetUpFromSlide(M2C_FIELD(gField, u8 *, 0x31FC));
    }
}
#pragma dont_inline off
#pragma auto_inline off
extern u8 Fielder_CheckReachForThrow(s32, f32, f32);
extern u8 Fielder_CanReachPoint(s32, f32, f32, f32);
extern s32 Fielder_IsOnWall(s32);
extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
static inline void meetAt_359E54(s32 i, u16 at) {
    PLAY_352254->fielder[i].catchX = PLAY_352254->pathX[at];
    PLAY_352254->fielder[i].catchZ = PLAY_352254->pathZ[at];
    PLAY_352254->fielder[i].catchY = PLAY_352254->pathY[at];
    PLAY_352254->fielder[i].catchTime = PLAY_352254->pathTime[at];
}
/* The first point of the path of the ball that a fielder can reach, or 65535. */
u16 Fielder_FindReachPoint(s32 i) {
    u16 at;

    PLAY_352254->fielder[i].catchY = 0.08f;
    if (PLAY_352254->held != 0) {
        return 0;
    }
    if (PLAY_352254->unkD != 0) {
        return 0xFFFF;
    }
    if (PLAY_352254->fielder[i].state == 0 && PLAY_352254->fielder[i].step == 2) {
        for (at = 0; at < 32; at++) {
            if (Fielder_CheckReachForThrow(i, PLAY_352254->pathX[at], PLAY_352254->pathZ[at]) == 1) {
                meetAt_359E54(i, at);
                return at;
            }
        }
        return 0xFFFF;
    }
    if (Fielder_IsOnWall(i) != 0) {
        for (at = 0; at < 32; at++) {
            if (Fielder_CanReachPoint(i, PLAY_352254->pathX[at], PLAY_352254->pathZ[at], PLAY_352254->pathY[at])) {
                meetAt_359E54(i, at);
                return at;
            }
        }
        return 0xFFFF;
    }
    for (at = 0; at < 32; at++) {
        f32 distance;
        if (PLAY_352254->pathY[at] > 2.0f) {
            continue;
        }
        distance = Math_GetDistanceSquared(PLAY_352254->fielder[i].x, PLAY_352254->fielder[i].z, PLAY_352254->pathX[at], PLAY_352254->pathZ[at]);
        if (PLAY_VIEW_352254->pathY[at] < 0.3f && PLAY_352254->unk2FAC > 0.01f) {
            if (distance < 1.21f) {
                meetAt_359E54(i, at);
                return at;
            }
        } else if (distance < 1.44f) {
            meetAt_359E54(i, at);
            return at;
        }
    }
    return 0xFFFF;
}
#pragma auto_inline reset
#pragma dont_inline reset


/* Works out on which side the fielder will meet the ball. */
void Fielder_UpdateReachSide(s32 arg0) {
    int off = arg0 * 0x150;
    if (*(u16 *)((u8 *)gField + off + 0x3A8) == 0xFFFF) {
        *((u8 *)gField + off + 0x3B8) = 0;
    } else {
        s32 d = Math_GetEighthTo(
            *(f32 *)((u8 *)gField + off + 0x2C8),
            *(f32 *)((u8 *)gField + off + 0x2CC),
            *(f32 *)((u8 *)gField + off + 0x3AC),
            *(f32 *)((u8 *)gField + off + 0x3B0));
        d = (d + 8 - *((u8 *)gField + off + 0x2E4)) & 7;
        if (*(s16 *)((u8 *)gField + off + 0x2F4) & 0x20) {
            d = Anim_MirrorDir(d);
        }
        *((u8 *)gField + off + 0x3B8) = d;
    }
}
extern f32 Math_GetAbsolute(f32);
extern s32 Play_IsFielderVisible(s32);
/* Tells whether the fielder may dive, jump or go up the wall now. */
s32 Fielder_CanTrySpecialCatch(s32 arg0) {
    s32 i;

    if (MAN_352254->reach > 55.0f) {
        return 0;
    }
    if (PLAY_352254->unk274 != 0) {
        return 0;
    }
    if (PLAY_352254->unk3205 == 0 && PLAY_352254->unk3209 >= 7 && PLAY_352254->thrown != 0
        && (u32)PLAY_352254->unk1CC <= 1 && PLAY_352254->held == 0) {
        return 0;
    }
    if (PLAY_352254->unk3205 >= 0) {
        for (i = 0; i < 9; i++) {
            if (PLAY_352254->unk3205 == PLAY_352254->fielder[i].base && PLAY_352254->fielder[i].state == 0
                && PLAY_352254->fielder[i].step == 2 && PLAY_352254->thrown != 0 && PLAY_352254->held == 0
                && PLAY_352254->unk1B3 <= 1 && PLAY_352254->fielder[i].reachPoint <= 16) {
                return 0;
            }
        }
    }
    if (((PLAY_352254->fromX > PLAY_352254->ballX && MAN_352254->x < PLAY_352254->ballX
          && Math_GetAbsolute(PLAY_352254->ballX - MAN_352254->x) > 3.0f && Math_GetAbsolute(PLAY_352254->ballZ - MAN_352254->z) > 3.0f)
         || (PLAY_352254->fromX < PLAY_352254->ballX && MAN_352254->x > PLAY_352254->ballX
             && Math_GetAbsolute(PLAY_352254->ballX - MAN_352254->x) > 3.0f && Math_GetAbsolute(PLAY_352254->ballZ - MAN_352254->z) > 3.0f)
         || (PLAY_352254->fromZ > PLAY_352254->ballZ && MAN_352254->z < PLAY_352254->ballZ
             && Math_GetAbsolute(PLAY_352254->ballX - MAN_352254->x) > 3.0f && Math_GetAbsolute(PLAY_352254->ballZ - MAN_352254->z) > 3.0f)
         || (PLAY_352254->fromZ < PLAY_352254->ballZ && MAN_352254->z > PLAY_352254->ballZ
             && Math_GetAbsolute(PLAY_352254->ballX - MAN_352254->x) > 3.0f && Math_GetAbsolute(PLAY_352254->ballZ - MAN_352254->z) > 3.0f))
        && PLAY_352254->thrown != 0) {
        return 0;
    }
    if (PLAY_352254->now + 1 == PLAY_352254->unk3209 && PLAY_352254->thrown != 0 && PLAY_352254->held == 0) {
        return 0;
    }
    if (MATCH_352254->unk6C5 != 0 || MATCH_352254->unk6CE == 1 || (MATCH_352254->unk6CE == 2 && PLAY_352254->thrown == 0)) {
        return 1;
    }
    if (Play_IsFielderVisible(arg0) == 0 && PLAY_352254->thrown == 0) {
        return 0;
    }
    return 1;
}


/* Notes that a hard ball beat the pitcher or an infielder. */
void Play_MarkInfieldDeflection(void) {
    u8 v = ((u8 *)gCurrentFielder)[0xE];
    if ((u8)(v + 0xFD) <= 3 || v == 1) {
        ((u8 *)gField)[0x47] = 1;
    }
}

/* Tells whether a throw is coming, so that the fielder at the base gets ready. */
s32 Defense_IsThrowOnWay(void) {
    u8 *p = (u8 *)gField;
    u8 v = p[0x26];
    if (v == 0 || v == 0x22) {
        if (p[0x3201] != 0) {
            return 0;
        }
    }
    return 1;
}

#pragma auto_inline off
#pragma dont_inline reset
/* Tells whether the throw of a fielder has left his hand or is a real throw. */
int Fielder_IsThrowReleased(u8 arg0) {
    u8 *p = (u8 *)gField;
    u8 v = (p + arg0 * 0x150)[0x3E6];
    if (v == 0 || v == 0x22) {
        if (p[0x3201] != 0) {
            return 0;
        }
    }
    return 1;
}

/* How fast a fielder goes up when he jumps, by his fielding. */
f32 Fielder_GetJumpSpeed(u32 arg0) {
    if (arg0 > 0xF) {
        arg0 = 0;
    }
    return gFielderJumpSpeeds[arg0];
}

#pragma auto_inline reset
/* Gives the side to look at when the fielder shakes his head. */
u8 Fielder_GetHeadShakeDir(u32 arg0) {
    if (arg0 >= 0x20) {
        arg0 = 0;
    }
    return gHeadShakeDirs[arg0];
}

#pragma auto_inline off
/* How much farther from the base than the runner the ball may be for a throw to still beat him. */
f32 Defense_GetThrowRatioLimit(u32 arg0) {
    if (arg0 >= 6) {
        arg0 = 0;
    }
    return gThrowRatioLimits[arg0];
}

#pragma auto_inline reset

void (*gThrowDelayFuncs[2])(void) = {
    (void (*)(void))Fielder_StartThrowDelay, (void (*)(void))Fielder_WaitThrowDelay
};
