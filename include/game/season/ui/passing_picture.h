/* Functions of src/game/season/ui/passing_picture.c and src/game/season/ui/passing_picture_2.c that other files use. */
#ifndef GAME_SEASON_UI_PASSING_PICTURE_H
#define GAME_SEASON_UI_PASSING_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 TirednessRules_CalcMatchFatigue(void *, void *, s32);
void *PassingPicture_New(void *);
void *TradeReportList_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
