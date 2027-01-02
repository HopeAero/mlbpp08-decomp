/* What a IntList has. */
#ifndef GAME_SEASON_MENU_INT_LIST_DATA_H
#define GAME_SEASON_MENU_INT_LIST_DATA_H

#include "common.h"

/* Int List: 0x10C bytes. */
typedef struct IntList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} IntList;

#endif
