/* Popup: the structure of the objects. */
#ifndef GAME_SYSTEM_POPUP_DATA_H
#define GAME_SYSTEM_POPUP_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "engine/system/types.h"
#include "game/ui/screen_types.h"

/* 0x7D4 bytes */
typedef struct Popup {
    /* 000 */ ScreenBase base;
    /* 050 */ Scene scene;
    /* 150 */ CameraCell camera;
    /* 410 */ Pane pane;
    /* 4EC */ u8 pad4EC[0x4];
    /* 4F0 */ s32 unk4F0;
    /* 4F4 */ s32 unk4F4;
    /* 4F8 */ s32 unk4F8;
    /* 4FC */ s32 unk4FC;
    /* 500 */ void *unk500;
    /* 504 */ s32 unk504[16];
    /* 544 */ u8 pad544[0xC];
    /* 550 */ u8 obj550[0x200];
    /* 750 */ u8 obj750[16];
    /* 760 */ void *unk760;
    /* 764 */ s32 unk764;
    /* 768 */ s32 unk768;
    /* 76C */ u8 pad76C[0x8];
    /* 774 */ u8 unk774;
    /* 775 */ u8 unk775;
    /* 776 */ u8 unk776;
    /* 777 */ u8 answer;
    /* 778 */ u8 cursorValue;
    /* 77C */ s32 unk77C;
    /* 780 */ void *unk780;
    /* 784 */ s32 unk784;
    /* 788 */ s32 unk788;
    /* 78C */ u8 unk78C;
    /* 790 */ s32 unk790;
    /* 794 */ s32 unk794;
    /* 798 */ s32 unk798;
    /* 79C */ u8 pad79C[0x4];
    /* 7A0 */ u8 obj7A0[0x30];
    /* 7D0 */ u8 obj7D0[4];
} Popup;

#endif
