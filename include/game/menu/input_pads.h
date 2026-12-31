/* Functions of src/game/menu/input_pads.c that other files use. */
#ifndef GAME_MENU_INPUT_PADS_H
#define GAME_MENU_INPUT_PADS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Input_ReadHeldButtons(s32);
void Input_UpdatePads();
void Input_InitPads(void);

#ifdef __cplusplus
}
#endif

#endif
