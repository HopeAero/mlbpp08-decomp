/* What a SuccessAssessmentPage has. */
#ifndef GAME_SUCCESS_SUCCESS_ASSESSMENT_PAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_ASSESSMENT_PAGE_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* Success Assessment Page: 0x128 bytes. */
/* 0x128 bytes */
typedef struct SuccessAssessmentPage {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ void *unkF8[5];
    /* 10C */ void *unk10C[2];
    /* 114 */ void *unk114[2];
    /* 11C */ u8 pad11C[0x6];
    /* 122 */ u8 unk122;
    /* 123 */ u8 unk123;
    /* 124 */ u8 unk124;
} SuccessAssessmentPage;

#endif
