/* What a TeamMarkMenu has. */
#ifndef GAME_ARRANGE_TEAM_MARK_MENU_DATA_H
#define GAME_ARRANGE_TEAM_MARK_MENU_DATA_H

#include "common.h"

/* Team Mark Menu: 0x59F0 bytes. */
typedef struct TeamMarkMenu {
    /* 0000 */ void *vtable;
    u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 obj293C[0x6C];
    /* 29A8 */ u8 obj29A8[0x6C];
    /* 2A14 */ s32 unk2A14;
    /* 2A18 */ s32 unk2A18;
    /* 2A1C */ s32 unk2A1C;
    u8 pad2A20[0x4];
    /* 2A24 */ void *panel2A24;
    /* 2A28 */ void *panel2A28;
    /* 2A2C */ void *panel2A2C;
    /* 2A30 */ s32 unk2A30;
    /* 2A34 */ void *helpBox;
    /* 2A38 */ s32 unk2A38;
    /* 2A3C */ s32 unk2A3C;
    /* 2A40 */ s32 unk2A40;
    /* 2A44 */ s32 unk2A44;
    /* 2A48 */ u8 pad2A48[0x8];
    /* 2A50 */ u8 obj2A50[0x100];
    /* 2B50 */ u8 obj2B50[0x100];
    /* 2C50 */ u8 obj2C50[0x100];
    /* 2D50 */ u8 obj2D50[0x100];
    /* 2E50 */ u8 obj2E50[0x100];
    /* 2F50 */ u8 obj2F50[0x100];
    /* 3050 */ u8 obj3050[0x2600];
    /* 5650 */ s32 unk5650;
    /* 5654 */ s32 unk5654;
    /* 5658 */ s32 unk5658;
    /* 565C */ s32 unk565C;
    /* 5660 */ s32 unk5660;
    /* 5664 */ s32 unk5664;
    /* 5668 */ s32 unk5668;
    /* 566C */ s32 unk566C;
    /* 5670 */ s32 unk5670;
    /* 5674 */ s32 unk5674;
    /* 5678 */ s32 unk5678;
    /* 567C */ s32 unk567C;
    /* 5680 */ s32 unk5680;
    /* 5684 */ s32 unk5684;
    /* 5688 */ s32 unk5688;
    /* 568C */ s32 unk568C;
    /* 5690 */ s32 unk5690;
    /* 5694 */ s32 unk5694;
    /* 5698 */ s32 unk5698;
    /* 569C */ s32 unk569C;
    /* 56A0 */ s32 unk56A0;
    /* 56A4 */ s32 unk56A4;
    /* 56A8 */ s32 unk56A8;
    /* 56AC */ s32 unk56AC;
    /* 56B0 */ s32 unk56B0;
    /* 56B4 */ s32 unk56B4;
    /* 56B8 */ s32 unk56B8;
    /* 56BC */ s32 unk56BC;
    /* 56C0 */ s32 unk56C0;
    /* 56C4 */ s32 unk56C4;
    /* 56C8 */ s32 unk56C8;
    /* 56CC */ s32 unk56CC;
    /* 56D0 */ s32 unk56D0;
    /* 56D4 */ s32 unk56D4;
    /* 56D8 */ s32 unk56D8;
    /* 56DC */ s32 unk56DC;
    /* 56E0 */ s32 unk56E0;
    /* 56E4 */ s32 unk56E4;
    /* 56E8 */ u8 pad56E8[0x8];
    /* 56F0 */ u8 obj56F0[0x300];
} TeamMarkMenu;

#endif
