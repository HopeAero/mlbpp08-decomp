/* Window: the structure of the objects. */
#ifndef GAME_UI_WINDOW_DATA_H
#define GAME_UI_WINDOW_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x450 bytes */
typedef struct Window {
    /* 000 */ Pane pane;
    /* 0DC */ u8 objDC[4];
    /* 0E0 */ u32 unkE0;
    /* 0E4 */ u8 padE4[0x68];
    /* 14C */ u8 obj14C[12];
    /* 158 */ s32 unk158;
    /* 15C */ u8 pad15C[0x20];
    /* 17C */ u8 unk17C;
    /* 17D */ u8 unk17D;
    /* 17E */ u8 pad17E[0x7E];
    /* 1FC */ u8 obj1FC[0x44];
    /* 240 */ u8 unk240;
    /* 241 */ u8 pad241[0xDB];
    /* 31C */ u8 obj31C[4];
    /* 320 */ u32 unk320;
    /* 324 */ u8 pad324[0x118];
    /* 43C */ u8 immediateDraw;
    /* 43D */ u8 unk43D;
    /* 43E */ u8 pad43E[0x12];
} Window;

#endif
