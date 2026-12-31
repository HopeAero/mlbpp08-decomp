/* Functions of src/game/match/match_intro.c that other files use. */
#ifndef GAME_MATCH_MATCH_INTRO_H
#define GAME_MATCH_MATCH_INTRO_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchIntro_Create(void *, void *);
s32 MatchIntro_IsLoaded(u8 *);
void MatchIntro_Cut(u8 *);

#ifdef __cplusplus
}
#endif

#endif
