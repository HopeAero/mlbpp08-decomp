/* Functions of src/game/season/ui/leader_snapshot.c that other files use. */
#ifndef GAME_SEASON_UI_LEADER_SNAPSHOT_H
#define GAME_SEASON_UI_LEADER_SNAPSHOT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeaderSnapshot_GetOrCreate(void);
void *LeaderSnapshot_Get(void);
void LeaderSnapshot_SortCategory(void *, s32);
u16 LeaderSnapshot_GetRankedPlayer(u8 *, s32, s32, s32);
s32 LeaderSnapshot_GetRankedValue(u8 *, s32, s32, s32);
s32 LeaderSnapshot_FindPlayerRank(u8 *, s32 *, s32, u16, s32);
void *SeasonHelpArrows_Create(void *);
void *SeasonHelpArrows_Destroy(void *, s32);
void *SeasonHelpArrows_New(void *);
void SeasonHelp_SetControllerButton(void *);
void SeasonHelpArrows_SetButtonPair(void *, s32);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void SeasonHelpArrows_InitCount(void *, s32);
void *SeasonHelpArrows_SyncIconVisibility(void *);
void SeasonHelpArrows_PlayTabSound(void);
void LeaderSnapshot_Close(void *);

#ifdef __cplusplus
}
#endif

#endif
