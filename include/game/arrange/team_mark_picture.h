/* Functions of src/game/arrange/team_mark_picture.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_MARK_PICTURE_H
#define GAME_ARRANGE_TEAM_MARK_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamMarkPicture_Create(void *, s32);
void TeamMarkPicture_SetColor(void *, s32);
void *TeamMarkPicture_GetFile(s32);
void *TeamMark_CreateIn(void *, s32);
void *TeamMark_CreateOtherIn(void *, s32);
void TeamMarkPicture_SetMark(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
