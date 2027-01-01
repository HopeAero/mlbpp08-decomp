/* What a SuccessDataMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_DATA_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_DATA_MENU_DATA_H

#include "common.h"

/* Success Data Menu: 0x128 bytes. */
typedef struct SuccessDataMenu {
    /* 000 */ void *vtable;
    u8 pad4[0x38];
    /* 03C */ u8 unk3C;
    u8 pad3D[0x1];
    /* 03E */ u8 unk3E;
    u8 pad3F[0x1];
    /* 040 */ s16 unk40;
    u8 pad42[0xA];
    /* 04C */ s16 unk4C;
    u8 pad4E[0x9E];
    /* 0EC */ void *unkEC;
    /* 0F0 */ void *successAbilityList;
    /* 0F4 */ void *successAssessmentPage;
    /* 0F8 */ void *successLovePage;
    /* 0FC */ void *unkFC;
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
    u8 pad123[0x1];
    /* 124 */ s16 unk124;
    u8 pad126[0x2];
} SuccessDataMenu;

#endif
