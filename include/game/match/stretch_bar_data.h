/* What a StretchBar has. */
#ifndef GAME_MATCH_STRETCH_BAR_DATA_H
#define GAME_MATCH_STRETCH_BAR_DATA_H

#include "common.h"

typedef struct StretchBar {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0xF0];
    /* 00F4 */ void *unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ s32 unk100;
    /* 0104 */ u8 pad104[0x4];
    /* 0108 */ s16 unk108;
    /* 010A */ s16 unk10A;
    /* 010C */ s16 unk10C;
    /* 010E */ s16 unk10E;
    /* 0110 */ u8 pad110[0x2];
    /* 0112 */ s16 unk112;
    /* 0114 */ void *unk114;
    /* 0118 */ void *unk118;
    /* 011C */ void *unk11C;
    /* 0120 */ u8 pad120[0x8];
    /* 0128 */ s32 unk128;
    /* 012C */ void *unk12C;
    /* 0130 */ s32 unk130;
    /* 0134 */ void *unk134;
    /* 0138 */ u8 obj138[0x4];
    /* 013C */ void *unk13C;
    /* 0140 */ f32 unk140;
    /* 0144 */ f32 unk144;
    /* 0148 */ f32 unk148;
    /* 014C */ f32 unk14C;
    /* 0150 */ s32 unk150;
    /* 0154 */ f32 unk154;
    /* 0158 */ f32 unk158;
} StretchBar;

#endif
