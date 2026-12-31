/* Functions of src/game/life/life_stats_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_STATS_PANEL_H
#define GAME_LIFE_LIFE_STATS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeStatsPanel_Create(void *);
void LifeStatsPanel_SetValues(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
