/* Functions of src/game/season/search_session_and_feats.c that other files use. */
#ifndef GAME_SEASON_SEARCH_SESSION_AND_FEATS_H
#define GAME_SEASON_SEARCH_SESSION_AND_FEATS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SearchResultRow_New(void *);
void SearchSession_Open(void);
void SearchSession_Close(void);
void *SearchSession_Get(void);
void SearchSession_Reset(u8 *);
void SearchSession_Run(u8 *);
void EarnedPoints_Clear(void);
void *EarnedPoints_Get(void);
void SeasonFeats_StoreMatch(void);
void Player_GetSeasonSaveStreak(void);
void Player_GetSeasonLongestSaveStreak(void);
void GameModeParts_Destroy(void);
void Random_SkipSome(void);
s32 Roster_GetTablePlace(s32);
void SearchResultRow_ShowPlayer(void *, s32);
void SearchSession_SetAbilityFilterOn(void *, s32);
void SearchSession_SetNameFilterOn(void *, s32);
void SearchSession_SetNames(void *, void *, void *, void *);
void SearchSession_GetNames(void *, void *, void *, void *);
void SearchSession_SortResults(void *, s32, s32);
s32 SearchSession_GetResultsScene(void *);
s32 SearchSession_GetReturnScene(void *);
void GameModeParts_Create(void *);
void SearchSession_SetChosenPlayer(void *, u16);
void EarnedPoints_Add(s32);

#ifdef __cplusplus
}
#endif

#endif
