// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 lbl_8031AA90;
void fn_8000EA7C(void) {
    lbl_8031AA90 = 0x23D;
}

__declspec(section ".ctors") static void (*const fn_8000EA7C_ctor)(void) = fn_8000EA7C;
