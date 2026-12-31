/* Functions of src/game/match/lineup_sort.c that other files use. */
#ifndef GAME_MATCH_LINEUP_SORT_H
#define GAME_MATCH_LINEUP_SORT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void **LineupChange_Create(void **);
s32 LineupChange_Destroy(s32, s32);
void LineupChange_Resolve(void *);
void Lineup_Sort(u8 *, u8 *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
