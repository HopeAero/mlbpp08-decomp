/* Functions of src/game/match/game_root.c that other files use. */
#ifndef GAME_MATCH_GAME_ROOT_H
#define GAME_MATCH_GAME_ROOT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void GameRoot_New(void *);
void *GameRoot_GetWorldLayer(void);
void *GameRoot_GetCardLayer(void);
void *GameRoot_GetScreenLayer(void);
void *GameRoot_GetFrontLayer(void);
void GameRoot_RunStart(u8 *, s32);
u8 fn_1_B8908(u8 *);
void LoadingSign_Show(s32);
s32 LoadingSign_IsMade(void);
void Screen_MoveNode(void *, void *, s32);
void fn_1_B8EA0(void *);
void fn_1_B8EB8(void);
s32 fn_1_B84E0(void *);
void *RunnerBoxes_Destroy(void *, s32);
void *RunnerBoxes_New(void *, void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
