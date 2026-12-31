/* Functions of src/game/season/ui/season_practice_panels.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_PANELS_H
#define GAME_SEASON_UI_SEASON_PRACTICE_PANELS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonPracticingPanel_ShowPractice(void *, s32, s32);
void SeasonPracticingPanel_ShowNewKind(void *, s32);
void SeasonPracticingPanel_ShowNewPractice(void *, void *);
void SeasonPracticingPanel_SetTitleVisible(void *, s32);
void SeasonPracticingPanel_ResetHeight(void *);
void *SeasonPracticeIconHolder_Destroy(void *, s32);
s32 SeasonShopItem_IsUnlocked(s32);
s32 Team_IsLowPayroll(void);
s32 SeasonShopItem_SpendDay(void);
s32 SeasonShopItem_GetBonus(void);
s32 SeasonShopItem_IsOwned(void *);
void *SeasonPracticeIcon_New(void *);
void SeasonPracticeIcon_ShowPractice(u8 *, s32);
void SeasonPracticeIcon_SetMasked(void *, s32);
u32 SeasonPracticeIcon_IsMasked(void *);
void SeasonPracticeLevelIcon_ShowKind(u8 *, s32);
s32 SeasonPractice_GetGearLevel(s32);
void SeasonPracticeScene_ShowPractice(void *, void *, void *);
void SeasonPracticeScene_SetModelsVisible(void *, s32);
s32 fn_1_6B1C4C(s32, s32);
void *SeasonPracticeLevelIcon_New(void *);

#ifdef __cplusplus
}
#endif

#endif
