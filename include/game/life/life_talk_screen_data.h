/* LifeTalkScreen: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_TALK_SCREEN_DATA_H
#define GAME_LIFE_LIFE_TALK_SCREEN_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_step_stack_data.h"

/* 0x2E20 bytes */
typedef struct LifeTalkScreen {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ u8 pad2BA0[0x4];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 pad2BA8[0x10];
    /* 2BB8 */ void *panel;
    /* 2BBC */ void *bigText;
    /* 2BC0 */ void *helpBox;
    /* 2BC4 */ void *lifePortraitFrame;
    /* 2BC8 */ void *lifePlayerBox;
    /* 2BCC */ void *lifeNamePlate;
    /* 2BD0 */ u8 obj2BD0[4];
    /* 2BD4 */ void *lifeBackdrop;
    /* 2BD8 */ void *lifeStoryPicture;
    /* 2BDC */ u8 pad2BDC[0x4];
    /* 2BE0 */ Picture picture;
    /* 2CD4 */ u8 pad2CD4[0xC];
    /* 2CE0 */ Pane pane;
    /* 2DBC */ u8 pad2DBC[0x4];
    /* 2DC0 */ s32 unk2DC0;
    /* 2DC4 */ s32 unk2DC4;
    /* 2DC8 */ void *characterViews;
    /* 2DCC */ LifeStepStack lifeStepStack;
    /* 2E04 */ u8 unk2E04;
    /* 2E05 */ u8 unk2E05;
    /* 2E06 */ u8 unk2E06;
    /* 2E08 */ s32 unk2E08;
    /* 2E0C */ s32 unk2E0C;
    /* 2E10 */ u16 unk2E10;
    /* 2E12 */ u16 unk2E12;
    /* 2E14 */ u8 pad2E14[0xC];
} LifeTalkScreen;

#endif
