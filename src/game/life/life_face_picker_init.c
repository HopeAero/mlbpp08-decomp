// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 lbl_1_data_13B2A8[2];
extern s32 lbl_1_data_13B2B0[19];
void LifeFacePicker_InitStatics(void) {
    lbl_1_data_13B2B0[2] = lbl_1_data_13B2A8[0];
}
__declspec(section ".ctors") static void (*const fn_1_47F3B0_ctor)(void) = LifeFacePicker_InitStatics;
