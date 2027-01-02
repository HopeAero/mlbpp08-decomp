/* OfficeActions: the object of the functions OfficeActions_... */
#ifndef GAME_SEASON_UI_OFFICE_ACTIONS_DATA_H
#define GAME_SEASON_UI_OFFICE_ACTIONS_DATA_H

#include "common.h"

typedef struct OfficeActions {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
    /* 044 */ s32 unk44;
    /* 0048 */ u8 obj48[0x6C];
    /* 00B4 */ u8 objB4[0x6C];
    /* 0120 */ u8 obj120[0x240];
    /* 0360 */ u8 obj360[0x4];
    /* 364 */ f32 unk364;
    /* 0368 */ u8 obj368[0x4];
    /* 036C */ u8 obj36C[0x4];
    /* 0370 */ u8 obj370[0x4];
    /* 0374 */ u8 obj374[0x38];
    /* 03AC */ u8 obj3AC[0x38];
    /* 03E4 */ u8 obj3E4[0x4];
    /* 03E8 */ u8 obj3E8[0x4];
    /* 03EC */ u8 obj3EC[0x4];
    /* 03F0 */ u8 obj3F0[0x4];
} OfficeActions;

#endif
