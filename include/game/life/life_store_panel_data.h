/* LifeStorePanel: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STORE_PANEL_DATA_H
#define GAME_LIFE_LIFE_STORE_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_item_entry_data.h"
#include "game/life/life_store_item_list_data.h"
#include "game/ui/screen_types.h"

/* 0x870 bytes */
typedef struct LifeStorePanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ void *lifeItemIcon;
    /* 1A0 */ Picture picture1A0;
    /* 294 */ u8 pad294[0xC];
    /* 2A0 */ void *unk2A0;
    /* 2A4 */ void *unk2A4;
    /* 2A8 */ void *unk2A8;
    /* 2AC */ u8 pad2AC[0x4];
    /* 2B0 */ Pane pane2B0;
    /* 38C */ u8 pad38C[0x4];
    /* 390 */ LifeItemEntry lifeItemEntry;
    /* 394 */ LifeStoreItemList lifeStoreItems;
    /* 3AC */ ListCursor cursor;
    /* 418 */ s32 unk418;
    /* 41C */ u8 pad41C[0x4];
    /* 420 */ Pane pane420;
    /* 4FC */ u8 pad4FC[0x4];
    /* 500 */ void *panel500;
    /* 504 */ void *panel504;
    /* 508 */ void *panel508;
    /* 50C */ void *panel50C;
    /* 510 */ void *numberText510;
    /* 514 */ void *numberText514;
    /* 518 */ void *numberText518;
    /* 51C */ void *composedPicture;
    /* 520 */ Picture picture520;
    /* 614 */ u8 pad614[0xC];
    /* 620 */ void *label;
    /* 624 */ s32 unk624;
    /* 628 */ u8 obj628[0x54];
    /* 67C */ void *cursorFrame;
    /* 680 */ void *yesNoWindow;
    /* 684 */ u8 pad684[0xC];
    /* 690 */ Pane pane690;
    /* 76C */ u8 pad76C[0x4];
    /* 770 */ Pane pane770;
    /* 84C */ u8 pad84C[0x4];
    /* 850 */ void *scrollBar;
    /* 854 */ s16 unk854;
    /* 856 */ s16 unk856;
    /* 858 */ s32 unk858;
    /* 85C */ s32 unk85C;
    /* 860 */ u8 unk860;
    /* 864 */ f32 unk864;
    /* 868 */ f32 unk868;
    /* 86C */ u8 pad86C[0x4];
} LifeStorePanel;

#endif
