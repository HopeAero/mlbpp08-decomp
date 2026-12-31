/* Functions of src/game/menu/display_style_menu.c that other files use. */
#ifndef GAME_MENU_DISPLAY_STYLE_MENU_H
#define GAME_MENU_DISPLAY_STYLE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DisplayStyleMenu_Create(void *, u8);
void ButtonIcon_SetDisabled(void *, s32);
void DisplayStyle_ResetSaved(void);
void DisplayStyle_Reset(void);
void DisplayStyle_Restore(void *);
void PlayerTable_SetRecordsFrom4001(u32);
void PlayerTable_SetRecordsFrom5001(u32);
void PlayerTable_SetRecordsFrom5321(u32);
void fn_1_2ECB4C(u32);
void PlayerTable_SetRecordsFrom7001(u32);
void PlayerTable_SetRecordsFrom9001(u32);
void PlayerTable_ClearTables(void);
void Roster_SetTableFromTeam65(u32);
void Roster_ClearTables(void);
void Lineup_ClearTables(void);
void *EditSession_Create(void);
void EditSession_Destroy(void);
void GameData_Restore(void *);
void *EditSession_Get(void);
u8 EditSession_IsEdited(void *);
void Roster_SetArrangeTable(void *);
void Lineup_SetTeamTable(void *, s32, s32);
void Lineup_SetArrangeTable(void *);
void *Lineup_GetSlot(void *, u16, u8, s32);

#ifdef __cplusplus
}
#endif

#endif
