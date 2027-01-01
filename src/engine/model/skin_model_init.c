// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gSkinModelType;
void fn_80011CDC(void) {
    gSkinModelType = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80011CDC_ctor)(void) = fn_80011CDC;
#pragma force_active reset
