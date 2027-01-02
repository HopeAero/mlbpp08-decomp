/* What a SuccessDataMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_DATA_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_DATA_MENU_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* Success Data Menu: 0x128 bytes. */
/* 0x128 bytes */
typedef struct SuccessDataMenu {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ void *successAbilityList;
    /* 0F4 */ void *successAssessmentPage;
    /* 0F8 */ void *successLovePage;
    /* 0FC */ void *successMateList;
    /* 100 */ void *surfBuilder100;
    /* 104 */ void *unk104;
    /* 108 */ void *surfBuilder108;
    /* 10C */ void *unk10C;
    /* 110 */ void *surfBuilder110;
    /* 114 */ void *unk114;
    /* 118 */ void *cursorFrame;
    /* 11C */ u8 unk11C;
    /* 11D */ u8 unk11D;
    /* 11E */ u8 unk11E;
    /* 11F */ u8 unk11F;
    /* 120 */ u8 unk120;
    /* 121 */ u8 unk121;
    /* 122 */ u8 unk122;
    /* 124 */ s16 unk124;
} SuccessDataMenu;

#endif
