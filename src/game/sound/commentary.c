/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Screen_DetachNode();
extern void ModelNode_Destroy();
extern void PieceMesh_Destroy();
extern void Node3D_Destroy();
extern void *lbl_1_data_3F4D0[];
extern s32 CommentaryFacts_WonPlayerOfMonth(void *, u16, u32, u32);
f32 fn_1_18AC10(void);
extern u8 fn_1_2B8E28(void);
extern const f32 lbl_1_rodata_13290[];
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);
void *Commentary_GetFacts(u8 *arg0);
s32 fn_1_18A048(s32);
u32 fn_1_18A19C(int);
s32 Commentary_IsTeamCatchingUp(void *);
u32 fn_1_18A6AC(int);
s32 Commentary_IsRunnerIndex(u32);
f32 fn_1_189E3C(s32);
u32 fn_1_18A534(void);
extern s16 Commentary_GetFieldingLead();
s32 fn_1_18CE00(void);
s32 fn_1_18CE90();
s32 fn_1_18CF04();
f32 Commentary_GetBaseDistance();
extern const f32 lbl_1_rodata_132C0;
extern const f32 lbl_1_rodata_132C4;
s32 fn_1_189D7C(u32);
u32 fn_1_189DE4(s32);
extern s32 CommentaryFacts_GetRankedHomeRuns(void *, s32, s32);
extern s32 fn_1_18B118(void);
extern s32 fn_1_18A72C(void);
extern s32 fn_1_18A704();
s32 CommentaryFacts_IsFirstRoundGame(void *arg0);
s32 CommentaryFacts_IsSpringGame(void *arg0);
s32 CommentaryFacts_GetFirstRoundClincher(void *arg0, u32 arg1);
extern f32 fn_1_189AF0(int);
extern f32 fn_1_189A8C(int);
extern f32 fn_1_189B54(int);
extern f32 fn_1_189BB8(int);
extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);
extern f32 Commentary_CalcAngle(s32, f32, f32);
extern f32 lbl_1_rodata_13C54;
extern f32 lbl_1_rodata_13C58[];
extern f32 Math_Atan2(f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 lbl_1_rodata_132D0;
extern void *fn_1_1923E8(void *);
extern u32 fn_1_192414(void *);
extern s32 Commentary_IsBottomHalf(void);
extern s32 fn_1_19883C(void *);
extern f32 Commentary_GetSignedLandingDistance(void *, u8);
extern const f32 lbl_1_rodata_13C48;
s32 Commentary_IsStarterInLog(s32, s32);
s32 Commentary_HasBattingTeamSubstituted(void *);
extern const f32 lbl_1_rodata_132A4;

typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; } Entry3AFD0;
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; s32 unk_0xC; s32 unk_0x10; s32 unk_0x14; s32 unk_0x18; } Entry3BBD8;
typedef struct { void *vt; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; } Obj182094;
extern Entry3BBD8 gPitchingForms[];
extern Entry3AFD0 gBattingForms[];
extern Entry3B550 gBattingFormInfo[];
extern void *lbl_1_data_3F140[];
extern const f32 lbl_1_rodata_13E28;
extern const f32 lbl_1_rodata_132CC;
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern void *gField;
extern f32 lbl_1_rodata_132B0;
extern f32 lbl_1_rodata_132C8;
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Cross(f32 *, void *, void *);
s32 fn_1_18CE34(void);
s32 fn_1_18CDEC(void);
s32 fn_1_18CFB8(void);
extern s32 fn_1_189D0C(s32);
f32 fn_1_18A9D0(f32 arg0);
s32 CommentaryFacts_IsAllStarGame(void *arg0);
s32 CommentaryFacts_IsWorldSeriesGame(void *arg0);
s32 CommentaryFacts_CountWorldSeriesRun(void *arg0, void *arg1);
s32 CommentaryFacts_CountYearsSinceWorldSeries(void *arg0, void *arg1);
s32 CommentaryFacts_GetWorldSeriesWins(void *arg0, void *arg1);
extern u8 Trait_IsBasesLoadedActive(void);
extern u8 Trait_IsGrandSlamActive(void);
extern u32 fn_1_194CF0(void);
extern u32 fn_1_195818(u32);
extern u8 *Commentary_GetEntry(void *, s32);
extern s32 Commentary_IsBattingTeamCpu(void);
extern s32 Commentary_IsFieldingTeamCpu(void);
void Panel_PlacePiecesFromCorner(void *);
void LineScore_Refresh(void *);
extern u8 *gMatch;
void Panel_PlacePiecesFromCenter(void *);

void* Commentary_GetBattingTeam(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
f32 Commentary_GetHitDistance(void);
u16 CommentaryFacts_GetBatterId(void);
int fn_1_18B0E0(void);
s32 Commentary_IsWalkPitch(void);
s32 Commentary_IsWalkAsked(void);
extern u32 fn_1_18AF44(void);
extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern u32 CommentaryFacts_GetTeamDivision(void *, void *);
extern u8 fn_1_188E44(void);
extern s32 CommentaryFacts_GetDivisionClincher(void *, u32, u32);
extern s32 CommentaryFacts_IsMajorsHomeRunLeader(void *, u16, u32);
extern s32 CommentaryFacts_GetHomeRunRank(void *, u16, u32);
extern s32 CommentaryFacts_GetMonthHomeRuns(void *, u16);
extern void **lbl_1_bss_12068;
extern u8 lbl_1_data_3E060[];
extern u8 lbl_1_data_3D838[];
extern u8 lbl_1_data_3D848[];
extern u8 lbl_1_data_3D85C[];
extern void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
extern s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2);
extern s32 labs(s32 arg0);
extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();
s8 Player_HasPopularBatterTrait(void *arg0);
u16 Commentary_CountFreeEntries(void *arg0);
void Commentary_QueuePhrase(void *arg0, s32 arg1);
void Commentary_QueueFullVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueueLifeVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
s32 Player_GetVoiceKey(s32 arg0);
int CommentaryFacts_IsLifeMode(void *arg0);
s32 fn_1_18DB98(s32 arg0);
extern s32 Voice_GetExcitedName(s32 arg0);
extern void Commentary_CancelQueue(void *);
extern void Sound_PlayEffect(s32, s32);
extern void Commentary_QueueLine(void);
void Commentary_QueuePhraseThenLifeVoice(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);
extern s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
s32 Commentary_GetTeamNameA(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamNameB(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamName(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
class Obj3BC0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D6C0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(f32 arg);
    f32 pad[0x4E];
    f32 unk_0x13C;
    f32 unk_0x140;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D660Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C(f32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19F738Cls {
public:
    virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14();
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
    virtual void vfC8(); virtual void vfCC();
    virtual void *vfD0();
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_13E88;
extern const f32 lbl_1_rodata_13E90;
typedef struct { void *pad[4]; void (*fn)(void *, s32); } VT1724;
extern void Node_SetAlphaTree(void *, f32);
extern void WiiRemoteMenu_AnimateCards(void *);
extern s32 Screen_IsEnterOver(void *);
extern s32 Engine_GetSound(void);
extern void Sound_PlayMusic(s32, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);
extern void WiiRemoteMenu_BuildParts(void *);
extern void Screen_SetState(void *, s32);

extern void Memory_Delete(void);
extern s32 *FileData_GetAddress(s32, s32);
/* split prep: prototypes for functions defined before 0x1871F0 and used after it */
f32 Commentary_GetBallHeight(void);
s32 Commentary_GetHitLift(void);
f32 Commentary_GetHitSpeed(void);
int Commentary_LandsNearFence(u8 *arg0, f32 arg1);
f32 Commentary_GetLandingX(void);
void *Commentary_GetFacts(u8 *arg0);
int Commentary_GetStadium(void);
int Commentary_LandsPastFence(u8 *arg0, f32 arg1);
s32 Commentary_IsAtBat(void);
s32 Commentary_IsPitcherSteppingOff(void);
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);
s32 Commentary_HasRunnerTaggedUp(s32 arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_IsRunnerOnFirst(s32 arg0);
s32 Commentary_GetRunnerPlace(s32 arg0);
s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void *Commentary_GetBattingTeam(void);
void *Commentary_GetFieldingTeam(void);
s32 Commentary_GetBatter(void);
s32 Commentary_GetPitcher(void);
s32 Commentary_IsBallHeld(void);
s32 Commentary_IsFoul(void);
s32 Commentary_HasFairMark(void);
s32 Commentary_IsOverFence(void);
s32 Commentary_HasBounced(void);
u8 Commentary_HasBatTouchedBall(void);
s32 Commentary_HasInfieldMoved(void);
s32 Commentary_IsOutfieldIn(void);
s32 Commentary_IsOutfieldDeep(void);
s32 Commentary_HasOutfieldMoved(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
s32 Commentary_IsBottomHalf(void);
void *Commentary_GetVisitorTeam(void);
void *Commentary_GetHomeTeam(void);
void *Commentary_GetWinningTeam(void);
void *Commentary_GetLosingTeam(void);
s32 Commentary_HasPitchingHero(void);
u8 Commentary_GetPitchingHeroReason(void);
s32 Commentary_HasBattingHero(void);
u8 Commentary_GetBattingHeroReason(void);
void *Commentary_GetFielder(u32 arg0);
void *Commentary_GetChaserNumber(void);
s32 Commentary_GetRunner(void *arg0);
s32 Commentary_GetWinningPitcher(void);
s32 Commentary_GetLosingPitcher(void);
s32 Commentary_GetSavingPitcher(void);
s32 fn_1_186570();

extern void* gBatterSharedMotions[3];

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void);

extern void* gBatterExtraMotions[3];

extern s32 *FileData_GetAddress(s32, s32);
extern void Task_Init(void *);
extern void *Commentary_Create(void *);
extern void Commentary_Reset(void *);
extern void Commentary_SetStep(void *, Entry3AFD0 *);

extern void* gCatcherMotions[3];

#pragma dont_inline on

extern Entry3BBD8 gPitchingFormInfo[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void* gPlateUmpireMotions[3];

extern f32 lbl_1_rodata_13298;
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);

#pragma dont_inline on

extern u8 Commentary_IsNextReady(void *);
extern u16 Commentary_CanSendPhrase(void *);
extern s64 Commentary_TakeNext(void *);
extern s32 Commentary_IsAtBat(void);
extern s32 Commentary_IsPitcherSteppingOff(void);

extern void fn_1_188690(u8 *);

extern void CommentaryFacts_RefreshLeaders(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern s16 KssStream_GetPhraseDuration(void *);
extern u16 Sound_GetQueuedCount(s32);

s32 Commentary_GetPauseFrames(void *arg0, u32 arg1);
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
struct Obj1835F0 { char pad0[0x218]; void (Obj1835F0::*m218)(); };
#pragma cplusplus reset
extern int Commentary_OnStart(void *);
extern s32 Commentary_OnFrame(void *);
extern int Commentary_OnEnd(void *);
extern s32 fn_1_B84E0(void *);

#pragma dont_inline reset
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gMatch;
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Commentary_IsInfieldNormal(void);
extern s32 Commentary_HasInfieldMoved(void);
extern s32 Commentary_IsOutfieldIn(void);
extern s32 Commentary_IsOutfieldDeep(void);
extern s32 Commentary_HasOutfieldMoved(void);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_3DFA8[];

extern u8 lbl_1_data_3E060[];
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void fn_1_1954C4();

extern u8 lbl_1_data_3E070[];

extern s32 Commentary_HasPitchingHero(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static const f32 originCoord[1];
typedef struct E1871F0 { s32 id; s32 pad; f32 val; } E1871F0;
void fn_1_1871F0(void *arg0, s32 arg1) {
    s32 Rand_GetUpTo(s32);
    u8 *self;
    E1871F0 *e = (E1871F0 *)arg1;
    self = arg0;
    for (; e->id != 0; e++) {
        if ((u32)e->id >= 0x2d7 && (u32)e->id < 0x327) {
            switch (e->id) {
        case 0x2d7:
            *(u8 *)((u8 *)arg0 + 0x189) = e->val != originCoord[0];
            break;
        case 0x2d8:
            *(u8 *)((u8 *)arg0 + 0x18a) = e->val != originCoord[0];
            break;
        case 0x2d9:
            Commentary_NoteTopic(arg0, (u16)(s32)e->val);
            break;
        case 0x2dc:
            *(s32 *)((u8 *)arg0 + 0x3ac) = e->val;
            break;
        case 0x2dd:
            *(u8 *)((u8 *)arg0 + 0x1d0) = e->val != originCoord[0];
            break;
        case 0x2de:
            *(u8 *)((u8 *)arg0 + 0x191) = e->val != originCoord[0];
            break;
        case 0x2df:
            *(u8 *)((u8 *)arg0 + 0x190) = e->val != originCoord[0];
            break;
        case 0x2e2:
            *(u8 *)((u8 *)arg0 + 0x198) = e->val != originCoord[0];
            break;
        case 0x2e3:
            *(u8 *)((u8 *)arg0 + 0x1d1) = e->val != originCoord[0];
            break;
        case 0x2e4:
            *(u8 *)((u8 *)arg0 + 0x1ba) = e->val != originCoord[0];
            break;
        case 0x2e5:
            *(u8 *)((u8 *)arg0 + 0x1bb) = e->val != originCoord[0];
            break;
        case 0x2e6:
            *(u8 *)((u8 *)arg0 + 0x1d4) = e->val != originCoord[0];
            break;
        case 0x2e7:
            *(u8 *)((u8 *)arg0 + 0x1ea) = (s32)e->val;
            break;
        case 0x2e8:
            *(u8 *)((u8 *)arg0 + 0x19c) = e->val != originCoord[0];
            break;
        case 0x2e9:
            *(s32 *)((u8 *)arg0 + 0x1ac) = e->val;
            break;
        case 0x2ea:
            *(s32 *)((u8 *)arg0 + 0x1a8) = e->val;
            break;
        case 0x2eb:
            *(s32 *)((u8 *)arg0 + 0x1a0) = ((s32 (*)())Rand_GetUpTo)(100) % (s32)e->val;
            break;
        case 0x2ec:
            *(s32 *)((u8 *)arg0 + 0x1a4) = ((s32 (*)())Rand_GetUpTo)(100) % (s32)e->val;
            break;
        case 0x2ee:
            *(u8 *)((u8 *)arg0 + 0x1b8) = e->val != originCoord[0];
            break;
        case 0x2ef:
            *(u8 *)((u8 *)arg0 + 0x1c5) = e->val != originCoord[0];
            break;
        case 0x2f0:
            *(u8 *)((u8 *)arg0 + 0x1c0) = e->val != originCoord[0];
            break;
        case 0x2f1:
            *(u8 *)((u8 *)arg0 + 0x1c7) = e->val != originCoord[0];
            break;
        case 0x2f2:
            *(u8 *)((u8 *)arg0 + 0x1d2) = e->val != originCoord[0];
            break;
        case 0x2f3:
            *(u8 *)((u8 *)arg0 + 0x1b9) = e->val != originCoord[0];
            break;
        case 0x2f4:
            *(u8 *)((u8 *)arg0 + 0x1b4) = e->val != originCoord[0];
            break;
        case 0x2f5:
            *(u8 *)((u8 *)arg0 + 0x1b5) = e->val != originCoord[0];
            break;
        case 0x2f6:
            *(u8 *)((u8 *)arg0 + 0x1b6) = e->val != originCoord[0];
            break;
        case 0x2f7:
            *(u8 *)((u8 *)arg0 + 0x1b7) = e->val != originCoord[0];
            break;
        case 0x2f8:
            *(u8 *)((u8 *)arg0 + 0x19d) = e->val != originCoord[0];
            break;
        case 0x2f9:
            *(u8 *)((u8 *)arg0 + 0x37) = e->val != originCoord[0];
            break;
        case 0x2fa:
            *(u8 *)((u8 *)arg0 + 0x1c1) = e->val != originCoord[0];
            break;
        case 0x2fb:
            *(u8 *)((u8 *)arg0 + 0x38) = e->val != originCoord[0];
            break;
        case 0x2fc:
            *(u8 *)((u8 *)arg0 + 0x1c2) = e->val != originCoord[0];
            break;
        case 0x2fd:
            *(u8 *)((u8 *)arg0 + 0x39) = e->val != originCoord[0];
            break;
        case 0x2fe:
            *(u8 *)((u8 *)arg0 + 0x1c4) = e->val != originCoord[0];
            break;
        case 0x2ff:
            *(u8 *)((u8 *)arg0 + 0x1d3) = e->val != originCoord[0];
            break;
        case 0x300:
            *(u8 *)((u8 *)arg0 + 0x1c6) = e->val != originCoord[0];
            break;
        case 0x301:
            *(u8 *)((u8 *)arg0 + 0x19a) = e->val != originCoord[0];
            break;
        case 0x302:
            *(u8 *)((u8 *)arg0 + 0x19b) = e->val != originCoord[0];
            break;
        case 0x303:
            *(s32 *)((u8 *)arg0 + 0x194) = __cvt_fp2unsigned(e->val);
            break;
        case 0x304:
            *(u8 *)((u8 *)arg0 + 0x199) = e->val != originCoord[0];
            break;
        case 0x305:
            *(u8 *)((u8 *)arg0 + 0x18b) = e->val != originCoord[0];
            break;
        case 0x306:
            *(u8 *)((u8 *)arg0 + 0x1d2) = e->val != originCoord[0];
            break;
        case 0x2e1:
            *(u8 *)((u8 *)arg0 + 0x35) = e->val != originCoord[0];
            break;
        case 0x307:
            *(u8 *)((u8 *)arg0 + 0x1e4) += 1;
            break;
        case 0x308:
            *(u8 *)((u8 *)arg0 + 0x1ec) = e->val != originCoord[0];
            break;
        case 0x309:
            *(u8 *)((u8 *)arg0 + 0x1f0) = (s32)e->val != 0;
            break;
        case 0x30a:
            *(u8 *)((u8 *)arg0 + 0x1e7) = e->val != originCoord[0];
            break;
        case 0x30b:
            *(u8 *)((u8 *)arg0 + 0x1ed) = e->val != originCoord[0];
            break;
        case 0x30c:
            *(u8 *)((u8 *)arg0 + 0x1e8) = e->val != originCoord[0];
            break;
        case 0x30d:
            *(u8 *)((u8 *)arg0 + 0x33c) = e->val != originCoord[0];
            break;
        case 0x30e:
            *(u8 *)((u8 *)arg0 + 0x33c) = e->val != originCoord[0];
            break;
        case 0x30f:
            *(u8 *)((u8 *)arg0 + 0x209) = e->val != originCoord[0];
            break;
        case 0x310:
            *(u8 *)((u8 *)arg0 + 0x1fb) = e->val != originCoord[0];
            break;
        case 0x311:
            *(u8 *)((u8 *)arg0 + 0x31c) = e->val != originCoord[0];
            break;
        case 0x312:
            *(u8 *)((u8 *)arg0 + 0x31d) = e->val != originCoord[0];
            break;
        case 0x313:
            *(u8 *)((u8 *)arg0 + 0x1bd) = e->val != originCoord[0];
            break;
        case 0x314:
            *(u8 *)((u8 *)arg0 + 0x1bc) = e->val != originCoord[0];
            break;
        case 0x315:
            *(u8 *)((u8 *)arg0 + 0x1bf) = e->val != originCoord[0];
            break;
        case 0x316:
            *(u8 *)((u8 *)arg0 + 0x1be) = e->val != originCoord[0];
            break;
        case 0x317:
            *(u8 *)((u8 *)arg0 + 0x1e6) = e->val != originCoord[0];
            break;
        case 0x318:
            *(u8 *)((u8 *)arg0 + 0x1e5) = e->val != originCoord[0];
            break;
        case 0x319:
            *(u8 *)((u8 *)arg0 + 0x1eb) = e->val != originCoord[0];
            break;
        case 0x31a:
            *(u8 *)((u8 *)arg0 + 0x1f8) = e->val != originCoord[0];
            break;
        case 0x31b:
            *(u8 *)((u8 *)arg0 + 0x1f9) = e->val != originCoord[0];
            break;
        case 0x31c:
            *(u8 *)((u8 *)arg0 + 0x206) = e->val != originCoord[0];
            break;
        case 0x31d:
            *(u8 *)((u8 *)arg0 + 0x207) = e->val != originCoord[0];
            break;
        case 0x31e:
            *(u8 *)((u8 *)arg0 + 0x1fa) = e->val != originCoord[0];
            break;
        case 0x31f:
            *(u8 *)((u8 *)arg0 + 0x20d) = e->val != originCoord[0];
            break;
        case 0x320:
            *(u8 *)((u8 *)arg0 + 0x20a) = e->val != originCoord[0];
            break;
        case 0x321:
            *(u8 *)((u8 *)arg0 + 0x36) = e->val != originCoord[0];
            break;
        case 0x322:
            *(u8 *)((u8 *)arg0 + 0x20f) = e->val != originCoord[0];
            break;
        case 0x324:
            *(u8 *)((u8 *)arg0 + 0x20e) = e->val != originCoord[0];
            break;
        case 0x325:
            *(u8 *)((u8 *)arg0 + 0x210) = e->val != originCoord[0];
            break;
        case 0x326:
            *(u8 *)((u8 *)arg0 + 0x1ef) = e->val != originCoord[0];
            break;
            }
        }
    }
}
void fn_1_187AC0(void *self, s32 id, s32 kind) {
    u8 Commentary_GetEntryInning(void *arg0, s32 arg1);
    s32 CommentaryFacts_GetTeamVoice(void *, s32);
    s32 fn_1_195460(u8 *arg0, s32 arg1);
    s32 fn_1_18AD4C(void *arg0);
    void fn_1_188880(void *arg0, s32 *arg1);
    void fn_1_18864C(u8 *arg0, s32 arg1, s32 arg2);
    s32 Commentary_GetHomeRunRuns(s32 arg0, u32 arg1);
    void fn_1_188648(s32 arg0);
    switch ((u32)kind) {
    case 0x1:
        fn_1_18864C(self, id, -1);
        break;
    case 0x2:
        ((s32 (*)())fn_1_188880)(self, id);
        break;
    case 0x3:
        Commentary_CancelQueue(self);
        break;
    case 0x4:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1ea));
        break;
    case 0x5:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1eb));
        break;
    case 0x6:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1ec));
        break;
    case 0x7:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1ed));
        break;
    case 0x8:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1ee));
        break;
    case 0x9:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1ef));
        break;
    case 0xA:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1f0));
        break;
    case 0xB:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1f1));
        break;
    case 0xC:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1df));
        break;
    case 0xD:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e1));
        break;
    case 0xE:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e2));
        break;
    case 0xF:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e3));
        break;
    case 0x10:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e4));
        break;
    case 0x11:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e5));
        break;
    case 0x12:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e0));
        break;
    case 0x13:
        fn_1_18864C(self, id, fn_1_195460(self, 0x206));
        break;
    case 0x14:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1f4) * 4 + fn_1_195460(self, 0x1f5));
        break;
    case 0x15:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1f6) * 4 + fn_1_195460(self, 0x1f7));
        break;
    case 0x16:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1f8) * 4 + fn_1_195460(self, 0x1f9));
        break;
    case 0x17:
        fn_1_18864C(self, id, fn_1_195460(self, 0x264));
        break;
    case 0x18:
        fn_1_18864C(self, id, *(s32 *)((u8 *)self + 0x1A0));
        break;
    case 0x19:
        fn_1_18864C(self, id, *(s32 *)((u8 *)self + 0x1A4));
        break;
    case 0x1A:
        fn_1_18864C(self, id, fn_1_195460(self, 0x265));
        break;
    case 0x1B:
        fn_1_18864C(self, id, fn_1_195460(self, 0x266));
        break;
    case 0x1C:
        fn_1_18864C(self, id, ((s32 (*)(s32))fn_1_188648)(fn_1_195460(self, 0x213)));
        break;
    case 0x1D:
        fn_1_18864C(self, id, fn_1_195460(self, 0x27b));
        break;
    case 0x1E:
        fn_1_18864C(self, id, fn_1_195460(self, 0x21a));
        break;
    case 0x1F:
        fn_1_18864C(self, id, fn_1_195460(self, 0x27e));
        break;
    case 0x20:
        fn_1_18864C(self, id, fn_1_195460(self, 0x258));
        break;
    case 0x21:
        fn_1_18864C(self, id, fn_1_195460(self, 0x20b));
        break;
    case 0x22:
        fn_1_18864C(self, id, fn_1_195460(self, 0x21e));
        break;
    case 0x23:
        fn_1_18864C(self, id, fn_1_195460(self, 0x21f));
        break;
    case 0x24:
        fn_1_18864C(self, id, fn_1_195460(self, 0x220));
        break;
    case 0x25:
        fn_1_18864C(self, id, fn_1_195460(self, 0x221));
        break;
    case 0x26:
        fn_1_18864C(self, id, fn_1_195460(self, 0x222));
        break;
    case 0x27:
        fn_1_18864C(self, id, fn_1_195460(self, 0x223));
        break;
    case 0x28:
        fn_1_18864C(self, id, fn_1_195460(self, 0x224));
        break;
    case 0x2A:
        fn_1_18864C(self, id, fn_1_18AD4C(self));
        break;
    case 0x2B:
        fn_1_18864C(self, id, fn_1_195460(self, 0x227));
        break;
    case 0x2C:
        fn_1_18864C(self, id, fn_1_195460(self, 0x259));
        break;
    case 0x2D:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1d5));
        break;
    case 0x2E:
        fn_1_18864C(self, id, fn_1_195460(self, 0x22e) - 0x96);
        break;
    case 0x2F:
        { s32 v = Play_GetHomeRunKind(); fn_1_18864C(self, id, ((s32 (*)(void *, u8))Commentary_GetHomeRunRuns)(self, v)); }
        break;
    case 0x31:
        fn_1_18864C(self, id, fn_1_195460(self, 0x230));
        break;
    case 0x32:
        fn_1_18864C(self, id, fn_1_195460(self, 0x237));
        break;
    case 0x33:
        fn_1_18864C(self, id, fn_1_195460(self, 0x241));
        break;
    case 0x34:
        fn_1_18864C(self, id, fn_1_195460(self, 0x25a));
        break;
    case 0x35:
        fn_1_18864C(self, id, fn_1_195460(self, 0x25b));
        break;
    case 0x36:
        fn_1_18864C(self, id, fn_1_195460(self, 0x25c));
        break;
    case 0x37:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e6));
        break;
    case 0x38:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e7));
        break;
    case 0x39:
        fn_1_18864C(self, id, fn_1_195460(self, 0x1e8));
        break;
    case 0x3A:
        fn_1_18864C(self, id, fn_1_195460(self, 0x23b) - 0x5e);
        break;
    case 0x3B:
        fn_1_18864C(self, id, fn_1_195460(self, 0x293));
        break;
    case 0x3C:
        fn_1_18864C(self, id, fn_1_195460(self, 0x234));
        break;
    case 0x3D:
        fn_1_18864C(self, id, fn_1_195460(self, 0x236));
        break;
    case 0x3E:
        fn_1_18864C(self, id, fn_1_195460(self, 0x239));
        break;
    case 0x3F:
        fn_1_18864C(self, id, fn_1_195460(self, 0x294));
        break;
    case 0x40:
        fn_1_18864C(self, id, fn_1_195460(self, 0x295));
        break;
    case 0x41:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2ce));
        break;
    case 0x42:
        fn_1_18864C(self, id, fn_1_195460(self, 0x298));
        break;
    case 0x43:
        fn_1_18864C(self, id, Commentary_GetEntryInning(self, 0));
        break;
    case 0x44:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x244) % 10);
        break;
    case 0x45:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x245) % 10);
        break;
    case 0x46:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x246) % 10);
        break;
    case 0x47:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x247) % 10);
        break;
    case 0x48:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x248) % 10);
        break;
    case 0x49:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x249) % 10);
        break;
    case 0x4A:
        fn_1_18864C(self, id, 10 - fn_1_195460(self, 0x24a) % 10);
        break;
    case 0x4B:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2c5));
        break;
    case 0x4C:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2a9));
        break;
    case 0x4D:
        fn_1_18864C(self, id, ((s32 (*)())CommentaryFacts_GetTeamVoice)(Commentary_GetFacts(self), (s32)Commentary_GetHomeTeam()));
        break;
    case 0x4E:
        fn_1_18864C(self, id, ((s32 (*)())CommentaryFacts_GetTeamVoice)(Commentary_GetFacts(self), (s32)Commentary_GetVisitorTeam()));
        break;
    case 0x4F:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2c6) / 100);
        break;
    case 0x50:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2c7));
        break;
    case 0x51:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2c8));
        break;
    case 0x52:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2c9));
        break;
    case 0x53:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2ca));
        break;
    case 0x30:
        fn_1_18864C(self, id, fn_1_195460(self, 0x22f));
        break;
    case 0x54:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2cb));
        break;
    case 0x55:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2d1) / 100);
        break;
    case 0x56:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2d1) % 100);
        break;
    case 0x57:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2d4));
        break;
    case 0x58:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2d2) % 10);
        break;
    case 0x59:
        fn_1_18864C(self, id, fn_1_195460(self, 0x2d5) % 10);
        break;
    case 0x29:
        fn_1_18864C(self, id, fn_1_195460(self, 0x225));
        break;
    }
}



