/* Functions of src/game/season/menu/season_help_panel.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_HELP_PANEL_H
#define GAME_SEASON_MENU_SEASON_HELP_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonHelpPanel_New(void *, void *);
void SeasonHelpPanel_AddTopic(u8 *, s32, s32, s32, s32);
void SeasonHelpPanel_ShowTab(void *, s32);
s32 SeasonHelpPanel_GetSelectedMessage(void *);
void SeasonHelpPanel_KeepPlace(void *);
void SeasonHelpPanel_RestorePlace(void *);
void *SeasonHelpPanel_GetList(void *);
void *HelpText_GetTitle(void *, s32);
void *HelpText_GetBody(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
