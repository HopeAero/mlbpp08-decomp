/* Functions of src/game/life/life_rank.c that other files use. */
#ifndef GAME_LIFE_LIFE_RANK_H
#define GAME_LIFE_LIFE_RANK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeRank_AddDayPoints(s8);
void LifeRank_AddAllStar(void);
void LifeRank_AddMonthPrize(void);
void LifeRank_AddLuxuryBuy(s32);
void LifeRank_AddCarBuy(s32);
void LifeRank_AddHouseBuy(s32);
void LifeRank_TakeHouseSale(s32, s32);
void LifeRank_CheckFriends(void);
void LifeRank_CheckFans(void);
void LifeRank_CheckDonations(void);

#ifdef __cplusplus
}
#endif

#endif
