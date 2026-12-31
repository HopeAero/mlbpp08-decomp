/* Functions of src/game/season/ui/season_practice_group_row.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_GROUP_ROW_H
#define GAME_SEASON_UI_SEASON_PRACTICE_GROUP_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticeGroupRow_Destroy(void *, s32);
void SeasonPracticeGroupRow_SetGroupVisible(void *, s32);
void *SeasonPracticingPanel_Destroy(void *, s32);
void *SeasonPracticeGroupRow_Create(void *);
void SeasonPracticeGroupRow_Build(void *);

#ifdef __cplusplus
}
#endif

#endif
