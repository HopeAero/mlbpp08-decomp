/* Functions of src/game/match/menu/pitching_sub_menu.c that other files use. */
#ifndef GAME_MATCH_MENU_PITCHING_SUB_MENU_H
#define GAME_MATCH_MENU_PITCHING_SUB_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PitchingSubMenu_CountVisibleRelievers(void *);
s32 ScrollBar_GetCount(void *);
s32 PitchingSubMenu_IsForcedChange(void *);

#ifdef __cplusplus
}
#endif

#endif
