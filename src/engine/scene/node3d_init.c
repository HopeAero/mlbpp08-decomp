// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gNode3DType;
void fn_800155DC(void) {
    gNode3DType = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_800155DC_ctor)(void) = fn_800155DC;
#pragma force_active reset
