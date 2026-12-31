/* Functions of src/game/season/ui/season_text_roll_panels.c and src/game/season/ui/season_text_roll_panels_2.c and src/game/season/ui/season_text_roll_panels_3.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_TEXT_ROLL_PANELS_H
#define GAME_SEASON_UI_SEASON_TEXT_ROLL_PANELS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTextRollAwardsPanel_Create(void *);
void SeasonTextRollAwardsPanel_Fill(u8 *, s32);
void *SeasonTextRollLeadersPanel_Destroy(void *, s32);
void SeasonTextRollLeadersPanel_Fill(void *, s32);
void *SeasonTextRollPostseasonPanel_Create(void *);
void SeasonTextRollPostseasonPanel_FillRound(void *, s32);
void *SeasonDivisionPanel_New(void *);
void *SeasonDivisionPanel_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
