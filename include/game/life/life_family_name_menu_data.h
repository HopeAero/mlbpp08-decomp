/* LifeFamilyNameMenu: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_FAMILY_NAME_MENU_DATA_H
#define GAME_LIFE_LIFE_FAMILY_NAME_MENU_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_family_name_list_data.h"
#include "game/menu/keyboard_screen_data.h"
#include "game/ui/screen_types.h"

/* 0x2F80 bytes */
typedef struct LifeFamilyNameMenu {
    /* 0000 */ KeyboardScreen screen;
    /* 2B50 */ void *namePool;
    /* 2B54 */ void *unk2B54;
    /* 2B58 */ void *panel2B58;
    /* 2B5C */ void *panel2B5C;
    /* 2B60 */ ListCursor cursor;
    /* 2BCC */ s32 unk2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ u8 pictures2BD4[16]; /* PictureList */
    /* 2BE4 */ u8 pad2BE4[0xC];
    /* 2BF0 */ u8 pictures2BF0[16]; /* PictureList */
    /* 2C00 */ u8 pad2C00[0xC];
    /* 2C0C */ u8 pictures2C0C[16]; /* PictureList */
    /* 2C1C */ u8 pad2C1C[0xC];
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ void *unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ void *surfBuilder;
    /* 2C38 */ void *playerPlate;
    /* 2C3C */ u8 pad2C3C[0x4];
    /* 2C40 */ Pane pane;
    /* 2D1C */ u8 pad2D1C[0x4];
    /* 2D20 */ void *unk2D20;
    /* 2D24 */ void *unk2D24;
    /* 2D28 */ void *picture;
    /* 2D2C */ u16 unk2D2C;
    /* 2D2E */ u8 pad2D2E[0x12];
    /* 2D40 */ u16 unk2D40;
    /* 2D42 */ u16 unk2D42;
    /* 2D44 */ u8 pad2D44[0x1C];
    /* 2D60 */ LifeFamilyNameList lifeFamilyNames;
    /* 2F64 */ u8 pad2F64[0x1C];
} LifeFamilyNameMenu;

#endif
