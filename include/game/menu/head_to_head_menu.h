/* Functions of src/game/menu/head_to_head_menu.c that other files use. */
#ifndef GAME_MENU_HEAD_TO_HEAD_MENU_H
#define GAME_MENU_HEAD_TO_HEAD_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *HeadToHeadMenu_Create(void *);
void StandingsNumber_StyleLowerValue(void *);
void StandingsNumber_StyleHigherValue(void *);

#ifdef __cplusplus
}
#endif

#endif
