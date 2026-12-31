/* Functions of src/game/success/success_gamble.c and src/game/success/success_gamble_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_GAMBLE_H
#define GAME_SUCCESS_SUCCESS_GAMBLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 SuccessGamble_Slide(void *, s32);
void SuccessGamble_UpdateTopPicture(void *);
void SuccessGamble_DrawAnswers(void *);
void SuccessGamble_DrawCursor(u8 *);
s32 SuccessGamble_UpdateWheel(void *);
void SuccessGamble_UpdateLights(void *);
s32 SuccessGamble_FadeMessage(void *);
void SuccessBoostMenu_ResetTrial(void *);
void SuccessBoostMenu_SaveTrial(u8 *);
void SuccessBoostMenu_FillPages(void *);
u32 SuccessBoostMenu_IsOffered(u8 *, s32);
void SuccessBoostMenu_SortPages(u8 *);
s32 SuccessBoostMenu_GetAbility(void *, s32);
s32 SuccessBoostMenu_CalcChance(u8 *, s32);
s32 SuccessBoost_CalcMissing(void *);
void SuccessBoostMenu_ApplyAbility(void *);
void SuccessBoostMenu_ScrollToAbility(void *, s32);
void SuccessBoostMenu_DrawGrid(void *);
void SuccessGamble_Build(void *);

#ifdef __cplusplus
}
#endif

#endif
