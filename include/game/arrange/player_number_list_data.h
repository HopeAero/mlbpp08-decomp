/* What a PlayerNumberList has. */
#ifndef GAME_ARRANGE_PLAYER_NUMBER_LIST_DATA_H
#define GAME_ARRANGE_PLAYER_NUMBER_LIST_DATA_H

#include "common.h"

/* Player Number List: 0x4C bytes. */
typedef struct PlayerNumberList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x30];
    /* 004C */ u8 pad4C[0x10];
    /* 005C */ u32 unk5C;
} PlayerNumberList;

#endif
