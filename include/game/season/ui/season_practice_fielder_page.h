/* Functions of src/game/season/ui/season_practice_fielder_page.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_FIELDER_PAGE_H
#define GAME_SEASON_UI_SEASON_PRACTICE_FIELDER_PAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonPracticeArrowHolder_InitNull(void *);
void SeasonPracticeGradeHolder_InitNull(void *);
void *SeasonPracticeGradeHolder_Destroy(void *, s32);
void SeasonPracticeRoomPanel_SetFull(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
