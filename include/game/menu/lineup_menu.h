/* Functions of src/game/menu/lineup_menu.c that other files use. */
#ifndef GAME_MENU_LINEUP_MENU_H
#define GAME_MENU_LINEUP_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LineupMenu_Create(void *);
void *LineupMenu_Destroy(void *, s32);
void LineupMenu_Init(void *);
void fn_1_F68F0(void);
void LineupMenu_Release(void *);
void LineupMenu_Build(void *);
void LineupMenu_Update(void *);
void LineupMenu_GetSide(void);
void *LineupMenu_AppendTeamLogoFile(void *, void *);
s32 LineupMenu_GetTeamLogo(void *);
u8 Condition_GetInjuryType(u32 *);
void *PitcherMenu_New(void *);
void *LineupMenu_GetCardSlot(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
