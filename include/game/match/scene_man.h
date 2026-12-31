/* Functions of src/game/match/scene_man.c that other files use. */
#ifndef GAME_MATCH_SCENE_MAN_H
#define GAME_MATCH_SCENE_MAN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SceneMan_Destroy(void *, s32);
void *DressedFieldModel_New(void *, s32);
void *DressedFieldModel_Create(void *);
void SceneMan_WalkToDugout(void *, s32, s32, s32);
void SceneMan_UpdateClipping(void *);
void SceneMan_SetSpot(void *, void *, s32);
void SceneMan_TurnTo(void *, f32 *);

#ifdef __cplusplus
}
#endif

#endif
