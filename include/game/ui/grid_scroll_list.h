/* Functions of src/game/ui/grid_scroll_list.c that other files use. */
#ifndef GAME_UI_GRID_SCROLL_LIST_H
#define GAME_UI_GRID_SCROLL_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *GridScrollList_Create(void *);
void GridScrollList_Build(void *, void *);
void GridScrollList_Release(void *);
void GridScrollList_IsSliding(void *);
void GridScrollList_ShowHeaderCursor(void *);
void GridScrollList_EnterHeader(void *);
void GridScrollList_WaitEnterHeader(void *);
void *GridScrollList_GetColumnList(void *);
void GridScrollList_SetPosition(void *, void *);
void GridScrollList_SetVisible(void *);
void *GridScrollList_GetNode(void *);
void GridScrollList_Update(void *);
void GridScrollList_SetCursorStill(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
