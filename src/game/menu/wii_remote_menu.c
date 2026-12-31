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

extern s32 Screen_IsEnterOver(void *);
extern s32 Engine_GetSound(void);
extern void Sound_PlayMusic(s32, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);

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

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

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
void *LineScore_Create(void *, s32, s32, s32, f32, f32);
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

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
#pragma fp_contract off

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_DeleteArray();
extern void Picture_Destroy();
extern void Picture_Create();
extern void Memory_Delete();

extern void Memory_DeleteArray();
extern void Picture_Destroy();
extern void Picture_Create();
extern void Memory_Delete();

#pragma cplusplus on
class Obj19D1A8Cls {
public:
    virtual void vf8(s32 arg);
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
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
};
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

extern void Panel_PlacePiecesFromCorner(void *arg0);
extern void Panel_PlacePiecesFromCenter(void *arg0);
extern void *Pane_GetPos(void *);
extern const f32 lbl_1_rodata_13E38;

extern void Pane_Draw(void *);
extern void Panel_PlacePiecesFromCorner(void *);
extern void Panel_PlacePiecesFromCenter(void *);

#pragma optimization_level 4
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma optimization_level reset
#pragma cplusplus on

#pragma cplusplus reset

extern u8 gPanelKinds[17][0x2c];

#pragma cplusplus on

#pragma cplusplus reset

u8 *Panel_GetKindInfo(u32 arg0);
extern u8 *Picture_ResolveData(s32, s32);
extern s32 FileData_LoadPalette(s32, s32);

extern const f32 lbl_1_rodata_13E3C;
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);

#pragma function_align 4
typedef struct E19DADC { u8 p0[4]; s16 x, y, w, h; u8 pC[0x10]; } E19DADC;

#pragma function_align reset

#pragma function_align 4

#pragma cplusplus on
struct Obj19E5F4 {
    virtual void release() = 0;
};
struct Sub19E5F4 {
    u8 pad[0x110];
};
/* The 0x2A0-byte object PictureModel_CreateFromGroup builds and PictureModel_Destroy destroys. */
struct Self19E5F4 {
    void *vt;
    u8 pad4[0xF8];
    u16 count;
    u8 padFE[6];
    void **items;
    void *buf108;
    void *buf10C;
    u8 sub110[0x18];
    Obj19E5F4 *obj128;
    u8 pad12C[4];
    Sub19E5F4 sub130;
    Obj19E5F4 *obj240;
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
/* Mode choice screen: two cards side by side, each a cube of four pictures that swings when it is chosen. */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_19F254;
struct NewVec_19F254 { f32 v[4]; NewVec_19F254() {} } __attribute__((aligned(16)));
struct Node_19F254 { u8 raw[0xF0]; };
struct Rect_19F254 { u16 x, y, w, h; };
struct Card_19F254 { s32 scene; u32 texture; u32 palette; Rect_19F254 off; Rect_19F254 on; };
struct Spot_19F254 { s16 x, y; };
struct Window_19F254 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct ModeScreen_19F254 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad4[0x2938 - 4];
    s32 chosen;                 /* 0x2938 */
    s32 frames;                 /* 0x293C */
    Vec4_19F254 swing[2];       /* 0x2940 */
    Vec4_19F254 angle[2];       /* 0x2960 */
    Vec4_19F254 speed;          /* 0x2980 */
    s32 wait[2];                /* 0x2990 */
    f32 pulse[2];               /* 0x2998 */
    u8 spinning[2];             /* 0x29A0 */
    f32 turn[2];                /* 0x29A4 */
    f32 fade;                   /* 0x29AC */
    u8 layer[0x100];            /* 0x29B0 */
    u8 camera[0x2C0];           /* 0x2AB0 */
    void *titleFile;            /* 0x2D70 */
    u8 pad2D74[0xC];
    u8 title[0x100];            /* 0x2D80 */
    void *leftFile;             /* 0x2E80 */
    u8 pad2E84[0xC];
    u8 left[0x100];             /* 0x2E90 */
    void *rightFile;            /* 0x2F90 */
    u8 pad2F94[0xC];
    u8 right[0x100];            /* 0x2FA0 */
    void *helpFile;             /* 0x30A0 */
    u8 pad30A4[0xC];
    u8 help[0x100];             /* 0x30B0 */
    void *text;                 /* 0x31B0 */
    u8 pad31B4[0xC];
    Node_19F254 cards[2];       /* 0x31C0 */
    Node_19F254 plates[2];      /* 0x33A0 */
    Node_19F254 fronts[2];      /* 0x3580 */
    Node_19F254 marks[2];       /* 0x3760 */
    Node_19F254 cubes[2];       /* 0x3940 */
    s32 plateTexture, platePalette;     /* 0x3B20 */
    s32 glowTexture, glowPalette;       /* 0x3B28 */
    s32 frameTexture, framePalette;     /* 0x3B30 */
    void *plate[2];             /* 0x3B38 */
    void *glow[2];              /* 0x3B40 */
    void *frame[2];             /* 0x3B48 */
    void *mark[2];              /* 0x3B50 */
    s32 unk3B58, unk3B5C;
    void *faces[2][4];          /* 0x3B60 */
    struct {
        u32 file;
        u32 pictures[11];
        u16 marginX, marginY;
        u8 pad34[0xC];
    } windowLook;               /* 0x3B80 */
    Window_19F254 *window;      /* 0x3BC0 */
};
extern "C" {
void WiiRemoteMenu_BuildParts(ModeScreen_19F254 *);
void WiiRemoteMenu_AnimateCards(ModeScreen_19F254 *);
void *Math_SetVec4(void *, f32, f32, f32);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
extern u8 *gGameState;
}
#define VEC_19F254(x, y, z) (((void *(*)(const NewVec_19F254 &, f32, f32, f32))Math_SetVec4)(NewVec_19F254(), x, y, z))
/* The screen's own numbers and tables. */
u32 facePicture_19F254 = 0x4002A920;
static u32 facePalette_19F254 = 0x4006AB60;
static Card_19F254 cards_19F254[2] = {
    { 7, facePicture_19F254, facePalette_19F254, { 0, 0, 0xA6, 0x40 }, { 0, 0x100, 0xA6, 0x40 } },
    { 0x37, facePicture_19F254, facePalette_19F254, { 0xA6, 0x40, 0xA6, 0x40 }, { 0xA6, 0x140, 0xA6, 0x40 } },
};
static Rect_19F254 plateRects_19F254[2] = { { 0, 0, 0x80, 0x88 }, { 0x80, 0, 0x80, 0x88 } };
static Rect_19F254 frameRects_19F254[2] = { { 0, 0x33, 0x89, 0x51 }, { 0, 0xAE, 0x89, 0x51 } };
static Rect_19F254 markRects_19F254[2] = { { 0, 0, 0x65, 0x23 }, { 0, 0x84, 0x65, 0x23 } };
static f32 cardPlaces_19F254[2][3] = { { -90.0f, 39.0f, 0.0f }, { 85.0f, 39.0f, 0.0f } };
static u32 windowSpots_19F254[2] = { 0x4009B2D0, 0x4009B2D4 };
static u32 helpPictures_19F254[5] = { 0x4009B598, 0x4009B5E0, 0x4009B628, 0x4009B670, 0 };
static u32 leftPictures_19F254[2] = { 0x4009B4E0, 0 };
static u32 rightPictures_19F254[2] = { 0x4009B528, 0 };
static s32 messages_19F254[2] = { 12, 13 };
static f32 turnStep_19F254 = 0.2f;
__declspec(section ".data") static const u8 spinOnChoice_19F254[1] = { 1 };
static f32 pulseStart_19F254 = 0.03f;
static f32 pulseStep_19F254 = 0.05f;
static s32 pulseWait_19F254 = 120;
const u32 lbl_1_rodata_13E80[2] = { 0xB3, 0 };

