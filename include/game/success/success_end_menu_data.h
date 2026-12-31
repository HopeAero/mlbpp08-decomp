/* What a SuccessEndMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_END_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_END_MENU_DATA_H

#include "common.h"

/* Success End Menu: 0x15C bytes. */
typedef struct SuccessEndMenu {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0x2];
    /* 038 */ void *surfBuilder;
    /* 03C */ void *unk3C;
    /* 040 */ u8 unk40;
    u8 pad41[0x1];
    /* 042 */ u8 unk42;
    u8 pad43[0x1D];
    /* 060 */ void *unk60;
    u8 pad64[0x4];
    /* 068 */ s32 unk68;
    u8 pad6C[0x64];
    /* 0D0 */ void *unkD0;
    u8 padD4[0x34];
    /* 108 */ u8 unk108;
    /* 109 */ u8 unk109;
    u8 pad10A[0x2];
    /* 10C */ void *unk10C;
    /* 110 */ void *unk110;
    /* 114 */ void *unk114;
    /* 118 */ void *unk118;
    /* 11C */ void *unk11C;
    u8 pad120[0x4];
    /* 124 */ void *unk124;
    u8 pad128[0x1E];
    /* 146 */ s8 unk146;
    /* 147 */ u8 unk147;
    /* 148 */ u8 unk148;
    u8 pad149[0x1];
    /* 14A */ s16 unk14A;
    /* 14C */ s8 unk14C;
    u8 pad14D[0x1];
    /* 14E */ u8 unk14E;
    u8 pad14F[0xD];
} SuccessEndMenu;

#endif
