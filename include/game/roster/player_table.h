/* Functions of src/game/roster/player_table.c that other files use. */
#ifndef GAME_ROSTER_PLAYER_TABLE_H
#define GAME_ROSTER_PLAYER_TABLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MyDataSession_Create(void);
void MyDataSession_Destroy(void);
void *MyDataSession_Get(void);
void *IntroModels_Destroy(void *, s32);
void *LifeDebutScene_Get(void);
s32 PlayerTable_GetRecordTeam(void *);
void PlayerTable_SetMainPosition(void *, u32);
void PlayerTable_GetRoleAptitude(s32, s32);
void PlayerTable_SetBattingSide(void *, u32);
void PlayerTable_SetThrowingHand(void *, u32);
void PlayerTable_SetTrajectory(void *, u32);
void PlayerTable_SetContact(void *, u32);
void PlayerTable_SetPower(void *, u32);
void PlayerTable_SetRunSpeed(void *, u32);
void PlayerTable_SetArmStrength(void *, u32);
void PlayerTable_SetFielding(void *, u32);
void PlayerTable_SetErrorResistance(void *, u32);
s32 PlayerTable_HasTableSetterTrait(void);
void PlayerTable_SetTableSetterTrait(s32, s8);
s32 PlayerTable_HasRallyHitterTrait(void);
void PlayerTable_SetRallyHitterTrait(void *, s8);
s32 PlayerTable_HasHotHitterTrait(void);
void PlayerTable_SetHotHitterTrait(void *, s8);
s32 PlayerTable_HasBackToBackTrait(void);
s32 PlayerTable_HasToughOutTrait(void);
void PlayerTable_SetToughOutTrait(void *, s8);
s32 PlayerTable_HasOppositeFieldTrait(void);
void PlayerTable_SetOppositeFieldTrait(void *, s8);
s32 PlayerTable_HasSprayHitterTrait(void);
void PlayerTable_SetSprayHitterTrait(void *, s8);
s32 PlayerTable_HasHitForAvgTrait(void);
void PlayerTable_SetHitForAvgTrait(void *, s8);
s32 PlayerTable_HasPowerHitterTrait(void);
void PlayerTable_SetPowerHitterTrait(void *, s8);
s32 PlayerTable_HasPinchHitterTrait(void);
void PlayerTable_SetPinchHitterTrait(void *, s8);
s32 PlayerTable_HasTwoStrikeWeaknessTrait(void);
s32 PlayerTable_HasFirstPitchTrait(void);
void PlayerTable_SetFirstPitchTrait(void *, s8);
u32 PlayerTable_HasRefinedTrait(void);
s32 PlayerTable_HasIntimidatingHitterTrait(void);
void PlayerTable_SetIntimidatingHitterTrait(s32, s8);
s32 PlayerTable_HasTackleTrait(void);
s32 PlayerTable_HasBreakupTrait(void);
s32 PlayerTable_HasGoldGloverTrait(void);
void PlayerTable_SetGoldGloverTrait(s32, s32);
s32 PlayerTable_HasLaserBeamTrait(void);
void PlayerTable_SetLaserBeamTrait(void *, s8);
s32 PlayerTable_HasSpiderCatchTrait(void);
void PlayerTable_SetSpiderCatchTrait(void *, s8);
s32 PlayerTable_HasErrorProneTrait(void);
s32 PlayerTable_HasBlockerTrait(void);
void PlayerTable_SetBlockerTrait(void *, s32);
u32 PlayerTable_HasTrashTalkTrait(void);
u32 PlayerTable_HasGoodEyeTrait(void);
void PlayerTable_SetPitchSpeed(void *, u32);
void PlayerTable_SetControl(u32, u32);
void PlayerTable_SetStamina(u32, u32);
s32 PlayerTable_HasGyroballTrait(void);
void PlayerTable_SetGyroballTrait(void *, s8);
s32 PlayerTable_HasNaturalCutTrait(void);
void PlayerTable_SetQuickReleaseTrait(void *, s8);
s32 PlayerTable_HasPickoffTrait(void);
void PlayerTable_SetPickoffTrait(void *, s8);
s32 PlayerTable_HasSameDeliveryTrait(void);
void PlayerTable_SetSameDeliveryTrait(void *, s8);
s32 PlayerTable_HasDrKTrait(void);
void PlayerTable_SetDrKTrait(void *, s8);
s32 PlayerTable_HasCarelessTrait(void);
s32 PlayerTable_HasPokerFaceTrait(void);
s32 PlayerTable_HasIntimidatingPitcherTrait(void);
void PlayerTable_SetIntimidatingPitcherTrait(void *, s8);
s32 PlayerTable_HasBattlerTrait(void);
void PlayerTable_SetBattlerTrait(void *, s8);
s32 PlayerTable_HasShortTemperTrait(void);
s32 PlayerTable_HasSlowStarterTrait(void);
s32 PlayerTable_HasStrongFinisherTrait(void);
void PlayerTable_SetStrongFinisherTrait(void *, s8);
s32 PlayerTable_HasReflexesTrait(void);
void PlayerTable_SetReflexesTrait(void *, s8);
u32 PlayerTable_HasPullHitterTrait(void);
u32 PlayerTable_HasBarehandTrait(void);
u32 PlayerTable_HasPivotManTrait(void);
u32 PlayerTable_GetProYears(void);
s32 Roster_CountTeamPlayers(u8);
s32 Roster_GetTeamPlayerIdAt(u8, s16);
void *DisplayStyleMenu_GetHelpText(s32);
void *DisplayStyleMenu_NewForSave(void *);
void *DisplayStyleMenu_NewForMatch(void *);

#ifdef __cplusplus
}
#endif

#endif