extern s32 Commentary_HasBattingHero(void);
extern s32 Commentary_HasPitchingHero(void);
extern u8 Commentary_GetPitchingHeroReason(void);

extern s32 Commentary_HasBattingHero(void);
extern u8 Commentary_GetBattingHeroReason(void);

void fn_1_188648(s32 arg0) {
    labs(arg0);
}

void fn_1_18864C(u8 *arg0, s32 arg1, s32 arg2) {
    if (*(u32 *)(arg0 + 0x878) >= 0x10) {
        *(u32 *)(arg0 + 0x878) = 0x10;
        return;
    }
    *(s32 *)(arg0 + *(u32 *)(arg0 + 0x878) * 4 + 0x7F8) = arg1;
    *(s32 *)(arg0 + *(u32 *)(arg0 + 0x878) * 4 + 0x838) = arg2;
    (*(u32 *)(arg0 + 0x878))++;
}

void fn_1_188690(u8 *arg0) {
    u8 *p;
    u32 i;
    void *r;
    p = arg0;
    for (i = 0; i < *(u32 *)(arg0 + 0x878); i++) {
        if (*(s32 *)(p + 0x838) == -1) {
            r = Commentary_PickPhraseOfList(arg0, *(void **)(p + 0x7F8));
        } else {
            r = (void *)Commentary_GetPhraseOfList(arg0, *(u32 **)(p + 0x7F8), *(s32 *)(p + 0x838));
        }
        Commentary_Say(arg0, r);
        p += 4;
    }
    *(u32 *)(arg0 + 0x878) = 0;
}

extern s32 CommentaryFacts_GetChampionClincher(void *);
extern u16 MatchMember_GetId(void);
extern s32 Commentary_AreConditionsMet(void *, s32);
extern void *Commentary_KeepNames(void *, s32);
extern void fn_1_187AC0(void *, s32, s32);
extern void fn_1_1871F0(void *, s32);
void *Commentary_FindTeamPitcher(void *arg0, u8 *arg1);
extern s32 CommentaryFacts_IsTiedForWinsLead(void *, u16, u32);
extern s32 CommentaryFacts_IsWinsLeader(void *, u16, u32);
typedef struct S6_18872C { s32 w[6]; } S6_18872C;
typedef struct S24_18872C { s32 w[24]; } S24_18872C;
typedef struct T_18872C { s32 w[24]; s32 f60; s32 f64; S6_18872C sub; s32 f80; } T_18872C;
u8 *fn_1_188724(u8 *arg0) {
    return arg0 + 0x7F8;
}

#pragma use_lmw_stmw on
void fn_1_188734();
void fn_1_18872C(T_18872C *arg0, T_18872C *arg1) {
    fn_1_188734((u8 *)arg0 + 0x7F8, arg1);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
typedef struct { s32 w00, w04, w08, w0C, w10, w14, w18, w1C, w20, w24, w28, w2C, w30, w34, w38, w3C, w40, w44, w48, w4C, w50, w54, w58, w5C, w60, w64, w68, w6C, w70, w74, w78, w7C, w80; } S188734;
void fn_1_188734(S188734 *d, S188734 *__restrict s) {
    d->w00 = s->w00;
    d->w04 = s->w04;
    d->w08 = s->w08;
    d->w0C = s->w0C;
    d->w10 = s->w10;
    d->w14 = s->w14;
    d->w18 = s->w18;
    d->w1C = s->w1C;
    d->w20 = s->w20;
    d->w24 = s->w24;
    d->w28 = s->w28;
    d->w2C = s->w2C;
    d->w30 = s->w30;
    d->w34 = s->w34;
    d->w38 = s->w38;
    d->w3C = s->w3C;
    d->w40 = s->w40;
    d->w44 = s->w44;
    d->w48 = s->w48;
    d->w4C = s->w4C;
    d->w50 = s->w50;
    d->w54 = s->w54;
    d->w58 = s->w58;
    d->w5C = s->w5C;
    d->w60 = s->w60;
    d->w64 = s->w64;
    d->w68 = s->w68;
    d->w6C = s->w6C;
    d->w70 = s->w70;
    d->w74 = s->w74;
    d->w78 = s->w78;
    d->w7C = s->w7C;
    d->w80 = s->w80;
}
#pragma use_lmw_stmw reset


void fn_1_188880(void *arg0, s32 *arg1) {
    void *r;
    for (; arg1[0] != 0; arg1 += 5) {
        r = 0;
        if (Commentary_AreConditionsMet(arg0, arg1[0]) != 0) {
            r = Commentary_KeepNames(arg0, arg1[3]);
            fn_1_187AC0(arg0, arg1[1], arg1[2]);
            if (arg1[4] != 0) {
                fn_1_1871F0(arg0, arg1[4]);
            }
        }
        if (r != 0) break;
    }
}

#pragma dont_inline on
s32 fn_1_188920(u8 *arg0) {
    u16 a;
    u32 c;
    s32 ret;
    Commentary_FindTeamPitcher(arg0, (u8 *)Commentary_GetFieldingTeam());
    a = MatchMember_GetId();
    ret = 0;
    if (CommentaryFacts_IsWinsLeader(Commentary_GetFacts(arg0), a, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam())) != 0) {
        if (CommentaryFacts_IsTiedForWinsLead(Commentary_GetFacts(arg0), a, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam())) == 0) {
            ret = 1;
        }
    }
    return ret;
}
s32 fn_1_1889F4(void *arg0) {
    u16 a;
    u32 c;
    void *p;
    p = Commentary_FindTeamPitcher(arg0, (u8 *)Commentary_GetFieldingTeam());
    a = MatchMember_GetId();
    c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam());
    return CommentaryFacts_IsTiedForWinsLead(Commentary_GetFacts(arg0), a, c);
}

#pragma dont_inline on

#pragma dont_inline on
int fn_1_188A74(void) {
    return !Commentary_GetWinningTeam();
}

extern s32 CommentaryFacts_GetChampionClincher(void *);
extern u16 MatchMember_GetId(void);
extern void *Commentary_KeepNames(void *, s32);
extern void fn_1_187AC0(void *, s32, s32);
extern void fn_1_1871F0(void *, s32);
int fn_1_188A9C(void *arg0) {
    int ret = 0;
    if (CommentaryFacts_IsWorldSeriesGame(Commentary_GetFacts(arg0)) != 0 && CommentaryFacts_GetChampionClincher(Commentary_GetFacts(arg0)) != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_188AFC(u8 *arg0) {
    u32 a;
    s32 r;
    if (fn_1_188A74() != 0) {
        return 0;
    }
    if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) == 0 && CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) == 0) {
        return 0;
    }
    if (CommentaryFacts_IsFirstRoundGame(Commentary_GetFacts(arg0)) == 0) {
        return 0;
    }
    a = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
    CommentaryFacts_GetTeamDivision(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
    r = 0;
    if (CommentaryFacts_IsSpringGame(Commentary_GetFacts(arg0)) == 0 && CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0
        && CommentaryFacts_GetFirstRoundClincher(Commentary_GetFacts(arg0), a) != 0) {
        r = 1;
    }
    return r;
}

u32 fn_1_188C18(void);
u32 fn_1_188C14(void) { return fn_1_188C18(); }
u32 fn_1_188C18(void) {
    u32 r = 0;
    do {
        r = gMatch[0x59] == 1;
        break;
    } while (1);
    return r;
}

s32 Commentary_GetFirstTeam(void);
s32 fn_1_188C34(void) {
    void *a = (void *)Commentary_GetFirstTeam();
    return Commentary_GetWinningTeam() != a;
}

#pragma dont_inline reset
u32 fn_1_188C78(void);
u32 fn_1_188C74(void) { return fn_1_188C78(); }
u32 fn_1_188C78(void) {
    for (;;) {
        return gMatch[0x5A] != 0;
    }
}

s32 CommentaryFacts_LostLastWorldSeries(void *arg0, void *arg1);
#pragma dont_inline on
s32 fn_1_188C94(void *arg0) {
    void *p;
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        p = Commentary_GetWinningTeam();
        if (CommentaryFacts_LostLastWorldSeries(Commentary_GetFacts(arg0), p) != 0) {
            ret = 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_IsWildCardTeam(void *arg0, void *arg1);
s32 fn_1_188D04(void *arg0) {
    void *p;
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        p = Commentary_GetWinningTeam();
        if (CommentaryFacts_IsWildCardTeam(Commentary_GetFacts(arg0), p) != 0) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_188D74(u8 *arg0) {
    u32 a;
    u32 b;
    s32 c;
    if (Commentary_GetWinningTeam() == 0) {
        return 0;
    }
    if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) != 0) {
        return 0;
    }
    a = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
    b = CommentaryFacts_GetTeamDivision(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
    c = ((s32 (*)(void))fn_1_188E44)();
    return !(c - CommentaryFacts_GetDivisionClincher(Commentary_GetFacts(arg0), a, b));
}

void* Commentary_GetWinningTeam(void);
u8 fn_1_188E68(u8 *arg0);
u8 fn_1_188E44(void) { return fn_1_188E68(Commentary_GetWinningTeam()); }

u8 fn_1_188E68(u8 *arg0) {
    u8 var_r0 = 0;
    if (arg0 != 0) {
        var_r0 = arg0[1];
    }
    return var_r0;
}

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetPennantClincher(void *arg0, u32 arg1);
s32 fn_1_188E80(void *arg0) {
    void *p;
    u32 c;
    s32 ret = 0;
    if (CommentaryFacts_IsChampionshipGame(Commentary_GetFacts(arg0)) != 0) {
        p = Commentary_GetWinningTeam();
        c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), p);
        if (CommentaryFacts_GetPennantClincher(Commentary_GetFacts(arg0), c) != 0) {
            ret = 1;
        }
    }
    return ret;
}

extern u32 fn_1_188FA8(u32, u32);
s32 fn_1_188FE8(u32 arg0, u32 arg1);
s32 fn_1_188F08() {
    void *p = Commentary_GetWinningTeam();
    s32 ret = 0;
    if (p != 0) {
        s32 side = 0;
        u32 i;
        if (p != (void *)Commentary_GetFirstTeam()) {
            side = 1;
        }
        for (i = 0; i < 100; i++) {
            if (fn_1_188FA8(side, i) == 0xFF && i != 0) {
                ret = fn_1_188FE8(side, i - 1);
                break;
            }
        }
    }
    return ret;
}

u32 fn_1_188FA8(u32 arg0, u32 arg1) {
    u8 var_r0 = 0x8D;
    if (arg0 < 2 && arg1 < 100) {
        var_r0 = gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CF1];
    }
    return var_r0;
}

s32 fn_1_188FE8(u32 arg0, u32 arg1) {
    u8 *ret = 0;
    if (arg0 < 2 && arg1 < 100) {
        ret = gAtBat + 0x30000 + arg0 * 0x2BC + arg1 * 7 + 0x7CEC;
    }
    return (s32)ret;
}

