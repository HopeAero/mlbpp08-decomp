// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gTextureTableType;
void fn_80017C48(void) {
    gTextureTableType = 0x23D;
}

__declspec(section ".ctors") static void (*const fn_80017C48_ctor)(void) = fn_80017C48;
