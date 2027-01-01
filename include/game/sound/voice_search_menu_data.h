/* What a VoiceSearchMenu has. */
#ifndef GAME_SOUND_VOICE_SEARCH_MENU_DATA_H
#define GAME_SOUND_VOICE_SEARCH_MENU_DATA_H

#include "common.h"

/* Voice Search Menu: 0x3820 bytes. */
typedef struct VoiceSearchMenu {
    u8 pad0[0x2938];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 unk293C;
    u8 pad293D[0x7];
    /* 2944 */ s32 unk2944;
    /* 2948 */ s32 unk2948;
    /* 294C */ void *stretchFrame;
    u8 pad2950[0x2A0];
    /* 2BF0 */ s32 unk2BF0;
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    u8 pad2BFC[0x504];
    /* 3100 */ void *yesNoWindow;
    /* 3104 */ void *messageWindow;
    u8 pad3108[0x600];
    /* 3708 */ s32 unk3708;
    /* 370C */ s32 unk370C;
    u8 pad3710[0x4];
    /* 3714 */ s32 unk3714;
    u8 pad3718[0x108];
} VoiceSearchMenu;

#endif
