/* RemoteSaveBlock: the object of the functions RemoteSaveBlock_... */
#ifndef GAME_SAVE_REMOTE_SAVE_BLOCK_DATA_H
#define GAME_SAVE_REMOTE_SAVE_BLOCK_DATA_H

#include "common.h"

typedef struct RemoteSaveBlock {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x2C];
    /* 0038 */ void *unk38;
    /* 003C */ u8 obj3C[0x30];
    /* 006C */ u8 obj6C[0x40];
    /* 00AC */ void *unkAC;
    /* 00B0 */ u32 unkB0;
    /* 00B4 */ s32 unkB4;
    /* 00B8 */ s32 unkB8;
    /* 00BC */ u8 objBC[0x108];
    /* 01C4 */ u8 obj1C4[0x10];
    /* 01D4 */ s32 unk1D4;
    /* 01D8 */ s32 unk1D8;
    /* 01DC */ s32 unk1DC;
} RemoteSaveBlock;

#endif
