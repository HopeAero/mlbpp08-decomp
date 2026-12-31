/* Functions of src/game/match/hud/count_panel_1.c and src/game/match/hud/count_panel_2.c that other files use. */
#ifndef GAME_MATCH_HUD_COUNT_PANEL_H
#define GAME_MATCH_HUD_COUNT_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Team_CountRetiredNumbers(s32);
void *CountPanel_Destroy(u8 *, s32);
void CountPanel_Build(void *);
void CountPanel_SetStrikes(u8 *, u8);
void CountPanel_SetBalls(u8 *, u8);
void CountPanel_SetOuts(u8 *, u8);
void CountPanel_SetTime(u8 *, void *);
void *InningBoard_AddFlatLogos(void *, s32, f32, f32);
void *InningBoard_Destroy(void *, s32);
void InningBoard_Update(u8 *);
void *CountPanel_Add(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