s32 fn_1_189028(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0) {
        if (0x1B <= p[5] && p[5] <= 0x1E) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_189078(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0 && p[5] <= 0x1A) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_1890C0(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0) {
        if (0x37 <= p[5] && p[5] <= 0x3F) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_189110(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0) {
        if (0x79 <= p[5] && p[5] <= 0x81) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_189160(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0 && p[5] == 8) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_1891A8(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0 && p[5] == 7) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_1891F0(void) {
    s32 ret = 0;
    u8 *p = (u8 *)fn_1_188F08();
    if (p != 0 && p[5] == 6) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_189238(void *arg0) {
    s32 ret = 0;
    u8 *a = (u8 *)Commentary_GetWinningTeam();
    u8 *b = (u8 *)Commentary_GetLosingTeam();
    u8 *p = (u8 *)((s32 (*)(void *))fn_1_188F08)(arg0);
    if (p != 0 && a != 0 && b != 0) {
        if (a[0x803] - p[6] < b[0x803]) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_1892CC(void *arg0) {
    void *p;
    s32 a;
    s32 ret = 0;
    p = Commentary_GetLosingTeam();
    if (CommentaryFacts_GetTeamWins(Commentary_GetFacts(arg0), p) != 0) {
        p = Commentary_GetLosingTeam();
        a = CommentaryFacts_GetTeamWins(Commentary_GetFacts(arg0), p);
        if (a - CommentaryFacts_GetTeamLosses(Commentary_GetFacts(arg0), Commentary_GetLosingTeam()) == -1) {
            ret = 1;
        }
    }
    return ret;
}

static const f32 originCoord[] = { 0.0f };

f32 fn_1_189378(void *arg0) {
    extern void *Commentary_GetChaserNumber();
    extern f32 Commentary_GetFielderToLanding(void *, u8);
    f32 var_f31 = 50.0f;
    if (Commentary_GetChaserNumber() != 0) {
        var_f31 = Commentary_GetFielderToLanding(arg0, (u8)Commentary_GetChaserNumber());
    }
    return var_f31;
}

extern f32 Commentary_GetFielderToLanding(void *, u8);
#pragma fp_contract off
f32 fn_1_1893DC(void *arg0, f32 a, f32 b, f32 c, f32 d) {
    return a * c + b * d;
}
#pragma fp_contract reset
s32 fn_1_1893EC(void *arg0) {
    s32 r = 0;
    if (fn_1_18948C() > originCoord[0]) {
        f32 t = fn_1_18949C() - (-19.4f);
        r = fn_1_1893DC(arg0, -19.4f, 19.4f, fn_1_18948C() - 19.4f, t) > originCoord[0];
    }
    return r;
}

f32 fn_1_18948C(void) {
    extern void *gField;
    return *(f32 *)((u8 *)gField + 0x3210);
}

#pragma fp_contract reset
f32 fn_1_18949C(void) { return *(f32 *)((u8 *)gField + 0x3214); }

extern f32 fn_1_1893DC(void *, f32, f32, f32, f32);
s32 fn_1_1894AC(void *arg0) {
    s32 r = 0;
    f32 v;
    if (fn_1_18948C() < originCoord[0]) {
        f32 t = fn_1_18949C() - (-19.4f);
        v = fn_1_1893DC(arg0, 19.4f, 19.4f, fn_1_18948C() - (-19.4f), t);
        r = v > originCoord[0];
    }
    return r;
}

extern s32 fn_1_1893EC(void *);
s32 fn_1_189550(void *arg0) {
    s32 ret = 0;
    if (fn_1_18948C() > originCoord[0]) {
        ret = fn_1_1893EC(arg0) == 0;
    }
    return ret;
}

s32 fn_1_1895AC(void *arg0) {
    s32 ret = 0;
    if (fn_1_18948C() < originCoord[0]) {
        ret = fn_1_1894AC(arg0) == 0;
    }
    return ret;
}

s32 fn_1_189608(void) {
    s32 ret = 0;
    if (Commentary_GetChaserNumber() != 0 && Commentary_GetFielder((u32)Commentary_GetChaserNumber()) != 0 && Player_GetVoiceKey((s32)Commentary_GetFielder((u32)Commentary_GetChaserNumber())) != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_1896C8(void *arg0);
s32 fn_1_189668(void) {
    s32 ret = 0;
    if (Commentary_GetChaserNumber() != 0) {
        ret = 0;
        if ((u32)fn_1_1896C8(Commentary_GetChaserNumber()) == 2 || (u32)fn_1_1896C8(Commentary_GetChaserNumber()) == 6) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_1896C8(void *arg0) {
    s32 ret = 0;
    if (fn_1_186570() != 0) {
        ret = *((u8 *)gField + (s32)arg0 * 0x150 + 0x194);
    }
    return ret;
}

s32 fn_1_189720(s32 arg0) {
    s32 ret = 0;
    if ((u8)fn_1_195AC0(arg0, 1) >= 0x1B && (u8)fn_1_195AC0(arg0, 1) <= 0x1D) {
        ret = 1;
    }
    return ret;
}

int fn_1_189788(int arg0) {
    int ret = 0;
    switch (*(u32 *)((u8 *)arg0 + 0x1CC)) {
    case 2:
    case 3:
    case 4:
        ret = 1;
        break;
    case 5:
    case 6:
    case 7:
        ret = 2;
        break;
    case 8:
        ret = 3;
        break;
    case 1:
        ret = 0;
        break;
    }
    return ret;
}

int fn_1_18986C(void);
int fn_1_1898AC(void);
u32 fn_1_1898EC(void);
int fn_1_189788(int arg0);
int fn_1_1897DC(int arg0) {
    register int ret = 0;
    register s16 a = fn_1_18986C();
    s16 d = a - (s16)fn_1_1898AC();
    if (fn_1_1898EC() >= 7 && d > 0 && (s32)(u32)d < 4 && (u32)(d + fn_1_189788(arg0) + 1) >= 4) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline on
int fn_1_18986C(void) {
    u8 ret = 0;
    if (Commentary_GetBattingTeam() != 0) {
        ret = ((u8*)Commentary_GetBattingTeam())[0x803];
    }
    return ret;
}

int fn_1_1898AC(void) {
    u8 ret = 0;
    if (Commentary_GetFieldingTeam() != 0) {
        ret = ((u8*)Commentary_GetFieldingTeam())[0x803];
    }
    return ret;
}

u32 fn_1_1898EC(void) {
    extern u8 *gMatch;
    return gMatch[0];
}

#pragma dont_inline reset

#pragma dont_inline on
int fn_1_1898FC(int arg0) {
    u16 n = fn_1_18986C() + fn_1_189788(arg0) + 1;
    return n == (u16)fn_1_1898AC();
}
#pragma dont_inline on
int fn_1_18994C(int arg0) {
    u16 n = fn_1_18986C() + fn_1_189788(arg0) + 1;
    u16 m = fn_1_1898AC();
    int ret = 0;
    if (n > m) {
        if (fn_1_18986C() < fn_1_1898AC()) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_1899C0(void *arg0) {
    s32 r = 0;
    if (Commentary_GetChaserNumber() != 0) {
        r = fn_1_1893DC(arg0, -fn_1_189A8C((int)Commentary_GetChaserNumber()), -fn_1_189AF0((int)Commentary_GetChaserNumber()), fn_1_189B54((int)Commentary_GetChaserNumber()), fn_1_189BB8((int)Commentary_GetChaserNumber())) > originCoord[0];
    }
    return r;
}

u32 fn_1_189EEC(void);
s32 fn_1_189EFC(s32);
void *Commentary_GetFielder(u32);
s32 CommentaryFacts_HasStrongArm(void *, void *);
s32 fn_1_189FD8(void);

f32 fn_1_189A8C(int arg0) {
    extern void *gField;
    extern s32 fn_1_186570();
    f32 var_f31;
    var_f31 = originCoord[0];
    if (fn_1_186570() != 0) {
        var_f31 = ((f32 *)((u8 *)gField + arg0 * 0x150))[0x5E];
    }
    return var_f31;
}

f32 fn_1_189AF0(int arg0) {
    extern s32 fn_1_186570();
    f32 var_f31 = originCoord[0];
    if (fn_1_186570() != 0) {
        var_f31 = *(f32 *)((u8 *)gField + arg0 * 0x150 + 0x17C);
    }
    return var_f31;
}

f32 fn_1_189B54(int arg0) {
    extern s32 fn_1_186570();
    f32 var_f31 = originCoord[0];
    if (fn_1_186570() != 0) {
        var_f31 = *(f32 *)((u8 *)gField + arg0 * 0x150 + 0x184);
    }
    return var_f31;
}

f32 fn_1_189BB8(int arg0) {
    extern s32 fn_1_186570();
    f32 var_f31 = originCoord[0];
    if (fn_1_186570() != 0) {
        var_f31 = *(f32 *)((u8 *)gField + arg0 * 0x150 + 0x188);
    }
    return var_f31;
}

s32 fn_1_189C1C(u8 *arg0, u32 arg1) {
    u32 i = 0;
    s32 ret = 0;
    for (; i <= 3; i++) {
        if (fn_1_189D0C(i) != 0 && fn_1_189D7C(i) != 0 && arg1 == fn_1_189DE4(i)) {
            break;
        }
    }
    if (i <= 3) {
        f32 t = Commentary_GetBaseDistance(arg0);
        t *= 0.5f;
        if (fn_1_189E3C(i) > t) {
            t = Commentary_GetBaseDistance(arg0) - 3.0f;
            if (fn_1_189E3C(i) < t) {
                ret = 1;
            }
        }
    }
    return ret;
}

s32 fn_1_189D0C(s32 arg0) {
    s32 var_r31 = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        s16 v;
        var_r31 = 0;
        v = *(s16 *)((u8 *)gField + arg0 * 0xAC + 0x2262);
        if (v != -1 && (v & 0x8000)) {
            var_r31 = 1;
        }
    }
    return var_r31;
}

s32 fn_1_189D7C(u32 arg0) {
    extern void *gField;
    s32 ret = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        ret = *((s8 *)gField + arg0 * 0xAC + 0x2260) != 0;
    }
    return ret;
}

u32 fn_1_189DE4(s32);
u32 fn_1_189DE4(s32 arg0) {
    u8 ret = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        ret = *((u8 *)gField + arg0 * 0xAC + 0x225D);
    }
    return ret;
}

f32 fn_1_189E3C(s32 arg0) {
    extern void *gField;
    f32 var_f31 = originCoord[0];
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        var_f31 = *(f32 *)((u8 *)gField + arg0 * 0xAC + 0x226C);
    }
    return var_f31;
}

s32 fn_1_189EA0(void) {
    s32 ret = 0;
    if (fn_1_189EEC() != 0 && fn_1_189EFC(fn_1_189EEC()) <= 0) {
        ret = 1;
    }
    return ret;
}

u32 fn_1_189EEC(void) {
    extern void *gField;
    return ((u8 *)gField)[0x3209];
}

s32 fn_1_189EFC(s32 arg0) {
    extern void *gField;
    extern s32 fn_1_186570();
    s32 ret = 0;
    if (fn_1_186570() != 0) {
        ret = *((s8 *)gField + arg0 * 0x150 + 0x1A3);
    }
    return ret;
}

s32 fn_1_189F58(u8 *arg0) {
    void *p;
    s32 ret = 0;
    if (fn_1_189EEC() > 6) {
        p = Commentary_GetFielder(fn_1_189EEC());
        if (CommentaryFacts_HasStrongArm(Commentary_GetFacts(arg0), p) != 0 && fn_1_189FD8() == 4) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_189FD8(void) {
    extern void *gField;
    return ((s8 *)gField)[0x3205];
}

s32 fn_1_18A038(void);
s32 fn_1_189FEC(void) {
    s32 ret = 0;
    if (fn_1_18A038() != 0 && fn_1_18A048(fn_1_18A038()) != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18A038(void) {
    extern void *gField;
    return ((u8 *)gField)[0x39];
}

s32 fn_1_18A048(s32 arg0) {
    extern void *gField;
    extern s32 fn_1_186570();
    s32 var_r31 = 0;
    if (fn_1_186570() != 0) {
        u8 *p = (u8 *)gField + arg0 * 0x150;
        var_r31 = 0;
        if (p[0x220] == 0 && p[0x221] == 1) {
            var_r31 = 1;
        }
    }
    return var_r31;
}

extern void *Commentary_GetChaserNumber();
extern s32 fn_1_189EFC(s32);
extern s32 fn_1_1896C8(void *);
s32 fn_1_18A0BC(void) {
    s32 var_r31 = 0;
    if (Commentary_GetChaserNumber() != 0) {
        var_r31 = fn_1_189EFC((s32)Commentary_GetChaserNumber());
    }
    return var_r31;
}

s32 fn_1_18A100(void) {
    s32 var_r31 = -1;
    if (Commentary_GetChaserNumber() != 0) {
        var_r31 = fn_1_1896C8(Commentary_GetChaserNumber());
    }
    return var_r31;
}

u32 fn_1_18A144(void) {
    if (Commentary_IsBottomHalf() != 0) {
        return fn_1_18A19C(fn_1_1898EC()) != 0;
    }
    return fn_1_18A19C(fn_1_1898EC() - 1) != 0;
}

#pragma dont_inline reset
void* Commentary_GetFieldingTeam(void);
extern u32 fn_1_18A1D0(void*, int);
u32 fn_1_18A19C(int arg0) { return fn_1_18A1D0(Commentary_GetFieldingTeam(), arg0); }

u32 fn_1_18A1D0(void *arg0, int arg1) {
    u8 ret = 0;
    if ((u32)arg1 <= fn_1_1898EC() && arg0 != 0) {
        ret = *(u8 *)((u8 *)arg0 + arg1 + 0x806);
    }
    return ret;
}

u32 fn_1_18A2FC(int);
s32 fn_1_18A230(void) {
    s32 cnt = 0;
    u32 a = 0;
    u32 b = 0;
    u32 i;
    for (i = 1; i <= fn_1_1898EC(); i++) {
        a += fn_1_18A2FC(i);
        if (fn_1_18A2FC(i) != 0 && Commentary_IsBottomHalf() == 0 && a > b) {
            cnt++;
        }
        b += fn_1_18A19C(i);
        if (fn_1_18A19C(i) != 0 && Commentary_IsBottomHalf() != 0 && a > b) {
            cnt++;
        }
    }
    return cnt;
}

void* Commentary_GetBattingTeam(void);
u32 fn_1_18A2FC(int arg0) { return fn_1_18A1D0(Commentary_GetBattingTeam(), arg0); }

s32 fn_1_18A330(void) {
    s32 cnt = 0;
    u32 a = 0;
    u32 b = 0;
    u32 i;
    for (i = 1; i <= fn_1_1898EC(); i++) {
        a += fn_1_18A2FC(i);
        if (Commentary_IsBottomHalf() == 0 && a > b) {
            cnt++;
        } else {
            cnt = 0;
        }
        b += fn_1_18A19C(i);
        if (Commentary_IsBottomHalf() != 0 && a > b) {
            cnt++;
        } else {
            cnt = 0;
        }
    }
    return cnt;
}

s32 fn_1_18A3EC(void) {
    s32 cnt = 0;
    u32 a = 0;
    u32 b = 0;
    u32 i;
    for (i = 1; i <= fn_1_1898EC(); i++) {
        a += fn_1_18A2FC(i);
        if (fn_1_18A2FC(i) != 0 && Commentary_IsBottomHalf() == 0 && a == b) {
            cnt++;
        }
        b += fn_1_18A19C(i);
        if (fn_1_18A19C(i) != 0 && Commentary_IsBottomHalf() != 0 && a == b) {
            cnt++;
        }
    }
    return cnt;
}

s32 fn_1_18A4B8(void) {
    extern s32 Commentary_IsBottomHalf(void);
    s32 ret = 0;
    if ((Commentary_IsBottomHalf() != 0 && fn_1_1898EC() + 1 == fn_1_18A534()) || (Commentary_IsBottomHalf() == 0 && fn_1_1898EC() >= fn_1_18A534())) {
        ret = 1;
    }
    return ret;
}

u32 fn_1_18A534(void) {
    return gMatch[1];
}

s32 fn_1_18A544(void) {
    s32 cnt = 0;
    u32 a = 0;
    u32 b = 0;
    u32 i;
    for (i = 1; i <= fn_1_1898EC(); i++) {
        if (a < b) {
            a += fn_1_18A2FC(i);
            if (fn_1_18A2FC(i) != 0 && a > b) {
                cnt++;
            }
        } else {
            a += fn_1_18A2FC(i);
        }
        b += fn_1_18A19C(i);
    }
    return cnt;
}

f32 fn_1_18A5F4(void) {
    extern s32 fn_1_189FD8(void);
    extern s32 fn_1_189D0C(s32);
    extern f32 fn_1_189E3C(s32);
    f32 x = Commentary_GetBaseDistance();
    if (fn_1_189FD8() > 0 && fn_1_189D0C(fn_1_189FD8() - 1) != 0) {
        x -= fn_1_189E3C(fn_1_189FD8() - 1);
    }
    return x;
}

s32 fn_1_18A65C(void) {
    s32 ret = 0;
    if (fn_1_18A6AC(1) == 0xFF) {
        if ((u32)fn_1_18A704(fn_1_18A72C()) != 0xFF) {
            ret = 1;
        }
    }
    return ret;
}

u32 fn_1_18A6AC(int arg0) {
    u8 ret = 0xFF;
    if ((u32)arg0 <= 0x28 && Commentary_GetFieldingTeam() != 0) {
        ret = ((u8 *)Commentary_GetFieldingTeam())[arg0 + 0x7D8];
    }
    return ret;
}

extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);
s32 fn_1_18A704(arg0)
u32 arg0;
{
    u8 ret = 0;
    if (arg0 < 2) {
        ret = gAtBat[0x37598 + arg0];
    }
    return ret;
}

extern f32 fn_1_18AC10(void);

s32 fn_1_18A72C(void) { return (gMatch[3] ^ gMatch[2]) ^ 1; }

s32 fn_1_18A748(void *arg0) {
    extern f32 lbl_1_rodata_132B0;
    s32 r = 0;
    if (Commentary_GetChaserNumber() != 0) {
        r = fn_1_1893DC(arg0, -fn_1_189A8C((int)Commentary_GetChaserNumber()), -fn_1_189AF0((int)Commentary_GetChaserNumber()),
                        fn_1_18948C() - fn_1_189A8C((int)Commentary_GetChaserNumber()),
                        fn_1_18949C() - fn_1_189AF0((int)Commentary_GetChaserNumber())) < lbl_1_rodata_132B0;
    }
    return r;
}

int fn_1_18A824(void) {
    unsigned long r = 0;
    if (Commentary_GetChaserNumber() != 0) {
        f32 a[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 c[4] __attribute__((aligned(16)));
        f32 d[4] __attribute__((aligned(16)));
        f32 e[4] __attribute__((aligned(16)));
        f32 f[4] __attribute__((aligned(16)));
        f32 g[4] __attribute__((aligned(16)));
        f32 h[4] __attribute__((aligned(16)));
        f32 t;
        Math_ClearVec4(a);
        Math_ClearVec4(b);
        Math_ClearVec4(c);
        Math_ClearVec4(d);
        Math_ClearVec4(e);
        Math_ClearVec4(f);
        t = fn_1_18949C();
        Vec4_Set(a, fn_1_18948C(), t, originCoord[0], 1.0f);
        t = fn_1_189AF0((int)Commentary_GetChaserNumber());
        Vec4_Set(b, fn_1_189A8C((int)Commentary_GetChaserNumber()), t, originCoord[0], 1.0f);
        Vec4_Set(c, originCoord[0], originCoord[0], originCoord[0], 1.0f);
        Vec_Subtract(g, a, c);
        Math_CopyVec4_F118(d, g);
        Vec_Subtract(h, b, c);
        Math_CopyVec4_F118(e, h);
        Vec_Cross(f, e, d);
        r = f[2] < originCoord[0];
    }
    return r;
}

s32 fn_1_18A97C(void) {
    f32 a = fn_1_18949C();
    f32 b = fn_1_18A9D0(fn_1_18948C());
    return (b + a) > -5.0f;
}

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern u8 *fn_1_18AA38(u8);
extern const f32 lbl_1_rodata_132CC;
u16 fn_1_18AA28(void);
f32 fn_1_18A9D0(f32 arg0);
f32 fn_1_18A9D0(f32 arg0) { return Math_GetAbsoluteFloat(arg0); }

u8 fn_1_18A9D4(void) {
    u16 v = fn_1_18AA28();
    if (v >= 0xB4) {
        v = 0xB4;
    }
    return *fn_1_18AA38(v / 6);
}

u16 fn_1_18AA28(void) { return *(u16 *)(gMatch + 0x3A0); }

extern f32 lbl_1_rodata_132D0;
extern f32 Commentary_CalcAngle(s32, f32, f32);
u8 *fn_1_18AA38(u8 arg0) { return gMatch + arg0 * 16 + 0xBC; }

f32 fn_1_18AA50(s32 arg0) {
    f32 ret = 360.0f;
    if (Commentary_GetChaserNumber() != 0 && (u32)Commentary_GetChaserNumber() < 7) {
        ret = fn_1_189AF0((int)Commentary_GetChaserNumber());
        ret = Commentary_CalcAngle(arg0, fn_1_189A8C((int)Commentary_GetChaserNumber()), ret);
        ret = Commentary_CalcAngle(arg0, fn_1_18AB04(10), fn_1_18AB1C(10)) - ret;
    }
    return ret;
}

f32 fn_1_18AB04(u8 arg0) { return *(f32 *)(gMatch + arg0 * 16 + 0xB0); }

f32 fn_1_18AB1C(u8 arg0) { return *(f32 *)(gMatch + arg0 * 16 + 0xB4); }

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
s32 fn_1_18AB34(void *arg0) {
    extern f32 lbl_1_rodata_132B0;
    s32 r = 0;
    if (Commentary_GetChaserNumber() != 0) {
        r = fn_1_1893DC(arg0, -fn_1_189A8C((int)Commentary_GetChaserNumber()), -fn_1_189AF0((int)Commentary_GetChaserNumber()),
                        Commentary_GetLandingX() - fn_1_189A8C((int)Commentary_GetChaserNumber()),
                        fn_1_18AC10() - fn_1_189AF0((int)Commentary_GetChaserNumber())) > lbl_1_rodata_132B0;
    }
    return r;
}
#pragma pop
extern s32 CommentaryFacts_CalcFielderRunAngle(void *, void *);
f32 fn_1_18AC10(void) { return *(f32 *)(gMatch + 0x370); }

#pragma cplusplus on
extern "C" s32 fn_1_18AC20(u8 *arg0) {
    void *r = 0;
    if (Commentary_GetChaserNumber() != 0) {
        r = Commentary_GetChaserNumber();
        r = (void *)CommentaryFacts_CalcFielderRunAngle(Commentary_GetFacts(arg0), r);
    }
    return (s32)r;
}
#pragma cplusplus reset
s32 fn_1_18AC80(s32 arg0) {
    s32 ret;
    u32 cnt = 0;
    u32 v;
    if (fn_1_18CE00() != 0) {
        cnt = 1;
    }
    if (fn_1_18CE90(arg0) != 0) {
        cnt++;
    }
    if (fn_1_18CF04(arg0) != 0) {
        cnt++;
    }
    ret = 0;
    if (Commentary_IsBottomHalf() != 0) {
        v = fn_1_18A534();
        if (fn_1_1898EC() >= v && Commentary_GetFieldingLead(arg0) >= 0 && cnt > Commentary_GetFieldingLead(arg0)) {
            ret = 1;
        }
    }
    return ret;
}

extern s32 Rand_GetUpTo(s32);
s32 fn_1_18AD4C(void *arg0) {
    s32 r = 0;
    if (((s32 (*)(void *))fn_1_18CE00)(arg0) && !((s32 (*)(void *))fn_1_18CE90)(arg0) && !((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 1;
    } else if (!((s32 (*)(void *))fn_1_18CE00)(arg0) && ((s32 (*)(void *))fn_1_18CE90)(arg0) && !((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 2;
    } else if (!((s32 (*)(void *))fn_1_18CE00)(arg0) && !((s32 (*)(void *))fn_1_18CE90)(arg0) && ((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 3;
    } else if (((s32 (*)(void *))fn_1_18CE00)(arg0) && ((s32 (*)(void *))fn_1_18CE90)(arg0) && !((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 4;
    } else if (((s32 (*)(void *))fn_1_18CE00)(arg0) && !((s32 (*)(void *))fn_1_18CE90)(arg0) && ((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 5;
    } else if (!((s32 (*)(void *))fn_1_18CE00)(arg0) && ((s32 (*)(void *))fn_1_18CE90)(arg0) && ((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = 6;
    } else if (((s32 (*)(void *))fn_1_18CE00)(arg0) && ((s32 (*)(void *))fn_1_18CE90)(arg0) && ((s32 (*)(void *))fn_1_18CF04)(arg0)) {
        r = Rand_GetUpTo(1) ? 7 : 8;
    }
    if (r != 0) {
        if (fn_1_18AF44() == 1) {
            r += 8;
        } else if (fn_1_18AF44() == 2) {
            r += 0x10;
        }
    }
    return r;
}

u32 fn_1_18AF44(void) {
    return gMatch[0x1C];
}

extern void *Stadium_Get();
extern s32 Ballpark_GetHomeRunShow(void *);
s32 fn_1_18AF54(void) {
    s32 var_r31 = 0;
    if (Stadium_Get() != 0) {
        var_r31 = Ballpark_GetHomeRunShow(Stadium_Get());
    }
    return var_r31;
}

s32 fn_1_18AF98(u8 *arg0) {
    u32 c;
    u16 a;
    void *p = Commentary_GetBattingTeam();
    c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), p);
    a = CommentaryFacts_GetBatterId();
    return CommentaryFacts_IsMajorsHomeRunLeader(Commentary_GetFacts(arg0), a, c);
}

s32 fn_1_18B008(u8 *arg0) {
    void *p = Commentary_GetBattingTeam();
    u32 c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), p);
    u16 a = CommentaryFacts_GetBatterId();
    return CommentaryFacts_GetHomeRunRank(Commentary_GetFacts(arg0), a, c) == 1;
}

s32 fn_1_18B084(u8 *arg0) {
    u16 a = CommentaryFacts_GetBatterId();
    s32 b = fn_1_18B0E0();
    s32 r = CommentaryFacts_GetMonthHomeRuns(Commentary_GetFacts(arg0), a);
    return r + b;
}

int fn_1_18B0E0(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0xa);
    }
    return 0;
}

s32 fn_1_18B118(void) {
    return *(s32 *)(gMatch + 0x19F18);
}

s32 fn_1_18B12C(u8 *arg0) {
    void *p = Commentary_GetBattingTeam();
    u32 c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), p);
    s32 a = CommentaryFacts_GetRankedHomeRuns(Commentary_GetFacts(arg0), c, 1);
    return a - CommentaryFacts_GetRankedHomeRuns(Commentary_GetFacts(arg0), c, 2);
}

s32 fn_1_18B1B0(u8 *arg0) {
    void *p = Commentary_GetBattingTeam();
    u32 c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), p);
    u16 a = CommentaryFacts_GetBatterId();
    return CommentaryFacts_GetHomeRunRank(Commentary_GetFacts(arg0), a, c) == 2;
}

int fn_1_18B22C(void) {
    u32 a = fn_1_18B2B4();
    u32 b = fn_1_18B2EC();
    u32 c = fn_1_18B324();
    u32 d = fn_1_18B0E0();
    int ret = 0;
    if (a - b - c - d == 1 && b == 1 && c == 1 && d == 1) {
        ret = 1;
    }
    return ret;
}

extern void *Commentary_GetWinningTeam(void);
int fn_1_18B2B4(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x7);
    }
    return 0;
}

int fn_1_18B2EC(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x8);
    }
    return 0;
}

int fn_1_18B324(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x9);
    }
    return 0;
}

s32 fn_1_18B3A4(void);
u16 fn_1_18B3C4(void);
s32 Player_GetSeasonSaves(u16 arg0);
s32 fn_1_18B35C(void) {
    s32 ret = 0;
    if (fn_1_18B3A4() != 0) {
        ret = Player_GetSeasonSaves(fn_1_18B3C4()) + 1;
    }
    return ret;
}

s32 fn_1_18B3A4(void) { return gMatch[0x54] != 0xFF; }

u16 fn_1_18B3C4(void) {
    u16 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (gMatch[0x54] != 0xFF) {
            ret = *(u16 *)((u8 *)Commentary_GetWinningTeam() + gMatch[0x54] * 0x2C + 0xF8);
        }
    }
    return ret;
}

int fn_1_18B430(void) {
    int ret = 0;
    u32 i;
    if (Commentary_GetWinningTeam() != 0) {
        for (i = 0; i <= 0x28; i++) {
            if (*(u8 *)(i + (u32)Commentary_GetWinningTeam() + 0x7D8) == 0xFF) {
                ret = i - 1;
                break;
            }
        }
    }
    return ret;
}

static const f32 lbl_1_rodata_132D4[] __attribute__((aligned(4))) = { -1.0f };
/* fn_1_18B9B8 uses the next float at pool offset 0x28. */
static const f32 lbl_1_rodata_132D8[] = { 2.0f };

f32 fn_1_18B49C(void) {
    extern void *Commentary_GetChaserNumber();
    f32 d, c, b;
    f32 a = lbl_1_rodata_132D4[0];
    if (Commentary_GetChaserNumber() != 0) {
        a = fn_1_18949C();
        b = fn_1_18948C();
        c = fn_1_189AF0((int)Commentary_GetChaserNumber());
        d = fn_1_189A8C((int)Commentary_GetChaserNumber());
        a = Math_GetDistance(d, c, b, a);
    }
    {
        f32 ret = a;
        return ret;
    }
}

s32 fn_1_18B538(void *arg0, f32 x1, f32 y1, f32 x2, f32 y2) {
    extern f32 lbl_1_rodata_132B0;
    s32 r = 0;
    if (fn_1_1893DC(arg0, -x1, -y1, fn_1_18948C() - x1, fn_1_18949C() - y1) < lbl_1_rodata_132B0
        && fn_1_1893DC(arg0, -x2, -y2, fn_1_18948C() - x2, fn_1_18949C() - y2) < lbl_1_rodata_132B0) {
        f32 dx1 = fn_1_18948C() - x1;
        f32 dy1 = fn_1_18949C() - y1;
        f32 dx2 = fn_1_18948C() - x2;
        f32 dy2 = fn_1_18949C() - y2;
        if (fn_1_1893DC(arg0, dx1, dy1, dx2, dy2) < lbl_1_rodata_132B0) {
            r = 1;
        }
    }
    return r;
}

s32 fn_1_18B680(u8 *arg0) {
    s32 fn_1_1953DC(u8 *, s32);
    extern f32 lbl_1_rodata_132B0;
    f32 t;
    f32 x1;
    f32 y1;
    f32 x2;
    f32 y2;
    s32 ret = arg0[0x188];

    if (fn_1_1953DC(arg0, 0x9B) != 0) {
        ret = 0;
    } else if (fn_1_1953DC(arg0, 0xB2) != 0 && fn_1_1953DC(arg0, 0xBD) == 0 && fn_1_18A038() == 0
               && (u32)Commentary_GetChaserNumber() > 6 && ret == 0) {
        t = lbl_1_rodata_132C0 * (fn_1_189A8C(9) + fn_1_189AF0(9));
        x1 = fn_1_189A8C(9) - t;
        t = lbl_1_rodata_132C0 * (fn_1_189A8C(9) + fn_1_189AF0(9));
        y1 = fn_1_189AF0(9) - t;
        t = lbl_1_rodata_132C0 * (fn_1_189A8C(7) - fn_1_189AF0(7));
        x2 = fn_1_189A8C(7) - t;
        t = lbl_1_rodata_132C0 * (-fn_1_189A8C(7) + fn_1_189AF0(7));
        y2 = fn_1_189AF0(7) - t;
        if (fn_1_18B538(arg0, fn_1_189A8C(9), fn_1_189AF0(9), x1, y1) != 0) {
            ret = 1;
        } else if (fn_1_18B538(arg0, fn_1_189A8C(7), fn_1_189AF0(7), x2, y2) != 0) {
            ret = 1;
        } else if (fn_1_18B538(arg0, fn_1_189A8C(9), fn_1_189AF0(9), fn_1_189A8C(8), fn_1_189AF0(8)) != 0) {
            ret = 1;
        } else if (fn_1_18B538(arg0, fn_1_189A8C(8), fn_1_189AF0(8), fn_1_189A8C(7), fn_1_189AF0(7)) != 0) {
            ret = 1;
        } else if (fn_1_1953DC(arg0, 0xB8) == 0) {
            if (fn_1_1893DC(arg0, -fn_1_189A8C((int)Commentary_GetChaserNumber()), -fn_1_189AF0((int)Commentary_GetChaserNumber()),
                            fn_1_18948C() - fn_1_189A8C((int)Commentary_GetChaserNumber()),
                            fn_1_18949C() - fn_1_189AF0((int)Commentary_GetChaserNumber())) < lbl_1_rodata_132B0) {
                ret = 1;
            }
        }
    }
    arg0[0x188] = ret;
    return ret;
}

s32 fn_1_18B9B8(void *arg0) {
    s32 fn_1_1953DC(u8 *, s32);
    s32 fn_1_195460(u8 *, s32);
    extern f32 lbl_1_rodata_132B0;
    const f32 *consts = &lbl_1_rodata_132B0;
    f32 t;
    f32 x1;
    f32 y1;
    f32 x2;
    f32 y2;
    s32 ret = *(s32 *)((u8 *)arg0 + 0x184);

    if (fn_1_1953DC(arg0, 0x9B) != 0) {
        ret = 0;
    } else if (fn_1_1953DC(arg0, 0xB2) != 0) {
        if (ret == 0 && fn_1_1953DC(arg0, 0xBD) == 0 && fn_1_195460(arg0, 0x266) == 0) {
            t = consts[4] * (fn_1_189A8C(3) + fn_1_189AF0(3));
            x1 = fn_1_189A8C(3) - t;
            t = consts[4] * (fn_1_189A8C(3) + fn_1_189AF0(3));
            y1 = fn_1_189AF0(3) - t;
            t = consts[4] * (fn_1_189A8C(5) - fn_1_189AF0(5));
            x2 = fn_1_189A8C(5) - t;
            t = consts[4] * (-fn_1_189A8C(5) + fn_1_189AF0(5));
            y2 = fn_1_189AF0(5) - t;
            if (fn_1_18B538(arg0, fn_1_189A8C(3), fn_1_189AF0(3), x1, y1) != 0) {
                ret = 1;
            } else if (fn_1_18B538(arg0, fn_1_189A8C(5), fn_1_189AF0(5), x2, y2) != 0) {
                ret = 13;
            } else if (fn_1_18B538(arg0, fn_1_189A8C(3), fn_1_189AF0(3), fn_1_189A8C(4), fn_1_189AF0(4)) != 0) {
                ret = 4;
            } else if (fn_1_18B538(arg0, fn_1_189A8C(4), fn_1_189AF0(4), fn_1_189A8C(6), fn_1_189AF0(6)) != 0) {
                ret = 7;
            } else if (fn_1_18B538(arg0, fn_1_189A8C(6), fn_1_189AF0(6), fn_1_189A8C(5), fn_1_189AF0(5)) != 0) {
                ret = 10;
            }
            if (ret != 0 && ((f32 (*)(void *))fn_1_18B49C)(arg0) <= consts[5]) {
                if (Commentary_GetBallHeight() >= consts[10]) {
                    switch ((u32)Commentary_GetChaserNumber()) {
                    case 1:
                        ret = 14;
                        break;
                    case 3:
                        ret = 15;
                        break;
                    case 4:
                        ret = 16;
                        break;
                    case 5:
                        ret = 17;
                        break;
                    case 6:
                        ret = 18;
                        break;
                    }
                } else {
                    switch ((u32)Commentary_GetChaserNumber()) {
                    case 3:
                        if (ret == 1) {
                            ret = 2;
                        } else {
                            ret = 3;
                        }
                        break;
                    case 4:
                        if (ret == 4) {
                            ret = 5;
                        } else {
                            ret = 6;
                        }
                        break;
                    case 5:
                        if (ret == 10) {
                            ret = 11;
                        } else {
                            ret = 12;
                        }
                        break;
                    case 6:
                        if (ret == 7) {
                            ret = 8;
                        } else {
                            ret = 9;
                        }
                        break;
                    default:
                        ret = 0;
                        break;
                    }
                }
            }
        } else if (ret != 0 && fn_1_195460(arg0, 0x266) != 0 && fn_1_195460(arg0, 0x266) < 6) {
            ret = 0;
        }
    }
    *(s32 *)((u8 *)arg0 + 0x184) = ret;
    return ret;
}

int fn_1_18B0E0(void);
int CommentaryFacts_IsRegularSeasonGame(void *arg0);
int CommentaryFacts_IsSeasonMode(void *arg0);
int CommentaryFacts_IsLifeMode(void *arg0);
u16 CommentaryFacts_GetBatterId(void);
int Player_GetCareerHomeRuns(u16 arg0);
u16 Life_GetPlayerId(void *arg0);
s32 Season_GetYearIndex(void);
int LifeStats_GetHomeRunsUpTo(s16 arg0);
#pragma dont_inline on
int fn_1_18BE10(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerHomeRuns(CommentaryFacts_GetBatterId()) + fn_1_18B0E0();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetHomeRunsUpTo((s16)Season_GetYearIndex()) + fn_1_18B0E0();
            }
        }
    }
    return r;
}

int fn_1_18B2B4(void);
int Player_GetCareerHits(u16 arg0);
int LifeStats_GetHitsUpTo(s16 arg0);
int fn_1_18BED4(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerHits(CommentaryFacts_GetBatterId()) + fn_1_18B2B4();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetHitsUpTo((s16)Season_GetYearIndex()) + fn_1_18B2B4();
            }
        }
    }
    return r;
}

int fn_1_18C05C(void);
int Player_GetCareerRunsBattedIn(u16 arg0);
int LifeStats_GetRunsBattedInUpTo(s16 arg0);
int fn_1_18BF98(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerRunsBattedIn(CommentaryFacts_GetBatterId()) + fn_1_18C05C();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetRunsBattedInUpTo((s16)Season_GetYearIndex()) + fn_1_18C05C();
            }
        }
    }
    return r;
}

int fn_1_18C05C(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0xb);
    }
    return 0;
}

int fn_1_18B2EC(void);
int Player_GetCareerDoubles(u16 arg0);
int LifeStats_GetDoublesUpTo(s16 arg0);
int fn_1_18C094(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerDoubles(CommentaryFacts_GetBatterId()) + fn_1_18B2EC();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetDoublesUpTo((s16)Season_GetYearIndex()) + fn_1_18B2EC();
            }
        }
    }
    return r;
}

int fn_1_18B324(void);
int Player_GetCareerTriples(u16 arg0);
int LifeStats_GetTriplesUpTo(s16 arg0);
int fn_1_18C158(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerTriples(CommentaryFacts_GetBatterId()) + fn_1_18B324();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetTriplesUpTo((s16)Season_GetYearIndex()) + fn_1_18B324();
            }
        }
    }
    return r;
}

extern s32 fn_1_18B118(void);
unsigned int fn_1_18C2E0(u16 arg0);
int fn_1_18C314(void);
int LifeStats_GetBatterStrikeoutsUpTo(s16 arg0);
int fn_1_18C21C(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = fn_1_18C2E0(CommentaryFacts_GetBatterId()) + fn_1_18C314();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetBatterStrikeoutsUpTo((s16)Season_GetYearIndex()) + fn_1_18C314();
            }
        }
    }
    return r;
}

#pragma dont_inline reset

void* Player_GetCareerStats(void);
unsigned int fn_1_18C308(void* arg0);
unsigned int fn_1_18C2E0(u16 arg0) { return fn_1_18C308((char*)Player_GetCareerStats() + 0x1c); }

unsigned int fn_1_18C308(void* arg0) {
    return *(u32 *)((u8 *)arg0 + 0x10) >> 18;
}

int fn_1_18C314(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x11);
    }
    return 0;
}

int fn_1_18C410(void);
int Player_GetCareerSacrificeBunts(u16 arg0);
int LifeStats_GetSacrificeBuntsUpTo(s16 arg0);
int fn_1_18C34C(u8 *arg0) {
    int r = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0))) {
            r = Player_GetCareerSacrificeBunts(CommentaryFacts_GetBatterId()) + fn_1_18C410();
        } else if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            if (CommentaryFacts_GetBatterId() == Life_GetPlayerId(Commentary_GetFacts(arg0))) {
                r = LifeStats_GetSacrificeBuntsUpTo((s16)Season_GetYearIndex()) + fn_1_18C410();
            }
        }
    }
    return r;
}

int fn_1_18C410(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0xd);
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_1_18C448(void *arg0) {
    u16 c;
    u32 p;
    s32 ret = 0;
    u32 i;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        if ((CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) && CommentaryFacts_GetMonth(Commentary_GetFacts(arg0)) != 0) {
            for (i = CommentaryFacts_GetMonth(Commentary_GetFacts(arg0)) - 1; i > 3; i--) {
                p = (u32)((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0));
                p = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), (void *)p);
                c = ((u16 (*)(void))CommentaryFacts_GetBatterId)();
                if (CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), c, p, i) != 0) {
                    ret++;
                }
            }
        }
    }
    return ret;
}

s32 fn_1_18C534(void *arg0, s32 arg1) {
    u8 *Record_GetSeasonBatting(s32, s32);
    s32 Record_IsActive(u8 *);
    u32 CommentaryFacts_GetHomeRuns(void *, u16);
    s32 CommentaryFacts_GetHits(void *, u16);
    s32 CommentaryFacts_GetRunsBattedIn(void *, u16);
    s32 CommentaryFacts_GetDoubles(void *, u16);
    s32 CommentaryFacts_GetTriples(void *, u16);
    s32 CommentaryFacts_GetBatterStrikeouts(void *, u16);
    s32 CommentaryFacts_GetSacrificeBunts(void *, u16);
    s32 ret = -1;
    u8 *p;
    u16 c;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
            p = 0;
            switch (arg1) {
            case 0:
                p = Record_GetSeasonBatting(0, 1);
                break;
            case 1:
                p = Record_GetSeasonBatting(4, 1);
                break;
            case 2:
                p = Record_GetSeasonBatting(2, 1);
                break;
            case 3:
                p = Record_GetSeasonBatting(8, 1);
                break;
            case 4:
                p = Record_GetSeasonBatting(9, 1);
                break;
            case 5:
                p = Record_GetSeasonBatting(12, 1);
                break;
            case 6:
                p = Record_GetSeasonBatting(10, 1);
                break;
            }
            if (p != 0 && Record_IsActive(p) == 0) {
                switch (arg1) {
                case 0:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetHomeRuns(Commentary_GetFacts(arg0), c);
                    break;
                case 1:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetHits(Commentary_GetFacts(arg0), c);
                    break;
                case 2:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetRunsBattedIn(Commentary_GetFacts(arg0), c);
                    break;
                case 3:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetDoubles(Commentary_GetFacts(arg0), c);
                    break;
                case 4:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetTriples(Commentary_GetFacts(arg0), c);
                    break;
                case 5:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetBatterStrikeouts(Commentary_GetFacts(arg0), c);
                    break;
                case 6:
                    c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                    ret = *(u16 *)(p + 0x24) - CommentaryFacts_GetSacrificeBunts(Commentary_GetFacts(arg0), c);
                    break;
                }
            }
        }
    }
    return ret;
}

