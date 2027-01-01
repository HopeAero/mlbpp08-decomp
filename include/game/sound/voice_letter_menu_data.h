/* What a VoiceLetterMenu has. */
#ifndef GAME_SOUND_VOICE_LETTER_MENU_DATA_H
#define GAME_SOUND_VOICE_LETTER_MENU_DATA_H

#include "common.h"

/* Voice Letter Menu: 0x2FF0 bytes. */
typedef struct VoiceLetterMenu {
    u8 pad0[0x2938];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 unk293C;
    u8 pad293D[0x7];
    /* 2944 */ s32 unk2944;
    /* 2948 */ void *stretchFrame;
    /* 294C */ void *unk294C;
    u8 pad2950[0x370];
    /* 2CC0 */ void *unk2CC0;
    u8 pad2CC4[0xC];
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    u8 pad2CD8[0x1E8];
    /* 2EC0 */ void *unk2EC0;
    /* 2EC4 */ s32 unk2EC4;
    /* 2EC8 */ s32 unk2EC8;
    u8 pad2ECC[0x114];
    /* 2FE0 */ void *yesNoWindow;
    u8 pad2FE4[0xC];
} VoiceLetterMenu;

#endif
