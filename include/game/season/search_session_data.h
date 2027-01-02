/* The search for players that the season menus share: SearchSession_Get gives it. */
#ifndef GAME_SEASON_SEARCH_SESSION_DATA_H
#define GAME_SEASON_SEARCH_SESSION_DATA_H

#include "common.h"

typedef struct SearchSession {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x5DC];
    /* 05E0 */ s32 unk5E0;
    /* 05E4 */ u8 obj5E4[0x4];
    /* 05E8 */ s32 unk5E8;
    /* 05EC */ u8 pad5EC[0x4];
    /* 05F0 */ s32 unk5F0;
    /* 05F4 */ s32 unk5F4;
    /* 05F8 */ s32 unk5F8;
    /* 05FC */ u8 pad5FC[0x4];
    /* 0600 */ s32 unk600;
    /* 0604 */ s32 unk604;
    /* 0608 */ s32 unk608;
    /* 060C */ s32 unk60C;
    /* 0610 */ s32 unk610;
    /* 0614 */ s32 unk614;
    /* 0618 */ s32 unk618;
    /* 061C */ u8 pad61C[0x4];
    /* 0620 */ s32 unk620;
    /* 0624 */ s32 unk624;
    /* 0628 */ s32 unk628;
    /* 062C */ s32 unk62C;
    /* 0630 */ s32 unk630;
    /* 0634 */ s32 unk634;
    /* 0638 */ s32 unk638;
    /* 063C */ u8 pad63C[0x4];
    /* 0640 */ s32 unk640;
    /* 0644 */ u8 pad644[0x4];
    /* 0648 */ s32 unk648;
    /* 064C */ u8 pad64C[0x4];
    /* 0650 */ s32 unk650;
    /* 0654 */ u8 pad654[0x4];
    /* 0658 */ s32 unk658;
    /* 065C */ s32 unk65C;
    /* 0660 */ s32 unk660;
    /* 0664 */ s32 unk664;
    /* 0668 */ s32 unk668;
    /* 066C */ s32 unk66C;
    /* 0670 */ s32 unk670;
    /* 0674 */ s32 unk674;
    /* 0678 */ s32 unk678;
    /* 067C */ s32 unk67C;
    /* 0680 */ s32 unk680;
    /* 0684 */ s32 unk684;
    /* 0688 */ s32 unk688;
    /* 068C */ s32 unk68C;
    /* 0690 */ s32 unk690;
    /* 0694 */ u8 pad694[0x4];
    /* 0698 */ s32 unk698;
    /* 069C */ u8 pad69C[0x4];
    /* 06A0 */ s32 unk6A0;
    /* 06A4 */ u8 pad6A4[0x4];
    /* 06A8 */ s32 unk6A8;
    /* 06AC */ u8 pad6AC[0x4];
    /* 06B0 */ s32 unk6B0;
    /* 06B4 */ u8 pad6B4[0x4];
    /* 06B8 */ u8 obj6B8[0x1C];
    /* 06D4 */ u8 obj6D4[0x1C];
    /* 06F0 */ u8 obj6F0[0x14];
    /* 0704 */ s32 unk704;
    /* 0708 */ s16 unk708;
    /* 070A */ u8 pad70A[0x3E6];
    /* 0AF0 */ s16 unkAF0;
    /* 0AF2 */ u8 padAF2[0x2];
    /* 0AF4 */ s32 unkAF4;
    /* 0AF8 */ u8 objAF8[0x4];
} SearchSession;

#endif
