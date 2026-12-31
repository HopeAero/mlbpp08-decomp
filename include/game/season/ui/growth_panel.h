/* Functions of src/game/season/ui/growth_panel.c that other files use. */
#ifndef GAME_SEASON_UI_GROWTH_PANEL_H
#define GAME_SEASON_UI_GROWTH_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GrowthPanel_Create(void *);
void *GrowthPanel_Destroy(void *, s32);
s32 GrowthPanel_IsSliding(void *);
void *SeasonBracket_New(void *, void *, void *);
void GrowthPanel_MoveRight(void *);
void GrowthPanel_MoveLeft(void *);
void *SeasonPostseasonCheck_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
