/* Functions of src/game/season/ui/season_release_list.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_RELEASE_LIST_H
#define GAME_SEASON_UI_SEASON_RELEASE_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ReleaseList_New(void *, void *);
s32 ReleaseList_GetRow(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
