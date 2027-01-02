/* What a IdList has. */
#ifndef GAME_EDIT_ID_LIST_DATA_H
#define GAME_EDIT_ID_LIST_DATA_H

#include "common.h"

/* Id List: 0x8C bytes. */
typedef struct IdList {
    /* 00 */ u32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x70];
    /* 008C */ u8 pad8C[0x10];
    /* 009C */ u32 unk9C;
} IdList;

#endif
