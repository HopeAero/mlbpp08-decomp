/* LifeItemsMenu: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_ITEMS_MENU_DATA_H
#define GAME_LIFE_LIFE_ITEMS_MENU_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_bag_slots_data.h"
#include "game/life/life_gear_slots_data.h"
#include "game/life/life_item_actions_data.h"
#include "game/life/life_item_buttons_data.h"
#include "game/ui/screen_types.h"

/* 0x49B0 bytes */
typedef struct LifeItemsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane2BA0;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ Pane pane2C80;
    /* 2D5C */ u8 pad2D5C[0x4];
    /* 2D60 */ Pane pane2D60;
    /* 2E3C */ u8 pad2E3C[0x4];
    /* 2E40 */ Pane pane2E40;
    /* 2F1C */ u8 pad2F1C[0x4C];
    /* 2F68 */ void *lifeTextFrame;
    /* 2F6C */ void *surfBuilder2F6C;
    /* 2F70 */ void *surfBuilder2F70;
    /* 2F74 */ u8 pad2F74[0xC];
    /* 2F80 */ Picture picture2F80;
    /* 3074 */ u8 pad3074[0xC];
    /* 3080 */ Picture picture3080;
    /* 3174 */ u8 pad3174[0xC];
    /* 3180 */ void *yesNoWindow;
    /* 3184 */ void *messageWindow;
    /* 3188 */ u8 pad3188[0x8];
    /* 3190 */ LifeGearSlots lifeGearSlots;
    /* 3294 */ u8 pad3294[0xC];
    /* 32A0 */ LifeBagSlots lifeBagSlots;
    /* 3364 */ u8 pad3364[0x1CC];
    /* 3530 */ s32 unk3530;
    /* 3534 */ u8 pad3534[0xC];
    /* 3540 */ u8 obj3540[0x1010];
    /* 4550 */ LifeItemActions lifeItemActions;
    /* 4630 */ LifeItemButtons lifeItemButtons;
    /* 4854 */ u8 pad4854[0x1C];
    /* 4870 */ u8 unk4870;
    /* 4871 */ u8 pad4871[0x12F];
    /* 49A0 */ s32 unk49A0;
    /* 49A4 */ s32 unk49A4;
    /* 49A8 */ void *lifeGauges[2];
} LifeItemsMenu;

#endif
