/* Functions of src/game/season/player_search.c that other files use. */
#ifndef GAME_SEASON_PLAYER_SEARCH_H
#define GAME_SEASON_PLAYER_SEARCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *SeasonFeats_GetBatterLeaderRow(s32, s32);
void SeasonFeats_SetBatterLeaderCount(s32, s32, u8);
u8 SeasonFeats_GetBatterLeaderCount(s32, s32);
void SeasonFeats_ClearBatterLeaderRow(s32, s32);
u8 *SeasonFeats_GetPitcherLeaderRow(s32, s32);
void SeasonFeats_SetPitcherLeaderCount(s32, s32, u8);
u8 SeasonFeats_GetPitcherLeaderCount(s32, s32);
void SeasonFeats_ClearPitcherLeaderRow(s32, s32);
u8 *SeasonFeats_GetBattingFeatRow(s32, s32);
u8 SeasonFeats_GetBattingFeatCount(s32, s32);
u8 *SeasonFeats_GetPitchingFeatRow(s32, s32);
u8 SeasonFeats_GetPitchingFeatCount(s32, s32);
void *PlayerSearch_CreateFiltered(void *);
void *PlayerSearch_DestroyFiltered(void *, s32);
void PlayerSearch_ClearFilters(u8 *);
void PlayerSearch_ApplyFiltered(void *);
s32 Math_ClampIntInRange_588CC0(s32, s32, s32);
void PlayerSearch_SetBattingSideFilter(u8 *, s32);
void PlayerSearch_AddFilterConditions(void *);
void PlayerSearch_RunConditions(void *);
void PlayerScoreList_Empty(void *);
s32 *NumberMapIter_Next(s32 *);
s32 PlayerScoreList_IsEmpty(void);
s32 PlayerSearch_CountCandidates(void *);
s32 NumberMap_GetCount(void *);
void NumberMap_Erase(void *, void *);
void NumberMap_Begin(s32 *, void *);
void *PlayerSearch_Create(void *);
void *PlayerSearch_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
