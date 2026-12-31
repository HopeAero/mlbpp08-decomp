/* Functions of src/game/season/season_save.c that other files use. */
#ifndef GAME_SEASON_SEASON_SAVE_H
#define GAME_SEASON_SEASON_SAVE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WeeklyAwardPanel_New(void *, void *, void *);
void *WinterFreeAgents_Init(void *);
void *WinterFreeAgents_Destroy(void *, s32);
void WinterFreeAgents_New(void);
void WinterFreeAgents_AnswerOffers(u8 *);
void *WinterFreeAgents_Get(void);
void WinterFreeAgents_Free(void);
void fn_1_5F14D4(void);
s32 PlayerIdList_AreDifferent(void);
void PlayerIdList_GetFirst(void *, u32);
void *PlayerIdList_GetEntry(void *);
void PlayerIdList_MoveNext(s32 *);
void PlayerIdList_GetEnd(void *, void *);
void WinterFreeAgents_RecordSigning(u8 *, void *);
void WinterFreeAgents_EndDay(u8 *);
s32 PlayerRecordList_Add(void *, void *);
void *PlayerMover_Get(void);
void PlayerMover_Free(void);
s32 PlayerMover_TakeOut(void *, s32, s32);
void Roster_SetSlotTeam(void *, s32);
void Roster_SetSlotUniformNumber(void *, s32);
s32 PlayerMover_PutIn(void *, u16, s32);
void SeasonSaveReader_Forget(void);
void *SeasonSaveReader_Get(void);
s32 SeasonSaveReader_IsOpen(void);
void *SeasonData_Clear(void *);
void SeasonSaveReader_StartSave(u8 *, s32);
void *SeasonSaveReader_GetSeasonBlock(void *);
void *SeasonSaveReader_GetLifeBlock(void *);
void SeasonSaveSummary_Clear(void *);
void SeasonSaveReader_StartLoad(void *, s32);
void SeasonSaveReader_StartCheck(void *, s32);
u8 *SeasonSaveReader_GetSeasonSummary(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
