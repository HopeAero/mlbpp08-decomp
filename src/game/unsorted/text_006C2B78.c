// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_44534[];
extern u8 lbl_1_bss_23050[16];
void Math_SetPoint(void *, f32, f32);
void fn_1_6C2B78(void) {
    Math_SetPoint(lbl_1_bss_23050, 10.0f, lbl_1_rodata_44534[0]);
}

const f32 lbl_1_rodata_44534[1] = { 4.0f };
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_6C2B78_ctor)(void) = fn_1_6C2B78;
#pragma force_active reset
