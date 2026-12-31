/* Functions of src/game/menu/team_select_menu.c that other files use. */
#ifndef GAME_MENU_TEAM_SELECT_MENU_H
#define GAME_MENU_TEAM_SELECT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamSelectMenu_LoadFiles(u8 *);
void TeamSelectMenu_WaitFiles(u8 *);
void TeamSelectMenu_WaitFigures(u8 *);
void TeamSelectMenu_WaitMiis(u8 *);
void TeamSelectMenu_StartEnter(u8 *);
void TeamSelectMenu_StartLeave(u8 *);
void *TeamSelectMenu_Create(void *);
void *TeamSelectMenu_Destroy(void *, s32);
void TeamSelectMenu_Build(void *);
void TeamSelectMenu_UpdateStep(void *);
void TeamSelectMenu_SlideFiguresIn(void *);
void TeamSelectMenu_SlideFiguresOut(void *);
void TeamSelectMenu_StoreTeams(void *);

#ifdef __cplusplus
}
#endif

#endif
