/* What a SuccessLovePage has. */
#ifndef GAME_SUCCESS_SUCCESS_LOVE_PAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_LOVE_PAGE_DATA_H

#include "common.h"

/* Success Love Page: 0x124 bytes. */
typedef struct SuccessLovePage {
    /* 000 */ void *vtable;
    u8 pad4[0x31];
    /* 035 */ s8 unk35;
    u8 pad36[0x1C];
    /* 052 */ s16 unk52;
    u8 pad54[0x98];
    /* 0EC */ void *unkEC;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ void *unkF4;
    u8 padF8[0x28];
    /* 120 */ u8 unk120;
    /* 121 */ u8 unk121;
    /* 122 */ u8 unk122;
    /* 123 */ u8 unk123;
} SuccessLovePage;

#endif
