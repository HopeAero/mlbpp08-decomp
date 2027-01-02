/* TeamPicker: the structure of the objects. */
#ifndef GAME_MENU_TEAM_PICKER_DATA_H
#define GAME_MENU_TEAM_PICKER_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/slide_data.h"

/* 0x7E0 bytes */
typedef struct TeamPicker {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 unk38;
    /* 039 */ u8 pad39[0xB7];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ u8 padF4[0x528];
    /* 61C */ void *unk61C;
    /* 620 */ u8 pad620[0x38];
    /* 658 */ u8 unk658;
    /* 659 */ u8 pad659[0x7];
    /* 660 */ void *unk660;
    /* 664 */ s32 unk664;
    /* 668 */ s32 unk668;
    /* 66C */ s32 unk66C;
    /* 670 */ s32 unk670;
    /* 674 */ s32 unk674;
    /* 678 */ s32 unk678;
    /* 67C */ void *unk67C;
    /* 680 */ void *unk680;
    /* 684 */ void *unk684;
    /* 688 */ void *unk688;
    /* 68C */ s32 isMoving;
    /* 690 */ void *unk690;
    /* 694 */ s32 unk694;
    /* 698 */ s32 unk698;
    /* 69C */ s32 unk69C;
    /* 6A0 */ s32 unk6A0;
    /* 6A4 */ s32 unk6A4;
    /* 6A8 */ s32 unk6A8;
    /* 6AC */ s32 unk6AC;
    /* 6B0 */ s32 unk6B0;
    /* 6B4 */ s32 unk6B4;
    /* 6B8 */ s32 unk6B8;
    /* 6BC */ s32 unk6BC;
    /* 6C0 */ s32 unk6C0;
    /* 6C4 */ s32 unk6C4;
    /* 6C8 */ s32 unk6C8;
    /* 6CC */ s32 unk6CC;
    /* 6D0 */ s32 unk6D0;
    /* 6D4 */ s32 unk6D4;
    /* 6D8 */ s32 unk6D8;
    /* 6DC */ s32 unk6DC;
    /* 6E0 */ s32 unk6E0;
    /* 6E4 */ void *unk6E4;
    /* 6E8 */ void *unk6E8;
    /* 6EC */ void *stretchFrame;
    /* 6F0 */ void *unk6F0;
    /* 6F4 */ void *unk6F4;
    /* 6F8 */ void *unk6F8;
    /* 6FC */ void *unk6FC;
    /* 700 */ u8 unk700;
    /* 701 */ u8 pad701[0xF];
    /* 710 */ Slide slide;
    /* 790 */ u8 hasStepsLeft;
    /* 791 */ u8 pad791[0x4F];
} TeamPicker;

#endif
