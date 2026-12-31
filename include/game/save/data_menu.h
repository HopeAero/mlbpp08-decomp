/* Functions of src/game/save/data_menu.c that other files use. */
#ifndef GAME_SAVE_DATA_MENU_H
#define GAME_SAVE_DATA_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Player_IsValidSaved(void *);
void *DataMenu_New(void *);
void *SavedPlayersStore_Destroy(void *, s32);
void SavedPlayersStore_Init(s32 *, void *, s32);
void *SavedPlayersStore_GetSlotState(void *, s32);
void *SavedPlayersStore_GetPlayer(void *, s32, s32);
s32 SavedPlayersStore_DeletePlayer(u8 *, u32, s32);
s32 SavedPlayersStore_IsBusy(u8 *);
s32 SavedPlayersStore_PollStatus(u8 *);
void SavedPlayersStore_SetPaused(u8 *, u8);
u8 SavedPlayersStore_HasSlot0(u8 *);
s32 SavedPlayersStore_ReadSlot(u8 *, u32, s32);
void SavedPlayersStore_GetLastResult(void **);
void fn_1_2C83B8(void);
s32 SavedPlayersStore_IsJobBusy(void **);
void SavedPlayersStore_ResetPollFlags(u8 *);
void SavedPlayersStore_SelectFile(void **);
void SavedPlayersStore_CheckSave(void **);
void SavedPlayers_UnpackAllToMatch(u8 *);
void *DataMenu_GetText(s32);
void *PlayerSaveList_New(void *);
void PlayerSaveList_StartSave(void *, s32);
void *SavedPlayersStore_Create(void *);
void SavedPlayersStore_SetDestIndices(void *, u32, s32 *);
void SavedPlayersStore_ClearSlot(void *, s32);
void SavedPlayers_PackAllFromMatch(void *);
void fn_1_2C83B4(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
