/* EditTraitMenu: the object of the functions EditTraitMenu_... */
#ifndef GAME_EDIT_EDIT_TRAIT_MENU_DATA_H
#define GAME_EDIT_EDIT_TRAIT_MENU_DATA_H

#include "common.h"

typedef struct EditTraitMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x78];
    /* 007C */ u8 obj7C[0x28C4];
    /* 2940 */ u8 obj2940[0x200];
    /* 2B40 */ u8 obj2B40[0x1800];
    /* 4340 */ u8 obj4340[0x500];
    /* 4840 */ u8 obj4840[0xB14];
    /* 5354 */ u8 obj5354[0x64];
    /* 53B8 */ u8 obj53B8[0x2C];
    /* 53E4 */ u8 obj53E4[0x4];
} EditTraitMenu;

#endif
