/* SavePort: the object of the functions SavePort_... */
#ifndef GAME_SAVE_SAVE_PORT_DATA_H
#define GAME_SAVE_SAVE_PORT_DATA_H

#include "common.h"

typedef struct SavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ u8 obj40[0x54];
    /* 0094 */ u8 obj94[0x4];
} SavePort;

#endif
