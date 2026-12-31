/* Functions of src/game/life/life_position_panel.c and src/game/life/life_position_panel_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_POSITION_PANEL_H
#define GAME_LIFE_LIFE_POSITION_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeRivalMaker_New(void *);
void Life_CreateRival(void);
void *LifeOpeningMovie_New(void *);
void MenuScreen_SetHelpBarMark(u8 *, u8);
void *LifeItem_GetPicture(s32);
void *LifeHouse_GetPicture(s32);
u32 LifeCar_GetPicture(s32, s32);
void *LifeItem_GetBatColorLayer(void);
void *LifeItem_GetGloveColorLayer(void);
void *LifeItem_GetSpikesLayer(void);
void *LifeItem_GetWristbandColorLayer(void);
s32 LifeFace_GetWife(u8);
s32 LifeFace_GetBaby(u8);
s32 LifeFace_GetChild(u8);
s32 LifeFace_GetSon(u8);
s32 LifeFace_GetDaughter(u8);
s32 LifeFace_GetAdultSon(u8);
s32 LifeFace_GetAdultDaughter(u8);
void *LifeItem_GetBatPalette(s32);
void *LifeItem_GetGlovePalette(s32);
void *LifeItem_GetWristbandPalette(s32);
void LifeText_Get(s32, s32);
void *LifeInputPanel_Create(void *);
void *LifeInputPanel_Destroy(void *, s32);
void LifeInputPanel_SetVisible(void *, s32);
s32 LifeInputPanel_IsVisible(void *);
s32 LifeInputPanel_SetLevel(void *);
s32 LifeInputPanel_SetPos(void *);
s32 LifeInputPanel_SetPoint(void *);
s32 LifeInputPanel_GetPoint(void *);
s32 LifeInputPanel_GetX(void *);
s32 LifeInputPanel_GetY(void *);
u8 LifeInputPanel_IsAccepted(u8 *);
void LifeInputPanel_SetAccepted(u8 *, u8);
u8 LifeInputPanel_IsCancelled(u8 *);
void LifeInputPanel_SetCancelled(u8 *, u8);
void LifeInputPanel_SetChanged(void *, s32);
void LifeInputPanel_Open(void *);
void fn_1_4C05E4(void);
void fn_1_4C05E8(void *);
void LifeInputPanel_NextStep(u8 *);
void LifeInputPanel_PreviousStep(u8 *);
s32 fn_1_4C0860(void);
void fn_1_4C090C(void);
void fn_1_4C0910(void);
void fn_1_4C0914(void);
void fn_1_4C0918(void);
void fn_1_4C091C(void);
void fn_1_4C0920(void);
void fn_1_4C0924(void);
void fn_1_4C0928(void);
u32 LifeInputPanel_GetStep(void *);
void LifeInputPanel_SetStepCount(void *, s32);
void *LifeClinchNews_Create(void *);
s32 LifeInputPanel_HasChanged(void *);
void LifeInputPanel_SetPaused(void *, s32);
void LifeInputPanel_SetStep(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
