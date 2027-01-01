// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern f32 lbl_1_data_14A900;
extern f32 lbl_1_data_14A908;
extern f32 lbl_1_bss_1EA30;

void SeasonFloatEffect_InitStatics(void) {
    lbl_1_bss_1EA30 = lbl_1_data_14A900 - lbl_1_data_14A908;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_573DB0_ctor)(void) = SeasonFloatEffect_InitStatics;
#pragma force_active reset

f32 lbl_1_bss_1EA30;