extern "C" {
void MenuScreen_Create(void *);
void Scene_Init(void *);
void Camera_Create(void *);
void Node3D_Init(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Picture_ClearDescription(void *);
extern void *lbl_1_data_3F5E4[];
}
#define NEWPICTURE_19F254 ((void (*)(void *))Picture_Create)
#pragma dont_inline off
/* Builds the vectors between two addresses. */
static inline void construct_19F254(Vec4_19F254 *from, Vec4_19F254 *to) {
    do {
        Math_ClearVec4(from);
        from++;
    } while (from < to);
}

/* Builds the screen: nothing loaded yet, both cards still. */
extern "C" void *WiiRemoteMenu_Create(void *screen) {
    ModeScreen_19F254 *self = (ModeScreen_19F254 *)screen;
    s32 i;

    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_3F5E4);
    self->chosen = 0;
    self->frames = 0;
    construct_19F254(self->swing, self->angle);
    construct_19F254(self->angle, &self->speed);
    Math_ClearVec4(&self->speed);
    self->fade = 0.0f;
    Scene_Init(self->layer);
    Camera_Create(self->camera);
    self->titleFile = 0;
    NEWPICTURE_19F254(self->title);
    self->leftFile = 0;
    NEWPICTURE_19F254(self->left);
    self->rightFile = 0;
    NEWPICTURE_19F254(self->right);
    self->helpFile = 0;
    NEWPICTURE_19F254(self->help);
    __construct_array(self->cards, Node3D_Init, Node3D_Destroy, sizeof(Node_19F254), 2);
    __construct_array(self->plates, Node3D_Init, Node3D_Destroy, sizeof(Node_19F254), 8);
    self->plateTexture = 0;
    self->platePalette = 0;
    self->unk3B58 = 0;
    self->unk3B5C = 0;
    Picture_ClearDescription(&self->windowLook);
    self->window = 0;
    for (i = 0; i < 2; i++) {
        self->plate[i] = 0;
        self->glow[i] = 0;
        self->frame[i] = 0;
        self->mark[i] = 0;
        self->faces[i][0] = 0;
        self->faces[i][1] = 0;
        self->faces[i][2] = 0;
        self->faces[i][3] = 0;
        Math_CopyVec4_F118(&self->swing[i], VEC_19F254(0.0f, 0.0f, 0.0f));
        Math_CopyVec4_F118(&self->angle[i], VEC_19F254(0.0f, 0.0f, 0.0f));
        self->spinning[i] = 0;
        self->turn[i] = 0.0f;
        self->wait[i] = 0;
        self->pulse[i] = 0.0f;
    }
    Math_CopyVec4_F118(&self->speed, VEC_19F254(-0.2f, -0.2f, -0.2f));
    if (gGameState[0xE] == 2) {
        gGameState[0xE] = 0;
    }
    return self;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct Deleted_19F490 { virtual ~Deleted_19F490(); };
extern "C" void fn_1_E4D1C(void *);
#define RELEASE_19F490(p) \
    if (p) { \
        delete (Deleted_19F490 *)(p); \
        (p) = 0; \
    }

/* Frees everything the screen loaded. */
extern "C" void WiiRemoteMenu_Release(ModeScreen_19F254 *self) {
    s32 i;

    fn_1_E4D1C(self);
    ((void (*)(void *))Screen_DetachNode)(self->layer);
    ((void (*)(void *))Screen_DetachNode)(self->camera);
    RELEASE_19F490(self->titleFile);
    RELEASE_19F490(self->leftFile);
    RELEASE_19F490(self->rightFile);
    RELEASE_19F490(self->helpFile);
    RELEASE_19F490(self->text);
    for (i = 0; i < 2; i++) {
        RELEASE_19F490(self->plate[i]);
        RELEASE_19F490(self->glow[i]);
        RELEASE_19F490(self->frame[i]);
        RELEASE_19F490(self->mark[i]);
        RELEASE_19F490(self->faces[i][0]);
        RELEASE_19F490(self->faces[i][1]);
        RELEASE_19F490(self->faces[i][2]);
        RELEASE_19F490(self->faces[i][3]);
    }
    RELEASE_19F490(self->window);
}
#undef RELEASE_19F490
#pragma cplusplus reset


extern void Node_SetColorTree(void);
extern void *ModelNode_GetRenderState(void *);
extern void RenderState_SetBlendMode(void *, s32);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *WiiRemoteMenu_Create(void *);

extern void fn_1_16070(void *, s32);
extern void MenuScreen_Init(void *);
#pragma cplusplus on

extern "C" void WiiRemoteMenu_Init(Obj19F738Cls *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void WiiRemoteMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_13E80, 1);
    Screen_SetState(arg0, 2);
}

