/* PointsScreen: the structure of the objects. */
#ifndef GAME_UI_POINTS_SCREEN_DATA_H
#define GAME_UI_POINTS_SCREEN_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"

/* 0x3C60 bytes */
typedef struct PointsScreen {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ s32 unk2938;
    /* 293C */ u8 pad293C[0x8];
    /* 2944 */ s32 unk2944;
    /* 2948 */ u8 pad2948[0x4];
    /* 294C */ s16 unk294C;
    /* 294E */ u8 pad294E[0xA];
    /* 2958 */ s32 unk2958;
    /* 295C */ u8 pad295C[0x4];
    /* 2960 */ s16 unk2960;
    /* 2962 */ u8 pad2962[0xA];
    /* 296C */ s32 unk296C;
    /* 2970 */ u8 pad2970[0x4];
    /* 2974 */ s16 unk2974;
    /* 2976 */ u8 pad2976[0xA];
    /* 2980 */ s32 unk2980;
    /* 2984 */ u8 pad2984[0x4];
    /* 2988 */ s16 unk2988;
    /* 298A */ u8 pad298A[0xA];
    /* 2994 */ s32 unk2994;
    /* 2998 */ u8 pad2998[0x4];
    /* 299C */ s16 unk299C;
    /* 299E */ u8 pad299E[0xA];
    /* 29A8 */ s32 unk29A8;
    /* 29AC */ u8 pad29AC[0x4];
    /* 29B0 */ s16 unk29B0;
    /* 29B4 */ s32 unk29B4;
    /* 29B8 */ s32 unk29B8;
    /* 29BC */ u8 pad29BC[0x14];
    /* 29D0 */ Pane pane29D0;
    /* 2AAC */ u8 pad2AAC[0x14];
    /* 2AC0 */ Picture picture2AC0;
    /* 2BB4 */ u8 pad2BB4[0x14];
    /* 2BC8 */ SlideGroup slides;
    /* 2BE4 */ u8 pad2BE4[0xC8C];
    /* 3870 */ s16 unk3870;
    /* 3872 */ u8 pad3872[0xE];
    /* 3880 */ Pane pane3880;
    /* 395C */ u8 pad395C[0x14];
    /* 3970 */ Picture picture3970;
    /* 3A64 */ u8 pad3A64[0xC];
    /* 3A70 */ Picture picture3A70;
    /* 3B64 */ u8 pad3B64[0xC];
    /* 3B70 */ Pane pane3B70;
    /* 3C4C */ u8 pad3C4C[0x14];
} PointsScreen;

#endif
