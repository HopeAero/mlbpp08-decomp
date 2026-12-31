/* Functions of src/game/life/life_command_bar.c that other files use. */
#ifndef GAME_LIFE_LIFE_COMMAND_BAR_H
#define GAME_LIFE_LIFE_COMMAND_BAR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeCommandBar_Create(void *);
s32 LifeCommandBar_GetLevel(void *);
void *LifePlayerBox_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