void WiiRemoteMenu_Build(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    WiiRemoteMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void WiiRemoteMenu_FadeInCards(void *);

void Screen_UpdateEnter(void *);
void WiiRemoteMenu_UpdateEnter(void *arg0) {
    WiiRemoteMenu_AnimateCards(arg0);
    WiiRemoteMenu_FadeInCards(arg0);
    Screen_UpdateEnter(arg0);
}
#pragma cplusplus on
extern "C" {
void Screen_Update(void *);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Scene_SaveCursor(void *, s32, s32);
void Match_SetGameMode(s8);
void fn_1_7580E8(s32);
void Screen_AttachNode(void *, void *);
Spot_19F254 *Layout_GetPlace(s32, u32);
void Pane_SetPosXY(void *, f32, f32);
void *MainMenu_GetHelpText(s32);
void HelpBox_SetText(void *, void *);
void WiiRemoteMenu_SortCards(u8 *);
f32 Math_GetAbsoluteFloat(f32);
f32 WiiRemoteMenu_WrapAngle(f32);
void Node3D_SetRotationY(void *, f32);
void Screen_SetQuadAlpha(void *, f32);
f32 fn_1_CF020(void *);
void TexQuad_Show(void *, s32);
void WiiRemoteMenu_PulseCardPlates(ModeScreen_19F254 *, void *);
void Sound_PlayEffect(s32, s32);
s32 Engine_GetSound(void);
void Screen_SetState(void *, s32);
}
/* An angle brought back to one turn. */
#define WRAP_19F870(self, a) (((f32 (*)(void *, f32))WiiRemoteMenu_WrapAngle)(self, a))

#pragma dont_inline off
#pragma ppc_iro_level 1
static bool isSolid_19F870(void *picture) {
    return 1.0f == fn_1_CF020(picture);
}

/* One frame while the player chooses: left and right change the card, A enters the mode, B goes back; then the cubes turn. */
extern "C" void WiiRemoteMenu_Update(ModeScreen_19F254 *self) {
    s32 changed;
    s32 mode;
    s32 i, j;

    Screen_Update(self);
    changed = 0;
    if (Input_IsRightPressed(0)) {
        if (self->chosen == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->chosen = 1;
            self->spinning[self->chosen] = spinOnChoice_19F254[0];
            changed = 1;
            self->frames = 0;
            if (0.0f == self->pulse[self->chosen]) {
                self->wait[self->chosen] = 0;
            }
        }
    } else if (Input_IsLeftPressed(0)) {
        if (self->chosen == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->chosen = 0;
            self->spinning[self->chosen] = spinOnChoice_19F254[0];
            changed = 1;
            self->frames = 0;
            if (0.0f == self->pulse[self->chosen]) {
                self->wait[self->chosen] = 0;
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Scene_SaveCursor(Scene_GetManager(), 6, self->chosen);
        Match_SetGameMode(self->chosen == 0 ? (mode = 0) : (mode = 8));
        fn_1_7580E8(3);
        self->vfC0(cards_19F254[self->chosen].scene, 0);
        Screen_SetState(self, 7);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Scene_SaveCursor(Scene_GetManager(), 6, 0);
        self->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    if (changed) {
        Spot_19F254 *spot;
        Screen_AttachNode(self->window, &self->fronts[self->chosen]);
        spot = Layout_GetPlace(0xB3, windowSpots_19F254[self->chosen]);
        Pane_SetPosXY(self->window, spot->x, spot->y);
        HelpBox_SetText(self->text, MainMenu_GetHelpText(messages_19F254[self->chosen]));
        WiiRemoteMenu_SortCards((u8 *)self);
        self->angle[self->chosen].y -= turnStep_19F254;
    }
    for (i = 0; i < 2; i++) {
        if (0.0f != Math_GetAbsoluteFloat(self->angle[i].y) && 1.5707964f != Math_GetAbsoluteFloat(self->angle[i].y) && 3.1415927f != Math_GetAbsoluteFloat(self->angle[i].y)) {
            self->swing[i].x *= 0.8;
            if (self->angle[i].y > 1.5707964f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= 1.5707964f) {
                    self->angle[i].y = 1.5707964f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > 0.0f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= 0.0f) {
                    self->angle[i].y = 0.0f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > -1.5707964f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= -1.5707964f) {
                    self->angle[i].y = -1.5707964f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > -3.1415927f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= -3.1415927f) {
                    self->angle[i].y = -3.1415927f;
                    self->swing[i].x = 0.8f;
                }
            }
        }
        self->angle[i].y = WRAP_19F870(self, self->angle[i].y);
        Node3D_SetRotationY(&self->cubes[i], self->angle[i].y);
        if (self->angle[i].y >= 0.0f && self->angle[i].y < 1.3707963f) {
            Screen_SetQuadAlpha(self->faces[i][0], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][0], 0.0f);
        }
        if (self->angle[i].y >= 1.5707964f && self->angle[i].y < 2.9415927f) {
            Screen_SetQuadAlpha(self->faces[i][3], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][3], 0.0f);
        }
        if (self->angle[i].y < -1.7707964f && self->angle[i].y >= -3.1415927f) {
            Screen_SetQuadAlpha(self->faces[i][2], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][2], 0.0f);
        }
        if (self->angle[i].y >= -1.5707964f && self->angle[i].y < -0.2f) {
            Screen_SetQuadAlpha(self->faces[i][1], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][1], 0.0f);
        }
        for (j = 0; j < 4; j++) {
            TexQuad_Show(self->faces[i][j], isSolid_19F870(self->faces[i][j]));
        }
    }
    WiiRemoteMenu_AnimateCards(self);
    WiiRemoteMenu_PulseCardPlates(self, &self->plates[self->chosen]);
    if (++self->frames >= 240) {
        self->frames = 0;
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma dont_inline reset


void Screen_UpdateLeave(void *);
void WiiRemoteMenu_FadeOutCards(void *);
void WiiRemoteMenu_UpdateLeave(void *arg0) {
    WiiRemoteMenu_FadeOutCards(arg0);
    Screen_UpdateLeave(arg0);
}

#pragma cplusplus on
extern "C" void WiiRemoteMenu_EndEnter(void *arg0) {
    WiiRemoteMenu_AnimateCards((ModeScreen_19F254 *)arg0);
    (*(Obj3BC0Cls **)((u8 *)arg0 + 0x3BC0))->vf10(1);
    *(f32 *)((u8 *)arg0 + 0x29AC) = 0.0f;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void WiiRemoteMenu_StartLeave(void *arg0) {
    (*(Obj3BC0Cls **)((u8 *)arg0 + 0x3BC0))->vf10(0);
}
#pragma cplusplus reset

s32 WiiRemoteMenu_IsEnterOver(void *arg0) {
    if (Screen_IsEnterOver(arg0) && *(f32 *)((u8 *)arg0 + 0x29AC) >= 1.0f) {
        return 1;
    }
    return 0;
}

extern s32 Screen_IsLeaveOver(void *);
s32 WiiRemoteMenu_IsLeaveOver(void *arg0) {
    if (Screen_IsLeaveOver(arg0) && *(f32 *)((u8 *)arg0 + 0x29AC) >= 1.0f) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
s32 Engine_GetRootNode(void);
void Camera_SetLookAt(void *, void *, void *, void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, u32);
void *Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);
void *SurfBuilder_Build(void *, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
void Node3D_SetScale(void *, void *);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetZ(void *, f32);
void Node3D_SetIgnoreParent(void *, s32);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void TexQuad_SetIgnoreParent(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
void *TexQuad_GetRenderState(void *);
void *TexQuad_GetModel(void *);
void RenderState_SetBlend(void *, s32);
u16 fn_1_D0824(void *);
u16 fn_1_D082C(void *);
u16 MainMenu_GetRectRight(void *);
u16 MainMenu_GetRectBottom(void *);
void Quad_SetX(void *, f32);
void Quad_SetY(void *, f32);
void Quad_SetScaleX(void *, f32);
void Quad_SetScaleY(void *, f32);
void Screen_SetQuadTiltX(void *, f32);
void Screen_SetQuadHeight(void *, f32);
void Screen_SetQuadTiltY(void *, f32);
Window_19F254 *CursorFrame_New(void *, s32);
void CursorFrame_SetOwnPicture(void *, void *);
void CursorFrame_SetSize(void *, f32, f32);
void Node_SetDrawPass(void *, s32);
}
#pragma dont_inline off
struct __attribute__((aligned(16))) Colour_19F254 {
    f32 r, g, b, a;
    Colour_19F254() {}

    inline Colour_19F254(f32 r, f32 g, f32 b, f32 a) { Math_SetFourFloats(this, r, g, b, a); }
};
#define WHITE_19F254 (*((Colour_19F254 *(*)(const NewVec_19F254 &, f32, f32, f32, f32))Math_SetFourFloats)(NewVec_19F254(), 1.0f, 1.0f, 1.0f, 1.0f))
extern "C" void *TexQuad_New(void *, s32, s32, s32, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254);


/* Cuts the rectangle out of the picture's sheet. */
#define CROP_19F254(picture, rect) TexQuad_SetTexelRect(picture, fn_1_D0824(rect), fn_1_D082C(rect), MainMenu_GetRectRight(rect), MainMenu_GetRectBottom(rect))

/* Loads the screen's pictures and builds its cards, cubes and texts. */
extern "C" void WiiRemoteMenu_BuildParts(ModeScreen_19F254 *self) {
    Spot_19F254 *spot;
    const u32 *picture;     /* 0 ends the lists */
    s32 i, j;

    Screen_AttachNode(self->layer, (void *)Engine_GetRootNode());
    Screen_AttachNode(self->camera, self->layer);
    Camera_SetLookAt(self->camera, VEC_19F254(0.0f, 0.0f, 1800.0f), VEC_19F254(0.0f, 0.0f, -1.0f), VEC_19F254(0.0f, 1.0f, 0.0f));
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 15, 4);
    self->titleFile = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000C64);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000D3C);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000CAC);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000D84);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000CF4);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000DCC);
    Screen_AttachNode(self->title, Screen_GetLayer(self, 1));
    Pane_SetRoot(self->title, 0);
    Picture_SetData(self->title, SurfBuilder_Build(self->titleFile, 1));
    self->text = HelpBox_New(Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(self->text, 0);
    HelpBox_SetLines(self->text, 2);
    spot = Layout_GetPlace(0xB3, 0x40000090);
    Pane_SetPosXY(self->text, spot->x, spot->y);
    HelpBox_SetText(self->text, MainMenu_GetHelpText(messages_19F254[self->chosen]));

    self->leftFile = SurfBuilder_Create(0x40);
    for (picture = leftPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->leftFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->left, Screen_GetLayer(self, 10));
    Pane_SetRoot(self->left, 0);
    Picture_SetData(self->left, SurfBuilder_Build(self->leftFile, 1));

    self->rightFile = SurfBuilder_Create(0x40);
    for (picture = rightPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->rightFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->right, Screen_GetLayer(self, 9));
    Pane_SetRoot(self->right, 0);
    Picture_SetData(self->right, SurfBuilder_Build(self->rightFile, 1));

    self->helpFile = SurfBuilder_Create(0x40);
    for (picture = helpPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->helpFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->help, Screen_GetLayer(self, 12));
    Pane_SetRoot(self->help, 0);
    Picture_SetData(self->help, SurfBuilder_Build(self->helpFile, 1));

    self->plateTexture = FileData_LoadTexture(0xB3, 0x4006AB80);
    self->platePalette = FileData_LoadPalette(0xB3, 0x4007ADC0);
    self->glowTexture = FileData_LoadTexture(0xB3, 0x4008B040);
    self->glowPalette = FileData_LoadPalette(0xB3, 0x4009B280);
    self->frameTexture = FileData_LoadTexture(0xB3, 0x4007ADE0);
    self->framePalette = FileData_LoadPalette(0xB3, 0x4008B020);

    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->cards[i], self->camera);
        Node3D_SetScale(&self->cards[i], VEC_19F254(1.15f, 1.25f, 1.0f));
        Node3D_SetX(&self->cards[i], cardPlaces_19F254[i][0]);
        Node3D_SetY(&self->cards[i], cardPlaces_19F254[i][1]);
        Node3D_SetZ(&self->cards[i], cardPlaces_19F254[i][2]);

        Screen_AttachNode(&self->plates[i], &self->cards[i]);
        Node3D_SetIgnoreParent(&self->plates[i], 0);
        self->plate[i] = TexQuad_New(&self->cards[i], self->plateTexture, self->platePalette, 0x12);
        TexQuad_SetIgnoreParent(self->plate[i], 0);
        CROP_19F254(self->plate[i], &plateRects_19F254[0]);
        TexQuad_SetSize(self->plate[i], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->plate[i]), 1);

        self->glow[i] = TexQuad_New(TexQuad_GetModel(self->plate[i]), self->glowTexture, self->glowPalette, 0x12);
        TexQuad_SetIgnoreParent(self->glow[i], 0);
        TexQuad_SetTexelRect(self->glow[i], 0, 0, 0x8A, 0x8E);
        TexQuad_SetSize(self->glow[i], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->glow[i]), 1);
        Quad_SetY(self->glow[i], 5.0f);
        Quad_SetScaleX(self->glow[i], 0.95f);
        Quad_SetScaleY(self->glow[i], 0.95f);

        Screen_AttachNode(&self->fronts[i], TexQuad_GetModel(self->plate[i]));
        Node3D_SetIgnoreParent(&self->fronts[i], 0);
        self->frame[i] = TexQuad_New(TexQuad_GetModel(self->plate[i]), self->frameTexture, self->framePalette, 0xA);
        TexQuad_SetIgnoreParent(self->frame[i], 0);
        CROP_19F254(self->frame[i], &frameRects_19F254[0]);
        TexQuad_SetSize(self->frame[i], 137.0f, 81.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->frame[i]), 1);
        Quad_SetY(self->frame[i], 15.0f);
        Screen_SetQuadTiltX(self->frame[i], -0.8f);

        Screen_AttachNode(&self->marks[i], TexQuad_GetModel(self->frame[i]));
        Node3D_SetIgnoreParent(&self->marks[i], 0);
        Node3D_SetY(&self->marks[i], -12.0f);
        self->mark[i] = TexQuad_New(&self->marks[i], self->frameTexture, self->framePalette, 0xA);
        TexQuad_SetIgnoreParent(self->mark[i], 0);
        CROP_19F254(self->mark[i], &markRects_19F254[0]);
        TexQuad_SetSize(self->mark[i], 101.0f, 35.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->mark[i]), 1);
        Quad_SetY(self->mark[i], -30.0f);

        Screen_AttachNode(&self->cubes[i], TexQuad_GetModel(self->plate[i]));
        Node3D_SetIgnoreParent(&self->cubes[i], 0);
        Node3D_SetY(&self->cubes[i], 15.0f);
        Node3D_SetZ(&self->cubes[i], -75.0f);
        Node_SetAlphaTree(&self->cards[i], 0.0f);
    }
    WiiRemoteMenu_SortCards((u8 *)self);

    self->windowLook.file = 0xB3;
    self->windowLook.pictures[0] = 0x40000FBC;
    self->windowLook.pictures[1] = 0x40001094;
    self->windowLook.pictures[2] = 0x4000116C;
    self->windowLook.pictures[3] = 0x40001004;
    self->windowLook.pictures[4] = 0x400010DC;
    self->windowLook.pictures[5] = 0x400011B4;
    self->windowLook.pictures[6] = 0x4000104C;
    self->windowLook.pictures[7] = 0x40001124;
    self->windowLook.pictures[8] = 0x400011FC;
    self->windowLook.pictures[9] = 0x4001A5E0;
    self->windowLook.pictures[10] = 0x4002A900;
    self->windowLook.marginX = 5;
    self->windowLook.marginY = 5;
    self->window = CursorFrame_New(&self->fronts[self->chosen], 0);
    CursorFrame_SetSize(self->window, 96.0f, 112.0f);
    CursorFrame_SetOwnPicture(self->window, &self->windowLook);
    spot = Layout_GetPlace(0xB3, windowSpots_19F254[self->chosen]);
    Pane_SetPosXY(self->window, spot->x, spot->y);
    self->window->vf10(0);

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            s32 texture = FileData_LoadTexture(0xB3, cards_19F254[i].texture);
            s32 palette = FileData_LoadPalette(0xB3, cards_19F254[i].palette);
            self->faces[i][j] = TexQuad_New(&self->cubes[i], texture, palette, 0x12);
            TexQuad_SetIgnoreParent(self->faces[i][j], 0);
            Node_SetDrawPass(TexQuad_GetModel(self->faces[i][j]), 8);
            CROP_19F254(self->faces[i][j], &cards_19F254[i].off);
            TexQuad_SetSize(self->faces[i][j], 1.1f * cards_19F254[i].off.w, 1.1f * cards_19F254[i].off.h);
            RenderState_SetBlend(TexQuad_GetRenderState(self->faces[i][j]), 1);
            Screen_SetQuadAlpha(self->faces[i][j], 0.0f);
            if (j == 0) {
                Screen_SetQuadHeight(self->faces[i][j], 60.0f);
            } else if (j == 1) {
                Screen_SetQuadTiltY(self->faces[i][j], 1.5707964f);
                Quad_SetX(self->faces[i][j], 60.0f);
            } else if (j == 2) {
                Screen_SetQuadTiltY(self->faces[i][j], 3.1415927f);
                Screen_SetQuadHeight(self->faces[i][j], -60.0f);
            } else if (j == 3) {
                Screen_SetQuadTiltY(self->faces[i][j], 4.712389f);
                Quad_SetX(self->faces[i][j], -60.0f);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Node3D_GetScale(void *);
f32 Math_SinFloat(f32);
void Node3D_SetRotationZ(void *, f32);
Vec4_19F254 *Node3D_GetRotation(void *);
}
#pragma dont_inline off
#pragma fp_contract off
#pragma ppc_iro_level 1
static inline f32 atMost_1A0EFC(f32 value, f32 top) {
    return value > top ? top : value;
}
static inline f32 atLeast_1A0EFC(f32 value, f64 low) {
    return value < low ? low : value;
}

