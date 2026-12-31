/* Functions of src/game/profile/profile_record.c that other files use. */
#ifndef GAME_PROFILE_PROFILE_RECORD_H
#define GAME_PROFILE_PROFILE_RECORD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ProfileRecord_Create(void *);
void *ProfileRecord_Destroy(void *, s32);
void ProfileRecord_Clear(void *);
s32 ProfileRecord_GetSlot(void *);
void ProfileRecord_SetSlot(void *, s32);
void *ProfileRecord_GetName(void *);
void ProfileRecord_SetUsed(void *, s32);
s32 ProfileRecord_IsUsed(void *);
void fn_1_10D50C(void *, u8);
s32 fn_1_10D514(void *);
void ProfileRecord_AddTeamPlayCount(void *, s32);
u16 ProfileRecord_GetTeamPlayCount(u8 *, s32);
void ProfileRecord_SetTeamPlayCount(u8 *, s32, u16);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetTotalRecord(u8 *);
u8 *ProfileRecord_GetCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *);
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *);
s32 ProfileRecord_GetStatsBlock(s32);
void *ProfileRecord_GetSummaryStats(u8 *);
s32 ProfileRecord_GetPitchTypeStats(s32);
u8 *ProfileRecord_GetBattedBallStats(u8 *);
u8 *ProfileRecord_GetTeamStats(u8 *, s32);
void ProfileRecord_SetName(void *, u16 *);

#ifdef __cplusplus
}
#endif

#endif
