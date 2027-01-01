/* What a VoiceMenu has. */
#ifndef GAME_EDIT_VOICE_MENU_DATA_H
#define GAME_EDIT_VOICE_MENU_DATA_H

#include "common.h"

/* Voice Menu: 0x58 bytes. */
typedef struct VoiceMenu {
    u8 pad0[0x38];
    /* 38 */ s32 unk38;
    u8 pad3C[0xC];
    /* 48 */ s32 unk48;
    /* 4C */ s32 unk4C;
    /* 50 */ u8 isOpen;
    /* 51 */ u8 unk51;
    u8 pad52[0x6];
} VoiceMenu;

#endif
