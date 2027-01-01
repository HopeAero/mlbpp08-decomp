// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern u8 lbl_80146920[];
extern void *lbl_8031AB48;
void *fn_8001A730(void) {
    return lbl_8031AB48 = lbl_80146920;
}
#pragma force_active on
__declspec(section ".ctors") static void *(*const fn_8001A730_ctor)(void) = fn_8001A730;
#pragma force_active reset
