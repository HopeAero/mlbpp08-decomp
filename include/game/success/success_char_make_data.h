/* What a SuccessCharMake has. */
#ifndef GAME_SUCCESS_SUCCESS_CHAR_MAKE_DATA_H
#define GAME_SUCCESS_SUCCESS_CHAR_MAKE_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success Char Make: 0x26C bytes. */
/* 0x26C bytes */
typedef struct SuccessCharMake {
    /* 000 */ SuccessWindow window;
    /* 05C */ void *unk5C;
    /* 060 */ void *successModel;
    /* 064 */ u8 pad64[0x8];
    /* 06C */ s32 unk6C;
    /* 070 */ void *surfBuilders[4];
    /* 080 */ void *surfBuilder;
    /* 084 */ u8 pad84[0x18];
    /* 09C */ void *unk9C[11];
    /* 0C8 */ u8 objC8[12];
    /* 0D4 */ void *empty;
    /* 0D8 */ u8 padD8[0x48];
    /* 120 */ struct { u8 pad0[0x4]; void *unk4; s16 unk8; s16 unkA; s16 unkC; u8 padE[0x2]; } items120[5];
    /* 170 */ u8 pad170[0x8];
    /* 178 */ u16 unk178;
    /* 17A */ u8 pad17A[0x2];
    /* 17C */ u8 unk17C;
    /* 17D */ u8 unk17D;
    /* 17E */ u8 unk17E;
    /* 17F */ u8 unk17F;
    /* 180 */ u8 pad180[0x2];
    /* 182 */ s8 unk182;
    /* 183 */ s8 unk183;
    /* 184 */ u8 pad184[0x5];
    /* 189 */ s8 unk189;
    /* 18A */ u8 pad18A[0x28];
    /* 1B2 */ u8 unk1B2;
    /* 1B3 */ u8 pad1B3[0x1];
    /* 1B4 */ u8 unk1B4;
    /* 1B5 */ u8 pad1B5[0x4];
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ s8 unk1BA[0x8B];
    /* 245 */ u8 unk245;
    /* 246 */ s16 unk246;
    /* 248 */ u8 pad248[0x2];
    /* 24A */ s8 unk24A;
    /* 24B */ u8 unk24B[30];
} SuccessCharMake;

#endif
