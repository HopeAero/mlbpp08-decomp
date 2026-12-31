/* Functions of src/game/match/hud/score_card.c that other files use. */
#ifndef GAME_MATCH_HUD_SCORE_CARD_H
#define GAME_MATCH_HUD_SCORE_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ScoreCard_Create(void *);
void ScoreCard_FreeParts(void *);
s32 ScoreCard_IsLoaded(void *);

#ifdef __cplusplus
}
#endif

#endif
