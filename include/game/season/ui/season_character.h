/* Functions of src/game/season/ui/season_character.c and src/game/season/ui/season_character_2.c and src/game/season/ui/season_moving_character.c and src/game/season/ui/season_character_4.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_CHARACTER_H
#define GAME_SEASON_UI_SEASON_CHARACTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BattedBallTab_New(void *, s32);
void BattedBallTab_SetCount(u8 *, s32);
void SeasonPlayerCard_SetPlayer(void *, void *);
void *SeasonGradeIcon_New(void *);
s32 AbilityChoiceList_GetAbility(void *);
s32 SeasonMovingCharacter_GetPlace(void *);
void SeasonMovingCharacter_SlideToPlace(void *, s32);
void SeasonMovingCharacter_SlideToPlaceFast(void *, s32);
void SeasonCharacter_ShowShopGirl(void *);
void SeasonCharacter_SetPlace(void *, s32);
void SeasonCharacter_GetPlacePosition(void *, f32 *, s32);
void SeasonCharacter_ResetPosition(void *);
s32 SeasonCharacter_StopEffect(void *);
void SeasonMovingCharacter_FadeIn(void *);
void SeasonMovingCharacter_FadeOut(void *);
s32 SeasonAnimatedPicture_GetTimer(void *);
u8 TimedValue_IsRunning(void *);
s32 SeasonAnimatedPicture_GetFader(void *);
void *SeasonAnimatedPicture_GetPicture(void *);
s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
void TeamRoles_ApplyPlan(void);
s32 RosterPlan_GetTeam(s32 *);
s32 RosterPlan_CountPlayers(void *);
void TeamRoles_FixLineups(s32);
s32 PlayerScoreList_GetCount(s32 *);
u16 PlayerScoreEntry_GetPlayerId(void *);
void *PlayerScoreList_GetEntry(u8 *, u32);
u8 RosterPlan_HasBenchInfielder(u8 *, u32);
u8 RosterPlan_HasBenchOutfielder(u8 *, u32);
void *RosterPlan_HasBenchFielder(void *);
s32 RoleMap_GetCount(void *);
void *PlayerFilter_Get(void);
void *PlayerScoreList_GetAt(u8 *, u32);
void *PageArrows_Create(void *);
void *PageArrows_Destroy(void *, s32);
void PageArrows_Build(void *);
void PageArrows_SetIconX(void *, s32, s32);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void PageArrows_PlaySound(void);
void PageArrows_SetIconsPressed(void *, s32);
void PageArrows_SetIconsVisible(void *, s32);
void PageArrows_SetIndex(void *, s32);
void *SeasonButton_New(void *, s32);
void Menu_SetButtonDisabled(void *, s32);
s32 CharacterEffects_Play(void *, s32);
s32 CharacterEffects_IsPlaying(void *);
s32 CharacterEffects_Stop(void *);
void *SeasonCharacter_Create(void *);
void *SeasonCharacter_Destroy(void *, s32);
void *SeasonCharacter_New(void *);
void SeasonCharacter_Build(void *);
void SeasonCharacter_Draw(void *);
s32 SeasonCharacter_GetBody(void *);
void fn_1_53FACC(void);
void SeasonCharacter_WaitBlink(void *);
void SeasonCharacter_EndBlink(void *);
u8 *SeasonCharacter_GetFileList(void);
void *SeasonCharacter_GetFile(s32);
void SeasonCharacter_SetFace(void *, s32);
void SeasonPlayerCard_SetFrameStill(void *, s32);
u8 *fn_1_53BA24(u8 *);
s32 SeasonGradeIcon_ShowPlayerValue(void *, void *, void *, s32, void *);
void *SeasonMovingCharacter_New(void *);
s32 SeasonCharacter_IsEffectPlaying(void *);
void PageArrows_SetCount(void *, s32);
void SeasonCharacter_SetKindAndFace(void *, void *, s32);
void Fader_SetForgetsAtEnd(void *, s32);
s32 SeasonMovingCharacter_IsMoving(void *);
s32 SeasonCharacter_PlayEffect(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
