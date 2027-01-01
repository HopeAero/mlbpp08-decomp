/* The screen with the messages about the disc: made in src/engine/gfx/gfx.c, used in src/engine/gfx/file_loader.c. */
#ifndef ENGINE_GFX_DISC_ERROR_SCREEN_H
#define ENGINE_GFX_DISC_ERROR_SCREEN_H

#include "common.h"
#include "engine/2d/types.h"

/* The message about the disc that covers the screen while it cannot be read. */
typedef struct DiscErrorScreen {
    /* 000 */ Node node;
    /* 040 */ SpriteData image;
    /* 05C */ u8 pad5C[4];
    /* 060 */ Sprite sprite;
    /* 16C */ u8 pad16C[4];
    /* 170 */ s32 message;      /* gDiscErrorKind; -1: none */
    /* 174 */ u8 pad174[0xC];
} DiscErrorScreen;

#endif
