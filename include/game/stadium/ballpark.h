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
void Ballpark_StartSideChange(void *);
void Ballpark_UpdateScoreboard(void *, s32);
void Ballpark_SetCrowdLevel(void *, s32);
void Ballpark_Request(void *, s32, s32);
void Ballpark_SetAtBatView(void *, s32);
void Ballpark_SetFieldView(void *, s32);
void Ballpark_ShowHitSign(void *, void *, s32);
void Ballpark_ChangeWind(void *, s32);
void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
void CameraDirector_UseCamera(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
