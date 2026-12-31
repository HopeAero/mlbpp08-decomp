/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
s32 teamPlaces19B1EC[2][2] = { { 0x4000B7D0, 0x4000B7D4 }, { 0x4000A020, 0x4000A024 } };
s32 inningPlaces19B1EC[2][4] = { { 0x4000B7F8, 0x4000B7FC, 0x4000B800, 0x4000B804 }, { 0x4000A048, 0x4000A04C, 0x4000A050, 0x4000A054 } };
s32 runPlaces19B1EC[2][6] = { { 0x4000B808, 0x4000B80C, 0x4000B810, 0x4000B814, 0x4000B818, 0x4000B81C }, { 0x4000A058, 0x4000A05C, 0x4000A060, 0x4000A064, 0x4000A068, 0x4000A06C } };
extern void NumberText_SetSymbol(void *arg0, s32 arg1);
extern void Pane_SetScaleX(void *, f32);
extern void NumberText_AddSymbol(void *arg0, s32 arg1);
extern void NumberText_SetSymbol(void *arg0, s32 arg1);
extern void Pane_SetScaleX(void *, f32);
extern void NumberText_AddSymbol(void *arg0, s32 arg1);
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
typedef struct E1871F0 { s32 id; s32 pad; f32 val; } E1871F0;

extern s32 Commentary_HasBattingHero(void);
extern s32 Commentary_HasPitchingHero(void);
extern u8 Commentary_GetPitchingHeroReason(void);

extern s32 Commentary_HasBattingHero(void);
extern u8 Commentary_GetBattingHeroReason(void);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

extern s32 CommentaryFacts_GetChampionClincher(void *);
extern u16 MatchMember_GetId(void);
extern void *Commentary_KeepNames(void *, s32);
extern void fn_1_187AC0(void *, s32, s32);
extern void fn_1_1871F0(void *, s32);

s32 Commentary_GetFirstTeam(void);

#pragma dont_inline reset

s32 CommentaryFacts_LostLastWorldSeries(void *arg0, void *arg1);
#pragma dont_inline on

s32 CommentaryFacts_IsWildCardTeam(void *arg0, void *arg1);

void* Commentary_GetWinningTeam(void);
u8 fn_1_188E68(u8 *arg0);

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetPennantClincher(void *arg0, u32 arg1);

extern u32 fn_1_188FA8(u32, u32);
s32 fn_1_188FE8(u32 arg0, u32 arg1);


extern f32 Commentary_GetFielderToLanding(void *, u8);
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

extern f32 fn_1_1893DC(void *, f32, f32, f32, f32);

extern s32 fn_1_1893EC(void *);

s32 fn_1_1896C8(void *arg0);

int fn_1_18986C(void);
int fn_1_1898AC(void);
u32 fn_1_1898EC(void);
int fn_1_189788(int arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

u32 fn_1_189EEC(void);
s32 fn_1_189EFC(s32);
void *Commentary_GetFielder(u32);
s32 CommentaryFacts_HasStrongArm(void *, void *);
s32 fn_1_189FD8(void);

u32 fn_1_189DE4(s32);

s32 fn_1_18A038(void);

extern void *Commentary_GetChaserNumber();
extern s32 fn_1_189EFC(s32);
extern s32 fn_1_1896C8(void *);

#pragma dont_inline reset
void* Commentary_GetFieldingTeam(void);
extern u32 fn_1_18A1D0(void*, int);

u32 fn_1_18A2FC(int);

void* Commentary_GetBattingTeam(void);

extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);

extern f32 fn_1_18AC10(void);

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern u8 *fn_1_18AA38(u8);
extern const f32 lbl_1_rodata_132CC;
u16 fn_1_18AA28(void);
f32 fn_1_18A9D0(f32 arg0);

