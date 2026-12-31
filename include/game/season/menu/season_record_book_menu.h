/* Functions of src/game/season/menu/season_record_book_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_RECORD_BOOK_MENU_H
#define GAME_SEASON_MENU_SEASON_RECORD_BOOK_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonRecordBookMenu_Create(void *);
void *SeasonRecordBookMenu_Destroy(void *, s32);
void SeasonRecordBookMenu_StartEnter(void *);
void SeasonRecordBookMenu_Refresh(void *);
void SeasonRecordBookMenu_StartLeave(void *);
void SeasonRecordBookMenu_RequestFiles(void *);
void SeasonRecordBookMenu_Build(void *);
void SeasonRecordBookMenu_UpdateHide(void *);
void SeasonRecordBookMenu_ShowHiddenPage(void *);
void SeasonRecordBookMenu_UpdateReturn(void *);
void SeasonRecordBookMenu_Init(void *);
void SeasonRecordBookMenu_Release(void *);
void SeasonRecordBookMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
