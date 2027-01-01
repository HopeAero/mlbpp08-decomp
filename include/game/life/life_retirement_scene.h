/* Functions of src/game/life/life_retirement_scene.c that other files use. */
#ifndef GAME_LIFE_LIFE_RETIREMENT_SCENE_H
#define GAME_LIFE_LIFE_RETIREMENT_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeStatsTitle_New(void *, s32);
void *fn_1_4C322C(void *);
void *fn_1_4C3268(void *);
void fn_1_4C3610(void);
void fn_1_4C3614(void);
void fn_1_4C3618(void);
void fn_1_4C376C(void *);
u32 LifeRest_Apply(void *);
void LifeItemList_RemoveAt(void *, s32);
void *fn_1_4C3338(void *, s32);
void LifeRest_ListItems(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
