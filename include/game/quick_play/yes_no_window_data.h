/* YesNoWindow: the object of the functions YesNoWindow_... */
#ifndef GAME_QUICK_PLAY_YES_NO_WINDOW_DATA_H
#define GAME_QUICK_PLAY_YES_NO_WINDOW_DATA_H

#include "common.h"

typedef struct YesNoWindow {
    /* 000 */ void *vtbl;
    u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 00E0 */ u8 padE0[0x4];
    /* 00E4 */ void *unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ u8 padF8[0x36C];
    /* 0464 */ void *unk464;
    /* 468 */ s32 unk468;
    /* 046C */ u8 pad46C[0x4];
    /* 0470 */ u8 obj470[0xE0];
    /* 550 */ void *buttonIcon;
    /* 554 */ void *unk554;
    /* 558 */ void *unk558;
    /* 55C */ void *unk55C;
    /* 560 */ void *unk560;
    /* 0564 */ s32 unk564;
    /* 0568 */ u8 pad568[0x8];
    /* 570 */ f32 unk570;
    /* 574 */ f32 unk574;
    /* 0578 */ f32 unk578;
    /* 057C */ f32 unk57C;
    /* 580 */ u8 unk580;
    /* 0581 */ u8 obj581[0x1];
    /* 582 */ u8 unk582;
    /* 583 */ u8 unk583;
    u8 pad584[0xC];
} YesNoWindow;

#endif
