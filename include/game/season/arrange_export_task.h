/* Functions of src/game/season/arrange_export_task.c that other files use. */
#ifndef GAME_SEASON_ARRANGE_EXPORT_TASK_H
#define GAME_SEASON_ARRANGE_EXPORT_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTeamDetails_New(void *);
void *ArrangeExportTask_New(void *);
void ArrangeExportTask_Reset(u8 *);
s32 ArrangeExport_AddPlayer(void *, u16, s32);
s32 ArrangeExport_BuildTeam(void *, void *);
void ArrangeExportTask_SaveTeam(void *);
void PlaceRecord_SetExpansionPreset(s32, s32, s32);
s32 ArrangeExportTask_WasSaved(void *);

#ifdef __cplusplus
}
#endif

#endif
