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
void Announcer_CallNewBatter(void *);
void Announcer_ForgetBatter(void *);
void *LineupColumn_GetSecondPicture(void *);
void Announcer_UpdateMatchSetup(void *);
s32 fn_1_234828(void *);
void StretchBar_SetPalette(void *, s32, u32);

#ifdef __cplusplus
}
#endif

#endif
