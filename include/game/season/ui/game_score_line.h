/* Functions of src/game/season/ui/game_score_line.c that other files use. */
#ifndef GAME_SEASON_UI_GAME_SCORE_LINE_H
#define GAME_SEASON_UI_GAME_SCORE_LINE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GameScoreLine_New(void *);
void fn_1_5F5194(void *, s32);
void fn_1_5F51A8(u8 *, s32);
void GameScoreLine_ShowInningBox(u8 *, s32);
void GameScoreLine_SetInning(void *, s32, s32);
void GameScoreLine_Reset(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
