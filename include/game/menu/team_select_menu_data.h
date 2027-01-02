/* TeamSelectMenu: the structure of the objects. */
#ifndef GAME_MENU_TEAM_SELECT_MENU_DATA_H
#define GAME_MENU_TEAM_SELECT_MENU_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/types.h"
#include "engine/system/types.h"
#include "game/anim/uniform_painter_data.h"
#include "game/menu/team_select_bat_data.h"
#include "game/menu/team_select_figure_data.h"
#include "game/model/model_set_data.h"
#include "game/ui/screen_types.h"

/* 0x14C70 bytes */
typedef struct TeamSelectMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ void *unk2938;
    /* 293C */ u8 pad293C[0x8];
    /* 2944 */ u8 unk2944;
    /* 2945 */ u8 unk2945;
    /* 2946 */ u8 pad2946[0xE];
    /* 2954 */ s32 unk2954[2];
    /* 295C */ s32 unk295C;
    /* 2960 */ s32 unk2960;
    /* 2964 */ s32 unk2964;
    /* 2968 */ s32 unk2968;
    /* 296C */ s32 unk296C;
    /* 2970 */ u8 pad2970[0x4];
    /* 2974 */ u8 unk2974;
    /* 2975 */ u8 pad2975[0xA1B];
    /* 3390 */ s16 unk3390;
    /* 3392 */ s16 unk3392;
    /* 3394 */ u8 pad3394[0x70];
    /* 3404 */ u32 unk3404;
    /* 3408 */ u8 pad3408[0x9C];
    /* 34A4 */ void *surfBuilder34A4;
    /* 34A8 */ u8 pad34A8[0x8];
    /* 34B0 */ Picture picture34B0;
    /* 35A4 */ u8 pad35A4[0xC];
    /* 35B0 */ Picture picture35B0;
    /* 36A4 */ u8 pad36A4[0xC];
    /* 36B0 */ void *teamGrid36B0;
    /* 36B4 */ void *teamGrid36B4;
    /* 36B8 */ void *unk36B8[2];
    /* 36C0 */ u8 obj36C0[0x100];
    /* 37C0 */ u8 obj37C0[0x110];
    /* 38D0 */ u8 obj38D0[0x100];
    /* 39D0 */ u8 obj39D0[0x100];
    /* 3AD0 */ u8 obj3AD0[0x100];
    /* 3BD0 */ u8 obj3BD0[0x108];
    /* 3CD8 */ u8 obj3CD8[24];
    /* 3CF0 */ u8 obj3CF0[0x100];
    /* 3DF0 */ u8 obj3DF0[0x100];
    /* 3EF0 */ void *surfBuilder3EF0;
    /* 3EF4 */ u8 pad3EF4[0xC];
    /* 3F00 */ Picture picture3F00;
    /* 3FF4 */ u8 pad3FF4[0xC];
    /* 4000 */ void *surfBuilder4000;
    /* 4004 */ u8 pad4004[0xC];
    /* 4010 */ Picture picture4010;
    /* 4104 */ u8 pad4104[0xC];
    /* 4110 */ Node3D node4110;
    /* 4200 */ void *texQuad;
    /* 4204 */ void *surfBuilder4204;
    /* 4208 */ u8 pad4208[0x8];
    /* 4210 */ Picture picture4210;
    /* 4304 */ u8 pad4304[0xC];
    /* 4310 */ void *unk4310[30];
    /* 4388 */ void *unk4388;
    /* 438C */ void *unk438C;
    /* 4390 */ void *unk4390[132];
    /* 45A0 */ void *unk45A0[132];
    /* 47B0 */ void *unk47B0;
    /* 47B4 */ void *unk47B4;
    /* 47B8 */ void *unk47B8;
    /* 47BC */ void *unk47BC;
    /* 47C0 */ u8 pad47C0[0xC10];
    /* 53D0 */ void *unk53D0[2];
    /* 53D8 */ void *unk53D8[134];
    /* 55F0 */ SlideGroup slides;
    /* 560C */ u8 pad560C[0x4];
    /* 5610 */ Scene scene5610;
    /* 5710 */ CameraCell camera5710;
    /* 59D0 */ Pane pane59D0;
    /* 5AAC */ u8 pad5AAC[0x4];
    /* 5AB0 */ Pane pane5AB0;
    /* 5B8C */ u8 pad5B8C[0x4];
    /* 5B90 */ Pane pane5B90;
    /* 5C6C */ u8 pad5C6C[0x4];
    /* 5C70 */ Pane pane5C70;
    /* 5D4C */ u8 pad5D4C[0x4];
    /* 5D50 */ Scene scene5D50;
    /* 5E50 */ u8 obj5E50[0x2C0];
    /* 6110 */ Scene scene6110;
    /* 6210 */ CameraCell camera6210;
    /* 64D0 */ u8 ambientLight[0x40];
    /* 6510 */ Node node6510;
    /* 6550 */ u8 obj6550[0x20];
    /* 6570 */ Node node6570;
    /* 65B0 */ u8 obj65B0[0x20];
    /* 65D0 */ Node node65D0;
    /* 6610 */ Node node6610;
    /* 6650 */ ModelSet modelSet;
    /* 7FE0 */ TeamSelectFigure teamSelectFigure7FE0;
    /* 9C00 */ TeamSelectFigure teamSelectFigure9C00;
    /* B820 */ TeamSelectBat teamSelectBatB820;
    /* C0D8 */ u8 padC0D8[0x8];
    /* C0E0 */ TeamSelectBat teamSelectBatC0E0;
    /* C998 */ u8 padC998[0x10];
    /* C9A8 */ void *unkC9A8;
    /* C9AC */ void *unkC9AC;
    /* C9B0 */ UniformPainter uniformPainter;
    /* 103B8 */ struct { u8 unk0; u8 pad1[0x2447]; } items103B8[2];
    /* 14C48 */ u8 pad14C48[0x28];
} TeamSelectMenu;

#endif
