/* Functions of src/game/season/ui/season_practice_player_card.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PLAYER_CARD_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PLAYER_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticePage_Create(void *);
s32 SeasonPracticePage_Destroy(s32, s32);
void SeasonPracticePage_Build(void *);
void SeasonPracticePlayerCard_SetVisible(u8 *, s32);
s32 SeasonPracticePlayerCard_IsVisible(u8 *);
s32 SeasonPracticePlayerCard_IsSliding(u8 *);
void SeasonPracticePlayerCard_Hide(u8 *);
void SeasonPracticePlayerCard_ShowPages(u8 *);
void SeasonPracticePlayerCard_ShowFriendship(u8 *);
s32 SeasonPracticePlayerCard_GetFriendshipChart(u8 *);
void *SeasonPracticeRoster_Create(void *);
void *SeasonPracticeRoster_Destroy(void *, s32);
s32 SeasonPracticeRoster_HasPicked(u8 *);
s32 *SeasonPracticeRoster_GetLastPicked(u8 *);
s32 SeasonPracticeRoster_GetOpenPlaces(u8 *, s32);
void SeasonPracticeRoster_LeaveGroup(void *, s32);
s32 SeasonPracticeRoster_HasChanged(u8 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 SeasonPracticePickIter_NotEqual(void *, void *);
void SeasonPracticePickList_Begin(void *, u32);
void SeasonPracticePickIter_Next(s32 *);
s32 SeasonPracticeEntryMap_ArePositionsDifferent(void *, void *);
void SeasonPracticePickList_Clear(void *);
s32 SeasonPracticeEntryMap_GetNode(s32 *);
s32 *SeasonPracticeEntryMap_CopyPosition(s32 *, s32 *);
void SeasonPracticePlayerCard_StartSlide(void *, s32);
void SeasonPracticeRoster_DisbandGroup(void *, void *);
u8 SeasonPracticeRoster_IsPickedAt(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
