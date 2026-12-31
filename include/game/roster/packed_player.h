/* Functions of src/game/roster/packed_player.c that other files use. */
#ifndef GAME_ROSTER_PACKED_PLAYER_H
#define GAME_ROSTER_PACKED_PLAYER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 Player_PickPositionByRank(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
void PackedPlayer_SetRunsBattedIn(u8 *, u32);
void PackedPlayer_SetBattingAverage(u8 *, u32);
void PackedPlayer_SetEarnedRunAverage(u8 *, u32);
s32 PackedPlayer_IsUsed(u8 *);
void *CardAlbumMenu_New(void *);
void fn_1_4E59C8(void *, u32, u32);
void PackedPlayer_SetSavedName(void *, void *);
void PackedPlayer_SetLastName(void *, void *);
void PackedPlayer_SetFirstName(void *, void *);
void PackedPlayer_SetAptitude(void *, u8, u8);
void PackedPlayer_SetRoleAptitude(void *, u8, u8);

#ifdef __cplusplus
}
#endif

#endif
