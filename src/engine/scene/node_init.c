// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gNodeType;
void fn_80013318(void) {
    gNodeType = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80013318_ctor)(void) = fn_80013318;
#pragma force_active reset
