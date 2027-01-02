/* What the controller of a player is doing (Input_GetPad), read once in each frame. */
#ifndef GAME_MATCH_INPUT_PAD_H
#define GAME_MATCH_INPUT_PAD_H

#include "common.h"

typedef struct InputPad {
    /* 00 */ f32 x; /* stick, -128 to 128 */
    /* 04 */ f32 y;
    u8 pad8[0x8];
    /* 10 */ u32 held; /* buttons */
    /* 14 */ u32 pressed;
    /* 18 */ u32 repeated;
    /* 1C */ u32 stickHeld; /* the directions of the stick as buttons */
    /* 20 */ u32 stickPressed;
    /* 24 */ u32 stickRepeated;
    /* 28 */ u32 allHeld; /* buttons and stick */
    /* 2C */ u32 allPressed;
    /* 30 */ u32 allRepeated;
    /* 34 */ u32 repeatButtons; /* what repeats while it is held */
    /* 38 */ u32 repeatStick;
    /* 3C */ s32 repeatTimer;
} InputPad;

#endif
