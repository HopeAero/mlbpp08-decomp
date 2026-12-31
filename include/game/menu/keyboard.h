/* Functions of src/game/menu/keyboard.c that other files use. */
#ifndef GAME_MENU_KEYBOARD_H
#define GAME_MENU_KEYBOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Keyboard_Create(void *, s32, s32);
void Keyboard_Build(void *);
void Keyboard_ShowPage(void *, void *);
void Keyboard_SetCursor(u8 *, s32, s32);
void Keyboard_GoToFirstColumn(u8 *);
void Keyboard_GoToLastColumn(u8 *);
void StretchFrame_SetSize(void *, f32, f32);
void StretchFrame_SetStill(void *, s32);
void fn_1_CC7C0(u8 *, u8);
u32 Pitch_ClampSpeedKmh(u32);
f32 fn_1_CC854(f32);
s32 Pitch_MphToKmh(u32);
void TeamLogo_ShowLeagueTeam(void *, void *);
s32 TeamWordmark_GetLeagueFile(void *);
s32 fn_1_CCBD8(void *);
void League_PrepareMatch(void);
void Memory_Clear(void *, u32);
void League_BuildMatchTeams(void);
void fn_1_CCE80(void);
u16 Roster_GetSlotPlayerId(void *);
u8 League_CountUserTeams(void);
void *League_GetFirstTeam(void);
void *League_GetSecondTeam(void);
u8 LeagueSettings_IsConditionShown(void *);
void League_GetNextMatch(s32, s32);
s32 League_GetKind(void);
void *fn_1_CD824(void);
void fn_1_CD8D4(void *);
void fn_1_CD8D8(void);
void *ClubData_Get(void);
void fn_1_CC8C8(void *, void *);
void fn_1_CC9F0(void *, void *);
void TeamWordmark_ShowLeagueTeam(void *, void *);
s32 fn_1_CD800(void);
void Team_CopyTactics(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
