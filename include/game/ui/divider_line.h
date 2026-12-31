/* Functions of src/game/ui/divider_line.c that other files use. */
#ifndef GAME_UI_DIVIDER_LINE_H
#define GAME_UI_DIVIDER_LINE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DividerLine_New(void *);
void DividerLine_DrawHorizontal(void *, s32);
void DividerLine_DrawHorizontalStep(void *, s32, s32, s32);
void DividerLine_DrawVertical(void *, s32);
void DividerLine_DrawVerticalStep(void *, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
