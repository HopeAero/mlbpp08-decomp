/* Functions of src/game/save/transfer_window.c that other files use. */
#ifndef GAME_SAVE_TRANSFER_WINDOW_H
#define GAME_SAVE_TRANSFER_WINDOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TransferWindow_SetMode(void *, s32);
s32 TransferWindow_IsYesChosen(u8 *);
void *TransferWindow_New(void *, void *);
void TransferWindow_SetTeamTitle(void *, s32, s32);
void TransferWindow_SetProfileTitle(void *, s32, s32);
void fn_1_2E8328(void *, s32, s32);
void TransferWindow_SetKind(void *, s32);
void TransferWindow_SetPanelKind(void *, s32, s32);
void TransferWindow_PlacePanels(void *, s32, s32, s32, s32);
void TransferWindow_PlaceForDelete(void *);
void TransferWindow_SetPlateMark(void *, s32, s32, u16);
void TransferWindow_ShowBlankPlate(void *, s32, s32, u16);
void TransferWindow_SetPlainBlanks(void *, s32, s32);
void TransferWindow_SetPlayerTitle(void *, s32, s32);
void TransferWindow_ShowArrow(void *, s32);
void TransferWindow_ShowQuestion(void *, s32);
u16 TransferWindow_GetChoice(void *);
void TransferWindow_OpenYesNo(void *, s32, s32);
void TransferWindow_OpenRemoteChoice(void *, s32, s32);
void TransferWindow_ShowOverwriteQuestion(void *, s32);
s32 TransferWindow_IsAccepted(void *);

#ifdef __cplusplus
}
#endif

#endif
