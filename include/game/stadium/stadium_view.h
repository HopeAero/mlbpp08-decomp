/* Functions of src/game/stadium/stadium_view.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_VIEW_H
#define GAME_STADIUM_STADIUM_VIEW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Stadium_ShareCamera(void *);
void StadiumView_CreateLayers(void *);
void StadiumView_SetLight(void *, s32);
void StadiumView_SetTimeOfDay(void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
