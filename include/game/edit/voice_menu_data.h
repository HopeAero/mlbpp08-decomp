/* What a VoiceMenu has. */
#ifndef GAME_EDIT_VOICE_MENU_DATA_H
#define GAME_EDIT_VOICE_MENU_DATA_H

#include "common.h"

/* Voice Menu: 0x58 bytes. */
typedef struct VoiceMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 38 */ s32 unk38;
    /* 003C */ void *unk3C;
    /* 0040 */ void *unk40;
    /* 0044 */ void *unk44;
    /* 48 */ s32 unk48;
    /* 4C */ s32 unk4C;
    /* 50 */ u8 isOpen;
    /* 51 */ u8 unk51;
    /* 0052 */ u8 pad52[0x2];
    /* 0054 */ void *unk54;
} VoiceMenu;

#endif