u8 *Record_GetCareerBatting(s32, s32);
s32 Record_IsActive(u8 *);
s32 fn_1_18C804(void *arg0, s32 arg1) {
    s32 ret = -1;
    u8 *p;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
            p = 0;
            switch (arg1) {
            case 0:
                p = Record_GetCareerBatting(2, 1);
                break;
            case 1:
                p = Record_GetCareerBatting(6, 1);
                break;
            case 2:
                p = Record_GetCareerBatting(4, 1);
                break;
            case 3:
                p = Record_GetCareerBatting(10, 1);
                break;
            case 4:
                p = Record_GetCareerBatting(11, 1);
                break;
            case 5:
                p = Record_GetCareerBatting(14, 1);
                break;
            case 6:
                p = Record_GetCareerBatting(12, 1);
                break;
            }
            if (p != 0 && Record_IsActive(p) == 0) {
                switch (arg1) {
                case 0:
                    ret = *(u16 *)(p + 0x24) - fn_1_18BE10(arg0);
                    break;
                case 1:
                    ret = *(u16 *)(p + 0x24) - fn_1_18BED4(arg0);
                    break;
                case 2:
                    ret = *(u16 *)(p + 0x24) - fn_1_18BF98(arg0);
                    break;
                case 3:
                    ret = *(u16 *)(p + 0x24) - fn_1_18C094(arg0);
                    break;
                case 4:
                    ret = *(u16 *)(p + 0x24) - fn_1_18C158(arg0);
                    break;
                case 5:
                    ret = *(u16 *)(p + 0x24) - fn_1_18C21C(arg0);
                    break;
                case 6:
                    ret = *(u16 *)(p + 0x24) - fn_1_18C34C(arg0);
                    break;
                }
            }
        }
    }
    return ret;
}

#pragma use_lmw_stmw reset

s32 fn_1_18CA8C(u32 arg0);
int fn_1_18CAF8(void *arg0);
s32 Ability_GetLetter(s32, u16);
s32 fn_1_18CA2C(void *arg0, u32 arg1) {
    s32 ret = -1;
    if (fn_1_18CA8C(arg1) != 0) {
        ret = Ability_GetLetter(1, fn_1_18CAF8((void *)arg1));
    }
    return ret;
}

int fn_1_18CACC(u32 arg0);
s32 fn_1_18CA8C(u32 arg0) {
    s32 ret = 0;
    if (arg0 < 4) {
        ret = fn_1_18CACC(arg0) != 0xFF;
    }
    return ret;
}

int fn_1_18CACC(u32 arg0) {
    extern u8 *gMatch;
    u8 ret = 0xFF;
    if (arg0 < 4) {
        ret = *(gMatch + 0x20000 - 0x60C8 + arg0 * 0x18);
    }
    return ret;
}

int fn_1_18CAF8(void *arg0) {
    extern s32 Commentary_GetRunner(void *);
    extern u8 Player_GetRunSpeed(s32);
    s32 ret = 0;
    if (Commentary_GetRunner(arg0) != 0) {
        ret = Player_GetRunSpeed(Commentary_GetRunner(arg0));
    }
    return ret;
}

s32 fn_1_18CB4C(void *arg0) {
    extern u16 fn_1_18CBB4(void);
    extern s32 Player_GetSeasonLosses(s32);
    s32 ret = 0;
    if (fn_1_188A74() == 0) {
        if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
            ret = Player_GetSeasonLosses(fn_1_18CBB4()) + 1;
        }
    }
    return ret;
}

u16 fn_1_18CBB4(void) {
    extern u8 *gMatch;
    u16 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        if (gMatch[0x53] != 0xFF) {
            ret = *(u16 *)((u8 *)Commentary_GetLosingTeam() + gMatch[0x53] * 0x2C + 0xF8);
        }
    }
    return ret;
}

s32 fn_1_18CC20(void *arg0) {
    extern u16 fn_1_18CC88(void);
    extern s32 Player_GetSeasonWins(s32);
    s32 ret = 0;
    if (fn_1_188A74() == 0) {
        if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
            ret = Player_GetSeasonWins(fn_1_18CC88()) + 1;
        }
    }
    return ret;
}

u16 fn_1_18CC88(void) {
    extern u8 *gMatch;
    u16 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (gMatch[0x52] != 0xFF) {
            ret = *(u16 *)((u8 *)Commentary_GetWinningTeam() + gMatch[0x52] * 0x2C + 0xF8);
        }
    }
    return ret;
}

s32 fn_1_18CCF4(void *arg0) {
    extern s32 Player_GetSeasonLosses(s32);
    s32 ret = 0;
    if (fn_1_188A74() == 0) {
        if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
            ret = Player_GetSeasonLosses(fn_1_18CC88());
        }
    }
    return ret;
}

