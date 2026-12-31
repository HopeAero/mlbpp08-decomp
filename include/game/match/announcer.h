/* Functions of src/game/match/announcer.c and src/game/match/announcer_2.c that other files use. */
#ifndef GAME_MATCH_ANNOUNCER_H
#define GAME_MATCH_ANNOUNCER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_23483C(void);
void Announcer_PlayFireworks(s32);
void *StretchBar_New(void *);
void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
void StretchBar_SetWidth(void *, f32);
void StretchBar_SetHeight(void *, f32);
void StretchBar_Layout(void *);

#ifdef __cplusplus
}
#endif

#endif
