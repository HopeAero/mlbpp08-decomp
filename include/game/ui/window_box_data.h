/* WindowBox: the structure of the objects. */
#ifndef GAME_UI_WINDOW_BOX_DATA_H
#define GAME_UI_WINDOW_BOX_DATA_H

#include "common.h"
#include "game/ui/panel_data.h"

/* 0x1B0 bytes */
typedef struct WindowBox {
    /* 000 */ Panel panel;
    /* 158 */ void *unk158;
    /* 15C */ s32 unk15C[3];
    /* 168 */ s32 unk168;
    /* 16C */ f32 unk16C;
    /* 170 */ f32 unk170;
    /* 174 */ f32 unk174;
    /* 178 */ f32 unk178;
    /* 17C */ u8 unk17C;
    /* 17D */ u8 unk17D;
    /* 17E */ u8 pad17E[0x2];
} WindowBox;

#endif