extern f32 lbl_1_rodata_132D0;
extern f32 Commentary_CalcAngle(s32, f32, f32);

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop
extern s32 CommentaryFacts_CalcFielderRunAngle(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Rand_GetUpTo(s32);

extern void *Stadium_Get();
extern s32 Ballpark_GetHomeRunShow(void *);

extern void *Commentary_GetWinningTeam(void);

s32 fn_1_18B3A4(void);
u16 fn_1_18B3C4(void);
s32 Player_GetSeasonSaves(u16 arg0);

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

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

int fn_1_18B2B4(void);
int Player_GetCareerHits(u16 arg0);
int LifeStats_GetHitsUpTo(s16 arg0);

int fn_1_18C05C(void);
int Player_GetCareerRunsBattedIn(u16 arg0);
int LifeStats_GetRunsBattedInUpTo(s16 arg0);

int fn_1_18B2EC(void);
int Player_GetCareerDoubles(u16 arg0);
int LifeStats_GetDoublesUpTo(s16 arg0);

int fn_1_18B324(void);
int Player_GetCareerTriples(u16 arg0);
int LifeStats_GetTriplesUpTo(s16 arg0);

extern s32 fn_1_18B118(void);
unsigned int fn_1_18C2E0(u16 arg0);
int fn_1_18C314(void);
int LifeStats_GetBatterStrikeoutsUpTo(s16 arg0);

#pragma dont_inline reset

void* Player_GetCareerStats(void);
unsigned int fn_1_18C308(void* arg0);

int fn_1_18C410(void);
int Player_GetCareerSacrificeBunts(u16 arg0);
int LifeStats_GetSacrificeBuntsUpTo(s16 arg0);

#pragma use_lmw_stmw on

u8 *Record_GetCareerBatting(s32, s32);
s32 Record_IsActive(u8 *);

#pragma use_lmw_stmw reset

s32 fn_1_18CA8C(u32 arg0);
int fn_1_18CAF8(void *arg0);
s32 Ability_GetLetter(s32, u16);

int fn_1_18CACC(u32 arg0);

extern void *gField;
s32 fn_1_18CE34(void);
s32 fn_1_18CE50(void);
s32 fn_1_18CE6C(void);

s32 fn_1_18CEC4(void);
s32 fn_1_18CEE0(void);

s32 fn_1_18CF38(void);
s32 fn_1_18CF54(void);

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetChampionshipWins(void *arg0, void *arg1);

s32 CommentaryFacts_IsFirstRoundGame(void *arg0);
s32 CommentaryFacts_GetFirstRoundWins(void *arg0, void *arg1);

s32 CommentaryFacts_CountPennantRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSincePennant(void *arg0, void *arg1);

s32 CommentaryFacts_CountChampionshipRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSinceChampionship(void *arg0, void *arg1);

s32 CommentaryFacts_CountPostseasonRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSincePostseason(void *arg0, void *arg1);

extern s32 fn_1_18D68C(void);
extern u32 fn_1_18AF44(void);
extern u8 Commentary_IsPerfectGameOn(void);
extern u32 fn_1_18A534(void);
extern u8 Commentary_IsShutoutNearlyDone();
extern u8 fn_1_2B90E0(s32);
extern s32 fn_1_194868();

extern u8 Commentary_IsNoHitterOn(void);
extern s32 fn_1_18D7D4(void);

extern s16 Commentary_GetFieldingLead();
#pragma push
#pragma use_lmw_stmw on

#pragma pop
extern u32 fn_1_18A6AC(int);

void *fn_1_18DD5C(void);
s32 fn_1_18DD98(void);
u16 fn_1_18DDAC(u32 arg0);
u16 fn_1_18DD34(void);
u32 fn_1_18DCF0(u32 arg0);

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

u8 *fn_1_18DDE8(void *, u32);
u8 fn_1_18DEA8(u32 arg0);

#pragma optimize_for_size reset

#pragma optimize_for_size reset
extern u32 Match_GetBattingPlayer(void);
extern u32 Commentary_GetPlateAppearanceCount(u32);
extern u32 fn_1_188FA8(u32, u32);
extern void *fn_1_18DD5C(void);
extern u8 *fn_1_18DDE8(void *, u32);
extern u32 fn_1_18DE14(u32, u32);
extern u32 fn_1_18DF90(u32, u32);

extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern s32 CommentaryFacts_IsMajorsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForMajorsWinsLead(void *, u16, u32);
extern u16 fn_1_18CC88(void);

extern s32 CommentaryFacts_IsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForWinsLead(void *, u16, u32);

#pragma optimize_for_size reset
extern int fn_1_18E2B0(void *, int);

extern s32 Season_GetYearIndex(void);
extern s32 LifeStats_GetSeasonAwards(s32);
int fn_1_18E314(void *arg0, int arg1);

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

s32 fn_1_191314(void);

extern s32 fn_1_186570();

void* Player_GetSeasonStatsById(void);
unsigned int fn_1_191A18(unsigned int* arg0);

u32 fn_1_191A7C(void);
extern u8 Player_GetMainPosition(s32);

extern u8 Player_GetPower(s32);

extern u8 fn_1_ECBC(void *arg0);

extern s32 Traits_HasHitForAvg(void *);

extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();

extern s32 Traits_HasPopularBatter(void *);

extern s32 Traits_HasPinchHitterRole(void *);

extern s32 Traits_HasPinchHitter(void *);

s8 Player_HasSprayHitterTrait(void *arg0);

extern s32 Traits_HasPowerHitter(void *);

extern s32 Traits_HasTwoStrikeWeakness(void *);

extern s32 Traits_HasPokerFace(void *);

extern s16 *fn_1_1922D8(void);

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

#pragma fp_contract reset

extern u32 fn_1_192414(void *);

int fn_1_194B34(void);

void* Commentary_GetLosingTeam(void);
int fn_1_194B74(void);

extern u8 Player_GetContact(s32);

extern u8 Player_GetRunSpeed(s32);

extern s32 Traits_GetFastballLife(void *);

extern s32 Traits_GetBreakingSpin(void *);

#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)

#undef R
#undef S
#undef H


s32 Commentary_CheckCondition(void *arg0, u32 arg1);
void fn_1_19540C(u8 *arg0, s32 arg1, s32 arg2);

f32 fn_1_1926D0(void *arg0, u32 arg1);
void fn_1_1954B0(u8 *arg0, s32 arg1, s32 arg2);

void fn_1_194EE4(void *arg0);

s32 Commentary_IsStartingBatter(void *arg0, s32 arg1);

s32 fn_1_195884(u32 arg0);
u32 fn_1_1958EC(u32 arg0);

u32 fn_1_195998(void);
u32 fn_1_1959D0(void);
u32 fn_1_195A08(void);

u32 fn_1_196080(u32 arg0);
unsigned int Player_GetSeasonHittingStreak(void);
u8 CommentaryFacts_GetBatterHittingStreak(void *);
int CommentaryFacts_IsRegularSeasonGame(void *);
s32 fn_1_191A90(void);
s32 fn_1_1956C4(void *arg0);

unsigned int SeasonStats_GetHittingStreak(unsigned int* arg0);

unsigned int SeasonStats_GetHitlessRun(unsigned int* arg0);

extern u32 fn_1_196168(void *, s32, s32);

extern const f32 lbl_1_rodata_13C4C;

extern f64 atan2(f64);

extern f32 Commentary_GetLandingX(void);
extern f32 fn_1_18AC10(void);
extern f32 fn_1_189A8C(int);
extern u8 fn_1_2B8E28(void);
extern u8 fn_1_194728(void);
extern u8 fn_1_194A80(void);

extern u8 fn_1_2B9024(s32);
extern s32 Commentary_IsRunnerInScoringPosition();

extern u16 Commentary_GetStrikeoutInnings(void);

#pragma use_lmw_stmw on
extern u32 Rand_StepMatchSeed(void);

#pragma use_lmw_stmw reset


#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

extern int CommentaryFacts_GetPitcherHitBatters(void *, void *);
extern int CommentaryFacts_GetMonth(void *);

s32 Commentary_IsBatterSwitchHitter(void);
s32 Commentary_IsLoggedBatter(s32 arg0, s32 arg1);
u32 Commentary_GetLoggedBattingSide(u32 arg0, u32 arg1);

extern u16 fn_1_2B8F00(void);
s32 Commentary_HasEntry(void *arg0, s32 arg1);
u32 Commentary_GetEntryPlayer(void *arg0, s32 arg1);
u32 Commentary_GetEntryInningAt(void *arg0, s32 arg1);

extern const f32 voiceLinesA[];
extern u32 voiceLinesB[];
extern s32 Commentary_GetRunner(void *arg0);
extern s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
extern s32 CommentaryFacts_GetTeamVoice(void *arg0, s32 arg1);
extern s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2);

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset

