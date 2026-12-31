/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
#pragma fp_contract off

#pragma cplusplus on

#pragma cplusplus reset


extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_DeleteArray(void *);
extern void Picture_Destroy();
extern void Picture_Create();
extern void Memory_Delete();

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
#pragma cplusplus on
extern "C" void *Memory_NewArrayInHeap(u32, s32);
/* a frame made of nine sprites: four corners, four sides that grow, and the middle */
struct Point_19D0B4 {
    f32 x, y, z, w;
    Point_19D0B4() { x = y = z = 0.0f; w = 1.0f; }
};
typedef Point_19D0B4 Place_19D0B4 __attribute__((aligned(16)));
struct Sprite_19D0B4 {
    u8 pad0[4];
    s16 left, top, right, bottom;
    s16 texture[4];
    u8 red, green, blue, alpha;
    u8 sheet, flags;
    u8 pad1A[2];
};
struct SpriteHeader_19D0B4 {
    u32 magic, size;
    u8 pad8[4];
    s16 x, y, width, height;
    u8 pad14[2];
    u16 count;
    Sprite_19D0B4 *sprites;
    void *colours;
    void *textures;
    u8 pad24[8];
};
struct SpriteInfo_19D0B4 {
    s16 pad0[2];
    s16 left, top, right, bottom;
    s16 texture[4];
};
struct Sheet_19D0B4 {
    u8 pad00[0x18];
    SpriteInfo_19D0B4 *sprites;
    void *colours;
};
class Frame_19D0B4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void resize(f32 width, f32 height);
    u8 pad004[0xF0];
    Sprite_19D0B4 *sprites;          /* 0xF4 */
    s32 count;                       /* 0xF8 */
    SpriteHeader_19D0B4 header;      /* 0xFC */
    s32 textureCount;                /* 0x128 */
    s32 *textures;                   /* 0x12C */
    s32 texture;                     /* 0x130 */
    f32 left, right, top, bottom;    /* 0x134 */
    s32 kind;                        /* 0x144 */
    s32 variant;                     /* 0x148 */
    s32 anchor;                      /* 0x14C */
    f32 width, height;               /* 0x150 */
    void release() {
        if (sprites) { Memory_DeleteArray(sprites); sprites = 0; }
    }
    s32 allocate(s32 n) {
        if (sprites) {
            release();
            sprites = 0;
        }
        count = n;
        sprites = (Sprite_19D0B4 *)Memory_NewArrayInHeap(sizeof(Sprite_19D0B4) * (count + 1), 1);
        if (!sprites) return 0;
        return 1;
    }
};
extern "C" {
void *memset(void *, int, unsigned long);
u8 *Picture_ResolveData(s32, s32);
u8 *Panel_GetKindInfo(u32);
void Picture_SetData(void *, void *);
void Panel_SetPalette(u8 *, s32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* makes the nine sprites and measures the corners; false: no such kind of frame */

#pragma inline_depth(smart)
#pragma dont_inline reset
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

#pragma cplusplus on
/* how solid the whole frame is */

#pragma cplusplus reset

u8 *Panel_GetKindInfo(u32 arg0);
extern u8 *Picture_ResolveData(s32, s32);
extern s32 FileData_LoadPalette(s32, s32);

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void *Pane_GetPos(void *);
void Vec4_Set(void *, f32, f32, f32, f32);
void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
}
/* the size and place of a frame around a table of rows and columns */
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void *Pane_GetPos(void *);
void Vec4_Set(void *, f32, f32, f32, f32);
void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
}
/* the size and place of a frame around a table of rows and columns */

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


extern const f32 lbl_1_rodata_13E3C;
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);

#pragma function_align 4
typedef struct E19DADC { u8 p0[4]; s16 x, y, w, h; u8 pC[0x10]; } E19DADC;

#pragma function_align reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* places the nine sprites around the middle of the frame */

