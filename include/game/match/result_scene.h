/* Functions of src/game/match/result_scene.c that other files use. */
#ifndef GAME_MATCH_RESULT_SCENE_H
#define GAME_MATCH_RESULT_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void ResultScene_Update(u8 *);
void ResultScene_RequestFiles(u8 *);
void ResultScene_Build(u8 *);
void *ResultScene_Destroy(void *, s32);
void *HomeRunMenu_GetText(s32);
s32 HomeRunMode_GetTeamPicture(s32);

#ifdef __cplusplus
}
#endif

#endif
