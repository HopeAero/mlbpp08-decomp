/* Functions of src/game/league/league_schedule_menu.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_SCHEDULE_MENU_H
#define GAME_LEAGUE_LEAGUE_SCHEDULE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueScheduleRow_New(s32);
void LeagueScheduleRow_SetToday(u8 *, s32);
void LeagueScheduleRow_SetDay(u8 *, s32);
void *LeagueScheduleMenu_Destroy(void *, s32);
void *LeagueScheduleMenu_New(void *);
void LeagueScheduleMenu_Release(u8 *);
s32 *LeagueScheduleRowList_GetAt(void *, u32);
s32 LeagueScheduleMenu_GetCursor(void *, s32);
s32 LeagueScheduleMenu_GoBack(void *);
void LeagueScheduleMenu_RequestFiles(void *);
void LeagueScheduleMenu_Build(void *);
void LeagueScheduleMenu_Update(void *);
void LeagueScheduleMenu_StartEnter(void *);
void LeagueScheduleMenu_Refresh(u8 *);
void LeagueScheduleMenu_StartLeave(void *);
void LeagueScheduleMenu_SetCursor(u8 *, s32, s32);
s32 LeagueScheduleMenu_GetFocus(u8 *);
s32 LeagueScheduleMenu_SelectOption(void *, s32);
void *LeagueScheduleRowList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
