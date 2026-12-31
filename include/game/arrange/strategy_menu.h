/* Functions of src/game/arrange/strategy_menu.c that other files use. */
#ifndef GAME_ARRANGE_STRATEGY_MENU_H
#define GAME_ARRANGE_STRATEGY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 StrategyMenu_New(s32);
s32 StrategyMenu_Create(s32);
void *StrategyMenu_Destroy(void *, s32);
void StrategyMenu_Release(void *);
void StrategyMenu_LoadFiles(void *);
void StrategyMenu_Build(void *);
void StrategyMenu_Refresh(void *);
void StrategyMenu_Update(void *);
s32 StrategyMenu_SelectOption(void *);
s32 StrategyMenu_GoBack(void *);
void StrategyMenu_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
