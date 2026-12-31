/* Functions of src/game/life/life_practice_menu_list.c that other files use. */
#ifndef GAME_LIFE_LIFE_PRACTICE_MENU_LIST_H
#define GAME_LIFE_LIFE_PRACTICE_MENU_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePracticeList_New(void *, void *);
void ComposedPictureHolder_InitNull(s32 *);
void ComposedPictureHolder_Set(void *, void *);
void LifePracticeList_PlaceCursor(void *);
void LifePracticeList_MoveUp(void *);
void LifePracticeList_MoveDown(void *);
s32 LifePracticeList_GetDrill(void *);
void ComposedPictureHolder_Init(void *, s32);
s32 LifePracticeList_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
