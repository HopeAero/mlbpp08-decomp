/* EditTeam: the object of the functions EditTeam_... */
#ifndef GAME_ARRANGE_EDIT_TEAM_DATA_H
#define GAME_ARRANGE_EDIT_TEAM_DATA_H

#include "common.h"

typedef struct EditTeam {
    /* 0000 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ u8 obj14[0x4];
    /* 0018 */ void *unk18;
    /* 001C */ u8 *unk1C;
    /* 0020 */ u8 pad20[0x3900];
    /* 3920 */ void *unk3920;
    /* 3924 */ u8 obj3924[0x4];
    /* 3928 */ u8 pad3928[0x5A];
    /* 3982 */ u8 unk3982;
} EditTeam;

#endif
