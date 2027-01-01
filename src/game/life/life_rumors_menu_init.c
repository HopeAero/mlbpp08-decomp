// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 rowWidth436C08[];
extern s32 lbl_1_bss_1D5B0[];
void LifeRumorsMenu_InitStatics(void) {
    lbl_1_bss_1D5B0[0] = rowWidth436C08[0] * 3;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_437210_ctor)(void) = LifeRumorsMenu_InitStatics;
#pragma force_active reset
