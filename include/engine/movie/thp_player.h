/* Functions of src/engine/movie/thp_player.c that other files use. */
#ifndef ENGINE_MOVIE_THP_PLAYER_H
#define ENGINE_MOVIE_THP_PLAYER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 THPPlayer_Play(void);
void THPPlayer_Stop(void);
s32 THPPlayer_DrawCurrentFrame(void *, s32, s32, s32, s32);
void THPPlayer_EndDraw(void);
s32 THPPlayer_GetState(void);

#ifdef __cplusplus
}
#endif

#endif
