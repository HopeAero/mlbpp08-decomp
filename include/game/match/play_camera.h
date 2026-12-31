/* Functions of src/game/match/play_camera.c that other files use. */
#ifndef GAME_MATCH_PLAY_CAMERA_H
#define GAME_MATCH_PLAY_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayCamera_Create(void *);
s32 PlayCamera_Destroy(s32, s32);
void PlayCamera_LoadPaths(u8 *, s32);
s32 PlayCamera_IsHighView(u8 *);
void PlayCamera_SetPlace(u8 *, s32, f32 *);
void PlayCamera_StartInjuryView(u8 *);
void PlayCamera_StartBaserunningView(u8 *);
void PlayCamera_StartHomeRunMode(u8 *);
void PlayCamera_StartHighView(u8 *);
void PlayCamera_LimitBehindHome(u8 *);
void PlayCamera_StartTurningView(u8 *);
void PlayCamera_StartTelevisionView(u8 *);
s32 PlayCamera_Update(void *);
s32 PlayCamera_IsRunning(void *);
s32 PlayCamera_GetHomeRunModeView(void *);
void PlayCamera_RequestShot(void *, s32);
void PlayCamera_UsePlace(void *, s32);
void PlayCamera_StartHomeRunTrot(void *);
void PlayCamera_StartHomeRunThirdBase(void *);
s32 PlayCamera_TryCutGameEndingTrot(void *);
void PlayCamera_UpdateHomeRunTrot(void *);
s32 PlayCamera_Start(u8 *, u8);
f32 *PlayCamera_GetReplayTarget(u8 *, f32 *, u8);
f32 PlayCamera_GetReplayZoom(u8 *, u8);

#ifdef __cplusplus
}
#endif

#endif
