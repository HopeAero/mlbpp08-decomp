/* Functions of src/game/season/ui/season_gauge.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_GAUGE_H
#define GAME_SEASON_UI_SEASON_GAUGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonGauge_Create(void *, s32);
void *SeasonGauge_Destroy(void *, s32);
void *SeasonGauge_New(void *, s32);
void SeasonGauge_Build(void *);
void SeasonGauge_Update(void *);
void SeasonGauge_SetBarVisible(u8 *, s32, s32);
void SeasonGauge_SetValue(void *, f32);
void SeasonGauge_SetBarValue(void *, s32, f32);
s32 SeasonGauge_IsBarVisible(void *, s32);
void SeasonGauge_SetWidth(void *, f32);

#ifdef __cplusplus
}
#endif

#endif