s32 fn_1_18CD5C(void) {
    extern u8 *Commentary_GetPreviousPitcher();
    extern s32 fn_1_18CDAC();
    s32 ret = 0;
    if (*(u8 *)(*(u8 **)(Commentary_GetPreviousPitcher() + 0x18) + 8) == 0 && fn_1_18CDAC() != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18CDAC(void) {
    s32 ret = 0;
    if (fn_1_18CDEC() != 0) {
        ret = ((u16 *)fn_1_18CDEC())[2];
    }
    return ret;
}

extern void *gField;
s32 fn_1_18CE34(void);
s32 fn_1_18CE50(void);
s32 fn_1_18CE6C(void);
s32 fn_1_18CDEC(void) {
    return *(s32 *)(gMatch + 0x19FAC);
}

s32 fn_1_18CE00(void) {
    if (fn_1_18CE34() != 0) {
        return fn_1_18CE50();
    } else {
        return fn_1_18CE6C();
    }
}

s32 fn_1_18CE34(void) {
    return gMatch[0x2B] == 2;
}

s32 fn_1_18CE50(void) {
    return *(s32 *)((u8 *)gField + 0x120) != 0;
}

s32 fn_1_18CE6C(void) {
    s32 ret = 0;
    if (gAtBat[0x37770] != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18CEC4(void);
s32 fn_1_18CEE0(void);
s32 fn_1_18CE90(void) {
    if (fn_1_18CE34() != 0) {
        return fn_1_18CEC4();
    } else {
        return fn_1_18CEE0();
    }
}

s32 fn_1_18CEC4(void) {
    return *(s32 *)((u8 *)gField + 0x128) != 0;
}

s32 fn_1_18CEE0(void) {
    s32 ret = 0;
    if (gAtBat[0x37771] != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18CF38(void);
s32 fn_1_18CF54(void);
s32 fn_1_18CF04(void *arg0) {
    if (fn_1_18CE34() != 0) {
        return fn_1_18CF38();
    } else {
        return fn_1_18CF54();
    }
}

s32 fn_1_18CF38(void) {
    return *(s32 *)((u8 *)gField + 0x130) != 0;
}

s32 fn_1_18CF54(void) {
    s32 ret = 0;
    if (gAtBat[0x37772] != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18CF78(void) {
    s32 ret = 0;
    if (fn_1_18CE34() != 0) {
        ret = fn_1_18CFB8();
    }
    return ret;
}

s32 fn_1_18CFB8(void) {
    return *(s32 *)((u8 *)gField + 0x118) != 0;
}

s32 fn_1_18CFD4(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsWorldSeriesGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetWorldSeriesWins(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 fn_1_18D048(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        if (CommentaryFacts_IsWorldSeriesGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetWorldSeriesWins(Commentary_GetFacts(arg0), Commentary_GetLosingTeam());
        }
    }
    return ret;
}

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetChampionshipWins(void *arg0, void *arg1);
s32 fn_1_18D0BC(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsChampionshipGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetChampionshipWins(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 fn_1_18D130(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        if (CommentaryFacts_IsChampionshipGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetChampionshipWins(Commentary_GetFacts(arg0), Commentary_GetLosingTeam());
        }
    }
    return ret;
}

s32 CommentaryFacts_IsFirstRoundGame(void *arg0);
s32 CommentaryFacts_GetFirstRoundWins(void *arg0, void *arg1);
s32 fn_1_18D1A4(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsFirstRoundGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetFirstRoundWins(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 fn_1_18D218(u8 *arg0) {
    s32 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        if (CommentaryFacts_IsFirstRoundGame(Commentary_GetFacts(arg0)) != 0) {
            ret = CommentaryFacts_GetFirstRoundWins(Commentary_GetFacts(arg0), Commentary_GetLosingTeam());
        }
    }
    return ret;
}

s32 fn_1_18D28C(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountWorldSeriesRun(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 fn_1_18D300(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountYearsSinceWorldSeries(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
        }
    }
    return ret;
}

s32 CommentaryFacts_CountPennantRun(void *arg0, void *arg1);
s32 fn_1_18D374(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountPennantRun(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSincePennant(void *arg0, void *arg1);
s32 fn_1_18D3E8(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountYearsSincePennant(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
        }
    }
    return ret;
}

s32 CommentaryFacts_CountChampionshipRun(void *arg0, void *arg1);
s32 fn_1_18D45C(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountChampionshipRun(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSinceChampionship(void *arg0, void *arg1);
s32 fn_1_18D4D0(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountYearsSinceChampionship(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
        }
    }
    return ret;
}

s32 CommentaryFacts_CountPostseasonRun(void *arg0, void *arg1);
s32 fn_1_18D544(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountPostseasonRun(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) + 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSincePostseason(void *arg0, void *arg1);
s32 fn_1_18D5B8(u8 *arg0) {
    s32 ret = -1;
    if (Commentary_GetWinningTeam() != 0) {
        if (CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0)) == 0) {
            ret = CommentaryFacts_CountYearsSincePostseason(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
        }
    }
    return ret;
}

extern s32 fn_1_18D68C(void);
extern u32 fn_1_18AF44(void);
extern u8 Commentary_IsPerfectGameOn(void);
extern u32 fn_1_18A534(void);
extern u8 Commentary_IsShutoutNearlyDone();
extern u8 fn_1_2B90E0(s32);
extern s32 fn_1_194868();
s32 fn_1_18D62C(void) {
    s32 a = fn_1_18D68C();
    u32 b = fn_1_18AF44();
    if (a % 3 > b) {
        return a / 3 + 2;
    }
    return a / 3 + 1;
}

s32 fn_1_18D68C(void) {
    u8 ret = 0;
    if (fn_1_18CDEC() != 0) {
        ret = ((u8 *)fn_1_18CDEC())[8];
    }
    return ret;
}

s32 fn_1_18D6CC(void) {
    s32 ret = 0;
    if (Commentary_IsPerfectGameOn() != 0) {
        if (fn_1_18A534() == 9) {
            ret = 1;
        }
    }
    return ret;
}

extern u8 Commentary_IsNoHitterOn(void);
extern s32 fn_1_18D7D4(void);
s32 fn_1_18D714(void) {
    s32 ret = 0;
    if (Commentary_IsNoHitterOn() != 0) {
        if (fn_1_18A534() == 9) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_18D75C(void) {
    s32 ret = 0;
    if (Commentary_IsShutoutNearlyDone() != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18D798(void) {
    s32 ret = 0;
    if (fn_1_18D7D4() != 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_18D7D4(void) {
    extern u8 *gMatch;
    return gMatch[0x1A088] == 1;
}

s32 fn_1_18D7F4(u8 *arg0, u32 arg1) {
    s32 cond = 0;
    s32 result = 0;
    switch (arg1) {
    case 2:
        cond = CommentaryFacts_IsTwoGameSeries(Commentary_GetFacts(arg0));
        break;
    case 3:
        cond = CommentaryFacts_IsThreeGameSeries(Commentary_GetFacts(arg0));
        break;
    case 4:
        cond = CommentaryFacts_IsFourGameSeries(Commentary_GetFacts(arg0));
        break;
    case 5:
        cond = CommentaryFacts_IsFiveGameSeries(Commentary_GetFacts(arg0));
        break;
    }
    if (cond != 0) {
        result = CommentaryFacts_GetSeriesGameNumber(Commentary_GetFacts(arg0), arg1);
    }
    return result;
}

u8 fn_1_18D8B8(void) {
    u8 r = 0;
    if (fn_1_1898EC() >= 4 && fn_1_18A2FC(fn_1_1898EC() - 1) == 0 && fn_1_18A2FC(fn_1_1898EC() - 2) == 0 && fn_1_18A2FC(fn_1_1898EC() - 3) == 0 && fn_1_18A19C(fn_1_1898EC()) == 0 && fn_1_18A19C(fn_1_1898EC() - 1) == 0 && fn_1_18A19C(fn_1_1898EC() - 2) == 0 && fn_1_18A19C(fn_1_1898EC() - 3) == 0) {
        r = 1;
    }
    return r;
}

extern s16 Commentary_GetFieldingLead();
#pragma push
#pragma use_lmw_stmw on
s32 fn_1_18D97C(void) {
    s32 ret = 0;
    if (Commentary_GetFieldingLead() == 0) {
        u32 a = 0;
        u32 b = 0;
        s32 ok = 1;
        u32 i;
        for (i = 1; i < fn_1_1898EC(); i++) {
            a += fn_1_18A2FC(i);
            b += fn_1_18A19C(i);
            if (a >= b) {
                ok = 0;
                break;
            }
        }
        if (ok != 0) {
            ret = 1;
        }
    }
    return ret;
}
#pragma pop
extern u32 fn_1_18A6AC(int);
s32 fn_1_18DA0C(void) {
    s32 ret = 0;
    if (fn_1_1898EC() > 1) {
        u32 x = fn_1_18A2FC(fn_1_1898EC());
        u32 y = fn_1_18A2FC(fn_1_1898EC() - 1);
        if (y == x) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_18DA70(void) {
    s32 ret = 0;
    if (fn_1_1898EC() > 1 && fn_1_18A2FC(fn_1_1898EC() - 1) >= 1 && fn_1_18A2FC(fn_1_1898EC()) >= 1) {
        ret = 1;
    }
    return ret;
}

void *fn_1_18DD5C(void);
s32 fn_1_18DD98(void);
u16 fn_1_18DDAC(u32 arg0);
u16 fn_1_18DD34(void);
u32 fn_1_18DCF0(u32 arg0);

s32 fn_1_18DAD0(void) {
    s32 ret = 0;
    s32 i;
    for (i = 0; i < 0x29; i++) {
        if (fn_1_18A6AC(i) == 0xFF && i >= 1) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_1_18DB34(void) {
    s32 ret = 1;
    u32 i;
    for (i = 0; i < fn_1_1898EC(); i++) {
        if (fn_1_18DB98(i) == 0) {
            ret = 0;
            break;
        }
    }
    return ret;
}

s32 fn_1_18DB98(s32 arg0) {
    if (Commentary_GetBattingTeam() != 0) {
        Commentary_GetBattingTeam();
    }
    return 0;
}

#pragma optimize_for_size off
u32 fn_1_18DBC8(void *arg0) {
    u32 ret = 0;
    u16 a;
    u32 c;
    if ((CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) && CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        Commentary_FindTeamPitcher(arg0, (u8 *)Commentary_GetFieldingTeam());
        a = MatchMember_GetId();
        c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam());
        ret = CommentaryFacts_GetEraRank(Commentary_GetFacts(arg0), a, c);
    }
    return ret;
}
#pragma optimize_for_size reset

s32 fn_1_18DC8C(void) {
    s32 ret = 0;
    if (fn_1_18DCF0(1) != 0 && fn_1_18DD98() != 0 && (u16)fn_1_18DDAC(fn_1_18DD98() - 1) == 0x8A) {
        ret = 1;
    }
    return ret;
}

#pragma optimize_for_size off
u32 fn_1_18DCF0(u32 arg0) {
    return fn_1_18DD34() >= arg0;
}
#pragma optimize_for_size reset

u16 fn_1_18DD34(void) {
    return *(u32 *)((u8 *)fn_1_18DD5C() + 0x12C0);
}

u8 *fn_1_18DDE8(void *, u32);
u8 fn_1_18DEA8(u32 arg0);
void *fn_1_18DD5C(void) {
    return gAtBat + 0x30000 + (Commentary_GetBattingPlayer() ^ 1) * 0x12C4 + 0x4FE0;
}

s32 fn_1_18DD98(void) {
    return gAtBat[0x37597];
}

u16 fn_1_18DDAC(u32 arg0) {
    return *(u16 *)(fn_1_18DDE8(fn_1_18DD5C(), arg0) + 6) & 0x7FFF;
}

u8 *fn_1_18DDE8(void *arg0, u32 arg1) {
    s32 idx = arg1;
    if (idx >= 0 && idx <= *(s32 *)((u8 *)arg0 + 0x12C0)) {
        return (u8 *)arg0 + (*(s32 *)((u8 *)arg0 + 0x12C0) - idx) * 16;
    }
    return 0;
}

#pragma optimize_for_size reset
u32 fn_1_18DE14(u32 arg0, u32 arg1) {
    u32 count = 0;
    u32 i = 0;
    for (; i < (u16)fn_1_18DD34(); i++) {
        if ((u32)Commentary_GetBatterSlot() != (u8)fn_1_18DEA8(i)) {
            break;
        }
        if (arg1 == (u16)fn_1_18DDAC(i)) {
            count++;
        }
    }
    return count;
}

#pragma optimize_for_size reset
extern u32 Match_GetBattingPlayer(void);
extern u32 Commentary_GetPlateAppearanceCount(u32);
extern u32 fn_1_188FA8(u32, u32);
extern void *fn_1_18DD5C(void);
extern u8 *fn_1_18DDE8(void *, u32);
extern u32 fn_1_18DE14(u32, u32);
extern u32 fn_1_18DF90(u32, u32);
u8 fn_1_18DEA8(u32 arg0) {
    return fn_1_18DDE8(fn_1_18DD5C(), arg0)[1];
}

u32 fn_1_18DEE0(u32 arg0) {
    return fn_1_18DE14(arg0, 0x8A);
}

u32 fn_1_18DEE8(u32 arg0) {
    return fn_1_18DE14(arg0, 0x88);
}

s32 fn_1_18DEF0(void) {
    s32 count = 0;
    s32 i;
    for (i = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer()) - 1; i >= 0; i--) {
        u32 a = fn_1_1898EC();
        u32 b = fn_1_18DF90(Match_GetBattingPlayer(), i);
        if (b != a) break;
        if (fn_1_188FA8(Match_GetBattingPlayer(), i) != 0x1F && fn_1_188FA8(Match_GetBattingPlayer(), i) != 0x23) break;
        count++;
    }
    return count;
}

extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern s32 CommentaryFacts_IsMajorsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForMajorsWinsLead(void *, u16, u32);
extern u16 fn_1_18CC88(void);
u32 fn_1_18DF90(u32 arg0, u32 arg1) {
    u8 var_r0 = 0;
    if (arg0 < 2 && arg1 < 100) {
        var_r0 = gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CF0];
    }
    return var_r0;
}

s32 fn_1_18DFD0(void) {
    s32 count = 0;
    s32 i;
    for (i = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer()) - 1; i >= 0; i--) {
        u32 a = fn_1_1898EC();
        u32 b = fn_1_18DF90(Match_GetBattingPlayer(), i);
        if (b != a) break;
        if (fn_1_188FA8(Match_GetBattingPlayer(), i) != 0x1F && fn_1_188FA8(Match_GetBattingPlayer(), i) != 0x23) continue;
        count++;
    }
    return count;
}

s32 fn_1_18E070(void) {
    s32 ret = -1;
    u32 n = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
    if (n > 1) {
        u32 a = fn_1_1898EC();
        u32 b = fn_1_18DF90(Match_GetBattingPlayer(), n - 2);
        if (b == a) {
            u32 m = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
            ret = fn_1_188FA8(Match_GetBattingPlayer(), m - 2);
        }
    }
    return ret;
}

s32 fn_1_18E0F8(u8 *arg0) {
    u16 a = fn_1_18CC88();
    void *b = Commentary_GetWinningTeam();
    u32 c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), b);
    s32 ret = 0;
    if (CommentaryFacts_IsMajorsWinsLeader(Commentary_GetFacts(arg0), a, c) != 0) {
        if (CommentaryFacts_IsTiedForMajorsWinsLead(Commentary_GetFacts(arg0), a, c) == 0) {
            ret = 1;
        }
    }
    return ret;
}

extern s32 CommentaryFacts_IsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForWinsLead(void *, u16, u32);
s32 fn_1_18E1A0(u8 *arg0) {
    u16 a = fn_1_18CC88();
    void *b = Commentary_GetWinningTeam();
    u32 c = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), b);
    s32 ret = 0;
    if (CommentaryFacts_IsWinsLeader(Commentary_GetFacts(arg0), a, c) != 0) {
        if (CommentaryFacts_IsTiedForWinsLead(Commentary_GetFacts(arg0), a, c) == 0) {
            ret = 1;
        }
    }
    return ret;
}

#pragma optimize_for_size reset
extern int fn_1_18E2B0(void *, int);
int fn_1_18E248(void *arg0) {
    return fn_1_18E2B0(arg0, 0);
}

int fn_1_18E250(void *arg0) {
    return fn_1_18E2B0(arg0, 1);
}

int fn_1_18E258(void *arg0) {
    return fn_1_18E2B0(arg0, 2);
}

int fn_1_18E260(void *arg0) {
    return fn_1_18E2B0(arg0, 3);
}

int fn_1_18E268(void *arg0) {
    return fn_1_18E2B0(arg0, 4);
}

int fn_1_18E270(void *arg0) {
    return fn_1_18E2B0(arg0, 5);
}

int fn_1_18E278(void* arg0) {
    return fn_1_18E2B0(arg0, 7);
}

int fn_1_18E280(void* arg0) {
    return fn_1_18E2B0(arg0, 8);
}

int fn_1_18E288(void* arg0) {
    return fn_1_18E2B0(arg0, 9);
}

int fn_1_18E290(void* arg0) {
    return fn_1_18E2B0(arg0, 10);
}

int fn_1_18E298(void *arg0) {
    return fn_1_18E2B0(arg0, 0xb);
}

int fn_1_18E2A0(void *arg0) {
    return fn_1_18E2B0(arg0, 0xc);
}

int fn_1_18E2A8(void *arg0) {
    return fn_1_18E2B0(arg0, 0xd);
}

extern s32 Season_GetYearIndex(void);
extern s32 LifeStats_GetSeasonAwards(s32);
int fn_1_18E314(void *arg0, int arg1);
int fn_1_18E2B0(void *arg0, int arg1) {
    int ret = 0;
    s32 p;
    if (Season_GetYearIndex() != 0 && (p = LifeStats_GetSeasonAwards(Season_GetYearIndex() - 1)) != 0) {
        ret = fn_1_18E314((void *)p, arg1);
    }
    return ret;
}

int fn_1_18E314(void *arg0, int arg1) {
    return (*(u32 *)arg0 & (1 << arg1)) != 0;
}

s32 fn_1_18E334(u8 *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
        ret = fn_1_4D6294(1);
    }
    return ret;
}

s32 fn_1_18E37C(u8 *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
        ret = fn_1_4D6294(3);
    }
    return ret;
}

s32 fn_1_18E3C4(void) {
    f32 a, b;
    a = fn_1_18A9D0(fn_1_18AC10());
    b = fn_1_18A9D0(Commentary_GetLandingX());
    return fn_1_18A9D0(b - a) < 1.0f;
}

s32 Commentary_IsPlayerAgainstCpu(void);
s32 fn_1_1921AC(void);
s32 CommentaryFacts_GetTeamVoice(void *, s32);
s32 CommentaryFacts_IsExhibitionMode(void *arg0);
s32 CommentaryFacts_IsPostseason(void *arg0);
s32 CommentaryFacts_IsSuccessMode(void *arg0);
s32 CommentaryFacts_IsOpeningGame(void *arg0);
s32 fn_1_26B92C(void *arg0);
s32 fn_1_2678A0(void *arg0);
s32 CommentaryFacts_IsLastSeasonGame(void *arg0);
int CommentaryFacts_IsLeagueMode(void *arg0);
extern s32 fn_1_19114C(void);
extern s32 fn_1_19116C(void);
extern s32 fn_1_191188(void);
extern s32 fn_1_1911A8(void);
extern s32 fn_1_1911C4(void);
extern s32 fn_1_1911E0(void);
extern u8 fn_1_191200(void);
extern s32 fn_1_191218(void);
extern s32 fn_1_191238(void);
extern BOOL fn_1_191254(void);
extern BOOL fn_1_191270(void);
extern s32 fn_1_19128C(void);
extern BOOL fn_1_1912A8(void);
extern s32 fn_1_1912C4(void);
extern s32 fn_1_19132C();
extern s32 fn_1_191364(void);
extern s32 fn_1_191384();
extern s32 fn_1_1913BC(void);
extern u8 fn_1_1913D8(void);
extern s32 fn_1_1913E8();
extern s32 fn_1_191418();
extern s32 fn_1_191448();
extern BOOL fn_1_191478(void);
extern BOOL fn_1_1914A8(void);
extern BOOL fn_1_1914D8(void);
extern s32 fn_1_191508(s32 arg0);
extern s32 fn_1_191564(s32 arg0);
extern s32 fn_1_1915C8(void);
extern s32 fn_1_1915E8();
extern s32 fn_1_191620();
extern s32 fn_1_191658(void);
extern s32 fn_1_191674(s32 arg0);
extern s32 fn_1_1916D8();
extern s32 fn_1_191704();
extern s32 fn_1_191730();
extern s32 fn_1_19175C(void);
extern s32 fn_1_191778(void);
extern u8 fn_1_191798(void);
extern s32 fn_1_1917A8(s32 arg0);
extern s32 fn_1_19180C(void);
extern s32 fn_1_191854(void);
extern s32 fn_1_19186C(void);
extern s32 fn_1_191888(void);
extern s32 fn_1_1918A4(void);
extern s32 fn_1_1918C0(void);
extern s32 fn_1_1918DC(void);
extern s32 fn_1_191900(void);
extern s32 fn_1_191920(s32 arg0);
extern s32 fn_1_191988(void);
extern s32 fn_1_1919A4(void);
extern u32 fn_1_1919C0(void);
extern u32 fn_1_1919D8(void);
extern unsigned int fn_1_1919F0();
extern u16 fn_1_191A24(void);
extern s32 fn_1_191A90(void);
extern s32 fn_1_191B64(void);
extern s32 fn_1_191B80(void);
extern s32 fn_1_191B9C(void);
extern s32 fn_1_191BBC(void);
extern s32 fn_1_191BE0(void);
extern s32 fn_1_191C04(void);
extern s32 fn_1_191C28(void);
extern s32 fn_1_191C4C(void);
extern s32 fn_1_191C70(void);
extern s32 fn_1_191C94(void);
extern s32 fn_1_191CC0(void);
extern s32 fn_1_191CE0(void);
extern s32 fn_1_191D00(void);
extern u32 fn_1_191D18(void);
extern u32 fn_1_191D30(void);
extern u8 fn_1_191D48(void);
extern s32 fn_1_191D60(void);
extern f32 fn_1_191D80(void);
extern f32 fn_1_191D94(void);
extern s8 Player_HasHitForAvgTrait(void *arg0);
extern u8 fn_1_191DD0(void);
extern s32 fn_1_191DE0(void);
extern s32 fn_1_191E2C(void);
extern s32 fn_1_191E4C(void);
extern s32 fn_1_191E6C(void);
extern s32 fn_1_191E94(void);
extern s8 Player_HasPinchHitterRole(void *arg0);
extern s8 Player_HasPinchHitterTrait(void *arg0);
extern s32 fn_1_191F5C(void);
extern s8 Player_HasPowerHitterTrait(void *arg0);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);
extern s32 fn_1_191FFC(void);
extern s32 fn_1_19204C(void);
extern s32 fn_1_192090(void);
extern s32 fn_1_1920B4(void);
extern s32 fn_1_192104(void);
extern s32 fn_1_192124(void);
extern s32 fn_1_192140(void);
extern s32 fn_1_19215C(void);
extern s32 fn_1_192178(void);
extern s32 fn_1_192190(void);
extern s32 fn_1_1921C8(void);
extern u8 fn_1_1921E0(u32 arg0);
extern s32 fn_1_19223C(void);
extern s8 Player_HasPokerFaceTrait(void *arg0);
extern s32 fn_1_192280(void);
extern s32 fn_1_1922EC(void);
extern s32 fn_1_192344(void);
extern s32 fn_1_192364(void *arg0);
extern s32 fn_1_192464(void);
extern s32 fn_1_192480(void);
extern s32 fn_1_19249C(void);
extern s32 fn_1_1924B8(void);
extern s32 fn_1_1924D4(void);
extern s32 fn_1_1924F8(void);
extern s32 fn_1_192514(void);
extern s32 fn_1_192534(void);
extern s32 fn_1_192554(void);
extern u32 fn_1_192574(void);
extern s32 fn_1_19258C(void);
extern u32 fn_1_1925AC(void);
extern u32 fn_1_1925C4(void);
extern s32 fn_1_1925DC(void);
extern s32 fn_1_192608(u32 arg0);
extern u32 fn_1_19263C(u32 arg0);
extern u8 fn_1_192698(s32 arg0);
extern s32 fn_1_1926AC(void);
extern u8 fn_1_1926C8(void *p);
extern s32 fn_1_1956FC(void *arg0);
extern s32 fn_1_195E40(s32 arg0);
extern s32 fn_1_195F14(void);
extern s32 Commentary_IsOnlyStarterWithoutHit(void *arg0);
extern s32 Commentary_IsOnlyBatterWithoutHit(void *arg0);
extern s32 Commentary_GetFullCountRunners(void);
extern u8 Commentary_HasStrikeoutInEveryInning(void);
extern u8 Commentary_HasScoredEveryInning(void);
extern s32 Commentary_IsCpuBattingAgainstPlayer(void);
extern s32 Commentary_IsTeamCpu(void *arg0, void *arg1);
extern s32 Commentary_IsBasesLoadedTraitOn(void);
extern u8 Commentary_GetEntryInning(void *arg0, s32 arg1);
extern s32 Commentary_GetRunnerName(void *arg0, void *arg1, s32 arg2);
extern s32 Commentary_GetPlayerNameThunk(void *arg0, s32 arg1, s32 arg2);
extern s32 Commentary_WasPreviousLongHomeRun(void *arg0);
extern s32 fn_1_198940(void);
extern s32 Commentary_HasHundredAtBats(void *arg0);
extern s32 Commentary_IsIntentionalWalk(void *arg0);
extern u8 Commentary_GetPitchZone(void);
extern u8 Commentary_GetPitchMissSide(void);
extern s32 Commentary_HasUnusedReliever();
extern s32 Commentary_IsNewPinchHitter(void *arg0);
extern s32 Commentary_IsBatterDebut(void *arg0);
extern s32 Commentary_WereEarlyRunsEnough(void);
extern s32 fn_1_191314(void);
extern s32 fn_1_1921AC(void);
extern void * Commentary_FindTeamPitcher(void *arg0, u8 *arg1);
extern s32 Commentary_IsStartingBatter(void *arg0, s32 arg1);
extern s32 Commentary_IsPlayerAgainstCpu(void);
extern s32 CommentaryFacts_IsRunsBattedInLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonWinsTitle(void *, u16);
extern s32 CommentaryFacts_WonWinsTitle_269218(void *, u16);
extern s32 CommentaryFacts_LedInLosses(void *, u16);
extern s32 CommentaryFacts_WonEraTitle(void *, u16);
extern s32 fn_1_269230(void *, u16);
extern s32 CommentaryFacts_IsEraLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsStrikeoutLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonBestPitcherAward(void *, u16);
extern s32 fn_1_26C644(void *, u16);
extern s32 fn_1_26C6C8(void *, u16);
extern s32 CommentaryFacts_HoldsSeasonWinsRecord(void *, u16);
extern s32 CommentaryFacts_IsAverageLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsSluggingLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsOpsLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonHomeRunTitle(void *, u16);
extern s32 CommentaryFacts_WonAverageTitle(void *, u16);
extern s32 CommentaryFacts_WonRunsBattedInTitle(void *, u16);
extern s32 CommentaryFacts_WonStealsTitle(void *, u16);
extern s32 CommentaryFacts_WonMvp(void *, u16);
extern s32 fn_1_26A020(void *, u16);
extern s32 CommentaryFacts_IsHitsLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsMajorsHitsLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonWeeklyAward(void *, u16);
extern s32 CommentaryFacts_WonRookieOfMonth(void *, u16, s32, s32);
/* Answers one of the hundreds of questions the commentators ask about the match. */
s32 Commentary_CheckCondition(void *arg0, u32 arg1) {
    s32 result = 0;

    switch (arg1) {
    case 42:
        result = fn_1_188A74();
        break;
    case 70:
        result = fn_1_188A9C(arg0);
        break;
    case 71:
        result = fn_1_188E80(arg0);
        break;
    case 72:
        result = fn_1_188AFC(arg0);
        break;
    case 73:
        result = fn_1_188D74(arg0);
        break;
    case 43:
        result = fn_1_188C14();
        break;
    case 2:
        result = CommentaryFacts_IsExhibitionMode(Commentary_GetFacts(arg0));
        break;
    case 44:
        result = fn_1_188C34();
        break;
    case 45:
        result = fn_1_188C74();
        break;
    case 74:
        result = fn_1_188C94(arg0);
        break;
    case 75:
        result = fn_1_188D04(arg0);
        break;
    case 20:
        result = CommentaryFacts_IsPostseason(Commentary_GetFacts(arg0));
        break;
    case 21:
        result = CommentaryFacts_IsWorldSeriesGame(Commentary_GetFacts(arg0));
        break;
    case 22:
        result = CommentaryFacts_IsChampionshipGame(Commentary_GetFacts(arg0));
        break;
    case 23:
        result = CommentaryFacts_IsFirstRoundGame(Commentary_GetFacts(arg0));
        break;
    case 24:
        result = CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0));
        break;
    case 3:
        result = CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0));
        break;
    case 4:
        result = CommentaryFacts_IsLeagueMode(Commentary_GetFacts(arg0));
        break;
    case 5:
        result = CommentaryFacts_IsSuccessMode(Commentary_GetFacts(arg0));
        break;
    case 66:
        result = Commentary_GetWinningTeam() && CommentaryFacts_IsLeagueClincher(Commentary_GetFacts(arg0), Commentary_GetWinningTeam());
        break;
    case 76:
        result = Commentary_GetWinningTeam() && CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) == 0;
        break;
    case 77:
        result = Commentary_GetWinningTeam() && (s32)CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetWinningTeam()) == 1;
        break;
    case 62:
        result = Commentary_HasPitchingHero();
        break;
    case 46:
        result = fn_1_18D6CC();
        break;
    case 47:
        result = fn_1_18D714();
        break;
    case 48:
        result = fn_1_18D75C();
        break;
    case 49:
        result = fn_1_18D798();
        break;
    case 7:
        result = (u8)Commentary_IsPlayerAgainstCpu() != 0;
        break;
    case 50:
        result = Commentary_GetWinningTeam() && (u8)Commentary_IsTeamCpu(arg0, Commentary_GetWinningTeam());
        break;
    case 13:
        result = CommentaryFacts_IsTwoGameSeries(Commentary_GetFacts(arg0));
        break;
    case 14:
        result = CommentaryFacts_IsThreeGameSeries(Commentary_GetFacts(arg0));
        break;
    case 15:
        result = CommentaryFacts_IsFourGameSeries(Commentary_GetFacts(arg0));
        break;
    case 16:
        result = CommentaryFacts_IsFiveGameSeries(Commentary_GetFacts(arg0));
        break;
    case 25:
        result = CommentaryFacts_IsNewYorkRivalry(Commentary_GetFacts(arg0));
        break;
    case 26:
        result = CommentaryFacts_IsFloridaRivalry(Commentary_GetFacts(arg0));
        break;
    case 27:
        result = CommentaryFacts_IsChicagoRivalry(Commentary_GetFacts(arg0));
        break;
    case 28:
        result = CommentaryFacts_IsLosAngelesRivalry(Commentary_GetFacts(arg0));
        break;
    case 29:
        result = CommentaryFacts_IsBayAreaRivalry(Commentary_GetFacts(arg0));
        break;
    case 30:
        result = CommentaryFacts_IsTexasRivalry(Commentary_GetFacts(arg0));
        break;
    case 31:
        result = CommentaryFacts_IsMissouriRivalry(Commentary_GetFacts(arg0));
        break;
    case 32:
        result = CommentaryFacts_IsBeltwayRivalry(Commentary_GetFacts(arg0));
        break;
    case 78:
        result = Commentary_GetWinningTeam() && CommentaryFacts_IsHomeClub(Commentary_GetFacts(arg0), ((s32 (*)(void))fn_1_188E44)());
        break;
    case 51:
        result = fn_1_189028();
        break;
    case 52:
        result = fn_1_189078();
        break;
    case 53:
        result = fn_1_1890C0();
        break;
    case 54:
        result = fn_1_189110();
        break;
    case 55:
        result = fn_1_189160();
        break;
    case 56:
        result = fn_1_1891A8();
        break;
    case 57:
        result = fn_1_1891F0();
        break;
    case 58:
        result = fn_1_189238(arg0);
        break;
    case 17:
        result = CommentaryFacts_IsOpeningGame(Commentary_GetFacts(arg0));
        break;
    case 68:
        result = fn_1_1892CC(arg0);
        break;
    case 114:
        result = fn_1_1898EC() > fn_1_18A534();
        break;
    case 59:
        result = (u8)Commentary_WereEarlyRunsEnough() != 0;
        break;
    case 33:
        result = CommentaryFacts_IsAllStarGame(Commentary_GetFacts(arg0));
        break;
    case 34:
        result = CommentaryFacts_IsInterleagueGame(Commentary_GetFacts(arg0));
        break;
    case 88:
        result = fn_1_19114C();
        break;
    case 89:
        result = fn_1_19116C();
        break;
    case 90:
        result = fn_1_191188();
        break;
    case 91:
        result = ((u8 *)gField)[0x3200] != 0;
        break;
    case 92:
        result = fn_1_1911A8();
        break;
    case 93:
        result = fn_1_1911C4();
        break;
    case 94:
        result = fn_1_1911E0();
        break;
    case 95:
        result = ((s32 (*)(void))fn_1_191200)();
        break;
    case 179:
        result = fn_1_1893EC(arg0);
        break;
    case 180:
        result = fn_1_1894AC(arg0);
        break;
    case 181:
        result = fn_1_189550(arg0);
        break;
    case 182:
        result = fn_1_1895AC(arg0);
        break;
    case 183:
        result = Commentary_HasFairMark();
        break;
    case 184:
        result = Commentary_HasBounced();
        break;
    case 185:
        result = fn_1_189608();
        break;
    case 186:
        result = fn_1_189668();
        break;
    case 187:
        result = Commentary_IsFoul();
        break;
    case 333:
        result = (u8)Play_IsGameEndingHomeRun(arg0) != 0;
        break;
    case 334:
        result = fn_1_189720((s32)arg0);
        break;
    case 335:
        result = fn_1_1897DC((s32)arg0);
        break;
    case 336:
        result = fn_1_1898FC((s32)arg0);
        break;
    case 337:
        result = fn_1_18994C((s32)arg0);
        break;
    case 96:
        result = fn_1_191218();
        break;
    case 188:
        result = fn_1_1899C0(arg0);
        break;
    case 189:
        result = Commentary_IsBallHeld();
        break;
    case 190:
        result = fn_1_191238();
        break;
    case 191:
        result = fn_1_189D0C(0);
        break;
    case 192:
        result = fn_1_189D0C(1);
        break;
    case 193:
        result = fn_1_189D0C(2);
        break;
    case 194:
        result = fn_1_189D0C(3);
        break;
    case 195:
        result = fn_1_191254();
        break;
    case 196:
        result = fn_1_191270();
        break;
    case 197:
        result = fn_1_19128C();
        break;
    case 198:
        result = fn_1_1912A8();
        break;
    case 199:
        result = fn_1_189EA0();
        break;
    case 200:
        result = fn_1_1912C4();
        break;
    case 201:
        result = fn_1_19132C(2);
        break;
    case 145:
        result = ((s32 (*)(void))Commentary_HasBatTouchedBall)();
        break;
    case 173:
        result = fn_1_191364();
        break;
    case 202:
        result = fn_1_191384(1);
        break;
    case 203:
        result = fn_1_1913BC();
        break;
    case 204:
        result = fn_1_189C1C(arg0, 1);
        break;
    case 205:
        result = fn_1_189C1C(arg0, 2);
        break;
    case 206:
        result = fn_1_189C1C(arg0, 3);
        break;
    case 207:
        result = fn_1_189C1C(arg0, 4);
        break;
    case 208:
        result = fn_1_189F58(arg0);
        break;
    case 209:
        result = ((s32 (*)(void))fn_1_1913D8)();
        break;
    case 97:
        result = (u8)Commentary_IsMatchDecided(arg0) != 0;
        break;
    case 210:
        result = fn_1_1913E8(1);
        break;
    case 211:
        result = fn_1_191418(2);
        break;
    case 212:
        result = fn_1_191448(3);
        break;
    case 98:
        result = fn_1_1898EC() == fn_1_18A534();
        break;
    case 221:
        result = fn_1_189FEC();
        break;
    case 222:
        result = fn_1_191478();
        break;
    case 223:
        result = fn_1_1914A8();
        break;
    case 224:
        result = fn_1_1914D8();
        break;
    case 99:
        result = fn_1_18CA8C(0) && Commentary_GetRunnerName(arg0, (void *)0, 0);
        break;
    case 100:
        result = fn_1_18CA8C(1) && Commentary_GetRunnerName(arg0, (void *)1, 0);
        break;
    case 101:
        result = fn_1_18CA8C(2) && Commentary_GetRunnerName(arg0, (void *)2, 0);
        break;
    case 102:
        result = fn_1_18CA8C(3) && Commentary_GetRunnerName(arg0, (void *)3, 0);
        break;
    case 225:
        result = Commentary_GetChaserNumber() && fn_1_191508((s32)Commentary_GetChaserNumber());
        break;
    case 226:
        result = Commentary_GetChaserNumber() && fn_1_191564((s32)Commentary_GetChaserNumber());
        break;
    case 156:
        result = (u8)fn_1_195F14() != 0;
        break;
    case 227:
        result = fn_1_1915C8();
        break;
    case 228:
        result = fn_1_189D0C(1) && fn_1_189D7C(1);
        break;
    case 229:
        result = fn_1_189D0C(2) && fn_1_189D7C(2);
        break;
    case 230:
        result = fn_1_189D0C(3) && fn_1_189D7C(3);
        break;
    case 213:
        result = fn_1_191384(0);
        break;
    case 214:
        result = fn_1_19132C(0);
        break;
    case 215:
        result = fn_1_1915E8(0);
        break;
    case 216:
        result = fn_1_19132C(1);
        break;
    case 217:
        result = fn_1_1915E8(1);
        break;
    case 218:
        result = fn_1_1915E8(2);
        break;
    case 219:
        result = fn_1_191620(2);
        break;
    case 220:
        result = fn_1_191620(3);
        break;
    case 231:
        result = fn_1_191658();
        break;
    case 232:
        result = fn_1_189D0C(1) && fn_1_191674(1);
        break;
    case 233:
        result = fn_1_189D0C(2) && fn_1_191674(2);
        break;
    case 234:
        result = fn_1_189D0C(3) && fn_1_191674(3);
        break;
    case 235:
        result = fn_1_189D0C(1) && Commentary_IsRunnerOnFirst(1);
        break;
    case 236:
        result = fn_1_189D0C(1) && fn_1_1916D8(1);
        break;
    case 237:
        result = fn_1_189D0C(1) && fn_1_191704(1);
        break;
    case 238:
        result = fn_1_189D0C(2) && fn_1_1916D8(2);
        break;
    case 239:
        result = fn_1_189D0C(2) && fn_1_191704(2);
        break;
    case 240:
        result = fn_1_189D0C(3) && fn_1_191704(3);
        break;
    case 241:
        result = fn_1_191730(3);
        break;
    case 242:
        result = fn_1_19175C();
        break;
    case 136:
        result = fn_1_18CE00();
        break;
    case 137:
        result = fn_1_18CE90();
        break;
    case 138:
        result = fn_1_18CF04(arg0);
        break;
    case 139:
        result = fn_1_18CF78();
        break;
    case 243:
        result = fn_1_189D0C(1) && Commentary_HasRunnerTaggedUp(1);
        break;
    case 244:
        result = fn_1_189D0C(2) && Commentary_HasRunnerTaggedUp(2);
        break;
    case 245:
        result = fn_1_189D0C(3) && Commentary_HasRunnerTaggedUp(3);
        break;
    case 246:
        result = fn_1_191778();
        break;
    case 103:
        result = fn_1_18A144();
        break;
    case 104:
        result = fn_1_18A2FC(fn_1_1898EC()) > ((s32 (*)(void))fn_1_191798)();
        break;
    case 105:
        result = Commentary_IsBottomHalf();
        break;
    case 106:
        result = fn_1_18A4B8() != 0;
        break;
    case 107:
        result = fn_1_1898EC() > fn_1_18A534();
        break;
    case 247:
        result = fn_1_189D0C(0) && fn_1_1916D8(0);
        break;
    case 248:
        result = fn_1_189D0C(0) && fn_1_191704(0);
        break;
    case 249:
        result = fn_1_191314();
        break;
    case 250:
        result = Commentary_GetChaserNumber() && fn_1_1917A8((s32)Commentary_GetChaserNumber());
        break;
    case 108:
        result = fn_1_18A65C();
        break;
    case 109:
        result = fn_1_19180C();
        break;
    case 141:
        result = CommentaryFacts_CanClinchToday(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam());
        break;
    case 251:
        result = Commentary_IsOverFence();
        break;
    case 132:
        result = fn_1_191854();
        break;
    case 252:
        result = fn_1_19186C();
        break;
    case 253:
        result = fn_1_191888();
        break;
    case 254:
        result = fn_1_18A748(arg0);
        break;
    case 255:
        result = Commentary_IsOutfieldIn();
        break;
    case 256:
        result = fn_1_18A824();
        break;
    case 257:
        result = fn_1_18A97C();
        break;
    case 258:
        result = fn_1_18A97C();
        break;
    case 259:
        result = fn_1_1918A4();
        break;
    case 260:
        result = (s8)Ball_IsFoulPoint(Commentary_GetLandingX(), fn_1_18AC10()) != 0;
        break;
    case 261:
        result = fn_1_198940();
        break;
    case 262:
        result = fn_1_18AB34(arg0);
        break;
    case 263:
        result = fn_1_1918C0();
        break;
    case 264:
        result = fn_1_1918DC();
        break;
    case 265:
        result = fn_1_191900();
        break;
    case 266:
        result = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer()) >= 100;
        break;
    case 110:
        result = (u8)Commentary_IsCpuBattingAgainstPlayer() != 0;
        break;
    case 357:
        result = (u8)Commentary_IsNoHitterOn() != 0;
        break;
    case 149:
        result = Commentary_IsBatterDebut(arg0);
        break;
    case 112:
        result = Commentary_GetFieldingLead(arg0) < 0 && abs(Commentary_GetFieldingLead(arg0)) < ((s32 (*)(void))fn_1_191798)();
        break;
    case 111:
        result = (u8)Commentary_IsOnlyBatterWithoutHit(arg0) != 0;
        break;
    case 113:
        result = Commentary_GetFieldingLead(arg0) > 0 && (u32)fn_1_189788((s32)arg0) > Commentary_GetFieldingLead(arg0);
        break;
    case 115:
        result = fn_1_18AC80((s32)arg0);
        break;
    case 116:
        result = fn_1_18986C() && Commentary_GetFieldingLead(arg0) == 0 && (u32)fn_1_189788((s32)arg0) == 1;
        break;
    case 117:
        result = fn_1_191920(0);
        break;
    case 267:
        result = fn_1_191988();
        break;
    case 268:
        result = fn_1_1919A4();
        break;
    case 325:
        result = (Play_GetHomeRunKind() >> 0) & 1;
        break;
    case 326:
        result = (Play_GetHomeRunKind() >> 1) & 1;
        break;
    case 327:
        result = (Play_GetHomeRunKind() >> 2) & 1;
        break;
    case 328:
        result = (Play_GetHomeRunKind() >> 3) & 1;
        break;
    case 329:
        result = (Play_GetHomeRunKind() >> 4) & 1;
        break;
    case 330:
        result = (Play_GetHomeRunKind() >> 5) & 1;
        break;
    case 331:
        result = (Play_GetHomeRunKind() >> 6) & 1;
        break;
    case 332:
        result = (Play_GetHomeRunKind() >> 7) & 1;
        break;
    case 405:
        result = fn_1_18AF98(arg0);
        break;
    case 408:
        result = fn_1_18B008(arg0);
        break;
    case 406:
        if (fn_1_18B008(arg0)) {
            CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam());
        }
        /* fall through */
    case 407:
        if (fn_1_18B008(arg0)) {
            CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam());
        }
        /* fall through */
    case 118:
        result = fn_1_1919C0() || fn_1_1919D8();
        break;
    case 119:
        result = fn_1_26B284(Commentary_GetFacts(arg0));
        break;
    case 150:
        fn_1_1919F0((u16)fn_1_191A24());
        /* fall through */
    case 120:
        result = fn_1_191A90();
        break;
    case 121:
        result = Ability_GetLetter(0, (u16)fn_1_191AE0()) <= 4;
        break;
    case 409:
        result = fn_1_18B1B0(arg0);
        break;
    case 122:
        result = (u8)Commentary_IsStartingBatter(arg0, (u8)fn_1_191B24()) != 0;
        break;
    case 123:
        result = Ability_GetLetter(0, (u16)fn_1_191AE0()) == 0;
        break;
    case 124:
        result = fn_1_18B22C();
        break;
    case 63:
        result = Commentary_HasBattingHero();
        break;
    case 64:
        result = fn_1_191B64();
        break;
    case 83:
        result = Commentary_GetWinningTeam() && CommentaryFacts_AreTeamsNextInDivision(Commentary_GetFacts(arg0));
        break;
    case 79:
        result = Commentary_GetWinningTeam() && Commentary_GetPlayerNameThunk(arg0, Commentary_GetWinningPitcher(), 0);
        break;
    case 80:
        result = Commentary_GetLosingTeam() && Commentary_GetPlayerNameThunk(arg0, Commentary_GetLosingPitcher(), 0);
        break;
    case 81:
        result = Commentary_GetWinningTeam() && fn_1_18B3A4() && Commentary_GetPlayerNameThunk(arg0, Commentary_GetSavingPitcher(), 0);
        break;
    case 82:
        result = Commentary_GetWinningTeam() && CommentaryFacts_IsFirstYearPlayer(Commentary_GetFacts(arg0), Commentary_GetWinningPitcher());
        break;
    case 125:
        result = fn_1_18AF54() == 7;
        break;
    case 126:
        result = fn_1_18AF54() == 2;
        break;
    case 127:
        result = fn_1_18AF54() == 1;
        break;
    case 128:
        result = fn_1_18AF54() == 6;
        break;
    case 129:
        result = fn_1_191B80() && !Commentary_IsBallHeld();
        break;
    case 160:
        result = fn_1_191B9C();
        break;
    case 161:
        result = (u8)Commentary_GetFullCountRunners() == 1;
        break;
    case 162:
        result = (u8)Commentary_GetFullCountRunners() == 2;
        break;
    case 157:
        result = fn_1_191BBC() || fn_1_191BE0();
        break;
    case 158:
        result = fn_1_191C04() || fn_1_191C28();
        break;
    case 159:
        result = fn_1_191C4C() || fn_1_191C70();
        break;
    case 269:
        result = Commentary_IsOutfieldDeep();
        break;
    case 272:
        result = fn_1_191C94();
        break;
    case 273:
        result = fn_1_191CC0();
        break;
    case 274:
        result = fn_1_191CE0();
        break;
    case 130:
        result = fn_1_191D00();
        break;
    case 275:
        result = ((s32 (*)(void))fn_1_191200)();
        break;
    case 276:
        result = fn_1_191D18();
        break;
    case 277:
        result = fn_1_191D30();
        break;
    case 278:
        result = ((s32 (*)(void))fn_1_191D48)();
        break;
    case 131:
        result = fn_1_191D60();
        break;
    case 279:
        result = CommentaryFacts_IsPitchInZone(Commentary_GetFacts(arg0), fn_1_191D80(), fn_1_191D94()) == 0;
        break;
    case 284:
        result = (u8)Commentary_IsPitchBreakingAway(arg0) != 0;
        break;
    case 285:
        result = (s8)Player_HasHitForAvgTrait((void *)Commentary_GetBatter()) != 0;
        break;
    case 286:
        result = CommentaryFacts_IsPitchAboveZone(Commentary_GetFacts(arg0), fn_1_191D94());
        break;
    case 287:
        result = CommentaryFacts_IsPitchBelowZone(Commentary_GetFacts(arg0), fn_1_191D94());
        break;
    case 288:
        result = Commentary_IsPitchInside(Commentary_GetFacts(arg0), ((s32 (*)(void))fn_1_191DD0)(), fn_1_191D80());
        break;
    case 289:
        result = CommentaryFacts_IsPitchOutside(Commentary_GetFacts(arg0), ((s32 (*)(void))fn_1_191DD0)(), fn_1_191D80());
        break;
    case 280:
        result = CommentaryFacts_IsPitchInInnerThird(Commentary_GetFacts(arg0), ((s32 (*)(void))fn_1_191DD0)(), fn_1_191D80());
        break;
    case 281:
        result = CommentaryFacts_IsPitchInOuterThird(Commentary_GetFacts(arg0), ((s32 (*)(void))fn_1_191DD0)(), fn_1_191D80());
        break;
    case 282:
        result = CommentaryFacts_IsPitchInUpperThird(Commentary_GetFacts(arg0), fn_1_191D94());
        break;
    case 283:
        result = CommentaryFacts_IsPitchInLowerThird(Commentary_GetFacts(arg0), fn_1_191D94());
        break;
    case 291:
        result = fn_1_191900();
        break;
    case 292:
        result = fn_1_191DE0();
        break;
    case 293:
        result = fn_1_191E2C();
        break;
    case 294:
        result = fn_1_191E4C();
        break;
    case 290:
        result = (u8)Commentary_IsPitchNearTopSpeed(arg0, (u8)fn_1_191E6C()) != 0;
        break;
    case 295:
        result = Commentary_GetPlayerName(arg0, Commentary_GetBatter(), 0) != 0;
        break;
    case 296:
        result = fn_1_18CE90() || fn_1_18CF04(arg0);
        break;
    case 297:
        result = Commentary_IsNewPinchHitter(arg0);
        break;
    case 298:
        result = fn_1_191E94();
        break;
    case 299:
        result = Commentary_GetBatter() && (s8)Player_HasPinchHitterRole((void *)Commentary_GetBatter());
        break;
    case 300:
        result = Commentary_GetBatter() && (s8)Player_HasPinchHitterTrait((void *)Commentary_GetBatter());
        break;
    case 301:
        result = fn_1_191F5C();
        break;
    case 302:
        result = CommentaryFacts_IsWalkOffTraitActive(Commentary_GetFacts(arg0), Commentary_GetBatter());
        break;
    case 303:
        result = Commentary_GetBatter() && (s8)Player_HasPowerHitterTrait((void *)Commentary_GetBatter());
        break;
    case 304:
        result = Commentary_GetBatter() && (s8)Player_HasTwoStrikeWeaknessTrait((void *)Commentary_GetBatter());
        break;
    case 305:
        result = (u8)Commentary_IsBasesLoadedTraitOn() != 0;
        break;
    case 306:
        result = (u8)fn_1_1956FC(arg0) != 0;
        break;
    case 307:
        result = fn_1_191FFC();
        break;
    case 151:
        result = (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) &&
                 CommentaryFacts_IsFirstYearPlayer(Commentary_GetFacts(arg0), Commentary_GetBatter());
        break;
    case 410:
        result = (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) &&
                 CommentaryFacts_IsRunsBattedInLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 310:
        result = fn_1_19204C() != 0;
        break;
    case 311:
        result = fn_1_18986C() == fn_1_18C05C();
        break;
    case 312:
        result = Commentary_WasPreviousLongHomeRun(arg0);
        break;
    case 313:
        result = fn_1_192090();
        break;
    case 411:
        result = CommentaryFacts_IsAverageLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 412:
        result = CommentaryFacts_IsSluggingLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 414:
        result = CommentaryFacts_IsOpsLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 415:
        result = CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))), 4);
        break;
    case 416:
        result = CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))), 5);
        break;
    case 417:
        result = CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))), 6);
        break;
    case 418:
        result = CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))), 7);
        break;
    case 419:
        result = CommentaryFacts_WonPlayerOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))), 8);
        break;
    case 315:
        result = fn_1_195E40((s32)arg0);
        break;
    case 316:
        result = (u8)Commentary_IsOnlyStarterWithoutHit(arg0) != 0;
        break;
    case 426:
        result = CommentaryFacts_IsHitsLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 427:
        result = CommentaryFacts_IsMajorsHitsLeader(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
        break;
    case 428:
        result = CommentaryFacts_WonMvp(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 429:
        result = CommentaryFacts_WonAverageTitle(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 430:
        result = CommentaryFacts_WonHomeRunTitle(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 431:
        result = CommentaryFacts_WonRunsBattedInTitle(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 432:
        result = CommentaryFacts_WonWinsTitle(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 433:
        result = fn_1_26A020(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 434:
        result = CommentaryFacts_WonStealsTitle(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 413:
        result = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()) == 0;
        break;
    case 420:
        result = CommentaryFacts_WonWeeklyAward(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
        break;
    case 421:
        result = CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     4, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))));
        break;
    case 422:
        result = CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     5, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))));
        break;
    case 423:
        result = CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     6, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))));
        break;
    case 424:
        result = CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     7, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))));
        break;
    case 425:
        result = CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(),
                     8, CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), ((void *(*)(void *))Commentary_GetBattingTeam)(Commentary_GetFacts(arg0))));
        break;
    case 317:
        result = fn_1_18CD5C();
        break;
    case 318:
        result = Commentary_HasUnusedReliever(arg0, 1);
        break;
    case 319:
        result = fn_1_1920B4();
        break;
    case 320:
        result = fn_1_19204C() != 0;
        break;
    case 321:
        result = Commentary_IsWalkAsked() || Commentary_IsIntentionalWalk(arg0);
        break;
    case 163:
        result = fn_1_192104();
        break;
    case 164:
        result = Commentary_IsPitcherSteppingOff();
        break;
    case 165:
        result = !fn_1_192124() && !fn_1_192140() && !fn_1_19215C();
        break;
    case 166:
        result = fn_1_192124() || fn_1_19215C();
        break;
    case 167:
        result = fn_1_192140();
        break;
    case 168:
        result = Commentary_HasInfieldMoved();
        break;
    case 169:
        result = !Commentary_IsOutfieldIn() && !Commentary_IsOutfieldDeep();
        break;
    case 170:
        result = Commentary_IsOutfieldIn();
        break;
    case 171:
        result = Commentary_IsOutfieldDeep();
        break;
    case 172:
        result = Commentary_HasOutfieldMoved();
        break;
    case 133:
        result = fn_1_192178();
        break;
    case 322:
        result = Commentary_LandsNearFence(arg0, Math_GetDistance(originCoord[0], originCoord[0], Commentary_GetLandingX(), fn_1_18AC10()));
        break;
    case 323:
        result = Commentary_LandsPastFence(arg0, Math_GetDistance(originCoord[0], originCoord[0], Commentary_GetLandingX(), fn_1_18AC10()));
        break;
    case 134:
        result = fn_1_1911A8();
        break;
    case 135:
        result = fn_1_192190();
        break;
    case 324:
        result = fn_1_1898EC() == (u8)Commentary_GetEntryInning(arg0, 0);
        break;
    case 147:
        result = Commentary_HasHundredAtBats(arg0);
        break;
    case 140:
        result = fn_1_18B680(arg0);
        break;
    case 60:
        result = fn_1_26B8EC(Commentary_GetFacts(arg0));
        break;
    case 338:
        result = fn_1_1898EC() == fn_1_18A534() + 1;
        break;
    case 35:
        result = CommentaryFacts_IsFirstMeeting(Commentary_GetFacts(arg0));
        break;
    case 8:
        result = CommentaryFacts_IsSuccessMode(Commentary_GetFacts(arg0)) && fn_1_26B92C(Commentary_GetFacts(arg0));
        break;
    case 9:
        result = fn_1_2678A0(Commentary_GetFacts(arg0));
        break;
    case 10:
        {
            s32 first = CommentaryFacts_GetTeamVoice(Commentary_GetFacts(arg0), (s32)Commentary_GetHomeTeam());
            s32 second = CommentaryFacts_GetTeamVoice(Commentary_GetFacts(arg0), (s32)Commentary_GetVisitorTeam());
            result = second == first;
            break;
        }
    case 18:
        result = CommentaryFacts_IsLastSeasonGame(Commentary_GetFacts(arg0));
        break;
    case 36:
        result = CommentaryFacts_IsTiebreakerGame(Commentary_GetFacts(arg0));
        break;
    case 11:
        result = fn_1_1921AC() == 0;
        break;
    case 37:
        result = (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) &&
                 CommentaryFacts_IsSpringGame(Commentary_GetFacts(arg0));
        break;
    case 152:
        result = (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) &&
                 CommentaryFacts_IsFirstYearPlayer(Commentary_GetFacts(arg0), Commentary_GetPitcher());
        break;
    case 339:
        result = Commentary_IsSeesawMatch(arg0, (u8)fn_1_1898EC());
        break;
    case 340:
        result = ((s32 (*)(void))fn_1_18D8B8)();
        break;
    case 341:
        result = (u8)Commentary_HasScoredEveryInning() != 0;
        break;
    case 342:
        result = fn_1_1921C8();
        break;
    case 343:
        result = (u8)Commentary_HasStrikeoutInEveryInning() != 0;
        break;
    case 344:
        result = ((s32 (*)(u32))fn_1_1921E0)(fn_1_1898EC() - 1);
        break;
    case 270:
        result = fn_1_19223C();
        break;
    case 345:
        result = fn_1_18D97C();
        break;
    case 346:
        result = fn_1_18DA0C();
        break;
    case 347:
        result = fn_1_18DA70();
        break;
    case 348:
        result = Commentary_IsTeamCatchingUp(arg0);
        break;
    case 349:
        result = fn_1_18A2FC(fn_1_1898EC()) == fn_1_18986C();
        break;
    case 350:
        result = fn_1_1898AC() < fn_1_18986C() &&
                 fn_1_1898AC() > fn_1_18986C() - fn_1_18A2FC(fn_1_1898EC());
        break;
    case 351:
        result = fn_1_1898AC() == fn_1_18986C() - fn_1_18A2FC(fn_1_1898EC());
        break;
    case 142:
        result = Commentary_UsesFirstVoice(arg0);
        break;
    case 435:
        result = fn_1_188920(arg0);
        break;
    case 436:
        result = fn_1_1889F4(arg0);
        break;
    case 438:
        result = CommentaryFacts_WonWinsTitle_269218(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 439:
        result = CommentaryFacts_LedInLosses(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 440:
        result = CommentaryFacts_WonEraTitle(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 441:
        result = fn_1_269230(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 442:
        result = fn_1_269230(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 443:
        result = CommentaryFacts_IsEraLeader(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam()));
        break;
    case 444:
        result = CommentaryFacts_IsStrikeoutLeader(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())),
                     CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam()));
        break;
    case 445:
        result = CommentaryFacts_HoldsSeasonWinsRecord(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 446:
        result = CommentaryFacts_IsAcePitching(Commentary_GetFacts(arg0));
        break;
    case 447:
        result = Commentary_GetPitcher() && (u8)Player_GetThrowingHand(Commentary_GetPitcher()) == 1;
        break;
    case 352:
        result = Commentary_GetPitcher() && (s8)Player_HasPokerFaceTrait((void *)Commentary_GetPitcher());
        break;
    case 353:
        result = Commentary_GetPitcher() && (s8)Player_HasShortTemperTrait((void *)Commentary_GetPitcher());
        break;
    case 354:
        result = fn_1_192280();
        break;
    case 355:
        result = fn_1_1922EC();
        break;
    case 356:
        result = fn_1_192344();
        break;
    case 358:
        result = fn_1_18DB34();
        break;
    case 38:
        result = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()) == 0;
        break;
    case 39:
        result = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()) == 1;
        break;
    case 143:
        result = Commentary_GetFieldingLead(arg0) == (u32)fn_1_189788((s32)arg0);
        break;
    case 174:
        result = fn_1_192364((void *)1);
        break;
    case 175:
        result = fn_1_192364((void *)2);
        break;
    case 176:
        result = fn_1_192364((void *)3);
        break;
    case 359:
        result = fn_1_192464();
        break;
    case 360:
        result = fn_1_192480();
        break;
    case 361:
        result = fn_1_19249C() || fn_1_1924B8();
        break;
    case 362:
        result = fn_1_1924D4();
        break;
    case 363:
        result = fn_1_1924F8();
        break;
    case 364:
        result = fn_1_192514() || fn_1_192534() || fn_1_192554();
        break;
    case 365:
        result = fn_1_192574();
        break;
    case 366:
        result = fn_1_19258C();
        break;
    case 367:
        result = Commentary_IsWalkAsked();
        break;
    case 368:
        result = Commentary_IsIntentionalWalk(arg0);
        break;
    case 369:
        result = fn_1_1925AC();
        break;
    case 371:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 0;
        break;
    case 372:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 1;
        break;
    case 373:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 2;
        break;
    case 374:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 3;
        break;
    case 375:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 4;
        break;
    case 376:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 5;
        break;
    case 377:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 6;
        break;
    case 378:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 7;
        break;
    case 379:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 8;
        break;
    case 380:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 0 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 3 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 6;
        break;
    case 381:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 1 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 4 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 7;
        break;
    case 382:
        result = ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 2 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 5 ||
                 ((u8 (*)(void *))Commentary_GetPitchZone)(arg0) == 8;
        break;
    case 383:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 0;
        break;
    case 384:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 1;
        break;
    case 385:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 2;
        break;
    case 386:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 3;
        break;
    case 387:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 5;
        break;
    case 388:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 6;
        break;
    case 389:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 7;
        break;
    case 390:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 8;
        break;
    case 391:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 0 ||
                 ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 3 ||
                 ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 6;
        break;
    case 392:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 1 || ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 7;
        break;
    case 393:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 2 ||
                 ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 5 ||
                 ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 8;
        break;
    case 394:
        result = (u8)Commentary_GetPitchEdge(arg0) == 1 || (u8)Commentary_GetPitchEdge(arg0) == 3;
        break;
    case 395:
        result = fn_1_18DC8C();
        break;
    case 396:
        result = fn_1_1925C4() && fn_1_1925DC();
        break;
    case 397:
        result = fn_1_1925C4() && fn_1_192534();
        break;
    case 398:
        result = (u8)Commentary_GetPitchEdge(arg0) == 2;
        break;
    case 399:
        result = (u32)fn_1_18DD98() > 2 && fn_1_192608(1) && fn_1_192608(2) && fn_1_192608(3);
        break;
    case 400:
        result = ((u8 (*)(void *))Commentary_GetPitchMissSide)(arg0) == 0 && (u8)Commentary_GetPitchEdge(arg0) == 2;
        break;
    case 401:
        result = fn_1_19263C((fn_1_191B24() + 1U) % 9) == 1;
        break;
    case 402:
        result = fn_1_18DEF0() >= 2 &&
                 ((u32 (*)(s32))fn_1_192698)(0) == 1 &&
                 ((u32 (*)(s32))fn_1_192698)(1) == 1;
        break;
    case 144:
        result = !fn_1_1926AC() && ((s32 (*)(void *))fn_1_1926C8)(arg0);
        break;
    case 448:
        result = CommentaryFacts_WonBestPitcherAward(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 449:
        result = fn_1_26C644(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 437:
        result = fn_1_26C6C8(Commentary_GetFacts(arg0),
                     ((u16 (*)(u16 *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
        break;
    case 84:
        result = fn_1_18E0F8(arg0);
        break;
    case 85:
        result = fn_1_18E1A0(arg0);
        break;
    case 6:
        result = CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0));
        break;
    case 451:
        result = fn_1_18E258(arg0);
        break;
    case 452:
        result = fn_1_18E248(arg0);
        break;
    case 453:
        result = fn_1_18E270(arg0);
        break;
    case 454:
        result = fn_1_18E250(arg0);
        break;
    case 455:
        result = 0;
        break;
    case 456:
        result = fn_1_18E260(arg0);
        break;
    case 457:
        result = fn_1_18E278(arg0);
        break;
    case 458:
        result = fn_1_18E280(arg0);
        break;
    case 459:
        result = fn_1_18E288(arg0);
        break;
    case 460:
        result = fn_1_18E268(arg0);
        break;
    case 461:
        result = fn_1_18E290(arg0);
        break;
    case 462:
        result = fn_1_18E298(arg0);
        break;
    case 463:
        result = fn_1_18E2A0(arg0);
        break;
    case 464:
        result = 0;
        break;
    case 465:
        result = fn_1_18E2A8(arg0);
        break;
    case 154:
        result = (u16)CommentaryFacts_GetBatterId() == (u16)Life_GetPlayerId(Commentary_GetFacts(arg0));
        break;
    case 403:
        result = fn_1_18E3C4();
        break;
    case 1:
        result = 1;
        break;
    case 12:
        result = 1;
        break;
    case 19:
        result = 1;
        break;
    case 40:
        result = 1;
        break;
    case 41:
        result = 0;
        break;
    case 65:
        result = 0;
        break;
    case 67:
        result = 0;
        break;
    case 69:
        result = 0;
        break;
    case 86:
        result = 0;
        break;
    case 87:
        result = 0;
        break;
    case 148:
        result = 0;
        break;
    case 153:
        result = 0;
        break;
    case 155:
        result = Commentary_IsAtBat();
        break;
    case 178:
        result = fn_1_18CE34();
        break;
    case 177:
        result = 0;
        break;
    case 61:
        result = 0;
        break;
    case 146:
        result = 0;
        break;
    }
    return result;
}

s32 fn_1_19114C(void) {
    return ((s8 *)gField)[0x1B3] != 0;
}

s32 fn_1_19116C(void) {
    return ((u8 *)gField)[0x3201] == 1;
}

s32 fn_1_191188(void) {
    return gAtBat[0x37686] != 0;
}

s32 fn_1_1911A8(void) { return gMatch[0x3AE] == 2; }

s32 fn_1_1911C4(void) { return gMatch[0x3AE] == 1; }

s32 fn_1_1911E0(void) { return ((s8 *)gField)[0x44] == 2; }

u8 fn_1_191200(void) { return gAtBat[0x376B0] & 1; }

s32 fn_1_191218(void) { return (*(u32 *)(gMatch + 0x340) & ~0x70) != 0; }

s32 fn_1_191238(void) { return gMatch[0x3B] == 2; }

BOOL fn_1_191254(void) { return *(u32 *)((u8 *)gField + 0x11C) != 0; }

BOOL fn_1_191270(void) { return *(u32 *)((u8 *)gField + 0x124) != 0; }

s32 fn_1_19128C(void) {
    return *(s32 *)((u8 *)gField + 0x12C) != 0;
}

BOOL fn_1_1912A8(void) { return *(u32 *)((u8 *)gField + 0x134) != 0; }

s32 fn_1_191314(void);
s32 fn_1_1912C4(void) {
    s32 ret = 0;
    if (fn_1_191314() == 0 && *((u8 *)gField + 0x26) != 0x22) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_191314(void) { return *((u8 *)gField + 0x26) == 0; }

s32 fn_1_19132C(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() >= 4;
}

s32 fn_1_191364(void) { return gAtBat[0x37779] == 2; }

s32 fn_1_191384(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() >= 2;
}

s32 fn_1_1913BC(void) {
    return *((u8 *)gField + 0x26) == 1;
}

u8 fn_1_1913D8(void) {
    return *((u8 *)gField + 0x22);
}

s32 fn_1_1913E8(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() > 2;
}

s32 fn_1_191418(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() > 4;
}

s32 fn_1_191448(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() > 6;
}

s32 fn_1_191508(s32 arg0) {
    s32 var_r31 = 0;
    if (fn_1_186570() != 0) {
        var_r31 = *(s16 *)((u8 *)gField + arg0 * 0x150 + 0x1A4) & 1;
    }
    return var_r31;
}

s32 fn_1_191564(s32 arg0) {
    s32 var_r31 = 0;
    if (fn_1_186570() != 0) {
        var_r31 = *((u8 *)gField + arg0 * 0x150 + 0x234) == 8;
    }
    return var_r31;
}

s32 fn_1_1915C8(void) { return ((s8 *)gField)[0x44] != 0; }

s32 fn_1_1915E8(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() >= 6;
}

s32 fn_1_191620(void) {
    s32 Commentary_GetRunnerPlace();
    return (u32)Commentary_GetRunnerPlace() >= 8;
}

s32 fn_1_191658(void) { return gMatch[0x3B] == 1; }

BOOL fn_1_191478(void) {
    BOOL ret = 0;
    u8 *q;
    u8 *p = (u8 *)gField;
    q = *(u8 **)(p + 0x40);
    if (q == p + 0x22DC) {
        if (q[0x31] == 1) {
            ret = 1;
        }
    }
    return ret;
}

BOOL fn_1_1914A8(void) {
    BOOL ret = 0;
    u8 *q;
    u8 *p = (u8 *)gField;
    q = *(u8 **)(p + 0x40);
    if (q == p + 0x2388) {
        if (q[0x31] == 2) {
            ret = 1;
        }
    }
    return ret;
}

BOOL fn_1_1914D8(void) {
    BOOL ret = 0;
    u8 *q;
    u8 *p = (u8 *)gField;
    q = *(u8 **)(p + 0x40);
    if (q == p + 0x2434) {
        if (q[0x31] == 3) {
            ret = 1;
        }
    }
    return ret;
}

s32 fn_1_191674(s32 arg0) {
    s32 Commentary_IsRunnerIndex();
    extern void *gField;
    s32 var_r31 = 0;
    if (Commentary_IsRunnerIndex() != 0) {
        var_r31 = *((u8 *)gField + arg0 * 0xAC + 0x2230) == 1;
    }
    return var_r31;
}

s32 fn_1_1916D8(void) {
    s32 Commentary_GetRunnerPlace();
    return Commentary_GetRunnerPlace() == 4;
}

s32 fn_1_191704(void) {
    s32 Commentary_GetRunnerPlace();
    return Commentary_GetRunnerPlace() == 6;
}

s32 fn_1_191730(void) {
    s32 Commentary_GetRunnerPlace();
    return Commentary_GetRunnerPlace() == 8;
}

s32 fn_1_19175C(void) {
    return *(s32 *)((u8 *)gField + 0x1CC) != 0;
}

s32 fn_1_191778(void) {
    return *((s8 *)gField + 0x56) != 0;
}

extern s32 fn_1_186570();
u8 fn_1_191798(void) {
    return *((u8 *)gField + 0x19);
}

s32 fn_1_1917A8(s32 arg0) {
    s32 var_r31 = 0;
    if (fn_1_186570() != 0) {
        var_r31 = *((u8 *)gField + arg0 * 0x150 + 0x16C) == 3;
    }
    return var_r31;
}

s32 fn_1_19180C(void) {
    s32 ret = 0;
    if (Commentary_GetBattingTeam() != 0) {
        ret = ((u8 *)Commentary_GetBattingTeam())[0x886] == 0;
    }
    return ret;
}

s32 fn_1_191854(void) {
    return ((u8 *)gMatch)[0x3B] == 0;
}

s32 fn_1_19186C(void) {
    return gMatch[0x3C8] == 4;
}

s32 fn_1_191888(void) {
    return ((u8 *)gField)[0x31FF] == 1;
}

s32 fn_1_1918A4(void) {
    return ((u8 *)gField)[0xE] == 1;
}

s32 fn_1_1918C0(void) { return gMatch[0x3AE] == 5; }

s32 fn_1_1918DC(void) { return (gAtBat[0x375D3] & 3) != 0; }

s32 fn_1_191900(void) { return gAtBat[0x37686] == 3; }

s32 fn_1_191920(s32 arg0) {
    s32 ret = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        ret = *((u8 *)gField + arg0 * 0xAC + 0x2281) > 12;
    }
    return ret != 0;
}

s32 fn_1_191988(void) { return gMatch[0x3B2] != 0; }

s32 fn_1_1919A4(void) { return ((u8 *)gField)[0x272] != 0; }

u32 fn_1_1919C0(void) { return (gAtBat[0x37715] >> 1) & 1; }

u32 fn_1_1919D8(void) { return (gAtBat[0x37715] >> 5) & 1; }

void* Player_GetSeasonStatsById(void);
unsigned int fn_1_191A18(unsigned int* arg0);
unsigned int fn_1_1919F0(void) { return fn_1_191A18((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int fn_1_191A18(unsigned int* arg0) { return *arg0 >> 22; }

u32 fn_1_191A7C(void);
extern u8 Player_GetMainPosition(s32);
u16 fn_1_191A24(void) {
    u16 var_r31 = 0;
    if (fn_1_191A7C() < 0x28 && Commentary_GetFieldingTeam() != NULL) {
        var_r31 = *(u16 *)((u8 *)Commentary_GetFieldingTeam() + fn_1_191A7C() * 0x2C + 0xF8);
    }
    return var_r31;
}

u32 fn_1_191A7C(void) {
    extern u8 *gMatch;
    return gMatch[0x19F98];
}

s32 fn_1_191A90(void) {
    s32 var_r31 = 0;
    if (Commentary_GetBatter() != 0) {
        var_r31 = Player_GetMainPosition(Commentary_GetBatter()) == 1;
    }
    return var_r31;
}

extern u8 Player_GetPower(s32);
int fn_1_191AE0(void) {
    s32 ret = 0;
    if (Commentary_GetBatter() != 0) {
        ret = Player_GetPower(Commentary_GetBatter());
    }
    return ret;
}

int fn_1_191B24(void) {
    u8 ret = 0;
    if (Commentary_GetBattingTeam() != 0) {
        ret = ((u8 *)Commentary_GetBattingTeam())[5];
    }
    return ret;
}

s32 fn_1_191B64(void) { return gMatch[0x1A088] == 0; }

s32 fn_1_191B80(void) { return ((u8 *)gField)[0x54] == 1; }

s32 fn_1_191B9C(void) { return gAtBat[0x37779] == 1; }

s32 fn_1_191BBC(void) { s32 ret = 0; if (gAtBat[0x37770] == 2) { ret = 1; } return ret; }

s32 fn_1_191BE0(void) { s32 ret = 0; if (gAtBat[0x37770] == 3) { ret = 1; } return ret; }

s32 fn_1_191C04(void) { s32 ret = 0; if (gAtBat[0x37771] == 2) { ret = 1; } return ret; }

extern u8 fn_1_ECBC(void *arg0);
s32 fn_1_191C28(void) { s32 ret = 0; if (gAtBat[0x37771] == 3) { ret = 1; } return ret; }

s32 fn_1_191C4C(void) { s32 ret = 0; if (gAtBat[0x37772] == 2) { ret = 1; } return ret; }

s32 fn_1_191C70(void) { s32 ret = 0; if (gAtBat[0x37772] == 3) { ret = 1; } return ret; }

s32 fn_1_191C94(void) { return *(u16*)&gAtBat[0x375BA] <= 0x1D; }

s32 fn_1_191CC0(void) { return gAtBat[0x37C3E] != 0; }

s32 fn_1_191CE0(void) { return gAtBat[0x37689] == 2; }

s32 fn_1_191D00(void) { return gMatch[0x18] == 0; }

u32 fn_1_191D18(void) { return (gAtBat[0x376B0] >> 2) & 1; }

u32 fn_1_191D30(void) { return (gAtBat[0x376B0] >> 3) & 1; }

u8 fn_1_191D48(void) { return gAtBat[0x375D3] & 1; }

s32 fn_1_191D60(void) { return gAtBat[0x3767C] == 1; }

f32 fn_1_191D80(void) {
    return *(f32 *)(gAtBat + 0x37750);
}

f32 fn_1_191D94(void) {
    return *(f32 *)(gAtBat + 0x37754);
}

extern s32 Traits_HasHitForAvg(void *);
/* Tells whether the player gets many hits. */
s8 Player_HasHitForAvgTrait(void *arg0) {
    return Traits_HasHitForAvg((u8 *)arg0 + 0x7C);
}

extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();
u8 fn_1_191DD0(void) {
    return gMatch[0x18];
}

s32 fn_1_191DE0(void) {
    s32 var_r31 = 0;
    if (Commentary_GetBatter() != 0) {
        var_r31 = Player_GetBuntTrait(Commentary_GetBatter()) == 0;
    }
    return var_r31;
}

s32 fn_1_191E2C(void) { return gAtBat[0x37686] == 5; }

s32 fn_1_191E4C(void) { return gAtBat[0x37686] == 4; }

s32 fn_1_191E6C(void) { return (s32)*(f32 *)(gAtBat + 0x376F4); }

s32 fn_1_191E94(void) {
    s32 var_r31 = 0;
    if (Commentary_GetBatter() != 0) {
        var_r31 = Player_HasPopularBatterTrait((void *)Commentary_GetBatter()) != 0;
    }
    return var_r31;
}

extern s32 Traits_HasPopularBatter(void *);
/* Tells whether a player who does not pitch is a favourite of the fans. */
s8 Player_HasPopularBatterTrait(void *arg0) {
    return Traits_HasPopularBatter((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPinchHitterRole(void *);
/* Tells whether the player is used as a pinch hitter. */
s8 Player_HasPinchHitterRole(void *arg0) {
    return Traits_HasPinchHitterRole((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPinchHitter(void *);
/* Tells whether the player is a good pinch hitter. */
s8 Player_HasPinchHitterTrait(void *arg0) {
    return Traits_HasPinchHitter((u8 *)arg0 + 0x7C);
}

s8 Player_HasSprayHitterTrait(void *arg0);
s32 fn_1_191F5C(void) {
    s32 var_r31 = 0;
    if (Commentary_GetBatter() != 0) {
        var_r31 = Player_HasSprayHitterTrait((void *)Commentary_GetBatter()) != 0;
    }
    return var_r31;
}

extern s32 Traits_HasPowerHitter(void *);
/* Tells whether the player gets many home runs. */
s8 Player_HasPowerHitterTrait(void *arg0) {
    return Traits_HasPowerHitter((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasTwoStrikeWeakness(void *);
/* Tells whether the player bats poorly with two strikes. */
s8 Player_HasTwoStrikeWeaknessTrait(void *arg0) {
    return Traits_HasTwoStrikeWeakness((u8 *)arg0 + 0x7C);
}

s32 fn_1_191FFC(void) {
    s32 var_r31 = 0;
    if (Commentary_GetBatter() != 0) {
        var_r31 = fn_1_ECBC((void *)Commentary_GetBatter()) == 3;
    }
    return var_r31;
}

s32 fn_1_19204C(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x36) == 0xC;
    }
    return 0;
}

s32 fn_1_192090(void) {
    s32 ret = 1;
    if (gMatch[0x19F0B] > 1) {
        ret = 0;
    }
    return ret;
}

s32 fn_1_1920B4(void) {
    s32 var_r31 = 0;
    if (Commentary_GetPitcher() != 0) {
        var_r31 = Player_GetMainPosition(Commentary_GetPitcher()) == 1;
    }
    return var_r31;
}

s32 fn_1_192104(void) { return gAtBat[0x37568] == 11; }

s32 fn_1_192124(void) { return gMatch[0x55] == 1; }

s32 fn_1_192140(void) { return gMatch[0x55] == 3; }

s32 fn_1_19215C(void) { return gMatch[0x55] == 2; }

s32 fn_1_192178(void) { return gMatch[0x3AE] == 0; }

s32 fn_1_192190(void) { return gMatch[0x3AE] == 3; }

s32 fn_1_1921AC(void) {
    extern u8 *gGameState;
    return gGameState[0x12] == 1;
}

s32 fn_1_1921C8(void) { return gMatch[0x5B] == 0; }

u8 fn_1_1921E0(u32 arg0) {
    u8 ret = 0;
    if (arg0 <= fn_1_1898EC() && Commentary_GetBattingTeam() != 0) {
        ret = ((u8 *)Commentary_GetBattingTeam())[arg0 + 0x845];
    }
    return ret;
}

s32 fn_1_19223C(void) { return ((u8 *)gField)[0x18] != 0; }

extern s32 Traits_HasPokerFace(void *);
/* Tells whether the player shows no tiredness or feelings. */
s8 Player_HasPokerFaceTrait(void *arg0) {
    return Traits_HasPokerFace((u8 *)arg0 + 0x7C);
}

extern s16 *fn_1_1922D8(void);
s32 fn_1_192280(void) {
    s32 ret = 0;
    if (fn_1_1922D8() != 0) {
        ret = *fn_1_1922D8() < -0x1E;
    }
    return ret;
}

s16 *fn_1_1922D8(void) {
    return *(s16 **)(gMatch + 0x19FA4);
}

s32 fn_1_1922EC(void) {
    s32 ret = 0;
    if (fn_1_1922D8() != 0) {
        ret = *fn_1_1922D8() < -0x32;
    }
    return ret;
}

s32 fn_1_192344(void) {
    return gAtBat[0x37713] != 0;
}

s32 fn_1_192364(void *arg0) {
    s32 ret = 0;
    if (fn_1_1923E8(arg0) != 0) {
        ret = fn_1_192414(arg0) == 0 && *((u8 *)fn_1_1923E8(arg0) + 0x36) == 12 && *((u8 *)fn_1_1923E8(arg0) + 0x37) == 12;
    }
    return ret;
}

void *fn_1_1923E8(void *arg0) {
    extern u8 *gMatch;
    void *ret = 0;
    if ((u32)arg0 < 4) {
        ret = *(void **)(gMatch + 0x20000 - 0x60B8 + (u32)arg0 * 0x18);
    }
    return ret;
}

u32 fn_1_192414(void *arg0) {
    u8 ret = 0;
    if (fn_1_1923E8(arg0) != 0) {
        ret = ((u8 *)fn_1_1923E8(arg0))[6];
    }
    return ret;
}

s32 fn_1_192464(void) { return gMatch[0x3B] == 3; }

s32 fn_1_192480(void) {
    extern u8 *gMatch;
    return gMatch[0x3B] == 6;
}

s32 fn_1_19249C(void) { return gMatch[0x3B] == 7; }

s32 fn_1_1924B8(void) { return gMatch[0x3B] == 5; }

s32 fn_1_1924D4(void) {
    extern u8 *gAtBat;
    return (gAtBat[0x3767A] & 0x1B) != 0;
}

s32 fn_1_1924F8(void) {
    extern u8 *gAtBat;
    return gAtBat[0x3767A] == 0;
}

s32 fn_1_192514(void) { return gAtBat[0x3767A] == 1; }

s32 fn_1_192534(void) { return gAtBat[0x3767A] == 8; }

s32 fn_1_192554(void) { return gAtBat[0x3767A] == 0x10; }

u32 fn_1_192574(void) { return (gAtBat[0x3767A] >> 1) & 1; }

s32 fn_1_19258C(void) { return gAtBat[0x3767A] == 4; }

u32 fn_1_1925AC(void) { return (gAtBat[0x3767A] >> 2) & 1; }

u32 fn_1_1925C4(void) { return gAtBat[0x3767A] & 1; }

s32 fn_1_1925DC(void) {
    return *(f32 *)(gAtBat + 0x376A8) >= 0.15f;
}

s32 fn_1_192608(u32 arg0) {
    s32 ret = 0;
    if (arg0 < 15) {
        ret = gAtBat[0x37588 + arg0] == 2;
    }
    return ret;
}

u32 fn_1_19263C(u32 arg0) {
    u8 ret = 0;
    if (arg0 < 40 && Commentary_GetBattingTeam() != 0) {
        ret = *(u8 *)((u8 *)Commentary_GetBattingTeam() + arg0 * 6 + 9);
    }
    return ret;
}

u8 fn_1_192698(s32 arg0) { return gMatch[arg0 + 0x43]; }

s32 fn_1_1926AC(void) {
    return gMatch[0x22] != 0;
}

u8 fn_1_1926C8(void *p) {
    return *((u8 *)p + 0x36);
}

extern s32 CommentaryFacts_GetWinStreak(void *, u8 *, s32);
extern s32 CommentaryFacts_GetLossStreak(void *, u8 *, s32);
extern s32 CommentaryFacts_GetDayOfMonth(void *);
extern s32 CommentaryFacts_GetFirstRoundGameNumber(void *);
extern s32 CommentaryFacts_GetChampionshipGameNumber(void *);
extern s32 CommentaryFacts_GetWorldSeriesGameNumber(void *);
extern s32 CommentaryFacts_GetYearIndex(void *);
extern s32 CommentaryFacts_GetMagicNumber(void *, void *);
extern s32 CommentaryFacts_GetSeriesWins(void *, void *);
u8 *fn_1_194708(void);
u16 fn_1_194718(void);
f32 Commentary_GetLandingAngle(s32);
u8 fn_1_194728(void);
u16 fn_1_194738(void);
s16 fn_1_194748(void);
u8 fn_1_19475C(void);
u8 fn_1_19477C(void);
u16 fn_1_19478C(u32);
u32 fn_1_1947B4(void);
u8 fn_1_1947C4(s32);
u8 fn_1_1947D8(void);
s32 fn_1_1947E8(void);
u8 fn_1_195D4C(s32, u8 *);
s32 fn_1_1948DC();
u8 fn_1_194950(void);
u32 Commentary_GetPreviousBatterResult(void);
extern s32 CommentaryFacts_CalcHitAngle(void *);
s16 fn_1_194960(void);
u8 fn_1_194970(u32, u32);
u8 fn_1_195F84(void *);
int fn_1_1949B0(void);
u16 fn_1_195B6C(s32, u8 *);
u16 fn_1_195C5C(s32, u8 *);
u32 Commentary_GetOutfieldHitZone(void *);
u32 fn_1_196150(void *);
u32 fn_1_196144(void *);
u8 Commentary_GetTeamInningRuns(void *, s32, s32);
u8 fn_1_1949F0(void);
u32 fn_1_19615C(void *);
u16 fn_1_195948(void);
s32 Commentary_CountHitsInRow(void);
u8 fn_1_194A00(void);
u8 fn_1_194A40(void);
u32 CommentaryFacts_GetHomeRuns(void *, u16);
s32 Commentary_GetHomeRunRuns(s32, u32);
s32 Commentary_CountHomeRunsToCenter(void *);
s32 Commentary_CountHomeRunsToLeft(void *);
s32 Commentary_CountHomeRunsToRight(void *);
s32 Commentary_CountBatterHomeRunsInRow(void);
u8 Commentary_CountHomeRunsInRow(void);
extern u16 CommentaryFacts_GetBatterLeadOffHomeRuns(void *);
extern u16 CommentaryFacts_GetBatterPinchHomeRuns(void *);
extern u16 CommentaryFacts_GetBatterGrandSlams(void *);
u8 fn_1_194A80(void);
u8 fn_1_194A90(void);
u32 Commentary_GetPitchNameCode(void *, u8);
u8 fn_1_194AA4(void);
u16 CommentaryFacts_GetAtBats(void *, u16);
u8 fn_1_194AE4(void);
u8 fn_1_194AF8(void);
u8 fn_1_194B0C(void);
u8 fn_1_194B20(void);
extern u32 CommentaryFacts_GetDivisionPlace(void *, s32);
extern s32 CommentaryFacts_GetGapToTeamAbove(void *, s32);
extern s32 CommentaryFacts_GetLeadOverNextTeam(void *, s32);
extern s32 fn_1_18B9B8(void *);
u8 fn_1_194BB4(void);
u8 fn_1_194BC8(void);
extern u8 Pitch_KmhToMph(u8);
int fn_1_194BDC(void);
extern s32 CommentaryFacts_GetProYears(void *, s32);
u8 Commentary_GetBatterLastRunCode(void *);
u16 Commentary_GetSwitchHitterChange(void *);
extern s8 Player_GetClutchTrait(s32);
u32 Commentary_GetHomeRunHittersCode(void *);
u8 Commentary_CountHundredRunsIn(u8 *, u8 *);
extern s32 CommentaryFacts_GetRunsBattedIn(void *, u16);
u16 fn_1_195A40(void *, s32);
int fn_1_194C20(void);
u16 Commentary_GetPreviousResult(void *, s8);
u16 Commentary_GetPreviousRunsIn(void *, s8);
extern u16 CommentaryFacts_GetAverage(void *, u16);
int fn_1_194C58(void);
s32 Commentary_GetPreviousBatter(s32, u8 *, s32);
u8 Commentary_GetMissingCycleHit(void *);
extern u16 CommentaryFacts_GetBatterWinningHomeRuns(void *);
extern u32 CommentaryFacts_GetAverageRank(void *, u16, u32);
extern u32 CommentaryFacts_GetRunsBattedInRank(void *, u16, u32);
extern u16 CommentaryFacts_GetBatterWinningHits(void *);
u16 Commentary_GetStarterFirstResult(void *);
extern u32 CommentaryFacts_CountRookieOfMonthAwards(void *, u16);
extern s32 fn_1_18C534(void *, s32);
extern s32 fn_1_18C804(void *, s32);
extern s32 CommentaryFacts_GetSeasonPitchingGames(void *, void *);
u8 fn_1_194C9C(void);
u16 fn_1_194CD0(void);
u16 fn_1_194CE0(void);
extern s32 CommentaryFacts_GetCareerWins(void *, u16);
extern s32 CommentaryFacts_GetCareerStrikeouts(void *, u16);
extern s32 CommentaryFacts_GetPitcher(void *, void *);
extern u32 CommentaryFacts_GetPitcherWins(void *, void *);
u8 fn_1_194D28(void);
u8 fn_1_194D68(void);
s32 fn_1_196220(void);
int fn_1_194DA8(u32);
extern u32 CommentaryFacts_GetSeasonSaves(void *, void *);
u8 fn_1_194E10(void *);
s8 Player_GetFastballLifeTrait(void *);
s8 Player_GetBreakingSpinTrait(void *);
u8 fn_1_194ED0(void);
extern u8 Player_GetPitchLevel(s32, u8);
s32 fn_1_195770(void);
u32 Commentary_GetPitcherHitBatters(void *);
extern u16 Player_GetEarnedRunAverage(s32);
extern u16 Player_GetBattingAverage(s32);
extern u32 LifeStats_GetScoringRunnersStat(s32, s16);
extern int Play_GetHomeRunKind(void);
#pragma fp_contract off
f32 fn_1_1926D0(void *arg0, u32 selector) {
    f32 result = originCoord[0];

    switch (selector) {
    case 0x1EA:
        return fn_1_18D28C(arg0);
    case 0x1EB:
        return fn_1_18D300(arg0);
    case 0x1EC:
        return fn_1_18D374(arg0);
    case 0x1ED:
        return fn_1_18D3E8(arg0);
    case 0x1EE:
        return fn_1_18D45C(arg0);
    case 0x1EF:
        return fn_1_18D4D0(arg0);
    case 0x1F0:
        return fn_1_18D544(arg0);
    case 0x1F1:
        return fn_1_18D5B8(arg0);
    case 0x1DF:
        return (u32)CommentaryFacts_GetWinStreak(Commentary_GetFacts(arg0), Commentary_GetWinningTeam(), 1);
    case 0x1E0:
        return (u32)CommentaryFacts_GetLossStreak(Commentary_GetFacts(arg0), Commentary_GetWinningTeam(), 1);
    case 0x1E1:
        return (u32)CommentaryFacts_GetLossStreak(Commentary_GetFacts(arg0), Commentary_GetWinningTeam(), 0);
    case 0x1E2:
        return fn_1_18D7F4(arg0, 2);
    case 0x1E3:
        return fn_1_18D7F4(arg0, 3);
    case 0x1E4:
        return fn_1_18D7F4(arg0, 4);
    case 0x1E5:
        return fn_1_18D7F4(arg0, 5);
    case 0x1F2:
        return CommentaryFacts_GetMagicNumber(Commentary_GetFacts(arg0), Commentary_GetLosingTeam());
    case 0x1F3:
        return CommentaryFacts_GetSeriesWins(Commentary_GetFacts(arg0), Commentary_GetLosingTeam());
    case 0x206:
        return fn_1_1898EC();
    case 0x205:
        return abs(fn_1_194708()[0x803] - ((u8 *)Commentary_GetFirstTeam())[0x803]);
    case 0x207:
        return ((u8 *)Commentary_GetFirstTeam())[0x803];
    case 0x1F4:
        return fn_1_18CFD4(arg0);
    case 0x1F5:
        return fn_1_18D048(arg0);
    case 0x1F6:
        return fn_1_18D0BC(arg0);
    case 0x1F7:
        return fn_1_18D130(arg0);
    case 0x1F8:
        return fn_1_18D1A4(arg0);
    case 0x1F9:
        return fn_1_18D218(arg0);
    case 0x264:
        return (u32)Commentary_GetChaserNumber();
    case 0x265:
        return fn_1_189FD8();
    case 0x20B:
        return fn_1_18AF44();
    case 0x268:
        return fn_1_194718();
    case 0x20D:
        return fn_1_18948C();
    case 0x20E:
        return fn_1_18949C();
    case 0x20F:
        return Commentary_GetBallHeight();
    case 0x20C:
        return Commentary_GetLandingAngle((s32)arg0);
    case 0x266:
        return (u32)fn_1_18A038();
    case 0x208:
        return (u32)fn_1_18DD98();
    case 0x209:
        return ((u32 (*)(void))fn_1_194728)();
    case 0x267:
        return Math_GetDistance(originCoord[0], originCoord[0], Commentary_GetLandingX(), fn_1_18AC10());
    case 0x26A:
        return ((u32 (*)(void))fn_1_194738)();
    case 0x210:
        return ((s32 (*)(void))fn_1_194748)();
    case 0x211:
        return Commentary_GetHitLift();
    case 0x26B:
        return fn_1_189EEC();
    case 0x26C:
        return ((u32 (*)(void))fn_1_19475C)();
    case 0x26D:
        return ((u32 (*)(void))fn_1_19477C)();
    case 0x213:
        return Commentary_GetFieldingLead(arg0);
    case 0x272:
        return ((u32 (*)(u32))fn_1_19478C)(0);
    case 0x273:
        return ((u32 (*)(u32))fn_1_19478C)(1);
    case 0x274:
        return ((u32 (*)(u32))fn_1_19478C)(2);
    case 0x275:
        return ((u32 (*)(u32))fn_1_19478C)(3);
    case 0x214:
        return fn_1_1947B4();
    case 0x215:
        return ((u32 (*)(s32))fn_1_1947C4)(0);
    case 0x276:
        return ((u32 (*)(void))fn_1_19477C)();
    case 0x277:
        return fn_1_18A0BC();
    case 0x278:
        return ((u32 (*)(void))fn_1_1947D8)();
    case 0x279:
        return fn_1_18A100();
    case 0x27A:
        return (u32)fn_1_1947E8();
    case 0x27B:
        return ((s32 (*)(void))fn_1_191798)();
    case 0x1D4:
        return fn_1_18A534();
    case 0x216:
        return fn_1_18A230();
    case 0x217:
        return fn_1_18A330();
    case 0x218:
        return fn_1_18A3EC();
    case 0x219:
        return fn_1_18A544();
    case 0x21A:
        return fn_1_18A2FC(fn_1_1898EC());
    case 0x27C:
        return fn_1_18986C() - ((s32 (*)(void))fn_1_191798)();
    case 0x27D:
        return fn_1_18986C() - ((s32 (*)(void))fn_1_191798)() - fn_1_1898AC();
    case 0x27E:
        return fn_1_195D4C((s32)arg0, Commentary_GetBattingTeam());
    case 0x27F:
        return fn_1_18A5F4();
    case 0x21B:
        return (u32)fn_1_194868();
    case 0x21C:
        return (u32)fn_1_1948DC();
    case 0x280:
        return fn_1_18AA28();
    case 0x281:
        return ((u32 (*)(void))fn_1_194950)();
    case 0x282:
        return ((s32 (*)(void))fn_1_18A9D4)();
    case 0x21D:
        return Commentary_GetPreviousBatterResult();
    case 0x284:
        return fn_1_18AC20(arg0);
    case 0x285:
        return CommentaryFacts_CalcHitAngle(Commentary_GetFacts(arg0));
    case 0x286:
        return ((u32 (*)(void))fn_1_194960)();
    case 0x287:
        return ((u32 (*)(u32, u32))fn_1_194970)(Match_GetBattingPlayer(), Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer()) - 1);
    case 0x258:
        return fn_1_195F84(arg0);
    case 0x21E:
        return (u32)fn_1_18B2B4();
    case 0x21F:
        return (u32)fn_1_1949B0();
    case 0x220:
        return (u32)fn_1_18C05C();
    case 0x221:
        return (u32)fn_1_18B2EC();
    case 0x222:
        return fn_1_195B6C((s32)arg0, Commentary_GetBattingTeam());
    case 0x223:
        return (u32)fn_1_18B324();
    case 0x224:
        return fn_1_195C5C((s32)arg0, Commentary_GetBattingTeam());
    case 0x2AA:
        return Commentary_GetOutfieldHitZone(arg0);
    case 0x225:
        return (u16)fn_1_196150(arg0);
    case 0x226:
        return (u16)fn_1_196144(arg0);
    case 0x228:
        return Commentary_GetTeamInningRuns(arg0, (s32)Commentary_GetBattingTeam(), (u8)fn_1_1898EC());
    case 0x229:
        return ((u32 (*)(void))fn_1_1949F0)();
    case 0x227:
        return (u16)fn_1_19615C(arg0);
    case 0x22A:
        return fn_1_195948();
    case 0x2AB:
        return (u8)Commentary_CountHitsInRow();
    case 0x22B:
        return ((u32 (*)(void))fn_1_194A00)();
    case 0x22C:
        return ((u32 (*)(void))fn_1_194A40)();
    case 0x22D:
        return (u32)fn_1_189788((int)arg0);
    case 0x259:
        return CommentaryFacts_GetHomeRuns(Commentary_GetFacts(arg0), ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0)));
    case 0x1D5:
        return Commentary_GetStadium();
    case 0x22E:
        return (u8)fn_1_191E6C();
    case 0x22F:
        return fn_1_18986C();
    case 0x230:
        return fn_1_1898AC();
    case 0x2A8:
        return (u32)((s32 (*)(void *, u8))Commentary_GetHomeRunRuns)(arg0, ((u8 (*)(void))Play_GetHomeRunKind)());
    case 0x231:
        return (u8)Commentary_CountHomeRunsToCenter(arg0);
    case 0x232:
        return (u8)Commentary_CountHomeRunsToLeft(arg0);
    case 0x233:
        return (u8)Commentary_CountHomeRunsToRight(arg0);
    case 0x234:
        return (u8)Commentary_CountBatterHomeRunsInRow();
    case 0x235:
        return Commentary_CountHomeRunsInRow();
    case 0x236:
        return (u32)fn_1_18B0E0();
    case 0x241:
        return fn_1_18B084(arg0);
    case 0x25A:
        return CommentaryFacts_GetBatterLeadOffHomeRuns(Commentary_GetFacts(arg0));
    case 0x25B:
        return CommentaryFacts_GetBatterPinchHomeRuns(Commentary_GetFacts(arg0));
    case 0x25C:
        return CommentaryFacts_GetBatterGrandSlams(Commentary_GetFacts(arg0));
    case 0x20A:
        return ((u32 (*)(void))fn_1_194A80)();
    case 0x237:
        return ((u32 (*)(void *, u32))Commentary_GetPitchNameCode)(arg0, (u8)fn_1_194A90());
    case 0x238:
        return ((u32 (*)(void))fn_1_194AA4)();
    case 0x242:
        return (u32)CommentaryFacts_GetRankedHomeRuns(Commentary_GetFacts(arg0), CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()), 1);
    case 0x243:
        return fn_1_18B12C(arg0);
    case 0x1FA:
        return ((u32 (*)(void *, u16))CommentaryFacts_GetAtBats)(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
    case 0x2A9:
        return (u32)(fn_1_18986C() + ((s32 (*)(void *, u8))Commentary_GetHomeRunRuns)(arg0, ((u8 (*)(void))Play_GetHomeRunKind)()) - fn_1_1898AC());
    case 0x239:
        return (u32)fn_1_191B24();
    case 0x1FE:
        return Commentary_GetPitchingHeroReason();
    case 0x1FF:
        return ((u32 (*)(void))fn_1_194AE4)();
    case 0x200:
        return ((u32 (*)(void))fn_1_194AF8)();
    case 0x201:
        return Commentary_GetBattingHeroReason();
    case 0x202:
        return ((u32 (*)(void))fn_1_194B0C)();
    case 0x203:
        return ((u32 (*)(void))fn_1_194B20)();
    case 0x204:
        return ((u32 (*)(void))fn_1_194B20)();
    case 0x1E6:
        return fn_1_18B35C();
    case 0x1E7:
        return fn_1_18CB4C(arg0);
    case 0x1E8:
        return fn_1_18CC20(arg0);
    case 0x1FB:
        return CommentaryFacts_GetDivisionPlace(Commentary_GetFacts(arg0), Commentary_GetFirstTeam());
    case 0x1FC:
        return CommentaryFacts_GetGapToTeamAbove(Commentary_GetFacts(arg0), Commentary_GetFirstTeam());
    case 0x1FD:
        return CommentaryFacts_GetLeadOverNextTeam(Commentary_GetFacts(arg0), Commentary_GetFirstTeam());
    case 0x1E9:
        return fn_1_18CCF4(arg0);
    case 0x1DC:
        return fn_1_18B430();
    case 0x1DD:
        return (u32)fn_1_194B34();
    case 0x1DE:
        return (u32)fn_1_194B74();
    case 0x23A:
        return fn_1_18B9B8(arg0);
    case 0x289:
        return ((u32 (*)(void))fn_1_194BB4)();
    case 0x28A:
        return ((u32 (*)(void))fn_1_194BC8)();
    case 0x23B:
        return Pitch_KmhToMph((u8)fn_1_191E6C());
    case 0x244:
        return fn_1_18BE10(arg0);
    case 0x245:
        return fn_1_18BED4(arg0);
    case 0x246:
        return fn_1_18BF98(arg0);
    case 0x247:
        return fn_1_18C094(arg0);
    case 0x248:
        return fn_1_18C158(arg0);
    case 0x249:
        return fn_1_18C21C(arg0);
    case 0x24A:
        return fn_1_18C34C(arg0);
    case 0x25F:
        return fn_1_191D80();
    case 0x260:
        return fn_1_191D94();
    case 0x28E:
        return Ability_GetLetter(0, (u16)fn_1_191AE0());
    case 0x28F:
        return Ability_GetLetter(2, (u16)fn_1_194BDC());
    case 0x290:
        return fn_1_18CA2C(arg0, 1);
    case 0x291:
        return fn_1_18CA2C(arg0, 2);
    case 0x292:
        return fn_1_18CA2C(arg0, 3);
    case 0x293:
        return CommentaryFacts_GetProYears(Commentary_GetFacts(arg0), Commentary_GetBatter());
    case 0x294:
        return Commentary_GetBatterLastRunCode(arg0);
    case 0x295:
        return Commentary_GetSwitchHitterChange(arg0);
    case 0x296:
        return fn_1_19263C(fn_1_191B24());
    case 0x297:
        return (u32)(Commentary_GetBatter() && Player_GetClutchTrait(Commentary_GetBatter()));
    case 0x2CE:
        return originCoord[0];
    case 0x298:
        return (u32)fn_1_18C314();
    case 0x2BA:
        return Commentary_GetHomeRunHittersCode(arg0);
    case 0x2BB:
        return (u32)((CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) && Commentary_CountHundredRunsIn(arg0, Commentary_GetBattingTeam()));
    case 0x2BC: {
        u32 value = 0;
        s32 active = (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) ? 1 : 0;
        if (active && CommentaryFacts_GetRunsBattedIn(Commentary_GetFacts(arg0), ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0)))) {
            value = 1;
        }
        return value;
    }
    case 0x299:
        return fn_1_195A40(arg0, 1);
    case 0x29A:
        return (u32)fn_1_194C20();
    case 0x29B:
        return Commentary_GetEntryInning(arg0, 0);
    case 0x29C:
        return Commentary_GetPreviousResult(arg0, 1);
    case 0x29D:
        return Commentary_GetPreviousRunsIn(arg0, 1);
    case 0x2BF:
        return CommentaryFacts_GetAverage(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId());
    case 0x2C0:
        return ((u32 (*)(void *, u16))CommentaryFacts_GetAtBats)(Commentary_GetFacts(arg0), ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0)));
    case 0x2C1:
        return fn_1_18C448(arg0);
    case 0x2BD:
        return (u32)CommentaryFacts_GetWinStreak(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam(), 0);
    case 0x29E:
        return Ability_GetLetter(1, (u16)fn_1_194C58());
    case 0x29F:
        return Ability_GetLetter(0, Player_GetPower(Commentary_GetPreviousBatter((s32)arg0, Commentary_GetBattingTeam(), (u8)fn_1_191B24())));
    case 0x2A0:
        return Commentary_GetMissingCycleHit(arg0);
    case 0x2BE:
        return (u32)CommentaryFacts_GetHomeRunRank(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(), CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
    case 0x2A1:
        return Commentary_GetSwitchHitterChange(arg0);
    case 0x25D:
        return CommentaryFacts_GetBatterWinningHomeRuns(Commentary_GetFacts(arg0));
    case 0x2C2:
        return CommentaryFacts_GetAverageRank(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(), CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
    case 0x2C3:
        return CommentaryFacts_GetRunsBattedInRank(Commentary_GetFacts(arg0), CommentaryFacts_GetBatterId(), CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetBattingTeam()));
    case 0x25E:
        return CommentaryFacts_GetBatterWinningHits(Commentary_GetFacts(arg0));
    case 0x1D6:
        return (u32)CommentaryFacts_GetMonth(Commentary_GetFacts(arg0));
    case 0x1D7:
        return (u32)CommentaryFacts_GetDayOfMonth(Commentary_GetFacts(arg0));
    case 0x2A2:
        return Commentary_GetStarterFirstResult(arg0);
    case 0x2C4:
        return CommentaryFacts_CountRookieOfMonthAwards(Commentary_GetFacts(arg0), ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0)));
    case 0x24B:
        return fn_1_18C534(arg0, 0);
    case 0x24C:
        return fn_1_18C534(arg0, 1);
    case 0x24D:
        return fn_1_18C534(arg0, 2);
    case 0x24E:
        return fn_1_18C534(arg0, 3);
    case 0x24F:
        return fn_1_18C534(arg0, 4);
    case 0x250:
        return fn_1_18C534(arg0, 5);
    case 0x251:
        return fn_1_18C534(arg0, 6);
    case 0x252:
        return fn_1_18C804(arg0, 0);
    case 0x253:
        return fn_1_18C804(arg0, 1);
    case 0x254:
        return fn_1_18C804(arg0, 2);
    case 0x255:
        return fn_1_18C804(arg0, 3);
    case 0x256:
        return fn_1_18C804(arg0, 4);
    case 0x257:
        return fn_1_18C804(arg0, 6);
    case 0x2C5:
        return (u32)(CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) && CommentaryFacts_GetSeasonPitchingGames(Commentary_GetFacts(arg0), Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
    case 0x23C:
        return (u32)fn_1_18CDAC();
    case 0x23D:
        return ((u32 (*)(void))fn_1_194C9C)();
    case 0x2A3:
        return fn_1_18DDAC(0);
    case 0x28D:
        return fn_1_18948C() * fn_1_18948C() + fn_1_18949C() * fn_1_18949C();
    case 0x2CF:
        return fn_1_194CD0();
    case 0x2D0:
        return fn_1_194CE0();
    case 0x2A7:
        return (u32)(fn_1_18986C() + ((s32 (*)(void *, u8))Commentary_GetHomeRunRuns)(arg0, ((u8 (*)(void))Play_GetHomeRunKind)()));
    case 0x2AC:
        return fn_1_194CF0();
    case 0x1D8:
        return (u32)CommentaryFacts_GetFirstRoundGameNumber(Commentary_GetFacts(arg0));
    case 0x1D9:
        return (u32)CommentaryFacts_GetChampionshipGameNumber(Commentary_GetFacts(arg0));
    case 0x1DA:
        return (u32)CommentaryFacts_GetWorldSeriesGameNumber(Commentary_GetFacts(arg0));
    case 0x1DB:
        return (u32)CommentaryFacts_GetYearIndex(Commentary_GetFacts(arg0));
    case 0x2C6:
        return CommentaryFacts_GetCareerWins(Commentary_GetFacts(arg0), ((u16 (*)(void *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
    case 0x2C7:
        return CommentaryFacts_GetCareerStrikeouts(Commentary_GetFacts(arg0), ((u16 (*)(void *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
    case 0x2C8:
        return CommentaryFacts_CountRookieOfMonthAwards(Commentary_GetFacts(arg0), ((u16 (*)(void *))MatchMember_GetId)(Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam())));
    case 0x2C9:
        return CommentaryFacts_GetProYears(Commentary_GetFacts(arg0), CommentaryFacts_GetPitcher(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam()));
    case 0x2CA:
        return CommentaryFacts_GetPitcherWins(Commentary_GetFacts(arg0), Commentary_GetFieldingTeam());
    case 0x23E:
        return ((u32 (*)(void))fn_1_194D28)();
    case 0x23F:
        return ((u32 (*)(void))fn_1_194D68)();
    case 0x2AD:
        return (u8)fn_1_196220();
    case 0x240:
        return (u32)fn_1_194DA8(fn_1_1898EC());
    case 0x2AE:
        return fn_1_18DAD0();
    case 0x2AF:
        return Commentary_GetEntryInning(arg0, 1);
    case 0x2B0:
        return fn_1_18D62C();
    case 0x2CB:
        return CommentaryFacts_GetSeasonSaves(Commentary_GetFacts(arg0), Commentary_FindTeamPitcher(arg0, Commentary_GetFieldingTeam()));
    case 0x2CC:
        return (s32)fn_1_18DBC8(arg0);
    case 0x261:
        return ((u32 (*)(void *))fn_1_194E10)((void *)1);
    case 0x262:
        return ((u32 (*)(void *))fn_1_194E10)((void *)2);
    case 0x263:
        return ((u32 (*)(void *))fn_1_194E10)((void *)3);
    case 0x2B1:
        return Player_GetFastballLifeTrait((void *)Commentary_GetPitcher());
    case 0x2B2:
        return Player_GetBreakingSpinTrait((void *)Commentary_GetPitcher());
    case 0x2B3:
        return Player_GetPitchLevel(Commentary_GetPitcher(), fn_1_194ED0());
    case 0x2B4:
        return (s32)fn_1_18DEE0((u32)arg0);
    case 0x2B5:
        return (s32)fn_1_18DEE8((u32)arg0);
    case 0x2B6:
        return (u16)fn_1_195770();
    case 0x2B7:
        return fn_1_18DEF0();
    case 0x2B8:
        return fn_1_18DFD0();
    case 0x2B9:
        return fn_1_18E070();
    case 0x2CD:
        return (u16)Commentary_GetPitcherHitBatters(arg0);
    case 0x2D1:
        return Player_GetEarnedRunAverage(Commentary_GetPitcher());
    case 0x2D2:
        return Player_GetBattingAverage(Commentary_GetBatter());
    case 0x2D3:
        return fn_1_18E334(arg0);
    case 0x2D4:
        return fn_1_18E37C(arg0);
    case 0x2D5:
        return LifeStats_GetScoringRunnersStat(15, (s16)CommentaryFacts_GetYearIndex(Commentary_GetFacts(arg0)));
    case 0x269:
        return fn_1_189378(arg0);
    case 0x212:
        return Commentary_GetHitSpeed();
    case 0x26E:
        return fn_1_189E3C(0);
    case 0x26F:
        return fn_1_189E3C(1);
    case 0x270:
        return fn_1_189E3C(2);
    case 0x271:
        return fn_1_189E3C(3);
    case 0x283:
        return fn_1_18AA50((s32)arg0);
    case 0x288:
        return fn_1_18B49C();
    case 0x28B:
        return Commentary_GetLandingX();
    case 0x28C:
        return fn_1_18AC10();
    case 0x2A4:
        return Math_GetDistance(19.4f, -19.4f, fn_1_18948C(), fn_1_18949C());
    case 0x2A5:
        return Math_GetDistance(originCoord[0], -38.8f, fn_1_18948C(), fn_1_18949C());
    case 0x2A6:
        return Math_GetDistance(-19.4f, -19.4f, fn_1_18948C(), fn_1_18949C());
    }
    return result;
}
#pragma fp_contract reset
u8 *fn_1_194708(void) {
    extern u8 *gMatch;
    return gMatch + 0xF74;
}

u16 fn_1_194718(void) {
    extern u8 *gMatch;
    return *(u16 *)(gMatch + 0x39E);
}

u8 fn_1_194728(void) {
    extern u8 *gMatch;
    return gMatch[0x1A];
}

u16 fn_1_194738(void) {
    extern void *gField;
    return *(u16 *)((u8 *)gField + 2);
}

s16 fn_1_194748(void) {
    return *(s16 *)(gAtBat + 0x37680);
}

u8 fn_1_19475C(void) {
    u8 *p = *(u8 **)((u8 *)gField + 0x13C);
    u8 ret = 0;
    if (p != 0) {
        ret = p[0xE];
    }
    return ret;
}

u8 fn_1_19477C(void) {
    return ((u8 *)gField)[0xB0];
}

u16 fn_1_19478C(u32 arg0) {
    u16 var_r0 = 0;
    if (arg0 < 4) {
        var_r0 = *(u16 *)((u8 *)gField + arg0 * 2 + 0x1E8);
    }
    return var_r0;
}

u32 fn_1_1947B4(void) {
    return gMatch[0x1E];
}

u8 fn_1_1947C4(s32 arg0) {
    return gMatch[arg0 + 0x3E];
}

u8 fn_1_1947D8(void) {
    return *((u8 *)gField + 0x10);
}

s32 fn_1_1947E8(void) {
    if (fn_1_189D0C(3) != 0) {
        return 3;
    }
    if (fn_1_189D0C(2) != 0) {
        return 2;
    }
    if (fn_1_189D0C(1) != 0) {
        return 1;
    }
    if (fn_1_189D0C(0) != 0) {
        return 0;
    }
    return 7;
}

s32 fn_1_194868() {
    u8 var_r30 = 0;
    fn_1_18A72C();
    if ((u32)fn_1_18A704() < 0x28 && Commentary_GetFieldingTeam() != NULL) {
        u8 **p;
        fn_1_18A72C();
        p = (u8 **)((u8 *)Commentary_GetFieldingTeam() + fn_1_18A704() * 0x2C + 0x110);
        if (*p != NULL) {
            var_r30 = (*p)[0xB];
        }
    }
    return var_r30;
}

s32 fn_1_1948DC() {
    u8 var_r30 = 0;
    fn_1_18A72C();
    if ((u32)fn_1_18A704() < 0x28 && Commentary_GetFieldingTeam() != NULL) {
        u8 **p;
        fn_1_18A72C();
        p = (u8 **)((u8 *)Commentary_GetFieldingTeam() + fn_1_18A704() * 0x2C + 0x110);
        if (*p != NULL) {
            var_r30 = (*p)[0xC];
        }
    }
    return var_r30;
}

u8 fn_1_194950(void) {
    extern void *gField;
    return ((u8 *)gField)[0x31FE];
}

s16 fn_1_194960(void) {
    return *(s16 *)((u8 *)gField + 0x58);
}

u8 fn_1_194970(u32 arg0, u32 arg1) {
    u8 var_r0 = 0;
    if (arg0 < 2 && arg1 < 100) {
        var_r0 = gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CF2];
    }
    return var_r0;
}

int fn_1_1949B0(void) {
    u8 ret = 0;
    if (Commentary_GetBattingTeam() != 0) {
        ret = ((u8*)Commentary_GetBattingTeam())[0x804];
    }
    return ret;
}

u8 fn_1_1949F0(void) {
    return gMatch[0x1D];
}

u8 fn_1_194A00(void) {
    u8 ret = 0;
    if (Commentary_GetVisitorTeam() != 0) {
        ret = ((u8 *)Commentary_GetVisitorTeam())[0x803];
    }
    return ret;
}

u8 fn_1_194A40(void) {
    u8 ret = 0;
    if (Commentary_GetHomeTeam() != 0) {
        ret = ((u8 *)Commentary_GetHomeTeam())[0x803];
    }
    return ret;
}

u8 fn_1_194A80(void) {
    extern u8 *gMatch;
    return gMatch[0x1B];
}

u8 fn_1_194A90(void) {
    return gAtBat[0x37711];
}

u8 fn_1_194AA4(void) {
    u8 ret = 0;
    if (fn_1_18CDEC() != 0) {
        ret = ((u8 *)fn_1_18CDEC())[0xF];
    }
    return ret;
}

u8 fn_1_194AE4(void) {
    extern u8 *gMatch;
    return gMatch[0x1A078];
}

u8 fn_1_194AF8(void) {
    extern u8 *gMatch;
    return gMatch[0x1A079];
}

u8 fn_1_194B0C(void) { return gMatch[0x1A07A]; }

extern u32 fn_1_192414(void *);
u8 fn_1_194B20(void) {
    return gMatch[0x1A08A];
}

int fn_1_194B34(void);
int fn_1_194B34(void) {
    u8 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        ret = ((u8*)Commentary_GetWinningTeam())[0x803];
    }
    return ret;
}

void* Commentary_GetLosingTeam(void);
int fn_1_194B74(void);
int fn_1_194B74(void) {
    u8 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        ret = ((u8*)Commentary_GetLosingTeam())[0x803];
    }
    return ret;
}

u8 fn_1_194BB4(void) { return gAtBat[0x37584]; }

u8 fn_1_194BC8(void) { return gAtBat[0x375CF]; }

extern u8 Player_GetContact(s32);
int fn_1_194BDC(void) {
    s32 ret = 0;
    if (Commentary_GetBatter() != 0) {
        ret = Player_GetContact(Commentary_GetBatter());
    }
    return ret;
}

int fn_1_194C20(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x12);
    }
    return 0;
}

extern u8 Player_GetRunSpeed(s32);
int fn_1_194C58(void) {
    s32 ret = 0;
    if (Commentary_GetBatter() != 0) {
        ret = Player_GetRunSpeed(Commentary_GetBatter());
    }
    return ret;
}

u8 fn_1_194C9C(void) {
    return gAtBat[0x38648 + fn_1_18A72C()];
}

u16 fn_1_194CD0(void) { return *(u16 *)(gMatch + 0x90); }

u16 fn_1_194CE0(void) { return *(u16 *)(gMatch + 0x92); }

u32 fn_1_194CF0(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x6);
    }
    return 0;
}

u8 fn_1_194D28(void) {
    u8 ret = 0;
    if (fn_1_18CDEC() != 0) {
        ret = ((u8 *)fn_1_18CDEC())[0x10];
    }
    return ret;
}

u8 fn_1_194D68(void) {
    u8 ret = 0;
    if (fn_1_18CDEC() != 0) {
        ret = ((u8 *)fn_1_18CDEC())[0x19];
    }
    return ret;
}

int fn_1_194DA8(u32 arg0) {
    int ret = 0;
    if (arg0 <= fn_1_1898EC() && Commentary_GetFieldingTeam() != 0) {
        ret = ((u8 *)Commentary_GetFieldingTeam())[arg0 + 0x830] != 0;
    }
    return ret;
}

u8 fn_1_194E10(void *arg0) {
    u8 var_r31 = 0xFF;
    if (fn_1_1923E8(arg0) != 0 && fn_1_192414(arg0) < 8) {
        var_r31 = ((u8 *)fn_1_1923E8(arg0))[fn_1_192414(arg0) + 0x42];
    }
    return var_r31;
}

extern s32 Traits_GetFastballLife(void *);
/* Tells how much life the pitcher's fastball has. */
s8 Player_GetFastballLifeTrait(void *arg0) {
    return Traits_GetFastballLife((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetBreakingSpin(void *);
/* Tells how much spin the pitcher's breaking balls have. */
s8 Player_GetBreakingSpinTrait(void *arg0) {
    return Traits_GetBreakingSpin((u8 *)arg0 + 0x7C);
}

u8 fn_1_194ED0(void) {
    return gAtBat[0x37710];
}
#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)
void fn_1_194EE4(void * self_) {
    u8 * self = (u8 *)self_;
    void fn_1_195368(void *arg0, u32 arg1, u32 arg2);
    void fn_1_1952FC(void *arg0, u32 arg1, u32 arg2);
    void fn_1_19540C(u8 *arg0, s32 arg1, s32 arg2);
    s32 fn_1_1953DC(u8 *arg0, s32 arg1);
    if (self[0x87C] != 0) {
        if (!H(1)) {
            R(1, 0xC);
            S(0x1D4, 0x1D6);
            if (H(4) || H(3) || H(6)) {
                R(0xC, 0x13);
            }
            if (H(3) || H(6)) {
                R(0x13, 0x28);
                S(0x1D6, 0x1DC);
            }
            if (H(6)) {
                R(0x28, 0x29);
            }
        }
        if (H(0x29)) {
            R(0x29, 0x41);
            S(0x1DC, 0x1DF);
            if (H(4)) {
                R(0x41, 0x43);
            }
            if (H(4) || H(3) || H(6)) {
                R(0x43, 0x45);
                S(0x1DF, 0x1EA);
            }
            if (H(3) || H(6)) {
                R(0x45, 0x56);
                S(0x1EA, 0x205);
            }
            if (H(6)) {
                R(0x56, 0x57);
            }
        }
        R(0x57, 0x92);
        S(0x205, 0x241);
        if (H(4) || H(3) || H(6)) {
            R(0x92, 0x94);
            S(0x258, 0x25F);
        }
        if (H(3) || H(6)) {
            R(0x94, 0x99);
            S(0x241, 0x258);
        }
        if (H(6)) {
            R(0x99, 0x9B);
        }
        fn_1_19540C(self, 0x9B, Commentary_CheckCondition(self, 0x9B));
        fn_1_19540C(self, 0xB2, Commentary_CheckCondition(self, 0xB2));
        if (H(0x9B)) {
            R(0x9B, 0xB1);
            S(0x25F, 0x264);
            if (H(4) || H(3) || H(6)) {
                R(0xB1, 0xB2);
            }
        }
        if (H(0xB2)) {
            R(0xB2, 0x10F);
            S(0x264, 0x28E);
        }
        *(s32 *)(self + 0x878) = 0;
    }
}
#undef R
#undef S
#undef H


s32 Commentary_CheckCondition(void *arg0, u32 arg1);
void fn_1_19540C(u8 *arg0, s32 arg1, s32 arg2);
void fn_1_1952FC(void *arg0, u32 arg1, u32 arg2) {
    u32 i;
    for (i = arg1; i < arg2; i++) {
        fn_1_19540C(arg0, i, Commentary_CheckCondition(arg0, i));
    }
}

f32 fn_1_1926D0(void *arg0, u32 arg1);
void fn_1_1954B0(u8 *arg0, s32 arg1, s32 arg2);
void fn_1_195368(void *arg0, u32 arg1, u32 arg2) {
    u32 i;
    for (i = arg1; i < arg2; i++) {
        fn_1_1954B0(arg0, i, fn_1_1926D0(arg0, i));
    }
}

s32 fn_1_1953DC(u8 *arg0, s32 arg1) {
    s32 bit = arg1 - 1;
    return (*(u32 *)(arg0 + ((u32)bit >> 5) * 4 + 0x3B0) & (1 << (bit & 0x1F))) != 0;
}

void fn_1_19540C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 bit = arg1 - 1;
    if (arg2 != 0) {
        *(u32 *)(arg0 + ((u32)bit >> 5) * 4 + 0x3B0) |= 1 << (bit & 0x1F);
    } else {
        *(u32 *)(arg0 + ((u32)bit >> 5) * 4 + 0x3B0) &= ~(1 << (bit & 0x1F));
    }
}

s32 fn_1_195460(u8 *arg0, s32 arg1) {
    return *(s32 *)(arg0 + (arg1 - 0x1D4) * 4 + 0x3EC);
}

f32 fn_1_195474(u8 *arg0, s32 arg1) {
    return (f32)*(s32 *)(arg0 + (arg1 - 0x1D4) * 4 + 0x3EC);
}

void fn_1_1954B0(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + (arg1 - 0x1D4) * 4 + 0x3EC) = arg2;
}

void fn_1_194EE4(void *arg0);
void fn_1_1954C4(void *arg0) {
    fn_1_19540C(arg0, 0x29, 1);
    fn_1_194EE4(arg0);
}

s32 fn_1_195500(void *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 == 7) {
        if (arg2 != 0) {
            r = 1;
        }
    } else if (arg1 == 8) {
        if (arg2 == 0) {
            r = 1;
        }
    }
    return r;
}

s32 fn_1_195534(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = 0;
    switch (arg1) {
    case 1:
        if (arg2 == arg3) r = 1;
        break;
    case 2:
        if (arg2 != arg3) r = 1;
        break;
    case 3:
        if (arg2 < arg3) r = 1;
        break;
    case 4:
        if (arg2 > arg3) r = 1;
        break;
    case 5:
        if (arg2 <= arg3) r = 1;
        break;
    case 6:
        if (arg2 >= arg3) r = 1;
        break;
    }
    return r;
}

s32 fn_1_1955CC(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 r = 0;
    switch (arg1) {
    case 3:
        if (arg2 < arg3) r = 1;
        break;
    case 4:
        if (arg2 > arg3) r = 1;
        break;
    case 5:
        if (arg2 <= arg3) r = 1;
        break;
    case 6:
        if (arg2 >= arg3) r = 1;
        break;
    }
    return r;
}

s32 fn_1_19563C(void *arg0, s32 arg1) {
    s32 r = 0;
    switch (arg1) {
    case 0x20D:
    case 0x20E:
    case 0x20F:
    case 0x212:
    case 0x269:
    case 0x26E:
    case 0x26F:
    case 0x270:
    case 0x271:
    case 0x283:
    case 0x288:
    case 0x28B:
    case 0x28C:
    case 0x2A4:
    case 0x2A5:
    case 0x2A6:
        r = 1;
        break;
    }
    return r;
}

s32 Commentary_IsStartingBatter(void *arg0, s32 arg1);
s32 fn_1_1956C4(void *arg0) {
    return Commentary_IsStartingBatter(arg0, (u8)fn_1_191B24());
}

s32 fn_1_1956FC(void *arg0) {
    s32 ret = 0;
    if (fn_1_18C314() == fn_1_194CF0() && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_195770(void) {
    s32 cnt = 0;
    s32 i;
    if (fn_1_191A90() == 0) {
        for (i = 0; i < 8; i++) {
            if (fn_1_195818(i) == 0xFF) {
                break;
            }
        }
        i = (i - 1 > 7) ? 7 : i - 1;
        for (; i >= 0; i--) {
            if (fn_1_195818(i) != 0x6D && fn_1_195818(i) != 0x6E) {
                break;
            }
            cnt++;
        }
    }
    return cnt;
}

s32 fn_1_195884(u32 arg0);
u32 fn_1_1958EC(u32 arg0);
u32 fn_1_195818(u32 arg0) {
    u8 ret = 0xFF;
    if (arg0 < 8 && fn_1_18B118() != 0) {
        ret = *(u8 *)(arg0 + fn_1_18B118() + 0x42);
    }
    return ret;
}

s32 fn_1_195870(s32 arg0, u32 arg1) {
    if (arg1 > 8) {
        arg1 = 0;
    }
    return fn_1_195884(arg1);
}

s32 fn_1_195884(u32 arg0) {
    s32 ret = 0;
    if (fn_1_1958EC(arg0) < 40 && Commentary_GetBattingTeam() != 0) {
        ret = *(s32 *)((u8 *)Commentary_GetBattingTeam() + fn_1_1958EC(arg0) * 0x2C + 0x10C);
    }
    return ret;
}

u32 fn_1_1958EC(u32 arg0) {
    u8 ret = 0xFF;
    if (arg0 < 40 && Commentary_GetBattingTeam() != 0) {
        ret = *(u8 *)((u8 *)Commentary_GetBattingTeam() + arg0 * 6 + 8);
    }
    return ret;
}

u32 fn_1_195998(void);
u32 fn_1_1959D0(void);
u32 fn_1_195A08(void);
u16 fn_1_195948(void) {
    return fn_1_194CF0() - fn_1_18C410() - fn_1_195998() - fn_1_1959D0() - fn_1_195A08();
}

u32 fn_1_195998(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0xE);
    }
    return 0;
}

u32 fn_1_1959D0(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0xF);
    }
    return 0;
}

u32 fn_1_195A08(void) {
    if (fn_1_18B118() != 0) {
        return *(u8 *)(fn_1_18B118() + 0x10);
    }
    return 0;
}

u16 fn_1_195A40(void *arg0, s32 arg1) {
    s32 cur = (s8)fn_1_191B24();
    s8 i;
    if ((u8)(arg1 - 1) > 7) {
        return 0xFFFF;
    }
    for (i = 0; i < (s8)arg1; i++) {
        cur--;
        if ((s8)cur < 0) {
            cur = 8;
        }
    }
    return *(u8 *)(fn_1_195884((s8)cur) + 0x11);
}

int fn_1_195AC0(void *arg0, s32 arg1) {
    s32 cur = (s8)fn_1_191B24();
    u8 ret = 0xFF;
    s8 i;
    u32 n;
    if ((u8)(arg1 - 2) <= 5) {
        for (i = 0; i < (s8)arg1; i++) {
            cur--;
            if ((s8)cur < 0) {
                cur = 8;
            }
        }
        n = *(u8 *)(fn_1_195884((s8)cur) + 6);
        if (n != 0 && n < 8) {
            ret = *(u8 *)(fn_1_195884((s8)cur) + n + 0x41);
        }
    }
    return ret;
}

u16 fn_1_195B6C(s32 arg0, u8 *arg1) {
    u16 sum = 0;
    u8 *p;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (arg1 != 0 && arg1 + 0xF8 != 0 && (p = *(u8 **)(arg1 + i * 0x2C + 0x10C)) != 0) {
            sum += p[8];
        }
    }
    return sum;
}

u16 fn_1_195C5C(s32 arg0, u8 *arg1) {
    u16 sum = 0;
    u8 *e; s32 i;
    
    for (i = 0; i < 40; i++) {
        if (arg1 != NULL && (arg1 + 0xF8) != NULL && (e = *(u8 **)(arg1 + i * 0x2C + 0x10C)) != NULL) {
            sum += e[9];
        }
    }
    return sum;
}

u8 fn_1_195D4C(s32 arg0, u8 *arg1) {
    u8 *p;
    u16 sum = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (arg1 != 0 && arg1 + 0xF8 != 0 && (p = *(u8 **)(arg1 + i * 0x2C + 0x10C)) != 0) {
            sum = sum + p[0x12];
        }
    }
    return sum;
}

s32 fn_1_195E40(s32 arg0) {
    s32 ret = 0;
    s32 v = fn_1_191B24();
    s8 cur = v;
    u8 a;
    u8 b;
    if (fn_1_195870(arg0, (u8)v) == 0) {
        return 0;
    }
    a = *(u8 *)(fn_1_195870(arg0, (u8)cur) + 0x37);
    if (*(u8 *)(fn_1_195870(arg0, (u8)cur) + 6) != 0) {
        return 0;
    }
    cur--;
    if (cur < 0) {
        cur = 8;
    }
    b = *(u8 *)(fn_1_195870(arg0, (u8)cur) + 0x37);
    if (a == 0xB && b == 0xB) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_195F14(void) {
    s32 ret = 1;
    u32 n = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
    if (n != 0) {
        u32 x = fn_1_1898EC();
        u32 y = fn_1_18DF90(Match_GetBattingPlayer(), n - 1);
        if (y == x) {
            ret = 0;
        }
    }
    return ret;
}

u32 fn_1_196080(u32 arg0);
unsigned int Player_GetSeasonHittingStreak(void);
u8 CommentaryFacts_GetBatterHittingStreak(void *);
int CommentaryFacts_IsRegularSeasonGame(void *);
s32 fn_1_191A90(void);
s32 fn_1_1956C4(void *arg0);
u8 fn_1_195F84(void *arg0) {
    u32 i;
    u8 ret;
    u8 best;
    u8 second;
    u8 v;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) == 0) {
        return 0;
    }
    ret = 0;
    best = 0;
    second = 0;
    if (fn_1_18B2B4() == 0 && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0) {
        for (i = 0; i < 0x28; i++) {
            if ((u16)fn_1_196080((u16)i) != 0) {
                v = ((u32 (*)(u32))Player_GetSeasonHittingStreak)((u16)fn_1_196080((u16)i));
                if (best < v) {
                    second = best;
                    best = v;
                }
            }
        }
        ret = CommentaryFacts_GetBatterHittingStreak(Commentary_GetFacts(arg0));
        if (ret < second) {
            ret = 0;
        }
    }
    return ret;
}

