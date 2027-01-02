/* UniformView: the object of the functions UniformView_... */
#ifndef GAME_ARRANGE_UNIFORM_VIEW_DATA_H
#define GAME_ARRANGE_UNIFORM_VIEW_DATA_H

#include "common.h"

typedef struct UniformView {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x2C0];
    /* 0400 */ u8 obj400[0x40];
    /* 0440 */ u8 obj440[0xC0];
    /* 0500 */ u8 obj500[0x40];
    /* 0540 */ u8 obj540[0x1990];
    /* 1ED0 */ u8 obj1ED0[0x250];
    /* 2120 */ u8 obj2120[0x4];
} UniformView;

#endif
