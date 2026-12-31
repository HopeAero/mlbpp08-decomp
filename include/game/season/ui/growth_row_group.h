/* Functions of src/game/season/ui/growth_row_group.c that other files use. */
#ifndef GAME_SEASON_UI_GROWTH_ROW_GROUP_H
#define GAME_SEASON_UI_GROWTH_ROW_GROUP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GrowthRowGroup_New(void *);
void GrowthRowGroup_AddPracticeRow(void *, s32, s32, s32);
void GrowthRowGroup_AddAbilityRow(void *, s32, s32, s32, s32);
void GrowthRowGroup_AddGradeRow(void *, s32, s32, s32, s32);
s32 GrowthRowGroup_GetRowCount(void *);

#ifdef __cplusplus
}
#endif

#endif