extern s32 fn_1_18B118(void);
extern u8 *Commentary_GetEntry(void *, s32);

u32 Commentary_GetRunsInAt(u32 arg0);

extern s32 Commentary_GetBatterSlot(void);
s32 Commentary_GetNotedDistance(u8 *arg0, s8 arg1, u8 arg2);

extern f32 Math_GetDistance(f32, f32, f32, f32);

#pragma use_lmw_stmw reset
extern char *Player_GetOwnPitchName(char *);
extern f32 fn_1_189AF0(int);
extern f32 Commentary_GetFielderHeight(int);

extern s32 fn_1_19883C(void *);
extern f32 Commentary_GetSignedLandingDistance(void *, u8);
extern const f32 lbl_1_rodata_13C48;

extern int CommentaryFacts_IsSeasonMode(void *arg0);
extern int CommentaryFacts_IsLeagueMode(void *arg0);
extern u8 Player_GetSeasonRunsBattedIn(u16 arg0);

extern int CommentaryFacts_IsRegularSeasonGame(void *);
extern u16 CommentaryFacts_GetAtBats(void *, u16);

extern s32 Commentary_IsIntentionalWalkOn(void);
extern s32 Commentary_IsPitchoutAsked(void);

#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 kind198FB4(u8 *p) {
    return p[0x37] != 0 ? p[0x37] : ((u32 (*)(s32))fn_1_19263C)(fn_1_191B24());
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *Commentary_GetPreviousPitcher();
u8 Commentary_GetNotedPitcher(u8 *arg0, s32 arg1);
void *Commentary_GetFieldingRow(u32 arg0);

u16 fn_1_2B8F24(s32);
u16 fn_1_2B8F9C(s32);

extern u8 Commentary_CountUnusedRelievers();

extern void *Commentary_GetPitcherRecord(void);

extern void *fn_1_1923E8(void *);

extern u8 Commentary_CountHomeRunsInRow(void);
extern u8 Commentary_AreHomeRunsEqual(void *, s32, s32);

#define F(i) ((u32 (*)(s32))fn_1_1947C4)(i)
#define H(i) (F(i) == 0x1B || F(i) == 0x1C || F(i) == 0x1D)

#undef H
#undef F


u32 Commentary_GetHitOutfielder(void);

u32 Commentary_GetMercyLead(void);
u32 Commentary_GetLastExtraInning(void);

s32 Commentary_IsStarterInLog(s32, s32);
s32 Commentary_HasBattingTeamSubstituted(void *);

extern int CommentaryFacts_IsFirstYearPlayer(void *, s32);
extern int CommentaryFacts_GetPlateAppearances(void *, u16);

