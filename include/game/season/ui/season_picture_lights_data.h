/* SeasonPictureLights: the object of the functions SeasonPictureLights_... */
#ifndef GAME_SEASON_UI_SEASON_PICTURE_LIGHTS_DATA_H
#define GAME_SEASON_UI_SEASON_PICTURE_LIGHTS_DATA_H

#include "common.h"

typedef struct SeasonPictureLights {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x28];
    /* 0104 */ void *unk104;
    /* 0108 */ u8 pad108[0x24];
    /* 012C */ void *unk12C;
    /* 0130 */ s32 unk130;
    /* 0134 */ u8 pad134[0xC];
    /* 0140 */ f32 unk140;
    /* 0144 */ f32 unk144;
    /* 0148 */ f32 unk148;
    /* 014C */ f32 unk14C;
} SeasonPictureLights;

#endif
