/* Functions of src/game/season/all_star.c that other files use. */
#ifndef GAME_SEASON_ALL_STAR_H
#define GAME_SEASON_ALL_STAR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllStarPicker_Release(void *, s32);
void *AllStarPicker_Create(void *);
void AllStar_CountFinalVotes(void *, s32);
void *AllStarPicker_Init(void *);
void AllStarPicker_CompleteTeams(void *);
void AllStar_PickTeams(void *);
s32 AllStarPicker_PickStartingPitcher(void *, s32);
void AllStar_CountVotes(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
