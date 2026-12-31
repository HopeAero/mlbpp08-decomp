/* Functions of src/game/match/hud/cheer_task.c that other files use. */
#ifndef GAME_MATCH_HUD_CHEER_TASK_H
#define GAME_MATCH_HUD_CHEER_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GameState_Allocate(void);
void GameState_Free(void);
u8 Match_GetGameMode_6D3988(void);
void *CheerTask_New(void *, void *, void *);
void CheerTask_TryShow(void *);

#ifdef __cplusplus
}
#endif

#endif
