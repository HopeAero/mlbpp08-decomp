/* Functions of src/game/season/ui/weekly_award_row.c that other files use. */
#ifndef GAME_SEASON_UI_WEEKLY_AWARD_ROW_H
#define GAME_SEASON_UI_WEEKLY_AWARD_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WeeklyAwardRow_New(void *);
void WeeklyAwardRow_ResetTitlePos(void *);
void *WeekdayPicture_New(void *, s32);
void WeekdayPicture_ShowDay(u8 *, s32);
s32 WeekdayPicture_GetFile(void);
void *WeekdayPicture_GetPictureId(s32, s32);
void *PlaceRecord_GetTable(void);
void *SeasonUserInfo_GetData(void);
void *Postseason_GetData(void);
void fn_1_5C21FC(u32);
void *Contract_GetPlayerData(u32);
void *TeamScoreList_MergeSort(void *, s32, s32, s32);
s32 Position_GetNextSubstitute(s32);
void DeclineBase_Create(void *);
void *DeclineBase_Destroy(void *, s32);
void Decline_LowerWithoutStats(s32, s32);
s32 Decline_RollHalfLoss(void *, void *);
void WeeklyAwardRow_ShowWeek(void *, s32);
void *WeeklyAwardRow_GetSize(void *);
void WeeklyAwardRow_SetWinnerPos(void *, void *, s32, s32);
s32 WeeklyAwardRow_SetTitlePosXY(void *, f32, f32);
void PlaceRecord_SetTable(u8 *);
void LeagueData_SetData(u8 *);
void Record_SetTable(u8 *);
void Postseason_SetData(u8 *);

#ifdef __cplusplus
}
#endif

#endif
