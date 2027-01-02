/* SuccessFaceFiles: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_FACE_FILES_DATA_H
#define GAME_SUCCESS_SUCCESS_FACE_FILES_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x58 bytes */
typedef struct SuccessFaceFiles {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ s32 unk40;
    /* 44 */ s32 unk44;
    /* 48 */ s32 unk48;
    /* 4C */ s32 unk4C;
    /* 50 */ s32 unk50;
    /* 54 */ u8 isLoading;
} SuccessFaceFiles;

#endif
