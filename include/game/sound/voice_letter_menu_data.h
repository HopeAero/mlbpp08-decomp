/* What a VoiceLetterMenu has. */
#ifndef GAME_SOUND_VOICE_LETTER_MENU_DATA_H
#define GAME_SOUND_VOICE_LETTER_MENU_DATA_H

#include "common.h"

/* Voice Letter Menu: 0x2FF0 bytes. */
typedef struct VoiceLetterMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 unk293C;
    u8 pad293D[0x3];
    /* 2940 */ s32 *unk2940;
    /* 2944 */ s32 unk2944;
    /* 2948 */ void *stretchFrame;
    /* 294C */ void *unk294C;
    /* 2950 */ u8 obj2950[0x6C];
    /* 29BC */ void *unk29BC;
    /* 29C0 */ void *unk29C0;
    /* 29C4 */ void *unk29C4;
    /* 29C8 */ void *unk29C8;
    /* 29CC */ void *unk29CC;
    /* 29D0 */ u8 obj29D0[0x100];
    /* 2AD0 */ void *unk2AD0;
    /* 2AD4 */ void *unk2AD4;
    /* 2AD8 */ void *unk2AD8;
    u8 pad2ADC[0x4];
    /* 2AE0 */ u8 obj2AE0[0xE0];
    /* 2BC0 */ u8 obj2BC0[0x100];
    /* 2CC0 */ void *unk2CC0;
    /* 2CC4 */ void *unk2CC4[3];
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    u8 pad2CD8[0x8];
    /* 2CE0 */ u8 obj2CE0[0xE0];
    /* 2DC0 */ u8 obj2DC0[0x100];
    /* 2EC0 */ void *unk2EC0;
    /* 2EC4 */ s32 unk2EC4;
    /* 2EC8 */ s32 unk2EC8;
    /* 2ECC */ u8 obj2ECC[0x14];
    /* 2EE0 */ void *unk2EE0[8];
    /* 2F00 */ u8 obj2F00[0xE0];
    /* 2FE0 */ void *yesNoWindow;
    u8 pad2FE4[0xC];
} VoiceLetterMenu;

#endif
