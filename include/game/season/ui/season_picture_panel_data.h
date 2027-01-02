/* SeasonPicturePanel: the object of the functions SeasonPicturePanel_... */
#ifndef GAME_SEASON_UI_SEASON_PICTURE_PANEL_DATA_H
#define GAME_SEASON_UI_SEASON_PICTURE_PANEL_DATA_H

#include "common.h"

typedef struct SeasonPicturePanel {
    /* 0000 */ u8 pad0[0x154];
    /* 0154 */ void *unk154;
    /* 0158 */ void *unk158;
    /* 015C */ void *unk15C;
    /* 0160 */ void *unk160;
    /* 0164 */ u8 pad164[0xC];
    /* 0170 */ f32 unk170;
    /* 0174 */ f32 unk174;
    /* 0178 */ u8 pad178[0x8];
    /* 0180 */ u8 unk180;
} SeasonPicturePanel;

#endif
