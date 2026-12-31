/* Functions of src/game/season/contract_offers.c that other files use. */
#ifndef GAME_SEASON_CONTRACT_OFFERS_H
#define GAME_SEASON_CONTRACT_OFFERS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PostseasonResultBanner_New(void *, s32, s32);
void PostseasonResultBanner_Show(void *);
void PostseasonResultBanner_SetNumberShown(u8 *, u8);
void *TraitRule_GetArgCount(s32);
s32 TraitRule_CheckAbility(void *, s32, s32);
s32 TraitRule_RollChance(u32);
void TraitRule_CompareValue(void *, void *, s32, s32);
void ContractRenewal_New(void);
void *ContractRenewal_Get(void);
void ContractRenewal_Free(void);
void ContractRenewal_Reset(void *);
void ContractRenewal_RenewTeam(u8 *, s32);
void ContractRenewal_PrepareTeam(void *, s32);
void ContractRenewal_ReleaseTeam(void *, s32);
void RosterRow_Create(void *);
s32 RosterRow_IsOfferingTeam(void *, s32);
s32 RosterRow_CountOfferingTeams(void *);
void *OfferRowList_Create(void *);
void *PlayerOffers_Destroy(void *, s32);
void *PlayerOffers_New(void);
void OfferRowList_Push(void *, void *);
void PlayerOffers_AddTeamOffer(void *, void *, s32);
void OfferRowList_Begin(void *, u32);
void *OfferRowIter_Get(void *);
void PlayerOffers_Accept(void *, void *);
void *TraitRuleCheck_Create(void *);
s32 RosterRow_HasNewTeam(void *);
void RosterRow_SetOfferingTeam(void *, s32, s32);
void *PlayerOffers_Create(void *);
s32 TraitRuleCheck_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
