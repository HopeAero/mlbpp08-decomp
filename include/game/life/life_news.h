/* Functions of src/game/life/life_news.c that other files use. */
#ifndef GAME_LIFE_LIFE_NEWS_H
#define GAME_LIFE_LIFE_NEWS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeNews_AddHeading(void);
s32 fn_1_476F4C(void *);
s32 *fn_1_476F74(void *, u32);
s32 LifeWildCardBlocks_Clear(void *);
s32 LifeDivisionWinnerBlocks_Clear(void *);
void *LifeDivisionWinnerBlock_Create(void *);
void *LifeDivisionWinnerBlock_Destroy(void *, s32);
void *LifeWildCardBlock_Create(void *);
void *LifeWildCardBlock_Destroy(void *, s32);
void LifeNews_TellDay(void *);
void LifeNews_TellOwnPrizes(void *);
void LifeNews_AddDivisionWinner(void *);
void LifeNews_AddWildCard(void *);

#ifdef __cplusplus
}
#endif

#endif
