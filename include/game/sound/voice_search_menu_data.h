/* What a VoiceSearchMenu has. */
#ifndef GAME_SOUND_VOICE_SEARCH_MENU_DATA_H
#define GAME_SOUND_VOICE_SEARCH_MENU_DATA_H

#include "common.h"

/* Voice Search Menu: 0x3820 bytes. */
typedef struct VoiceSearchMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 unk293C;
    u8 pad293D[0x3];
    /* 2940 */ s32 *unk2940;
    /* 2944 */ s32 unk2944;
    /* 2948 */ s32 ready;
    /* 294C */ void *stretchFrame;
    /* 2950 */ void *unk2950;
    /* 2954 */ u8 obj2954[0x6C];
    /* 29C0 */ void *unk29C0;
    /* 29C4 */ void *unk29C4;
    /* 29C8 */ void *unk29C8;
    /* 29CC */ void *unk29CC;
    /* 29D0 */ void *unk29D0;
    u8 pad29D4[0xC];
    /* 29E0 */ u8 obj29E0[0x100];
    /* 2AE0 */ u8 obj2AE0[0x100];
    /* 2BE0 */ void *unk2BE0;
    /* 2BE4 */ void *unk2BE4;
    /* 2BE8 */ s32 unk2BE8;
    /* 2BEC */ s32 unk2BEC;
    /* 2BF0 */ s32 unk2BF0;
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    u8 pad2BFC[0x4];
    /* 2C00 */ u8 obj2C00[0x200];
    /* 2E00 */ u8 obj2E00[0x300];
    /* 3100 */ void *yesNoWindow;
    /* 3104 */ void *messageWindow;
    /* 3108 */ u8 obj3108[0x30C];
    /* 3414 */ void *unk3414;
    u8 pad3418[0x8];
    /* 3420 */ u8 obj3420[0x100];
    /* 3520 */ u8 obj3520[0x1E8];
    /* 3708 */ s32 unk3708;
    /* 370C */ s32 cursor;
    /* 3710 */ s32 unk3710;
    /* 3714 */ s32 count;
    /* 3718 */ void *unk3718[8];
    /* 3738 */ void *unk3738;
    u8 pad373C[0x4];
    /* 3740 */ u8 obj3740[0xE0];
} VoiceSearchMenu;

#endif
