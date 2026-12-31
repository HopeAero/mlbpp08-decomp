/* Functions of src/game/season/all_star_data.c that other files use. */
#ifndef GAME_SEASON_ALL_STAR_DATA_H
#define GAME_SEASON_ALL_STAR_DATA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void AllStar_InitHostTeams(void);
s32 AllStar_GetHostLeague(void *);
void AllStar_GetSides(void *, s32 *, s32 *);
void *AllStar_GetVoteCandidate(void);
u16 AllStar_GetCandidateId(void *, s32, s32);
void *AllStar_GetPositionSlots(s32);
s32 AllStar_IsVoteWinner(u16);
s32 AllStar_IsPlayerSelected(u16);
u16 AllStar_GetMvpId(void);
void AskingSalaryBase_Open(void);
void AskingSalaryBase_Close(void);
s32 AskingSalary_CalcPerformanceRate(void *, void *);
void AllStar_CountLeaguePlayers(void *);
void AllStar_StoreVoteCandidate(void *, s32, void *, void *, void *);
void **AskingSalaryBase_Init(void *);
s32 AskingSalaryBase_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
