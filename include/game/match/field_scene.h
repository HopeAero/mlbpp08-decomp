/* Functions of src/game/match/field_scene.c that other files use. */
#ifndef GAME_MATCH_FIELD_SCENE_H
#define GAME_MATCH_FIELD_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FieldScene_RunState(void *);
void FieldScene_Release(void *);
s32 FieldScene_CreateCamera(void *, void *);
s32 FieldScene_CreateLights(u8 *, void *);
void FieldScene_RequestFiles(void *);
void FieldScene_WaitFiles(u8 *);
void FieldScene_Update(u8 *);
void FieldScene_UpdateLeave(void *);

#ifdef __cplusplus
}
#endif

#endif
