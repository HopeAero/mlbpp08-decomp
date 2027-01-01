// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const u16 lbl_1_rodata_14CF2;
extern u8 lbl_1_data_48F7C[];
void fn_1_1D7B94(void) {
    *(u16 *)(lbl_1_data_48F7C + 0x40) = lbl_1_rodata_14CF2;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_1D7B94_ctor)(void) = fn_1_1D7B94;
#pragma force_active reset
