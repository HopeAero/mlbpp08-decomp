/* Functions of src/game/life/life_keep_career_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_KEEP_CAREER_MENU_H
#define GAME_LIFE_LIFE_KEEP_CAREER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeKeepCareerMenu_New(void *);
void *LifeKeepCareerMenu_Destroy(void *, s32);
void LifeKeepCareerMenu_Init(void *);
void LifeKeepCareerMenu_Release(void *);
void LifeKeepCareerMenu_OnEnter(void *);
void LifeKeepCareerMenu_EndEnter(void *);
void LifeKeepCareerMenu_OnLeave(void *);
void LifeKeepCareerMenu_RequestFiles(void *);
void LifeKeepCareerMenu_BuildStep(void *);
void LifeKeepCareerMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
