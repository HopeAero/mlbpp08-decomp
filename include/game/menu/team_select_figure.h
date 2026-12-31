/* Functions of src/game/menu/team_select_figure.c that other files use. */
#ifndef GAME_MENU_TEAM_SELECT_FIGURE_H
#define GAME_MENU_TEAM_SELECT_FIGURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonMessageWindow_New(void *);
void TeamSelectFigure_SetLook(void *, void *, s32);
void TeamSelectFigure_SetMiiLook(void *, void *, s32);
void TeamSelectFigure_SetMotion(void *, void *);
void TeamSelectFigure_FadeToMotion(void *, void *, f32);
void TeamSelectFigure_UpdateMotion(u8 *);
s32 TeamSelectFigure_IsBatter(u8 *);
s32 TeamSelectFigure_HoldsBat(u8 *);
void fn_1_22B944(void *, void *);
void fn_1_22B948(void *, void *);
void *TeamSelectFigure_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
