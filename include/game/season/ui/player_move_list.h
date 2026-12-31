/* Functions of src/game/season/ui/player_move_list.c that other files use. */
#ifndef GAME_SEASON_UI_PLAYER_MOVE_LIST_H
#define GAME_SEASON_UI_PLAYER_MOVE_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerMoveList_New(void *, void *);
void DreamDraftPool_New(void);
void DreamDraftPool_Free(void);
void DreamDraftPool_RemovePlayer(u32);
void *fn_1_686708(void *, void *, void *);
void PlayerMoveList_AppendMove(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
