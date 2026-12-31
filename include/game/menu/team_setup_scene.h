/* Functions of src/game/menu/team_setup_scene.c that other files use. */
#ifndef GAME_MENU_TEAM_SETUP_SCENE_H
#define GAME_MENU_TEAM_SETUP_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 PlayerRow_GetPlate(void *);
void *PlayerRow_GetFormIcon(void *);
s32 PlayerRow_GetWarmUpGauge(void *);
s32 PlayerRow_GetStaminaBar(void *);
s32 PlayerRow_GetRotationBadge(void *);
void *TeamSetupScene_Create(void *);
void Match_BuildArrangeTeam(s32, s32, s32);
void *StadiumPreview_New(void *, s32, s32);
u32 StadiumPreview_GetFile(s32);
s32 TeamLogo_GetMatchFile(s32, s32);
void *PlayerRow_GetRoleIcon(void *);
void PlayerRow_SetRolePictureFromFile(void *, s32, s32);
void PlayerRow_SetRolePicture(void *, void *);
void *TeamLogo_CreateForMatch(void *, s32, s32, s32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
