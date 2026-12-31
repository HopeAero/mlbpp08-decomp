/* Functions of src/game/life/life_school_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_SCHOOL_PANEL_H
#define GAME_LIFE_LIFE_SCHOOL_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LifeCar_GetPrice(s32);
u8 LifeCar_GetTripCost(s32);
void *LifeCar_GetName(s32);
void *LifePortraitFrame_New(void *, s32, s32);
s32 LifePortraitFrame_GetNamePlace(void *);
s32 LifePortraitFrame_GetFacePlace(void *);
void *LifeCutIn_New(void *);
void LifeCutIn_Start(void *);
u8 LifeCutIn_IsOver(void *);
void LifeCutIn_SetSpeed(void *, s32);
void *LifeText_GetName(s32, s32);
void *LifeConditionGauge_New(void *, void *);
void LifeCutIn_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
