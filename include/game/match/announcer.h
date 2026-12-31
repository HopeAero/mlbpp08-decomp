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
void Announcer_CallMatchEnd(void *);
void Announcer_CallOverFence(void *);
void Announcer_PlayTrainStart(void *);
void Announcer_PlayTrainEnd(void *);
void Announcer_CallHitSign(void *);
void Announcer_CallGreatCatch(void *);
void Announcer_CallSafe(void *);
void Announcer_CallSideChange(void *);
void Announcer_CallRunsCard(void *);
void Announcer_CallOuts(void *);
void Announcer_CallReachedBase(void *);
void Announcer_CallForcedRun(void *);
void Announcer_CallInjuredLeaving(void *);

#ifdef __cplusplus
}
#endif

#endif