extern s32 Commentary_CountHittersOfTens(u8 *arg0, u8 *arg1, u32 arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u16 CommentaryFacts_GetMemberId(void *, void *);
extern u32 CommentaryFacts_GetHomeRuns(void *, u16);
#pragma use_lmw_stmw on

void* Commentary_GetVisitorTeam(void);

void* Commentary_GetHomeTeam(void);

s32 Commentary_GetNicknameLine(s32 unused, s32 arg1);

void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class VDel19B398 {
public:
    virtual void vf08(s32);
};
struct Obj19B398 {
    void *vt;
    u8 pad4[0x1DC];
    VDel19B398 *unk1E0;
    u8 pad1E4[0x10C];
    VDel19B398 *unk2F0;
    VDel19B398 *unk2F4;
    VDel19B398 *unk2F8;
    VDel19B398 *unk2FC;
    VDel19B398 *unk300;
    VDel19B398 *unk304;
    u8 pad308[0x1C];
    VDel19B398 *unk324[10];
    u8 pad34C[0x1C];
    VDel19B398 *unk368[13];
    VDel19B398 *unk39C[13];
    VDel19B398 *unk3D0[10];
    VDel19B398 *unk3F8[10];
    VDel19B398 *unk420;
};
class Obj19B128Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
class Dl19B398x {
public:
    virtual ~Dl19B398x();
};
typedef struct {
    void *vt;
    u8 pad4[0xfc];
    u8 x100[0xe0];
    Dl19B398x *x1e0;
    u8 pad1e4[0xc];
    u8 x1f0[0x100];
    Dl19B398x *x2f0;
    Dl19B398x *x2f4;
    Dl19B398x *x2f8;
    Dl19B398x *x2fc;
    Dl19B398x *x300;
    Dl19B398x *x304;
    u8 pad308[0x1c];
    Dl19B398x *x324[10];
    u8 pad34c[0x1c];
    Dl19B398x *x368[13];
    Dl19B398x *x39c[13];
    Dl19B398x *x3d0[10];
    Dl19B398x *x3f8[10];
    Dl19B398x *x420;
    u8 pad424[0xc];
    u8 x430[4];
} Ob19B398x;
#pragma cplusplus on
/* the scoreboard: runs per inning of both teams, and runs, hits and errors at the end */
class Part_19B1EC {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void show(s32 on);
};
struct NumberStyle_19B1EC {
    s32 list;
    s16 unk4, unk6, unk8, unkA, unkC, unkE;
    s32 texture, digits, unk18;
};
struct Team_19B1EC {
    u8 id;
    u8 pad001[0x802];
    u8 runs, hits, errors;           /* 0x803 */
    u8 pad806;
    u8 inningRuns[10];               /* 0x807 */
    u8 extraRuns[11];                /* 0x811 */
    u8 inningHits[10];               /* 0x81C */
    u8 extraHits[10];                /* 0x826 */
};
struct Board_19B1EC {
    void *vtable;
    u8 pad004[0xD8];
    u16 unkDC;
    f32 x, y;                        /* 0x0E0 */
    u8 small;                        /* 0x0E8 */
    s32 mode;                        /* 0x0EC */
    u16 innings;                     /* 0x0F0 */
    u8 pad0F2[0xE];
    u8 body[0xE0];                   /* 0x100 */
    void *frame;                     /* 0x1E0 */
    u8 pad1E4[0xC];
    u8 back[0x100];                  /* 0x1F0 */
    Part_19B1EC *teams[2];           /* 0x2F0 */
    Part_19B1EC *previous;           /* 0x2F8 */
    Part_19B1EC *next;               /* 0x2FC */
    Part_19B1EC *previousArrow;      /* 0x300 */
    Part_19B1EC *nextArrow;          /* 0x304 */
    NumberStyle_19B1EC inningStyle;  /* 0x308 */
    Part_19B1EC *inningNumbers[10];  /* 0x324 */
    NumberStyle_19B1EC runStyle;     /* 0x34C */
    Part_19B1EC *runs[2][13];        /* 0x368 */
    Part_19B1EC *hits[2][10];        /* 0x3D0 */
    void *markFrame;                 /* 0x420 */
    u8 pad424[0xC];
    u8 mark[0x100];                  /* 0x430 */
    s32 turn;                        /* 0x530 */
    f32 inningX, inningX2;           /* 0x534 */
    f32 inningY, inningY2;           /* 0x53C */
    f32 inningStep, inningStep2;     /* 0x544 */
    f32 runX, runX2;                 /* 0x54C */
    f32 runY, runY2;                 /* 0x554 */
    f32 runStepX, runStepX2;         /* 0x55C */
    f32 runStepY, runStepY2;         /* 0x564 */
    f32 hitX, hitX2;                 /* 0x56C */
    f32 hitY, hitY2;                 /* 0x574 */
    f32 hitStepX, hitStepX2;         /* 0x57C */
    f32 hitStepY, hitStepY2;         /* 0x584 */
    f32 markX[2];                    /* 0x58C */
    f32 markY[2];                    /* 0x594 */
};
struct Pos_19B1EC { s16 x, y; };
extern "C" {
void Pane_Create(void *);
extern void *lbl_1_data_3F0B8[];
void Picture_Create(void *);
void LineScore_Build(Board_19B1EC *);
void LineScore_Refresh(Board_19B1EC *);
}
#pragma use_lmw_stmw on
/* the constructor */
extern "C" Board_19B1EC *LineScore_Create(Board_19B1EC *self, s32 mode, s32 turn, u8 small, f32 x, f32 y) {
    Pane_Create(self);
    self->vtable = lbl_1_data_3F0B8;
    self->unkDC = 0;
    self->x = x;
    self->y = y;
    self->small = small;
    self->mode = mode;
    self->innings = gMatch[0];
    Pane_Create(self->body);
    self->frame = 0;
    Picture_Create(self->back);
    self->previous = 0;
    self->next = 0;
    self->previousArrow = 0;
    self->nextArrow = 0;
    self->markFrame = 0;
    Picture_Create(self->mark);
    self->turn = turn;
    for (s32 i = 0; i < 2; i++) {
        self->teams[i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        self->inningNumbers[i] = 0;
    }
    for (s32 i = 0; i < 13; i++) {
        self->runs[0][i] = 0;
        self->runs[1][i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        self->hits[0][i] = 0;
        self->hits[1][i] = 0;
    }
    LineScore_Build(self);
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void *LineScore_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_3F0B8[];
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    Ob19B398x *self = (Ob19B398x *)arg0;
    s32 off;
    Ob19B398x * slot;
    s32 i;
    s32 i2;
    s32 off2;
    s32 i3;
    s32 off3;
    Dl19B398x * none;
    if (self != 0) {
        self->vt = lbl_1_data_3F0B8;
        if (self->x1e0) { delete self->x1e0; self->x1e0 = 0; }
        if (self->x2f0) { delete self->x2f0; self->x2f0 = 0; }
        if (self->x2f4) { delete self->x2f4; self->x2f4 = 0; }
        if (self->x2f8) { delete self->x2f8; self->x2f8 = 0; }
        if (self->x2fc) { delete self->x2fc; self->x2fc = 0; }
        if (self->x300) { delete self->x300; self->x300 = 0; }
        if (self->x304) { delete self->x304; self->x304 = 0; }
        for (i = 0, off = 0, none = 0; i < 10; i++, off += 4) {
            slot = (Ob19B398x *)((u8 *)self + off);
            if (slot->x324[0]) {
                delete slot->x324[0];
                slot = (Ob19B398x *)((u8 *)self + off);
                slot->x324[0] = none;
            }
        }
        for (i2 = 0, off2 = 0, none = 0; i2 < 13; i2++, off2 += 4) {
            slot = (Ob19B398x *)((u8 *)self + off2);
            if (slot->x368[0]) {
                delete slot->x368[0];
                slot = (Ob19B398x *)((u8 *)self + off2);
                slot->x368[0] = none;
            }
            if (slot->x39c[0]) {
                delete slot->x39c[0];
                slot = (Ob19B398x *)((u8 *)self + off2);
                slot->x39c[0] = none;
            }
        }
        for (i3 = 0, off3 = 0, none = 0; i3 < 10; i3++, off3 += 4) {
            slot = (Ob19B398x *)((u8 *)self + off3);
            if (slot->x3d0[0]) {
                delete slot->x3d0[0];
                slot = (Ob19B398x *)((u8 *)self + off3);
                slot->x3d0[0] = none;
            }
            if (slot->x3f8[0]) {
                delete slot->x3f8[0];
                slot = (Ob19B398x *)((u8 *)self + off3);
                slot->x3f8[0] = none;
            }
        }
        if (self->x420) {
            if (self->x420) { delete self->x420; self->x420 = 0; }
        }
        Picture_Destroy(self->x430, -1);
        Picture_Destroy(self->x1f0, -1);
        Pane_Destroy(self->x100, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetPosXY(void *, f32, f32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
s16 *Layout_GetPlace(s32, s32);
void *TeamLogo_CreateOtherIn(void *);
void *TeamLogo_CreateIn(void *);
void TeamLogo_SetKind(void *, s32);
void TeamLogo_SetTeam(void *, u8);
void TeamLogo_ShowArrangeTeam(void *, s32);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
void SeasonTeamLogo_SetMatchTeam(void *, Team_19B1EC *);
s32 Team_IsArrange(s32);
s32 Arrange_BuildMatchTeam(Team_19B1EC *);
void *NumberText_CreateWithStyle(void *, NumberStyle_19B1EC *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
void *Screen_CreateButtonIcon(void *, s32);
s32 Input_GetControllerType(s32);
}
#define POS(id) (Pos_19B1EC *)Layout_GetPlace(0xD5, id)
/* builds the board: 0 the small one of the game, 1 the big one with the hits */
extern "C" void LineScore_Build(Board_19B1EC *self) {
    Pos_19B1EC *place;
    Screen_AttachNode(self->body, self);
    Pane_SetRoot(self->body, 0);
    Pane_SetX(self->body, self->x);
    Pane_SetY(self->body, self->y);
    self->frame = SurfBuilder_Create(0x40);
    if (self->mode == 0) {
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000C274);
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000CB04);
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000CA4C);
    } else {
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000ABE4);
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000B5A4);
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000B3BC);
        SurfBuilder_AddGroup(self->frame, 0xD5, 0x4000B760);
    }
    Screen_AttachNode(self->back, self->body);
    Pane_SetRoot(self->back, 0);
    Picture_SetData(self->back, SurfBuilder_Build(self->frame, 1));
    Team_19B1EC *teams[2] = { *(Team_19B1EC **)(gMatch + 0x19EF8), *(Team_19B1EC **)(gMatch + 0x19EFC) };
    for (s32 i = 0; i < 2; i++) {
        if (self->small) {
            self->teams[i] = (Part_19B1EC *)TeamLogo_CreateOtherIn(self->body);
        } else {
            self->teams[i] = (Part_19B1EC *)TeamLogo_CreateIn(self->body);
        }
        Pane_SetRoot(self->teams[i], 0);
        TeamLogo_SetKind(self->teams[i], 3);
        place = POS(teamPlaces19B1EC[self->mode][i]);
        Pane_SetPosXY(self->teams[i], place->x, place->y);
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
            SeasonTeamLogo_SetMatchTeam(self->teams[i], teams[i]);
        } else {
            u8 id = teams[i]->id;
            TeamLogo_SetTeam(self->teams[i], id);
            if (Team_IsArrange(id)) {
                TeamLogo_ShowArrangeTeam(self->teams[i], Arrange_BuildMatchTeam(teams[i]));
            }
        }
    }
    self->inningStyle.list = 0xD5;
    self->inningStyle.unk4 = 0;
    self->inningStyle.unk6 = 0x42;
    self->inningStyle.unk8 = 12;
    self->inningStyle.unkA = 11;
    self->inningStyle.unkC = 0;
    self->inningStyle.unkE = 1;
    self->inningStyle.texture = 0x40001D60;
    self->inningStyle.digits = 0x40009FA0;
    self->inningStyle.unk18 = 0;
    for (s32 i = 0; i < 10; i++) {
        self->inningNumbers[i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->inningStyle, 2);
        Pane_SetRoot(self->inningNumbers[i], 0);
        NumberText_SetAlign(self->inningNumbers[i], 1);
    }
    place = POS(inningPlaces19B1EC[self->mode][0]);
    self->inningX = place->x;
    self->inningY = place->y;
    place = POS(inningPlaces19B1EC[self->mode][1]);
    self->inningStep = place->x - self->inningX;
    place = POS(inningPlaces19B1EC[self->mode][2]);
    self->inningX2 = place->x;
    self->inningY2 = place->y;
    place = POS(inningPlaces19B1EC[self->mode][3]);
    self->inningStep2 = place->x - self->inningX2;
    self->runStyle.list = 0xD5;
    self->runStyle.unk4 = 0;
    self->runStyle.unk6 = 0x4D;
    self->runStyle.unk8 = 20;
    self->runStyle.unkA = 32;
    self->runStyle.unkC = 0;
    self->runStyle.unkE = -7;
    self->runStyle.texture = 0x40001D60;
    self->runStyle.digits = 0x40009FA0;
    self->runStyle.unk18 = 0;
    for (s32 i = 0; i < 13; i++) {
        self->runs[0][i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->runStyle, 3);
        Pane_SetRoot(self->runs[0][i], 0);
        NumberText_SetAlign(self->runs[0][i], 1);
        self->runs[1][i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->runStyle, 3);
        Pane_SetRoot(self->runs[1][i], 0);
        NumberText_SetAlign(self->runs[1][i], 1);
    }
    place = POS(runPlaces19B1EC[self->mode][0]);
    self->runX = place->x;
    self->runY = place->y;
    place = POS(runPlaces19B1EC[self->mode][1]);
    self->runStepX = place->x - self->runX;
    place = POS(runPlaces19B1EC[self->mode][2]);
    self->runStepY = place->y - self->runY;
    place = POS(runPlaces19B1EC[self->mode][3]);
    self->runX2 = place->x;
    self->runY2 = place->y;
    place = POS(runPlaces19B1EC[self->mode][4]);
    self->runStepX2 = place->x - self->runX2;
    place = POS(runPlaces19B1EC[self->mode][5]);
    self->runStepY2 = place->y - self->runY2;
    s32 more = self->innings > 10;
    self->previous = (Part_19B1EC *)ButtonPicture_New(self->body);
    Pane_SetRoot(self->previous, 0);
    ButtonPicture_SetButton(self->previous, 4, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7E4);
        } else {
            place = POS(0x4000B7DC);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A034);
        } else {
            place = POS(0x4000A02C);
        }
    }
    Pane_SetPosXY(self->previous, place->x, place->y);
    self->previous->show(more);
    self->next = (Part_19B1EC *)ButtonPicture_New(self->body);
    Pane_SetRoot(self->next, 0);
    ButtonPicture_SetButton(self->next, 5, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7E0);
        } else {
            place = POS(0x4000B7D8);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A030);
        } else {
            place = POS(0x4000A028);
        }
    }
    Pane_SetPosXY(self->next, place->x, place->y);
    self->next->show(more);
    self->previousArrow = (Part_19B1EC *)Screen_CreateButtonIcon(self->body, 0);
    Pane_SetRoot(self->previousArrow, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7F4);
        } else {
            place = POS(0x4000B7EC);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A044);
        } else {
            place = POS(0x4000A03C);
        }
    }
    Pane_SetPosXY(self->previousArrow, place->x, place->y);
    self->previousArrow->show(more);
    self->nextArrow = (Part_19B1EC *)Screen_CreateButtonIcon(self->body, 1);
    Pane_SetRoot(self->nextArrow, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7F0);
        } else {
            place = POS(0x4000B7E8);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A040);
        } else {
            place = POS(0x4000A038);
        }
    }
    Pane_SetPosXY(self->nextArrow, place->x, place->y);
    self->nextArrow->show(more);
    if (self->mode == 1) {
        for (s32 i = 0; i < 10; i++) {
            self->hits[0][i] = (Part_19B1EC *)NumberText_Create(self->body, 1, 2);
            Pane_SetRoot(self->hits[0][i], 0);
            NumberText_SetAlign(self->hits[0][i], 1);
            self->hits[1][i] = (Part_19B1EC *)NumberText_Create(self->body, 1, 2);
            Pane_SetRoot(self->hits[1][i], 0);
            NumberText_SetAlign(self->hits[1][i], 1);
        }
        place = POS(0x4000A070);
        self->hitX = place->x;
        self->hitY = place->y;
        place = POS(0x4000A074);
        self->hitStepX = place->x - self->hitX;
        place = POS(0x4000A078);
        self->hitStepY = place->y - self->hitY;
        place = POS(0x4000A07C);
        self->hitX2 = place->x;
        self->hitY2 = place->y;
        place = POS(0x4000A080);
        self->hitStepX2 = place->x - self->hitX2;
        place = POS(0x4000A084);
        self->hitStepY2 = place->y - self->hitY2;
    }
    if (self->mode == 0) {
        self->markFrame = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->markFrame, 0xD5, 0x4000CC08);
        Screen_AttachNode(self->mark, self->body);
        Pane_SetRoot(self->mark, 0);
        Picture_SetData(self->mark, SurfBuilder_Build(self->markFrame, 1));
        place = POS(0x4000B820);
        self->markX[0] = place->x;
        self->markY[0] = place->y;
        place = POS(0x4000B824);
        self->markX[1] = place->x;
        self->markY[1] = place->y;
    }
    LineScore_Refresh(self);
}
#undef POS
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 Match_IsSuccessMode(void);
void LineScore_SetRuns(void *, u32, s32, u32, u32);
void LineScore_SetInningNumber(u8 *, s32, u32);
void LineScore_SetHits(u8 *, u32, s32, u32);
}
#define TEAM(n) (*(Team_19B1EC **)(gMatch + 0x19EF8 + (n) * 4))
/* writes the numbers of the page of innings that is shown */
extern "C" void LineScore_Refresh(Board_19B1EC *self) {
    s32 i;
    u16 count;
    for (i = 0; i <= 9; i++) {
        self->inningNumbers[i]->show(0);
    }
    for (i = 0; i <= 9; i++) {
        self->runs[0][i]->show(0);
        self->runs[1][i]->show(0);
    }
    if (self->mode == 1) {
        for (i = 0; i <= 9; i++) {
            self->hits[0][i]->show(0);
            self->hits[1][i]->show(0);
        }
    }
    count = self->innings <= 10 ? 10 : self->innings - 10;
    for (i = 0; i < count; i++) {
        if (self->innings <= 10) {
            if (i == 9 && self->innings != 10) {
                break;
            }
            self->inningNumbers[i]->show(1);
            LineScore_SetInningNumber((u8 *)self, i, (u16)(i + 1));
        } else {
            self->inningNumbers[i]->show(1);
            LineScore_SetInningNumber((u8 *)self, i, (u16)(i + 11));
        }
    }
    u8 last = 0;
    for (s32 j = 0; j < count; j++) {
        if (self->innings <= 10) {
            if (j >= self->innings) {
                break;
            }
            self->runs[0][j]->show(1);
            LineScore_SetRuns(self, 0, j, TEAM(0)->inningRuns[j], 0);
            last = TEAM(0)->inningRuns[j];
            if (self->mode == 1) {
                self->hits[0][j]->show(1);
                LineScore_SetHits((u8 *)self, 0, j, TEAM(0)->inningHits[j]);
            }
            if (j < self->innings - 1 || gMatch[2] == 1) {
                self->runs[1][j]->show(1);
                LineScore_SetRuns(self, 1, j, TEAM(1)->inningRuns[j], 0);
                last = TEAM(1)->inningRuns[j];
                if (self->mode == 1) {
                    self->hits[1][j]->show(1);
                    LineScore_SetHits((u8 *)self, 1, j, TEAM(1)->inningHits[j]);
                }
            }
        } else {
            self->runs[0][j]->show(1);
            LineScore_SetRuns(self, 0, j, TEAM(0)->extraRuns[j], 0);
            last = TEAM(0)->extraRuns[j];
            if (self->mode == 1) {
                self->hits[0][j]->show(1);
                LineScore_SetHits((u8 *)self, 0, j, TEAM(0)->extraHits[j]);
            }
            if (j < count - 1 || gMatch[2] == 1) {
                self->runs[1][j]->show(1);
                LineScore_SetRuns(self, 1, j, TEAM(1)->extraRuns[j], 0);
                last = TEAM(1)->extraRuns[j];
                if (self->mode == 1) {
                    self->hits[1][j]->show(1);
                    LineScore_SetHits((u8 *)self, 1, j, TEAM(1)->extraHits[j]);
                }
            }
        }
    }
    u8 *game = gMatch;
    if ((game[0x5F] && TEAM(1)->runs > TEAM(0)->runs) || (TEAM(1)->runs > TEAM(0)->runs && (Match_IsSuccessMode() || Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) && gMatch[0x88] && gMatch[0x84] == 0xFF)) {
        if (self->innings >= gMatch[0]) {
            u16 inning = self->innings > 10 ? self->innings - 10 : self->innings;
            s32 at = inning - 1;
            self->runs[1][at]->show(1);
            if (gMatch[2] == 0) {
                LineScore_SetRuns(self, 1, at, 0, 1);
            } else {
                LineScore_SetRuns(self, 1, at, last, 0);
            }
        }
    }
    LineScore_SetRuns(self, 0, 10, TEAM(0)->runs, 0);
    LineScore_SetRuns(self, 1, 10, TEAM(1)->runs, 0);
    LineScore_SetRuns(self, 0, 11, TEAM(0)->hits, 0);
    LineScore_SetRuns(self, 1, 11, TEAM(1)->hits, 0);
    LineScore_SetRuns(self, 0, 12, TEAM(0)->errors, 0);
    LineScore_SetRuns(self, 1, 12, TEAM(1)->errors, 0);
    if (self->mode == 0) {
        Pane_SetX(self->mark, self->markX[self->turn]);
        Pane_SetY(self->mark, self->markY[self->turn]);
    }
}
#undef TEAM
#pragma cplusplus reset



extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
#pragma fp_contract off
extern "C" void LineScore_SetInningNumber(u8 *arg0, s32 arg1, u32 arg2) {
    u16 value = (arg2 > 99) ? 99 : arg2;

    NumberText_SetValue(*(void **)(arg0 + arg1 * 4 + 0x324), value, 1, 0);
    if (value < 10) {
        Pane_SetX(*(void **)(arg0 + arg1 * 4 + 0x324), *(f32 *)(arg0 + 0x534) + *(f32 *)(arg0 + 0x544) * (f32)arg1);
        Pane_SetY(*(void **)(arg0 + arg1 * 4 + 0x324), *(f32 *)(arg0 + 0x53C));
    } else {
        Pane_SetX(*(void **)(arg0 + arg1 * 4 + 0x324), *(f32 *)(arg0 + 0x538) + *(f32 *)(arg0 + 0x548) * (f32)arg1);
        Pane_SetY(*(void **)(arg0 + arg1 * 4 + 0x324), *(f32 *)(arg0 + 0x540));
    }
}
#pragma cplusplus on
#pragma cplusplus on
extern "C" void LineScore_SetRuns(void *arg0, u32 i, s32 j, u32 n, u32 big) {
    typedef struct { u8 a[0x368]; void *w[2][13]; u8 b[0x17c]; f32 x328, x32C, x330, x334, x338, x33C, x340, x344; } S19CBD0;
    S19CBD0 *p = (S19CBD0 *)arg0;
    u16 v = n > 99 ? 99 : n;
    if (big == 1) {
        if (v == 0) {
            NumberText_SetSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
            Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else if (v < 10) {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 0.7f);
        }
    } else if (v < 10) {
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
        Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 1.0f);
    } else {
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j - 1.0f);
        Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 0.9f);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset


extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern "C" void LineScore_SetHits(u8 *arg0, u32 arg1, s32 arg2, u32 arg3) {
    u16 value = arg3 > 99 ? 99 : arg3;

    NumberText_SetValue(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], value, 1, 0);
    if (value < 10) {
        Pane_SetX(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], *(f32 *)(arg0 + 0x56C) + *(f32 *)(arg0 + 0x57C) * arg2);
        Pane_SetY(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], *(f32 *)(arg0 + 0x574) + *(f32 *)(arg0 + 0x584) * arg1);
    } else {
        Pane_SetX(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], *(f32 *)(arg0 + 0x570) + *(f32 *)(arg0 + 0x580) * arg2);
        Pane_SetY(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], *(f32 *)(arg0 + 0x578) + *(f32 *)(arg0 + 0x588) * arg1);
    }
}

#pragma fp_contract reset
#pragma cplusplus reset

void LineScore_TurnPage(u8 *arg0) {
    if (*(u16 *)(arg0 + 0xf0) > 10) {
        u32 lim = 10;
        u32 v = *gMatch;
        if (v < 10) {
            lim = v;
        }
        *(u16 *)(arg0 + 0xf0) = lim;
        LineScore_Refresh((struct Board_19B1EC *)arg0);
        return;
    }
    {
        u32 v = *gMatch;
        if (v > 10) {
            *(u16 *)(arg0 + 0xf0) = v;
            LineScore_Refresh((struct Board_19B1EC *)arg0);
        }
    }
}

extern void Memory_DeleteArray();
extern void Picture_Destroy();
extern void Picture_Create();
extern void Memory_Delete();


s32 LineScore_HasTwoPages(void) {
    return gMatch[0] > 10;
}

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_data_3F0B8[16] = {
    0, 0, (void *)LineScore_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
