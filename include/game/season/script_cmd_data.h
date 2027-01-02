/* ScriptCmd: the object of the functions ScriptCmd_... */
#ifndef GAME_SEASON_SCRIPT_CMD_DATA_H
#define GAME_SEASON_SCRIPT_CMD_DATA_H

#include "common.h"

typedef struct ScriptCmd {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0x28];
    /* 0064 */ void *unk64;
    /* 0068 */ void *unk68;
    /* 006C */ u8 obj6C[0x120];
    /* 018C */ u8 obj18C[0x6C];
    /* 01F8 */ s32 unk1F8;
    /* 01FC */ s32 unk1FC;
    /* 0200 */ u8 pad200[0xC];
    /* 020C */ s32 unk20C;
} ScriptCmd;

#endif
