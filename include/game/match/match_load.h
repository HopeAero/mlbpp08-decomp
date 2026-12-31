/* Functions of src/game/match/match_load.c that other files use. */
#ifndef GAME_MATCH_MATCH_LOAD_H
#define GAME_MATCH_MATCH_LOAD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *MatchLoad_GetHudFiles(void);
s32 MatchLoad_Get();
void *MatchLoad_GetCrew(void *);
void *MatchLoad_IsInQuickPlay(s32 *);
s32 fn_1_301D38(s32 *);
s32 fn_1_301D40(s32 *);
void *MatchLoad_CreateNode(void *);
void *MatchLoad_Open(void *, void *, s32);
s32 MatchLoad_GetEnd(void *);

#ifdef __cplusplus
}
#endif

#endif
