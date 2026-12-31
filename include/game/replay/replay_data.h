/* What a Replay has. */
#ifndef GAME_REPLAY_REPLAY_DATA_H
#define GAME_REPLAY_REPLAY_DATA_H

#include "common.h"

/* Replay: 0x26C bytes. */
typedef struct Replay {
    u8 pad0[0x4];
    /* 004 */ s32 unk4;
    u8 pad8[0x30];
    /* 038 */ s32 unk38;
    u8 pad3C[0xC];
    /* 048 */ u8 *unk48;
    u8 pad4C[0x3];
    /* 04F */ u8 unk4F;
    /* 050 */ void *unk50;
    /* 054 */ void *unk54;
    /* 058 */ void *unk58;
    /* 05C */ void *unk5C;
    /* 060 */ void *unk60;
    u8 pad64[0x8];
    /* 06C */ void *unk6C;
    /* 070 */ void *unk70;
    /* 074 */ void *unk74;
    /* 078 */ void *unk78;
    /* 07C */ void *unk7C;
    /* 080 */ s32 unk80;
    u8 pad84[0xB4];
    /* 138 */ s32 unk138;
    /* 13C */ s32 unk13C;
    /* 140 */ s32 unk140;
    /* 144 */ u8 unk144;
    u8 pad145[0x3];
    /* 148 */ u16 unk148;
    /* 14A */ u16 unk14A;
    u8 pad14C[0x2];
    /* 14E */ u8 unk14E;
    /* 14F */ u8 unk14F;
    /* 150 */ u8 unk150;
    u8 pad151[0x3];
    /* 154 */ void *unk154;
    u8 pad158[0x8];
    /* 160 */ void *unk160;
    /* 164 */ s32 unk164;
    /* 168 */ s32 unk168;
    u8 pad16C[0x4];
    /* 170 */ s16 unk170;
    /* 172 */ s8 unk172;
    /* 173 */ s8 unk173;
    /* 174 */ s8 unk174;
    /* 175 */ s8 unk175;
    u8 pad176[0x12];
    /* 188 */ u8 unk188;
    u8 pad189[0x3B];
    /* 1C4 */ void *unk1C4;
    u8 pad1C8[0x1];
    /* 1C9 */ u8 unk1C9;
    u8 pad1CA[0xA2];
} Replay;

#endif
