/* Functions of src/game/season/ui/office_panels.c and src/game/season/ui/office_panels_2.c and src/game/season/ui/office_panels_3.c and src/game/season/ui/office_panels_4.c that other files use. */
#ifndef GAME_SEASON_UI_OFFICE_PANELS_H
#define GAME_SEASON_UI_OFFICE_PANELS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OfficeHeader_Create(void *);
void OfficeHeader_SetFunds(u8 *, s32, s32);
void OfficeHeader_Refresh(u8 *);
void Roster_CountByLevel(void *, s32 *, s32 *);
void *OfficeActions_Create(void *);
void *OfficeCalendarActionIcons_Init(u8 *, void *);
s32 OfficeCalendarActionIcons_Build(u8 *, void *);
void *OfficeDivisionStandings_Init(void *, void *, void *);
s32 OfficeDivisionStandings_Build(u8 *, void *);
void OfficeDivisionStandings_RefreshRows(void *);
void *OfficeCalendarActionIcons_Create(void *, void *);
void OfficeCalendarActionIcons_AddAction(void *, s32);
void *OfficeDivisionStandings_Create(void *, void *, void *);
void OfficeDivisionStandings_AddValue(void *, void *);
void OfficeCalendarActionIcons_SetPanelPosition(void *, void *);
void OfficeDivisionStandings_SetPanelPosition(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
