/* What a SuccessAssessmentPage has. */
#ifndef GAME_SUCCESS_SUCCESS_ASSESSMENT_PAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_ASSESSMENT_PAGE_DATA_H

#include "common.h"

/* Success Assessment Page: 0x128 bytes. */
typedef struct SuccessAssessmentPage {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0x1C];
    /* 052 */ s16 unk52;
    u8 pad54[0x9C];
    /* 0F0 */ void *unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ s32 unk100;
    /* 104 */ s32 unk104;
    /* 108 */ s32 unk108;
    /* 10C */ s32 unk10C;
    /* 110 */ s32 unk110;
    /* 114 */ s32 unk114;
    /* 118 */ s32 unk118;
    u8 pad11C[0x6];
    /* 122 */ u8 unk122;
    u8 pad123[0x5];
} SuccessAssessmentPage;

#endif
