/* TeamMark: the object of the functions TeamMark_... */
#ifndef GAME_ARRANGE_TEAM_MARK_DATA_H
#define GAME_ARRANGE_TEAM_MARK_DATA_H

#include "common.h"

typedef struct TeamMark {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 00E0 */ u8 objE0[0x100];
    /* 1E0 */ u32 unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ u8 unk1E8;
    /* 01E9 */ u8 pad1E9[0x7];
    /* 01F0 */ u8 obj1F0[0xE0];
    /* 02D0 */ u8 obj2D0[0x100];
    /* 3D0 */ s32 unk3D0;
    /* 3D4 */ void *unk3D4;
    /* 3D8 */ s32 unk3D8;
    /* 03DC */ u8 pad3DC[0x4];
    /* 03E0 */ u8 obj3E0[0x100];
    /* 4E0 */ s32 unk4E0;
    /* 4E4 */ void *unk4E4;
    /* 04E8 */ s32 unk4E8;
    /* 4EC */ void *unk4EC;
    /* 4F0 */ void *unk4F0;
    /* 4F4 */ u32 unk4F4;
    /* 04F8 */ s32 unk4F8;
    /* 4FC */ void *unk4FC;
} TeamMark;

#endif
