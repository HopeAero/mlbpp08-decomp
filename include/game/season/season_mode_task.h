/* Functions of src/game/season/season_mode_task.c that other files use. */
#ifndef GAME_SEASON_SEASON_MODE_TASK_H
#define GAME_SEASON_SEASON_MODE_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OfficeGameWeather_New(void *, void *);
void *SeasonModeTask_Open(void *);
void SeasonModeTask_Close(void);
void *SeasonModeTask_Get(void);
void *SeasonModeTask_OpenArrangeExport(u8 *);
void SeasonModeTask_CloseArrangeExport(void *);
s32 SeasonModeTask_GetArrangeExport(void *);
void *SeasonModeTask_GetSceneQueue(void);
void *SeasonUserGameTime_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
