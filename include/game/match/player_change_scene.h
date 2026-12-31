/* Functions of src/game/match/player_change_scene.c that other files use. */
#ifndef GAME_MATCH_PLAYER_CHANGE_SCENE_H
#define GAME_MATCH_PLAYER_CHANGE_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_2AE26C(void *);
void fn_1_2AE274(void *, f32);
void fn_1_2AE27C(void *, u8);
void fn_1_2AEA24(void *, f32);
void PlayerChangeScene_Update(void *);
void *PlayerChangeScene_Destroy(void *, s32);
void Camera_SetNearPlane(void *, f32);

#ifdef __cplusplus
}
#endif

#endif
