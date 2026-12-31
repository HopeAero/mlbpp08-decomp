/* Functions of src/game/season/ui/match_bonus_list.c that other files use. */
#ifndef GAME_SEASON_UI_MATCH_BONUS_LIST_H
#define GAME_SEASON_UI_MATCH_BONUS_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchBonusList_Create(void *);
void MatchBonusList_AddRow(void *, void *);
void MatchBonusList_StartEffects(void *);

#ifdef __cplusplus
}
#endif

#endif
