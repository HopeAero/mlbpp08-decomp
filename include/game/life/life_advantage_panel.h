/* Functions of src/game/life/life_advantage_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_ADVANTAGE_PANEL_H
#define GAME_LIFE_LIFE_ADVANTAGE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PanelPictureList_Create(void *);
s32 PanelPictureIter_NotEqual(void);
void PanelPictureIter_Clear(void *);
void PanelPictureList_Begin(void *, u32);
void PanelPictureIter_Copy(void *, void *);
void *PanelPictureIter_Get(void *);
void PanelPictureIter_Next(s32 *);
void PanelPictureList_End(void *, void *);
s32 PanelPictureList_GetSize(s32 *);
void *ChangeArrow_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
