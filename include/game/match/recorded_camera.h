/* Functions of src/game/match/recorded_camera.c that other files use. */
#ifndef GAME_MATCH_RECORDED_CAMERA_H
#define GAME_MATCH_RECORDED_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RecordedCamera_Destroy(void *, s32);
s32 RecordedCamera_Start(void *, s32);
s32 RecordedCamera_Refresh(void *);
s32 RecordedCamera_Advance(void *);
s32 RecordedCamera_GetLength(void *);
s32 RecordedCamera_SetFrame(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
