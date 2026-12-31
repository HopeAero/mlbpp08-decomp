/* Functions of src/game/season/ui/roster_panel.c that other files use. */
#ifndef GAME_SEASON_UI_ROSTER_PANEL_H
#define GAME_SEASON_UI_ROSTER_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *fn_1_6CBF68(void);
void Finance_SetEventBonusEarned(s32, s32);
void TeamHistory_SetEntry(void *, s32, s32);
void *Finance_GetLevelBonusState(void *);
void Finance_AddTaxCount(void);
void fn_1_6CC6CC(void);
void RosterPanel_ShowNextPage(void *);
void RosterPanel_SetCellValue(void *, s32, s32, s32);
void TeamHistory_GetLeaguePlace(s32, s32);
void TeamHistory_GetDivisionPlace(s32, s32);
void TeamHistory_GetPitchSpeed(s32, u8);
f32 TeamHistory_GetControl(s32, u8);
f32 TeamHistory_GetStamina(s32, u8);
f32 TeamHistory_GetPitchLevel(s32, u8);
f32 TeamHistory_GetTrajectory(s32, u8);
f32 TeamHistory_GetContact(s32, u8);
f32 TeamHistory_GetPower(s32, u8);
f32 TeamHistory_GetRunSpeed(s32, u8);
f32 TeamHistory_GetArmStrength(s32, u8);
f32 TeamHistory_GetFielding(s32, u8);
s32 Finance_IsEventBonusEarned(void *);

#ifdef __cplusplus
}
#endif

#endif