#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
/* false: no such kind of frame, or its pictures are not loaded */
static inline s32 Measure19DE38(f32 *first, f32 *last, u32 kind) {
    Sheet_19D0B4 *sheet;
    s32 *ids = (s32 *)Panel_GetKindInfo(kind);
    if (!ids) return 0;
    if (first) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], ids[1]);
        if (!sheet) return 0;
        first[0] = sheet->sprites->right - sheet->sprites->left;
        first[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    if (last) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], ids[9]);
        if (!sheet) return 0;
        last[0] = sheet->sprites->right - sheet->sprites->left;
        last[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    return 1;
}
#pragma auto_inline off
/* the sizes of the first and the last corner of a kind of frame */

#pragma auto_inline reset
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma auto_inline off
extern "C" void Panel_GetCornerSizes(f32 *, f32 *, u32);
/* where the inside of a frame starts */

#pragma auto_inline reset
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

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
#pragma dont_inline off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
struct V19E2DC { f32 x, y, z, w; V19E2DC() {} V19E2DC(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    V19E2DC &operator=(const V19E2DC &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } } __attribute__((aligned(16)));
struct Arr19E2DC { V19E2DC v[4]; };
struct Self19E2DC { void *vt; u8 pad4[0xF0 - 4]; s32 unkF0; void *unkF4; void *unkF8; u16 unkFC, unkFE, unk100; u8 pad102[6]; s32 unk108, unk10C; u8 unk110[0x18]; s32 unk128; u8 pad12C[4]; u8 unk130[0x110]; s32 unk240; u8 pad244[0x250 - 0x244]; Arr19E2DC arr; f32 unk290, unk294; u8 pad298[8]; };
inline void *operator new(unsigned long, void *p) { return p; }
extern "C" {
extern void Node3D_Init(void *);
extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_3F4D0[];
}

extern "C" Self19E2DC *PictureModel_Create(Self19E2DC *self, void *q, s32 kind, f32 a, f32 b) {
    Node3D_Init(self);
    self->vt = lbl_1_data_3F4D0;
    self->unkF0 = kind;
    self->unkF4 = q;
    self->unkF8 = 0;
    self->unkFC = 0;
    self->unkFE = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    PieceMesh_Init(self->unk110);
    self->unk128 = 0;
    ModelNode_Init(self->unk130);
    self->unk240 = 0;
    { V19E2DC *p = self->arr.v; V19E2DC *end = self->arr.v + 4; do { p->x = p->y = p->z = p->w = 1.0f; p++; } while (p < end); }
    self->unk290 = a;
    self->unk294 = b;
    self->arr.v[0] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[1] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[2] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[3] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    return self;
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
extern "C" {
extern void Node3D_Init(void *);
extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_3F4D0[];
}
extern "C" Self19E2DC *PictureModel_CreateFromGroup(Self19E2DC *self, void *q, s32 kind, f32 a, f32 b) {
    Node3D_Init(self);
    self->vt = lbl_1_data_3F4D0;
    self->unkF0 = kind;
    self->unkF4 = 0;
    self->unkF8 = q;
    self->unkFC = 0;
    self->unkFE = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    PieceMesh_Init(self->unk110);
    self->unk128 = 0;
    ModelNode_Init(self->unk130);
    self->unk240 = 0;
    { V19E2DC *p = self->arr.v; V19E2DC *end = self->arr.v + 4; do { p->x = p->y = p->z = p->w = 1.0f; p++; } while (p < end); }
    self->unk290 = a;
    self->unk294 = b;
    self->arr.v[0] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[1] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[2] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[3] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    return self;
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma dont_inline reset



#pragma cplusplus on
extern "C" Self19E5F4 *PictureModel_Destroy(Self19E5F4 *self, s32 arg1) {
    s32 i;
    if (self != 0) {
        self->vt = lbl_1_data_3F4D0;
        Screen_DetachNode(self);
        Screen_DetachNode(&self->sub130);
        if (self->buf108 != 0) {
            Memory_DeleteArray(self->buf108);
            self->buf108 = 0;
        }
        if (self->buf10C != 0) {
            Memory_DeleteArray(self->buf10C);
            self->buf10C = 0;
        }
        for (i = 0; i < self->count; i++) {
            if (self->items[i] != 0) {
                Memory_DeleteArray(self->items[i]);
                self->items[i] = 0;
            }
        }
        if (self->items != 0) {
            Memory_DeleteArray(self->items);
            self->items = 0;
        }
        if (self->obj128 != 0) {
            self->obj128->release();
            self->obj128 = 0;
        }
        if (self->obj240 != 0) {
            self->obj240->release();
            self->obj240 = 0;
        }
        ModelNode_Destroy(&self->sub130, -1);
        PieceMesh_Destroy(self->sub110, -1);
        Node3D_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
void *Memory_NewArrayInHeap(u32, s32); void *memset(void *, int, u32);
void *TextureTable_Create(u16); void TextureTable_SetTextures(void *, void *); void TextureTable_SetPalettes(void *, void *); void PieceMesh_SetPieceCount(void *, u16);
void Screen_AttachNode(void *, void *); void Node3D_SetIgnoreParent(void *, s32); void Node3D_SetPosition(void *, void *); void ModelNode_SetShader(void *, void *); void ModelNode_SetTextureSet(void *, void *);
void *PieceMesh_GetPiece(void *, s32); void PictureModel_BuildPiece(void *, void *, void *, void *, void *, s32, f32, f32, f32, f32);
void MeshPiece_AddVertex(void *, void *); void MeshPiece_Build(void *); void Node3D_SetChanged(void *, s32);
void *RenderState_Create(void); void RenderState_SetDepthWrite(void *, s32); void RenderState_SetDepthCompare(void *, s32); void RenderState_SetDepthTest(void *, s32); void RenderState_SetLighting(void *, s32); void RenderState_SetBlend(void *, s32);
void ModelNode_SetRenderState(void *, void *); void Node3D_SetScale(void *, void *);
}
struct V19E748 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Vec4b_19E748 { f32 x, y, z, w; Vec4b_19E748() {} Vec4b_19E748 *set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; return this; } Vec4b_19E748(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } };
typedef Vec4b_19E748 Vec4_19E748 __attribute__((aligned(16)));
struct Tab19E748 { u32 n; void **v; };
struct A19E748 { u8 p0[0xC]; s16 xC, xE, x10, x12; u8 p14[2]; u16 x16; void *x18; Tab19E748 *t1C; Tab19E748 *t20; };
struct B19E748 { u8 p0[0xC]; u8 n; u8 pD[3]; A19E748 **list; };
struct Slot19E748 { void *p; s32 used; };
struct S19E748 { u8 p0[0xF4]; A19E748 *a; B19E748 *b; u16 xFC, xFE, x100; u8 p102[2]; void **tex; Slot19E748 *p108; Slot19E748 *p10C; u8 o110[0x18]; void *x128; u8 p12C[4]; u8 o130[0x110]; void *x240; u8 p244[0xC]; u8 x250[0x40]; f32 x290, x294; };
static inline Vec4_19E748 *set19E748(Vec4_19E748 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
extern "C" void PictureModel_Build(void *self_)
{
    s32 i;
    s32 j;
    Tab19E748 *pals;
    Tab19E748 *objs;
    s32 n1;
    s32 n2;
    if (((S19E748 *)self_)->a) {
        ((S19E748 *)self_)->xFC = ((S19E748 *)self_)->a->x16;
        ((S19E748 *)self_)->xFE = ((S19E748 *)self_)->a->t1C->n;
        ((S19E748 *)self_)->x100 = ((S19E748 *)self_)->a->t20->n;
    } else if (((S19E748 *)self_)->b) {
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            ((S19E748 *)self_)->xFC += ((S19E748 *)self_)->b->list[i]->x16;
            ((S19E748 *)self_)->xFE = ((S19E748 *)self_)->xFE + ((S19E748 *)self_)->b->list[i]->t1C->n;
            ((S19E748 *)self_)->x100 = ((S19E748 *)self_)->x100 + ((S19E748 *)self_)->b->list[i]->t20->n;
        }
    } else {
        return;
    }
    ((S19E748 *)self_)->p108 = (Slot19E748 *)Memory_NewArrayInHeap((((S19E748 *)self_)->xFE + 1) * 8, 1);
    ((S19E748 *)self_)->p10C = (Slot19E748 *)Memory_NewArrayInHeap((((S19E748 *)self_)->x100 + 1) * 8, 1);
    memset(((S19E748 *)self_)->p108, 0, (((S19E748 *)self_)->xFE + 1) * 8);
    memset(((S19E748 *)self_)->p10C, 0, (((S19E748 *)self_)->x100 + 1) * 8);
    if (((S19E748 *)self_)->a) {
        objs = ((S19E748 *)self_)->a->t1C;
        for (i = 0; (u32)i < objs->n; i++) {
            ((S19E748 *)self_)->p108[i].p = objs->v[i];
        }
        pals = ((S19E748 *)self_)->a->t20;
        for (i = 0; (u32)i < pals->n; i++) {
            ((S19E748 *)self_)->p10C[i].p = pals->v[i];
        }
    } else if (((S19E748 *)self_)->b) {
        n1 = 0;
        n2 = 0;
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            objs = ((S19E748 *)self_)->b->list[i]->t1C;
            for (j = 0; (u32)j < objs->n; j++) {
                ((S19E748 *)self_)->p108[n1].p = objs->v[j];
n1++;
            }
            pals = ((S19E748 *)self_)->b->list[i]->t20;
            for (j = 0; (u32)j < pals->n; j++) {
                ((S19E748 *)self_)->p10C[n2].p = pals->v[j];
n2++;
            }
        }
    }
    ((S19E748 *)self_)->x128 = TextureTable_Create(((S19E748 *)self_)->xFE);
    TextureTable_SetTextures(((S19E748 *)self_)->x128, ((S19E748 *)self_)->p108);
    TextureTable_SetPalettes(((S19E748 *)self_)->x128, ((S19E748 *)self_)->p10C);
    PieceMesh_SetPieceCount(((S19E748 *)self_)->o110, ((S19E748 *)self_)->xFC);
    Screen_AttachNode(((S19E748 *)self_)->o130, self_);
    Node3D_SetIgnoreParent(((S19E748 *)self_)->o130, 0);
    {
        Vec4_19E748 origin;
        Node3D_SetPosition(((S19E748 *)self_)->o130, origin.set(0.0f, 0.0f, 0.0f, 1.0f));
    }
    ModelNode_SetShader(((S19E748 *)self_)->o130, ((S19E748 *)self_)->o110);
    ModelNode_SetTextureSet(((S19E748 *)self_)->o130, ((S19E748 *)self_)->x128);
    ((S19E748 *)self_)->tex = (void **)Memory_NewArrayInHeap(((S19E748 *)self_)->xFC * 4, 1);
    for (i = 0; i < ((S19E748 *)self_)->xFC; i++) {
        ((S19E748 *)self_)->tex[i] = Memory_NewArrayInHeap(0x100, 1);
        memset(((S19E748 *)self_)->tex[i], 0, 0x100);
    }
    if (((S19E748 *)self_)->a) {
        for (i = 0; i < ((S19E748 *)self_)->a->x16; i++) {
            void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, i);
                void *shape = ((S19E748 *)self_)->a->x18;
            PictureModel_BuildPiece(self_, obj, ((S19E748 *)self_)->tex[i], shape, ((S19E748 *)self_)->x250, 0, ((S19E748 *)self_)->a->xC, ((S19E748 *)self_)->a->xE, ((S19E748 *)self_)->a->x10, ((S19E748 *)self_)->a->x12);
        }
    } else if (((S19E748 *)self_)->b) {
        A19E748 *a;
    s32 n;
    s32 ofs;
        n = 0;
        ofs = 0;
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            a = ((S19E748 *)self_)->b->list[i];
            for (j = 0; j < a->x16; j++) {
                void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, n);
                void *shape = a->x18;
                PictureModel_BuildPiece(self_, obj, ((S19E748 *)self_)->tex[(u32)n], shape, ((S19E748 *)self_)->x250, ofs, a->xC, a->xE, a->x10, a->x12);
                n++;
            }
            ofs += ((S19E748 *)self_)->b->list[i]->t1C->n;
        }
    }
    for (i = 0; i < ((S19E748 *)self_)->xFC; i++) {
        void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, i);
        MeshPiece_AddVertex(obj, ((S19E748 *)self_)->tex[i]);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0x40);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0x80);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0xC0);
        MeshPiece_Build(obj);
    }
    Node3D_SetChanged(((S19E748 *)self_)->o130, 0);
    ((V19E748 *)((S19E748 *)self_)->o130)->vf10(1);
    ((S19E748 *)self_)->x240 = RenderState_Create();
    RenderState_SetDepthWrite(((S19E748 *)self_)->x240, 0);
    RenderState_SetDepthCompare(((S19E748 *)self_)->x240, 1);
    RenderState_SetDepthTest(((S19E748 *)self_)->x240, 0);
    RenderState_SetLighting(((S19E748 *)self_)->x240, 0);
    RenderState_SetBlend(((S19E748 *)self_)->x240, 1);
    ModelNode_SetRenderState(((S19E748 *)self_)->o130, ((S19E748 *)self_)->x240);
    Node3D_SetScale(self_, &Vec4_19E748(((S19E748 *)self_)->x290, ((S19E748 *)self_)->x294, 1.0f, 1.0f));
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma push
#pragma ppc_iro_level 0
typedef struct { u32 flags; s16 x0, y0, x1, y1; s16 u0, v0, u1, v1; u8 pad14[4]; u8 page; } Spr19EDE0;
typedef struct { u16 h, w; } Tex19EDE0;
typedef struct { Tex19EDE0 *tex; s32 x4; } Ent19EDE0;
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 padf4[0x14]; Ent19EDE0 *ent; } Obj19EDE0;
typedef struct { f32 x, y, z; u8 pad[0x24]; f32 u, v; u8 pad2[8]; } Vtx19EDE0;
typedef struct { u8 c[0x10]; } Col19EDE0;
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshPiece_Reset(void *);
void MeshVertex_Init(void *);
void MeshVertex_SetColor(void *, void *);
void PictureModel_BuildPiece(void *self, void *tex, void *vtx, void *spr, void *col, s32 idx, f32 x, f32 y, f32 w, f32 h) {
    f32 x0;
    f32 scaleY;
    u16 tw;
    u16 th;
    Tex19EDE0 *t;
    f32 y0;
    f32 x1;
    f32 v1;
    f32 y1;
    f32 scaleX;
    f32 width;
    f32 v0;
    f32 height;
    f32 u0;
    f32 u1;
    MeshPiece_SetTexture(tex, ((Spr19EDE0 *)spr)->page);
    MeshPiece_AllocVertices(tex, 0, 4);
    MeshPiece_Reset(tex);
    scaleX = ((Obj19EDE0 *)self)->xf0 == 0 ? 1.25f : 1.0f;
    scaleY = ((Obj19EDE0 *)self)->xf0 == 0 ? 1.07f : 1.0f;
    x0 = scaleX * ((f32)((Spr19EDE0 *)spr)->x0 - 256.0f + x);
    y0 = scaleY * (224.0f + (f32)(((Spr19EDE0 *)spr)->y0 - ((Spr19EDE0 *)spr)->y1) - y);
    x1 = w / 100.0f * (scaleX * ((f32)((Spr19EDE0 *)spr)->x1 - 256.0f + x));
    y1 = h / 100.0f * (scaleY * (224.0f + (f32)(((Spr19EDE0 *)spr)->y1 - ((Spr19EDE0 *)spr)->y1) - y));
    t = ((Obj19EDE0 *)self)->ent[idx + ((Spr19EDE0 *)spr)->page].tex;
    tw = t->w;
    th = t->h;
    width = tw;
    height = th;
    if (((Spr19EDE0 *)spr)->flags & 1) {
        u0 = (f32)((Spr19EDE0 *)spr)->u1 / width;
        u1 = (f32)((Spr19EDE0 *)spr)->u0 / width;
    } else {
        u0 = (f32)((Spr19EDE0 *)spr)->u0 / width;
        u1 = (f32)((Spr19EDE0 *)spr)->u1 / width;
    }
    if (((Spr19EDE0 *)spr)->flags & 2) {
        v1 = (f32)((Spr19EDE0 *)spr)->v1 / height;
        v0 = (f32)((Spr19EDE0 *)spr)->v0 / height;
    } else {
        v1 = (f32)((Spr19EDE0 *)spr)->v0 / height;
        v0 = (f32)((Spr19EDE0 *)spr)->v1 / height;
    }
    MeshVertex_Init(vtx);
    MeshVertex_SetColor(vtx, col);
    ((Vtx19EDE0 *)vtx)[0].x = x0;
    ((Vtx19EDE0 *)vtx)[0].y = y0;
    ((Vtx19EDE0 *)vtx)[0].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[0].u = u0;
    ((Vtx19EDE0 *)vtx)[0].v = v0;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[1]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[1], &((Col19EDE0 *)col)[1]);
    ((Vtx19EDE0 *)vtx)[1].x = x1;
    ((Vtx19EDE0 *)vtx)[1].y = y0;
    ((Vtx19EDE0 *)vtx)[1].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[1].u = u1;
    ((Vtx19EDE0 *)vtx)[1].v = v0;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[2]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[2], &((Col19EDE0 *)col)[2]);
    ((Vtx19EDE0 *)vtx)[2].x = x1;
    ((Vtx19EDE0 *)vtx)[2].y = y1;
    ((Vtx19EDE0 *)vtx)[2].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[2].u = u1;
    ((Vtx19EDE0 *)vtx)[2].v = v1;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[3]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[3], &((Col19EDE0 *)col)[3]);
    ((Vtx19EDE0 *)vtx)[3].x = x0;
    ((Vtx19EDE0 *)vtx)[3].y = y1;
    ((Vtx19EDE0 *)vtx)[3].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[3].u = u0;
    ((Vtx19EDE0 *)vtx)[3].v = v1;
}
#pragma pop


