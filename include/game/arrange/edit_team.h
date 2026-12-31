/* Functions of src/game/arrange/edit_team.c that other files use. */
#ifndef GAME_ARRANGE_EDIT_TEAM_H
#define GAME_ARRANGE_EDIT_TEAM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *EditTeam_Create(void *);
void *EditTeam_Destroy(void *, s32);
s32 EditTeam_HasPlayer(u8 *, void *);
s32 EditTeam_CountPosition(u8 *, u32);
void EditTeam_ReadOrders(u8 *, u8 *);
void SearchedPlayers_Clear(void);
void SearchedPlayers_ClearOnLeave(void);
void SearchedPlayers_SetPosition(u32);
s32 SearchedPlayers_GetCount(void);
void *SearchedPlayers_GetPlayer(s32);
void SearchedPlayers_Add(u16);
void EditTeam_SwapPlayers(void *, s32, s32);
void EditTeam_MoveToEnd(void *, s32);
void EditTeam_CopyOrders(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
