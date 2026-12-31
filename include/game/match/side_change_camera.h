/* Functions of src/game/match/side_change_camera.c that other files use. */
#ifndef GAME_MATCH_SIDE_CHANGE_CAMERA_H
#define GAME_MATCH_SIDE_CHANGE_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SideChangeCamera_Apply(void *, void *);
void SideChangeCamera_Create(u8 *);
void *SideChangeCamera_Destroy(void *, s32);
void SideChangeCamera_SetNextShot(void *);
void SideChangeCamera_SetRandomShot(void *);

#ifdef __cplusplus
}
#endif

#endif
