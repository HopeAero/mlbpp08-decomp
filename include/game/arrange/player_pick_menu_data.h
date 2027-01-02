/* PlayerPickMenu: the object of the functions PlayerPickMenu_... */
#ifndef GAME_ARRANGE_PLAYER_PICK_MENU_DATA_H
#define GAME_ARRANGE_PLAYER_PICK_MENU_DATA_H

#include "common.h"

typedef struct PlayerPickMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B30];
    /* 2B34 */ s32 unk2B34;
    /* 2B38 */ s32 unk2B38;
    /* 2B3C */ s32 unk2B3C;
    /* 2B40 */ s32 unk2B40;
    /* 2B44 */ s32 unk2B44;
    /* 2B48 */ s32 unk2B48;
    /* 2B4C */ u8 obj2B4C[0x74];
    /* 2BC0 */ u8 obj2BC0[0xE0];
    /* 2CA0 */ u8 obj2CA0[0x80];
    /* 2D20 */ void *unk2D20;
    /* 2D24 */ u8 obj2D24[0x1C];
    /* 2D40 */ void *unk2D40;
    /* 2D44 */ void *unk2D44;
    /* 2D48 */ void *unk2D48;
    /* 2D4C */ void *unk2D4C;
    /* 2D50 */ void *unk2D50;
    /* 2D54 */ void *unk2D54;
    /* 2D58 */ void *unk2D58;
    /* 2D5C */ u8 obj2D5C[0xC];
    /* 2D68 */ u8 obj2D68[0x8];
    /* 2D70 */ u8 obj2D70[0x3E30];
    /* 6BA0 */ u8 obj6BA0[0x4];
} PlayerPickMenu;

#endif