u32 fn_1_196080(u32 arg0) {
    u32 ret = 0;
    if (arg0 < 40 && Commentary_GetBattingTeam() != 0) {
        ret = *(u16 *)((u8 *)Commentary_GetBattingTeam() + arg0 * 0x2C + 0xF8);
    }
    return ret;
}

unsigned int SeasonStats_GetHittingStreak(unsigned int* arg0);
unsigned int Player_GetSeasonHittingStreak(void) { return SeasonStats_GetHittingStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetHittingStreak(unsigned int *arg0) {
    return arg0[0x34 / 4] >> 22;
}

unsigned int SeasonStats_GetHitlessRun(unsigned int* arg0);
unsigned int Player_GetSeasonHitlessRun(void) { return SeasonStats_GetHitlessRun((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetHitlessRun(unsigned int *arg0) {
    return (arg0[0x38 / 4] << 10) >> 22;
}

extern u32 fn_1_196168(void *, s32, s32);
u32 fn_1_196144(void *arg0) {
    return fn_1_196168(arg0, 9, 0x11);
}

u32 fn_1_196150(void *arg0) {
    return fn_1_196168(arg0, 0x12, 0x1A);
}

u32 fn_1_19615C(void *arg0) { return fn_1_196168(arg0, 0, 30); }

u32 fn_1_196168(void *arg0, s32 arg1, s32 arg2) {
    u8 cnt;
    s32 i;
    fn_1_194CF0();
    cnt = 0;
    if (fn_1_194CF0() > 7) {
        return 0;
    }
    for (i = fn_1_194CF0(); i >= 0; i--) {
        if (fn_1_195818(i) == 0xFF) continue;
        if (fn_1_195818(i) < arg1 || fn_1_195818(i) > arg2) return cnt;
        cnt++;
    }
    return cnt;
}

s32 fn_1_196220(void) {
    s32 cnt = 0;
    s32 i;
    s32 n = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer()) - 1;
    if (n >= 0 && n <= 0x61) {
        for (i = (n > 99) ? 99 : n; i >= 0; i--) {
            u8 t = fn_1_188FA8(Match_GetBattingPlayer(), i);
            if (t != 0x6D && t != 0x6E && t != 0x21 && t != 0x22) break;
            cnt++;
        }
    }
    return cnt;
}

extern const f32 lbl_1_rodata_13C4C;
