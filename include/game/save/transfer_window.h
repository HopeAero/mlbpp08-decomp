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

#ifdef __cplusplus
}
#endif

#endif
