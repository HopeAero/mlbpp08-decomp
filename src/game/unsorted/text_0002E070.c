// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 lbl_1_data_8BF0[16];
extern s32 lbl_1_bss_4B30;
void fn_1_2E070(void) {
    lbl_1_bss_4B30 = lbl_1_data_8BF0[2];
}

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_2E070_ctor)(void) = fn_1_2E070;
#pragma force_active reset
