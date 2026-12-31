/* What a SuccessVersus has. */
#ifndef GAME_SUCCESS_SUCCESS_VERSUS_DATA_H
#define GAME_SUCCESS_SUCCESS_VERSUS_DATA_H

#include "common.h"

/* Success Versus: 0x1E4 bytes. */
typedef struct SuccessVersus {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0xBE];
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ s32 surfBuilder100;
    /* 104 */ s32 picture104;
    /* 108 */ s32 unk108;
    /* 10C */ s32 unk10C;
    /* 110 */ s32 picture110;
    /* 114 */ s32 surfBuilder114;
    /* 118 */ s32 picture118;
    /* 11C */ s32 unk11C;
    /* 120 */ s32 unk120;
    /* 124 */ s32 unk124;
    /* 128 */ s32 unk128;
    /* 12C */ s32 unk12C;
    /* 130 */ s32 unk130;
    /* 134 */ s32 unk134;
    /* 138 */ s32 unk138;
    /* 13C */ s32 unk13C;
    /* 140 */ s32 unk140;
    /* 144 */ s32 unk144;
    /* 148 */ s32 unk148;
    /* 14C */ s32 unk14C;
    /* 150 */ s32 unk150;
    /* 154 */ s32 unk154;
    /* 158 */ s32 unk158;
    /* 15C */ s32 unk15C;
    u8 pad160[0x8];
    /* 168 */ s32 unk168;
    /* 16C */ s32 unk16C;
    /* 170 */ s32 unk170;
    u8 pad174[0x4];
    /* 178 */ s32 unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    u8 pad184[0x4];
    /* 188 */ s32 unk188;
    /* 18C */ s32 unk18C;
    /* 190 */ s32 unk190;
    /* 194 */ u16 unk194;
    u8 pad196[0x4];
    /* 19A */ u8 unk19A;
    u8 pad19B[0x5];
    /* 1A0 */ s16 unk1A0;
    /* 1A2 */ s16 unk1A2;
    u8 pad1A4[0x1];
    /* 1A5 */ u8 unk1A5;
    u8 pad1A6[0xA];
    /* 1B0 */ u8 unk1B0;
    u8 pad1B1[0x1];
    /* 1B2 */ s16 unk1B2;
    u8 pad1B4[0x4];
    /* 1B8 */ s32 unk1B8;
    /* 1BC */ s32 unk1BC;
    /* 1C0 */ s32 unk1C0;
    /* 1C4 */ u8 unk1C4;
    u8 pad1C5[0x7];
    /* 1CC */ u8 unk1CC;
    /* 1CD */ u8 unk1CD;
    /* 1CE */ u8 unk1CE;
    u8 pad1CF[0xD];
    /* 1DC */ u8 unk1DC;
    /* 1DD */ u8 unk1DD;
    /* 1DE */ u8 unk1DE;
    /* 1DF */ u8 unk1DF;
    /* 1E0 */ s32 unk1E0;
} SuccessVersus;

#endif
