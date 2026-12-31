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
void LifeCommandBar_FillMain(void *, s32);
void LifeCommandBar_OpenSecondGroup(void *, s32);
void LifeCommandBar_OpenFirstGroup(void *, s32);
void LifeCommandBar_Draw(void *);
void LifeCommandBar_PlaceMark(void *);
void LifeCommandBar_MoveLeft(void *);
void LifeCommandBar_MoveRight(void *);
s32 LifeCommandBar_GetMainOption(void *);
void LifeCommandBar_SelectOption(void *, void *);
u32 LifeCommandBar_GetChosen(void *);

#ifdef __cplusplus
}
#endif

#endif
