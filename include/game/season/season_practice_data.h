/* Functions of src/game/season/season_practice_data.c that other files use. */
#ifndef GAME_SEASON_SEASON_PRACTICE_DATA_H
#define GAME_SEASON_SEASON_PRACTICE_DATA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonFriendshipChart_ShowGroup(u8 *, s32 *);
void *Growth_GetValueKey(s32);
void *GrowthTrait_GetRules(s32);
void *MatchGrowth_GetRules(s32);
void *SeasonPractice_GetGrowthSet(s32);
void *SeasonShopItem_GetInfo(s32);
s32 *SeasonPractice_GetInfo(s32);
s32 Friendship_GetPoints(s32, s32);
void Friendship_AddPoints(s32, s32, s32);
u16 SeasonPractice_GetPlayerAt(void *);
s32 SeasonShopItem_SetDaysLeft(u8 *, s32);
u8 SeasonShopItem_GetDaysLeft(void *);
void SeasonShopItem_AddDaysLeft(u8 *, s32);
void SeasonPracticeManager_Open(void);
void *SeasonPracticeManager_Get(void);
void SeasonPracticeManager_Load(u8 *, s32);
void SeasonPracticeManager_RemovePlayer(u8 *, u16, s32);
s32 SeasonPracticeRecord_GetGroup(void *);
void *SeasonPracticeData_Destroy(void *, s32);
u8 *SeasonPracticeData_GetRecordAt(u8 *, s32);
void fn_1_6AD408(void);
u32 SeasonPracticeKind_GetPlaces(s32);
u32 SeasonPracticeKind_GetFirstPractice(s32);
u32 SeasonPracticeKind_GetLastPractice(s32);
u32 SeasonPracticeKind_GetPracticeCount(s32);
void *SeasonPracticeKind_GetByCell(s32);
u32 SeasonPracticeKind_GetPracticeAt(s32, s32);
u32 SeasonPracticeKind_GetCell(s32);
s32 SeasonPractice_GetKind(s32);
s32 SeasonPractice_GetGearKind(s32);
s32 SeasonPractice_GetGear(s32);
u8 SeasonPractice_GetPitchType(void);
s32 SeasonPractice_GetFieldRole();
void *PracticeGrowth_New(void);
void SeasonFieldViewStatus_ShowMessage(u8 *, s32);
void SeasonFieldViewStatus_SetNumbers(u8 *, s32, s32);
void *SeasonFriendshipChart_New(void *);
s32 SeasonPractice_HasPlayerAt(void *);
void SeasonPracticeManager_Clear(void *);
void SeasonPracticeManager_JoinGroup(void *, u8, s32, u32);
void *SeasonPracticeData_Create(void *);
void PracticeGrowth_AddDay(void *);
s32 SeasonPractice_IsInGroupAt(s32);
void SeasonPracticeManager_Close(void *);
s32 SeasonPractice_GetView(s32);
u32 SeasonPractice_GetPosition(void *);
s32 SeasonPracticeManager_HasPlayer(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
