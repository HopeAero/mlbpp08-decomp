/* Functions of src/game/arrange/uniform_editor.c that other files use. */
#ifndef GAME_ARRANGE_UNIFORM_EDITOR_H
#define GAME_ARRANGE_UNIFORM_EDITOR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *UniformEditor_New(void *);
u8 *UniformWindow_GetList(u8 *);
void LineTypeWindow_Refresh(void *);
void Picture_CopyDrawInfo(void *, void *);
void ColorWindow_Refresh(void *);
void Math_CopyPoint(void *, void *);
void Uniform_CopyChoices(u8 *, u8 *);
void ColorWindow_Show(void *);
void ColorWindow_ShowCursor(void *);
void ColorWindow_HideCursor(void *);
void ColorWindow_Hide(void *);
void LineTypeWindow_Show(void *);
void LineTypeWindow_ShowCursor(void *);
void LineTypeWindow_HideCursor(void *);
void LineTypeWindow_Hide(void *);

#ifdef __cplusplus
}
#endif

#endif
