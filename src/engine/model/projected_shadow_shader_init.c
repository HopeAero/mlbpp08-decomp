// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern s32 gProjectedShadowShaderTypeTag;

void fn_8000E18C(void) {
    gProjectedShadowShaderTypeTag = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8000E18C_ctor)(void) = fn_8000E18C;
#pragma force_active reset
