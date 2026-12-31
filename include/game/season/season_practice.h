/* Functions of src/game/season/season_practice.c and src/game/season/season_practice_2.c that other files use. */
#ifndef GAME_SEASON_SEASON_PRACTICE_H
#define GAME_SEASON_SEASON_PRACTICE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticeArrow_New(void *);
void SeasonPractice_SetupNewPlayer(u16);
s32 Friendship_GetLevel(u16, u16);
void Friendship_RaiseInGroups(void);
void SeasonPractice_DropLockedPractices(void);
void *SeasonRosterManager_Create(void *);
void SeasonRegisterList_Begin(void *, void *);
void SeasonRegisterList_End(void *, void *);
s32 SeasonRegisterListIter_NotEqual(void *, void *);
s32 SeasonRegisterList_GetCount(void *);
void SeasonRegisterRoster_AddShown(u8 *, void *, u16, u8);
s32 SeasonRegisterRoster_RegisterPlayer(void *, s32);
void *SeasonRegisterListIter_Get(void *);
void *SeasonRegisterListIter_Next(void *);
s32 fn_1_6C039C(void);
void *SeasonRegisterPage_New(void *);
void Season_SaveTeamLevel(void *);
void SeasonRegisterRoster_KeepStartCount(void *);
void SeasonRegisterRoster_SaveToFreeAgents(void *);
void SeasonRegisterRoster_SaveToTeam(void *, s32);
void SeasonRegisterRoster_DeleteReplaced(void *);
void fn_1_6BFD10(void *);

#ifdef __cplusplus
}
#endif

#endif
