/* Functions of src/game/success/success_ability_learn.c and src/game/success/success_ability_learn_2.c and src/game/success/success_ability_learn_3.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_ABILITY_LEARN_H
#define GAME_SUCCESS_SUCCESS_ABILITY_LEARN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessAbilityList_DrawOtherPage(void *);
s8 Player_HasPinchRunnerTrait(void *);
s8 Player_HasDefensiveSubTrait(void *);
s8 Player_HasDefensiveLiabilityTrait(void *);
s8 Player_HasPopularPitcherTrait(void *);
s8 Player_GetSwingTrait(void *);
s8 Player_GetPatienceTrait(void *);
s8 Player_GetStealTacticTrait(void *);
s8 Player_HasAggressiveRunningTrait(void *);
s8 Player_HasAggressiveFieldingTrait(void *);
s8 Player_GetPitchMixTrait(void *);
s8 Player_HasQuickTempoTrait(void *);
s8 Player_HasMoodMakerTrait(void *);
s8 Player_GetTeamMoraleTrait(void *);
s8 Player_GetBuntTacticTrait(void *);
s32 SuccessAbilityList_MoveOnOther(s8 *, s32);
void SuccessAbilityList_PlaceOtherCursor(u8 *);
void SuccessAbilityList_DrawPitchingPage(void *);
s8 Player_GetPinchPitchingTrait(void *);
s8 Player_GetVersusLeftyBatterTrait(void *);
s8 Player_HasPoorSetPositionTrait(void *);
s8 Player_GetQuickReleaseTrait(void *);
s8 Player_GetRecoveryTrait(void *);
s8 Player_GetPitcherConsistencyTrait(void *);
s8 Player_HasLowPitchTrait(void *);
s8 Player_GetHeavyBallTrait(void *);
s8 Player_GetSafePitchTrait(void *);
s8 Player_HasPoorCloserTrait(void *);
s8 Player_HasWildTrait(void *);
s8 Player_HasStrongFinisherTrait(void *);
s8 Player_HasSlowStarterTrait(void *);
s8 Player_HasDrKTrait(void *);
s8 Player_HasPickoffTrait(void *);
s8 Player_HasSameDeliveryTrait(void *);
s8 Player_HasReflexesTrait(void *);
s8 Player_GetLuckTrait(void *);
s8 Player_HasIntimidatingPitcherTrait(void *);
s8 Player_HasGyroballTrait(void *);
s8 Player_HasNaturalCutTrait(void *);
s8 Player_HasCarelessTrait(void *);
s32 SuccessAbilityList_MoveOnPitching(u8 *, s32);
void SuccessAbilityList_PlacePitchingCursor(u8 *);
void SuccessAbilityList_DrawFieldingPage(void *);
s8 Player_GetThrowingTrait(void *);
s8 Player_GetConsistencyTrait(void *);
s8 Player_GetStealingTrait(void *);
s8 Player_GetBaseRunningTrait(void *);
s8 Player_HasGoldGloverTrait(void *);
void Player_HasBarehandTrait(void *, void *);
s8 Player_HasSpiderCatchTrait(void *);
s8 Player_HasErrorProneTrait(void *);
s8 Player_HasLaserBeamTrait(void *);
void Player_HasPivotManTrait(void *, void *);
u8 Player_HasHeadfirstSlideTrait(void *);
s8 Player_HasTackleTrait(void *);
s8 Player_HasBreakupTrait(void *);
s8 Player_HasTrashTalkTrait(void *);
s8 Player_HasBlockerTrait(void *);
void SuccessAbilityList_AddFieldingPlate(u8 *, s32, s32, s32, s32);
s32 SuccessAbilityList_MoveOnFielding(u8 *, s32);
void SuccessAbilityList_PlaceFieldingCursor(u8 *);

#ifdef __cplusplus
}
#endif

#endif
