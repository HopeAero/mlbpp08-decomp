/* Functions of src/game/arrange/color_number_label.c that other files use. */
#ifndef GAME_ARRANGE_COLOR_NUMBER_LABEL_H
#define GAME_ARRANGE_COLOR_NUMBER_LABEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ColorNumberLabel_Create(void *);
void *ColorNumberLabel_Destroy(void *, s32);
void ColorNumberLabel_SetNumber(void *, s32);
void ColorNumberLabel_SetNone(void *);
void *MarkNameLabel_Create(void *, s32);
void *MarkNameLabel_Destroy(void *, s32);
void MarkNameLabel_ShowTeam(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
