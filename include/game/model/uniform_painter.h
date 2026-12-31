/* Functions of src/game/model/uniform_painter.c that other files use. */
#ifndef GAME_MODEL_UNIFORM_PAINTER_H
#define GAME_MODEL_UNIFORM_PAINTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MotionClips_GetFile(void);
void *MotionClips_GetEntry(s32);
void *UniformPaintNode_Create(void *);
void *UniformCanvas_Create(void *);
void UniformCanvas_Begin(void *);
void fn_1_156C94(void *);
void UniformCanvas_SetTarget(void *, s32, s32, s32);
s32 UniformCanvas_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
