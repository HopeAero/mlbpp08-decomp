/* Functions of src/game/sound/commentary_task.c and src/game/sound/commentary_task_2.c that other files use. */
#ifndef GAME_SOUND_COMMENTARY_TASK_H
#define GAME_SOUND_COMMENTARY_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Pitcher_CalcPitchAbilities(void);
s32 CommentaryFacts_Create(void *);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsExhibitionMode(void *);
s32 CommentaryFacts_IsSuccessMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 fn_1_2678A0(void *);
s32 CommentaryFacts_IsSpringGame(void *);
s32 CommentaryFacts_IsAllStarGame(void *);
s32 CommentaryFacts_IsWorldSeriesGame(void *);
s32 CommentaryFacts_IsPostseason(void *);
s32 CommentaryFacts_IsFirstRoundGame(void *);
s32 CommentaryFacts_IsChampionshipGame(void *);
s32 CommentaryFacts_GetFirstRoundGameNumber(void *);
s32 CommentaryFacts_GetChampionshipGameNumber(void *);
s32 CommentaryFacts_GetWorldSeriesGameNumber(void *);
s32 CommentaryFacts_GetYearIndex(void *);
s32 CommentaryFacts_GetMonth(void *);
s32 CommentaryFacts_GetDayOfMonth(void *);
s32 CommentaryFacts_IsOpeningGame(void *);
s32 fn_1_268A50(void *);
s32 League_IsSeasonKind(void);
s32 CommentaryFacts_IsLastSeasonGame(void *);
s32 CommentaryFacts_HasStrongArm(void *, void *);
s32 CommentaryFacts_CountMonthlyAwardRun(void *, u16);
s32 CommentaryFacts_CountMonthsAwardedInBothLeagues(void *, u16);
u32 Player_GetSeasonPitchingGames(u16);
u32 SeasonPitching_GetGames(void *);
s32 CommentaryFacts_GetWinStreak(void *, u8 *, s32);
s32 CommentaryFacts_GetLossStreak(void *, u8 *, s32);
s32 CommentaryFacts_GetDivisionPlace(void *, void *);
s32 CommentaryFacts_GetRankedHomeRuns(void *, s32, s32);
s32 CommentaryFacts_GetPitcherHitBatters(void *, void *);
u16 CommentaryFacts_GetBatterId(void);
u16 MatchMember_GetId(u16 *);
s32 CommentaryFacts_GetPitcher(void *, void *);
s32 fn_1_26B92C(void *);
s32 CommentaryFacts_IsRegularSeasonGame(void *);
void CommentaryFacts_GetBatterWinningHomeRuns(void *);
u16 CommentaryFacts_GetWinningHomeRuns(void *, s32);
u16 CommentaryFacts_GetBatterLeadOffHomeRuns(void *);
u16 CommentaryFacts_GetBatterPinchHomeRuns(void *);
u16 CommentaryFacts_GetBatterGrandSlams(void *);
u16 CommentaryFacts_GetGrandSlams(void *, u16 *);
u8 CommentaryFacts_GetBatterHittingStreak(void *);
u32 Player_GetCareerWins(void *);
void *CommentaryTask_Get(void);
void *CommentaryTask_New(void *);
void CommentaryTask_Reset(void *);
void CommentaryTask_StopSpeech(void *);
void CommentaryTask_ResetSide(void *);
s32 CommentaryTask_NeedsReset(void);
void CommentaryTask_KeepFielderPlace(void *, s32);
void CommentaryTask_CallMatchOver(void *);
void CommentaryTask_CallClosing(void *);
void CommentaryTask_CallMissedBall(void *);
void CommentaryTask_CallBounce(void *);
void CommentaryTask_UpdateFlyingBall(void *);
void CommentaryTask_UpdateRollingBall(void *);
void CommentaryTask_CallWallOnFly(void *);
void CommentaryTask_CallWallOnBounce(void *);
void CommentaryTask_CallFoulBall(void *);
void CommentaryTask_CallFairBall(void *);
void CommentaryTask_CallBallReached(void *);
void CommentaryTask_CallWallJump(void *);
void CommentaryTask_CallThrowingError(void *);
void CommentaryTask_CallQuickFlyWait(void *);
void CommentaryTask_CallFlyWait(void *);
void CommentaryTask_CallDive(void *);
void CommentaryTask_CallInfieldFly(void *);
void CommentaryTask_UpdateFlyChase(void *);
void fn_1_26E938(void *);
void CommentaryTask_UpdateBallChase(void *);
void CommentaryTask_CallThrow(void *);
void CommentaryTask_CallBobbledBall(void *);
void CommentaryTask_CallFlyOut(void *);
void CommentaryTask_CallDivingCatch(void *);
void CommentaryTask_CallWallLeapCatch(void *);
void CommentaryTask_CallSlidingCatch(void *);
void CommentaryTask_CallLungingCatch(void *);
void CommentaryTask_CallCatchOnWall(void *);
void CommentaryTask_CallFieldedBall(void *);
void CommentaryTask_CallSlideForBall(void *);
void CommentaryTask_CallHit(void *);
void CommentaryTask_CallBunt(void *);
void CommentaryTask_CallHomeRun(void *);
void fn_1_26EA84(void *);
void fn_1_26EA8C(void *);
void CommentaryTask_CallRunScored(void *);
void CommentaryTask_CallRunnersSentBack(void *);
void CommentaryTask_UpdateFielderPick(void *);
void CommentaryTask_CallHitToOutfield(void *);
void CommentaryTask_CallNewBatter(void *);
void CommentaryTask_CallMatchIntro(void *);
void CommentaryTask_CallSideChange(void *);
void CommentaryTask_CallSafe(void *);
void CommentaryTask_CallFirstLineup(void *);
void CommentaryTask_CallWarmUp(void *);
void CommentaryTask_StartConditions(void *);
void *VoiceMenu_GetHelpText(s32);

#ifdef __cplusplus
}
#endif

#endif
