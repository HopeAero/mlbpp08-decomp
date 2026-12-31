/* Functions of src/game/anim/motion.c that other files use. */
#ifndef GAME_ANIM_MOTION_H
#define GAME_ANIM_MOTION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Fielder_IsBackTurnedAtWall(u32);
s32 Fielder_IsInStandMotion(u32);
s32 Fielder_IsJumpingDownWall(u32);
s32 Fielder_IsJumpingDownWithoutBall(u32);
s32 Fielder_IsInWallCrash(u32);
s32 Pitcher_IsDucking(u32);
s32 Fielder_IsWatchingHit(u32);
s32 Fielder_IsInQuickThrowStep(u8);
u32 Runner_GetMotion(u32);
s32 Fielder_IsInBigLeap(u32);
s32 Fielder_IsRisingAfterBigLeap(u32);
s32 Fielder_IsInStretchCatch(u8);
s32 Fielder_IsInOverheadStretch(u8);
s32 Pitcher_IsInComebackerCatch(u8);
s32 Catcher_IsInHighCatch(s32);
s32 Fielder_IsInDoublePlayThrowEnd(u8);
s32 Fielder_IsSideShuffling(s32);
s32 Fielder_IsInFirstHopCatch(void *);

#ifdef __cplusplus
}
#endif

#endif
