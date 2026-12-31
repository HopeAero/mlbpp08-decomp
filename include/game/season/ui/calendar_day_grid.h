/* Functions of src/game/season/ui/calendar_day_grid.c that other files use. */
#ifndef GAME_SEASON_UI_CALENDAR_DAY_GRID_H
#define GAME_SEASON_UI_CALENDAR_DAY_GRID_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CalendarDayGrid_New(void *);
void Schedule_Clear(void);
s32 fn_1_6226D4(s32, s32);
void Schedule_Build(void);

#ifdef __cplusplus
}
#endif

#endif
