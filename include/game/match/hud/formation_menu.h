/* Functions of src/game/match/hud/formation_menu.c that other files use. */
#ifndef GAME_MATCH_HUD_FORMATION_MENU_H
#define GAME_MATCH_HUD_FORMATION_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FormationMenu_New(void *);
void *FormationMenu_NewInMatch(void *);
void *FormationMenu_Create(void *, s32);
void *FormationMenu_Destroy(void *, s32);
void FormationMenu_LoadFiles(void *);
void FormationMenu_Build(u8 *);
void FormationMenu_Update(void *);
void FormationMenu_ShowCursor(u8 *);
void FormationMenu_HideCursor(u8 *);
void fn_1_981D4(void);
void Defense_ResetAllFormations(void);
void Defense_RestoreFormations(void *);
void Defense_PrepareFormations(void);
void FormationMenu_UpdateSaving(void *);
s32 SavePort_IsBusy(void *);

#ifdef __cplusplus
}
#endif

#endif
