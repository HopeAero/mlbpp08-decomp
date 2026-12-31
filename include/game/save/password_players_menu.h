/* Functions of src/game/save/password_players_menu.c that other files use. */
#ifndef GAME_SAVE_PASSWORD_PLAYERS_MENU_H
#define GAME_SAVE_PASSWORD_PLAYERS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *PasswordPlayersMenu_New(void *);
void *PasswordPlayersMenu_Create(void *);
void fn_1_2CDC7C(void *);
void PasswordPlayersMenu_BuildStep(void *);
void fn_1_2CDDDC(void);
void fn_1_2CDDE0(void);
void PasswordPlayersMenu_Update(u8 *);
void PasswordPlayersMenu_SlideListIn(u8 *);
void PasswordPlayersMenu_UpdateList(u8 *);
void PasswordPlayersMenu_SlideListOut(u8 *);
void PasswordPlayersMenu_SlideActionsIn(u8 *);
void PasswordPlayersMenu_UpdateActions(u8 *);
void PasswordPlayersMenu_SlideActionsOut(u8 *);
void PasswordPlayersMenu_SlideAbilityHelpIn(u8 *);
void PasswordPlayersMenu_UpdateAbilityHelp(u8 *);
void PasswordPlayersMenu_SlideAbilityHelpOut(u8 *);
void PasswordPlayersMenu_ShowPassword(u8 *);
void PasswordPlayersMenu_UpdatePassword(void *);
void PasswordPlayersMenu_HidePassword(u8 *);
void PasswordPlayersMenu_UpdateDelete(u8 *);
void PasswordPlayersMenu_UpdateLoad(u8 *);
void PasswordPlayersMenu_UpdateExit(u8 *);

#ifdef __cplusplus
}
#endif

#endif
