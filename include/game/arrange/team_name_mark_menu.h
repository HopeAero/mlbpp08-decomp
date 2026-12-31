/* Functions of src/game/arrange/team_name_mark_menu.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_NAME_MARK_MENU_H
#define GAME_ARRANGE_TEAM_NAME_MARK_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamNameMarkMenu_Build(void *);
void fn_1_4C488(void *, s32);
s32 TeamNameMarkMenu_IsChanged(void *);
s32 TeamNameMarkMenu_HasLogoText(void *);
void *TeamNameText_CreateIn(void *, s32, s32);
void fn_1_4D364(void *);

#ifdef __cplusplus
}
#endif

#endif
