/* What a SuccessVersus has. */
#ifndef GAME_SUCCESS_SUCCESS_VERSUS_DATA_H
#define GAME_SUCCESS_SUCCESS_VERSUS_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* Success Versus: 0x1E4 bytes. */
/* 0x1E4 bytes */
typedef struct SuccessVersus {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ void *unkF4[3];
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
    /* 15C */ void *unk15C;
    /* 160 */ u8 pad160[0x8];
    /* 168 */ void *unk168;
    /* 16C */ s32 unk16C;
    /* 170 */ s32 unk170;
    /* 174 */ u8 pad174[0x4];
    /* 178 */ s32 unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    /* 184 */ u8 pad184[0x4];
    /* 188 */ s32 unk188;
    /* 18C */ s32 unk18C;
    /* 190 */ s32 unk190;
    /* 194 */ u16 unk194;
    /* 196 */ u8 pad196[0x4];
    /* 19A */ u8 unk19A;
    /* 19B */ u8 pad19B[0x5];
    /* 1A0 */ s16 unk1A0;
    /* 1A2 */ s16 unk1A2;
    /* 1A4 */ u8 pad1A4[0x1];
    /* 1A5 */ u8 unk1A5;
    /* 1A6 */ u8 pad1A6[0xA];
    /* 1B0 */ u8 unk1B0;
    /* 1B2 */ s16 unk1B2;
    /* 1B4 */ u8 unk1B4;
    /* 1B8 */ s32 unk1B8;
    /* 1BC */ s32 unk1BC;
    /* 1C0 */ s32 unk1C0;
    /* 1C4 */ u8 unk1C4;
    /* 1C5 */ u8 unk1C5;
    /* 1C6 */ u8 pad1C6[0x6];
    /* 1CC */ u8 unk1CC;
    /* 1CD */ u8 unk1CD;
    /* 1CE */ u8 unk1CE;
    /* 1CF */ u8 unk1CF;
    /* 1D0 */ u8 unk1D0;
    /* 1D4 */ s32 unk1D4;
    /* 1D8 */ s32 unk1D8;
    /* 1DC */ u8 unk1DC;
    /* 1DD */ u8 unk1DD;
    /* 1DE */ u8 unk1DE;
    /* 1DF */ u8 unk1DF;
    /* 1E0 */ s32 unk1E0;
} SuccessVersus;

#endif
