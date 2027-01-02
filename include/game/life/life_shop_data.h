/* LifeShop: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_SHOP_DATA_H
#define GAME_LIFE_LIFE_SHOP_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_shop_car_iter_data.h"
#include "game/life/life_shop_icon_iter_data.h"
#include "game/life/life_shop_item_iter_data.h"
#include "game/life/number_text_iter_data.h"
#include "game/life/number_text_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"

/* 0x4A20 bytes */
typedef struct LifeShop {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *lifeTextFrame;
    /* 2B9C */ void *cursorFrame;
    /* 2BA0 */ f32 unk2BA0;
    /* 2BA4 */ f32 unk2BA4;
    /* 2BA8 */ u8 pad2BA8[0x8];
    /* 2BB0 */ s16 unk2BB0;
    /* 2BB2 */ s16 unk2BB2;
    /* 2BB4 */ void *yesNoWindow;
    /* 2BB8 */ void *messageWindow;
    /* 2BBC */ void *scrollBar;
    /* 2BC0 */ void *buttonIcon2BC0;
    /* 2BC4 */ void *buttonIcon2BC4;
    /* 2BC8 */ void *panel2BC8;
    /* 2BCC */ void *panel2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ ListCursor cursor2BD4;
    /* 2C40 */ Pane pane2C40;
    /* 2D1C */ u8 pad2D1C[0x4];
    /* 2D20 */ Pane pane2D20;
    /* 2DFC */ u8 pad2DFC[0x4];
    /* 2E00 */ Slide slide;
    /* 2E80 */ u8 unk2E80[4][0x310];
    /* 3AC0 */ void *lifeMoneyBox;
    /* 3AC4 */ u8 obj3AC4[0x120];
    /* 3BE4 */ LifeShopItemIter lifeShopItemIter;
    /* 3BEC */ NumberTextList numberTexts;
    /* 3D08 */ u8 pad3D08[0x4];
    /* 3D0C */ NumberTextIter numberTextIter;
    /* 3D14 */ u8 obj3D14[0x120];
    /* 3E34 */ LifeShopIconIter lifeShopIconIter;
    /* 3E3C */ s32 unk3E3C;
    /* 3E40 */ Picture picture3E40;
    /* 3F34 */ u8 pad3F34[0xC];
    /* 3F40 */ void *surfBuilder3F40;
    /* 3F44 */ u8 pad3F44[0xC];
    /* 3F50 */ Picture picture3F50;
    /* 4044 */ u8 pad4044[0xC];
    /* 4050 */ void *surfBuilder4050;
    /* 4054 */ u8 pad4054[0xC];
    /* 4060 */ Picture picture4060;
    /* 4154 */ u8 pad4154[0xC];
    /* 4160 */ ListCursor cursor4160;
    /* 41CC */ s16 unk41CC;
    /* 41CE */ s16 unk41CE;
    /* 41D0 */ s16 unk41D0;
    /* 41D2 */ s16 unk41D2;
    /* 41D4 */ s32 unk41D4;
    /* 41D8 */ s32 unk41D8;
    /* 41DC */ u32 unk41DC;
    /* 41E0 */ u8 unk41E0;
    /* 41E4 */ s32 unk41E4;
    /* 41E8 */ u8 obj41E8[0x120];
    /* 4308 */ LifeShopCarIter lifeShopCarIter;
    /* 4310 */ s32 unk4310;
    /* 4314 */ u8 pad4314[0xC];
    /* 4320 */ Picture picture4320;
    /* 4414 */ u8 pad4414[0xC];
    /* 4420 */ void *surfBuilder4420;
    /* 4424 */ ListCursor cursor4424;
    /* 4490 */ s16 unk4490;
    /* 4492 */ s16 unk4492;
    /* 4494 */ s32 unk4494;
    /* 4498 */ s32 unk4498;
    /* 449C */ s32 unk449C;
    /* 44A0 */ s32 unk44A0;
    /* 44A4 */ s32 unk44A4;
    /* 44A8 */ u8 pad44A8[0x8];
    /* 44B0 */ Picture picture44B0;
    /* 45A4 */ u8 pad45A4[0xC];
    /* 45B0 */ void *surfBuilder45B0;
    /* 45B4 */ ListCursor cursor45B4;
    /* 4620 */ u8 unk4620;
    /* 4624 */ s32 unk4624;
    /* 4628 */ void *unk4628;
    /* 462C */ void *unk462C;
    /* 4630 */ s32 unk4630;
    /* 4634 */ s32 unk4634;
    /* 4638 */ u8 unk4638;
    /* 4639 */ u8 unk4639;
    /* 463A */ u8 unk463A;
    /* 463B */ u8 pad463B[0x5];
    /* 4640 */ s32 unk4640;
    /* 4644 */ u8 pad4644[0xC];
    /* 4650 */ Picture picture4650;
    /* 4744 */ u8 pad4744[0xC];
    /* 4750 */ s32 unk4750;
    /* 4754 */ void *unk4754;
    /* 4758 */ u8 pad4758[0x8];
    /* 4760 */ Pane pane4760;
    /* 483C */ u8 pad483C[0x4];
    /* 4840 */ Pane pane4840;
    /* 491C */ u8 pad491C[0x4];
    /* 4920 */ Pane pane4920;
    /* 49FC */ u8 pad49FC[0x4];
    /* 4A00 */ void *unk4A00;
    /* 4A04 */ void *unk4A04;
    /* 4A08 */ void *unk4A08;
    /* 4A0C */ void *unk4A0C;
    /* 4A10 */ void *unk4A10;
    /* 4A14 */ void *unk4A14;
    /* 4A18 */ u8 pad4A18[0x8];
} LifeShop;

#endif
