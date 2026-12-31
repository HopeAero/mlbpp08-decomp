// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gModelTexturesTypeTag;
void ModelTextures_InitTypeTag(void) {
    gModelTexturesTypeTag = 0x23D;
}

__declspec(section ".ctors") static void (*const fn_8005F370_ctor)(void) = ModelTextures_InitTypeTag;
