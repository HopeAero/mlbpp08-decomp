/* Functions of src/game/match/menu/batter_stats_panel.c and src/game/match/menu/batter_stats_panel_2.c that other files use. */
#ifndef GAME_MATCH_MENU_BATTER_STATS_PANEL_H
#define GAME_MATCH_MENU_BATTER_STATS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BatterStatsPanel_New(void *);
void *HelpBox_Create(void *);
void *HelpBox_Destroy(void *, s32);
void HelpBox_SetTextY(void *, s32);
s32 Pitch_IsFastballVariant(u32);
s32 Pitch_GetSlotStrength(s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetLineSpacing(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