/* The movement of both cards: the chosen one grows and comes to the front, the cubes swing and the marks turn. */
extern "C" void WiiRemoteMenu_AnimateCards(ModeScreen_19F254 *self) {
    Vec4_19F254 size;
    s32 i;

    Math_ClearVec4(&size);
    for (i = 0; i < 2; i++) {
        Math_CopyVec4_F118(&size, Node3D_GetScale(&self->cards[i]));
        if (i == self->chosen) {
            size.x = atMost_1A0EFC(size.x + 0.04f, 1.2f);
            size.y = atMost_1A0EFC(size.y + 0.04f, 1.2f);
        } else {
            size.x = atLeast_1A0EFC(size.x - 0.02f, 1.05);
            size.y = atLeast_1A0EFC(size.y - 0.02f, 1.05);
        }
        Node3D_SetScale(&self->cards[i], &size);
        if (i == self->chosen) {
            Node3D_SetZ(&self->cards[i], -199.0f);
        } else {
            Node3D_SetZ(&self->cards[i], -200.0f);
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->swing[i].x > 1.0f) {
            self->swing[i].x = 1.0f;
        }
        if (self->swing[i].z > 1.0f) {
            self->swing[i].z = 1.0f;
        }
        if (self->swing[i].x < -1.0f) {
            self->swing[i].x = -1.0f;
        }
        if (self->swing[i].z < -1.0f) {
            self->swing[i].z = -1.0f;
        }
        self->swing[i].x *= 0.98;
        self->swing[i].z *= 0.98;
        self->angle[i].x += self->speed.x;
        self->angle[i].x = WRAP_19F870(self, self->angle[i].x);
        Screen_SetQuadTiltY(self->faces[i][0], WRAP_19F870(self, self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][1], WRAP_19F870(self, 1.5707964f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][2], WRAP_19F870(self, 3.1415927f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][3], WRAP_19F870(self, 4.712389f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
    }
    for (i = 0; i < 2; i++) {
        if (i == self->chosen) {
            CROP_19F254(self->plate[i], &plateRects_19F254[1]);
            CROP_19F254(self->frame[i], &frameRects_19F254[1]);
            CROP_19F254(self->mark[i], &markRects_19F254[1]);
            for (s32 j = 0; j < 4; j++) {
                CROP_19F254(self->faces[i][j], &cards_19F254[i].on);
            }
        } else {
            CROP_19F254(self->plate[i], &plateRects_19F254[0]);
            CROP_19F254(self->frame[i], &frameRects_19F254[0]);
            CROP_19F254(self->mark[i], &markRects_19F254[0]);
            for (s32 j = 0; j < 4; j++) {
                CROP_19F254(self->faces[i][j], &cards_19F254[i].off);
            }
        }
    }
    if (self->frames % 240 == 0 && self->spinning[self->chosen] == 0) {
        self->spinning[self->chosen] = 1;
    }
    for (s32 k = 0; k < 2; k++) {
        f32 shown;
        if (self->spinning[k]) {
            self->turn[k] -= 0.2f;
            if (self->turn[k] < 0.0f) {
                self->spinning[k] = 0;
                self->turn[k] = 6.2831855f;
            }
            Node3D_SetRotationZ(&self->marks[k], WRAP_19F870(self, self->turn[k]));
            fn_1_CF020(self->mark[k]);
            if ((Node3D_GetRotation(&self->marks[k])->z > 1.0707964f && Node3D_GetRotation(&self->marks[k])->z <= 3.1415927f) ||
                (Node3D_GetRotation(&self->marks[k])->z < -1.0707964f && Node3D_GetRotation(&self->marks[k])->z >= -3.1415927f)) {
                shown = 0.0f;
            } else {
                shown = 1.0f;
            }
            Screen_SetQuadAlpha(self->mark[k], shown);
        }
    }
}
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset



void WiiRemoteMenu_FadeInCards(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *p;
    s32 i;
    *(f32 *)(base + 0x29AC) += 0.1f;
    if (*(f32 *)(base + 0x29AC) >= 1.0f) {
        *(f32 *)(base + 0x29AC) = 1.0f;
    }
    p = base + 0x31C0;
    for (i = 0; i < 2; i++, p += 0xF0) {
        Node_SetAlphaTree(p, *(f32 *)(base + 0x29AC));
    }
}

extern const f32 lbl_1_rodata_13F6C;
#pragma cplusplus on
extern "C" void WiiRemoteMenu_FadeOutCards(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *p;
    s32 i;
    *(f32 *)(base + 0x29AC) += 0.05f;
    if (*(f32 *)(base + 0x29AC) >= 1.0f) {
        *(f32 *)(base + 0x29AC) = 1.0f;
    }
    p = base + 0x31C0;
    for (i = 0; i < 2; i++, p += 0xF0) {
        if (*(f32 *)(base + 0x29AC) >= 1.0f) {
            ((Obj3BC0Cls *)p)->vf10(0);
        } else {
            Node_SetAlphaTree(p, 1.0f - *(f32 *)(base + 0x29AC));
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Quad_SetAngle(void *, f32);
/* The light behind each card: it goes round once, waits, and starts again; the other card's stops at the end of its turn. */
extern "C" void WiiRemoteMenu_PulseCardPlates(ModeScreen_19F254 *self, void *unused) {
    s32 i;

    for (i = 0; i < 2; i++) {
        f32 bright;
        if (self->wait[i] == 0) {
            if (1.0f != fn_1_CF020(self->glow[i])) {
                self->pulse[i] += pulseStart_19F254;
            } else {
                self->pulse[i] += pulseStep_19F254;
            }
            if (self->pulse[i] >= 1.0f) {
                self->pulse[i] = 0.0f;
                self->wait[i] = pulseWait_19F254;
            }
        }
        if (self->pulse[i] <= 0.2f) {
            bright = Math_GetAbsoluteFloat(Math_SinFloat(3.1415927f * (self->pulse[i] / 0.2f)));
        } else if (self->pulse[i] <= 0.4f) {
            bright = 1.0f;
        } else {
            bright = 1.0f - (self->pulse[i] - 0.4f) / 0.6f;
        }
        Screen_SetQuadAlpha(self->glow[i], bright);
        Quad_SetAngle(self->glow[i], -WRAP_19F870(self, 6.2831855f * self->pulse[i]));
        if (--self->wait[i] <= 0) {
            if (self->chosen == i || 0.0f != self->pulse[i]) {
                self->wait[i] = 0;
            } else {
                self->wait[i] = 1;
            }
        }
    }
}
#pragma cplusplus reset


extern void Screen_AttachNode(void *, void *);
void WiiRemoteMenu_SortCards(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2938) == 0) {
        Screen_AttachNode(arg0 + 0x32B0, arg0 + 0x2AB0);
        Screen_AttachNode(arg0 + 0x31C0, arg0 + 0x2AB0);
    } else {
        Screen_AttachNode(arg0 + 0x31C0, arg0 + 0x2AB0);
        Screen_AttachNode(arg0 + 0x32B0, arg0 + 0x2AB0);
    }
}

f32 WiiRemoteMenu_WrapAngle(f32 arg0) {
    if (arg0 > 6.2831855f) {
        arg0 -= 6.2831855f;
    }
    if (arg0 > 3.1415927f) {
        arg0 -= 6.2831855f;
    } else if (arg0 < -3.1415927f) {
        arg0 += 6.2831855f;
    }
    return arg0;
}

extern void __destroy_arr();
extern void Node3D_Destroy();
extern void Camera_Destroy();
extern void Scene_Destroy();
extern void MenuScreen_Destroy();
void *WiiRemoteMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x33A0, Node3D_Destroy, 0xF0, 8);
        __destroy_arr(arg0 + 0x31C0, Node3D_Destroy, 0xF0, 2);
        Picture_Destroy(arg0 + 0x30B0, -1);
        Picture_Destroy(arg0 + 0x2FA0, -1);
        Picture_Destroy(arg0 + 0x2E90, -1);
        Picture_Destroy(arg0 + 0x2D80, -1);
        Camera_Destroy(arg0 + 0x2AB0, -1);
        Scene_Destroy(arg0 + 0x29B0, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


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
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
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
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_3F5E4[55] = {
    0, 0, (void *)WiiRemoteMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)WiiRemoteMenu_Release, (void *)WiiRemoteMenu_Init, (void *)Screen_AreFilesReady, (void *)WiiRemoteMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)WiiRemoteMenu_Build, (void *)WiiRemoteMenu_UpdateEnter,
    (void *)WiiRemoteMenu_Update, (void *)WiiRemoteMenu_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)WiiRemoteMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)WiiRemoteMenu_IsEnterOver, (void *)WiiRemoteMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)WiiRemoteMenu_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
