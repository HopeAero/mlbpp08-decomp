// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_421E4[];
extern u32 lbl_1_bss_22AE0[];
void Math_SetPoint(void *, f32, f32);
void fn_1_699E58(void) {
    Math_SetPoint(((u8 *)lbl_1_bss_22AE0), (-6.0f), lbl_1_rodata_421E4[0]);
}

const f32 lbl_1_rodata_421E4[1] = { 9.0f };
u32 lbl_1_bss_22AE0[4];

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_699E58_ctor)(void) = fn_1_699E58;
#pragma force_active reset
