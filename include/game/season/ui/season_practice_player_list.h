/* Functions of src/game/season/ui/season_practice_player_list.c and src/game/season/ui/season_practice_player_list_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PLAYER_LIST_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PLAYER_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonPracticeRoster_PickBattingForm(void *, u8 *);
void SeasonPracticeRoster_PickPitchingForm(void *, u8 *);
void SeasonPracticeRoster_ClearPicked(u8 *);
void SeasonPracticeRoster_PickTrait(void *);
s32 SeasonPracticeRoster_CopyPartnerForm(u8 *, u8 *);
void *SeasonPracticeEntryMap_Create(void *);
void *SeasonPracticeEntryMap_Destroy(void *, s32);
s32 SeasonPracticeEntryMap_IsEmpty(void);
void SeasonPracticeEntryMap_Insert(void *, void *, void *, void *);
void SeasonPracticeEntryMap_RemoveAt(u8 *, s32 *);
void SeasonPracticeEntryMap_Remove(void *, void *);
void SeasonPracticeEntryMap_GetFirst(s32 *, void *);
void SeasonPracticeEntryMap_GetEnd(s32 *, void *);
s32 SeasonPracticeEntryTree_FindSuccessor(s32);
void *SeasonPracticePickList_Init(void *);
void *SeasonPracticePickList_Free(void *, s32);
s32 SeasonPracticePickList_DropLast(void *);
s32 SeasonPracticeSavedLink_GetPrevious(s32 *);
s32 SeasonPracticeSavedLink_GetNext(void *);
void *SeasonPracticeSavedLink_GetEntry(void *);
void *SeasonPracticeSavedLink_DestroyBase(void *, s32);
void SeasonPracticePlayerRow_ShowPlayer(u8 *, s32);
void SeasonPracticePlayerRow_ShowInfo(u8 *, s32, s32);
void SeasonPracticePlayerRow_SetNumberVisible(u8 *, void *);
void SeasonPracticePlayerRow_SetNumber(u8 *, void *);
void SeasonPracticePlayerRow_SetPicked(u8 *, s32);
void SeasonPracticePlayerRow_SetPlayerVisible(u8 *, s32);
void SeasonPracticeCamera_Create(void *);
s32 SeasonPracticeCamera_Destroy(s32, s32);
void SeasonPracticeCamera_SetCamera(void *, s32);
void *SeasonPracticeScrollList_Create(void *);
void *SeasonPracticeScrollList_Destroy(void *, s32);
void SeasonPracticeScrollList_Build(void *);
void SeasonPracticeScrollList_Update(void *);
void SeasonPracticeScrollList_Release(void *);
void SeasonPracticeScrollList_ClearHeaders(void *);
void SeasonPracticeScrollList_AddHeader(void *, s32);
s32 SeasonPracticeScrollList_IsOnHeader(void *, s32);
s32 SeasonPracticeScrollList_GetSelected(u8 *);
void *SeasonPracticeIconSlide_New(void);
void SeasonPracticeIconSlide_Start(u8 *, s32, s32, void *, s32, s32);
void SeasonPracticeIconSlide_Update(void *);
s32 SeasonPracticePickList_Append(void *, void *);
void *SeasonPracticePlayerRow_New(void *);
void SeasonPracticePlayerRow_SetGaugeVisible(u8 *, s32);
s32 SeasonPracticeScrollList_GetPlayerIndex(void *);

#ifdef __cplusplus
}
#endif

#endif
