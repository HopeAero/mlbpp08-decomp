/* Functions of src/game/season/ui/season_help_window.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_HELP_WINDOW_H
#define GAME_SEASON_UI_SEASON_HELP_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonHelpWindow_ShowTopic(u8 *, s32);
void *NodeHolder_Access_5C1280(void *);
s32 SeasonHelpWindow_GetNode(void *);
void SeasonHelpWindow_SetVisible(void *, s32);
void *HelpTextWindow_New(void *, void *);
void *LifeHelpTextWindow_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
