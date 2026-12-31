/* Functions of src/game/life/life_stats_cells.c that other files use. */
#ifndef GAME_LIFE_LIFE_STATS_CELLS_H
#define GAME_LIFE_LIFE_STATS_CELLS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeStatsCells_GetRow(void *, u8);
void *LifeStatsCells_GetHeader(void *);
void *fn_1_4D7970(u8 *);
void *LifeStatsCells_DestroyRowList(void *, s32);
void *LifeStatsCells_DestroyTextList(void *, s32);
void *LifeStatsPanel_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