extern void Node_SetColorTree(void);
extern void *ModelNode_GetRenderState(void *);
extern void RenderState_SetBlendMode(void *, s32);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *WiiRemoteMenu_Create(void *);
void PictureModel_SetColor(void) {
    Node_SetColorTree();
}

void PictureModel_UseSecondBlend(void *arg0) {
    RenderState_SetBlendMode(ModelNode_GetRenderState((u8 *)arg0 + 0x130), 1);
}

int fn_1_19F1C4(u32 arg0) {
    return 1 <= arg0 && arg0 <= 0x514;
}

void *WiiRemoteMenu_New(void *arg0) {
    void *p = Memory_New(0x3BD0);
    if (p != NULL) {
        p = WiiRemoteMenu_Create(p);
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void fn_1_16070(void *, s32);
extern void MenuScreen_Init(void *);
#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_DD6A4(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Node3D_QueryType(void);
extern "C" void Node3D_Update(void);
extern "C" void Node3D_Draw(void);
extern "C" void Node3D_CalcMatrix(void);
extern "C" void Node3D_ClearChanged(void);
extern "C" void Node3D_TurnToCamera(void);
extern "C" void Node3D_LoadMatrix(void);
void * lbl_1_data_3F4D0[16] = {
    0, 0, (void *)PictureModel_Destroy, (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)Node3D_TurnToCamera, (void *)fn_1_DD6A4, (void *)Node3D_LoadMatrix, (void *)PictureModel_SetColor
};
