/* Functions of src/game/match/hud/line_score.c that other files use. */
#ifndef GAME_MATCH_HUD_LINE_SCORE_H
#define GAME_MATCH_HUD_LINE_SCORE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LineScore_TurnPage(void *);
void *LineScore_Create(void *, s32, s32, s32, f32, f32);
s32 LineScore_HasTwoPages(void *);

#ifdef __cplusplus
}
#endif

#endif
