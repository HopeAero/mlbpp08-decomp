/* Functions of src/game/season/ui/stats_row_list_2.c that other files use. */
#ifndef GAME_SEASON_UI_STATS_ROW_LIST_H
#define GAME_SEASON_UI_STATS_ROW_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CellStripList_CreateBase(void *);
void *CellStripList_DestroyBase(void *, s32);
s32 *CellStripList_FindEntry(void *, u32);
void *SeasonOtherSpinEffect_New(void *);
void *SeasonSlideEffect_New(void *);
void StatsRowList_Update(void *);
void StatsRowList_DrawVisibleRows(void *);
void *StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, void *);
void TabbedRowList_BuildRows(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
