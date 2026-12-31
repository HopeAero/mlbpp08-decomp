// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 sBase47E5F8[2];
extern s32 lbl_1_data_13B1F0[19];
void LifeChildrenBox_InitStatics(void) {
    lbl_1_data_13B1F0[2] = sBase47E5F8[0];
}
__declspec(section ".ctors") static void (*const fn_1_47E974_ctor)(void) = LifeChildrenBox_InitStatics;
