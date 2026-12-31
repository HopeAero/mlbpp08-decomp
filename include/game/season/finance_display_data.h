/* What a FinanceDisplay has. */
#ifndef GAME_SEASON_FINANCE_DISPLAY_DATA_H
#define GAME_SEASON_FINANCE_DISPLAY_DATA_H

#include "common.h"

/* Finance Display: 0x170 bytes. */
typedef struct FinanceDisplay {
    /* 000 */ void *vtable;
    u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ s32 unkEC;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ s32 unk100;
    /* 104 */ s32 unk104;
    /* 108 */ s32 unk108;
    /* 10C */ s32 unk10C;
    /* 110 */ s32 unk110;
    /* 114 */ s32 unk114;
    /* 118 */ s32 unk118;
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
    /* 160 */ s32 unk160;
    u8 pad164[0xC];
} FinanceDisplay;

#endif
