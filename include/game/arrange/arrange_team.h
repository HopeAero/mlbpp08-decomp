/* Functions of src/game/arrange/arrange_team.c that other files use. */
#ifndef GAME_ARRANGE_ARRANGE_TEAM_H
#define GAME_ARRANGE_ARRANGE_TEAM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Arrange_ClearSlots(void);
void Arrange_ClearBackups(void);
u32 Arrange_IsTeamUsed(u32);
void Arrange_SetEditedSlot(u32);
void *Arrange_GetEditedSlot(void);
u8 *Arrange_GetBackupTeam(void);
u8 *Arrange_GetEditedRecord(void);
u8 *Arrange_GetEditedPlayer(s32);
s32 Arrange_CountPlayers(void);
void Arrange_DeleteTeam(u8 *);
void Arrange_KeepRecord(s32);
void Arrange_RestoreRecord(s32);
u8 *Arrange_GetKeptRecord(s32);
u8 *Uniform_GetDefaultChoices(void);
s32 Arrange_BuildMatchTeam(u8 *);
void Arrange_KeepBackup(void);
void Arrange_MarkIfChanged(void);
s32 Match_GetIconTeam(u8 *);
s32 Arrange_BuildWorkTeam(u8, u8, u8, u8, void *);
void Arrange_SaveTeamAs(s32, void *);
void Arrange_CopyTeam(s32, s32);
void Arrange_CreateTeam(s32, s32);
s32 Arrange_IsRecordChanged(s32);
void Arrange_FixRotation(void *);

#ifdef __cplusplus
}
#endif

#endif
