/* Functions of src/game/model/character_view_2.c that other files use. */
#ifndef GAME_MODEL_CHARACTER_VIEW_H
#define GAME_MODEL_CHARACTER_VIEW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CharacterView_Construct(void *);
void CharacterView_Build(void *);
void CharacterView_FitFrame(void *);
void *Look_GetFaceEntry(s32);
s32 Look_GetEyeColorFile(void);
s32 Look_GetEyeColorPicture(s32);
void CharacterView_SetPose(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
