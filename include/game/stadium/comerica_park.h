/* Functions of src/game/stadium/comerica_park.c that other files use. */
#ifndef GAME_STADIUM_COMERICA_PARK_H
#define GAME_STADIUM_COMERICA_PARK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ComericaPark_Open(s32, s32, s32);
s32 DolphinStadium_Open(s32, s32, s32);
s32 Fountains_Destroy(s32, s32);
void *Fountains_Open(void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
