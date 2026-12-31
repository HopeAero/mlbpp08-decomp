/* Functions of src/game/match/hud/inning_board.c that other files use. */
#ifndef GAME_MATCH_HUD_INNING_BOARD_H
#define GAME_MATCH_HUD_INNING_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void InningBoard_Build(void *);
void InningBoard_Refresh(void *);
void *StepTask_Create(void *);
void *StepTask_Destroy(void *, s32);
void StepTask_Restart(void *);
s32 fn_1_1B3F0C(void);
void fn_1_1B3F14(u8 *);
void fn_1_1B3F20(void *);
void fn_1_1B3F2C(void *);
void fn_1_1B3F38(void *);
void StepTask_WaitFade(void *);
void fn_1_1B3F80(void);
void fn_1_1B3F84(void *);
void fn_1_1B3F90(void *);
void fn_1_1B3F9C(void);
void fn_1_1B3FA0(void *);
void fn_1_1B3FF4(void);
void fn_1_1B40A0(void);
void fn_1_1B40A4(void);
void fn_1_1B40A8(void);
s32 ScreenShade_Destroy(s32, s32);
void StepTask_Resume(void *);
void fn_1_1B3FF8(void *, void *);
void StepTask_Suspend(void *);
void InningBoard_Show(void *, s32);
void fn_1_1B332C(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
