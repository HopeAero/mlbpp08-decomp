/* Functions of src/game/life/life_stats_grid.c that other files use. */
#ifndef GAME_LIFE_LIFE_STATS_GRID_H
#define GAME_LIFE_LIFE_STATS_GRID_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LifeStatsGrid_GetLineCount(void *);
s32 LifeStatsGrid_IsMoving(void *);
void *ScrollStepList_Create(void *);
void *ColumnWidthList_Create(void *);
void *ScrollStepList_Add(void *, void *);
s32 ColumnWidthList_Add(void *, f32 *);
void NumberTextList_Add(void);
void NumberTextList_GetAt(void *);
void *ScrollStepList_FindEntry(void *, void *);
s32 *ColumnWidthList_FindEntry(void *, u32);
s32 ColumnWidthList_Clear(void *);
s32 ColumnWidthList_Append(void *, void *);
void *LifeStatsGrid_GetLine(void *, s32, u32);
void *LifeStatsGrid_New(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
