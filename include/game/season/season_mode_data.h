/* Functions of src/game/season/season_mode_data.c that other files use. */
#ifndef GAME_SEASON_SEASON_MODE_DATA_H
#define GAME_SEASON_SEASON_MODE_DATA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RenewalPlayerList_AppendRow(u8 *, void *);
void *SeasonRosterWork_New(void *);
void DayWork_ResetAdvanceChoices(void);
void *SeasonModeData_Create(void *);
void *SeasonTeamFilter_Init(void *);
void *SeasonCalendar_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
