/* Functions of src/game/life/life_player.c that other files use. */
#ifndef GAME_LIFE_LIFE_PLAYER_H
#define GAME_LIFE_LIFE_PLAYER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeTeamState_Create(void *);
u8 *LifeStats_GetSeason(s32);
void *LifeStats_GetSeasonAwards(s32);
void LifeStats_SetSeasonAwards(s32, s32 *);
void *LifeStats_GetMinors(void);
void LifeStats_ClearMinors(void);
u8 *LifeStats_FindVersusPlayer(u32);
void LifeStats_ClearVersusPlayers(void);
void LifeStats_ClearRecentMatches(void);
void *LifeStats_GetPastCareer(void);
void *LifeStats_GetStreaks(void);
void Life_UsePastPlayerRecord(void);
void Life_UseCurrentPlayerRecord(void);
void Life_GetSeasonStats(void);
void *Life_GetPlayerRecord(void);
s32 Life_GetPlayerSlot(void);
s32 Life_GetPlayerTeam(void);
s32 Life_GetPlayerAge(void);
s32 Life_IsPitcher(void);
s32 Life_IsFielder(void);
s32 Life_IsPlayerInMajors(void);
s32 Life_IsPlayerInMinors(void);
s32 Life_GetPlayerLeague(void);
s32 Life_GetPlayerDivision(void);
u8 Life_GetYearsWithTeam(void);
s32 Life_HasItem(s32, s32, s32);
s32 Life_HasComputer(s32);
void Life_MoveHouse(s32, s32);
s32 Life_CanAffordHouse(s32, s32);
s32 Life_CanPayOffHouse(void);
void Life_PayOffHouse(void);
s32 Life_IsAtHome(void);
u8 *Life_GetDayBatting(void);
u8 *Life_GetDayPitching(void);
u8 *Life_GetDayStats(void);
u8 *fn_1_4BA8B0(void);
s32 Life_IsRetirementDay(void);
void Life_GetPayToday(void);
u32 Life_CalcLivingCosts(void);
u32 Life_CalcYearTax(u32);
u8 Life_CountChildren(void);
s32 Life_ChooseNickname(void);
s32 Life_SetNicknameOnce(s32);
u8 Life_CalcDailyEnergy(void);
s32 Life_HasTrait(s32);
u8 Life_SumPitchLevels(void);
u32 PackedPlayer_HasPitch(void *, u8);
s32 Life_GetAbility(u32);
void LifeGrowth_SlowNewSpecials(void);
s32 Life_IsAbilityAtLimit(s32);
void Life_GiveItem(s32);
s32 Life_RemoveItem(s32);
s32 Life_RemoveThisItem(u32);
void Life_ThrowWornItems(void);
void Life_SignContract(u32, s32);
void Life_KeepSalary(void);
void fn_1_4BC400(s32, s32);
s32 Life_CalcPledgeAmount(s32);
s32 Math_GetSmallerU8_4BC620(s32, s32);
void Life_FindRetirementDay(void);
void Life_UpdateLookGear(void);
void LifeStats_SetSeason(s32, void *);
void *LifeStats_GetAllStar(s32);
void LifeStats_SetAllStar(s32, void *);
void *LifeStats_GetPostseason(s32);
void LifeStats_SetPostseason(s32, void *);
void *LifeStats_GetWorldSeries(s32);
void LifeStats_SetWorldSeries(s32, void *);
void LifeStats_SetMinors(void *);
void LifeStats_AddRecentMatch(void *);
s32 Life_StoreItem(void *);
u16 *LifeStats_GetVersusPlayer(u16);
s32 LifeGrowth_LearnFromPlayer(void *, u8);
s32 LifeGrowth_LearnPitchesFromPlayer(void *, u8);
void *LifeStats_GetVersusClub(s32, void *);
void LifeStats_SetVersusClub(s32, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
