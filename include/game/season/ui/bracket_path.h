/* Functions of src/game/season/ui/bracket_path.c that other files use. */
#ifndef GAME_SEASON_UI_BRACKET_PATH_H
#define GAME_SEASON_UI_BRACKET_PATH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void BracketPath_SetPicture(u8 *, void *, s32, s32);
void BracketPath_Start(u8 *);
s32 BracketPath_Update(void *);
void *BracketPath_New(void *);

#ifdef __cplusplus
}
#endif

#endif
