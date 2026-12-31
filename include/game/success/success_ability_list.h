/* Functions of src/game/success/success_ability_list.c and src/game/success/success_ability_list_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_ABILITY_LIST_H
#define GAME_SUCCESS_SUCCESS_ABILITY_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessStatusPanel_DrawPositions(u8 *);
void SuccessStatusPanel_DrawNumber(void *, s32, s32, s32, s32, s32, s32);
void SuccessStatusPanel_DrawBatting(void *);
void SuccessStatusPanel_DrawPitching(void *);
void SuccessAbilityList_Init(void *);
void SuccessAbilityList_DestroyParts(void *);
u32 SuccessAbilityList_Slide(void *, s32);
void SuccessAbilityList_Build(void *);
void SuccessAbilityList_ShowPage(u8 *);
void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);
void SuccessAbilityList_DrawPicture(u8 *, s32, s32, s16, s16);
void SuccessAbilityList_DrawFramePicture(u8 *, s32, s32, s16, s16);
void SuccessAbilityList_ShowLayer(u8 *, s32);
void SuccessAbilityList_DrawCursor(u8 *);
void SuccessAbilityList_PickDescription(void *);
void SuccessAbilityList_UpdateDescription(void *);
void SuccessAbilityList_UpdateSwitchHitter(void *);
s8 Player_HasOppositeFieldTrait(void *);
s8 Player_HasHotHitterTrait(void *);
s8 Player_HasToughOutTrait(void *);
s8 Player_GetInfieldHitTrait(void *);
s8 Player_HasBackToBackTrait(void *);
s8 Player_HasFirstPitchTrait(void *);
s8 Player_HasTableSetterTrait(void *);
u8 Player_GetBasesLoadedTrait(void *);
u8 Player_GetWalkOffTrait(void *);
s8 Player_HasRallyHitterTrait(void *);
void Player_HasPullHitterTrait(void *, void *);
s8 Player_HasRefinedTrait(void *);
s32 SuccessAbilityList_MoveOnBatting(s8 *, s32);
void SuccessAbilityList_PlaceBattingCursor(u8 *);

#ifdef __cplusplus
}
#endif

#endif
