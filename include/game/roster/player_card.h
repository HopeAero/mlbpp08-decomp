/* Functions of src/game/roster/player_card.c that other files use. */
#ifndef GAME_ROSTER_PLAYER_CARD_H
#define GAME_ROSTER_PLAYER_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Player_ClearAbilities(void *);
u32 Traits_HasPivotMan(u32 *);
u32 Traits_HasPinchHitterRole(u32 *);
u32 Traits_HasDefensiveSubRole(u32 *);
u32 Traits_HasPinchRunnerRole(u32 *);
void *PlayerCard_Create(void *, s32, s32, s32);
void Player_SetUniformNumber(void *, u16);
void Player_SetPower(void *, u8);
void Player_SetAptitude(void *, u32, u32);
void Player_SetZoneUpLeft(u8 *, s32, u32);
void Player_SetZoneUpAway(u8 *, s32);
void Player_SetZoneUpIn(u8 *, s32);
void Player_SetZoneUp(u8 *, s32);
void Player_SetZoneUpRight(u8 *, s32, u32);
void Player_SetZoneLeft(u8 *, s32, u32);
void Player_SetZoneAway(u8 *, s32);
void Player_SetZoneIn(u8 *, s32);
void Player_SetZoneMiddle(u8 *, s32);
void Player_SetZoneRight(u8 *, s32, u32);
void Player_SetZoneDownLeft(u8 *, s32, u32);
void Player_SetZoneDownAway(u8 *, s32);
void Player_SetZoneDownIn(u8 *, s32);
void Player_SetZoneDown(u8 *, s32);
void Player_SetZoneDownRight(u8 *, s32, u32);
void *Player_Create(void *);
void *Player_Destroy(void *, s32);
u8 Player_GetRoleAptitude(u8 *, u32);
u8 Player_GetTrajectory(u8 *);
u8 Player_GetProYears(void *);
u8 Player_IsRookie(void *);
u8 PackedPlayer_GetProYears(void *);
s8 PackedPlayer_IsRookie(void *);
void PlayerCard_SetVisible(void *, s32);
void UpdateTask_End_4B1C(void);
void *ModeMatch_Get(void);
void Traits_SetConsistency(void *, s32);
s32 Traits_GetTeamMorale(void *);
void Traits_SetTeamMorale(void *, s32);
void Traits_SetStealing(void *, s32);
void Traits_SetBaseRunning(void *, s32);
void Traits_SetThrowing(void *, s32);
s32 Traits_GetReach(void *);
void Traits_SetBuntTactic(void *, s32);
s32 Traits_GetPatience(void *);
s32 Traits_GetStealTactic(void *);
s32 Traits_GetRecovery(void *);
void Traits_SetRecovery(void *, s32);
s32 Traits_GetPitcherConsistency(void *);
void Traits_SetPitcherConsistency(void *, s32);
s32 Traits_GetHeavyBall(void *);
void Traits_SetHeavyBall(void *, s32);
s32 Traits_GetSafePitch(void *);
void Traits_SetSafePitch(void *, s32);
s32 Traits_GetBreakingSpin(void *);
void Traits_SetBreakingSpin(void *, s32);
s32 Traits_GetFastballLife(void *);
void Traits_SetFastballLife(void *, s32);
s32 Traits_GetPinchPitching(void *);
void Traits_SetPinchPitching(void *, s32);
s32 Traits_GetAfterHit(void *);
void Traits_SetAfterHit(void *, s32);
s32 Traits_GetLuck(void *);
void Traits_SetLuck(void *, s32);
s32 Traits_GetQuickRelease(void *);
void Traits_SetQuickRelease(void *, s32);
s32 Traits_GetVersusLeftyBatter(void *);
void Traits_SetVersusLeftyBatter(void *, s32);
void Traits_SetPivotMan(void *, s32);
void Traits_SetBarehand(void *, s32);
s32 Traits_GetDayGame(void *);
void Traits_SetDayGame(void *, s32);
s32 Traits_GetNightGame(void *);
s32 Traits_GetRain(void *);
void Traits_SetPullHitter(void *, s32);
s32 Traits_GetInjury(void *);
void Traits_SetInjury(void *, s32);
void Traits_SetPinchHitterRole(void *, s32);
void Traits_SetDefensiveSubRole(void *, s32);
void Traits_SetPinchRunnerRole(void *, s32);
void Traits_SetDefensiveLiability(void *, s32);
u32 Traits_HasGoodEye(void *);
void Player_SetPitchLevel(void *, u32, u32);
void *PlayerCard_Destroy(void *, s32);
void PlayerCard_Update(void *);
u16 Player_GetPitchingForm(void *);
void *Player_GetLastName(void *);
void PlayerCard_SetPage(void *, s32);
void PlayerCard_SetPackedPlayer(void *, void *, void *);
s32 Traits_HasMoodMaker(void *);
s32 Traits_GetHeadfirstSlide(void *);
s32 Traits_HasTackle(void *);
s32 Traits_HasBreakup(void *);
s32 Traits_HasLaserBeam(void *);
s32 Traits_HasGoldGlover(void *);
s32 Traits_HasErrorProne(void *);
s32 Traits_HasBlocker(void *);
s32 Traits_HasTrashTalk(void *);
s32 Traits_HasAggressiveRunning(void *);
s32 Traits_HasAggressiveFielding(void *);
s32 Traits_HasOwnManner(void *);
s32 Traits_HasGyroball(void *);
s32 Traits_HasNaturalCut(void *);
s32 Traits_HasPoorSetPosition(void *);
s32 Traits_HasPickoff(void *);
s32 Traits_HasSameDelivery(void *);
s32 Traits_HasLowPitch(void *);
s32 Traits_HasDrK(void *);
s32 Traits_HasWild(void *);
s32 Traits_HasCareless(void *);
s32 Traits_HasPokerFace(void *);
s32 Traits_HasIntimidatingPitcher(void *);
s32 Traits_HasShortTemper(void *);
s32 Traits_HasStrongFinisher(void *);
s32 Traits_HasPoorCloser(void *);
s32 Traits_HasReflexes(void *);
s32 Traits_HasQuickTempo(void *);
s32 Traits_HasPopularPitcher(void *);
s32 Traits_HasBarehand(void *);
void Player_SetHomeRuns(void *, u16);
void Player_SetRunsBattedIn(void *, u16);
void Traits_SetPitcherRole(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
