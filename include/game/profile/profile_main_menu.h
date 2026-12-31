/* Functions of src/game/profile/profile_main_menu.c that other files use. */
#ifndef GAME_PROFILE_PROFILE_MAIN_MENU_H
#define GAME_PROFILE_PROFILE_MAIN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void QuickTurnMenu_Open(void *);
void DaySimulator_ResetMatch(void);
s32 Match_AllocateSeasonTotals(void);
void Match_FreeSeasonTotals(void);
void *ProfileMainMenu_New(void *);
s32 ProfileCardList_DestroyEnd(s32, s32);
void *ProfileCardList_DestroyItems(void *, s32);
void *ProfileCardList_Destroy(void *, s32);
void ProfileCardList_Clear(s32);
void *ProfileMainMenu_Destroy(void *, s32);
void ProfileMainMenu_Init(void *);
void ProfileMainMenu_Release(u8 *);
void ProfileMainMenu_RequestFiles(void *);
void ProfileMainMenu_Refresh(void *);
void ProfileMainMenu_Update(void *);
s32 ProfileCardList_GetAt(s32, s32);
void ProfileCardList_Add(void *, void *);
s32 ProfileCardList_GetCount(void *);
void ProfileCardList_ShowAll(s32, s32);
s32 ProfileCardList_GetPrevLink(s32 *);
s32 ProfileCardList_GetNextLink(void *);
void *ProfileCardList_GetLinkValue(void *);
void ProfileMainMenu_Build(void *);

#ifdef __cplusplus
}
#endif

#endif
