/* Functions of src/game/season/contract.c and src/game/season/free_agent_market.c that other files use. */
#ifndef GAME_SEASON_CONTRACT_H
#define GAME_SEASON_CONTRACT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Contract_CreateRenewalTask(void *);
u8 ContractRenewalTask_IsRunning(void *);
void *AskingSalary_Get(void);
void AskingSalary_Close(void);
void Contract_CalcAskingSalary(u8 *, s32);
s32 Contract_GetSeasonsTo3Years(void *);
s32 Contract_GetSeasonsTo6Years(void *);
void Contract_RoundSalary(u32 *);
s8 Contract_GradeAtBats(void *);
u32 fn_1_5C8244(void *);
void *TodayParkList_Create(void *);
void *TodayParksPanel_New(void *);
void TodayParksPanel_ListToday(void *);
s32 TodayParkStore_Clear(void *);
void *TodayParkChunk_Create(void *);
s32 *TodayParkChunk_GetAt(void *, u32);
void *BracketSegment_New(void *);
s32 fn_1_5CA5D0(void *);
void *FreeAgentMarket_Create(void *);
s32 FreeAgentMapIter_AreDifferent(void *, void *);
s32 FreeAgentMapIter_AreSame(void *, void *);
s32 FreeAgentMapIter_GetNode(s32 *);
s32 *FreeAgentMapIter_Next(s32 *);
void *FreeAgentMarket_GetPlayerOffers(u8 *, u32);
s32 Contract_PickYears(void *, void *);
void Contract_CountFutureFreeAgents(u8 *);
s32 fn_1_5CB2E0(s32);
void FreeAgentMarket_PlanTeamOffers(void *);
void *fn_1_5CB9D8(u8 *);
s32 FreeAgentMap_GetCount(void *);
void FreeAgentMap_Insert(void *, void *, void *, void *);
void FreeAgentMap_Clear(void *);
void FreeAgentMap_Begin(s32 *, void *);
void FreeAgentMap_End(s32 *, void *);
void FreeAgentMap_Find(s32 *, void *, void *);
void *FreeAgentTree_Find(void *, void *);
void ContractRenewalTask_Start(void *);
void TodayParksPanel_Step(void *);
s32 TodayParksPanel_IsFadeDone(void *);
void BracketSegment_StartDraw(void *, s32);
s32 BracketSegment_Update(void *);
void fn_1_5CA524(void *, void *);
void FreeAgentMarket_LoadRows(void *, void *, void *);
void FreeAgentMarket_ListRows(void *, void *);
void fn_1_5CAC44(void *, void *);
void FreeAgentMarket_MakeOffers(void *);
void *fn_1_5CB9E0(void *, void *);
void *TodayParkList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
