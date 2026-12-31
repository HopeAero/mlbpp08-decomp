/* Functions of src/game/stadium/ballpark.c that other files use. */
#ifndef GAME_STADIUM_BALLPARK_H
#define GAME_STADIUM_BALLPARK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Ballpark_IsReady(void *, void *);
void Ballpark_FreeStadium(void *);
void *Ballpark_GetStadium(void);
void Ballpark_SetVideoBoardParent(void *, s32);
void *Ballpark_GetNode(void *);
void Ballpark_GetBattingDugout(void *);
void Ballpark_GetFieldingDugout(void *);
s32 Ballpark_GetHomeRunShow(void *);
void Ballpark_GetBattingOnDeckSpot(void *);
void Ballpark_EndHighView(void *);
void *Ballpark_SetCrowdMood(void *, s32);
s32 Ballpark_GetCrowdMood(void *);
void Ballpark_RestoreForReplay(void *, void *);
u8 Ballpark_IsRoofClosed(void *);
s32 Ballpark_SetRain(void *, s32, s32, s32);
u8 Ballpark_GetLightSet(void *);
void Ballpark_SetHomeRunShow(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
