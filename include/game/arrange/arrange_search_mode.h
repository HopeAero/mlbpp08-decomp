/* Functions of src/game/arrange/arrange_search_mode.c that other files use. */
#ifndef GAME_ARRANGE_ARRANGE_SEARCH_MODE_H
#define GAME_ARRANGE_ARRANGE_SEARCH_MODE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void GameMode_ResetCounter(void);
s32 GameMode_GetYearsWithTeam(void);
s32 GameMode_GetContractYears(void);
s32 GameMode_GetSalary(void);

#ifdef __cplusplus
}
#endif

#endif
