/* What a CreditsScreen has. */
#ifndef GAME_UI_CREDITS_SCREEN_DATA_H
#define GAME_UI_CREDITS_SCREEN_DATA_H

#include "common.h"

/* Credits Screen: 0x5A110 bytes. */
typedef struct CreditsScreen {
    u8 pad0[0x3D00];
    /* 03D00 */ u32 unk3D00;
    /* 03D04 */ u32 unk3D04;
    /* 03D08 */ u32 surf;
    u8 pad3D0C[0x3AFC8];
    /* 3ECD4 */ u8 unk3ECD4;
    /* 3ECD5 */ u8 unk3ECD5;
    /* 3ECD6 */ u8 unk3ECD6;
    /* 3ECD7 */ u8 unk3ECD7;
    /* 3ECD8 */ u8 unk3ECD8;
    /* 3ECD9 */ u8 unk3ECD9;
    /* 3ECDA */ u8 unk3ECDA;
    u8 pad3ECDB[0x15];
    /* 3ECF0 */ f32 unk3ECF0;
    u8 pad3ECF4[0x1698C];
    /* 55680 */ void *unk55680;
    /* 55684 */ u32 unk55684;
    /* 55688 */ u32 unk55688;
    /* 5568C */ u32 unk5568C;
    /* 55690 */ u32 unk55690;
    /* 55694 */ f32 unk55694;
    u8 pad55698[0x4];
    /* 5569C */ s32 unk5569C;
    u8 pad556A0[0xA00];
    /* 560A0 */ void *unk560A0;
    u8 pad560A4[0x8];
    /* 560AC */ void *unk560AC;
    /* 560B0 */ void *unk560B0;
    /* 560B4 */ void *unk560B4;
    u8 pad560B8[0x190];
    /* 56248 */ s32 unk56248;
    /* 5624C */ s32 unk5624C;
    u8 pad56250[0xC];
    /* 5625C */ s32 unk5625C;
    u8 pad56260[0x14];
    /* 56274 */ s32 unk56274;
    /* 56278 */ s32 unk56278;
    u8 pad5627C[0x3E6E];
    /* 5A0EA */ u8 unk5A0EA;
    u8 pad5A0EB[0x25];
} CreditsScreen;

#endif
