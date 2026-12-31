/* Functions of src/game/season/ui/season_register_panel.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_PANEL_H
#define GAME_SEASON_UI_SEASON_REGISTER_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonRegisterPage_DestroyThunk(void *, s32);
void SeasonRegisterPanel_MoveCard(void *, f32, f32);
void SeasonRegisterPanel_Refresh(u8 *);

#ifdef __cplusplus
}
#endif

#endif
