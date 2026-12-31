/* What a SuccessShop has. */
#ifndef GAME_SUCCESS_SUCCESS_SHOP_DATA_H
#define GAME_SUCCESS_SUCCESS_SHOP_DATA_H

#include "common.h"

/* Success Shop: 0x1638 bytes. */
typedef struct SuccessShop {
    /* 0000 */ void *vtable;
    u8 pad4[0x31];
    /* 0035 */ s8 unk35;
    u8 pad36[0xA];
    /* 0040 */ u8 unk40;
    u8 pad41[0x3];
    /* 0044 */ s16 unk44;
    u8 pad46[0x16];
    /* 005C */ void *unk5C;
    /* 0060 */ void *unk60;
    u8 pad64[0x4];
    /* 0068 */ u8 unk68;
    /* 0069 */ u8 unk69;
    u8 pad6A[0x2];
    /* 006C */ s32 unk6C;
    u8 pad70[0x1C];
    /* 008C */ s32 surfBuilder8C;
    u8 pad90[0x4];
    /* 0094 */ void *unk94;
    u8 pad98[0x14];
    /* 00AC */ s32 unkAC;
    u8 padB0[0x4];
    /* 00B4 */ u16 unkB4;
    u8 padB6[0x2A];
    /* 00E0 */ void *unkE0;
    u8 padE4[0xC];
    /* 00F0 */ s32 surfBuilderF0;
    /* 00F4 */ void *empty;
    /* 00F8 */ u8 unkF8;
    /* 00F9 */ s8 unkF9;
    /* 00FA */ s8 unkFA;
    /* 00FB */ u8 unkFB;
    u8 padFC[0x1];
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
    u8 pad10B[0x11];
    /* 011C */ s32 unk11C;
    u8 pad120[0x1321];
    /* 1441 */ u8 unk1441;
    u8 pad1442[0x1F6];
} SuccessShop;

#endif
