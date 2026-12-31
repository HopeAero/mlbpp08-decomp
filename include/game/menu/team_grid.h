/* Functions of src/game/menu/team_grid.c that other files use. */
#ifndef GAME_MENU_TEAM_GRID_H
#define GAME_MENU_TEAM_GRID_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamGrid_SetCursorInUse(void *, s32);
void *TeamGrid_MoveUp(void *);
void *TeamGrid_MoveDown(void *);
void *TeamGrid_MoveLeft(void *);
void *TeamGrid_MoveRight(void *);
void TeamGrid_IsAtTop(void *);
void TeamGrid_IsAtBottom(void *);
void TeamGrid_IsAtLeft(void *);
void TeamGrid_IsAtRight(void *);
s32 TeamGrid_GetTeam(void *, s32);
void TeamGrid_SetIndex(void *, s32, s32);
void TeamGrid_ShowCellMark(u8 *, s32, s32);
s32 TeamList_GetTeam(s32, s32);
void Player_AddSeasonHits(void *, s32);
void Player_AddSeasonDoubles(void *, s32);
void Player_AddSeasonHomeRuns(void *, s32);
void TeamGrid_RefreshArrangeTeams(void *);
void fn_1_246018(void *, s32);
void *fn_1_246020(void *, s32);
void fn_1_2460A0(void *, void *);
void fn_1_244AE8(void *, s32);
void PackedPlayer_SetContact(void *, u8);
void PackedPlayer_SetPower(void *, u8);
void PackedPlayer_SetRunSpeed(void *, u8);
void PackedPlayer_SetFielding(void *, u8);
void PackedPlayer_SetErrorResistance(void *, u8);
void PackedPlayer_SetPitchSpeed(void *, u8);
void PackedPlayer_SetControl(void *, u8);
void PackedPlayer_SetStamina(void *, u8);

#ifdef __cplusplus
}
#endif

#endif
