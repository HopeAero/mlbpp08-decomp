/* Functions of src/game/stadium/stadium.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_H
#define GAME_STADIUM_STADIUM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Stadium_Create(void *, s32);
void *Stadium_Destroy(void *, s32);
void Stadium_Release(void *);
void Stadium_Update(void *);
void Stadium_SetDistantDrawing(void *, s32);
void Stadium_ShowMoundAndLines(void *);
void Stadium_EndHighView(void *);
void Stadium_SetHomeRunShow(void *, s32);
void fn_1_6E82F4(void);
void Stadium_UpdateScoreboard(void *, s32, s32);
void Stadium_ShowFinalScore(void *);
void Stadium_SetCrowdLevel(void *, s32);
s32 Stadium_SetRain(void *, s32, s32, s32);
void Stadium_ChangeWind(u8 *, s32);
void Stadium_SetClosedRoofLights(u8 *);
void Stadium_ShowLampPieces(void *);
void Stadium_TintBySky(u8 *, s32, s32, u8 *);
void Stadium_SetShadowsByTime(void *, s32, s32, s32);
void Stadium_SetLampGlowByTime(void *, s32, s32, s32);
void Stadium_SetFloodlightsByTime(u8 *, s32, s32, s32);
void Stadium_BuildPieces(void *);
void Stadium_Build(void *);
void Stadium_SetPieceDrawMode(u8 *, void *, u32);
void Stadium_CreateVideoBoard(u8 *);
void Stadium_CreateCrowd(u8 *);
void Stadium_HideUnseenParts(void *);
void Stadium_SetTurfDetail(void *, f32);
void Stadium_ShowOutside(void *);
s32 FenwayPark_Open(s32, s32, s32);
s32 BullpenStadium_Open(s32, s32, s32);
void *StadiumView_Destroy(void *, s32);
void StadiumView_SetLayers(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
