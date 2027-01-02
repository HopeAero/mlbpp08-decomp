/* Script: the object of the functions Script_... */
#ifndef GAME_SEASON_SCRIPT_DATA_H
#define GAME_SEASON_SCRIPT_DATA_H

#include "common.h"

typedef struct Script {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 *unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ u8 pad50[0x4];
    /* 0054 */ s32 unk54;
    /* 0058 */ f32 unk58;
    /* 005C */ f32 unk5C;
    /* 0060 */ u8 unk60;
    /* 0061 */ u8 unk61;
    /* 0062 */ u8 unk62;
    /* 0063 */ u8 unk63;
    /* 0064 */ void *unk64;
} Script;

#endif
