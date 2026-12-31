/* Functions of src/game/match/hud/practice_guide_2.c that other files use. */
#ifndef GAME_MATCH_HUD_PRACTICE_GUIDE_H
#define GAME_MATCH_HUD_PRACTICE_GUIDE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PracticeHelp_New(void *);
void *PracticeGuide_GetPicture(u16, u16, s32);
u16 PracticeGuide_GetPageCount(u16);

#ifdef __cplusplus
}
#endif

#endif
