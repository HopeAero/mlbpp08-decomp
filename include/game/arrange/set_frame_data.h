/* SetFrame: the object of the functions SetFrame_... */
#ifndef GAME_ARRANGE_SET_FRAME_DATA_H
#define GAME_ARRANGE_SET_FRAME_DATA_H

#include "common.h"

typedef struct SetFrame {
    /* 0000 */ u8 pad0[0x1E0];
    /* 01E0 */ u32 unk1E0;
    /* 01E4 */ u8 unk1E4;
    /* 01E5 */ u8 pad1E5[0x13];
    /* 01F8 */ s32 unk1F8;
} SetFrame;

#endif
