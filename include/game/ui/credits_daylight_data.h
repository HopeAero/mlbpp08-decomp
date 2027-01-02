/* CreditsDaylight: the structure of the objects. */
#ifndef GAME_UI_CREDITS_DAYLIGHT_DATA_H
#define GAME_UI_CREDITS_DAYLIGHT_DATA_H

#include "common.h"

typedef struct CreditsDaylight {
    /* 00 */ void *vtbl;
    /* 04 */ f32 speed;
    /* 08 */ f32 time;
    /* 0C */ f32 unkC;
    /* 10 */ u8 unk10;
} CreditsDaylight;

#endif
