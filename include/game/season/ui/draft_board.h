/* Functions of src/game/season/ui/draft_board.c that other files use. */
#ifndef GAME_SEASON_UI_DRAFT_BOARD_H
#define GAME_SEASON_UI_DRAFT_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void DraftBoard_SetPromptPressed(void *, s32);
void *DraftHelpBox_New(void *);
void DreamDraftTeam_AddPick(u8 *, u16);
u16 DreamDraftTeam_GetPickPlayer(u8 *, u8);
s32 DreamDraftTeam_CalcPayroll(u8 *);
void *SeasonTextRollAwardsPanel_New(void *);
void *DraftBoard_New(void *, void *, void *, void *);
void DraftBoard_ShowPick(void *, s32, void *);

#ifdef __cplusplus
}
#endif

#endif
