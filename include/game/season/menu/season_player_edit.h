/* Functions of src/game/season/menu/season_player_edit.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_PLAYER_EDIT_H
#define GAME_SEASON_MENU_SEASON_PLAYER_EDIT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SearchCategoryMenu_New(s32);
void SeasonPlayerEdit_CloseSession(void);
void *SeasonPlayerEdit_GetSession(void);
s32 SeasonPlayerEdit_AreEditsUnchanged(void *);
void SeasonPlayerEdit_RestoreOriginals(void *);
void AbilitySearchMenu_New(s32);
void PlayerSearch_ResetAbilityFilterTable(void *);
s32 PlayerSearch_GetMode(void *);
void *AbilitySearchMenu_Create(void *);
void *AbilitySearchMenu_Destroy(void *, s32);
void AbilitySearchMenu_Release(u8 *);
void AbilitySearchMenu_StartEnter(void *);
void AbilitySearchMenu_Refresh(void *);
void AbilitySearchMenu_StartLeave(void *);
void SeasonPlayerEdit_SetPlayerNames(void *, u16, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
