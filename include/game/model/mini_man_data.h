/* MiniMan: the structure of the objects. */
#ifndef GAME_MODEL_MINI_MAN_DATA_H
#define GAME_MODEL_MINI_MAN_DATA_H

#include "common.h"

/* 0x1F0 bytes */
typedef struct MiniMan {
    /* 000 */ void *vtbl;
    /* 004 */ s32 unk4;
    /* 008 */ void *unk8;
    /* 00C */ void *unkC;
    /* 010 */ void *unk10;
    /* 014 */ u8 pad14[0x4];
    /* 018 */ s32 unk18;
    /* 01C */ u8 pad1C[0x4];
    /* 020 */ u8 unk20;
    /* 021 */ u8 pad21[0x1];
    /* 022 */ u8 unk22;
    /* 023 */ u8 pad23[0x17];
    /* 03A */ u16 unk3A;
    /* 03C */ u8 pad3C[0x2A];
    /* 066 */ u16 unk66;
    /* 068 */ u8 pad68[0x14];
    /* 07C */ struct { s32 unk0; u8 pad4[0x18]; } items7C[3];
    /* 0D0 */ u32 unkD0[4];
    /* 0E0 */ s16 unkE0;
    /* 0E2 */ s16 unkE2;
    /* 0E4 */ u8 padE4[0x4];
    /* 0E8 */ s16 unkE8;
    /* 0EA */ s16 unkEA;
    /* 0EC */ s16 unkEC;
    /* 0EE */ s16 unkEE;
    /* 0F0 */ u8 padF0[0x94];
    /* 184 */ u32 unk184[6];
    /* 19C */ u8 paletteCopy19C[0x28];
    /* 1C4 */ u8 paletteCopy1C4[0x28];
    /* 1EC */ u8 unk1EC;
} MiniMan;

#endif
