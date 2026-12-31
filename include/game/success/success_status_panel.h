/* Functions of src/game/success/success_status_panel.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_STATUS_PANEL_H
#define GAME_SUCCESS_SUCCESS_STATUS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessStatusPanel_Build(void *);
void SuccessStatusPanel_DestroyParts(void *);
void SuccessStatusPanel_Show(u8 *);
void SuccessStatusPanel_Close(u8 *);
void SuccessStatusPanel_Hide(void *);
void SuccessStatusPanel_Refresh(void *);
void SuccessStatusPanel_SetView(void *, s32);
void SuccessStatusPanel_DrawPlate(u8 *, s32, s32, s32);
void SuccessStatusPanel_DrawSymbol(u8 *, s32, s32, s16, s16, s32);
void SuccessStatusPanel_SetHeight(u8 *, s32);
void SuccessStatusPanel_ShowAtOnce(u8 *);

#ifdef __cplusplus
}
#endif

#endif
