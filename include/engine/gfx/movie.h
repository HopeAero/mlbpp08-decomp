/* Functions of src/engine/gfx/movie.c that other files use. */
#ifndef ENGINE_GFX_MOVIE_H
#define ENGINE_GFX_MOVIE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Movie_Create(void *);
void *Movie_Destroy(void *, s32);
void Movie_Release(void *);
void Movie_SetPlay(void *, s32);
s32 Movie_IsAnyPlaying(void);
void *MovieView_Create(void *);
void Modules_Create(s32 *);
s32 Modules_Init(intptr_t *, intptr_t);

#ifdef __cplusplus
}
#endif

#endif
