// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_35F2C[];
extern u8 lbl_1_bss_1E760[16];
void Math_SetPoint(void *, f32, f32);
void QuickPauseDetail_InitStatics(void) {
    Math_SetPoint(lbl_1_bss_1E760, 510.0f, lbl_1_rodata_35F2C[0]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_515A50_ctor)(void) = QuickPauseDetail_InitStatics;
#pragma force_active reset

const f32 lbl_1_rodata_35F2C[1] = { 103.0f };
