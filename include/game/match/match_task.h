/* Functions of src/game/match/match_task.c that other files use. */
#ifndef GAME_MATCH_MATCH_TASK_H
#define GAME_MATCH_MATCH_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchTask_New(void *, s32, u32);
void MatchTask_NewSeason(void *, u32);
void MatchTask_NewLeague(void *, u32);
void MatchTask_NewLife(void *, u32);
void __register_global_object(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
