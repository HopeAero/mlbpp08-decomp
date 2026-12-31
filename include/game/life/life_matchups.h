/* Functions of src/game/life/life_matchups.c that other files use. */
#ifndef GAME_LIFE_LIFE_MATCHUPS_H
#define GAME_LIFE_LIFE_MATCHUPS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeStats_FindEasyBatters(void *);
void *IdList_CreateCopy(void *, void *);
void LifeStats_FindToughBatters(void *);
void LifeStats_FindEasyPitchers(void *);
void LifeStats_FindToughPitchers(void *);
void *LifeStats_CopyMatchupList(void *, s32);
s32 LifeStats_IsStatKnown(s32, s32);
s32 fn_1_4BC808(void *);

#ifdef __cplusplus
}
#endif

#endif
