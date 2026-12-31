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
void MatchBonusList_StartBars(void *);
s32 MatchBonusList_AreBarsDone(void *);
void MatchBonusList_FinishBars(void *);
void MatchBonusList_ShowLevelChanges(void *);
void MatchBonusList_AttachRows(void *);
void fn_1_6A3858(void *);

#ifdef __cplusplus
}
#endif

#endif
