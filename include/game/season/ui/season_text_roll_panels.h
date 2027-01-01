/* Functions of src/game/season/ui/season_text_roll_panels.c and src/game/season/ui/season_text_roll_panels_2.c and src/game/season/ui/season_text_roll_panels_3.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_TEXT_ROLL_PANELS_H
#define GAME_SEASON_UI_SEASON_TEXT_ROLL_PANELS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonEndingAwardsPanel_Create(void *);
void SeasonEndingAwardsPanel_Fill(u8 *, s32);
void *SeasonEndingLeadersPanel_Destroy(void *, s32);
void SeasonEndingLeadersPanel_Fill(void *, s32);
void *SeasonEndingPostseasonPanel_Create(void *);
void SeasonEndingPostseasonPanel_FillRound(void *, s32);
void *SeasonEndingDivisionPanel_New(void *);
void *SeasonEndingDivisionPanel_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
