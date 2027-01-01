/* Functions of src/game/season/menu/season_start_menu.c and src/game/season/menu/dream_draft_menu_2.c that other files use. */
#ifndef GAME_SEASON_MENU_DREAM_DRAFT_MENU_H
#define GAME_SEASON_MENU_DREAM_DRAFT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonFieldMenu_Create(void *);
void *SeasonFieldMenu_Destroy(void *, s32);
void SeasonFieldMenu_Release(void *);
void SeasonFieldMenu_LoadFiles(void *);
void SeasonFieldMenu_Update(void *);
void *SeasonCalendarMenu_New(void *);
void *ArrangeExport_New(void *);
void *ArrangeExport_Create(void *);
void *ArrangeExport_Destroy(void *, s32);
void ArrangeExport_BuildStep(void *);
void ArrangeExport_SetLimits(void *);
void ArrangeExport_BuildColumns(u8 *);
void ArrangeExport_ShowColumn(u8 *, s32, s32);
void ArrangeExport_GetColumnPos(void *, u8 *, s32);
void ArrangeExport_SizeCursor(void *, void *);
void ArrangeExport_ConfirmPlayers(void *, void *);
void *fn_1_664484(void *);
void *SeasonShop_New(void *);
void *SeasonSkipMenu_New(void *);
void CampSiteMenu_New(void *);
u8 *SeasonSetup_GetExpansionChoice(void *);
void SeasonStartMenu_New(void *);
void *SeasonDayMenu_New(void *);
void DreamDraftMenu_New(void *);
void *DreamDraftMenu_Create(void *);
s32 DreamDraftTeam_Destroy(s32, s32);
u8 DreamDraftTeam_GetPitcherCount(void *);
u8 DreamDraftTeam_GetFielderCount(void *);
void *SeasonReadyMenu_New(void *);
s32 ArrangeExport_SelectOption(void *);
void ArrangeExport_FillList(void *, s32, void *, u16 *);

#ifdef __cplusplus
}
#endif

#endif
