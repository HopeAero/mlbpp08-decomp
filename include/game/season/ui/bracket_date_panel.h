/* Functions of src/game/season/ui/bracket_date_panel.c that other files use. */
#ifndef GAME_SEASON_UI_BRACKET_DATE_PANEL_H
#define GAME_SEASON_UI_BRACKET_DATE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BracketDatePanel_New(void *);
void BracketDatePanel_SetDate(void *, s32, s32, s32, s32);
void BracketDatePanel_SetValue(u8 *);
void BracketDatePanel_ShowStopMark(s32);
void BracketDatePanel_ShowValue(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
