/* Functions of src/game/match/field/fielder_with_ball.c that other files use. */
#ifndef GAME_MATCH_FIELD_FIELDER_WITH_BALL_H
#define GAME_MATCH_FIELD_FIELDER_WITH_BALL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fielder_UpdateHoldBall(void);
void Fielder_UpdateRunWithBall(void);
void Fielder_CountDownTimer(u8);
s32 Fielder_IsThrowOrdered(void);
s8 Fielder_GetThrowToBase(u16 *, f32 *, u8);
u8 Bases_IsRundown(void);
s32 Ball_GetBaseDistanceLevel(u8);
void Fielder_StartThrow(void);
void Fielder_ThrowToOrderedBase(void);
u8 Fielder_GetOrderedBase(void);

#ifdef __cplusplus
}
#endif

#endif
