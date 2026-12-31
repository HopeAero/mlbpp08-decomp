/* Functions of src/game/stadium/stadium_map_picture.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_MAP_PICTURE_H
#define GAME_STADIUM_STADIUM_MAP_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Stadium_GetMapFile(s32, s32);
void Stadium_SetMapPicture(void *, void *, s32, u8);

#ifdef __cplusplus
}
#endif

#endif
