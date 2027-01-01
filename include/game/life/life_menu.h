/* Functions of src/game/life/life_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_MENU_H
#define GAME_LIFE_LIFE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeMenu_New(void *);
s32 LifeDayFlags_IsRetirement(void *);
void fn_1_434248(void *);
s32 LifeMenu_GetBackdrop(void);
void LifeChoiceListHolder_Init(s32 *, s32);
void *LifeChoiceListHolder_Destroy(void *, s32);
void *LifeChoiceListHolder_Get(void *);
void LifeChoiceListHolder_Set(void *, void *);
void *YesNoWindowHolder_Destroy(void *, s32);
void *YesNoWindowHolder_Get(void *);
void YesNoWindowHolder_Set(void *, void *);
void LifeDayPlanHolder_Init(s32 *, s32);
void *LifeDayPlanHolder_Destroy(void *, s32);
void LifeCommandBarHolder_Init(s32 *, s32);
void *LifeCommandBarHolder_Destroy(void *, s32);
void *LifeCareerSheetMenu_New(void *);
void *LifeCareerSheetMenu_Create(void *);
void LifeCareerSheetMenu_EndEnter(void *);
void LifeCareerSheetMenu_OnLeave(void *);
void LifeCareerSheetMenu_Release(u8 *);
void YesNoWindowHolder_Init(void *, s32);
u32 LifeDayFlags_IsWeddingDay(u32 *);

#ifdef __cplusplus
}
#endif

#endif
