/* Functions of src/game/match/game_summary.c that other files use. */
#ifndef GAME_MATCH_GAME_SUMMARY_H
#define GAME_MATCH_GAME_SUMMARY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GameSummary_New(void *);
void *GameSummary_Create(void *);
void *GameSummary_Destroy(void *, s32);
void GameSummary_Init(void *);
void GameSummary_LoadFiles(void *);
void GameSummary_StartBuild(void);
void GameSummary_Update(void *);
void GameSummary_StartLeave(void *);
void GameSummary_OnEntered(void);
void GameSummary_BuildParts(u8 *);
void GameSummary_BuildTeamLogos(void *);
void GameSummary_SetHeadToHead(void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
