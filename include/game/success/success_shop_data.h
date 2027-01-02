/* What a SuccessShop has. */
#ifndef GAME_SUCCESS_SUCCESS_SHOP_DATA_H
#define GAME_SUCCESS_SUCCESS_SHOP_DATA_H

#include "common.h"

/* Success Shop: 0x1638 bytes. */
typedef struct SuccessShop {
    /* 0000 */ void *vtable;
    /* 04 */ u8 unk4;
    /* 05 */ u8 unk5;
    /* 06 */ u8 unk6;
    /* 07 */ u8 unk7;
    /* 08 */ u8 unk8;
    /* 09 */ u8 unk9[44];
    /* 0035 */ s8 unk35;
    u8 pad36[0xA];
    /* 0040 */ u8 unk40;
    u8 pad41[0x3];
    /* 0044 */ s16 unk44;
    u8 pad46[0x16];
    /* 005C */ void *unk5C;
    /* 0060 */ void *unk60;
    /* 64 */ s32 unk64;
    /* 0068 */ u8 unk68;
    /* 0069 */ u8 unk69;
    u8 pad6A[0x2];
    /* 006C */ s32 unk6C;
    /* 70 */ u8 pad70[0x4];
    /* 74 */ s32 unk74;
    /* 78 */ s32 unk78;
    /* 7C */ s32 unk7C;
    /* 80 */ s32 unk80;
    /* 84 */ s32 unk84;
    /* 88 */ s32 unk88;
    /* 008C */ s32 surfBuilder8C;
    /* 90 */ s32 unk90;
    /* 0094 */ void *unk94;
    /* 98 */ s32 unk98;
    /* 9C */ s32 unk9C;
    /* A0 */ s32 unkA0;
    /* A4 */ s32 unkA4;
    /* A8 */ s32 unkA8;
    /* 00AC */ s32 unkAC;
    /* B0 */ void *unkB0;
    /* 00B4 */ u16 unkB4;
    /* B6 */ u8 padB6[0x2];
    /* B8 */ s32 unkB8;
    /* BC */ s32 unkBC;
    /* C0 */ s32 unkC0;
    /* C4 */ s32 unkC4;
    /* C8 */ s32 unkC8;
    /* CC */ s32 unkCC;
    /* D0 */ s32 unkD0;
    /* D4 */ s32 unkD4;
    /* D8 */ void *unkD8;
    /* DC */ u8 unkDC;
    /* DD */ u8 unkDD;
    /* DE */ u8 padDE[0x2];
    /* 00E0 */ void *unkE0;
    /* E4 */ void *unkE4;
    /* E8 */ s16 unkE8;
    /* EA */ s8 unkEA;
    /* EB */ u8 padEB[0x1];
    /* EC */ s32 unkEC;
    /* 00F0 */ s32 surfBuilderF0;
    /* 00F4 */ void *empty;
    /* 00F8 */ u8 unkF8;
    /* 00F9 */ s8 unkF9;
    /* 00FA */ s8 unkFA;
    /* 00FB */ u8 unkFB;
    /* FC */ u8 unkFC;
    /* 00FD */ u8 unkFD;
    /* 00FE */ u8 unkFE;
    /* 00FF */ u8 unkFF;
    /* 0100 */ u8 unk100;
    /* 0101 */ u8 unk101;
    /* 0102 */ u8 unk102;
    /* 0103 */ u8 unk103;
    /* 0104 */ u8 unk104;
    /* 0105 */ u8 unk105;
    /* 0106 */ u8 unk106;
    /* 0107 */ u8 unk107;
    /* 0108 */ u8 unk108;
    /* 0109 */ u8 unk109;
    /* 010A */ s8 unk10A;
    /* 10B */ u8 pad10B[0x9];
    /* 114 */ s32 unk114;
    /* 118 */ u8 pad118[0x4];
    /* 011C */ s32 unk11C;
    u8 pad120[0x1321];
    /* 1441 */ u8 unk1441;
    /* 1442 */ u8 pad1442[0x2];
    /* 1444 */ u8 obj1444[0x1F4];
} SuccessShop;

#endif
