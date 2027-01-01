/* Functions of src/game/season/ui/season_picture_title.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PICTURE_2_H
#define GAME_SEASON_UI_SEASON_PICTURE_2_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPictureTitle_New(void *);
void SeasonPictureTitle_SetKind(u8 *, s32);
void SeasonPictureTitle_SetLeaving(void *, s32);
void SeasonPictureTitle_StartOpen(u8 *, s32);
s32 SeasonPictureTitle_UpdateOpen(u8 *);

#ifdef __cplusplus
}
#endif

#endif
