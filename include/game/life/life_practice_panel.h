/* Functions of src/game/life/life_practice_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_PRACTICE_PANEL_H
#define GAME_LIFE_LIFE_PRACTICE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePracticePanel_New(void *, void *);
u16 AbilityExp_GetAbility(void *, s32);
u16 AbilityExp_GetPitch(void *, u8);
void LifePracticePanel_ShowAbilities(u8 *, s32);
void LifePracticePanel_SetConditionTravel(void *, s32);
void GradeIconHolder_Init(s32 *, s32);
void *GradeIconHolder_Destroy(void *, s32);
void *GradeIconHolder_Get(void *);
void GradeIconHolder_Set(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
