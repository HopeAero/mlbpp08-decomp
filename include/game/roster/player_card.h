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

#ifdef __cplusplus
}
#endif

#endif
