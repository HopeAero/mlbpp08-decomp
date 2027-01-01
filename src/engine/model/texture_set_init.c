// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gTextureSetType;
void fn_8001775C(void) {
    gTextureSetType = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8001775C_ctor)(void) = fn_8001775C;
#pragma force_active reset
