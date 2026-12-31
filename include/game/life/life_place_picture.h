/* Functions of src/game/life/life_place_picture.c and src/game/life/life_place_picture_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_PLACE_PICTURE_H
#define GAME_LIFE_LIFE_PLACE_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePlacePicture_GetFile(s32);
void Life_AddTitleToday(s32, s32);
s32 Life_HasTitle(s32, s32);
s32 Life_HasTitleInYear(s32, u32, s32);
s32 LifeCareerCheck_HasCareer(void);
void *LifeCareerCheck_New(void *);
s32 LifePastCheck_HasPlayers(void);
void *LifePastCheck_New(void *);
void FileList_AddLifeFiles(void *);
s32 SceneInfo_HasFlag(void *, s32, u32);
void *LifeSceneQueue_Get(void);
void LifeSceneQueue_Close(void);
s32 LifeSceneQueue_HasNext(void *);
void *SceneList_GetFront(void *);
void SceneList_PopFront(void *);
void LifeSceneQueue_AddDayChange(void *);
void *LifePlacePicture_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
