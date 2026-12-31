/* Functions of src/game/life/life_notice_list.c and src/game/life/life_notice_list_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_NOTICE_LIST_H
#define GAME_LIFE_LIFE_NOTICE_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeDayAdvance_New(void *);
void *LifeNightfall_New(void *);
void *LifeNoticeList_New(void *);
void LifeNightfall_Start(void *);
void *LifeAmountInput_New(void *, void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
