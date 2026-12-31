/* Functions of src/game/match/hud/injury_banner.c that other files use. */
#ifndef GAME_MATCH_HUD_INJURY_BANNER_H
#define GAME_MATCH_HUD_INJURY_BANNER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *InjuryBanner_New(void *);
void fn_1_A3CB4(void);
void *ScorePanel_New(void *);
void fn_1_A4334(void *, s16);
void ScorePanel_Hide(void *);
void InjuryBanner_ShowResult(void *, void *, s32, void *);
void *InningBreakBoard_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
