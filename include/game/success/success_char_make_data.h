/* What a SuccessCharMake has. */
#ifndef GAME_SUCCESS_SUCCESS_CHAR_MAKE_DATA_H
#define GAME_SUCCESS_SUCCESS_CHAR_MAKE_DATA_H

#include "common.h"

/* Success Char Make: 0x26C bytes. */
typedef struct SuccessCharMake {
    u8 pad0[0x3C];
    /* 03C */ void *unk3C;
    /* 040 */ u8 unk40;
    /* 041 */ u8 unk41;
    /* 042 */ u8 unk42;
    u8 pad43[0x1D];
    /* 060 */ void *successModel;
    u8 pad64[0x8];
    /* 06C */ s32 unk6C;
    u8 pad70[0x10];
    /* 080 */ void *surfBuilder;
    u8 pad84[0x18];
    /* 09C */ void *unk9C;
    /* 0A0 */ void *unkA0;
    u8 padA4[0x8];
    /* 0AC */ void *unkAC;
    u8 padB0[0x8];
    /* 0B8 */ void *unkB8;
    u8 padBC[0x18];
    /* 0D4 */ void *empty;
    u8 padD8[0xA4];
    /* 17C */ u8 unk17C;
    /* 17D */ u8 unk17D;
    u8 pad17E[0x34];
    /* 1B2 */ u8 unk1B2;
    u8 pad1B3[0x1];
    /* 1B4 */ u8 unk1B4;
    u8 pad1B5[0x4];
    /* 1B9 */ u8 unk1B9;
    u8 pad1BA[0x8B];
    /* 245 */ u8 unk245;
    /* 246 */ s16 unk246;
    u8 pad248[0x2];
    /* 24A */ s8 unk24A;
    u8 pad24B[0x21];
} SuccessCharMake;

#endif
