/* Functions of src/game/success/success_boost_steps.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_BOOST_STEPS_H
#define GAME_SUCCESS_SUCCESS_BOOST_STEPS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s16 SuccessBoostMenu_GetGridPos(u8 *, s32, s32);
void SuccessBoostMenu_MoveOnGrid(u8 *, s32);
void SuccessBoostMenu_PlaceGridCursor(u8 *);

#ifdef __cplusplus
}
#endif

#endif
