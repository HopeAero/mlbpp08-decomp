/* RosterEventReviewMenu: the object of the functions RosterEventReviewMenu_... */
#ifndef GAME_SEASON_MENU_ROSTER_EVENT_REVIEW_MENU_DATA_H
#define GAME_SEASON_MENU_ROSTER_EVENT_REVIEW_MENU_DATA_H

#include "common.h"

typedef struct RosterEventReviewMenu {
    /* 0000 */ u8 *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0xA1A0];
    /* CD48 */ void *unkCD48;
    /* CD4C */ void *unkCD4C;
    /* CD50 */ void *unkCD50;
    /* CD54 */ void *unkCD54;
    /* CD58 */ u8 padCD58[0x8];
} RosterEventReviewMenu;

#endif
