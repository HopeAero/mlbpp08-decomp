/* Functions of src/game/season/ui/season_practice_pitcher_page.c and src/game/season/ui/season_practice_pitcher_page_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PITCHER_PAGE_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PITCHER_PAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonFriendshipFace_New(void *);
void SeasonPracticeEntry_Create(void *);
void SeasonPracticeEntry_SetAutoPractice(void *, s32);
void SeasonPracticeEntry_ClearAutoPractice(u8 *);
s32 SeasonPracticeEntry_GetRealPractice(void *);
s32 SeasonPracticeEntry_IsInGroup(void *);
s32 SeasonPracticeEntry_GetGroup(void *);
void SeasonPracticeEntry_SetGroup(void *, s32, s32);
s32 SeasonPracticeEntry_GetGroupPlace(void *);
s32 SeasonPracticeEntry_IsGroupLeader(s32);
void SeasonFriendshipFace_SetLevel(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
