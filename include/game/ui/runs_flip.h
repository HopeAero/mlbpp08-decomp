/* Functions of src/game/ui/runs_flip.c that other files use. */
#ifndef GAME_UI_RUNS_FLIP_H
#define GAME_UI_RUNS_FLIP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void RunsFlip_SetVisible(void *, s32);
void *RunsFlip_IsVisible(u8 *);
void RunsFlip_Update(void *);
void RunsFlip_Start(void *, u8);
void *RunsFlip_Create(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
