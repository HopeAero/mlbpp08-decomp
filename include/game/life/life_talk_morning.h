/* Functions of src/game/life/life_talk_morning.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_MORNING_H
#define GAME_LIFE_LIFE_TALK_MORNING_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeTalk_TellFormHeld(void);
s32 LifeDayFlags_IsFormHeld(void *);
void LifeDayFlags_SetFormHeld(void *, s32);
void LifeTalk_TellMorningNews(void);

#ifdef __cplusplus
}
#endif

#endif
