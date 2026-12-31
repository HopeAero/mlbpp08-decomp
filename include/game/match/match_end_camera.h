/* Functions of src/game/match/match_end_camera.c that other files use. */
#ifndef GAME_MATCH_MATCH_END_CAMERA_H
#define GAME_MATCH_MATCH_END_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchEndCamera_Create(void *);
void *MatchEndCamera_Destroy(void *, s32);
s32 MatchEndCamera_StartShot(u8 *, s32);
s32 MatchEndCamera_IsPlaying(u8 *);
void MatchEndCamera_Apply(f32 *, f32 *);

#ifdef __cplusplus
}
#endif

#endif
