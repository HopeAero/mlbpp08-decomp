/* ShopRowList: the structure of the objects. */
#ifndef GAME_MENU_SHOP_ROW_LIST_DATA_H
#define GAME_MENU_SHOP_ROW_LIST_DATA_H

#include "common.h"

/* 0x10C bytes */
typedef struct ShopRowList {
    /* 000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 shopRowList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0xF0];
} ShopRowList;

#endif
