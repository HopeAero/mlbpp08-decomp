/* Functions of src/game/season/schedule.c that other files use. */
#ifndef GAME_SEASON_SCHEDULE_H
#define GAME_SEASON_SCHEDULE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ClubSet_ArePositionsDifferent(void);
void Schedule_PlaceDivisionSeries(void);
void *ClubTeamMap_Create(void *);
void *ClubTeamMap_Destroy(void *, s32);
void *ClubSet_Create(void *);
void *ClubSet_Destroy(void *, s32);
void ClubSet_InsertEntry(void *, void *, void *, void *);
void ClubSet_RemoveAtPosition(void *, s32 *);
void ClubSet_Clear(void *);
void ClubSet_GetEndPosition(void *);
void ClubTeamMap_SetPosition(s32 *, s32);
void *ClubTeamMap_FindTreeEntry(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
